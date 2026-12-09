class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int len = nums.size();
        int i = 0;
        int j = i + 1;
        while (j < len) {
            if (nums[i] == 0) {
                if (nums[j] != 0) {
                    swap(nums[i], nums[j]);
                    i++;
                    j++;
                } else {
                    j++;
                }
            }else{
                i++;
                j++;
            }
        }
 
    }
}; 
