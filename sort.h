#ifndef SORT_H
#define SORT_H
#define MAX_SIZE 32768
#define MAX_STR 50

typedef char String50[51];

typedef struct{
    double x,y,angle,distance;
}coordinates;

typedef struct{
    coordinates Point[MAX_SIZE];
    int top;
}Stack;

//Helpers
void InputChecker(int n, coordinates*Points);
void angleDistanceChecker(int n, int base, coordinates*Points);
int MinVal(int n, coordinates*Points);
void angleDistanceFinder(int n, int*base, coordinates*Points);

//Input and Output
void InputFromFile(int*n, coordinates*Points, String50 fileName);
void OutputToFile(Stack *hull, String50 fileName);

//InsertionSort
void InsertionSort(int n, coordinates*Points);
void baseToIndexZero(int base, coordinates*Points);
void SortingChecker(int n, coordinates*Points);
int checkDirection(coordinates p1, coordinates p2, coordinates*p3);
void grahamScan(Stack *hull, coordinates *points, int size);

//Merge Sort
void MergeSort(int n, coordinates *Points);
void merge_sort_recursion(coordinates Points[], int left, int right);
void merge_sorted_arrays(coordinates Points[], int left, int mid, int right);

#endif