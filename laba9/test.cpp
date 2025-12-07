#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

using namespace std;

// Функция для нахождения всех подстрок данной строки
vector<string> getAllSubsequences(const string &s) {
    vector<string> subsequences;
    int n = s.size();
    // Проходим по всем возможным комбинациям символов в строке
    for (int i = 1; i < (1 << n); ++i) {
        string subsequence;
        for (int j = 0; j < n; ++j) {
            if (i & (1 << j)) {
                subsequence.push_back(s[j]);
            }
        }
        subsequences.push_back(subsequence);
    }
    return subsequences;
}

// Функция для нахождения всех максимальных общих подстрок
vector<string> getLongestCommonSubsequences(const string &A, const string &B) {
    vector<string> subsequencesA = getAllSubsequences(A);
    vector<string> subsequencesB = getAllSubsequences(B);

    // Сортировка для упрощения последующего поиска
    sort(subsequencesB.begin(), subsequencesB.end());

    vector<string> commonSubsequences;
    size_t maxLength = 0;

    // Проходим по всем подстрокам из первой строки
    for (const string &subA : subsequencesA) {
        // Используем бинарный поиск для проверки наличия подстроки во второй строке
        if (binary_search(subsequencesB.begin(), subsequencesB.end(), subA)) {
            if (subA.size() > maxLength) {
                commonSubsequences.clear();
                commonSubsequences.push_back(subA);
                maxLength = subA.size();
            } else if (subA.size() == maxLength) {
                commonSubsequences.push_back(subA);
            }
        }
    }

    return commonSubsequences;
}

int main() {
    string A, B;

    // Ввод строк A и B с клавиатуры
    cout << "Введите строку A: ";
    getline(cin, A);
    cout << "Введите строку B: ";
    getline(cin, B);

    vector<string> result = getLongestCommonSubsequences(A, B);

    // Вывод результата
    for (const string &s : result) {
        cout << s << endl;
    }

    return 0;
}
