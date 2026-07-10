#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<long long> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];

    vector<int> loc_min, loc_max;

    for (int i = 0; i < n; i++) {
        bool less_left  = (i == 0)     || (a[i-1] > a[i]);
        bool less_right = (i == n - 1) || (a[i+1] > a[i]);
        if (less_left && less_right) loc_min.push_back(i + 1);

        bool more_left  = (i == 0)     || (a[i-1] < a[i]);
        bool more_right = (i == n - 1) || (a[i+1] < a[i]);
        if (more_left && more_right) loc_max.push_back(i + 1);
    }

    int gmin = min_element(a.begin(), a.end()) - a.begin() + 1;
    int gmax = max_element(a.begin(), a.end()) - a.begin() + 1;

    cout << loc_min.size();
    for (int pos : loc_min) cout << " " << pos;
    cout << "\n";

    cout << loc_max.size();
    for (int pos : loc_max) cout << " " << pos;
    cout << "\n";

    cout << gmin << " " << gmax << "\n";
}
