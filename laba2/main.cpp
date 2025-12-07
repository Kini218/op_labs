/*
Реализовать функцию, возвращающую число, 
у которого десятичная запись соответствует 
удалению всех цифр B взаписи числа A.
По заданным А, В.

Вход:  5023021, 0
Выход: 52321
*/

#include <iostream>
#include <sstream>
#include <string>
using namespace std;

string remove_digits(string num1, string num2)
{
    string result;

    // проходимся циклом for по всем цифрам первого числа
    for (int i = 0; i < num1.length(); ++i) {
        // если символ не найден, метод find вернет string::npos
        //string::npos - константа, представляющая невалидный индекс в строке
        if (num2.find(num1[i]) == string::npos) {
            result += num1[i];
        }
    }
    return result;
}

int main() {
    string num1, num2;

    cout << "Введите число A: ";
    cin >> num1;

    cout << "Введите число B: ";
    cin >> num2;

    cout << remove_digits(num1, num2) << endl;
    return 0;

}
