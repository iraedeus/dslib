#include "dslib/stack.h"
#include "unity.h"

static Stack *s;
#define STACK_CAPACITY 5

void setUp(void) { s = stack_create(STACK_CAPACITY); }

void tearDown(void) { stack_remove(s); }

// Valid creating
void test_stack_create_should_return_valid_stack(void) {
  TEST_ASSERT_NOT_NULL(s);
  TEST_ASSERT_NOT_NULL(s->data);
  TEST_ASSERT_EQUAL(0, s->top);
  TEST_ASSERT_EQUAL(STACK_CAPACITY, s->capacity);
}

// Stack after creating is empty
void test_newly_created_stack_should_be_empty(void) {
  TEST_ASSERT_TRUE(stack_is_empty(s));
}

// Stack is not empty after push
void test_stack_is_not_empty_after_push(void) {
  stack_push(s, 100);
  TEST_ASSERT_FALSE(stack_is_empty(s));
}

// Check pop method. Stack with single element must be empty after pop
void test_push_and_pop_single_element(void) {
  int value = 42;
  stack_push(s, value);
  TEST_ASSERT_EQUAL(value, stack_pop(s));
  TEST_ASSERT_TRUE(stack_is_empty(s));
}

// Check LIFO
void test_push_and_pop_multiple_elements_should_follow_LIFO(void) {
  stack_push(s, 10);
  stack_push(s, 20);
  stack_push(s, 30);

  TEST_ASSERT_EQUAL(30, stack_pop(s));
  TEST_ASSERT_EQUAL(20, stack_pop(s));
  TEST_ASSERT_EQUAL(10, stack_pop(s));
}

// Check `stack_top`
void test_stack_top_should_return_top_element_without_removing_it(void) {
  stack_push(s, 11);
  stack_push(s, 22);

  TEST_ASSERT_EQUAL(2, s->top); // Stack has 2 elements
  TEST_ASSERT_EQUAL(22, stack_top(s));
  TEST_ASSERT_EQUAL(2, s->top); // Number of elements doesn't changed
}

// Stack must be empty after getting all elements
void test_stack_becomes_empty_after_popping_all_elements(void) {
  stack_push(s, 1);
  stack_push(s, 2);

  stack_pop(s);
  stack_pop(s);

  TEST_ASSERT_TRUE(stack_is_empty(s));
}

int main(void) {
  UNITY_BEGIN();

  RUN_TEST(test_stack_create_should_return_valid_stack);
  RUN_TEST(test_newly_created_stack_should_be_empty);
  RUN_TEST(test_stack_is_not_empty_after_push);
  RUN_TEST(test_push_and_pop_single_element);
  RUN_TEST(test_push_and_pop_multiple_elements_should_follow_LIFO);
  RUN_TEST(test_stack_top_should_return_top_element_without_removing_it);
  RUN_TEST(test_stack_becomes_empty_after_popping_all_elements);

  return UNITY_END();
}
