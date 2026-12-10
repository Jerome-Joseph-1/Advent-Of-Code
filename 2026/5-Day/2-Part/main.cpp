#include <iostream>
#include <vector>
#include <map>

using namespace std;

vector<string> moves;

long long oct(long long number) {
    long long ans = 0;
    long long power = 1;
    while(number > 0) {
        ans = ans + (number % 8) * power;
        number /= 8;
        power *= 10;
    }

    return ans;
}

long long safe(long long a, long long b) {
    return ( a >= 1e4 ) ? b: a;
}

long long do_op(long long original, string& operation) {
    switch(operation[1]) {
        case '*':
            return safe(original * (operation[2] - '0'), original);
        case '/':
            return safe(original / (operation[2] - '0'), original);
        case 'o':
            return safe(oct(original), original);
        case 'b':
            return safe(original / 10, original);
    }

    if(operation.size() == 3) {
        return safe(original * 10 + (operation[1] - '0'), original);
    }

    long long ans = 0;
    long long power = 1;

    while(original > 0) {
        long long number = original % 10;

        if(number == (operation[1] - '0'))
            number = operation[4] - '0';

        original /= 10;
        ans = ans + number * power;
        power *= 10;
    }

    if(ans == 0 and ((operation[1] - '0') == 0))
        ans = operation[4] - '0';

    return safe(ans, original);
}

// map<long long, bool> visited;


vector<string> ops;
map<long long, bool> found;
long long ans = 0;
void print(long long res, vector<string>& ops) {
    cout << res << ": ";
    for(auto it: ops) cout << it << " ";
    cout << "\n";
}

void foo(long long iter = 0, long long rsum = 0) {
    // cout << iter << " " << rsum << "\n";
    // if(iter == 3) {
    //     if(found[rsum] == false) {
    //         // print(rsum, ops);
    //         ans += rsum;
    //         found[rsum] = true;
    //     }

    //     return;
    // }

    if(found[rsum] == true) return;

    found[rsum] = true;
    ans += rsum;
    
    for(long long i = 0; i < moves.size(); i++) {
        // if(visited[i] == false) {
            // ops.push_back(moves[i]);
            // visited[i] = true;
            foo(
                iter + 1,
                do_op(rsum, moves[i])
            );
            // visited[i] = false;
            // ops.pop_back();
        // }
    }
}

int main() {
    string s;
    while(cin >> s) {
        moves.push_back(s);
    }
    foo();

    cout << ans << "\n";

    return 0;
}