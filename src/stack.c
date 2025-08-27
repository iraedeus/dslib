#include "dslib/stack.h"
#include <assert.h>
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>

Stack *stack_create(size_t initial_capacity) {
  Stack *new_stack = malloc(sizeof(Stack));
  if (new_stack == NULL) {
    free(new_stack);
    return NULL;
  }

  new_stack->data = malloc(initial_capacity * sizeof(int));
  if (new_stack->data == NULL) {
    free(new_stack->data);
    return NULL;
  }

  new_stack->top = 0;
  new_stack->capacity = initial_capacity;

  return new_stack;
}

void stack_remove(Stack *stack) {
  if (stack == NULL) {
    return;
  }

  free(stack->data);
  free(stack);
}

void stack_push(Stack *stack, int value) {
  assert(stack->top < stack->capacity && "Stack overflow!");
  stack->data[stack->top++] = value;
}

int stack_pop(Stack *stack) {
  assert(stack->top > 0 && "Stack is empty!");
  return stack->data[--stack->top];
};

int stack_top(Stack *stack) {
  assert(stack->top > 0 && "Stack is empty!");
  return stack->data[stack->top - 1];
}

bool stack_is_empty(Stack *stack) { return stack->top == 0; }
