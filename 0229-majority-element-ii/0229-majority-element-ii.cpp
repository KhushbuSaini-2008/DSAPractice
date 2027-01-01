class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
       
        vector<int> ls;
        int n = nums.size();

        int curr1 = 0, curr2 = 0;
        int ele1 = INT_MIN, ele2 = INT_MIN;

        // Finding candidates
        for (int i = 0; i < n; i++) {

            if (curr1 == 0 && nums[i] != ele2) {
                curr1 = 1;
                ele1 = nums[i];
            }
            else if (curr2 == 0 && nums[i] != ele1) {
                curr2 = 1;
                ele2 = nums[i];
            }
            else if (nums[i] == ele1) {
                curr1++;
            }
            else if (nums[i] == ele2) {
                curr2++;
            }
            else {
                curr1--;
                curr2--;
            }
        }

        // Verify candidates
        curr1 = 0;
        curr2 = 0;

        for (int i = 0; i < n; i++) {
            if (nums[i] == ele1) curr1++;
            else if (nums[i] == ele2) curr2++;
        }

        int mm = n / 3;

        if (curr1 > mm) ls.push_back(ele1);
        if (curr2 > mm) ls.push_back(ele2);

        return ls;
    }
};
   