#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

//Объявление функций (задач)
void task_1(); //1 Квадропад
void task_2(); //2 Пифагоровы числа
void task_3(); //3 Сумма трех квадратов
void task_4(); //4 Купюры - 2
void task_5(); //5 Дружественные числа
void task_6(); //6 Сумма с корнем-1
void task_7(); //7 Числа Фибоначчи-2
void task_8(); //8 Числа Армстронга

int main() {
    //Вызов функций (задач)
    //task_1(); //1 Квадропад
    //task_2(); //2 Пифагоровы числа
    //task_3(); //3 Сумма трех квадратов
    //task_4(); //4 Купюры - 2
    //task_5(); //5 Дружественные числа
    //task_6(); //6 Сумма с корнем-1
    //task_7(); //7 Числа Фибоначчи-2
    //task_8(); //8 Числа Армстронга

    return 0;
}

void task_1() { //1 Квадропад
    int n, m;
    if (!(cin >> n >> m)) return;
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            cout << "*";
        }
        cout << "\n";
    }
}

void task_2() { //2 Пифагоровы числа
    int l, r;
    if (!(cin >> l >> r)) return;
    //Перебор x, y, k из [l; r]; порядок вывода: по возрастанию x, затем y
    for (int x = l; x <= r; ++x) {
        for (int y = l; y <= r; ++y) {
            for (int k = l; k <= r; ++k) {
                if (k * k > x * x + y * y) break; //Дальше k только растёт
                if (x * x + y * y == k * k) {
                    cout << x << " " << y << " " << k << "\n";
                }
            }
        }
    }
}

void task_3() { //3 Сумма трех квадратов
    int n;
    if (!(cin >> n)) return;
    //Порядок вывода: по неубыванию x, при равенстве - по возрастанию y
    for (int x = 1; x * x < n; ++x) {
        for (int y = 1; x * x + y * y < n; ++y) {
            for (int z = 1; x * x + y * y + z * z <= n; ++z) {
                if (x * x + y * y + z * z == n) {
                    cout << x << " " << y << " " << z << "\n";
                }
            }
        }
    }
}

void task_4() { //4 Купюры - 2
    int n;
    if (!(cin >> n)) return;
    int ways = 0;
    //Перебираем количество монет по 10, 5 и 2 рубля, остаток добирается рублями
    for (int a = 0; a * 10 <= n; ++a) {
        for (int b = 0; a * 10 + b * 5 <= n; ++b) {
            for (int c = 0; a * 10 + b * 5 + c * 2 <= n; ++c) {
                ++ways;
            }
        }
    }
    cout << ways << "\n";
}

void task_5() { //5 Дружественные числа
    int n;
    if (!(cin >> n)) return;
    for (int a = 1; a < n; ++a) {
        //Сумма собственных делителей a
        int sum_a = 0;
        for (int d = 1; d < a; ++d) {
            if (a % d == 0) sum_a += d;
        }
        int b = sum_a;
        if (b == a || b < 1 || b >= n) continue;
        //Сумма собственных делителей b
        int sum_b = 0;
        for (int d = 1; d < b; ++d) {
            if (b % d == 0) sum_b += d;
        }
        if (sum_b == a) {
            cout << a << " " << b << "\n";
        }
    }
}

void task_6() { //6 Сумма с корнем-1
    //sqrt(1 + sqrt(2 + ... + sqrt(n))) вычисляется изнутри наружу
    int n;
    if (!(cin >> n)) return;
    double value = 0;
    for (int i = n; i >= 1; --i) {
        value = sqrt(i + value);
    }
    cout << fixed << setprecision(6) << value << "\n";
}

void task_7() { //7 Числа Фибоначчи-2
    int n;
    if (!(cin >> n)) return;
    int prev = 1, cur = 1;
    for (int i = 3; i <= n; ++i) {
        int next = prev + cur;
        prev = cur;
        cur = next;
    }
    cout << cur << "\n";
}

void task_8() { //8 Числа Армстронга
    int n;
    if (!(cin >> n)) return;
    int low = 1;
    for (int i = 1; i < n; ++i) low *= 10; //Наименьшее n-значное число
    int high = low * 10 - 1;               //Наибольшее n-значное число
    for (int num = low; num <= high; ++num) {
        long long sum = 0;
        int rest = num;
        while (rest > 0) {
            int digit = rest % 10;
            long long p = 1;
            for (int i = 0; i < n; ++i) p *= digit;
            sum += p;
            rest /= 10;
        }
        if (sum == num) {
            cout << num << "\n";
        }
    }
}
