#include <iostream>
using namespace std;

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

void DFS(int vertex) {

    visited[vertex] = true;

    cout << char(vertex + 'A') << " ";

    for (int i = 0; i < 7; i++) {

        if (graph[vertex][i] == 1 &&
            !visited[i]) {

            DFS(i);
        }
    }
}

int main() {

    cout << "DFS Traversal: ";

    DFS(0);

    return 0;
}