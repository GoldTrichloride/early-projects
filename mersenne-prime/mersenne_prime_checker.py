import math


def is_prime(n: int) -> bool:
    """Trial division primality test up to sqrt(n)."""
    if n < 2:
        return False
    if n == 2:
        return True
    if n % 2 == 0:
        return False

    limit = math.isqrt(n)
    d = 3
    while d <= limit:
        if n % d == 0:
            return False
        d += 2

    return True


def lucas_lehmer(p: int) -> bool:
    """Lucas-Lehmer test for the Mersenne number 2^p - 1."""
    if p == 2:
        return True

    m = (1 << p) - 1
    s = 4

    for _ in range(p - 2):
        s = (s * s - 2) % m

    return s == 0


def mersenne_repr(p: int) -> str:
    """Return the decimal value for small p, or a compact description for large p."""
    if p <= 10000:
        return str((1 << p) - 1)

    digits = int(p * math.log10(2)) + 1
    return f"2^{p} - 1 ({digits} decimal digits)"


def main() -> None:
    print("Lucas-Lehmer Primality Test for Mersenne Numbers")
    print("Enter a prime p to test 2^p - 1. Type 'q' to quit.")

    while True:
        try:
            raw = input("p = ").strip()
        except (EOFError, KeyboardInterrupt):
            print("\nExiting.")
            break

        if raw.lower() in {"q", "quit", "exit"}:
            print("Exiting.")
            break

        try:
            p = int(raw)
        except ValueError:
            print("Error: please enter an integer.")
            continue

        if p <= 1 or not is_prime(p):
            print(f"Error: p = {p} is not a prime number!")
        else:
            if lucas_lehmer(p):
                print(f"2^{p} - 1 = {mersenne_repr(p)} is prime!")
            else:
                print(f"2^{p} - 1 = {mersenne_repr(p)} is NOT prime!")

        print("---------------")


if __name__ == "__main__":
    main()
