#ifndef DSLIB_STACK_H
#define DSLIB_STACK_H

#include <stdbool.h>
#include <stddef.h>

/**
 * @file stack.h
 * @brief A header file for a dynamic array-based stack implementation.
 *
 * This file defines the Stack structure and the functions to operate on it:
 * creation, destruction, pushing/popping elements, and state checking.
 * Note: This is a fixed-capacity stack implementation and does not
 * automatically resize. The user is responsible for managing the stack's
 * capacity.
 */

/**
 * @struct Stack
 * @brief A structure representing a stack.
 */
typedef struct {
  int *data;  /**< Pointer to the dynamic array storing the stack elements. */
  size_t top; /**< Index of the next available slot (also represents the current
                 size). */
  size_t capacity; /**< The maximum number of elements the stack can hold. */
} Stack;

/**
 * @brief Creates and initializes a new stack.
 *
 * Allocates memory for the Stack structure and its internal data array.
 *
 * @param initial_capacity The initial capacity of the stack. Must be greater
 * than 0.
 * @return A pointer to the newly created stack, or NULL if memory allocation
 * fails.
 */
Stack *stack_create(size_t initial_capacity);

/**
 * @brief Frees all memory allocated for the stack.
 *
 * Safely frees the internal data array and the stack structure itself.
 * Does nothing if the provided pointer is NULL.
 *
 * @param stack A pointer to the stack to be destroyed.
 */
void stack_remove(Stack *stack);

/**
 * @brief Pushes an element onto the top of the stack.
 *
 * @warning Undefined behavior if the stack is full (when top == capacity).
 * The caller must ensure there is space before calling.
 *
 * @param stack A pointer to the stack.
 * @param value The value to be pushed onto the stack.
 */
void stack_push(Stack *stack, int value);

/**
 * @brief Removes and returns the element from the top of the stack.
 *
 * @warning Undefined behavior if the stack is empty. The caller should check
 * if the stack is empty using stack_is_empty() before calling.
 *
 * @param stack A pointer to the stack.
 * @return The value that was at the top of the stack.
 */
int stack_pop(Stack *stack);

/**
 * @brief Returns the element from the top of the stack without removing it.
 *
 * Also known as a "peek" operation.
 *
 * @warning Undefined behavior if the stack is empty. The caller should check
 * if the stack is empty using stack_is_empty() before calling.
 *
 * @param stack A pointer to the stack.
 * @return The value at the top of the stack.
 */
int stack_top(Stack *stack);

/**
 * @brief Checks if the stack is empty.
 *
 * @param stack A pointer to the stack.
 * @return true if the stack contains no elements, false otherwise.
 */
bool stack_is_empty(Stack *stack);

#endif // DSLIB_STACK_H
