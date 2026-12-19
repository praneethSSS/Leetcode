class Solution {
public:
    int findSquare(int n){
        int ans = 0;
        while(n > 0){
            int rem = n%10;
            ans += rem*rem;
            n /= 10;
        }
        return ans;
    }
    bool isHappy(int n) {
        // int slow = n;
        // int fast = n;

        // do{
        //     slow = findSquare(slow);
        //     fast = findSquare(findSquare(fast));
        // }while(slow!=fast);

        // if(slow == 1){
        //     return true;
        // }

        // return false;

        unordered_set<int> st;

        while(n != 1){
            if(st.count(n)){
                return false;
            }

            st.insert(n);

            n = findSquare(n);
        }

        return true;

    }
};