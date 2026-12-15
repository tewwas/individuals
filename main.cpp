#include <iostream>
#include <cmath>
using namespace std;

//1
// Тесты:
// 1) Ввести в консоль одной строкой 1 1 3 2 3. 
// Ожидаем y = 0.0212766;
// 2) Ввод - 1 1 1 1 1. y = 0.5;
// 3) Ввод 2 1 2 3 2. y = 1.94613;
// 4) Ввод 1 2 3 2 3. y = 0.0425532;
int main() {
    double a, d, t, y;
    int n, m;
    double sum = 0.0, factorial = 1.0;
    cout << "Enter a, d, n, t, m: ";
    cin >> a >> d >> n >> t >> m;
    double product = 1.0;
 
    for (int j = 1; j <= n; j++) {
        product *= j + pow(a, 3 + j);
    }

    for (int i = 1; i <= m; i++) {
        factorial *= i;
        sum += factorial + pow(3, 2 * i - 1);
    }

    y = d * product / (t * t * sum);
    cout << "y = " << y;
    return 0;
}