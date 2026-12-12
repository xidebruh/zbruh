#include <iostream>
#include <string>
#include <vector>
#include <utility>
#include <algorithm>

// 1. Передача по значению — изменяется только копия
void incrementByValue(int x) {
    x += 1;
    std::cout << "  внутри incrementByValue: x = " << x << "\n";
}

// 2. Передача по ссылке — изменяется оригинал
void incrementByRef(int& x) {
    x += 1;
    std::cout << "  внутри incrementByRef: x = " << x << "\n";
}

// 3. Передача по константной ссылке — большие объекты без копирования, изменение запрещено
void printName(const std::string& name) {
    // name += "!"; // ОШИБКА компиляции — нельзя изменять
    std::cout << "  Имя: " << name << "\n";
}

// Возврат одного значения
int square(int x) {
    return x * x;
}

// Возврат нескольких значений через std::pair
std::pair<int, int> minMax(const std::vector<int>& v) {
    auto [min_it, max_it] = std::minmax_element(v.begin(), v.end());
    return {*min_it, *max_it};
}

void printGreeting(const std::string& name) {
    std::cout << "Привет, " << name << "!\n";
}

int main() {
    // --- Способы передачи параметров ---
    int number = 5;

    std::cout << "По значению:\n";
    incrementByValue(number);
    std::cout << "  после вызова: number = " << number << " (не изменилось)\n";

    std::cout << "По ссылке:\n";
    incrementByRef(number);
    std::cout << "  после вызова: number = " << number << " (изменилось)\n";

    std::cout << "По константной ссылке:\n";
    printName("Миша");

    // --- Возврат значений ---
    std::cout << "\nsquare(5) = " << square(5) << "\n";

    std::vector<int> v = {3, 1, 4, 1, 5};
    auto [minimum, maximum] = minMax(v);
    std::cout << "min = " << minimum << ", max = " << maximum << "\n";

    printGreeting("Эльдар");

    return 0;
}
