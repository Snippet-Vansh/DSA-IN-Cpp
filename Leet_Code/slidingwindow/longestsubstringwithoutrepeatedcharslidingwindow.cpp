#include <iostream>
#include <string>
#include <unordered_map>
#include <algorithm>
using namespace std;

class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.size();
        int low = 0;
        int res = 0;
        unordered_map<char, int> f;

        for (int high = 0; high < n; high++) {
            f[s[high]]++;

            while (f.size() < high - low + 1) {
                f[s[low]]--;
                if (f[s[low]] == 0)
                    f.erase(s[low]);
                low++;
            }

            res = max(res, high - low + 1);
        }
        return res;
    }
};

int main() {
    string s;
    cout << "Enter a string: ";
    getline(cin, s);

    Solution obj;
    cout << "Longest length: " << obj.lengthOfLongestSubstring(s) << endl;
}