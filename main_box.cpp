// Task 02 - Box class
#include "Box.h"

void sortArray(Box* boxArray, const int size)
{
    for (int i = 0; i < size - 1; i++)
    {
        for (int j = 0; j < size - i - 1; j++)
        {
            if (boxArray[j].getVolume() > boxArray[j + 1].getVolume())
            {
                Box temp = boxArray[j];
                boxArray[j] = boxArray[j + 1];
                boxArray[j + 1] = temp;
            }
        }
    }
}

int main()
{
    int size;
    cout << "Enter number of boxes: ";
    cin >> size;

    Box* boxArray = new Box[size];

    for (int i = 0; i < size; i++)
    {
        int l, w, h;
        cout << "Enter length, width, height for box " << i + 1 << ": ";
        cin >> l >> w >> h;
        boxArray[i].setLength(l);
        boxArray[i].setWidth(w);
        boxArray[i].setHeight(h);
    }

    sortArray(boxArray, size);

    cout << "Boxes sorted by volume:" << endl;
    for (int i = 0; i < size; i++)
    {
        cout << boxArray[i].getVolume() << endl;
    }

    delete[] boxArray;

    return 0;
}
