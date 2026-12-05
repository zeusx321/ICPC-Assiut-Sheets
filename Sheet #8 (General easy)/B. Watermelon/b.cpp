#include <iostream>
using namespace std;
int main() {
    int n;
    cin >> n;
 
    if(n == 0 || n == 2) cout << "NO";
    else (n % 2 == 0)? cout << "YES" : cout << "NO";
 
    return 0;
}
