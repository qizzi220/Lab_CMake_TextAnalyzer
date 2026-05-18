add_executable(TextAnalyzerApp main.cpp)

target_link_libraries(TextAnalyzerApp PRIVATE TextAnalyzerLib)

install(TARGETS TextAnalyzerApp DESTINATION bin)