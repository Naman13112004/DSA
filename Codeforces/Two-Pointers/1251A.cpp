#include<bits/stdc++.h>
using namespace std;

typedef vector<int> vi;
typedef vector<vi> vvi;

#define forn(i,n) for(int i = 0 ; i < n ; i++)

string correctKeys(const string& s) {
    int i = 0;
    set<char> ans;
    while(i < s.size()) {
        int j = i;
        while(j < s.size() && s[j] == s[i]) j++;
        if((j-i)%2 == 1) ans.insert(s[i]);
        i = j;
    }
    if(ans.empty()) return "";
    return string(ans.begin(), ans.end());
}

void solve() {
    int T; cin >> T;
    while(T--) {
        string s; cin >> s;
        string ans = correctKeys(s);
        cout << ans << "\n";
    }
}

int main(){
    solve();
    return 0;
}