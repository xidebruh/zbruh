#include <iostream>
#include <string>
#include <set>
#include <sstream>
#include <algorithm>
#include <cctype>

int main() {
    std::string text = "Миша любит C++. Эльдар любит C++. Миша и Эльдар учат C++!";

    // Приводим к нижнему регистру и убираем пунктуацию
    std::transform(text.begin(), text.end(), text.begin(), ::tolower);
    text.erase(std::remove_if(text.begin(), text.end(),
                              [](char c){ return std::ispunct(static_cast<unsigned char>(c)); }),
               text.end());
