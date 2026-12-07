#include<bits/stdc++.h>
using namespace std;

typedef vector<int> vi;
typedef vector<vi> vvi;

#define forn(i,n) for(int i = 0 ; i<n ; i++)

string removeAccidentalCapsLock(string s) {
    if(s == "") return s;
    bool allCaps = true;
    forn(i, s.size()) {
        if(i == 0) continue;
        if(islower(s[i])) allCaps = false;
    }
    if(allCaps) {
        forn(i, s.size()) {
            if(i == 0) s[i] = (isupper(s[i])) ? tolower(s[i]) : toupper(s[i]);
            else s[i] = tolower(s[i]);
        }
    }
    return s;
}

void solve() {
    string s; cin >> s;
    string ans = removeAccidentalCapsLock(s);
    cout << ans << "\n";
}

int main(){
    solve();
    return 0;
}