#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "sort.h"
#include "stacks.h"

//Input and Output
void InputFromFile(int *n, coordinates*Points, String50 fileName){
    int i;

    FILE *fp = fopen(fileName, "r");
    if(!fp){

        exit(1);
    }
    fscanf(fp, "%d", n);
    for(i = 0; i < *n; i++){
        fscanf(fp, "%lf %lf", &Points[i].x, &Points[i].y);
    }
    fclose(fp);
    InputChecker(*n,Points);
}

void OutputToFile(Stack *hull, String50 fileName){
    int i;
    FILE *fp = fopen(fileName, "w");
    if(!fp){
        exit(1);
    }
    // Print the number of points in the convex hull as the first line
    fprintf(fp, "%d\n", hull->top + 1);
    for(i=0; i<=hull->top; i++){
        fprintf(fp, "%.6f %.6f\n", hull->Point[i].x, hull->Point[i].y);
    }
    fclose(fp);
}

//Insertion Sort
void InsertionSort(int n, coordinates*Points){
    coordinates key;
    int i,j;

    for (i = 1; i < n; i++) {
        key = Points[i];
        j = i - 1;
        while (j >= 0 && (key.angle < Points[j].angle || (key.angle == Points[j].angle && key.distance < Points[j].distance))){
            Points[j + 1] = Points[j];
            j--;
        }
        Points[j + 1] = key;
    }
    SortingChecker(n,Points);
}

//Merge Sort
void MergeSort(int n, coordinates *Points) {
    if (n > 1) {
        merge_sort_recursion(Points, 0, n - 1);
    }
    SortingChecker(n, Points);
}

void merge_sort_recursion(coordinates Points[], int left, int right) {
    int mid;

    if (left < right) {
        mid = left + (right - left) / 2;
        merge_sort_recursion(Points, left, mid);
        merge_sort_recursion(Points, mid + 1, right);
        merge_sorted_arrays(Points, left, mid, right);
    }
}

void merge_sorted_arrays(coordinates Points[], int left, int mid, int right) {
    int left_length = mid - left + 1;
    int right_length = right - mid;
    int i, j, k;

    coordinates temp_left[left_length];
    coordinates temp_right[right_length];
    for (i = 0; i < left_length; i++) {
        temp_left[i] = Points[left + i];
    }
    for (i = 0; i < right_length; i++) {
        temp_right[i] = Points[mid + 1 + i];
    }
    for (i = 0, j = 0, k = left; k <= right; k++) {
        if ((i < left_length) && (j >= right_length || (temp_left[i].angle < temp_right[j].angle || (temp_left[i].angle == temp_right[j].angle && temp_left[i].distance <= temp_right[j].distance)))) {
            Points[k] = temp_left[i];
            i++;
        } else {
            Points[k] = temp_right[j];
            j++;
        }
    }
}

void grahamScan(Stack *hull, coordinates *points, int size){
    clock_t start_time, end_time;
    double elapsed_time;
    start_time = clock();
    int i;
    push(hull, points[0]);
    push(hull, points[1]);
    push(hull, points[2]);
    
    for (i = 3; i < size; i++){
        while (hull->top >= 1 && checkDirection(nextToTop(hull), top(hull), &points[i]) <= 0){
            pop(hull);
        }
        push(hull, points[i]);
    }
    end_time = clock();
    elapsed_time = ((double)(end_time - start_time)) / CLOCKS_PER_SEC * 1000;
    printf("\n\nGraham's Scan (Insertion Sort version) elapsed time: %.2f milliseconds\n", elapsed_time);
}