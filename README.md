# C++ Projects

A comprehensive collection of C++ programming projects demonstrating data structures, algorithms, object-oriented programming (OOP), and systems programming concepts.

## Overview

This repository contains practical C++ projects including:
- Data structures (Arrays, Lists, Trees, Graphs)
- Sorting and searching algorithms
- Object-oriented programming (OOP)
- Design patterns
- Systems programming
- Performance optimization
- Modern C++ features (C++11/14/17)

## Key Features

✅ **Educational Projects** - Learn core concepts
✅ **Practical Examples** - Real-world implementations
✅ **Performance Analysis** - Time/space complexity
✅ **Modern C++** - Latest language features
✅ **Well-Documented** - Clear comments and explanations
✅ **Best Practices** - Industry standards

## Projects Included

### 1. Data Structures

| Structure | Complexity | File |
|-----------|-----------|------|
| **Array** | O(1) access | array.cpp |
| **Linked List** | O(n) access | linked_list.cpp |
| **Stack** | O(1) push/pop | stack.cpp |
| **Queue** | O(1) enqueue/dequeue | queue.cpp |
| **Binary Search Tree** | O(log n) avg | bst.cpp |
| **Hash Table** | O(1) avg | hash_table.cpp |
| **Graph** | Varies | graph.cpp |
| **Heap** | O(log n) insert | heap.cpp |

### 2. Algorithms

- **Sorting**: Bubble Sort, Quick Sort, Merge Sort, Heap Sort
- **Searching**: Linear Search, Binary Search
- **Graph**: BFS, DFS, Dijkstra, Kruskal, Prim
- **Dynamic Programming**: Fibonacci, Knapsack, Longest Subsequence
- **String**: Pattern matching, Anagrams, Palindromes

### 3. Object-Oriented Programming

- Classes and Objects
- Inheritance
- Polymorphism
- Encapsulation
- Abstraction
- SOLID Principles

### 4. Design Patterns

- Singleton Pattern
- Factory Pattern
- Observer Pattern
- Strategy Pattern
- Decorator Pattern

## Technologies

| Tool | Purpose |
|------|---------|
| **C++** | Programming language |
| **g++** | Compiler |
| **make** | Build tool |
| **GDB** | Debugger |
| **Valgrind** | Memory profiler |
| **CMake** | Build system |

## Prerequisites

```bash
C++ compiler (g++ or clang++)
Linux/macOS/Windows
Basic C++ knowledge
Makefile understanding
```

## Installation

```bash
# Clone repository
git clone https://github.com/MuhammadSaeedAnwar/C-Projects.git
cd C-Projects

# Compile all
make all

# Or compile specific project
make project_name
```

## Project Structure

```
C-Projects/
├── 01_Data_Structures/
│   ├── array.cpp
│   ├── linked_list.cpp
│   ├── stack.cpp
│   ├── queue.cpp
│   ├── binary_search_tree.cpp
│   ├── hash_table.cpp
│   ├── graph.cpp
│   └── heap.cpp
├── 02_Algorithms/
│   ├── sorting/
│   │   ├── bubble_sort.cpp
│   │   ├── quick_sort.cpp
│   │   ├── merge_sort.cpp
│   │   └── heap_sort.cpp
│   ├── searching/
│   │   ├── linear_search.cpp
│   │   └── binary_search.cpp
│   └── graph/
│       ├── bfs.cpp
│       ├── dfs.cpp
│       ├── dijkstra.cpp
│       └── kruskal.cpp
├── 03_OOP/
│   ├── classes.cpp
│   ├── inheritance.cpp
│   ├── polymorphism.cpp
│   └── encapsulation.cpp
├── 04_Design_Patterns/
│   ├── singleton.cpp
│   ├── factory.cpp
│   └── observer.cpp
├── 05_String_Operations/
│   ├── anagrams.cpp
│   ├── palindrome.cpp
│   └── pattern_matching.cpp
├── 06_Dynamic_Programming/
│   ├── fibonacci.cpp
│   ├── knapsack.cpp
│   └── longest_subsequence.cpp
├── Makefile
└── README.md
```

## Compilation Examples

### Simple Compilation

```bash
# Compile single file
g++ -o program program.cpp

# Run program
./program
```

### With Optimization

```bash
# O2 optimization
g++ -O2 -o program program.cpp

# O3 optimization (aggressive)
g++ -O3 -o program program.cpp

# Debug mode
g++ -g -o program program.cpp
```

### Using Makefile

```bash
# Compile all
make

# Clean compiled files
make clean

# Rebuild
make rebuild
```

## Code Examples

### Linked List Implementation

```cpp
#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    
    Node(int val) : data(val), next(nullptr) {}
};

class LinkedList {
private:
    Node* head;
    
public:
    LinkedList() : head(nullptr) {}
    
    void insert(int val) {
        Node* newNode = new Node(val);
        newNode->next = head;
        head = newNode;
    }
    
    void display() {
        Node* current = head;
        while (current) {
            cout << current->data << " -> ";
            current = current->next;
        }
        cout << "NULL\n";
    }
    
    void deleteNode(int val) {
        if (!head) return;
        
        if (head->data == val) {
            Node* temp = head;
            head = head->next;
            delete temp;
            return;
        }
        
        Node* current = head;
        while (current->next && current->next->data != val) {
            current = current->next;
        }
        
        if (current->next) {
            Node* temp = current->next;
            current->next = temp->next;
            delete temp;
        }
    }
    
    ~LinkedList() {
        while (head) {
            Node* temp = head;
            head = head->next;
            delete temp;
        }
    }
};

int main() {
    LinkedList list;
    list.insert(10);
    list.insert(20);
    list.insert(30);
    list.display();  // 30 -> 20 -> 10 -> NULL
    
    list.deleteNode(20);
    list.display();  // 30 -> 10 -> NULL
    
    return 0;
}
```

### Binary Search Tree

```cpp
#include <iostream>
using namespace std;

struct TreeNode {
    int data;
    TreeNode* left;
    TreeNode* right;
    
    TreeNode(int val) : data(val), left(nullptr), right(nullptr) {}
};

class BST {
private:
    TreeNode* root;
    
    TreeNode* insert(TreeNode* node, int val) {
        if (!node) {
            return new TreeNode(val);
        }
        
        if (val < node->data) {
            node->left = insert(node->left, val);
        } else if (val > node->data) {
            node->right = insert(node->right, val);
        }
        
        return node;
    }
    
    void inorder(TreeNode* node) {
        if (!node) return;
        inorder(node->left);
        cout << node->data << " ";
        inorder(node->right);
    }
    
public:
    BST() : root(nullptr) {}
    
    void insert(int val) {
        root = insert(root, val);
    }
    
    void inorder() {
        inorder(root);
        cout << "\n";
    }
};

int main() {
    BST bst;
    bst.insert(50);
    bst.insert(30);
    bst.insert(70);
    bst.insert(20);
    bst.insert(40);
    
    bst.inorder();  // 20 30 40 50 70
    
    return 0;
}
```

### Sorting Algorithms

```cpp
// Quick Sort
void quickSort(vector<int>& arr, int low, int high) {
    if (low < high) {
        int pivot = partition(arr, low, high);
        quickSort(arr, low, pivot - 1);
        quickSort(arr, pivot + 1, high);
    }
}

// Merge Sort
void mergeSort(vector<int>& arr, int low, int high) {
    if (low < high) {
        int mid = low + (high - low) / 2;
        mergeSort(arr, low, mid);
        mergeSort(arr, mid + 1, high);
        merge(arr, low, mid, high);
    }
}
```

## Complexity Analysis

### Time Complexity

| Operation | Array | Linked List | BST | Hash Table |
|-----------|-------|-------------|-----|-----------|
| **Search** | O(n) | O(n) | O(log n) | O(1) |
| **Insert** | O(n) | O(1) | O(log n) | O(1) |
| **Delete** | O(n) | O(n) | O(log n) | O(1) |
| **Access** | O(1) | O(n) | O(log n) | O(1) |

### Space Complexity

- **Array**: O(n)
- **Linked List**: O(n)
- **Stack**: O(n)
- **Queue**: O(n)
- **Hash Table**: O(n)

## Memory Management

### Dynamic Allocation

```cpp
// Allocate memory
int* ptr = new int;
int* arr = new int[100];

// Use memory
*ptr = 42;
arr[0] = 10;

// Deallocate
delete ptr;
delete[] arr;
```

### Smart Pointers (Modern C++)

```cpp
#include <memory>

// Unique pointer
unique_ptr<int> ptr1(new int(42));

// Shared pointer
shared_ptr<int> ptr2 = make_shared<int>(42);

// Automatic cleanup!
```

## Debugging

```bash
# Compile with debug symbols
g++ -g -o program program.cpp

# Run with GDB
gdb ./program

# GDB commands
(gdb) run
(gdb) break main
(gdb) step
(gdb) print variable
(gdb) continue
```

## Performance Profiling

```bash
# Check memory leaks
valgrind --leak-check=full ./program

# Profile execution
g++ -pg -o program program.cpp
./program
gprof program gmon.out
```

## Best Practices

✅ **Memory Management** - Allocate and deallocate properly
✅ **Error Handling** - Check return values
✅ **Const Correctness** - Use const appropriately
✅ **RAII** - Resource Acquisition Is Initialization
✅ **Modern C++** - Use C++11/14/17 features
✅ **Code Organization** - Separate headers and implementation
✅ **Documentation** - Comment complex code

## Common Pitfalls

❌ **Memory Leaks** - Always deallocate
❌ **Buffer Overflow** - Check array bounds
❌ **Uninitialized Variables** - Initialize before use
❌ **Dangling Pointers** - Don't use deleted memory
❌ **Off-by-One Errors** - Careful with loops
❌ **Type Overflow** - Use appropriate data types

## Resources

- [cppreference.com](https://en.cppreference.com/)
- [C++ Standard](https://isocpp.org/std/)
- [GeeksforGeeks C++](https://www.geeksforgeeks.org/c-plus-plus/)
- [LeetCode](https://leetcode.com/) - Practice problems

## Contributing

1. Fork repository
2. Add new project
3. Include test cases
4. Document code
5. Submit Pull Request

## License

MIT License - See LICENSE file

## Author

**Muhammad Saeed Anwar**
- GitHub: [@MuhammadSaeedAnwar](https://github.com/MuhammadSaeedAnwar)
- Email: malik.saed555@gmail.com

---

**Status**: Active  
**Last Updated**: 2026  
**Language**: C++ (C++11/14/17)  
**License**: MIT
