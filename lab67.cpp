#include <iostream>
#include <vector>

using namespace std;

void printMatrices(vector<vector<int>>& m) {
    if (m.empty()) {
        cout << "matrix is empty " << endl;
        return;
    }
    for (auto& row : m) {
        for (auto& col : row) {
            cout << col << " ";
        }
        cout << endl;
    }
}

vector<vector<int>> addMatrices (vector<vector<int>>& m1, vector<vector<int>>& m2) {
    if (m1.size() != m2.size() || m1[0].size() != m2[0].size()) {
        cout << "dimensions are not identical " << endl;
        return{};
    }

    vector<vector<int>> sum(m1.size(), vector<int>(m1[0].size(), 0));
    for (int row = 0;row < m1.size();++row) {
        for (int col = 0;col < m1[0].size();++col) {
            sum[row][col] = m1[row][col] + m2[row][col];
        }
    }
    return sum;
}

int main()
{
    vector<vector<int>> martix1 = {
        {2,5,8},
        {8,3,4},
        {9,3,2}
    };
    vector<vector<int>> martix2 = {
        {5,2,1},
        {3,0,4},
        {6,1,7}
    };
    vector<vector<int>> result;

    cout << "Matrix1 : " << endl ;
    printMatrices(martix1);

	cout << "Matrix2 : " << endl;
	printMatrices(martix2);

    result = addMatrices(martix1, martix2);

    cout << "sum of 2 matrices : " << endl;
    printMatrices(result);

    return 0;
}