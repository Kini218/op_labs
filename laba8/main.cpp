#include <iostream>
using namespace std;

long long fast_pow(int A, int N) {
    if (N == 0) return 1;
    if (N == 1) return A;

    long long temp = fast_pow(A, N / 2);
    if (N % 2 == 0)
        return temp * temp;
    else
        return temp * temp * A;
}

int main() {
    int A, N;
    cout << "Введите основание(А): ";
    cin >> A;
    cout << "Введите степень(N): ";
    cin >> N;
    
    cout << A << " в степени " << N << " это " << fast_pow(A, N) << endl;

    return 0;
}