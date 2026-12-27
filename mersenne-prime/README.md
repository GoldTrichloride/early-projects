# Mersenne Prime Checker / 梅森素数检验器

A Python program that checks whether \(2^p-1\) is prime using the Lucas–Lehmer test.

一个使用 Lucas–Lehmer 检验判断 \(2^p-1\) 是否为素数的 Python 程序。

## Algorithm / 算法

The program first checks whether \(p\) is prime. If \(p\) is an odd prime, it applies the Lucas–Lehmer test.

程序首先检查 \(p\) 是否为素数。若 \(p\) 是奇素数，则执行 Lucas–Lehmer 检验。

For \(p=2\), the result is handled separately because:

对于 \(p=2\)，程序单独处理，因为：

\[
2^2-1=3
\]

which is prime.

它是素数。

For an odd prime \(p\), define:

对于奇素数 \(p\)，定义：

\[
M_p=2^p-1
\]

\[
s_0=4
\]

\[
s_{n+1}=(s_n^2-2)\bmod M_p
\]

Then \(M_p\) is prime if and only if:

当且仅当：

\[
s_{p-2}\equiv 0\pmod{M_p}
\]

时，\(M_p\) 是素数。

## Usage / 使用方法

```bash
python mersenne_prime_checker.py
```

Example / 示例：

```
Lucas-Lehmer Primality Test for Mersenne Numbers
Enter a prime p to test 2^p - 1. Type 'q' to quit.
p = 7
2^7 - 1 = 127 is prime!
---------------
p = 11
2^11 - 1 = 2047 is NOT prime!
---------------
p = q
Exiting.
```

## Features / 功能

- Trial-division primality test up to \(\sqrt n\) / 使用试除法检查素数，只检查到 \(\sqrt n\)
- Lucas–Lehmer test / 使用 Lucas–Lehmer 检验
- Special handling for \(p=2\) / 单独处理 \(p=2\)
- Compact output for large exponents / 对较大指数使用简洁输出
- Input validation / 输入校验
- Interactive loop / 支持连续输入

## Output for Large Exponents / 大指数输出

For \(p>10000\), the program does not convert the entire Mersenne number to a decimal string. Instead, it estimates the number of decimal digits.

当 \(p>10000\) 时，程序不会把完整的梅森数转换为十进制字符串，而是估算其十进制位数。

The digit estimate is:

位数估算公式为：

\(\left\lfloor p\log_{10}2\right\rfloor+1\)

## Known Limitations / 已知限制

- The trial-division primality test is still slow for very large p. / 对于非常大的 p，试除法仍然较慢。
- The Lucas–Lehmer test has \(p-2\) iterations and operates on numbers with about p bits, so it is not practical for extremely large exponents without optimized arithmetic. / Lucas–Lehmer 检验需要 \(p-2\) 次迭代，并处理约 p 位的整数；若没有优化的大整数运算，不适合极大指数。
- The decimal-digit estimate may differ by one in rare boundary cases due to floating-point rounding. / 受浮点舍入影响，极少数边界情况下的位数估算可能相差一位。
- The program assumes that the user enters a positive integer. / 程序要求用户输入正整数。

## License / 许可

This project is released under the MIT License.

本项目采用 MIT 许可证发布。
