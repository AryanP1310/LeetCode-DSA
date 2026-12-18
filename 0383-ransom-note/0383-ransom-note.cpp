class Solution {
public:
    bool canConstruct(const string& ransomNote, const string& magazine) {
        if (ransomNote.size() > magazine.size())
            return false;
        
        unordered_map<char,int> count;
        for(char c : magazine)
        count[c]++;

        for(char c : ransomNote)
        {
            count[c]--;
            if(count[c] < 0)
            return false;
        }
        return true;
    }
};