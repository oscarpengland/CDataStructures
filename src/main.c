#include <stdio.h>
#include <stdlib.h>

#include "BST/BST.h"
#include "DynamicArray/DynamicArray.h"

int main(void)
{
    printf("===DYNAMIC ARRAY TESTING==========\n    ");

    DynamicArray *da = da_create();

    da_pushback(da, 1);
    da_pushback(da, 2);
    da_pushback(da, 3);
    da_pushback(da, 4);

    da_free(&da);    

    return 0;
}
