class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size() != t.size()) return false;

        unordered_map<char,int> mpp1;
        unordered_map<char,int> mpp2;
        for(int i=0;i<s.size();i++){
            mpp1[s[i]]++;
            mpp2[t[i]]++;
        }

        for(auto &it: mpp1){
            int key = it.first;
            int value = it.second;
            auto check = mpp2.find(key);

            if(check == mpp2.end()){
                return false;
            }

            if(check->second !=value){
                return false;
            }
        }
        return true;
    }
};