#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>
#include <math.h>
#include <time.h>

#include "sort.h"
#include "stacks.h"

int main(){
    coordinates *Points = malloc(sizeof(coordinates) * MAX_SIZE);
    if (!Points) {
        printf("Memory allocation failed!\n");
        return 1;
    }
    Stack hull;
    String50 inputFileName, outputFileName;
    int n, base;

    initializeStack(&hull);

    setbuf(stdout, NULL);

    // Get input filename
    printf("Please write the file name of the input TEXT File: ");
    scanf("%s", inputFileName);
    // Get output filename
    printf("Please write the file name of the output TEXT File: ");
    scanf("%s", outputFileName);

    // Input from file
    InputFromFile(&n, Points, inputFileName);

    clock_t start, end;
    double elapsed_ms;
    start = clock();

    // Graham's Scan: insertion sort
    angleDistanceFinder(n, &base, Points);
    baseToIndexZero(base, Points);
    InsertionSort(n, Points); 
    grahamScan(&hull, Points, n);

    end = clock();
    elapsed_ms = ((double)(end - start)) * 1000.0 / CLOCKS_PER_SEC;
    printf("Elapsed time (Insertion Sort): %.3f ms\n", elapsed_ms);

    // Append timing to test_report.txt
    FILE *report = fopen("test_report.txt", "a");
    if (report) {
        fprintf(report, "InsertionSort | %s | n=%d | %.3f ms\n", inputFileName, n, elapsed_ms);
        fclose(report);
    }

    // Output to file
    OutputToFile(&hull, outputFileName);
    free(Points);

    return 0;
}