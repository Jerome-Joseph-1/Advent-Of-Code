#include <iostream>
#include <vector>
#include <string>

using namespace std;

bool isValid(string& pattern, string& s) {
    long long m = pattern.size();
    
    for(long long i = 0; i < s.size(); i++) {
        if (s[i] == '?') continue;

        if(pattern[i % m] != s[i]) {
            if(pattern[i % m] == '?')
                pattern[i % m] = s[i];
            else
                return false;
        }
    }

    return true;
}

long long solve(string& s) {
    for(long long length = 1; length < s.size(); length++) {
        string prefix = s.substr(0, length);

        if(isValid(prefix, s)) {
            return length;
        }
    }

    return s.size();
}

int main() {
    string s;
    long long ans = 0;
    while(cin >> s) {
        ans += solve(s);
    }    
    cout << ans << "\n";
    return 0;
}