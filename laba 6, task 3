#include <iostream>
#include <string>
#include <algorithm>
#include <cctype>

// Функция для приведения строки к нижнему регистру
std::string toLower(std::string s) {
    std::transform(s.begin(), s.end(), s.begin(),
                   [](unsigned char c) { return std::tolower(c); });
    return s;
}

// Функция замены без учета регистра
std::string replaceCaseInsensitive(std::string text, const std::string& from, const std::string& to) {
    if (from.empty()) return text;

    std::string lowerText = toLower(text);
    std::string lowerFrom = toLower(from);
    
    size_t pos = 0;
    // Ищем вхождения в нижнем регистре, но заменяем в оригинале
    while ((pos = lowerText.find(lowerFrom, pos)) != std::string::npos) {
        text.replace(pos, from.length(), to);
        // Обновляем lowerText, так как длина могла измениться
        lowerText.replace(pos, from.length(), toLower(to));
        pos += to.length(); // Сдвигаем позицию, чтобы избежать бесконечного цикла
    }
    return text;
}

int main() {
    setlocale(LC_ALL, "Russian"); // Для корректного вывода кириллицы
    
    std::string text = "Python - это круто. Я люблю PYTHON и python!";
    std::string from = "python";
    std::string to = "C++";

    std::cout << "Исходный текст: " << text << std::endl;
    std::cout << "Ищем: " << from << ", Заменяем на: " << to << std::endl;
    
    std::string result = replaceCaseInsensitive(text, from, to);
    
    std::cout << "Результат: " << result << std::endl;
    
    return 0;
}
