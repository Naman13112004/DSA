#include<bits/stdc++.h>
using namespace std;

typedef vector<int> vi;
typedef vector<vi> vvi;

#define forn(i,n) for(int i = 0 ; i<n ; i++)

string determineGender(string s) {
    unordered_set<char> distinctCharSet;
    forn(i, s.size()) { distinctCharSet.insert(s[i]); }
    int tempSize = distinctCharSet.size();
    return (tempSize % 2 == 0) ? "CHAT WITH HER!" : "IGNORE HIM!";
}

void solve() {
    string s; cin >> s;
    string ans = determineGender(s);
    cout << ans << "\n";
}

int main(){
    solve();
    return 0;
}