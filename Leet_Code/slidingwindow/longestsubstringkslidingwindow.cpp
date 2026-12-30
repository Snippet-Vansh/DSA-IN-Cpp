#include <algorithm>
#include <string>
#include <unordered_map>

int longestKSubstr(std::string& s, int k) {
    if (k <= 0) {
        return -1;
    }

    int low = 0;
    int longest = -1;
    std::unordered_map<char, int> frequencies;

    for (int high = 0; high < static_cast<int>(s.size()); ++high) {
        ++frequencies[s[high]];

        while (frequencies.size() > static_cast<std::size_t>(k)) {
            auto leftChar = frequencies.find(s[low]);
            if (--leftChar->second == 0) {
                frequencies.erase(leftChar);
            }
            ++low;
        }

        if (frequencies.size() == static_cast<std::size_t>(k)) {
            longest = std::max(longest, high - low + 1);
        }
    }

    return longest;
}