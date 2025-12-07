/*
Дана строка, содержащая
программный код. Проверить баланс
всех скобок (),[],{} в строке.
Вывести true для каждого типа
скобок в случае равенства
количества открывающих и
закрывающих скобок.

Обработку строк необходимо осуществлять как массив символов, 
без использования специальных библиотек для работы со строками.

Вход:  "(((A+B[7])++5)*2"
Выход: false
       true
       true
*/

#include <iostream>
using namespace std;

// Функция для проверки баланса скобок в строке
void check_balance(const char* str) {

    int round_brackets = 0; // Счетчик круглых скобок '('
    int square_brackets = 0; // Счетчик квадратных скобок '['
    int curly_brackets = 0; // Счетчик фигурных скобок '{'

    for (int i = 0; str[i] != '\0'; ++i) {
        switch (str[i]) {
            case '(': round_brackets++; break;
            case ')': round_brackets--; break;
            case '[': square_brackets++; break;
            case ']': square_brackets--; break;
            case '{': curly_brackets++; break;
            case '}': curly_brackets--; break;
        }
    }

    // Используем тернарный оператор для вывода результата
    cout << (round_brackets == 0 ? "true" : "false") << endl;
    cout << (square_brackets == 0 ? "true" : "false") << endl;
    cout << (curly_brackets == 0 ? "true" : "false") << endl;
}

int main() {
    const int MAX_SIZE = 100; // Максимальная длина строки
    char input[MAX_SIZE];

    cout << "Введите строку, содержащую программный код: ";
    cin.getline(input, MAX_SIZE); // Ввод строки с клавиатуры

    check_balance(input);

    return 0;
}
