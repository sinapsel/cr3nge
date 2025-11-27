#pragma once
#include <stddef.h>

typedef struct iterator_t iterator_t;
typedef struct input_iterator_t input_iterator_t;
typedef struct output_iterator_t output_iterator_t;
typedef struct forward_iterator_t forward_iterator_t;
typedef struct bidirectional_iterator_t bidirectional_iterator_t;
typedef struct random_access_iterator_t random_access_iterator_t;

typedef struct iterator_vtable_t iterator_vtable_t;
typedef struct input_iterator_vtable_t input_iterator_vtable_t;
typedef struct output_iterator_vtable_t output_iterator_vtable_t;
typedef struct forward_iterator_vtable_t forward_iterator_vtable_t;
typedef struct bidirectional_iterator_vtable_t bidirectional_iterator_vtable_t;
typedef struct random_access_iterator_vtable_t random_access_iterator_vtable_t;

typedef void (*_f_copy)(iterator_t *, iterator_t *);
typedef int (*_f_next)(iterator_t *);
typedef void *(*_f_get)(input_iterator_t *);
typedef void (*_f_set)(output_iterator_t *, void *);

typedef int (*_f_prev)(bidirectional_iterator_t *);

typedef void (*_f_move)(random_access_iterator_t *, ptrdiff_t);
typedef ptrdiff_t (*_f_diff)(random_access_iterator_t *, random_access_iterator_t *);

void copy(iterator_t *, iterator_t *);
int next(void *);
void *get(void *);
void set(output_iterator_t *, void *);
int prev(bidirectional_iterator_t *);
void move(random_access_iterator_t *, ptrdiff_t);
ptrdiff_t diff(random_access_iterator_t *, random_access_iterator_t *);