#include <bits/stdc++.h>
using namespace std;

int rec(int n, int i){
    if(i <= 2) return i - 1;
    return rec(n, i - 1) + n * rec(n, i - 2);
}

int main(){

    int n, m; cin >> n >> m;

    cout << rec(n, m);
}