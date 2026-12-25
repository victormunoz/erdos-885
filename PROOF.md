# Erdős Problem #885 has a negative answer under the Bombieri–Lang conjecture

**Author:** Victor Munoz (victor.munoz@newronia.com), with Claude (Anthropic, model Opus 5.6). See "Who did what" at the end.

**Label:** conditional proof. The answer to #885 is **no** for all large $k$, assuming the Bombieri–Lang conjecture, or more precisely the Caporaso–Harris–Mazur uniformity statement for curves of genus $2$ over $\mathbb Q$. Theorem 1 is the special case of a lemma of Shkredov and Solymosi [SS20, Lemma 6] in which $A$ is the set of all squares and the shifts are $-4N_i$. The same kind of argument, applying Caporaso–Harris–Mazur to curves $w^2=f(x)$ with $f$ a product of quadratics in $x^2$, appears earlier in Cilleruelo–Granville [CG07]. The only new point is that #885 reduces to this lemma, which gives a negative answer. There is no new technique. In December 2026, proofs of Vojta's conjecture, which implies Bombieri–Lang, were announced (see §5). If those proofs stand, the result below holds unconditionally.

## 1. Statement

For an integer $n\ge 1$, let $D(n)=\{|a-b| : n=ab,\ a,b\in\mathbb Z_{\ge1}\}$.

**Erdős #885 (exact form, as in erdosproblems.com/885 and Formal Conjectures `erdos_885`).** Is it true that for every $k\ge1$ there are integers $1\le N_1<\dots<N_k$ with $\bigl|\bigcap_{i} D(N_i)\bigr|\ge k$?

Known cases: $k=2$ (Erdős–Rosenfeld [ER97]), $k=3$ (Jiménez-Urroz [JU99]), $k=4$ (Bremner [Br19]).

**Theorem 1 (conditional).** Assume the uniformity conjecture for genus 2: there is a constant $B=B(2,\mathbb Q)$ such that every smooth projective curve of genus $2$ over $\mathbb Q$ has at most $B$ rational points. This follows from the Bombieri–Lang conjecture by [CHM97, Thm 1.1]. Then for all integers $1\le N_1<N_2<N_3$,
$$\bigl|D(N_1)\cap D(N_2)\cap D(N_3)\bigr|\ \le\ \lfloor B/4\rfloor .$$

**Corollary 2 (conditional).** Under the same hypothesis, let $M=\sup_{N_1<N_2<N_3}|D(N_1)\cap D(N_2)\cap D(N_3)|$. Then $5\le M\le \lfloor B/4\rfloor<\infty$, and for every $k\ge M+1$ there are **no** $N_1<\dots<N_k$ with $|\bigcap_i D(N_i)|\ge k$. So the answer to #885 is negative. The least $k$ for which the property fails lies in $[5,\,M+1]$, because $k=4$ is attainable.

The lower bound $M\ge 5$ is unconditional. It comes from $N=(189000,\,3992800,\,11282544)$, whose common differences are $\{330,870,2445,4155,10482\}$. This triple was posted on the erdosproblems.com forum as the values $4N_i=(756000,15971200,45130176)$. It is re-verified in `code/verify_examples.py`.

## 2. The reduction

**Lemma 3.** For $n\ge1$ and an integer $d\ge0$: $d\in D(n)$ if and only if $d^2+4n$ is a perfect square.

*Proof.* If $n=ab$ with $a\le b$ and $d=b-a$, then $d^2+4n=(b-a)^2+4ab=(a+b)^2$. Conversely, let $d^2+4n=y^2$ with $y\ge0$. Then $y^2-d^2=4n>0$, so $y>d$. Also $y\equiv d\pmod 2$, because $y^2\equiv d^2\pmod 4$. Put $a=(y-d)/2$ and $b=(y+d)/2$. These are positive integers with $ab=(y^2-d^2)/4=n$ and $b-a=d$. $\square$

(The lemma is checked by brute force for $n\le 3000$ in `code/verify_examples.py`.)

## 3. The genus-2 curve

Fix integers $1\le N_1<N_2<N_3$ and put $F(x)=(x^2+4N_1)(x^2+4N_2)(x^2+4N_3)\in\mathbb Z[x]$.

**Lemma 4.** $F$ is squarefree of degree $6$. Hence $C:\ w^2=F(x)$ defines (via its smooth projective model) a hyperelliptic curve of genus $2$ over $\mathbb Q$. Its two points at infinity are rational.

*Proof.* The roots of $F$ are $\pm 2i\sqrt{N_j}$, $j=1,2,3$. These six numbers are distinct because $0<N_1<N_2<N_3$. A curve $w^2=F(x)$ with $F$ squarefree of degree $2g+2$ has genus $g$, so here $g=2$. The leading coefficient of $F$ is $1$, a square, so the two points at infinity of the smooth model are defined over $\mathbb Q$. $\square$

**Lemma 5.** Let $S=D(N_1)\cap D(N_2)\cap D(N_3)$ and $m=|S|$. Then $\#C(\mathbb Q)\ge 4m$.

*Proof.* Let $d\in S$. By Lemma 3, $d^2+4N_j=y_j^2$ with integers $y_j>0$. Then $w:=y_1y_2y_3\ne0$ satisfies $w^2=F(\pm d)$, so $(\pm d,\pm w)\in C(\mathbb Q)$. These are $4$ distinct affine points when $d>0$ and $2$ when $d=0$. Different $d\ge0$ give disjoint sets of points, because their $x$-coordinates differ in absolute value. Adding the two rational points at infinity gives at least $4m$ points if $0\in S$ and $4m+2$ otherwise. $\square$

*Proof of Theorem 1.* By Lemmas 4 and 5 and the hypothesis, $4m\le\#C(\mathbb Q)\le B$. $\square$

*Proof of Corollary 2.* Suppose $k\ge \max(3, M+1)$ and $N_1<\dots<N_k$ satisfy $|\bigcap_i D(N_i)|\ge k$. Then $\bigcap_{i\le k}D(N_i)\subseteq D(N_1)\cap D(N_2)\cap D(N_3)$, which has at most $M<k$ elements. This is a contradiction. Since $M\ge5$, the condition $k\ge M+1$ already forces $k\ge 3$. $\square$

## 4. Remarks

1. **Unconditional content.** For a fixed triple, finiteness is trivial, since $|D(N)|\le\tau(N)$. Lemma 5 gives more. By Faltings, the rational common differences are finite for the whole scaling class $\{(t^2N_1,t^2N_2,t^2N_3)\}$, which all give the same curve $C$. By the unconditional uniform Mordell bound of Dimitrov–Gao–Habegger and Kühne, $m\le c^{\,1+\mathrm{rk}\,J(\mathbb Q)}/4$ with an absolute $c$. Here $J$ is isogenous to $E_1\times E_2$ (Remark 2), so $\mathrm{rk}\,J=\mathrm{rk}\,E_1+\mathrm{rk}\,E_2$. Bombieri–Lang is needed only to remove the dependence on the rank.
2. **Weaker hypothesis suffices.** Only the 3-parameter family $w^2=(x^2+a)(x^2+b)(x^2+c)$ is used. These curves are bielliptic: their quotients by $x\mapsto-x$ give $E_1:\ y^2=(u+a)(u+b)(u+c)$ (with $u=x^2$) and $E_2:\ y^2=u(u+a)(u+b)(u+c)$. The Jacobian is isogenous, not necessarily isomorphic, to $E_1\times E_2$. Uniform bounds for this family alone would be enough.
3. **Equivalent formulation.** By Lemma 3, #885 for $k$ asks for $k$ positive integers $u_i=4N_i$ and $k$ non-negative integers $d_j$ with all $u_i+d_j^2$ squares. Equivalently, it asks for a $(k+1)\times k$ array $a_i+b_j$ of rational squares, i.e. $A+B\subseteq\{\square\}$ with $|A|=k+1$, $|B|=k$, after scaling and shifting. Theorem 1 is a case of the principle that, under Bombieri–Lang, a set of squares has only boundedly many common translates by four given numbers. That principle is [SS20, Lemma 6], with the same curve.
4. **Computation.** The search runs over all triples of $N\le10^8$ with $\tau(N)\ge160$; the run took about 4 minutes and finished with log line `best triple intersection found: 5` (`data/search_log.txt`). It found $5$ triples with $5$ common differences (`data/triples_5.txt`) and none with $6$. Up to scaling by squares, these are $4$ distinct curves, with reduced representatives $(47250,998200,2820636)$, $(84084,152625,528000)$, $(74925,168480,1391845)$ and $(728625,1488384,2112000)$. The forum triple itself has $\tau=(128,144,240)$, so it lies outside the search range. Only its multiple by $2^2$ is found. An independent exhaustive check over $N\le 20000$, done by the reviewer, gives at most $3$ common differences.

## 5. On the hypothesis

The Bombieri–Lang conjecture (weak Lang conjecture) states that rational points on a variety of general type over a number field are not Zariski dense. Caporaso, Harris and Mazur [CHM97] showed that it implies uniform boundedness of $\#C(K)$ over all curves of fixed genus $g\ge2$. On 7 December 2026, L. Alpöge announced, in a post on X, that he and a collaborator had obtained proofs of Vojta's conjecture, which implies Bombieri–Lang, working heavily with Claude. Only Lean *statement* files were released at the time, with proofs omitted, and no paper; see §1.4 of arXiv:2612.13015. Press reports also describe a strong-Vojta manuscript released by OpenAI on 12 December 2026 that is partly formalised and still under review. I have not checked any of these, so everything here is stated conditionally.

## References

- [Br19] A. Bremner, *On a problem of Erdős related to common factor differences*, Int. J. Number Theory (2019). doi:10.1142/S1793042119500581.
- [CHM97] L. Caporaso, J. Harris, B. Mazur, *Uniformity of rational points*, J. Amer. Math. Soc. 10 (1997), 1–35.
- [DGH21, Kü21] V. Dimitrov, Z. Gao, P. Habegger, *Uniformity in Mordell–Lang for curves*, Ann. of Math. 194 (2021); L. Kühne, *Equidistribution in families of abelian varieties and uniformity*, arXiv:2101.10272.
- [CG07] J. Cilleruelo, A. Granville, *Lattice points on circles, squares in arithmetic progressions and sumsets of squares*, in: Additive Combinatorics, CRM Proc. Lecture Notes 43 (2007); arXiv:math/0608109.
- [ER97] P. Erdős, M. Rosenfeld, *The factor-difference set of integers*, Acta Arith. 79 (1997), 353–359.
- [JU99] J. Jiménez-Urroz, *A note on a conjecture of Erdős and Rosenfeld*, J. Number Theory 78 (1999), 140–143.
- [SS20] I. D. Shkredov, J. Solymosi, *The uniformity conjecture in additive combinatorics*, arXiv:2005.11559 (2020).
- arXiv:2612.13015, *On Serre's uniformity question and the Bombieri–Lang conjecture* (Dec 2026), for the status of the December 2026 announcements.

## Who did what

Claude (Anthropic, Opus 5.6) chose the problem from the catalogue and noticed that #885 reduces to the genus-2 curve; the curve and the uniformity argument themselves are from [SS20] and [CG07]. Claude also wrote this text and the code and ran the computations. An independent Claude subagent then reviewed the argument adversarially; its report is in `REVIEW.md`. Victor Munoz is the submitter.
