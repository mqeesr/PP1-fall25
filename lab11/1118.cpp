#include <iostream>
#include <vector>
using namespace std;

bool binarySearch(vector<int> a, int l, int r, int x){
    if(l > r) return false;

    int mid = l + (r - l) / 2;

    if(a[mid] == x) return true;
    if(x < a[mid]) return binarySearch(a, l, mid - 1, x);
    else return binarySearch(a, mid + 1, r, x);
}

int main(){

    int n, x; cin >> n;
    vector<int> a(n);
    for(int i = 0; i < n; i++) cin >> a[i];
    cin >> x;

    if(binarySearch(a, 0, n - 1, x)) cout << "Yes";
    else cout << "No";
}