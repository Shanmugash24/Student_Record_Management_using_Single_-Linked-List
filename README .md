# Student Record Management using Singly Linked List (C)

A menu-driven C program that stores student records (roll number, name, mark) in a singly linked list. It supports adding, deleting, sorting, reversing, displaying, and saving records to a file.

## Project Structure

| File | Purpose |
|------|---------|
| `SLL_work.c` | `main()` with the menu loop |
| `header.h` | Structure definition and function prototypes |
| `add_node_fun.c` | Add at beginning, end, and sorted (middle) position |
| `all_disp.c` | Count, display, reverse display (loop and recursion), Armstrong roll number search |
| `modify_SLL.c` | Delete all, delete node, sort, reverse links |
| `file_SLL.c` | Save records to file and read them back |
| `data_SLL.txt` | Saved records (created by the program) |
| `Makefile` | Builds the single executable |

## Data Structure

```c
typedef struct student
{
    int Roll_no;
    char Name[20];
    float mark;
    struct student *nxt;
} SLL;
```

## Build and Run

```bash
make
./sll_work
```

To remove the executable:

```bash
make clean
```

Requires `gcc` or `cc` and `make`.

## Menu Options

| Option | Action |
|--------|--------|
| 1 | Add node at beginning |
| 2 | Add node at end |
| 3 | Add node in sorted position (by roll number) |
| 4 | Display all records |
| 5 | Count nodes |
| 6 | Save records to `data_SLL.txt` |
| 7 | Read and print records from `data_SLL.txt` |
| 8 | Delete all records |
| 9 | Delete a node by roll number |
| 10 | Sort records by roll number |
| 11 | Print in reverse (using loops) |
| 12 | Print using recursion |
| 13 | Print in reverse using recursion |
| 14 | Reverse the list by relinking nodes |
| 15 | Exit |

## Sample Input

```
enter Rollnumber name mark
12 shanmugash 2323
```

Name must be a single word (no spaces), up to 19 characters.

## Concepts Covered

- Dynamic memory allocation (`malloc`)
- Pointer to pointer (`SLL **`) for head updates
- Linked list insertion, deletion, sorting, and reversal
- Recursion on linked lists
- File handling (`fopen`, `fprintf`, `fscanf`)
- Multi-file C project with a header and Makefile

## Author

Shanmugash
