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

// std::set автоматически хранит только уникальные слова (и сортирует их)
    std::set<std::string> uniqueWords;
    std::istringstream iss(text);
    std::string word;
    while (iss >> word) {
        uniqueWords.insert(word);
    }

    std::cout << "Уникальные слова (" << uniqueWords.size() << " шт.):\n";
    for (const auto& w : uniqueWords) {
        std::cout << "  " << w << "\n";
    }

    std::cout << "\nМиша и Эльдар насчитали " << uniqueWords.size()
              << " уникальных слов.\n";
    return 0;
}
