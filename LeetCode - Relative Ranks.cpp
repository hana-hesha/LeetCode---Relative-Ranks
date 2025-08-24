#include <iostream>
#include <string>
using namespace std;

int main() {
    int n;
    cin >> n;
    int score[10000];

    for (int i = 0; i < n; i++) {
        cin >> score[i];
    }

    for (int i = 0; i < n; i++) {
        int rank = 1;
        for (int j = 0; j < n; j++) {
            if (score[j] > score[i]) {
                rank++;
            }
        }

        if (rank == 1) cout << "Gold Medal ";
        else if (rank == 2) cout << "Silver Medal ";
        else if (rank == 3) cout << "Bronze Medal ";
        else cout << rank << " ";
    }

    return 0;
}
