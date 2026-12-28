//Boat Competition 1399C

#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        vector<int> arr(n);

        for (int i = 0; i < n; i++)
            cin >> arr[i];

        sort(arr.begin(), arr.end());

        int ans = 0;

        for (int target = 2; target <= 2 * n; target++) {
            int left = 0, right = n - 1;
            int cnt = 0;

            while (left < right) {
                int sum = arr[left] + arr[right];

                if (sum == target) {
                    cnt++;
                    left++;
                    right--;
                }
                else if (sum < target) {
                    left++;
                }
                else {
                    right--;
                }
            }

            ans = max(ans, cnt);
        }

        cout << ans << '\n';
    }

    return 0;
}