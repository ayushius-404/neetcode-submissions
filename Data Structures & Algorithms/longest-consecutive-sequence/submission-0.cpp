class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> s;
        for(int num : nums){
            s.insert(num);
        }
        int longest = 0;
        for(int num : s){
            if(!s.count(num - 1)){ // num is the starting of a sequence
                int currSeqLen = 0;
                while(s.count(num)){
                    currSeqLen++;
                    num++;
                }
                longest = max(longest, currSeqLen);
            }
        }
        return longest;
    }
};
