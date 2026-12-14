#include <iostream>
#include <queue>
using namespace std;

int main() {

    int n = 7;

    int graph[7][7] = {
        {0,1,1,0,0,0,0},
        {1,0,0,1,1,0,0},
        {1,0,0,0,0,1,1},
        {0,1,0,0,0,0,0},
        {0,1,0,0,0,0,0},
        {0,0,1,0,0,0,0},
        {0,0,1,0,0,0,0}
    };

    bool visited[7] = {false};

    queue<int> q;

    int start = 0;

    visited[start] = true;
    q.push(start);

    cout << "BFS Traversal: ";

    while (!q.empty()) {

        int vertex = q.front();
        q.pop();

        cout << char(vertex + 'A') << " ";

        for (int i = 0; i < n; i++) {

            if (graph[vertex][i] == 1 &&
                !visited[i]) {

                visited[i] = true;
                q.push(i);
            }
        }
    }

    return 0;
}