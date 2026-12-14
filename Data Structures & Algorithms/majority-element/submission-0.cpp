class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int curr = nums[0]; // current majority
        int vote = 1; 

        for(int i = 1; i < nums.size(); i++){
            if(nums[i] == curr)
                vote++;
            else
                vote--;
            if(vote == 0){
                curr = nums[i];
                vote = 1;
            }
        }
        return curr;
    }
};