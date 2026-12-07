#include <iostream>
#include <string>
#include <map>

using namespace std;

int main() {
    string points = "roygbv";
    map<char, int> pos;
    
    for(int i = 0; i < points.size(); i++) {
        pos[points[i]] = i;
    }

    string s; cin >> s;

    int current = 0;
    long long cost = 0;

    for(int i = 0; i < s.size(); i++) {
        if(pos[s[i]] > current) 
            cost += pos[s[i]] - current; 
        else 
            cost += 6 - (current - pos[s[i]]);

        current = pos[s[i]];
    }

    cout << cost << "\n";
    
    return 0;
}