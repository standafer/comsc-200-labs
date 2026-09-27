#include <iostream>
#include <iomanip>

const int ROWS = 4;
const int COLS = 5;

int getTotal(const int array[][COLS], int rowCount)
{
    int total = 0;

    // comment 1: nested for loop to iterate through each row and column of the 2D array
    for (int row = 0; row < rowCount; row++)
        for (int col = 0; col < COLS; col++)
            total += array[row][col];

    return total;
}

double getAverage(const int array[][COLS], int rowCount)
{
    int elementCount = rowCount * COLS;

    // comment 2: needed to cast the total to double to avoid integer division
    // return the average by dividing the total by the number of elements
    return static_cast<double>(getTotal(array, rowCount)) / elementCount;
}

int getRowTotal(const int array[][COLS], int rowIndex)
{
    int rowTotal = 0;

    // comment 3: iterate through the specified row and sum its elements
    for (int col = 0; col < COLS; col++)
        rowTotal += array[rowIndex][col];

    return rowTotal;
}

int getColumnTotal(const int array[][COLS], int columnIndex, int rowCount)
{
    int columnTotal = 0;

    // comment 4: iterate through the specified column (unlike previous which is rows) and sum its element
    for (int row = 0; row < rowCount; row++)
        columnTotal += array[row][columnIndex];

    return columnTotal;
}

int getHighestInRow(const int array[][COLS], int rowIndex)
{
    int highest = array[rowIndex][0];

    // comment 5: iterate through the specified row and find the highest value
    for (int col = 1; col < COLS; col++)
        if (array[rowIndex][col] > highest)
            highest = array[rowIndex][col];

    return highest;
}

int getLowestInRow(const int array[][COLS], int rowIndex)
{
    int lowest = array[rowIndex][0];

    // comment 6: iterate through the specified row and find the lowest value
    for (int col = 1; col < COLS; col++)
        if (array[rowIndex][col] < lowest)
            lowest = array[rowIndex][col];

    return lowest;
}

int main()
{
    // comment 7: initialize a 2D array with predefined values
    int testArray[ROWS][COLS] =
                    { { 42, 17, 99,  3, 17 },
                      {  8, 99, 23, 56,  1 },
                      { 74,  5, 31, 31, 68 },
                      { 12, 90,  2, 999, 45 } };

    // comment 8: define the row and column to report on
    const int reportedRow = 2;
    const int reportedColumn = 2;


    // comment 9: output the total of all elements in the array
    std::cout << "The total of the array elements is "
              << getTotal(testArray, ROWS) << std::endl;

    std::cout << "The average value of an element is "
              << getAverage(testArray, ROWS) << std::endl;

    std::cout << "The total of row 0 is "
              << getRowTotal(testArray, 0) << std::endl;

    std::cout << "The total of col " << reportedColumn << " is "
              << getColumnTotal(testArray, reportedColumn, ROWS) << std::endl;

    std::cout << "The highest value in row " << reportedRow << " is "
              << getHighestInRow(testArray, reportedRow) << std::endl;

    std::cout << "The lowest value in row " << reportedRow << " is "
              << getLowestInRow(testArray, reportedRow) << std::endl;

    // comment 10: return 0 to indicate successful completion (optional in C++ main function)
    return 0;
}