#include <stdio.h>
#include <time.h>
#include <math.h>
#include "sort.h"
#include "stacks.h"

int MinVal(int n, coordinates*Points){
    int i, Min=0;
    for(i=0;i<n;i++){
        if(Points[i].y==Points[Min].y){
            if(Points[i].x<Points[Min].x){
                Min=i;
            }
        }else if(Points[i].y<Points[Min].y){
            Min=i;
        }
    }


    return Min;
}

void angleDistanceFinder(int n, int*base, coordinates*Points){
    double temp_x,temp_y;
    int i;
    *base=MinVal(n,Points);
    for(i=0;i<n;i++){
        if(i==*base){
            Points[i].angle=0.00;
            Points[i].distance=0.00;
        }else{
            temp_x=Points[i].x-Points[*base].x;
            temp_y=Points[i].y-Points[*base].y;
            Points[i].angle=atan2(temp_y,temp_x);
            Points[i].distance=sqrt((temp_x*temp_x)+(temp_y*temp_y));
        }
    }
    angleDistanceChecker(n,*base,Points);
}

void angleDistanceChecker(int n, int base, coordinates*Points){
    int i;



    for(i=0;i<n;i++){
        if(i!=base){

        }
    }
}

void InputChecker(int n, coordinates*Points){
    int i;


    for(i=0;i<n;i++){

    }
}

void baseToIndexZero(int base, coordinates*Points){
    coordinates temp;
    temp=Points[0];
    Points[0]=Points[base];
    Points[base]=temp;
}

void SortingChecker(int n, coordinates*Points){
    int i;

    for(i=0;i<n;i++){

    }

}

int checkDirection(coordinates p1, coordinates p2, coordinates*p3){
    double orientation = ((p2.x - p1.x)*(p3->y - p1.y) - (p2.y - p1.y)*(p3->x - p1.x));
    if (orientation > 0){
        return 1;
    } else if (orientation < 0){
        return -1;
    } else{
        return 0;
    }
}