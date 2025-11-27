#include "iterators.h"
#include "iterator.h"


typedef struct iterator_vtable_t {
    _f_copy _copy;
    _f_next _next;
} iterator_vtable_t;

int next(void * i) {
    return ((iterator_t*)i)->_vtable->_next(i);
}

void copy(iterator_t * src, iterator_t * dest) {
    return src->_vtable->_copy(src, dest);
}