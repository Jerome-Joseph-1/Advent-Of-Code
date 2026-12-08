#include <iostream>
#include <vector>

using namespace std;

long long n, m;

vector<int> signs{
    +1, +1, -1, -1, +1 
};

long long count(long long side, vector<string>& grid) {
    long long ans = 0;
    // for(long long i = 0; i < n - side; i++) {
    //     for(long long j = 0; j < m - side; j++) {
    //         if(
    //             grid[i][j] == '#' &&
    //             grid[i + side][j] == '#' &&
    //             grid[i][j + side] == '#' &&
    //             grid[i + side][j + side] == '#'
    //         ) ans++;
    //     }
    // }

    for(long long i = 0; i < n - side; i++) {
        for(long long j = 0; j < m - side; j++) {
            
            for(long long k = 0; k < side; k++) {
                if(grid[i][j + k] == '#' and 
                    grid[i + k][j + side] == '#' and
                    grid[i + side][j + side - k] == '#' and
                    grid[i + side - k][j] == '#'
                )
                    ans++;
            }
            
            // cout << i << " " << j << "\n";
            // bool isValid = true;
            // long long a = i, b = j;
            // for(int k = 0; k < signs.size() - 1; k++) {
            //     long long x = a + side * signs[k];
            //     long long y = b + side * signs[k+1];
            //     a = x;
            //     b = y;

            //     // cout << a << " " << b << "\n";
            //     if(
            //         a < 0 || b < 0 || 
            //         a >= n || b >= m || 
            //         grid[a][b] != '#') {
            //             isValid = false;
            //             break;
            //     }
            // }
            // // cout << "============\n";

            // if(isValid && a == i && b == j) ans++;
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