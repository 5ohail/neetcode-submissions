class Solution {
public:

    string encode(vector<string>& strs) {
        string encoded;
        for (const string& s : strs) {
            encoded += to_string(s.size()) + "#" + s;
        }
        return encoded;
    }

    vector<string> decode(string s) {
        vector<string> decoded;
        int i = 0;

        while (i < s.size()) {
            // 1. Find the delimiter '#' to isolate the length
            int j = i;
            while (s[j] != '#') {
                j++;
            }

            // 2. Parse the length from s[i .. j-1]
            int len = stoi(s.substr(i, j - i));

            // 3. Extract the exact substring of length 'len' starting after '#'
            decoded.push_back(s.substr(j + 1, len));

            // 4. Jump 'i' directly to the start of the next length prefix
            i = j + 1 + len;
        }

        return decoded;
    }
};
