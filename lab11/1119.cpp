#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> a;
int n, m;

bool isCool(int i = 0, int j = 0){
    if(i >= n - 1) return true;
    if(j >= m - 1) return isCool(i + 1, 0);

    if(a[i][j] == a[i][j+1] && a[i][j] == a[i+1][j] && a[i][j] == a[i+1][j+1]) return false;

    return isCool(i, j + 1);
}

int main(){
    
    cin >> n >> m;
    a = vector<vector<int>>(n, vector<int>(m));

    for(int i = 0; i < n; i++)
        for(int j = 0; j < m; j++) cin >> a[i][j];

    cout << (isCool() ? "YES" : "NO");
}