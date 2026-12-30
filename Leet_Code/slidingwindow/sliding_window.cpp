#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int n = nums.size();
        int left = 0, best = n + 1;
        long long sum = 0;

        for (int right = 0; right < n; right++) {
            sum += nums[right];
            while (sum >= target) {
                best = min(best, right - left + 1);
                sum -= nums[left++];
            }
        }
        return best == n + 1 ? 0 : best;
    }
};

int main() {
    int n, target;
    cout << "Enter array size and target: ";
    cin >> n >> target;

    vector<int> nums(n);
    cout << "Enter " << n << " positive integers: ";
    for (int& x : nums) cin >> x;

    Solution s;
    cout << "Minimal length: " << s.minSubArrayLen(target, nums) << endl;
}