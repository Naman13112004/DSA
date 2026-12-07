#include<bits/stdc++.h>
using namespace std;

typedef vector<int> vi;
typedef vector<vi> vvi;

#define forn(i,n) for(int i = 0 ; i < n ; i++)

vi favoriteSequence(const vi& input, int n) {
    int left = 0, right = n-1;
    vi ans(n);
    forn(i,n) { ans[i] = (i % 2 == 0) ? input[left++] : input[right--]; }
    return ans;
}

void solve() {
    int T; cin >> T;
    while(T--) {
        int n; cin >> n;
        vi input(n);
        forn(i,n) cin >> input[i];
        vi ans = favoriteSequence(input, n);
        forn(i,n) cout << ans[i] << " ";
        cout << "\n";
    }
}

int main(){
    solve();
    return 0;
}