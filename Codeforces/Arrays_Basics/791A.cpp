#include<bits/stdc++.h>
using namespace std;

void solve() {
    int weight_limak, weight_bob;
    cin >> weight_limak >> weight_bob;
    int year_count = 0;
    while(weight_limak <= weight_bob) {
        weight_limak *= 3;
        weight_bob *= 2;
        year_count++;
    }
    cout << year_count << "\n";
}

int main() {
    solve();
    return 0;
}