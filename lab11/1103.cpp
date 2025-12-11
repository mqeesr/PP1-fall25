#include <bits/stdc++.h>

using namespace std;

void printNum(int cur, int n){
    if(cur > n) return;
    
    cout << cur << ' ';

    printNum(cur + 1, n);
}

int main(){

    int n, k = 1; cin >> n;

    printNum(k, n);
}