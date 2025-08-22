#include <iostream>
#include <vector>

using namespace std;

class matrix {
    int n;
    vector<vector<int>> m;

public:
    matrix(int size): n(size), m(size, vector<int>(size, 0)) {}

    void fill(bool orientation) {
        int num = 1;
        int top = 0, bottom = n - 1;
        int left = 0, right = n - 1;

        while (top <= bottom && left <= right) {
            if (orientation) {
                for (int j = left; j <= right; j++)
                    m[top][j] = num++;
                top++;

                for (int i = top; i <= bottom; i++)
                    m[i][right] = num++;
                right--;

                for (int j = right; j >= left; j--)
                    m[bottom][j] = num++;
                bottom--;

                for (int i = bottom; i >= top; i--)
                    m[i][left] = num++;
                left++;
            }
            else {
                for (int i = top; i <= bottom; i++)
                    m[i][left] = num++;
                left++;

                for (int j = left; j <= right; j++)
                    m[bottom][j] = num++;
                bottom--;

                for (int i = bottom; i >= top; i--)
                    m[i][right] = num++;
                right--;

                for (int j = right; j >= left; j--)
                    m[top][j] = num++;
                top++;
            }
        }
    }

    void print() {
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++)
                cout << m[i][j] << "\t";
            cout << "\n";
        }
    }
};

int main() {
    srand(time(NULL));

    int n = rand() % 8 + 3;
    bool orientation = rand() % 2;

    matrix mtrx(n);
    mtrx.fill(orientation);
    mtrx.print();

    return 0;
}
