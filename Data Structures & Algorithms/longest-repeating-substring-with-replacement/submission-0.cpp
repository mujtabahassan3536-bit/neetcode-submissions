
#include <algorithm>
#include <string>
using namespace std;

class Solution {
public:
    int characterReplacement(string s, int k) {

        int n = s.size();
        int left = 0;
        int maxLen = 0;

        int freq[26] = {0};

        for (int right = 0; right < n; right++) {

            freq[s[right] - 'A']++;

            int maxFreq = *max_element(freq, freq + 26);

            while ((right - left + 1) - maxFreq > k) {

                freq[s[left] - 'A']--;
                left++;

                maxFreq = *max_element(freq, freq + 26);
            }

            maxLen = max(maxLen, right - left + 1);
        }

        return maxLen;
    }
};
