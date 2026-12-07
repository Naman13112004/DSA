#include<bits/stdc++.h>
using namespace std;

typedef vector<int> vi;
typedef vector<vi> vvi;
typedef unordered_map<string, string> umss;

#define forn(i,n) for(int i = 0 ; i<n ; i++)

void solve() {
    int n, m; cin >> n >> m;
    umss language;
    while(m--) {
        string lang1, lang2; cin >> lang1 >> lang2;
        language[lang1] = lang2;
    }
    while(n--) {
        string str; cin >> str;
        (str.size() > language[str].size()) ? cout << language[str] : cout << str;
        cout << " ";
    }
}

int main(){
    solve();
    return 0;
}