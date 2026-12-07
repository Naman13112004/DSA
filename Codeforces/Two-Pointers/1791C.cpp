#include<bits/stdc++.h>
using namespace std;

typedef vector<int> vi;
typedef vector<vi> vvi;

#define forn(i,n) for(int i = 0 ; i < n ; i++)

int prepApp(string& s, int n) {
    if(n < 2) return n;
    int left = 0, right = n-1;
    while(left < right) {
        if((s[left] == '0' && s[right] == '1') || (s[left] == '1' && s[right] == '0')) {
            left++; right--;
        } else break;
    }
    return right-left+1;
}

void solve() {
    int T; cin >> T;
    while(T--) {
        int n; cin >> n;
        string s; cin >> s;
        int ans = prepApp(s, n);
        cout << ans << "\n";
    }
}

int main(){
    solve();
    return 0;
}