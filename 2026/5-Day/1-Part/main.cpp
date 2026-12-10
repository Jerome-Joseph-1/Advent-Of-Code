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

long long do_op(long long original, string& operation) {
    switch(operation[1]) {
        case '*':
            return original * (operation[2] - '0');
        case '/':
            return original / (operation[2] - '0');
        case 'o':
            return oct(original);
        case 'b':
            return original / 10;
    }

    if(operation.size() == 3) {
        return original * 10 + (operation[1] - '0');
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

    return ans;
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
    if(iter == 3) {
        if(found[rsum] == false) {
            // print(rsum, ops);
            ans += rsum;
            found[rsum] = true;
        }

        return;
    }
    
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