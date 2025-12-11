#include <bits/stdc++.h>
using namespace std;

int sum(string s, int i){
    if(i == s.size()) return 0;
    return (s[i] - '0') + sum(s, i + 1);
}

int main(){

    string n; cin >> n;

    cout << sum(n, 0);
}