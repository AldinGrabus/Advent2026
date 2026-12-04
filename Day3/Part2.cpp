#include <iostream>
#include <fstream>
#include <unordered_map>
#include <string>
using namespace std;

int main() {
    vector<string> mtx;
    ifstream in("input.txt");
    int rez = 0;
    while (true) {
        string row;

        getline(in, row);
        if (!in) {
            break;
        }
        mtx.push_back(move(row));
    }

    int cnt = 0;
    for (int i = 0; i < mtx.size(); ++i) {
        for (int j = 0; j < mtx[i].size(); ++j) {
            if (mtx[i][j] == '#') {
                for (int k = i; k < mtx.size(); ++k) {
                    for (int l = j + 1; l < mtx[k].size(); ++l) {
                        if (mtx[k][l] == '#') {
                            int x1 = l, x0 = j;
                            int y1 = k, y0 = i;
                            int dx = x1 - x0;
                            int dy = y1 - y0;

                            int x3 = x1 - dy;
                            int y3 = y1 + dx;
                            int x2 = x0 - dy;
                            int y2 = y0 + dx;

                            if (x3 < 0 or x3 >= mtx[i].size() or y3 < 0 or y3 >= mtx.size() or
                                x2 < 0 or x2 >= mtx[i].size() or y2 < 0 or y2 >= mtx.size()) {
                                continue;
                            }

                            if (mtx[y3][x3] == '#' and mtx[y2][x2] == '#') {
                                cnt += 1;
                            }
                        }
                    }
                }
            }
        }
    }
    cout << cnt << endl;
    return 0;
}
