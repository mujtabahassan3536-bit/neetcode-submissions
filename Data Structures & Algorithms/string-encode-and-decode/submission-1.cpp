class Solution {
public:

    string encode(vector<string>& strs) {

        string encoded = "";

        for (int i = 0; i < strs.size(); i++) {

            int sl = strs[i].size();

            encoded.append(to_string(sl));
            encoded.append("#");
            encoded.append(strs[i]);
        }

        return encoded;
    }

    vector<string> decode(string s) {

        vector<string> result;
        int i = 0;

        while (i < s.size()) {

            string lengthStr = "";

            while (i < s.size() && s[i] != '#') {
                lengthStr += s[i];
                i++;
            }

            int len = stoi(lengthStr);
            i++;
            string word = "";

            for (int j = 0; j < len; j++) {
                word += s[i];
                i++;
            }

            result.push_back(word);
        }

        return result;
    }

};
