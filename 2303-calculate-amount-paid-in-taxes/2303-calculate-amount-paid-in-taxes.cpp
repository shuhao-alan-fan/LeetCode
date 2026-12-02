class Solution {
public:
    double calculateTax(vector<vector<int>>& brackets, int income) {
        double ans;
        int prev_bracket = 0;
        for(auto& b : brackets){
            int bracket = b[0], rate = b[1];
            int payable = max(0, min(income, bracket) - prev_bracket);
            if(payable <= 0) break;
            ans += payable * double(rate * 0.01);
            prev_bracket = bracket;
        }
        return ans;
    }
};