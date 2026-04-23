#include <iostream>
#include <iomanip>
#include <cstring>
using namespace std;


void print_seat(int **seat, int row, int col) {
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            cout << setfill('0') << setw(2) << seat[i][j];
            if (j < col - 1) cout << " ";
        }
        cout << endl;
    }
}

int main() {
    const int ROW = 10;
    const int COL = 10;

    
    int **seat = new int*[ROW];
    for (int i = 0; i < ROW; i++) {
        seat[i] = new int[COL];
    }

    
    for (int i = 0; i < ROW; i++) {
        memset(seat[i], 0, COL * sizeof(int));
    }

    
    seat[0][0] = 11;
    seat[0][3] = 24;
    seat[1][1] = 35;
    seat[2][5] = 47;
    seat[3][3] = 58;
    seat[4][9] = 69;
    seat[5][0] = 70;
    seat[5][5] = 81;
    seat[5][9] = 92;
    seat[6][4] = 13;
    seat[7][7] = 26;
    seat[8][2] = 39;
    seat[9][9] = 44;

    
    cout << "[Original Seat Map]" << endl;
    print_seat(seat, ROW, COL);
    cout << endl;

    
    int **backup = new int*[ROW];
    for (int i = 0; i < ROW; i++) {
        backup[i] = new int[COL];
    }

    
    for (int i = 0; i < ROW; i++) {
        memcpy(backup[i], seat[i], COL * sizeof(int));
    }

    cout << "[Backup Seat Map]" << endl;
    print_seat(backup, ROW, COL);
    cout << endl;

    
    memset(seat[5], 0, COL * sizeof(int));

    cout << "[Original Seat Map After Clearing Row 5]" << endl;
    print_seat(seat, ROW, COL);
    cout << endl;

    cout << "[Backup Seat Map After Original Was Modified]" << endl;
    print_seat(backup, ROW, COL);
    cout << endl;

    
    int maxCount = 0;
    int maxRow = 0;

    for (int i = 0; i < ROW; i++) {
        int count = 0;
        for (int j = 0; j < COL; j++) {
            if (backup[i][j] != 0) {
                count++;
            }
        }
        if (count > maxCount) {
            maxCount = count;
            maxRow = i;
        }
    }

    cout << "[Row With Most Assigned Seats]" << endl;
    cout << "Row: " << maxRow << endl;
    cout << "Count: " << maxCount << endl;
    cout << endl;

    
    for (int i = 0; i < ROW; i++) {
        delete[] seat[i];
        delete[] backup[i];
    }
    delete[] seat;
    delete[] backup;

    cout << "All memory released successfully!" << endl;

    return 0;
}
