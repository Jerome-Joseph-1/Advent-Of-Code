#include <iostream>
#include <string>
#include <map>
#include <algorithm>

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


    auto cmp = [&](char a, char b){
        return pos[a] > pos[b];
    };

    pos['r'] = 100;

    sort(s.begin(), s.end(), cmp);

    pos['r'] = 0;


    cout << s << "\n";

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