class Solution {
public:
    bool wordPattern(string pattern, string s) {

        map<char, string> pat;
        map<string, char> str;

        vector<string> words;
        istringstream ss(s);
        string word;

        while (ss >> word) {
            words.push_back(word);
        }

        if (pattern.size() != words.size()) {
            return false;
        }

        for (int i = 0; i < pattern.size(); i++) {

            if (pat.count(pattern[i]) &&
                pat[pattern[i]] != words[i]) {
                return false;
            }

            if (str.count(words[i]) &&
                str[words[i]] != pattern[i]) {
                return false;
            }

            pat[pattern[i]] = words[i];
            str[words[i]] = pattern[i];
        }

        return true;
    }
};