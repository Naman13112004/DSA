#include<bits/stdc++.h>
using namespace std;

typedef vector<int> vi;
typedef vector<vi> vvi;

int minMoves(vvi& matrix) {
    int ans = 0;
    for(int i = 0; i < 5; i++) {
        for(int j = 0; j < 5; j++) {
            if(matrix[i][j] == 0) continue;
            else if(matrix[i][j] == 1) {
                ans = abs(i-2) + abs(j-2);
                break;
            }
        }
    }
    return ans;
}

void solve() {
    vvi matrix(5, vi(5));
    for(int i = 0; i < 5; i++) {
        for(int j = 0; j < 5; j++) {
            cin >> matrix[i][j];
        }
    }
    int ans = minMoves(matrix);
    cout << ans << "\n";
}

int main() {
    solve();
    return 0;
}