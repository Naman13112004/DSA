#include<bits/stdc++.h>
using namespace std;

typedef vector<int> vi;

#define forn(i,n) for(int i = 0; i < n; i++)

int maxTeams(vi& input, int n) {
    vi freq(n + 1, 0);

    // Calculate frequency of each weight
    for(int weight : input) {
        freq[weight]++;
    }

    int maxTeamSize = 0;

    // Try every possible team sum
    for(int sum = 2; sum <= 2 * n; sum++) {
        int teams = 0;

        for(int x = 1; x <= sum / 2; x++) {
            int y = sum - x;

            if(y > n) continue;

            if(x == y) {
                teams += freq[x] / 2;
            }
            else {
                teams += min(freq[x], freq[y]);
            }
        }

        maxTeamSize = max(maxTeamSize, teams);
    }

    return maxTeamSize;
}

void solve() {
    int t;
    cin >> t;

    while(t--) {
        int n;
        cin >> n;

        vi input(n);

        forn(i, n) cin >> input[i];

        cout << maxTeams(input, n) << "\n";
    }
}

int main() {
    solve();
    return 0;
}

// #include <bits/stdc++.h>
// using namespace std;

// typedef vector<int> vi;
// typedef long long ll;

// #define forn(i, n) for(int i = 0; i < n; i++)
// #define forl(k, n) for(ll k = 1; k <= n; k++)

// void solve(){
//     int t; cin >> t;

//     while(t--){
//         int n; cin >> n;
//         vi w(n);

//         forn(i, n) cin >> w[i];
//         sort(w.begin(), w.end());

//         int ans = 0;

//         forl(k, 100){
//             int i = 0, j = n - 1;
//             int count = 0;

//             while(i < j){
//                 if(w[i] + w[j] == k){ i++; j--; count++; }
//                 else if(w[i] + w[j] < k) i++;
//                 else j--;
//             }
//             ans = max(ans, count);
//         }
//         cout << ans << '\n';
//     }
// }

// int main(){
//     solve();
//     return 0;
// }