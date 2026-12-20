
#include <iostream>
#include <algorithm>
using namespace std;

struct Edge
{
    int u, v, w;
};

int parent[10];

int find(int x)
{
    if (parent[x] == x)
        return x;

    return parent[x] = find(parent[x]);
}

void unite(int a, int b)
{
    parent[find(a)] = find(b);
}

int main()
{
    Edge e[10] = {
        {0, 1, 10},
        {0, 2, 6},
        {0, 3, 5},
        {1, 3, 15},
        {2, 3, 4}
    };

    int n = 4, m = 5, cost = 0;

    for (int i = 0; i < n; i++)
        parent[i] = i;

    sort(e, e + m, [](Edge a, Edge b)
    {
        return a.w < b.w;
    });

    cout << "Minimum Spanning Tree:\n";

    for (int i = 0; i < m; i++)
    {
        int u = e[i].u;
        int v = e[i].v;

        if (find(u) != find(v))
        {
            cout << u << " - " << v
                 << " : " << e[i].w << endl;

            unite(u, v);
            cost += e[i].w;
        }
    }

    cout << "Minimum Cost = " << cost;

    return 0;
}
