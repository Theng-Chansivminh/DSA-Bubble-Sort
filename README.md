# Generic Array Menu

This C++ console program demonstrates basic array operations and Bubble Sort using templates.

The program can store:

- `int`
- `float`
- `string`

The array has a fixed capacity of 100 elements.

## Features

- Enter the number of elements to store when the program starts
- Insert a value at a valid position
- Delete a value from a specific position
- Display all stored elements
- Search for a value
- Find the first matching index
- Find every matching index
- Sort elements in ascending order
- Sort elements in descending order
- Print the array after each Bubble Sort round

## Requirements

- A C++ compiler that supports C++11 or newer
- G++ is recommended

## Build and Run

Open a terminal in the `Quiz` directory.

### Windows

```bash
g++ homework.cpp -o homework.exe
homework.exe
```

### Linux or macOS

```bash
g++ homework.cpp -o homework
./homework
```

## How to Use

1. Choose the data type:

```text
1. int
2. float
3. string
```

2. Enter the number of elements to store, from 1 to 100.
3. Enter each element.
4. Select an operation from the menu.

```text
---Array Menu---
1. Insert
2. Delete
3. Display
4. Search
5. Bubble Sort (Ascending)
6. Bubble Sort (Descending)
7. Exit
```

## Array Operations

### Insert

Enter a position and value. Valid positions range from `0` to `count_index + 1`.

Example with three elements:

```text
Current array: [10, 20, 30]
Insert 15 at position 1
Result: [10, 15, 20, 30]
```

### Delete

Enter the position of the element to remove. Valid positions range from `0` to `count_index`.

Example:

```text
Current array: [10, 20, 30]
Delete position 1
Result: [10, 30]
```

### Search

Enter a value to search for.

The program prints:

1. The first matching index, or `-1` when not found
2. A list containing every matching index

Example:

```text
Array: [10, 20, 10, 30]
Search: 10
First index: 0
All indexes: [0, 2]
```

## Bubble Sort

Bubble Sort compares neighboring elements and swaps values that are in the wrong position.

Ascending sort uses:

```cpp
arr[j] > arr[j + 1]
```

Descending sort uses:

```cpp
arr[j] < arr[j + 1]
```

After every sorting round, the program displays the current array.

## Program Structure

| Component                | Purpose                                          |
| ------------------------ | ------------------------------------------------ |
| `count_index`            | Stores the index of the last array element       |
| `display(arr)`           | Prints the complete array                        |
| `insert(arr)`            | Inserts a value at a position                    |
| `delete_array(arr)`      | Deletes a value at a position                    |
| `search(arr)`            | Finds the first and all matching indexes         |
| `bubble_ascending(arr)`  | Sorts the array in ascending order               |
| `bubble_descending(arr)` | Sorts the array in descending order              |
| `array_menu<T>()`        | Runs the menu for a selected data type           |
| `main()`                 | Lets the user select `int`, `float`, or `string` |

## Complexity

| Operation   | Average Time Complexity |
| ----------- | ----------------------- |
| Display     | O(n)                    |
| Insert      | O(n)                    |
| Delete      | O(n)                    |
| Search      | O(n)                    |
| Bubble Sort | O(n²)                   |
