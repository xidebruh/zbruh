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

