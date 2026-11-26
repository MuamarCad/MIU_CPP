#include <iostream>

using namespace std;

//Объявление функций (задач)
void task_1_1(); //1.1 Количество чисел в последовательности
void task_1_2(); //1.2 Средний рост
void task_1_3(); //1.3 Максимум последовательности
void task_1_4(); //1.4 Сколько пятерок?
void task_1_5(); //1.5 Равные соседи
void task_1_6(); //1.6 Количество чисел, больших предыдущего
void task_1_7(); //1.7 На сколько выше?
void task_1_8(); //1.8 Потерянная карточка

int main() {
    //Вызов функций (задач)
    //task_1_1(); //1.1 Количество чисел в последовательности
    //task_1_2(); //1.2 Средний рост
    //task_1_3(); //1.3 Максимум последовательности
    //task_1_4(); //1.4 Сколько пятерок?
    //task_1_5(); //1.5 Равные соседи
    //task_1_6(); //1.6 Количество чисел, больших предыдущего
    //task_1_7(); //1.7 На сколько выше?
    //task_1_8(); //1.8 Потерянная карточка

    return 0;
}

void task_1_1() { //1.1 Количество чисел в последовательности
    int x;
    int count = 0;
    //Последовательность оканчивается нулём, ноль числом не считается
    while (cin >> x && x != 0) {
        ++count;
    }
    cout << count << "\n";
}

void task_1_2() { //1.2 Средний рост
    int n;
    if (!(cin >> n)) return;
    long long sum_boys = 0, sum_girls = 0;
    int cnt_boys = 0, cnt_girls = 0;
    for (int i = 0; i < n; ++i) {
        int h;
        cin >> h;
        if (h < 0) { //Рост мальчиков задан отрицательными числами
            sum_boys += -h;
            ++cnt_boys;
        } else {
            sum_girls += h;
            ++cnt_girls;
        }
    }
    //Целочисленное деление округляет вниз (суммы неотрицательные)
    cout << sum_boys / cnt_boys << " " << sum_girls / cnt_girls << "\n";
}

void task_1_3() { //1.3 Максимум последовательности
    int x;
    if (!(cin >> x) || x == 0) return;
    int max_val = x;
    while (cin >> x && x != 0) {
        if (x > max_val) {
            max_val = x;
        }
    }
    cout << max_val << "\n";
}

void task_1_4() { //1.4 Сколько пятерок?
    int n;
    if (!(cin >> n)) return;
    int count = 0;
    for (int i = 0; i < n; ++i) {
        int m;
        cin >> m;
        if (m == 5) {
            ++count;
        }
    }
    cout << count << "\n";
}

void task_1_5() { //1.5 Равные соседи
    int prev, cur;
    if (!(cin >> prev) || prev == -1) return;
    bool found = false;
    //Последовательность оканчивается числом -1, оно членом не является
    while (cin >> cur && cur != -1) {
        if (cur == prev) {
            found = true;
        }
        prev = cur;
    }
    cout << (found ? "YES" : "NO") << "\n";
}

void task_1_6() { //1.6 Количество чисел, больших предыдущего
    int prev, cur;
    if (!(cin >> prev) || prev == 0) {
        cout << 0 << "\n";
        return;
    }
    int count = 0;
    while (cin >> cur && cur != 0) {
        if (cur > prev) {
            ++count;
        }
        prev = cur;
    }
    cout << count << "\n";
}

void task_1_7() { //1.7 На сколько выше?
    int n;
    if (!(cin >> n)) return;
    int first;
    cin >> first;
    int max_h = first, min_h = first;
    for (int i = 1; i < n; ++i) {
        int a;
        cin >> a;
        if (a > max_h) max_h = a;
        if (a < min_h) min_h = a;
    }
    cout << max_h - min_h << "\n";
}

void task_1_8() { //1.8 Потерянная карточка
    //Ответ = сумма 1..N минус сумма оставшихся карточек
    long long n;
    if (!(cin >> n)) return;
    long long total = 0;
    for (long long i = 1; i <= n; ++i) {
        total += i;
    }
    for (long long i = 0; i < n - 1; ++i) {
        long long card;
        cin >> card;
        total -= card;
    }
    cout << total << "\n";
}
