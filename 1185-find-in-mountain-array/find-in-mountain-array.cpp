/**
 * // This is the MountainArray's API interface.
 * // You should not implement it, or speculate about its implementation
 * class MountainArray {
 *   public:
 *     int get(int index);
 *     int length();
 * };
 */

class Solution {
public:
    int find_peak(MountainArray &nums){
        int s = 0;
        int e = nums.length()-1;

        while(s < e){
            int mid = s + (e-s)/2;

            if(nums.get(mid) > nums.get(mid+1)){
                e = mid;
            }else{
                s = mid + 1;
            }
        }
        return s;
    }

    int binary_search(MountainArray &nums, int target ,int start, int peak_index, bool ascending){
        int s = start;
        int e = peak_index;

        while(s <= e){
            int mid = s + (e-s)/2;
            if(nums.get(mid) == target){
                return mid;
            }
            
            if(ascending){
                 if(nums.get(mid) > target){
                    e = mid - 1;
                    }else{
                s = mid + 1;
                }
            }else{
                 if(nums.get(mid) < target){
                    e = mid - 1;
                    }else{
                s = mid + 1;
                }
            }
           
        }
        return -1;
    }
    int findInMountainArray(int target, MountainArray &mountainArr) {
        int n = mountainArr.length()-1;
        int peak_index = find_peak(mountainArr);
        int ans = binary_search(mountainArr,target,0,peak_index,1);
        if(ans == -1){
            ans = binary_search(mountainArr,target,peak_index+1,n,0);
        }

        return ans;
        
    }
};