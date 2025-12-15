#include <bits/stdc++.h>
using namespace std;
#define long long ll;

void solve()
{
    int n;
    string s;
    cin >> n >> s;

    int total_empty = 0;
    int consecutiveCount = 1;
    bool consecutive = 0;
    for(int i = 0; i < n; i++) {
        if(s[i] == '.') {
            total_empty += 1;
        } else {
            consecutiveCount = 1;
        }

        if(i > 0 && s[i] == '.' && s[i-1] == '.') {
            consecutiveCount += 1;
        }

        if(consecutiveCount == 3) {
            consecutive = true;
            break;
        }
    }

    if(consecutive) {
        cout << 2 << '\n';
    } else {
        cout << total_empty << '\n';
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    // given: t = 10^2
    // n = 10^2
    // i want o(n) = 10^2
    // total = 10^2 * 10^2 = 10^4
    
    int t;
    cin >> t;

    while(t--) {
        solve();
    }
    
}