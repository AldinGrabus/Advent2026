#include <iostream>
#include <fstream>
#include <algorithm>
#include <unordered_map>

using namespace std;

int main()
{
    ifstream in("input.txt");
    vector<int> inp;
    while (true) {
        int input;
        in >> input;
        if (!in)break;
        inp.push_back(input);
    }
    unordered_map<int, int> count;
    for (int num : inp) {
        count[num]++;
    }
    vector<pair<int, int>> arr;
    for (const auto& p : count) {
        arr.push_back({ p.second, p.first });
    }
    sort(arr.rbegin(), arr.rend());
    int res = 1;
    for (int i = arr.size()-1; i >= arr.size()-3; i--) {
        res *= arr[i].second;
    }
    cout << res << endl;
    return 0;
}
