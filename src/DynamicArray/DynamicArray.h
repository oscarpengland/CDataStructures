#ifndef DYNAMIC_ARRAY_H
#define DYNAMIC_ARRAY_H

#include <stddef.h>

typedef struct DynamicArray
{
    int *data;
    size_t size;    
} DynamicArray;

DynamicArray *da_create(void);
void da_free(DynamicArray **target);
int da_pushback(DynamicArray *target, int value);
int *da_at(DynamicArray *target, size_t idx);

#endif