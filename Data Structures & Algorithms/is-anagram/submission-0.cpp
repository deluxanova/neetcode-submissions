class Solution {
public:
    bool isAnagram(string s, string t) {
        vector<int> charArr_s(26,0);
        vector<int> charArr_t(26,0);

        for(int i = 0;i<s.size();i++)
            charArr_s[s[i]-'a']++;
        for(int i = 0;i<t.size();i++)
            charArr_t[t[i]-'a']++;
        
        for(int i = 0;i<26;i++){
            if(charArr_s[i]!=charArr_t[i])
                return false;
        }
        return true;
    }
};
