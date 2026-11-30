#include <iostream>
#include <vector>
#include <unordered_set>
#include <set>
#include <algorithm>

// Функция поиска пар
std::set<std::pair<int, int>> findPairs(const std::vector<int>& nums, int target) {
    std::unordered_set<int> seen;
    std::set<std::pair<int, int>> pairs;

    for (int num : nums) {
        int complement = target - num;
        // Если дополнение уже встречалось, добавляем пару
        if (seen.find(complement) != seen.end()) {
            // Сохраняем пару в порядке (меньшее, большее), чтобы избежать дубликатов
            pairs.insert({std::min(num, complement), std::max(num, complement)});
        }
        seen.insert(num);
    }
    return pairs;
}

int main() {
    std::cout << "--- C++: Вариант 3 (Поиск пар) ---" << std::endl;

    // Тестовые случаи (включая краевые)
    std::vector<std::pair<std::vector<int>, int>> testCases = {
        {{1, 2, 3, 4, 5}, 5},       // Обычный случай
        {{1, 1, 1, 1}, 2},          // Дубликаты
        {{}, 5},                    // Пустой список
        {{1}, 2},                   // Один элемент
        {{-1, 0, 1, 2}, 1},         // Отрицательные числа
        {{5, 5, 5}, 10}             // Множественные одинаковые пары
    };

    for (const auto& tc : testCases) {
        const auto& nums = tc.first;
        int target = tc.second;
        
        std::cout << "Массив: [";
        for (size_t i = 0; i < nums.size(); ++i) {
            std::cout << nums[i] << (i < nums.size() - 1 ? ", " : "");
        }
        std::cout << "], Цель: " << target << " -> Пары: ";

        auto result = findPairs(nums, target);
        if (result.empty()) {
            std::cout << "не найдены";
        } else {
            for (const auto& p : result) {
                std::cout << "(" << p.first << ", " << p.second << ") ";
            }
        }
        std::cout << std::endl;
    }

    return 0;
}
