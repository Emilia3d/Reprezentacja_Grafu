#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>

using namespace std;

int main()
{
    vector<vector<int> > Tab;
    int n;

    srand(time(NULL));

    cout << "n = ";
    cin >> n;

    Tab.resize(n);

    for (int i = 0; i < Tab.size(); i++)
        Tab[i].resize(i + 1);

    for (int i = 0; i < Tab.size (); i++)
        for (int j = 0; j < Tab[i].size(); j++)
            Tab[i][j] = rand() % 1000;

    for (int i = 0; i < Tab.size(); i++)
    {
        for (int j = 0; j < Tab[i].size(); j++)
            cout << Tab[i][j] << " ";

        cout << endl;
    }


    return 0;
}