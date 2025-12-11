#include <bits/stdc++.h>
using namespace std;

string revStrng(const string &s, int i = 0){
    if(i == s.length()) return "";
    return revStrng(s, i + 1) + s[i];
}

int main(){

    string s; cin >> s;

    cout << revStrng(s);
}