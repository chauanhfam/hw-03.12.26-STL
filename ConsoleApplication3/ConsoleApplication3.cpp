#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void printVector(const vector<int>& v)
{
    for (int x : v)
    {
        cout << x << " ";
    }
    cout << endl;
}

vector<int> createVector(int size)
{
    vector<int> v;
    for (int i = 0; i < size; i++)
    {
        v.push_back(rand() % 101 - 50);
    }
    return v;
}

int main()
{
    srand(time(0));
    cout << "1. Insert six zeros:" << endl;
    vector<int> v1 = createVector(10);
    printVector(v1);

    v1.insert(v1.begin() + v1.size() / 2, 6, 0);
    printVector(v1);

    cout << "\n2. Delete the second half:" << endl;
    vector<int> v2 = createVector(10);
    printVector(v2);

    v2.erase(v2.begin() + v2.size() / 2, v2.end());
    printVector(v2);

    cout << "\n3. Find maximum element:" << endl;
    vector<int> v3 = createVector(10);
    printVector(v3);
    int maxElement = *max_element(v3.begin(), v3.end());
    cout << "Maximum element: " << maxElement << endl;

    cout << "\n4. Replace elements in two halves:" << endl;
    vector<int> v4 = createVector(10);
    printVector(v4);

    int middle = v4.size() / 2;
    replace_if(v4.begin(), v4.begin() + middle, [](int x) { return x < 0; }, -1);
    replace_if(v4.begin() + middle, v4.end(), [](int x) { return x > 0; }, 1);
    printVector(v4);

    cout << "\n5. Delete even elements in the first half:" << endl;
    vector<int> v5 = createVector(10);
    printVector(v5);
    int middle5 = v5.size() / 2;
    auto newEnd = remove_if(v5.begin(), v5.begin() + middle5, [](int x) { return x % 2 == 0; });
    v5.erase(newEnd, v5.begin() + middle5);
    printVector(v5);

    cout << "\n6. Delete the second zero:" << endl;
    vector<int> v6 = createVector(10);
    v6[2] = 0;
    v6[7] = 0;
    printVector(v6);
    auto firstZero = find(v6.begin(), v6.end(), 0);

    if (firstZero != v6.end())
    {
        auto secondZero = find(firstZero + 1, v6.end(), 0);
        if (secondZero != v6.end())
        {
            v6.erase(secondZero);
            cout << "Second zero was deleted." << endl;
        }
        else
        {
            cout << "There are less than two zeros." << endl;
        }
    }
    else
    {
        cout << "There are less than two zeros." << endl;
    }
    printVector(v6);
    return 0;
}
