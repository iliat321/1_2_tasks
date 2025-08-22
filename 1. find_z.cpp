#include <vector>

using namespace std;

vector<vector<int>> find_z(int*** mtrx, int l, int m, int n, int z) {
	vector<vector<int>> res;

	for (int i = 0; i < l; i++)
		for (int j = 0; j < m; j++)
			for (int k = 0; k < n; k++)
				if (mtrx[i][j][k] == z)
					res.push_back({i, j, k});

	return res;
}