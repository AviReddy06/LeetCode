class Solution {
public:
    string decodeString(string s) {
        stack<int> countStack;
        stack<string> strStack;
        string currStr = "";
        int currNum = 0;

        for (char c : s) {
            if (isdigit(c)) {
                currNum = currNum * 10 + (c - '0');
            } else if (c == '[') {
                countStack.push(currNum);
                strStack.push(currStr);
                currNum = 0;
                currStr = "";
            } else if (c == ']') {
                int repeat = countStack.top();
                countStack.pop();

                string prevStr = strStack.top();
                strStack.pop();

                while (repeat--) {
                    prevStr += currStr;
                }
                currStr = prevStr;
            } else {
                currStr += c;
            }
        }

        return currStr;
    }
};