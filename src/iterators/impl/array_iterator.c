#include "iterators.h"
#include "input_iterator.h"
#include "array_iterator.h"
#include <stdlib.h>
#include <stdio.h>

typedef void* elem;

typedef struct array_iterator_t
{
    input_iterator_t base;
    void* array;
    size_t size;
    size_t elem_size;
    size_t pos;
} array_iterator_t;


static const elem _get(input_iterator_t* super) {
    array_iterator_t* this = (array_iterator_t*) super;
    if (this->pos >= this->size) {
        return NULL;
    }
    return ((char*)this->array + this->pos * this->elem_size);
}

static void _copy(iterator_t* src, iterator_t* dest) {
    
}


static int _next(iterator_t* super) {
    array_iterator_t* this = (array_iterator_t*) super;
    printf("@ %zu %zu\n", this->pos, this->size);
    if (this->pos + 1 >= this->size) {
       return 0;
    }
    this->pos++;
    return 1;
}


static const input_iterator_vtable_t _default_vtable = {
   ._copy = _copy, ._get=_get, ._next = _next
};

array_iterator_t* new_array_iterator(elem arr, size_t size, size_t elem_size) {
    array_iterator_t * tmp = malloc(sizeof(array_iterator_t));
    tmp->array = arr;
    tmp->size = size;
    tmp->elem_size = elem_size;
    tmp->pos = 0;
    tmp->base._vtable = &_default_vtable;

    return tmp;
}