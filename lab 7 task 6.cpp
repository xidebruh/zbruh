#include <iostream>
#include <string>
#include <chrono>

// ===== 1. Факториал =====
long long factorialRec(int n) {
    if (n <= 1) return 1;           // базовый случай
    return n * factorialRec(n - 1); // рекурсивный шаг
}

long long factorialIter(int n) {
    long long result = 1;
    for (int i = 2; i <= n; ++i) result *= i;
    return result;
}

// ===== 2. Числа Фибоначчи =====
long long fibRec(int n) {
    if (n <= 1) return n;           // базовый случай
    return fibRec(n - 1) + fibRec(n - 2);
}

long long fibIter(int n) {
    if (n <= 1) return n;
    long long a = 0, b = 1;
    for (int i = 2; i <= n; ++i) {
        long long c = a + b;
        a = b;
        b = c;
    }
    return b;
}

// ===== 3. Сумма цифр числа =====
int digitSum(int n) {
    if (n < 10) return n;           // базовый случай
    return n % 10 + digitSum(n / 10);
}

// ===== 4. Быстрое возведение в степень =====
long long powerRec(long long base, int exp) {
    if (exp == 0) return 1;         // базовый случай
    if (exp % 2 == 0) {
        long long half = powerRec(base, exp / 2);
        return half * half;
    }
    return base * powerRec(base, exp - 1);
}

int main() {
    // Факториал
    std::cout << "Факториал 5 (рекурсия): " << factorialRec(5) << "\n";
    std::cout << "Факториал 5 (итерация): " << factorialIter(5) << "\n\n";

    // Фибоначчи: сравнение времени
    int n = 35;

    auto t1 = std::chrono::high_resolution_clock::now();
    long long r1 = fibRec(n);
    auto t2 = std::chrono::high_resolution_clock::now();

    long long r2 = fibIter(n);
    auto t3 = std::chrono::high_resolution_clock::now();

    auto durRec = std::chrono::duration_cast<std::chrono::milliseconds>(t2 - t1).count();
    auto durIter = std::chrono::duration_cast<std::chrono::milliseconds>(t3 - t2).count();

    std::cout << "fib(" << n << ") рекурсия: " << r1 << " — " << durRec << " мс\n";
    std::cout << "fib(" << n << ") итерация: " << r2 << " — " << durIter << " мс\n\n";

    // Сумма цифр
    std::cout << "Сумма цифр 12345: " << digitSum(12345) << "\n";

    // Быстрое возведение в степень
    std::cout << "2^10 (рекурсия): " << powerRec(2, 10) << "\n";

    // Приветствие от Миши и Эльдара
    std::cout << "\nМиша и Эльдар проверили рекурсию — всё работает!\n";

    return 0;
}
