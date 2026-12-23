class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {
        std::unordered_map<int,int> s1;
        for(int x:arr)
        {
            s1[x]++;
        }
        std::unordered_set<int> s2;
        for(auto i:s1)
        {
            s2.insert(i.second);
        }
        if(s1.size()==s2.size())
        {
            return true;
        }
        else{
            return false;
        }
    }
};