#include<bits/stdc++.h>
using namespace std;

typedef vector<int> vi;
typedef vector<vi> vvi;

#define forn(i,n) for(int i = 0 ; i<n ; i++)

int borrowAmount(int k, int n, int w) {
    int amount = 0;
    for(int i = 1; i <= w; i++) {
        amount += (i*k);
    }
    return (amount - n >= 0) ? amount - n : 0;
}

void solve() {
    int k,n,w; cin >> k >> n >> w;
    int ans = borrowAmount(k, n, w);
    cout << ans << "\n";
}

int main(){
    solve();
    return 0;
}