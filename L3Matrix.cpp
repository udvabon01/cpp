
#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "Enter number of vertices: ";
    cin >> n;

    int a[20][20], degree[20], color[20] = {0};
    int vertex[20];

    cout << "Enter adjacency matrix:\n";
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            cin >> a[i][j];
        }
    }

    // Calculate degree of each vertex
    for(int i = 0; i < n; i++)
    {
        degree[i] = 0;
        vertex[i] = i;

        for(int j = 0; j < n; j++)
        {
            degree[i] += a[i][j];
        }
    }

    // Sort vertices in descending order of degree
    for(int i = 0; i < n - 1; i++)
    {
        for(int j = i + 1; j < n; j++)
        {
            if(degree[vertex[i]] < degree[vertex[j]])
            {
                int temp = vertex[i];
                vertex[i] = vertex[j];
                vertex[j] = temp;
            }
        }
    }

    // Apply Welch-Powell algorithm
    int c = 0;

    for(int i = 0; i < n; i++)
    {
        if(color[vertex[i]] == 0)
        {
            c++;
            color[vertex[i]] = c;

            for(int j = i + 1; j < n; j++)
            {
                if(color[vertex[j]] == 0)
                {
                    int flag = 1;

                    for(int k = 0; k < n; k++)
                    {
                        if(a[vertex[j]][k] == 1 &&
                           color[k] == c)
                        {
                            flag = 0;
                            break;
                        }
                    }

                    if(flag == 1)
                    {
                        color[vertex[j]] = c;
                    }
                }
            }
        }
    }

    cout << "\nVertex\tDegree\tColor\n";

    for(int i = 0; i < n; i++)
    {
        cout << vertex[i] + 1 << "\t"
             << degree[vertex[i]] << "\t"
             << color[vertex[i]] << endl;
    }

    cout << "\nTotal number of colors used: " << c << endl;

    return 0;
}
