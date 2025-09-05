# Exercise 1

In a C++ header file `exercise1.h`, implement the fixed point iteration algorithm discussed on Wednesday. Let's use the following function signature:

``` c++
template <typename F>
std::tuple<bool, double> fixed_point_iteration(const F& g, double x0, double tolerance);
```

This is a template function which accepts an arbitrary function $g(x)$ as an input, and should solve the fixed point equation $g(x) = x$. In addition, it accepts an initial guess solution $x_0$, as well as a tolerance $\epsilon$, which controls when to stop the iteration. You can stop the iteration when $|g(x) - x|<\epsilon$.

We use `std::tuple` as return value again, since we want to include the information of whether a solution was found. The first element is a boolean value, marking whether the algorithm converged correctly. If the iteration stops due to hitting the tolerance, return `true` for the boolean in the `std::tuple`, and set the second element as the found solution. If for whatever reason the iteration fails to converge, does not hit the target tolerance, or produces NaN, then you should return `false` for the first element in the `std::tuple`, and set the `double` to whatever value the iteration gives you (probably a wrong answer or NaN). Note that in order to achieve this, you may need to set a maximum number of iterations. 

To use the function that you defined, check `examples.cpp` for some examples. Once you finish your function, you should be able to use the `examples.cpp` file to test whether it works.

# Exercise 2

Using your implementation of the fixed point iteration algorithm, solve the following algebraic equation:

$$
x^3 - x - 1 = 0
$$

What is the real solution to the above equation? How did you construct the function $g(x)$ to convert it to a fixed point equation? What guess did you start with? How many iterations did it use to converge? Commit your code as `exercise2.cpp` and your answers as `exercise2.txt`.

# Exercise 3

Using your implementation of the fixed point iteration algorithm, solve the following algebraic equation:

$$
\tanh(x) - \log(x) = 0
$$

What is the solution to the above equation? How did you construct the function $g(x)$ to convert it to a fixed point equation? What guess did you start with? How many iterations did it use to converge? Commit your code as `exercise3.cpp` and your answers as `exercise3.txt`.

