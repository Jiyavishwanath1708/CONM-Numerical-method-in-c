# 📘 Root Finding Methods in C

> A collection of C programs implementing numerical techniques to find approximate roots of mathematical equations.

## 📌 What is Root Finding?

Root Finding is a numerical technique used to find the value of `x` for which a function becomes zero.

In simple words, it helps us solve equations when finding the exact root is difficult.

### 💡 Why Do We Need It?

- To find solutions of mathematical equations.
- To calculate approximate roots when exact solutions are difficult.
- To solve nonlinear equations.
- To support scientific and engineering calculations.

---

## 📚 Methods Implemented

### 1. Bisection Method

**What is it?**

A numerical method that repeatedly divides an interval into two equal parts to find a root.

**Why is it useful?**

It is simple, reliable and helps find a root when the function changes sign between two endpoints.

**Key Concept:** Interval Halving.

### 2. Newton-Raphson Method

**What is it?**

An iterative method that uses a function and its derivative to calculate an approximate root.

**Why is it useful?**

It can reach a root quickly when a suitable starting value is selected.

**Key Concept:** Derivatives and Tangents.

### 3. Secant Method

**What is it?**

An iterative method that uses two previous approximations to calculate the next approximate root.

**Why is it useful?**

It finds roots without requiring the derivative of a function.

**Key Concept:** Secant Line.

### 4. Regula Falsi Method

**What is it?**

A numerical method that uses a straight line between two points to estimate the root.

**Why is it useful?**

It improves the root estimate while keeping an interval that contains a sign change.

**Key Concept:** False Position.

---

## 📂 Programs

| No. | Method | Source Code |
|---|---|---|
| 01 | Bisection | [View Code](05_bisection.c) |
| 02 | Newton-Raphson | [View Code](06_newton_raphson.c) |
| 03 | Secant | [View Code](07_secant.c) |
| 04 | Regula Falsi | [View Code](08_regula_falsi.c) |

---

## 💻 Sample Input & Output

### 01. Bisection Method

**Equation:** x² - 3 = 0

**Sample Input:**
```text
Enter values of x0 and x1: 1 2
```

**Output (final iteration):**
```text
Number of iteration = 11
Root = 1.731934
Value of function = -0.000406
```

### 02. Newton-Raphson Method

**Equation:** x³ - x - 4 = 0

**Sample Input:**
```text
Enter first value (a): 1
Enter second value (b): 2
```

**Output (final iteration):**
```text
Iteration 4:
x = 1.7963
f(x) = 0.0001
f'(x) = 8.6804
Next x = 1.7963

Final root = 1.7963
```

### 03. Secant Method

**Equation:** x³ - 5x + 3 = 0

**Sample Input:**
```text
Enter starting values x1 and x2: 0 1
```

**Output (final iteration):**
```text
Iteration 4
x1 = 0.6279, x2 = 0.6581
f(x1) = 0.1080, f(x2) = -0.0057
x3 = 0.6566
f(x3) = -0.0001

Final Root = 0.6566
```

### 04. Regula Falsi Method

**Equation:** x³ - x - 1 = 0

**Sample Input:**
```text
Enter a and b: 1 2
Enter number of iterations: 10
```

**Output:**
```text
Iteration    a          b          c
1            1.0000     2.0000     1.1667
2            1.1667     2.0000     1.2531
3            1.2531     2.0000     1.2934
4            1.2934     2.0000     1.3113
5            1.3113     2.0000     1.3190
6            1.3190     2.0000     1.3223
7            1.3223     2.0000     1.3237
8            1.3237     2.0000     1.3243
9            1.3243     2.0000     1.3245
10           1.3245     2.0000     1.3246

Approximate root = 1.3246
```

---

## 📊 Quick Comparison

| Method | Main Technique | Derivative Needed? |
|---|---|---|
| Bisection | Interval halving | No |
| Newton-Raphson | Tangent method | Yes |
| Secant | Secant line | No |
| Regula Falsi | False position | No |

---

## 🛠️ Technologies Used

- **Programming Language:** C
- **Compiler:** Turbo C
- **Subject:** Computer Oriented Numerical Methods (CONM)

## 🎯 Learning Outcomes

- Understand different root-finding techniques.
- Solve nonlinear equations numerically.
- Apply iterative mathematical methods.
- Implement numerical algorithms using C.

---

**Author:** Jiya Vishwanath

**Project:** CONM – Numerical Methods in C