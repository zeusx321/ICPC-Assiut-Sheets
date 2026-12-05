
#include <bits/stdc++.h>
using namespace std;

void solve(string s) {
    int n = s.size();
    string newS = s;

    for (int i = 0; i < n / 2; i++) {
        int j = n - i - 1;

        if (s[i] == '?' && s[j] == '?') {
            newS[i] = 'a';
            newS[j] = 'a';
        }
        else if (s[i] == '?') {
            newS[i] = s[j];
        }
        else if (s[j] == '?') {
            newS[j] = s[i];
        }
        else if (s[i] != s[j]) {
            cout << -1;
            return;
        }
    }

    if (n % 2 != 0 && s[n / 2] == '?') {
        newS[n / 2] = 'a';
    }

    cout << newS;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;

    solve(s);

    return 0;
}
