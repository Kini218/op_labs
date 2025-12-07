/*
Реализовать рекурсивную функцию
вычисления суммы цифр.

Вход: 200
Выход: 2

В ходе тестирования функции при каждом вызове 
рекурсивной функции необходимо вывести отладочную информацию: 
порядковый номер вызова рекурсивной функции, 
значения изменяющегося аргумента и 
возвращаемого значения, если они присутствуют. 
Привести глубину рекурсии для каждого тестового примера.
*/

#include <iostream>
using namespace std;

int sum_of_digits(int n, int call_num = 1) {
    cout << "call_" << call_num << ": n = " << n << endl;
    if (n < 10) {
        return n;
    }
    int sum = n % 10 + sum_of_digits(n / 10, call_num + 1);
    return sum;
}

int main() {
    int num;

    cout << "Введите число: ";
    cin >> num;

    int result = sum_of_digits(num);
    cout << "Сумма цифр числа " << num << " равна " << result << endl;
    return 0;
}
