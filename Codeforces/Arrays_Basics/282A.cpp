#include<bits/stdc++.h>
using namespace std;

int solve(string s, int ans) {
    if(s == "X++" || s == "++X") ans++;
    else if(s == "X--" || s == "--X") ans--;
    return ans;
}

int main() {
    int T; cin >> T;
    int ans = 0;
    while(T--) {
        string s;
        cin >> s;
        ans = solve(s, ans);
    }
    cout << ans << "\n";
    return 0;
}