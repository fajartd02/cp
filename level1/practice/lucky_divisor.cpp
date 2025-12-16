#include <iostream>
using namespace std;

bool isLucky(int number) {
    while(number > 0) {
        int remainder = number % 10;
        if (remainder != 4 && remainder != 7) return false;
        number /= 10;
    }

    return true;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int number;
    cin >> number;

    bool flag = false;
    for(int i = 1; i <= number; i++) {
        if (number % i == 0 && isLucky(i)) {
            flag = true;
            break;
        }
    }

    if(flag) cout << "YES\n";
    else cout << "NO\n";
    
    return 0;
}