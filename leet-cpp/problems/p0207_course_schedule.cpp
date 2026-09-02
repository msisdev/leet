#include "problems/p0207_course_schedule.hpp"

#include <vector>
#include <string>
#include <unordered_map>
#include <unordered_set>
#include <queue>

using namespace std;

class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        // 해시맵/해시셋 대신 2차원 vector 사용
        vector<vector<int>> graph(numCourses);
        vector<int> indig(numCourses, 0);

        for (const auto& pre : prerequisites) {
            int to = pre[0];
            int from = pre[1];

            graph[from].push_back(to);
            indig[to] += 1;
        }

        queue<int> Q;
        for (int i = 0; i < numCourses; i += 1) {
            if (indig[i] == 0) {
                Q.push(i);
            }
        }

        int zeros = 0;
        while (!Q.empty()) {
            int from = Q.front();
            Q.pop();
            zeros += 1;

            for (int to : graph[from]) {
                indig[to] -= 1;
                if (indig[to] == 0) {
                    Q.push(to);
                }
            }
        }

        return numCourses == zeros;
    }
};

void run_p0207_demo() {
    // TODO: Add local demo cases if needed.
}
