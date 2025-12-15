#include <bits/stdc++.h>
using namespace std;
#define long long ll;

void solve()
{
    int n;
    cin >> n;

    int below = n % 3; // 104%3 == 2
    int upper = 3-below; // 3 - 2 => only need 1 


    if (below == 1 || upper == 1) {
        cout << "First" << '\n';
    } else {
        cout << "Second" << '\n';
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;

    while(t--) {
        solve();
    }
    
}