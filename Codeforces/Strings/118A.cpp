#include<bits/stdc++.h>
using namespace std;

typedef vector<int> vi;
typedef vector<vi> vvi;

#define forn(i,n) for(int i = 0 ; i<n ; i++)

string stringTask(string s) {
    string ans = "";
    forn(i, s.size()) {
        char c = static_cast<char>(tolower(s[i]));
        if(c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' || c == 'y') continue;
        ans.append({'.',c});
    }
    return ans;
}

void solve() {
    string s; cin >> s;
    string ans = stringTask(s);
    cout << ans << "\n";
}

int main(){
    solve();
    return 0;
}