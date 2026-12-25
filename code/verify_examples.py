"""Verify the reduction d in D(N) <=> d^2+4N is a perfect square on all N up to a bound,
and check the known configurations for Erdos #885 (k=2 Erdos-Rosenfeld, k=3 Jimenez-Urroz,
k=4 Bremner) plus the triple with 5 common differences reported on the erdosproblems forum.
Also checks that the sextic (x^2+4N1)(x^2+4N2)(x^2+4N3) is squarefree (=> genus-2 curve)."""
from math import isqrt
import sympy as sp

def D(N):
    """factor-difference set straight from the definition"""
    return {abs(a - N // a) for a in range(1, isqrt(N) + 1) if N % a == 0}

def is_sq(m):
    return m >= 0 and isqrt(m) ** 2 == m

def D_via_squares(N):
    # d ranges over 0..N-1 suffices: d in D(N) implies d <= N-1
    return {d for d in range(0, N) if is_sq(d * d + 4 * N)}

# 1) reduction check, exhaustive for small N
for N in range(1, 3001):
    assert D(N) == D_via_squares(N), N
print("reduction  d in D(N) <=> d^2+4N square : verified for 1<=N<=3000")

def common(Ns):
    s = None
    for N in Ns:
        s = D(N) if s is None else s & D(N)
    return s

examples = {
    "k=2 (Erdos-Rosenfeld)": ([12, 42], 2),
    "k=3 (Jimenez-Urroz)": ([1936, 4900, 32400], 3),
    "k=4 (Bremner)": ([65984625, 508032000, 1578963456, 2505664000], 4),
}
for name, (Ns, k) in examples.items():
    c = common(Ns)
    print(f"{name}: N={Ns} common differences {sorted(c)}  (size {len(c)} >= {k}: {len(c) >= k})")

# 2) forum triple: c-values 756000, 15971200, 45130176 = 4N
Ns = [756000 // 4, 15971200 // 4, 45130176 // 4]
c = common(Ns)
print("forum triple N =", Ns, "common differences:", sorted(c), "size", len(c))

# 3) squarefreeness of the sextic => genus 2
x = sp.symbols('x')
for Ns in [[12, 42, 1], [1936, 4900, 32400], [65984625, 508032000, 1578963456], Ns]:
    f = sp.expand(sp.prod([x**2 + 4 * N for N in Ns]))
    disc = sp.discriminant(f, x)
    print("N =", Ns, " disc(sextic) != 0:", disc != 0)
