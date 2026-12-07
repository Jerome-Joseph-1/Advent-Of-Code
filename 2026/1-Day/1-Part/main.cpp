#include <iostream>
#include <map>
#include <set>
#define ll long long 
using namespace std;

int main() {
    ll t; cin >> t;
    map<ll, ll> count;

    while(t--) {
        ll n; cin >> n;
        // cout << t << " " << n << "\n";
        count[n]++;

        // cout << n << " " << count[n] << "\n";
    }

    auto cmp = [](pair<ll, ll> a, pair<ll, ll> b){
        return (a.second == b.second) ?
                 a.first < b.first : a.second < b.second;
    };

    set<pair<ll, ll>, decltype(cmp)> maxVals(cmp);
    for(auto [key, value]: count) {
        // cout << key << " " << value << "\n";

        maxVals.insert({key, value});

        if(maxVals.size() > 3) maxVals.erase(--maxVals.end());
    }

    ll mul = 1;
    for(auto it: maxVals) {
        mul *= it.first;
        cout << it.first << " " << it.second << "\n";
    }
    cout << "\n" << mul << "\n";


    return 0;
}