#include <iostream>
#include <string>
#include <vector>
#include <cctype>

std::vectorstd::string splitIntoSentences(const std::string& text) {
    std::vectorstd::string sentences;
    std::string current;

    for (size_t i = 0; i < text.length(); ++i) {
        current += text[i];
        
if (text[i] == '.' || text[i] == '!' || text[i] == '?') {
            if (i + 1 >= text.length() || std::isspace(text[i + 1])) {
                size_t start = current.find_first_not_of(" \n\n\r");
                size_t end = current.find_last_not_of(" \n\n\r");
                if (start != std::string::npos)
                    sentences.push_back(current.substr(start, end - start + 1));
                current.clear();
            }
        }
    }

    size_t start = current.find_first_not_of(" \n\n\r");
    if (start != std::string::npos)
        sentences.push_back(current.substr(start));

    return sentences;
}

int main() {
    setlocale(LC_ALL, "Russian");

    std::string text = "Привет, мир! Как дела? Это тестовое предложение. И еще одно.";

    std::cout << "Исходный текст:\n" << text << "\n\n";
    std::cout << "Предложения:\n";

    std::vectorstd::string sentences = splitIntoSentences(text);
    for (size_t i = 0; i < sentences.size(); ++i)
        std::cout << i + 1 << ". " << sentences[i] << std::endl;

    return 0;
}
