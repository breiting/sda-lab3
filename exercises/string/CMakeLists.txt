add_library(ex1_string
	src/StringParser.cpp
)

target_include_directories(ex1_string PUBLIC inc)
target_compile_features(ex1_string PUBLIC cxx_std_17)

add_executable(test_ex1_string
	tests/TestStringParser.cpp
)

target_link_libraries(test_ex1_string
	ex1_string
	GTest::gtest_main
)

include(GoogleTest)
gtest_discover_tests(test_ex1_string)
