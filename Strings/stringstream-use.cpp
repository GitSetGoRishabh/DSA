/*
class Solution {
public:
    string complexNumberMultiply(string num1, string num2) {
        int a,b,c,d;
        char plus,i;
        stringstream ss1(num1),ss2(num2);
        ss1>>a>>plus>>b>>i;
        ss2>>c>>plus>>d>>i;
        int real=a*c-b*d;
        int img=a*d+b*c;
        string ans = to_string(real) + "+" + to_string(img) + "i";
        return ans;
    }
};

*/