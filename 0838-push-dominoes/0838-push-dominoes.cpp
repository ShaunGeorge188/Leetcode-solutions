class Solution {
public:
    string pushDominoes(string dominoes) {
        int n = dominoes.size();
        vector<int> f(n, 0);

        int force = 0;
        for (int i = 0; i < n; i++) {           // rightward pushes
            if (dominoes[i] == 'R') force = n;
            else if (dominoes[i] == 'L') force = 0;
            else force = max(force - 1, 0);
            f[i] += force;
        }

        force = 0;
        for (int i = n - 1; i >= 0; i--) {      // leftward pushes
            if (dominoes[i] == 'L') force = n;
            else if (dominoes[i] == 'R') force = 0;
            else force = max(force - 1, 0);
            f[i] -= force;
        }

        string res(n, '.');
        for (int i = 0; i < n; i++) {
            if (f[i] > 0) res[i] = 'R';
            else if (f[i] < 0) res[i] = 'L';
        }
        return res;
    }
};