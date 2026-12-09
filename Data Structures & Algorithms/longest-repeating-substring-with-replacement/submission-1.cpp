    class Solution {
    public:
        int characterReplacement(string s, int k) {
            int left=0;
            int windowlen=0;
            int maxFreq=0;
            int req=0;
            int maxLen = 0;
            int freq[26]={0};
            for(int right =0;  right<s.size();  right++){
                freq[s[right]-'A']++;
                windowlen=right-left+1;
                maxFreq = *max_element(freq, freq + 26);
                req=windowlen-maxFreq;
                while(req>k){
                        freq[s[left] - 'A']--;
                        left++;
                        windowlen=right-left+1;
                        maxFreq = *max_element(freq, freq + 26);
                        req=windowlen-maxFreq;

                    }
             maxLen = max(maxLen, windowlen);
            }
            maxFreq = *max_element(freq, freq + 26);
            return  maxLen;
        }
    };
