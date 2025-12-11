#include <bits/stdc++.h>
using namespace std;

string shift(string a, int n, int i = 0){
    if(i == a.length()) return "";
    char shifted = 'A' + (a[i] - 'A' + n) % 26;
    return shifted + shift(a, n, i + 1);
}

int main(){

    int n;
    string s; cin >> n >> s;
    cout << shift(s, n);
}