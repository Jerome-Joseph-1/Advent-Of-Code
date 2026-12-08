#include <iostream>
#include <vector>

using namespace std;

long long n, m;

long long count(long long side, vector<string>& grid) {
    long long ans = 0;
    for(long long i = 0; i < n - side; i++) {
        for(long long j = 0; j < m - side; j++) {
            if(
                grid[i][j] == '#' &&
                grid[i + side][j] == '#' &&
                grid[i][j + side] == '#' &&
                grid[i + side][j + side] == '#'
            ) ans++;
        }
    }

    return ans;
}

int main() {
    vector<string> grid;

    string s;

    while(cin >> s) {
        grid.push_back(s);
    }

    n = grid.size(), m = grid[0].size();

    long long max_square_side = min(n, m);

    long long ans = 0;

    for(long long i = 1; i <= max_square_side; i++) {
        ans += count(i, grid);
    }

    cout << ans << "\n";
    
    return 0;
}