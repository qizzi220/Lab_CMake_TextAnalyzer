# Создаем исполняемый файл для тестов
add_executable(RunTests test_analyzer.cpp)

# Линкуем нашу библиотеку и GoogleTest
target_link_libraries(RunTests PRIVATE TextAnalyzerLib GTest::gtest_main)

# Регистрируем тест в системе CTest
include(GoogleTest)
gtest_discover_tests(RunTests)