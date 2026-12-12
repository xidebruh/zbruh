#include <iostream>
#include <string>
#include <map>
#include <vector>

int main() {
    // Словарь: задача -> статус (true = выполнено)
    std::map<std::string, bool> tasks = {
        {"Сдать лабораторную 9",       true},
        {"Написать отчёт",             false},
        {"Сделать коммит в Git",       true},
        {"Подготовить презентацию",    false},
        {"Проверить код Миши",         false},
        {"Проверить код Эльдара",      true}
    };

    std::cout << "=== Все задачи ===\n";
    for (const auto& [task, done] : tasks) {
        std::cout << (done ? "[x] " : "[ ] ") << task << "\n";
    }

    // Аналог list comprehension: собираем только невыполненные
    std::vector<std::string> pending;
    for (const auto& [task, done] : tasks) {
        if (!done) pending.push_back(task);
    }

    std::cout << "\n=== Невыполненные задачи (" << pending.size() << ") ===\n";
    for (const auto& t : pending) {
        std::cout << "  - " << t << "\n";
    }

    std::cout << "\nМиша: надо доделать " << pending.size() << " задач(и).\n";
    std::cout << "Эльдар: принято, беру на себя!\n";

    return 0;
}
