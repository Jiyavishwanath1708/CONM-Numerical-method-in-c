# 📘 Numerical Integration – Numerical Methods in C

This folder contains C programs implementing numerical integration methods to calculate the approximate value of a definite integral.

Numerical integration is useful when finding the exact mathematical integration is difficult or not possible.

## 📚 Methods Covered

### 1. Trapezoidal Rule

- Divides the given interval into smaller sub-intervals.
- Approximates the area under a curve using trapezoids.
- Uses the function values at the interval endpoints and intermediate points.

### 2. Simpson’s 1/3 Rule

- Uses parabolic curves to approximate the area under a function.
- Applies different weights to odd and even intermediate points.
- The number of sub-intervals must be even.

### 3. Simpson’s 3/8 Rule

- Uses cubic polynomial approximation to calculate the area.
- Applies weights of 3 and 2 to intermediate points.
- The number of sub-intervals must be a multiple of 3.

## 💻 Programs

| No. | Method | C Program |
|---|---|---|
| 13 | Trapezoidal Rule | [13_trapezodal(1).c](<13_trapezodal(1).c>) |
| 14 | Simpson’s 1/3 Rule | [14_simpsons_1_3(1).c](<14_simpsons_1_3(1).c>) |
| 15 | Simpson’s 3/8 Rule | [ 15_simpsons_3_8.c ] |

## 🧮 Sample Inputs and Outputs

### 1. Trapezoidal Rule

Function used:

\[
f(x)=\frac{1}{1+x^2}
\]

**Sample Input**

```text
Enter lower limit:
0
Enter upper limit:
1
Enter sub-interval
4
```

**Sample Output**

```text
Final result:0.782794
```

### 2. Simpson’s 1/3 Rule

Function used:

\[
f(x)=e^x
\]

**Sample Input**

```text
Enter lower Limit a :
0
Enter upper limit b:
1
Enter sub-interval:
4
```

**Sample Output**

```text
result:1.718319
```

### 3. Simpson’s 3/8 Rule

Function used:

\[
f(x)=\sqrt{x}
\]

**Sample Input**

```text
Enter lower limit:
0
Enter upper limit:
3
Enter Sub interval:
3
```

**Sample Output**

```text
result:3.365509
```

*Note: These are calculated approximate outputs based on the functions and formulas in the supplied programs.*

## 📊 Comparison of Methods

| Method | Approximation | Sub-interval Condition |
|---|---|---|
| Trapezoidal Rule | Trapezoids | No special parity condition |
| Simpson’s 1/3 Rule | Parabolic curves | Even number |
| Simpson’s 3/8 Rule | Cubic curves | Multiple of 3 |

## 🛠️ Technologies Used

- C Programming Language
- Turbo C / C compiler
- Mathematical Functions
- Numerical Integration

## 🎯 Learning Outcomes

- Understand numerical integration.
- Calculate approximate definite integrals.
- Implement Trapezoidal and Simpson’s Rules.
- Understand the importance of sub-intervals.
- Compare different numerical integration methods.

---

**Part of my CONM – Computer Oriented Numerical Methods practical programs.**