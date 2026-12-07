#include<bits/stdc++.h>
using namespace std;

typedef vector<int> vi;
typedef vector<vi> vvi;

#define forn(i,n) for(int i = 0 ; i<n ; i++)

string strictCasing(string s) {
    int upperCount = 0, lowerCount = 0;
    forn(i, s.size()) (s[i] >= 65 && s[i] <= 90) ? upperCount++ : lowerCount++;
    if(upperCount > lowerCount) transform(s.begin(), s.end(), s.begin(), ::toupper);
    else transform(s.begin(), s.end(), s.begin(), ::tolower);
    return s;
}

void solve() {
    string s; cin >> s;
    string ans = strictCasing(s);
    cout << ans << "\n";
}

int main(){
    solve();
    return 0;
}



// =======================================================================================================
// Tanish Code
// =======================================================================================================

// #include<bits\stdc++.h>
// using namespace std;

// int main(){
//     string s;
//     cin >> s;
//     int count_upper=0;
//     int count_lower =0;
//     for(int i =0; i<s.length(); i++) (s[i]>= 'A' && s[i]<='Z') ? count_upper++ : count_lower++;

//      auto op = (count_upper> count_lower) ? ::toupper : ::tolower;

//     for(char &str:s){
//             str = op(static_cast<char>(str));
//         }
        
//     cout << s;
    
// }