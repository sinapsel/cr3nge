#include <stdio.h>
#include <stdlib.h>
#include "input_iterator.h"
#include "array_iterator.h"

int main() {
    int array[] = {1,2,3,4,5};
    array_iterator_t* it = new_array_iterator(array, 5, sizeof(int));
   
    for (; next(it);) {
        printf("%9d\n", it->pos);
        printf("%d\n", *(int*)get(it));
    }

    
}