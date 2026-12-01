#include <iostream>
#include <stack>
#include <cmath>

using namespace std;

int main() {
    stack<int> s; // оголошуємо стек цілих чисел
    int n, x, count = 0; // змінні для кількості елементів, поточного числа та лічильника

    cout << "Введіть кількість елементів: ";
    cin >> n;

    cout << "Введіть " << n << " елементів:\n";
    for (int i = 0; i < n; i++) {
        cin >> x;
        s.push(x); // додаємо елемент у стек
    }

    while (!s.empty()) {
        int element = s.top(); // беремо верхній елемент стеку
        s.pop();               // видаляємо верхній елемент зі стеку

        // Перевіряємо, чи є число однозначним (-9..9)
        if (abs(element) < 10) {
            count++;
        }
    }

    cout << "Кількість однозначних елементів стеку: " << count << endl;

    return 0;
}
