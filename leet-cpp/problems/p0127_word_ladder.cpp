#include "problems/p0127_word_ladder.hpp"

#include <vector>
#include <string>
#include <unordered_set>

using namespace std;

class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        unordered_set<string> dict(wordList.begin(), wordList.end());
        if (dict.count(endWord) == 0) return 0;

        unordered_set<string> beginSet{beginWord};
        unordered_set<string> endSet{endWord};
        int step = 1;

        dict.erase(beginWord);

        while (!beginSet.empty() && !endSet.empty()) {
            if (beginSet.size() > endSet.size()) {
                swap(beginSet, endSet);
            }

            unordered_set<string> nextSet;
            for (const string& word : beginSet) {
                string cur = word;

                // for each letter in word
                for (int i = 0; i < (int)cur.size(); i += 1) {
                    char original = cur[i];

                    // change the letter with a..z
                    for (char c = 'a'; c <= 'z'; c += 1) {
                        if (c == original) continue;
                        cur[i] = c;

                        // found path
                        if (endSet.count(cur)) {
                            return step + 1;
                        }

                        // connect
                        if (dict.count(cur)) {
                            nextSet.insert(cur);
                            dict.erase(cur);
                        }
                    }

                    // revert word
                    cur[i] = original;
                }
            }

            beginSet = move(nextSet);
            step += 1;
        }

        return 0;
    }
};

void run_p0127_demo() {
    // TODO: Add local demo cases if needed.
}
