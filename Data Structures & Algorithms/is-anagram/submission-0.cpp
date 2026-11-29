class Solution {
public:
    bool isAnagram(string s, string t) {
             int sl=s.length();
             int tl=t.length();
             if (sl!=tl){
                   return false;}
              int arrf[26]={0};
               for(int i=0; i<sl; i++){
                     arrf[s[i] - 'a']++;
                     arrf[t[i] - 'a']--; }

               for(int a=0; a<26; a++){
                   if(arrf[a]!= 0){
                     return false;
                   }
               }

        return true;

             
            
    }
}; 