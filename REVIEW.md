# Adversarial review of PROOF.md (Erdős #885, conditional negative answer)

Reviewer: an independent Claude subagent, 2026-12-25. Checks were recomputed with the reviewer's own scripts (`/tmp/myver.py`, `/tmp/chk.py`), not with the authors' code.

## Verdict in one line
No mathematical error was found: the conditional theorem and corollary are correct. Novelty is thin, and part of the attribution and wording needs fixing (see the MAJOR/MINOR items below). No FATAL objection.

## Objections

1. **MAJOR (reproducibility, Remark 4).** At review time `data/triples_5.txt` was empty and `data/search_log.txt` held only the header line, because the search (`search_triples 100000000 160 5`) was still running. The sentences "the largest triple intersection is 5" and "all hits are listed in data/triples_5.txt" were therefore unsupported. Partial output after about 2 minutes: (756000, 15971200, 45130176), (3027024, 5494500, 19008000), (4795200, 10782720, 89078080), (12108096, 21978000, 76032000), (26230500, 53581824, 76032000), each with 5 common differences. Do not publish Remark 4 until the run has finished and the log says "best triple intersection found: …".
   Two further problems with Remark 4:
   - (a) The forum triple (189000, 3992800, 11282544) has τ = 128, 144, 240, so it lies **outside** the τ ≥ 160 search class. The search finds it only through its 4× scaling (756000, …). Say this.
   - (b) Scaling by t² gives the same curve up to isomorphism. For example, (3027024, 5494500, 19008000) and (12108096, 21978000, 76032000) both reduce to (84084, 152625, 528000) after removing the square part of the gcd. Group the hits by square class, or the count of "distinct" examples is inflated.

2. **MINOR→MAJOR (attribution).** The same use of genus-2 uniformity on sextics (x²+b₁)(x²+b₂)(x²+b₃) for sets of squares appears 13 years before [SS20], in Cilleruelo–Granville, *Lattice points on circles, squares in arithmetic progressions and sumsets of squares* (arXiv:math/0608109; CRM Proc. Lecture Notes 43, 2007). Their proof of Theorem 2 uses CHM to bound by B the m with f(m) square, for f of degree 5–6 with no repeated roots. Their derivation of Solymosi's affine-cube conjecture from Bombieri–Lang uses exactly f(x) = (x²+b₁)(x²+b₂)(x²+b₁+b₂). Cite it alongside [SS20]. Also soften "Claude … found the reduction and the curve" in "Who did what" to "noticed that #885 reduces to [SS20, Lemma 6] / [CG07]". With A = the set of all squares, α, β, γ = −4N₁, −4N₂, −4N₃, Theorem 1 is literally [SS20, Lemma 6]. The write-up says this in the label, which is honest, but the "Who did what" sentence overclaims.

3. **MINOR (Remark 1 is vacuous as written).** "By Faltings, every fixed triple has only finitely many common differences" is trivial, since |D(N)| ≤ τ(N) < ∞. The non-trivial unconditional statement is that Faltings bounds the common differences **uniformly over the whole square-scaling class** {(t²N₁, t²N₂, t²N₃) : t ∈ ℚ*}. Equivalently, it bounds the rational d with all d²+4Nᵢ squares, because all these triples give the same curve. Reword. Optional strengthening: Dimitrov–Gao–Habegger plus Kühne (uniform Mordell) give, unconditionally, m ≤ c^{1+rk E₁(ℚ)+rk E₂(ℚ)}/4, where E₁: y² = (u+4N₁)(u+4N₂)(u+4N₃) and E₂: y² = u(u+4N₁)(u+4N₂)(u+4N₃). These are the two bielliptic quotients.

4. **MINOR (Remark 2 wording).** The Jacobian is *isogenous* to E₁ × E₂ (it "splits up to isogeny"), not necessarily isomorphic to a product. Name the two quotients explicitly.

5. **MINOR (§5 wording / sources).**
   - Alpöge's 7 Dec 2026 post on X announced *claimed* proofs. Only Lean **statements** with `sorry` were released (41 files). There was no paper and no proofs; Daniel Litt was quoted as saying "It's just statements at present, no proofs" (DataCamp, 8 Dec 2026). arXiv:2612.13015 (Ţurcaş) does discuss this in §1.4 (verified), so the citation is fine. Write "announced claimed proofs".
   - "Other Lean-formalised proofs of Vojta's conjecture were reported in mid-December 2026": the only matching report found is OpenAI's openai/math repository (12 Dec 2026). It holds a manuscript "Vojta's conjecture and strong Bombieri–Lang" with *partial* Lean formalisation, and external reviews were still pending (cryptobriefing.com). Give the source and drop "Lean-formalised", or write "partially formalised, under review".
   - "If those proofs stand, the result holds unconditionally" is correct: Vojta ⇒ Bombieri–Lang ⇒ CHM uniformity.

6. **MINOR (forum attribution).** The forum post gives the triple as values c = 4N, namely (756000, 15971200, 45130176), with a set Y of z such that z²+c are squares. It does not give N = (189000, …) directly. Write "posted (as 4N) on the forum". The forum's second claim, {36, 468, 692, 1028} for (79200, 227205, 1258560), is irrelevant here.

7. **MINOR (bibliography).** I could not independently confirm "vol. 15, no. 5" for [Br19]; only the DOI 10.1142/S1793042119500581 was confirmed. CHM is confirmed: JAMS 10 (1997) 1–35, doi 10.1090/S0894-0347-97-00195-1. Consider also citing the 2022 update and corrections by the same authors (Tunis. J. Math. 4 (2022) 183–201), which leaves Thm 1.1 intact as far as I know. ER97 and JU99 are consistent with the citations in Bremner's paper (Acta Arith. 79(4) 353–359; JNT 78(1) 140–143).

8. **MINOR (cosmetic).** In the proof of Lemma 5 the count is exactly right but terse. With 0 ∈ S: 4(m−1)+2+2 = 4m. With 0 ∉ S: 4m+2. Fine as is. The model name "Opus 5.6" in the byline should be checked against the model that actually did the work.

## Verified correct
- **Statement.** It matches erdosproblems.com/885 (status open; the page has no remarks on Bombieri–Lang, genus 2 or a 5-element triple). It matches the Formal Conjectures `erdos_885`, whose local copy is identical to GitHub main. The Lean definition allows a = b, so 0 ∈ D(n) for square n, as in the write-up. A Finset of naturals forces the Nᵢ to be distinct. The negation "∃k ≥ 1 such that every k-set has ncard < k" is exactly what Corollary 2 gives (all sets involved are finite, so ncard is the true cardinality).
- **Lemma 3.** Parity: y² ≡ d² (mod 4) ⇒ y ≡ d (mod 2). y > d because n > 0. d = 0 works for square n (a = b = √n). Cross-checked by the authors' brute force for N ≤ 3000.
- **Lemma 4.** The roots ±2i√Nⱼ are distinct, so the sextic is squarefree and the curve has genus 2. The leading coefficient 1 gives two rational points at infinity. There is no degenerate case: distinct positive Nⱼ always give six distinct roots. Isotriviality or special Jacobians do not matter, because CHM covers every smooth genus-2 curve.
- **Lemma 5 and Theorem 1.** 4m ≤ #C(ℚ) ≤ B.
- **Corollary 2.** Logic is correct. M ≥ 5 is unconditional. "Least failing k ∈ [5, M+1]" is correct.
- **CHM97 Thm 1.1.** Weak Lang (Bombieri–Lang) ⇒ for each number field K and g ≥ 2 there is B(K, g) bounding #C(K) for all smooth curves of genus g over K. This is stated correctly and gives genus-2 uniformity over ℚ.
- **[SS20] Lemma 6** says what is claimed: "A set of squares, α, β, γ distinct non-zero ⇒ |A∩(A+α)∩(A+β)∩(A+γ)| ≤ BL₂", proved with y² = (x²+α)(x²+β)(x²+γ).
- **Example M ≥ 5,** recomputed independently: N = (189000, 3992800, 11282544) = (2³3³5³7, 2⁵5²7·23·31, 2⁴3³7²13·41), and D∩D∩D = {330, 870, 2445, 4155, 10482}. For each d, d²+4Nᵢ is a square for all i. The sextic is irreducible over ℚ into the three quadratic factors, which are distinct. Four further 5-element triples appear in the authors' partial search output (verified above).
- **My own exhaustive check for N ≤ 20000:** the maximum triple intersection is 3, at (112, 952, 3240) → {6, 54, 111}. This is consistent with records only appearing at large, highly composite N.
- **`code/verify_examples.py` output** matches every claim in §1–2 (k = 2, 3, 4 examples, the forum triple, nonzero discriminants).
- **Novelty check.** Nothing on the #885 page or forum, nor in Bremner's abstract, mentions a conditional negative answer. The reduction appears not to have been written down for #885 before. It is an immediate corollary of [SS20, Lemma 6] / [CG07].

---
## Author's resolution of the objections (25 Dec 2026)
1. Remark 4: rewritten after the search finished (log ends with "best triple intersection found: 5"). Hits are grouped into 4 square classes; the text now says the forum triple lies outside τ≥160.
2. Attribution: cites Cilleruelo–Granville [CG07] next to [SS20]; "Who did what" softened.
3. Remark 1: replaced by the scaling-class statement and the unconditional DGH/Kühne bound in terms of rk E1 + rk E2.
4. Remark 2: says "isogenous" and names E1 and E2.
5. §5: says "announced", "statement files only", and "partly formalised, under review"; the unsourced claim was removed.
6. Says the forum gave the values 4N_i.
7. Br19 citation trimmed to what was confirmed. "Opus 5.6" confirmed as the model.
