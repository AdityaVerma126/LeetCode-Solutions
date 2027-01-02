class Solution {
public:
    bool wordPattern(string pattern, string s) {

        // Map each character to its corresponding word
        map<char, string> pat;

        // Map each word back to its corresponding character
        // We need this second map to ensure one-to-one mapping
        map<string, char> str;

        // Split the given string into individual words
        vector<string> words;
        istringstream ss(s);
        string word;

        while (ss >> word) {
            words.push_back(word);
        }

        // Pattern and words must have equal lengths
        // Otherwise, one-to-one matching is impossible
        if (pattern.size() != words.size()) {
            return false;
        }

        // Check the character-word relationship at every position
        for (int i = 0; i < pattern.size(); i++) {

            // If character is already mapped,
            // it must map to the same word
            if (pat.count(pattern[i]) &&
                pat[pattern[i]] != words[i]) {
                return false;
            }

            // If word is already mapped,
            // it must map to the same character
            if (str.count(words[i]) &&
                str[words[i]] != pattern[i]) {
                return false;
            }

            // Establish the mapping in both directions
            pat[pattern[i]] = words[i];
            str[words[i]] = pattern[i];
        }

        // All positions satisfy the one-to-one mapping
        return true;
    }
};