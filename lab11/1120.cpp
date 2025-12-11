#include <bits/stdc++.h>
using namespace std;

int n;
char soul[1005][1005];

int dfs(int x, int y){
    if(x < 0 || x >= n || y < 0 || y >= n) return 0;
    if(soul[x][y] != '.') return 0;

    soul[x][y] = '*';

    return 1 + dfs(x + 1, y) + dfs(x - 1, y) + dfs(x, y + 1) + dfs(x, y - 1);
}

int main(){

    int x, y; cin >> n >> y >> x;
    x--; y--;

    for(int i = 0; i < n; i++)
        for(int j = 0; j < n; j++)
            cin >> soul[i][j];

    cout << dfs(x, y);
}