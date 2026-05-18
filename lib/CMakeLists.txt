add_library(TextAnalyzerLib STATIC analyzer.cpp)

target_include_directories(TextAnalyzerLib PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})

if(MSVC)
    target_compile_options(TextAnalyzerLib PRIVATE /W4 /WX)
else()
    target_compile_options(TextAnalyzerLib PRIVATE -Wall -Wextra -Werror)
endif()