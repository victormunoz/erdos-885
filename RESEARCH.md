# RESEARCH.md: Erdős #885 (common factor differences)

## Current state
- Main result: a conditional negative answer to #885 (PROOF.md). Under Bombieri–Lang, which gives Caporaso–Harris–Mazur uniformity for genus 2, $|D(N_1)\cap D(N_2)\cap D(N_3)|\le\lfloor B(2)/4\rfloor$ for every triple. Hence #885 fails for all $k\ge M+1$.
- Unconditional data: $M\ge5$ (forum triple 189000, 3992800, 11282544). A search over $N\le10^8$ with $\tau(N)\ge160$ found no triple with 6 common differences.
- Status of the hypothesis: proofs of Vojta's conjecture, which implies Bombieri–Lang, were announced in December 2026 (Alpöge et al., and others). They are not refereed and I have not checked them.

## How the problem was chosen (25 Dec 2026)
- Went through all ~527 open/computable problems (teorth/erdosproblems plus the Formal Conjectures docstrings) and the recent submissions on erdosproblemaday.com.
- Considered and dropped:
  - #700(c): needs digit dominance in several bases at once; no handle on it.
  - #389: reduces to runs of $\sqrt{x}$-smooth numbers with extra digit conditions; too hard.
  - #1056: needs $k$-fold collisions of factorials mod $p$; analytic and open.
  - #436(ii) for $k=5$: the site's lower bound $\Lambda(5,3)\ge 3.7\cdot10^7$ makes exhaustive search infeasible. The analytic route via Tao–Teräväinen leaves "even" 3-point correlations that nobody controls. I checked that the Fourier constraints alone do not force constant triples.
  - #614: crowded, and Victor already has a submission there.
- #885: the site's write-up only lists k=5 search failures and "no global obstruction". The reduction to genus-2 curves gives that obstruction, conditional on Bombieri–Lang.

## Failed or abandoned attempts on #885
- Looking for a k=5 witness (a 5×6 square-additive rectangle) by brute force over highly composite N. Not pursued: under the theorem the answer is bounded anyway, and the community and the site already searched.

## Files
- `PROOF.md`: statement, proof, attribution.
- `code/verify_examples.py`: checks the reduction lemma for $N\le3000$, the known k=2,3,4 examples, the triple with 5 common differences, and that the discriminants of the sextics are nonzero.
- `code/search_triples.c`: search for large triple intersections. Run as `./search_triples 100000000 160 5`, about 4 min.
- `data/triples_5.txt`: triples with 5 common differences found by that search.
- `REVIEW.md`: adversarial review by an independent subagent. No fatal objections; all major and minor objections resolved (see the end of the file).

## Next concrete step
- If the Vojta / Bombieri–Lang proofs are accepted, the theorem becomes unconditional; the label should then be updated.
- Open: an explicit bound for $M$, i.e. an effective uniform bound for the bielliptic family $w^2=(x^2+a)(x^2+b)(x^2+c)$, or a direct search for 6 common differences.
