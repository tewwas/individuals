#include <iostream>
#include <cmath>
using namespace std;

//Задание 1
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


//Задание 2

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

// int main() {
//     int n;
//     cin >> n;
//     int count = 0;
//     int a[50];
//     for (int i = 0; i < n; i++) {
//         cin >> a[i];
//     }

//     for (int i = 0; i < n; i++) {
//         int x = abs(a[i]);
//         bool is_found = true;
//         if (x == 0) {
//             is_found = false;
//         }
//         while (x > 0) {
//             if (x % 10 == 0) {
//                 is_found = false;
//             }
//             x /= 10;
//         }
//         if (is_found) {
//             count++;
//         }
//     }

//     int minElement = a[0];
//     int minIndex = 0;

//     for (int i = 1; i < n; i++) {
//         if (a[i] < minElement) {
//             minElement = a[i];
//             minIndex = i;
//         }
//     }

//     int sum = 0;

//     for (int i = minIndex + 1; i < n; i++) {
//         sum += a[i];
//     }

//     cout << "sum = " << sum;
//     cout << " count = " << count;
//     return 0;
// }
 

// Задание 3

// Тесты:
// 1) Ввод - 3 4
// 1 2 3 4
// 5 9 7 8
// 6 0 2 1
// Вывод - 9 2 3 4
// 5 9 7 8
// 6 0 9 1
// 2) Ввод - 3 4
// 1 2 3 4
// 5 6 7 8
// 9 0 2 1
// Вывод - 1 2 3 4
// 5 6 7 8
// 9 0 2 1

// int main() {
//     int n, m;
//     cin >> n >> m;
//     int a[50][30];
//     for (int i = 0; i < n; i++) {
//         for (int j = 0; j < m; j++) {
//             cin >> a[i][j];
//         }
//     }
//     int max = a[0][0];
//     for (int i = 0; i < n; i++) {
//         for (int j = 0; j < m; j++) {
//             if (a[i][j] > max) {
//                 max = a[i][j];
//             }
//         }
//     }

//     bool is_found = false;
//     for (int i = 0; i < n && i < m; i++) {
//         if (a[i][i] == max) {
//             is_found = true;
//         }
//     }
//     if (is_found) {
//         for (int i = 0; i < n && i < m; i++) {
//             a[i][i] = max;
//         }
//     }

//     for (int i = 0; i < n; i++) {
//         for (int j = 0; j < m; j++) {
//             cout << a[i][j] << " ";
//         }
//         cout << endl;
//     }
//     return 0;
// }


// Задание 4

// Тесты:
// 1) Ввод - 4 3
// 1 2 3
// 10 20 30
// 5 5 5
// 100 20 1
// Вывод - 1 4
// 2) Ввод - 3 2
// 12 3
// 20 4
// 30 5
// Вывод - ничего

// bool isSymmetric(int n) {
//     int x = n, rev = 0;
//     while (x > 0) {
//         rev = rev * 10 + x % 10;
//         x /= 10;
//     }
//     return n == rev;
// }

// int main() {
//     int n, m;
//     cin >> n >> m;
//     int a[50][30];

//     for (int i = 0; i < n; i++) {
//         for (int j = 0; j < m; j++) {
//             cin >> a[i][j];
//         }
//     }

//     for (int i = 0; i < n; i++) {
//         int sum = 0;
//         for (int j = 0; j < m; j++) {
//             sum += a[i][j];
//         }
//         if (isSymmetric(sum)) {
//             cout << i + 1 << " ";
//         }
//     }
//     return 0;
// }


// Задание 5

// Тесты:
// 1) Ввод:
// 4
// Bread
// 0.5 40
// Bread
// 0.3 60
// Bread
// 0.7 30
// Milk
// 1.0 100
// Bread
// Вывод: Bread 0.3 60
// 2) Ввод:
// 3
// Green Apple
// 0.5 100
// Green Apple
// 0.3 200
// Red Apple
// 0.2 150
// Green Apple
// Вывод: Green Apple 0.3 200

struct PRICE {
    string name;
    double weight;
    double price;
};

int main() {
    int n;
    cin >> n;
    cin.ignore();
    PRICE a[50];

    for (int i = 0; i < n; i++) {
        getline(cin, a[i].name);
        cin >> a[i].weight >> a[i].price;
        cin.ignore();
    }

    string type;
    getline(cin, type);
    double minWeight = 1000000;
    bool is_found = false;

    for (int i = 0; i < n; i++) {
        if (a[i].name == type && a[i].price <= 500) {
            if (a[i].weight < minWeight) {
                minWeight = a[i].weight;
                is_found = true;
            }
        }
    }

    if (is_found) {
        bool first = true;
        for (int i = 0; i < n; i++) {
            if (a[i].name == type && a[i].price <= 500 && a[i].weight == minWeight) {
                if (!first) cout << ", ";
                cout << a[i].name << " " << a[i].weight << " " << a[i].price;
                first = false;
            }
        }
    }
    else {
        cout << "No suitable products";
    }
    return 0;
}
