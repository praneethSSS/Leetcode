class Solution {
public:
    int binary_search(vector<int>& nums, int target ,bool searchFirstIndex){
        int n = nums.size();
        int s = 0;
        int e = n - 1;
        int ans = -1;
        // Binary search to find any occurrence of the target
        while (s <= e) {
            int mid = s + (e - s) / 2;
            if (nums[mid] > target) {
                e = mid - 1;
            } else if(nums[mid] < target){
                s = mid + 1;
            }else{
                if(searchFirstIndex){
                    ans = mid;
                    e = mid - 1;
                }else{
                    ans = mid;
                    s= mid + 1;
                }
            }
        }
        return ans;

    }
    vector<int> searchRange(vector<int>& nums, int target) {
        vector<int> ans = {-1,-1};
        int start = binary_search(nums,target,1);
        int end = binary_search(nums,target,0);

        ans[0] = start;
        ans[1] = end;

        return ans;
    }
};