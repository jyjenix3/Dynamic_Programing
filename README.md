# Dynamic_Programing

## 📌 Project Overview

This project solves a digit sum counting problem using **Dynamic Programming (Tabulation)** in C.

The program counts how many integers within a given range have a digit sum equal to a specified target value. Instead of checking every number individually, it uses Digit DP to process digits and store previously calculated results.

## 🎯 Objectives

- Understand Dynamic Programming using the Tabulation method.
- Count numbers with a specific digit sum within a given range.
- Avoid checking every number individually.
- Understand how DP states help solve counting problems efficiently.

## 🛠️ Technologies Used

- **Language:** C
- **Algorithm:** Dynamic Programming (Tabulation)
- **Technique:** Digit DP
- **File Handling:** C File I/O

## ⚙️ How It Works

The program uses a three-dimensional DP table with the following states:

| State | Description |
|---|---|
| `pos` | Current digit position |
| `sum` | Current digit sum |
| `tight` | Tracks whether the current number follows the upper limit |

The algorithm processes each digit and stores the number of ways to reach a particular state.

To count valid numbers within the given range, it uses:

**Answer = F(R) - F(L - 1)**

Here, `F(N)` represents the count of numbers from 0 to N whose digit sum equals the target value.

## 📥 Input Format

The program reads input from a file named `input.txt`.

The file contains three integers:

```text
L R S
```

- `L` = Lower limit
- `R` = Upper limit
- `S` = Target digit sum

**Example:**

```text
1 30 5
```

## 📤 Output

```text
Count: 3
```

The valid numbers are:

- 5 → 5
- 14 → 1 + 4 = 5
- 23 → 2 + 3 = 5

Total count = 3.

## 🧪 Sample Test Cases

**Test Case 1**

Input:
```text
1 30 5
```

Output:
```text
Count: 3
```

**Test Case 2**

Input:
```text
10 50 4
```

Output:
```text
Count: 4
```

## 📊 Complexity Analysis

Let:
- `D` = Number of digits in the upper limit.
- `S` = Target digit sum.

**Time Complexity:**

```text
O(D × S × 2 × 10)
```

Simplified:

```text
O(D × S)
```

**Space Complexity:**

```text
O(D × S × 2)
```

Simplified:

```text
O(D × S)
```

## 💻 How to Run

**Step 1:** Clone the repository.

```bash
git clone YOUR_REPOSITORY_URL
```

**Step 2:** Open the project folder.

**Step 3:** Create an `input.txt` file and provide the input values.

**Step 4:** Compile the C program.

```bash
gcc main.c -o main
```

**Step 5:** Run the program.

```bash
./main
```

For Windows:

```bash
main.exe
```

## 📚 What I Learned

Through this project, I learned how to:

- Apply Dynamic Programming to a counting problem.
- Implement the Tabulation technique in C.
- Understand Digit DP states and transitions.
- Use file handling to read input.
- Analyze time and space complexity.

## 🏁 Conclusion

This project demonstrates how Dynamic Programming can solve a digit sum counting problem efficiently. The Tabulation approach reduces unnecessary calculations by storing intermediate results and provides an effective solution without checking every number individually.
