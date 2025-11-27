#pragma once
#include "iterators.h"
#include "input_iterator.h"

#include <stdlib.h>

typedef void* elem;

// typedef struct array_iterator_t array_iterator_t;
typedef struct array_iterator_t
{
    input_iterator_t base;
    void* array;
    size_t size;
    size_t elem_size;
    size_t pos;
} array_iterator_t;

array_iterator_t* new_array_iterator(elem arr, size_t size, size_t elem_size);