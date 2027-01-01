# 📘 Linear Equations – Numerical Methods in C

This folder contains C programs that solve **systems of simultaneous linear equations** using direct and iterative numerical methods.

These methods are useful for finding unknown values in mathematical and engineering problems.

## 📚 Methods Covered

### 1. Gauss Elimination

- Converts the augmented matrix into an upper triangular matrix.
- Uses forward elimination to make elements below the main diagonal zero.
- Uses back substitution to find the unknown values.
- **Type:** Direct Method.

### 2. Gauss-Seidel Method

- Finds approximate solutions through repeated calculations.
- Uses the latest calculated values immediately in the next calculations.
- Continues until the required number of iterations is completed.
- **Type:** Iterative Method.

### 3. Jacobi Method

- Finds approximate solutions through repeated calculations.
- Uses the values from the previous iteration to calculate new values.
- **Type:** Iterative Method.

### 4. Gauss Elimination with Partial Pivoting

- Uses Gauss Elimination with an additional row-swapping technique.
- Selects the largest absolute value in the current pivot column.
- Helps reduce numerical errors when choosing a pivot.
- **Type:** Direct Method.

## 💻 Programs

| No. | Method | C Program |
|---|---|---|
| 09 | Gauss Elimination | [09_gauss_elimination(1).c](<09_gauss_elimination(1).c>) |
| 10 | Gauss-Seidel | [10_guass_seidel(1).c](<10_guass_seidel(1).c>) |
| 11 | Jacobi Method | [11_jacobi_method(1).C](<11_jacobi_method(1).C>) |
| 12 | Partial Pivoting | [12_partial_pivoting(1).c](<12_partial_pivoting(1).c>) |

## 🧮 Sample Problem

Solve the following system of linear equations:

\[ 10x+y+z=12 \]

\[ 2x+10y+z=13 \]

\[ 2x+2y+10z=14 \]

**Expected solution:**

\[ x=1,\quad y=1,\quad z=1 \]

### Sample Input – Gauss Elimination

```text
Enter number of equations: 3

Enter the augmented matrix row-wise:
10 1 1 12
2 10 1 13
2 2 10 14
```

### Sample Output

```text
Solution:
x1 = 1.00
x2 = 1.00
x3 = 1.00
```

### Sample Input – Gauss-Seidel

```text
Enter coefficients for equation 1 (a1 b1 c1 d1):
10 1 1 12

Enter coefficients for equation 2 (a2 b2 c2 d2):
2 10 1 13

Enter coefficients for equation 3 (a3 b3 c3 d3):
2 2 10 14

Enter initial guesses (a0 b0 c0):
0 0 0

Enter number of iterations:
5
```

### Sample Output

```text
Final Approximation: a = 1.0000, b = 1.0000, c = 1.0000
```

### Sample Input – Jacobi Method

Use the same equation coefficients and initial guesses as above, with **10 iterations**.

### Sample Output

```text
Final Approximation: a = 1.0000, b = 1.0000, c = 1.0000
```

### Sample Input – Partial Pivoting

```text
Enter number of unknowns: 3

Enter augmented matrix:
10 1 1 12
2 10 1 13
2 2 10 14
```

### Sample Output

```text
Solution:
x1 = 1.0000
x2 = 1.0000
x3 = 1.0000
```

*Note: Sample outputs are rounded. The iterative methods use a fixed number of iterations in these programs.*

## 📊 Comparison of Methods

| Method | Category | Main Technique |
|---|---|---|
| Gauss Elimination | Direct | Forward Elimination and Back Substitution |
| Gauss-Seidel | Iterative | Uses newly calculated values |
| Jacobi | Iterative | Uses previous iteration values |
| Partial Pivoting | Direct | Row Swapping and Elimination |

## 🛠️ Technologies Used

- C Programming Language
- Turbo C / C compiler
- Arrays and Loops
- Numerical Methods

## 🎯 Learning Outcomes

- Understand systems of simultaneous linear equations.
- Learn direct and iterative numerical methods.
- Understand forward elimination and back substitution.
- Compare Gauss-Seidel and Jacobi methods.
- Understand the importance of partial pivoting.

---

**Part of my CONM – Computer Oriented Numerical Methods practical programs.**