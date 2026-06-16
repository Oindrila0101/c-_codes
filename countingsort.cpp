#include<iostream>
using namespace std;

int main()
{
    int n;
    cout << "Enter the array size: ";
    cin >> n;

    int array[n];
    cout << "Enter the elements of the array: ";
    for(int i = 0; i < n; i++)
    {
        cin >> array[i];
    }

    int max = 0;
    for(int i = 0; i < n; i++)
    {
        if(array[i] > max)
        {
            max = array[i];
        }
    }

    int count[max + 1] = {0};
    for(int i = 0; i < n; i++)
    {
        count[array[i]]++;
    }

    int j = 0;
    for(int i = 0; i <= max; i++)
    {
        while(count[i]-- )
        {
            array[j++] = i;
        }
    }

    cout << "Sorted array: ";
    for(int i = 0; i < n; i++)
    {
        cout << array[i] << " ";
    }
    cout << endl;

    return 0;
}