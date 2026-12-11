class Solution {
public:
    string predictPartyVictory(string senate) {
        int n = senate.size();
        queue<int> radiant, dire;

        for (int i = 0; i < n; i++) {
            if (senate[i] == 'R') {
                radiant.push(i);
            } else {
                dire.push(i);
            }
        }

        while (!radiant.empty() && !dire.empty()) {
            int r = radiant.front();
            int d = dire.front();
            radiant.pop();
            dire.pop();

            if (r < d) {
                radiant.push(r + n); // Radiant bans Dire and moves to next round
            } else {
                dire.push(d + n);    // Dire bans Radiant and moves to next round
            }
        }

        return radiant.empty() ? "Dire" : "Radiant";
    }
};