#include<bits/stdc++.h>
using namespace std;

typedef vector<int> vi;
typedef vector<vi> vvi;

#define forn(i,n) for(int i = 0 ; i < n ; i++)

string xeniaCount(string& s) {
    if(s.size() == 1) return s;
    string ans = "";
    vi temp;
    for(char c:s) {
        if(c == '+') continue;
        temp.push_back(c);
    }
    sort(temp.begin(), temp.end());
    forn(i,temp.size()) {
        ans.push_back(temp[i]);
        if(i != temp.size()-1) { ans.push_back('+'); }
    }
    return ans;
}

void solve() {
    string s; cin >> s;
    string ans = xeniaCount(s);
    cout << ans << "\n";
}

int main(){
    solve();
    return 0;
}