class Solution {

private:
    bool isanagram(const string& first, const string& second){
        if(first.length() != second.length()){
            return false;
        }

        string sortfirst = first;
        string sortsecond = second;

        sort(sortfirst.begin(), sortfirst.end());
        sort(sortsecond.begin(), sortsecond.end());

        return sortfirst == sortsecond;
    }
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> res;

        int n = strs.size();

        for(const string& word : strs){
            bool placed = false;

            for(vector<string>& group : res){
                if(isanagram(word, group[0])){
                    group.push_back(word);
                    placed = true;
                    break;
                }
            }
            if(!placed){
                res.push_back({word});
            }
        }
        return res;
    }
};