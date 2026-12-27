# 24 Point Programs / 24 点程序

A collection of early C++ programs for the 24-point game.

早期 C++ 编写的 24 点程序合集。

## Programs / 程序

| File / 文件 | Description / 说明 |
|---|---|
| `solver.cpp` | Reads four integers and searches for a valid expression equal to 24. It prints the first solution, or `No solution` if none exists. / 读取四个整数，搜索结果为 24 的合法表达式；输出第一个解法，无解时输出 `No solution`。 |
| `random-generator-with-unsolvable.cpp` | Randomly generates four numbers from 1 to 10. The generated combination may be unsolvable. / 随机生成四个 1 到 10 的数字，生成的组合可能无解。 |
| `solvable-generator.cpp` | Repeatedly generates random combinations until a solvable one is found. The generated problem always has at least one valid expression. / 不断随机生成数字组合，直到找到有解组合；生成的题目至少存在一个合法表达式。 |

## Algorithm / 算法

The programs enumerate valid expression-tree structures and operator assignments. Each expression is evaluated using exact rational arithmetic, so floating-point errors are avoided.

程序枚举合法的表达式树结构与运算符组合，并使用精确分数运算求值，避免浮点误差。

The input numbers are sorted and permuted with `next_permutation`, allowing all possible number orders to be checked.

程序会先对输入数字排序，再通过 `next_permutation` 枚举所有排列，从而检查不同的数字顺序。

## Build / 编译

```bash
g++ -std=c++17 solver.cpp -o solver
g++ -std=c++17 random-generator-with-unsolvable.cpp -o random-generator-with-unsolvable
g++ -std=c++17 solvable-generator.cpp -o solvable-generator

## Usage / 使用方法

### Solver / 求解器

```
./solver
```

Then enter four integers separated by spaces or line breaks.

随后输入四个以空格或换行分隔的整数。

Example / 示例：

```
3 3 8 8
```

### Random generator with possible unsolvable combinations / 可能生成无解组合的随机生成器

```
./random-generator-with-unsolvable
```

The program randomly generates four numbers and searches for a solution. If the combination is unsolvable, it prints `No solution`.

程序随机生成四个数字并搜索解法；若组合无解，则输出 `No solution`。

### Solvable generator / 有解题目生成器

```
./solvable-generator
```

The program keeps generating random combinations until it finds one with a valid solution. Press any key to reveal the answer.

程序会持续生成随机组合，直到找到有解题目；按任意键查看答案。

## Implementation Details / 实现细节

- `Num` stores a fraction as a reduced numerator and denominator. / `Num` 使用约分后的分子和分母保存分数。
- `methods` stores the five binary expression-tree structures for four operands. / `methods` 保存四个操作数对应的五种二叉表达式树结构。
- Each operator is encoded with two bits. / 每个运算符使用两位二进制编码。
- Division by zero is detected before evaluating the division. / 执行除法前会检测除零。
- `printAnswer` reconstructs the evaluated postfix expression into a parenthesized infix expression. / `printAnswer` 将已求值的后缀表达式还原为带括号的中缀表达式。
- The solvable generator counts successfully generated problems, not random attempts. / 有解生成器统计的是成功生成的题目数量，而不是随机尝试次数。

## Known Limitations / 已知限制

- `system("pause")` is Windows-specific. / `system("pause")` 仅适用于 Windows。
- Randomly generated combinations may repeat. / 随机生成的数字组合可能重复。
- The programs print only the first valid expression. / 程序只输出找到的第一个合法表达式。
- The output may contain redundant parentheses. / 输出表达式可能包含冗余括号。
- The random generator uses `rand()` and `srand(time(0))`, which are not cryptographically secure. / 随机生成器使用 `rand()` 与 `srand(time(0))`，不具备密码学安全性。

## License / 许可

This project is released under the MIT License.

本项目采用 MIT 许可证发布。
