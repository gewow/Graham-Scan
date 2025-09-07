#include <stdio.h>
#include "stacks.h"

void initializeStack(Stack *stack){
    stack->top = -1; // empty stack
}

bool is_empty(Stack *stack){
    return stack->top == -1;
}

bool is_full(Stack *stack){
    return stack->top == MAX_SIZE-1;
}

void push(Stack *stack, coordinates item){
    if (!is_full(stack)){
        stack->top++;
        stack->Point[stack->top] = item;
    }
}

coordinates pop(Stack *stack){
    coordinates error_point = {-1, -1};
    if (is_empty(stack)){
        return error_point;
    } else {
        coordinates result = stack->Point[stack->top];
        stack->top--;
        return result;
    }
}

coordinates top(Stack *stack){
    coordinates error_point = {-1, -1};
    if (is_empty(stack)){
        return error_point;
    } else {
        return stack->Point[stack->top];
    }
}

coordinates nextToTop(Stack *stack){
    coordinates error_point = {-1, -1};
    if (stack->top <= 0){
        return error_point;
    } else {
        return stack->Point[stack->top-1];
    }
}