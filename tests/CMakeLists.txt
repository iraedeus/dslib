include(FetchContent)

FetchContent_Declare(
  Unity
  GIT_REPOSITORY https://github.com/ThrowTheSwitch/Unity.git
  GIT_TAG        v2.5.2
)

FetchContent_MakeAvailable(Unity)

add_executable(run_stack_tests test_stack.c)

target_link_libraries(run_stack_tests PRIVATE 
  dslib
  unity
)

add_test(NAME StackTests COMMAND run_stack_tests)
