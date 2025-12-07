/*
Вариант 1

Реализовать функцию, формирующую выходной массив нечетных чисел B 
на основе входного целочисленного массива A такой, 
что каждый элемент выходного массива

- получен путем суммирования
наиближайших элементов входного
массива для получения нечетного
числа.
- равен элементу в той же позиции
входного массива, если он нечетный.

Вход: 8
2 1 4 7 6 11 5 6

Выход: 8
3 1 11 7 17 11 5 11

Использовать только динамические массивы
ввод и вывод данных должен быть осуществлен в текстовый файл. 
Во входном и выходном файле необходимо указать размерность массива
*/


#include <iostream>
#include <fstream>
#include <sstream>
using namespace std;

void read_numbers_from_file(const string& filename, int*& numbers, int& size) 
{
    ifstream file(filename);

    // Чтение количества чисел из первой строки
    file >> size;

    // Выделение памяти под динамический массив
    numbers = new int[size];

    // Чтение чисел из второй строки
    for (int i = 0; i < size; ++i) {
        file >> numbers[i];
    }

    file.close();
}

void write_numbers_to_file(const string& filename, int* numbers, int size) 
{
    ofstream file(filename);

    // Запись количества чисел в первую строку
    file << size << endl;

    // Запись чисел во вторую строку
    for (int i = 0; i < size; ++i) {
        file << numbers[i] << " ";
    }

    file.close();
}

bool is_odd(int num)
{
    return num % 2 != 0;
}

int nearest_odd_sum(int* numbers, int size, int index)
{
    if (numbers[index] < 0){
        return -1;
    }

    if (is_odd(numbers[index])){
        return numbers[index];
    }
    else {

    // Инициализация указателей для проверки элементов слева и справа от текущего индекса
    int left = index - 1; // Указатель на элемент слева
    int right = index + 1; // Указатель на элемент справа

    // Проверяем соседние элементы до тех пор, пока не выйдем за границы массива
    while (left >= 0 || right < size) {

        // Если правый указатель не выходит за границы массива и соответствующий элемент нечетный
        if (right < size && is_odd(numbers[right])) {
            // Возвращаем сумму нечетного элемента и текущего элемента
            return numbers[right] + numbers[index];
        }

        // Если левый указатель не выходит за границы массива и соответствующий элемент нечетный
        if (left >= 0 && is_odd(numbers[left])) {
            // Возвращаем сумму нечетного элемента и текущего элемента
            return numbers[left] + numbers[index];
        }

        // Смещаем указатели на следующие элементы
        left--;
        right++;
    }
}

// Возвращаем -1, если не удалось найти нечетную сумму
return -1;
}

void create_odd_sum_array(int* input, int* &output, int size) 
{
    output = new int[size];
    for (int i = 0; i < size; ++i) {
        output[i] = nearest_odd_sum(input, size, i);
    }
}

int main() 
{
    int* numbers;
    int size;

    // Чтение чисел из файла
    read_numbers_from_file("input.txt", numbers, size);

    // Создание выходного массива нечетных сумм
    int* output;
    create_odd_sum_array(numbers, output, size);

    // Запись чисел в файл
    write_numbers_to_file("output.txt", output, size);

    // Освобождение памяти, выделенной под динамический массив
    delete[] numbers;
    delete[] output;

    return 0;
}
