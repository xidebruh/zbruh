#include <iostream>
#include <string>
#include <vector>
#include <cctype>

std::vectorstd::string splitIntoSentences(const std::string& text) {
    std::vectorstd::string sentences;
    std::string current;

    for (size_t i = 0; i < text.length(); ++i) {
        current += text[i];
