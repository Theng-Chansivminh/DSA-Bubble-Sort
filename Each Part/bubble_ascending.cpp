template <class T>
void bubble_descending(T arr[])
{
    T temp;
    int pass = 1;
    for (int i = count_index; i > 0; i--)
    {
        for (int j = 0; j < i; j++)
        {
            if (arr[j] < arr[j + 1])
            {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
        cout << "Round " << pass++ << ": ";
        display(arr);
    }
}