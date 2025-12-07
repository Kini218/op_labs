/*
Вариант 13

Дан номер билета, состоящий из 6 цифр – целое число. 
Реализовать функцию, проверяющую (возвращающую true) 
является ли билет счастливым. Счастливый билет тот, 
у которого сумма первых трех цифр равна сумме последних трех цифр.

Вход:  132402
Выход: true
*/


#include <iostream>
#include <string>
using namespace std;

bool is_lucky_ticket(string ticket_number)
{   
    // Проверяем, что длина строки 6 символов
    if (ticket_number.length() != 6) {
        return false;
    }

    // Вычисляем сумму первых трех цифр
    int sum_first_three = 0;
    for (int i = 0; i < 3; i++) {
        sum_first_three += ticket_number[i];
    }

    // Вычисляем сумму последних трех цифр
    int sum_last_three = 0;
    for (int i = 3; i < 6; i++) {
        sum_last_three += ticket_number[i];
    }

    // Возвращаем результат сравнения сумм
    return sum_first_three == sum_last_three;
}

int main()
{

    string ticket_number;
    cout << "Введите номер билета: ";
    cin >> ticket_number;

    if (is_lucky_ticket(ticket_number)) {
        cout << "true" << endl;
    } else {
        cout << "false" << endl;
    }
    return 0;
}