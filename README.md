# Erdős Problem #885: a negative answer under Bombieri–Lang

Erdős #885 asks whether, for every $k$, there are $k$ integers $N_1<\dots<N_k$ whose factor-difference sets $D(N)=\{|a-b|: N=ab\}$ have at least $k$ common elements.

**Result (PROOF.md).** Assume uniformity for genus-2 curves over $\mathbb Q$, which follows from Bombieri–Lang (Caporaso–Harris–Mazur). Then every three distinct integers have at most $\lfloor B(2)/4\rfloor$ common factor differences. So the answer to #885 is **no** for all large $k$. The proof is short: $d\in D(N)\iff d^2+4N=\square$, so the common differences of $N_1,N_2,N_3$ give rational points on the genus-2 curve $w^2=\prod_i(x^2+4N_i)$. This is a special case of Shkredov–Solymosi (arXiv:2005.11559, Lemma 6); see also Cilleruelo–Granville (arXiv:math/0608109).

Unconditionally, the triple $(189000, 3992800, 11282544)$ has 5 common differences.

Reproduce:
```
python3 code/verify_examples.py          # needs sympy
gcc -O3 -o search code/search_triples.c && ./search 100000000 160 5
```

Author: Victor Munoz (victor.munoz@newronia.com). Mathematics and code written with Claude (Anthropic, Opus 5.6); see PROOF.md, "Who did what".
