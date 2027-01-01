# 📘 Differential Equations (ODE) – Numerical Methods in c

This folder contains C programs implementing numerical methods for solving ordinary differential equations (ODEs).

These methods calculate approximate solutions when finding an exact mathematical solution is difficult.

## 📚 Methods Covered

### 1. Euler’s Method

- Uses the initial value and slope of the function.
- Calculates the next value using the previous value.
- Simple numerical method for solving first-order differential equations.

### 2. Runge-Kutta 4th Order (RK4)

- Uses four slope calculations in each iteration.
- Combines these slopes to calculate a more accurate approximate solution.
- Commonly used for solving ordinary differential equations.

### 3. Modified Euler’s Method

- Uses predictor and corrector steps.
- First predicts the next value.
- Then improves the predicted value using the average of two slopes.

### 4. Runge-Kutta 2nd Order (RK2)

- Uses two slope calculations in each iteration.
- Calculates the next value using the average of the two slopes.

## 💻 Programs

| No. | Method | C Program |
|---|---|---|
| 16 | Euler’s Method | [ view code ](<16_eulers_method.c>) |
| 17 | Runge-Kutta 4th Order | [ view code ](<17_RK4.c>) |
| 18 | Modified Euler’s Method | [view code ](<18_modified_eulers.c>) |
| 19 | Runge-Kutta 2nd Order | [ view code ](<19_RK2.c>) |

## 🧮 Sample Inputs and Outputs

### 1. Euler’s Method

Differential equation used:

\[
\frac{dy}{dx}=\frac{y-x}{y+x}
\]

**Sample Input**

```text
Enter x0,y0,h and xn:
0 1 0.1 0.2
```

**Sample Output**

```text
======eulers method=======
i       x       y
0       0.0000  1.0000
0       0.1000  1.1000
1       0.2000  1.1833

final value X=0.2000 id y=1.1833
```

### 2. Runge-Kutta 4th Order (RK4)

Differential equation used:

\[
\frac{dy}{dx}=x+y
\]

**Sample Input**

```text
Enter initial x0: 0
Enter initial y0: 1
Enter step size h: 0.1
Enter final value xn: 0.2
```

**Sample Output**

```text
--- Runge Kutta 4th Order Method ---
x       y
0.0000  1.0000
0.1000  1.1103
0.2000  1.2428

Approx solution at x = 0.2000 is y = 1.2428
```

### 3. Modified Euler’s Method

Differential equation used:

\[
\frac{dy}{dx}=x+y
\]

**Sample Input**

```text
Enter initial values of x and y: 0 1
Enter step size h: 0.1
Enter number of iterations: 2
```

**Sample Output**

```text
Value of x = 0.2000
Value of y = 1.2421
```

### 4. Runge-Kutta 2nd Order (RK2)

Differential equation used:

\[
\frac{dy}{dx}=x+y
\]

**Sample Input**

```text
Enter initial values of x and y: 0 1
Enter step size h: 0.1
Enter number of iterations: 2
```

**Sample Output**

```text
Value of x = 0.2000
Value of y = 1.2365
```

*Note: Outputs are calculated using the supplied program formulas and rounded to four decimal places.*

## 📊 Comparison of Methods

| Method | Slope Calculations | Main Technique |
|---|---:|---|
| Euler | 1 | Uses previous slope |
| RK2 | 2 | Uses two slopes |
| Modified Euler | 2 | Predictor and Corrector |
| RK4 | 4 | Weighted average of four slopes |

## 🛠️ Technologies Used

- C Programming Language
- Turbo C / C compiler
- Mathematical Functions
- Numerical Methods

## 🎯 Learning Outcomes

- Understand ordinary differential equations.
- Calculate approximate solutions using numerical methods.
- Understand predictor and corrector techniques.
- Learn different Runge-Kutta methods.
- Compare numerical methods based on their calculations.

---

**Part of my CONM – Computer Oriented Numerical Methods practical programs.**
