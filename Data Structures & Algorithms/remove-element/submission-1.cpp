class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int i = 0, j = 0;

        while(j < nums.size()){
            while(i < nums.size() && nums[i] != val){
                    i++;
                }

            if(j > i && nums[j] != val){
                swap(nums[i], nums[j]);
            }

            j++;
        }

        while(i < nums.size() && nums[i] != val){
            i++;
        }

        return i;
    }
};