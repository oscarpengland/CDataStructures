#include "DynamicArray.h"

#include <stdlib.h>
#include <stdint.h>

DynamicArray *da_create()
{
    DynamicArray *da = calloc(1, sizeof *da);

    if (!da) return NULL;
    return da;
}

int da_pushback(DynamicArray *target, int value)
{
    if (!target) return 1;

    // Check for buffer overflows.
    if (target->size == SIZE_MAX) return 1;
    if (target->size + 1 > SIZE_MAX / sizeof *target->data) return 1;
    
    size_t new_size = target->size + 1;
    int *tmp = realloc(target->data, new_size * sizeof *target->data);

    if (!tmp) return 1;
    
    target->data = tmp;
    target->data[target->size] = value;
    ++target->size;
    return 0;
}

int *da_at(DynamicArray *target, size_t idx)
{
    if (!target) return NULL;

    if (idx >= target->size) return NULL;
    return &target->data[idx];
}

void da_free(DynamicArray **target)
{
    if (!target) return;
    if (!*target) return;

    free((*target)->data);
    (*target)->data = NULL;

    free(*target);
    *target = NULL;
}