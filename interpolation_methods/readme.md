# 📘 Interpolation Methods in C

> A collection of C programs implementing interpolation techniques to estimate unknown values from known data points.

## 📌 What is Interpolation?

Interpolation is a numerical technique used to estimate an unknown value **between two or more known data points**.

### 💡 Why Do We Need It?

- To find missing values in a dataset.
- To estimate values between known observations.
- To approximate mathematical functions.
- To analyse data when exact values are unavailable.

---

## 📚 Methods Implemented

### 1. Newton Backward Interpolation

**What is it?**

A numerical method that uses backward differences to estimate unknown values.

**Why is it useful?**

It is best suited for estimating values near the end of an equally spaced data table.

**Key Concept:** Backward Difference Table.

### 2. Newton Forward Interpolation

**What is it?**

A numerical method that uses forward differences to construct an interpolation polynomial.

**Why is it useful?**

It is best suited for estimating values near the beginning of an equally spaced data table.

**Key Concept:** Forward Difference Table.

### 3. Lagrange Interpolation

**What is it?**

A polynomial interpolation method that uses Lagrange basis polynomials to estimate unknown values.

**Why is it useful?**

It works with both equally and unequally spaced data points without requiring a difference table.

**Key Concept:** Lagrange Basis Polynomial.

### 4. Linear Interpolation

**What is it?**

A simple interpolation technique that estimates an unknown value using two known data points and a straight-line relationship.

**Why is it useful?**

It provides a quick and simple estimate when the required value lies between two known points.

**Key Concept:** Straight-Line Interpolation.

---

## 📂 Programs

| No. | Method | Source Code |
|---|---|---|
| 01 | Newton Backward | [View Code](01_backward_interpolation.c) |
| 02 | Newton Forward | [View Code](02_forward_interpolation.c) |
| 03 | Lagrange | [View Code](03_lagrange_interpolation.c) |
| 04 | Linear Interpolation | [View Code](04_linear_interpolation.c) |

---

## 💻 Sample Input & Output

### 01. Newton Backward Interpolation

**Sample Input:**

```text
Enter the number of data points: 4
Enter value of X data point
0 1 2 3
Enter a value of y
1 2 5 10
enter a interpolate value of X:
2.5
```

**Output:**

```text
interpolate value for X:2.50 == 7.25
```

### 02. Newton Forward Interpolation

**Sample Input:**

```text
Enter the number of data points: 4
Enter value of X data point
0 1 2 3
Enter a value of y
1 2 5 10
enter a interpolate value of X:
2.5
```

**Output:**

```text
interpolate value for X:2.50 == 7.25
```

### 03. Lagrange Interpolation

**Sample Input:**

```text
enter total values:
4
enter a value of X and Y:
0 1
enter a value of X and Y:
1 2
enter a value of X and Y:
2 5
enter a value of X and Y:
3 10
enter a value ofx:
2.5
```

**Output:**

```text
interpoation value of 2.50=7.25
```

### 04. Linear Interpolation

**Sample Input:**

```text
enter value of x0 y0
1 2
enter a value of x1,y1
3 6
enter a value of X to find y
2
```

**Output:**

```text
result:2.00=4.00
```

---

## 📊 Quick Comparison

| Method | Data Points | Best Used For |
|---|---|---|
| Newton Forward | Multiple | Near beginning |
| Newton Backward | Multiple | Near end |
| Lagrange | Multiple | Equal or unequal spacing |
| Linear | Two | Straight-line estimation |

---

## 🛠️ Technologies Used

- **Programming Language:** C
- **Compiler:** Turbo C
- **Subject:** Computer Oriented Numerical Methods (CONM)

## 🎯 Learning Outcomes

- Understand different interpolation techniques.
- Apply numerical formulas using C programming.
- Calculate unknown values from given data.
- Understand forward, backward and divided differences.

---

**Author:** Jiya Vishwanath

**Repository:** CONM – Numerical Methods in C
