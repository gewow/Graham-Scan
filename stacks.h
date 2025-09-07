#ifndef STACKS_H
#define STACKS_H
#include <stdbool.h>
#include "sort.h"

void initializeStack(Stack *stack);
bool is_empty(Stack *stack);
bool is_full(Stack *stack);
void push(Stack *stack, coordinates item);
coordinates pop(Stack *stack);
coordinates top(Stack *stack);
coordinates nextToTop(Stack *stack);

#endif