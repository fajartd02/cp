#include <bits/stdc++.h>
using namespace std;

int all_different(int a, int b, int c, int d) {
    return a != b && a != c && a != d && b != c && b != d && c != d;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int number;
    cin >> number;

    while(true) {
        number++;
        int firstDigit = (number % 10000)/1000;
        int secondDigit = (number % 1000)/100;
        int thirdDigit = (number % 100) / 10;
        int fourthDigit = number % 10;

        if (all_different(firstDigit, secondDigit, thirdDigit, fourthDigit)) {
            cout << number << '\n';
            break;
        }
    }
    
    return 0;
}