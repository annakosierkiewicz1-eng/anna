#include "exercise1.h"
#include <print>
#include <cmath>

double f1(double x) {
  return std::exp(-x);
}

int main() {
  // You can pass a function into the fixed point iteration function as an argument.
  auto [converged, solution] = fixed_point_iteration(f1, 1.9, 1e-6);
  std::println("Solution: {}", solution);
  std::println("Converged: {}", converged);

  // This defines a lambda function that takes a double and returns a double.
  auto f2 = [](double x) {
    return std::exp(x) / 3.0;
  };

  // You can also pass a lambda function into the fixed point iteration function as an argument.
  auto [converged2, solution2] = fixed_point_iteration(f2, 1.0, 1e-8);
  std::println("Solution: {}", solution2);
  std::println("Converged: {}", converged2);

  return 0;
}