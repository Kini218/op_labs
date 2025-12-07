/*
Даны две строки S1, S2. 
Разделителем между словами в строке 
может являться пробел « », запятая «,» или перенос строки «\n».
Найти все повторяющиеся в обеих строках слова 
без учета регистра символов 
(“Антиплагиат” = “АнТиплагиаТ”). 
Для каждого повторяющегося слова определить все индексы 
его вхождения в строку S1 и строку S2.
*/

#include <iostream>
#include <string>
#include <unordered_map>
#include <vector>

using namespace std;

// Функция для разделения строки на слова с учетом разделителей
vector<string> split_string(const string& str) {
    vector<string> words;
    string word;
    for (char c : str) {
        if (c == ' ' || c == ',' || c == '\n') {
            if (!word.empty()) {
                words.push_back(word);
                word.clear();
            }
        } else {
            word += c;
        }
    }
    if (!word.empty()) {
        words.push_back(word);
    }
    return words;
}

// Функция для преобразования строки в нижний регистр
void to_lowercase(vector<string>& words) {
    for (string& word : words) {
        for (char& c : word) {
            c = tolower(c);
        }
    }
}

// Функция для составления словаря индексов слов
unordered_map<string, pair<vector<int>, vector<int> > > build_word_indices_map(const vector<string>& words1, const vector<string>& words2) {
    unordered_map<string, pair<vector<int>, vector<int> > > wordIndices;

    // Заполняем словарь индексами слов
    for (int i = 0; i < words1.size(); ++i) {
        const string& word = words1[i];
        wordIndices[word].first.push_back(i);
    }
    for (int i = 0; i < words2.size(); ++i) {
        const string& word = words2[i];
        wordIndices[word].second.push_back(i);
    }

    return wordIndices;
}

// Функция для вывода результата
void print_result(const unordered_map<string, pair<vector<int>, vector<int> > >& wordIndices) {
    cout << "Слова, которые повторяются, и их индексы в строках:" << endl;
    for (const auto& pair : wordIndices) {
        const string& word = pair.first;
        const vector<int>& indices1 = pair.second.first;
        const vector<int>& indices2 = pair.second.second;

        if (indices1.size() > 1 || indices2.size() > 1) {
            cout << word << " [";
            for (int i = 0; i < indices1.size(); ++i) {
                if (i > 0) {
                    cout << ", ";
                }
                cout << indices1[i];
            }
            cout << "] [";
            for (int i = 0; i < indices2.size(); ++i) {
                if (i > 0) {
                    cout << ", ";
                }
                cout << indices2[i];
            }
            cout << "]" << endl;
        }
    }
}

int main() {
    string s1, s2;
    cout << "Введите первую строку: ";
    getline(cin, s1);
    cout << "Введите вторую строку: ";
    getline(cin, s2);

    // Разделяем строки на слова
    vector<string> words1 = split_string(s1);
    vector<string> words2 = split_string(s2);

    // Преобразуем слова в нижний регистр
    to_lowercase(words1);
    to_lowercase(words2);

    // Составляем словарь для хранения индексов слов
    unordered_map<string, pair<vector<int>, vector<int> > > wordIndices = build_word_indices_map(words1, words2);

    // Выводим результат
    print_result(wordIndices);

    return 0;
}
