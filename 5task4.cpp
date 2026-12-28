#include <cmath>
#include <iostream>

double f1(double x) {
  return x * std::atan(x);
}

double f2(double x) {
  return 1.0 / (1.0 + std::sqrt(x));
}

double f3(double x) {
  return 2.0 / (1.0 - 4.0 * x);
}

// А) Левые прямоугольники
double LeftRectangles(double (*f)(double), double a, double b, double eps, int& n) {
  n = 4;
  double h = (b - a) / n;
  double s1 = 0;
  for (int i = 0; i < n; ++i) {
    s1 += f(a + i * h);
  }
  s1 *= h;

  while (true) {
    n *= 2;
    h = (b - a) / n;
    double s2 = 0;
    for (int i = 0; i < n; ++i) {
      s2 += f(a + i * h);
    }
    s2 *= h;

    if (fabs(s1 - s2) < eps) {
      return s2;
    }
    s1 = s2;
  }
}

// Б) Правые прямоугольники
double RightRectangles(double (*f)(double), double a, double b, double eps, int& n) {
  n = 4;
  double h = (b - a) / n;
  double s1 = 0;
  for (int i = 1; i <= n; ++i) {
    s1 += f(a + i * h);
  }
  s1 *= h;

  while (true) {
    n *= 2;
    h = (b - a) / n;
    double s2 = 0;
    for (int i = 1; i <= n; ++i) {
      s2 += f(a + i * h);
    }
    s2 *= h;

    if (fabs(s1 - s2) < eps) {
      return s2;
    }
    s1 = s2;
  }
}

// В) Средние прямоугольники
double mid_rect(double (*f)(double), double a, double b, double eps, int& n) {
  n = 4;
  double h = (b - a) / n;
  double s1 = 0;
  for (int i = 0; i < n; ++i) {
    s1 += f(a + i * h + h / 2.0);
  }
  s1 *= h;

  while (true) {
    n *= 2;
    h = (b - a) / n;
    double s2 = 0;
    for (int i = 0; i < n; ++i) {
      s2 += f(a + i * h + h / 2.0);
    }
    s2 *= h;

    if (fabs(s1 - s2) < eps) {
      return s2;
    }
    s1 = s2;
  }
}

// Г) Трапеции
double Trapezoids(double (*f)(double), double a, double b, double eps, int& n) {
  n = 4;
  double h = (b - a) / n;
  double s1 = (f(a) + f(b)) / 2.0;
  for (int i = 1; i < n; ++i) {
    s1 += f(a + i * h);
  }
  s1 *= h;

  while (true) {
    n *= 2;
    h = (b - a) / n;
    double s2 = (f(a) + f(b)) / 2.0;
    for (int i = 1; i < n; ++i) {
      s2 += f(a + i * h);
    }
    s2 *= h;

    if (fabs(s1 - s2) < eps) {
      return s2;
    }
    s1 = s2;
  }
}

// Д) Симпсон
double Simpson(double (*f)(double), double a, double b, double eps, int& n) {
  n = 4;
  double h = (b - a) / n;
  double s1 = f(a) + f(b);
  for (int i = 1; i < n; ++i) {
    s1 += (i % 2 == 0 ? 2 : 4) * f(a + i * h);
  }
  s1 *= h / 3.0;

  while (true) {
    n *= 2;
    h = (b - a) / n;
    double s2 = f(a) + f(b);
    for (int i = 1; i < n; ++i) {
      s2 += (i % 2 == 0 ? 2 : 4) * f(a + i * h);
    }
    s2 *= h / 3.0;

    if (fabs(s1 - s2) < eps) {
      return s2;
    }
    s1 = s2;
  }
}

void Solve(double (*f)(double), double a, double b, double eps) {
  int n;

  double res = LeftRectangles(f, a, b, eps, n);
  std::cout << "Left:     " << res << ", n = " << n << "\n";

  res = RightRectangles(f, a, b, eps, n);
  std::cout << "Right:    " << res << ", n = " << n << "\n";

  res = mid_rect(f, a, b, eps, n);
  std::cout << "Mid:      " << res << ", n = " << n << "\n";

  res = Trapezoids(f, a, b, eps, n);
  std::cout << "Trapez:   " << res << ", n = " << n << "\n";

  res = Simpson(f, a, b, eps, n);
  std::cout << "Simpson:  " << res << ", n = " << n << "\n";
}

int main() {
  double eps = 1e-6;

  std::cout << "1) x * arctan(x) [0, 1.7]:\n";
  Solve(f1, 0.0, 1.7, eps);

  std::cout << "\n2) 1 / (1 + sqrt(x)) [0, 2]:\n";
  Solve(f2, 0.0, 2.0, eps);

  std::cout << "\n3) 2 / (1 - 4x) [-2, -1.2]:\n";
  Solve(f3, -2.0, -1.2, eps);

  return 0;
}