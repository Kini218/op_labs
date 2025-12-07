/*
Дан одномерный массив A размерностью N. 
Сохранить бинарно в файл все возможные размещения элементов 
массива из K элементов.
*/


#include <iostream>
#include <fstream>
#include <vector>
#include <bitset>

using namespace std;

void generate_combinations(vector<int>& nums, int k, vector<int>& current, vector<bool>& used, ofstream& outputFileText, ofstream& outputFileBinary, int depth = 0) {
    if (current.size() == k) {
        for (int num : current) {
            // Конвертировать число в двоичную систему с помощью std::bitset
            bitset<8> binary(num);
            // Записать двоичное число в файл
            outputFileBinary.write(reinterpret_cast<const char*>(&binary), sizeof(binary));
            // Записать десятичное число в текстовый файл
            outputFileText << num << " ";
        }
        outputFileText << endl;
        outputFileBinary << endl;
        return;
    }

    for (int i = 0; i < nums.size(); ++i) {
        if (!used[i]) {
            current.push_back(nums[i]);
            used[i] = true;

            cout << "Глубина" << depth+1 << ": Добавлен " << nums[i] << endl;

            generate_combinations(nums, k, current, used, outputFileText, outputFileBinary, depth + 1);

            cout << "Глубина" << depth+1 << ": Удален " << current.back() << endl;

            current.pop_back();
            used[i] = false;
        }
    }
}

int main() {
    int N, K;
    cout << "Введите размер массива (N): ";
    cin >> N;

    vector<int> A(N);
    cout << "Введите элементы массива: ";
    for (int i = 0; i < N; ++i) {
        cin >> A[i];
    }

    cout << "Введите количество элементов в перестановках (K): ";
    cin >> K;

    ofstream outputFileText("combinations.txt");
    // Открыть файл в двоичном режиме
    ofstream outputFileBinary("combinations.bin", ios::binary);

    vector<int> current;
    vector<bool> used(N, false);
    generate_combinations(A, K, current, used, outputFileText, outputFileBinary);

    outputFileText.close();
    outputFileBinary.close();

    return 0;
}
