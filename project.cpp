#include <iostream>
#include <iomanip>
#include <sstream>
#include <string>
#include <fstream>
#include <vector>
#include "project.h" 

using namespace std;


int main() {
    vector<vector<int>> chart(numRows, vector<int>(numCols, -1));

    ifstream inputFile("input.txt");
    int x, y;
    string symbol;
    
    // Check if the file was opened successfully
    if (!inputFile){
        cout << "Error opening file!" << endl;
        return 1;           
    }
    // Read the input values from the file
    while (inputFile >> x >> symbol >> y) {
        // Process the input value
    
        if (y < numRows && x < numCols){
            chart[y][x] = 1;
        } else {
            cout << "Invalid coordinates: (" << x << ", " << y << ")" << endl;              
        }
    }
    inputFile.close();

    // Print the chart
    for (int r = 0; r < numRows; r++){
        for (int c = 0; c < numCols; c++){
            if (chart[r][c] != -1){
                cout << "X";
            } else {
                cout << " ";
            }
        }
    
        cout << endl;
    }
    return 0;
}