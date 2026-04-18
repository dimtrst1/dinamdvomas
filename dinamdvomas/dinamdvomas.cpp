#include <iostream>
using namespace std;

void sortrow(int* row, int size)
{
    for (int i = 0; i < size - 1; i++)
    {
        for (int j = 0; j < size - i - 1; j++)
        {
            if (row[j] > row[j + 1])
            {
                int temp = row[j];
                row[j] = row[j + 1];
                row[j + 1] = temp;

            }
        }
    }
}

void printarr(int** arr, int students, int marks)
{
    for (int i = 0; i < students; i++)
    {
        for (int j = 0; j < marks; j++)
        {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
}

int findbeststudents(int** arr, int students, int marks)
{
    int bestindex = 0; 
    double bestavg = 0; 

    for (int i = 0; i < students; i++)
    {
        int sum = 0;

        for (int j = 0; j < marks; j++)
        {
            sum += arr[i][j];
        }

        double avg = (double)sum / marks;

        if (i == 0 || avg > bestavg)
        {
            bestavg = avg;
            bestindex = i;
        }
    }

    return bestindex;
}

int main()
{
    srand(time(0));

    int students; 
    int marks;

    cout << "Enter number of students: ";
    cin >> students; 

    cout << "Enter number of marks: ";
    cin >> marks;

    int** arr = new int* [students];
    for (int i = 0; i < students; i++)
    {
        arr[i] = new int[marks];
    }

    for (int i = 0; i < students; i++)
    {
        for (int j = 0; j < marks; j++)
        {
            arr[i][j] = rand() % 12 + 1;
        }
    }

    cout << "\nOriginal array: \n";
    printarr(arr, students, marks);

    for (int i = 0; i < students; i++)
    {
        sortrow(arr[i], marks);
    }

    cout << "\nSorted array: \n";
    printarr(arr, students, marks);

    int beststudent = findbeststudents(arr, students, marks);
    cout << "\nBest student index: " << beststudent << endl;
    cout << "Best student number: " << beststudent + 1 << endl;

    for (int i = 0; i < students; i++)
    {
        delete[] arr[i];
    }

    delete[] arr;
}

