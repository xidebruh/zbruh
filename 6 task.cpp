#include <iostream>
#include <vector>
#include <stdexcept>

class Stack {
private:
    std::vector<int> items;

public:
    // Добавление элемента на вершину стека
    void push(int item) {
        items.push_back(item);
    }

    // Удаление и возврат верхнего элемента
    int pop() {
        if (isEmpty()) {
            throw std::out_of_range("Попытка извлечь элемент из пустого стека");
        }
        int top = items.back();
        items.pop_back();
        return top;
    }

    // Просмотр верхнего элемента без удаления
    int peek() const {
        if (isEmpty()) {
            throw std::out_of_range("Попытка просмотреть элемент в пустом стеке");
        }
        return items.back();
    }

    // Проверка на пустоту
    bool isEmpty() const {
        return items.empty();
    }

    // Текущий размер стека
    size_t size() const {
        return items.size();
    }
};

int main() {
    std::cout << "--- C++: Вариант 6 (Стек) ---" << std::endl;
    
    Stack stack;

    // Тестирование стандартных операций
    stack.push(10);
    stack.push(20);
    stack.push(30);

    std::cout << "Размер стека: " << stack.size() << std::endl;       // 3
    std::cout << "Верхний элемент (peek): " << stack.peek() << std::endl; // 30
    std::cout << "Извлечен (pop): " << stack.pop() << std::endl;      // 30
    std::cout << "Извлечен (pop): " << stack.pop() << std::endl;      // 20
    
    std::cout << "Стек пуст? " << (stack.isEmpty() ? "Да" : "Нет") << std::endl; // Нет
    
    std::cout << "Извлечен (pop): " << stack.pop() << std::endl;      // 10
    std::cout << "Стек пуст? " << (stack.isEmpty() ? "Да" : "Нет") << std::endl; // Да

    // Обработка краевого случая: pop из пустого стека
    std::cout << "\nПроверка краевого случая (pop из пустого стека):" << std::endl;
    try {
        stack.pop();
    } catch (const std::out_of_range& e) {
        std::cout << "Перехвачено исключение: " << e.what() << std::endl;
    }

    // Обработка краевого случая: peek из пустого стека
    std::cout << "\nПроверка краевого случая (peek из пустого стека):" << std::endl;
    try {
        stack.peek();
    } catch (const std::out_of_range& e) {
        std::cout << "Перехвачено исключение: " << e.what() << std::endl;
    }

    return 0;
}
