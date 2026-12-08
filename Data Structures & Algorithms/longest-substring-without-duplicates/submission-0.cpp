class Solution {
public:
    int lengthOfLongestSubstring(string s) {
     unordered_map<char,int>lastseen;
     int start = 0;
     int len=0;
     int maxl=0;
     for(int i=0; i<s.size();i++){
        if(lastseen.count(s[i])==0){
            lastseen[s[i]]=i;
            len++;
            maxl=max(maxl,len);


        }
        else{
         
           start=max(start,lastseen[s[i]]+1);
           len=i-start+1;
           maxl=max(maxl,len);
           lastseen[s[i]] = i;
        }
        
     }

return maxl;
        
    }
};
