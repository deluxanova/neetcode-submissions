class Solution {
public:
    bool isAnagram(string s, string t) {
        vector<int> charMap_s(26,0),charMap_t(26,0);
        
        for(int i = 0;i<s.size();i++)
            charMap_s[ s[i]-'a']++;
        for(int i = 0;i<t.size();i++)
            charMap_t[ t[i]-'a']++;
        
        for(auto it: charMap_s)
            cout<<it<<" ";
        cout<<endl;
        for(auto it: charMap_t)
            cout<<it<<" ";
        cout<<endl;
        for(int i = 0;i<26;i++){
            if( charMap_s[i]==charMap_t[i] )
                continue;
            else
                return false;
        }
        return true;
    }
};
