#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int rows, cols;  //Creating row and columns//

    cout << "Enter number of rows: ";
    cin >> rows;
    cout << "Enter number of columns: ";
    cin >> cols;

    //New 2D vector created//
    vector<vector<int>> matrix(rows, vector<int>(cols));


    //Taking input into vector from user via nested loop//
    cout << "Enter all values row by row:" << endl;
    for (int i=0; i<rows; i++)
    {
        cout << "Row " << i << ": ";
        for (int j=0; j<cols; j++)
        {
            cin >> matrix[i][j];
        }
    }

    //Printing the vector in matrix format//
    cout << "\nMatrix:" << endl;
    for (int i=0; i<rows; i++)
    {
        for (int j=0; j<cols; j++)
        {
            cout << matrix[i][j] << "\t";
        }
        cout << endl;
    }
    return 0;
}

