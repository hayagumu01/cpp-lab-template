add_executable(threadpool_test test_threadpool.cpp)
target_link_libraries(threadpool_test PRIVATE threadpool)
cpp_lab_set_warnings(threadpool_test)
cpp_lab_enable_sanitizers(threadpool_test)

add_test(NAME threadpool_test COMMAND threadpool_test)


add_executable(string_test test_string.cpp)
target_include_directories(string_test PRIVATE ${CMAKE_SOURCE_DIR}/exercises/04_string)
cpp_lab_set_warnings(string_test)
cpp_lab_enable_sanitizers(string_test)
add_test(NAME string_test COMMAND string_test)