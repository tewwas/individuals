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
// int main() {
//     double a, d, t, y;
//     int n, m;
//     double sum = 0.0, factorial = 1.0;
//     cout << "Enter a, d, n, t, m: ";
//     cin >> a >> d >> n >> t >> m;
//     double product = 1.0;
 
//     for (int j = 1; j <= n; j++) {
//         product *= j + pow(a, 3 + j);
//     }

//     for (int i = 1; i <= m; i++) {
//         factorial *= i;
//         sum += factorial + pow(3, 2 * i - 1);
//     }

//     y = d * product / (t * t * sum);
//     cout << "y = " << y;
//     return 0;
// }


//2
// Тесты:
// 1) Ввод : 6
// 123 405 8 70 15 23
// Вывод - count = 4 sum = 108
// 2) 5
// -12 -305 45 -7 18
// count = 4, sum = 56
// 3) 4
// 1 2 3 4
// count = 4, sum = 9

int main() {
    int n;
    cin >> n;
    int count = 0;
    int a[50];
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    for (int i = 0; i < n; i++) {
        int x = abs(a[i]);
        bool is_found = true;
        if (x == 0) {
            is_found = false;
        }
        while (x > 0) {
            if (x % 10 == 0) {
                is_found = false;
            }
            x /= 10;
        }
        if (is_found) {
            count++;
        }
    }

    int minElement = a[0];
    int minIndex = 0;

    for (int i = 1; i < n; i++) {
        if (a[i] < minElement) {
            minElement = a[i];
            minIndex = i;
        }
    }

    int sum = 0;

    for (int i = minIndex + 1; i < n; i++) {
        sum += a[i];
    }

    cout << "sum = " << sum;
    cout << " count = " << count;
    return 0;
}
 