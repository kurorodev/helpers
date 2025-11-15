#ifndef STACK_H
#define STACK_H
#define MAX_STACK 100

#include <stdio.h>

typedef struct {
  void *data[MAX_STACK];
  int top;
} stack_t;

static inline stack_t *stack_init(stack_t *stack) {
  stack->top = -1;
  return stack;
}

static inline int stack_push(stack_t *stack, void *data) {
  if (stack == NULL) {
    puts("Error");
    return 1;
  }

  if (stack->top >= MAX_STACK - 1) {
    puts("Stack overflow");
    return -1;
  }

  stack->data[++(stack->top)] = data;

  return 0;
}

static inline void *stack_pop(stack_t *stack) {
  if (stack == NULL) {
    puts("Error");
    return NULL;
  }

  if (stack->top == -1) {
    puts("Stack is empty");

    return stack;
  }

  return stack->data[(stack->top)--];
}

static inline void *stack_peek(stack_t *stack) {
  if (stack == NULL) {
    puts("Error stack pointer is NULL");
    return NULL;
  }

  if (stack->top == -1) {
    puts("Stak is empty");

    return stack;
  }
  return stack->data[stack->top];
}

#endif // STACK_H
