#include <iostream>
#include <string>

using namespace std;

//Объявление функций (задач)
void task_1_1(); //1.1 Звездопад
void task_1_2(); //1.2 Сумма квадратов до N
//-------------------------------
void task_2_1(); //2.1 Ряд - 5
void task_2_2(); //2.2 Разность интервалов
void task_2_3(); //2.3 Накопление суммы - 2
void task_2_4(); //2.4 Накопление произведения
void task_2_5(); //2.5 A в степени B
void task_2_6(); //2.6 Произведение кратных шести или пяти
//-------------------------------
void task_3_1(); //3.1 Возведение в квадрат
void task_3_2(); //3.2 Возведение в куб
void task_3_3(); //3.3 Произведение чисел
void task_3_4(); //3.4 Среднее арифметическое - 2
//-------------------------------
void task_4_1(); //4.1 Наибольшее чётное из N
void task_4_2(); //4.2 Номер наименьшего после A-го
void task_4_3(); //4.3 Больше вместе взятых

int main() {
    //Вызов функций (задач)
    //task_1_1(); //1.1 Звездопад
    //task_1_2(); //1.2 Сумма квадратов до N
//-------------------------------
    //task_2_1(); //2.1 Ряд - 5
    //task_2_2(); //2.2 Разность интервалов
    //task_2_3(); //2.3 Накопление суммы - 2
    //task_2_4(); //2.4 Накопление произведения
    //task_2_5(); //2.5 A в степени B
    //task_2_6(); //2.6 Произведение кратных шести или пяти
//-------------------------------
    //task_3_1(); //3.1 Возведение в квадрат
    //task_3_2(); //3.2 Возведение в куб
    //task_3_3(); //3.3 Произведение чисел
    //task_3_4(); //3.4 Среднее арифметическое - 2
//-------------------------------
    //task_4_1(); //4.1 Наибольшее чётное из N
    //task_4_2(); //4.2 Номер наименьшего после A-го
    //task_4_3(); //4.3 Больше вместе взятых

    return 0;
}

void task_1_1() { //1.1 Звездопад
    int n;
    if (!(cin >> n)) return;
    for (int i = 0; i < n; ++i) {
        cout << "*";
    }
    cout << "\n";
}

void task_1_2() { //1.2 Сумма квадратов до N
    int n;
    if (!(cin >> n)) return;
    long long sum = 0;
    for (long long i = 1; i <= n; ++i) {
        sum += i * i;
    }
    cout << sum << "\n";
}

void task_2_1() { //2.1 Ряд - 5
    int n;
    if (!(cin >> n)) return;
    long long sum = 0;
    for (int i = n; i >= 1; --i) {
        sum += i;
    }
    cout << sum << "\n";
}

void task_2_2() { //2.2 Разность интервалов
    long long a, b, c, d;
    if (!(cin >> a >> b >> c >> d)) return;
    long long sum_ab = 0, sum_cd = 0;
    for (long long i = a; i <= b; ++i) {
        sum_ab += i;
    }
    for (long long i = c; i <= d; ++i) {
        sum_cd += i;
    }
    cout << sum_ab - sum_cd << "\n";
}

void task_2_3() { //2.3 Накопление суммы - 2
    int n, a, b;
    if (!(cin >> n >> a >> b)) return;
    long long sum = 0;
    for (int i = 0; i < n; ++i) {
        int x;
        cin >> x;
        if (x > a && x % b == 0) {
            sum += x;
        }
    }
    cout << sum << "\n";
}

void task_2_4() { //2.4 Накопление произведения
    int n;
    if (!(cin >> n)) return;
    long long product = 1;
    bool found = false;
    for (int i = 0; i < n; ++i) {
        int x;
        cin >> x;
        if (x % 8 == 0 && x % 24 != 0) {
            product *= x;
            found = true;
        }
    }
    cout << (found ? product : -1) << "\n";
}

void task_2_5() { //2.5 A в степени B
    int a, b;
    if (!(cin >> a >> b)) return;
    long long result = 1;
    for (int i = 0; i < b; ++i) {
        result *= a;
    }
    cout << result << "\n";
}

void task_2_6() { //2.6 Произведение кратных шести или пяти
    int a, b;
    if (!(cin >> a >> b)) return;
    long long product = 1;
    bool found = false;
    //Ноль кратен и 5, и 6: при a = 0 произведение равно 0
    for (int i = a; i <= b; ++i) {
        if (i % 6 == 0 || i % 5 == 0) {
            product *= i;
            found = true;
        }
    }
    cout << (found ? product : -1) << "\n";
}

void task_3_1() { //3.1 Возведение в квадрат
    //Ограничение: нельзя использовать умножение и функцию степени.
    //n^2 = 1 + 3 + 5 + ... + (2n - 1)
    int n;
    if (!(cin >> n)) return;
    long long result = 0;
    long long odd = 1;
    for (int i = 0; i < n; ++i) {
        result += odd;
        odd += 2;
    }
    cout << result << "\n";
}

void task_3_2() { //3.2 Возведение в куб
    //Ограничение: нельзя использовать умножение и функцию степени.
    //n^3 = сумма n последовательных нечётных чисел, начиная с n^2 - n + 1.
    //Нечётные числа идут подряд по всем кубам: 1 | 3 5 | 7 9 11 | ...
    //Поэтому достаточно пройти нечётные числа по порядку,
    //пропустив те, что относятся к кубам 1..n-1 (их 1 + 2 + ... + (n-1) штук).
    int n;
    if (!(cin >> n)) return;
    long long odd = 1;
    //Пропускаем нечётные числа предыдущих кубов
    for (int k = 1; k < n; ++k) {
        for (int j = 0; j < k; ++j) {
            odd += 2;
        }
    }
    //Суммируем n нечётных чисел текущего куба
    long long result = 0;
    for (int j = 0; j < n; ++j) {
        result += odd;
        odd += 2;
    }
    cout << result << "\n";
}

void task_3_3() { //3.3 Произведение чисел
    long long a, b;
    if (!(cin >> a >> b)) return;
    //Если a < 0 < b (произведение a * b < 0), выводится 0 по условию.
    //Если отрезок содержит 0, произведение тоже равно 0.
    if (a <= 0 && b >= 0) {
        cout << 0 << "\n";
        return;
    }
    long long product = 1;
    for (long long i = a; i <= b; ++i) {
        product *= i;
    }
    cout << product << "\n";
}

void task_3_4() { //3.4 Среднее арифметическое - 2
    //Сумма 1..n = n(n + 1) / 2, среднее = сумма / n.
    //Несокращённая дробь: целая часть, остаток / n.
    int n;
    if (!(cin >> n)) return;
    long long sum = 0;
    for (int i = 1; i <= n; ++i) {
        sum += i;
    }
    long long whole = sum / n;
    long long rest = sum % n;
    if (rest == 0) {
        cout << whole << "\n";
        return;
    }
    //Ширина "площадки" - 4 символа
    const int WIDTH = 4;
    string whole_s = to_string(whole);
    string num_s = to_string(rest);
    string den_s = to_string(n);
    string indent(whole_s.size() + 1, ' ');
    //Числитель и знаменатель сдвигаются на (WIDTH - длина + 1) / 2 символов
    string num_pad((WIDTH - (int)num_s.size() + 1) / 2, ' ');
    string den_pad((WIDTH - (int)den_s.size() + 1) / 2, ' ');
    cout << indent << num_pad << num_s << "\n";
    cout << whole_s << " " << string(WIDTH, '-') << "\n";
    cout << indent << den_pad << den_s << "\n";
}

void task_4_1() { //4.1 Наибольшее чётное из N
    int n;
    if (!(cin >> n)) return;
    bool found = false;
    int best = 0;
    for (int i = 0; i < n; ++i) {
        int x;
        cin >> x;
        if (x % 2 == 0 && (!found || x > best)) {
            best = x;
            found = true;
        }
    }
    cout << best << "\n";
}

void task_4_2() { //4.2 Номер наименьшего после A-го
    int n, a;
    if (!(cin >> n >> a)) return;
    int min_val = 0;
    int min_idx = 0;
    for (int i = 1; i <= n; ++i) {
        int x;
        cin >> x;
        if (i <= a) continue; //Первые A чисел не учитываются
        //<= чтобы запоминался номер ПОСЛЕДНЕГО наименьшего
        if (min_idx == 0 || x <= min_val) {
            min_val = x;
            min_idx = i;
        }
    }
    cout << min_idx << "\n";
}

void task_4_3() { //4.3 Больше вместе взятых
    int n;
    if (!(cin >> n)) return;
    long long prefix = 0; //Сумма всех предшествующих чисел
    int answer = 0;
    for (int i = 1; i <= n; ++i) {
        long long x;
        cin >> x;
        if (i > 1 && x > prefix) {
            answer = i;
        }
        prefix += x;
    }
    cout << answer << "\n";
}
