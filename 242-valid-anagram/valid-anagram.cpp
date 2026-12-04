class Solution {
public:
    bool isAnagram(string s, string t) {
        int n = s.size();
        int m = t.size();

        if(s.length() != t.length()){
            return false;
        }

        unordered_map<char, int> count;

        for(char c: s){
            count[c] +=1;
        }

        for(char d: t){
            count[d] -=1;
        }

        for(auto& pair: count){
            if(pair.second != 0){
                return false;
            }
        }
        return true;
    }
};