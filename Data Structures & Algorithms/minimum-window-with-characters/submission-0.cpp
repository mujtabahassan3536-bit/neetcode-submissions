class Solution {
public:
    string minWindow(string s, string t) {
       int freq[128]={0};
       int missing=t.size();
       int i =0;
       int minlen=INT_MAX;
       int start=0;
       int len=INT_MAX;
       for(int m=0; m<t.size();m++){
           freq[(unsigned char)t[m]]++;
       }
       for(int j=0; j<s.size(); j++){
          if(freq[(unsigned char)s[j]]>0){
            
            missing--;
          }
          freq[(unsigned char)s[j]]--;
          while(missing ==0  ){
             len=j-i+1;
             if (len < minlen) {
                minlen = len;
                start = i;
             }             
             freq[(unsigned char)s[i]]++;
             if(freq[(unsigned char)s[i]] > 0){
                 missing++;
             }
             i++;
          }
         
       
       }
         if (minlen == INT_MAX) {
           return "";
       }

         return s.substr(start, minlen);
    }  
};
