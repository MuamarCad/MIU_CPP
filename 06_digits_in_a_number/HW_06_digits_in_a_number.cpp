#include <iostream>

using namespace std;

//Объявление функций (задач)
void task_1_1(); //1.1 Разложи число на цифры
void task_1_2(); //1.2 Сколько цифр в числе?
void task_1_3(); //1.3 Есть ли такая цифра - 1
void task_1_4(); //1.4 Две цифры 6
void task_1_5(); //1.5 Сколько таких цифр в числе?
void task_1_6(); //1.6 Счастливый билет
void task_1_7(); //1.7 Которая чаще?
void task_1_8(); //1.8 Сумма цифр числа
void task_1_9(); //1.9 Анализ введённого числа
//-------------------------------
void task_2_1(); //2.1 Две тройки
void task_2_2(); //2.2 Хотя бы один ноль
void task_2_3(); //2.3 Перевод в восьмеричную
void task_2_4(); //2.4 Перевод в шестнадцатеричную
void task_2_5(); //2.5 Переворот числа
void task_2_6(); //2.6 Мудрец
void task_2_7(); //2.7 Сколько раз встретился минимум?
void task_2_8(); //2.8 Собери из цифр число
void task_2_9(); //2.9 Измени число

int main() {
    //Вызов функций (задач)
    //task_1_1(); //1.1 Разложи число на цифры
    //task_1_2(); //1.2 Сколько цифр в числе?
    //task_1_3(); //1.3 Есть ли такая цифра - 1
    //task_1_4(); //1.4 Две цифры 6
    //task_1_5(); //1.5 Сколько таких цифр в числе?
    //task_1_6(); //1.6 Счастливый билет
    //task_1_7(); //1.7 Которая чаще?
    //task_1_8(); //1.8 Сумма цифр числа
    //task_1_9(); //1.9 Анализ введённого числа
//-------------------------------
    //task_2_1(); //2.1 Две тройки
    //task_2_2(); //2.2 Хотя бы один ноль
    //task_2_3(); //2.3 Перевод в восьмеричную
    //task_2_4(); //2.4 Перевод в шестнадцатеричную
    //task_2_5(); //2.5 Переворот числа
    //task_2_6(); //2.6 Мудрец
    //task_2_7(); //2.7 Сколько раз встретился минимум?
    //task_2_8(); //2.8 Собери из цифр число
    //task_2_9(); //2.9 Измени число

    return 0;
}

void task_1_1() { //1.1 Разложи число на цифры
    //Цифры выводятся через пробел, начиная с разряда единиц
    long long n;
    if (!(cin >> n)) return;
    for (int i = 0; i < 8; ++i) {
        if (i > 0) cout << " ";
        cout << n % 10;
        n /= 10;
    }
    cout << "\n";
}

void task_1_2() { //1.2 Сколько цифр в числе?
    long long n;
    if (!(cin >> n)) return;
    int count = 0;
    while (n > 0) {
        ++count;
        n /= 10;
    }
    cout << count << "\n";
}

void task_1_3() { //1.3 Есть ли такая цифра - 1
    long long n;
    if (!(cin >> n)) return;
    bool found = false;
    while (n > 0) {
        if (n % 10 == 3) {
            found = true;
        }
        n /= 10;
    }
    cout << (found ? "YES" : "NO") << "\n";
}

void task_1_4() { //1.4 Две цифры 6
    long long n;
    if (!(cin >> n)) return;
    int count = 0;
    while (n > 0) {
        if (n % 10 == 6) {
            ++count;
        }
        n /= 10;
    }
    cout << (count >= 2 ? "YES" : "NO") << "\n";
}

void task_1_5() { //1.5 Сколько таких цифр в числе?
    long long n;
    int k;
    if (!(cin >> n >> k)) return;
    int count = 0;
    while (n > 0) {
        if (n % 10 == k) {
            ++count;
        }
        n /= 10;
    }
    cout << count << "\n";
}

void task_1_6() { //1.6 Счастливый билет
    int n;
    if (!(cin >> n)) return;
    int sum_last = 0, sum_first = 0;
    for (int i = 0; i < 3; ++i) { //Последние три цифры
        sum_last += n % 10;
        n /= 10;
    }
    for (int i = 0; i < 3; ++i) { //Первые три цифры
        sum_first += n % 10;
        n /= 10;
    }
    cout << (sum_first == sum_last ? "YES" : "NO") << "\n";
}

void task_1_7() { //1.7 Которая чаще?
    long long n;
    if (!(cin >> n)) return;
    int zeros = 0, nines = 0;
    while (n > 0) {
        int digit = n % 10;
        if (digit == 0) ++zeros;
        if (digit == 9) ++nines;
        n /= 10;
    }
    //При равенстве допустим любой ответ
    cout << (nines > zeros ? 9 : 0) << "\n";
}

void task_1_8() { //1.8 Сумма цифр числа
    long long n;
    if (!(cin >> n)) return;
    int sum = 0;
    while (n > 0) {
        sum += n % 10;
        n /= 10;
    }
    cout << sum << "\n";
}

void task_1_9() { //1.9 Анализ введённого числа
    long long n;
    if (!(cin >> n)) return;
    int max_digit = -1, min_digit = 10;
    int max_pos = 0;   //Позиция первой максимальной цифры, считая с конца числа
    int min_count = 0; //Сколько раз встретилась минимальная цифра
    int length = 0;
    do { //do-while, чтобы корректно обработать N = 0
        int digit = n % 10;
        ++length;
        //>=: идём справа налево, поэтому последняя найденная
        //максимальная цифра - самая левая (первая в записи числа)
        if (digit >= max_digit) {
            max_digit = digit;
            max_pos = length;
        }
        if (digit < min_digit) {
            min_digit = digit;
            min_count = 1;
        } else if (digit == min_digit) {
            ++min_count;
        }
        n /= 10;
    } while (n > 0);
    cout << max_digit << " " << min_digit << "\n";
    cout << length - max_pos + 1 << "\n"; //Индекс считается с самой старшей цифры
    cout << min_count << "\n";
}

void task_2_1() { //2.1 Две тройки
    long long n;
    if (!(cin >> n)) return;
    bool found = false;
    int prev = -1; //Предыдущая (правее стоящая) цифра
    while (n > 0) {
        int digit = n % 10;
        if (digit == 3 && prev == 3) {
            found = true;
        }
        prev = digit;
        n /= 10;
    }
    cout << (found ? "YES" : "NO") << "\n";
}

void task_2_2() { //2.2 Хотя бы один ноль
    long long n;
    if (!(cin >> n)) return;
    bool found = false;
    do { //do-while, так как запись числа 0 содержит ноль
        if (n % 10 == 0) {
            found = true;
        }
        n /= 10;
    } while (n > 0);
    cout << (found ? "YES" : "NO") << "\n";
}

void task_2_3() { //2.3 Перевод в восьмеричную
    long long n;
    if (!(cin >> n)) return;
    long long result = 0;
    long long place = 1;
    do { //Остатки от деления на 8 - цифры справа налево
        result += (n % 8) * place;
        place *= 10;
        n /= 8;
    } while (n > 0);
    cout << result << "\n";
}

void task_2_4() { //2.4 Перевод в шестнадцатеричную
    long long n;
    if (!(cin >> n)) return;
    const char digits[] = "0123456789ABCDEF"; //Заглавные латинские буквы
    char buffer[16];
    int length = 0;
    do { //Остатки от деления на 16 - цифры справа налево
        buffer[length++] = digits[n % 16];
        n /= 16;
    } while (n > 0);
    for (int i = length - 1; i >= 0; --i) {
        cout << buffer[i];
    }
    cout << "\n";
}

void task_2_5() { //2.5 Переворот числа
    long long n;
    if (!(cin >> n)) return;
    long long reversed = 0;
    while (n > 0) {
        reversed = reversed * 10 + n % 10;
        n /= 10;
    }
    cout << reversed << "\n";
}

void task_2_6() { //2.6 Мудрец
    long long n;
    int d;
    if (!(cin >> n >> d)) return;
    if (n < 0) n = -n; //Знак числа на количество троек не влияет
    int threes = 0;
    while (n > 0) {
        if (n % 10 == 3) {
            ++threes;
        }
        n /= 10;
    }
    int correct = (threes == 3) ? 1 : 0; //Верный ответ мудреца
    cout << (correct == d ? "YES" : "NO") << "\n";
}

void task_2_7() { //2.7 Сколько раз встретился минимум?
    long long x;
    if (!(cin >> x)) return;
    int min_digit = 10;
    int count = 0;
    while (x > 0) {
        int digit = x % 10;
        if (digit < min_digit) {
            min_digit = digit;
            count = 1;
        } else if (digit == min_digit) {
            ++count;
        }
        x /= 10;
    }
    cout << count << "\n";
}

void task_2_8() { //2.8 Собери из цифр число
    //Первая введённая цифра - разряд единиц, вторая - десятков и т.д.
    int n;
    if (!(cin >> n)) return;
    long long result = 0;
    long long place = 1;
    for (int i = 0; i < n; ++i) {
        int digit;
        cin >> digit;
        result += digit * place;
        place *= 10;
    }
    cout << result << "\n";
}

void task_2_9() { //2.9 Измени число
    //Чётные цифры идут в начало, нечётные - в конец, порядок цифр сохраняется
    long long n;
    if (!(cin >> n)) return;
    long long even_part = 0, odd_part = 0;
    long long even_place = 1, odd_place = 1;
    do { //Идём справа налево, собирая два числа
        int digit = n % 10;
        if (digit % 2 == 0) {
            even_part += digit * even_place;
            even_place *= 10;
        } else {
            odd_part += digit * odd_place;
            odd_place *= 10;
        }
        n /= 10;
    } while (n > 0);
    //Сдвигаем чётную часть влево на количество нечётных цифр
    cout << even_part * odd_place + odd_part << "\n";
}
