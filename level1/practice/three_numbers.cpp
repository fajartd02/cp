#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int k, s, total=0;
    cin >> k >> s;

    for(int x = 0; x <= k; x++) {
        for(int y = 0; y <= k; y++) {
            int diff = x + y;
            int z = s-diff;
            if(z >= 0 && z <= k) total +=1;
        }
    }
    cout << total << '\n';
}