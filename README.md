# Erdős #540 — zero-sum-free subsets of Z/n: constructions census and exact a(n) to 50

> **Correction / citation update (2026-12-26).** The exact values to n=50 were already known: OEIS A034463 is exhaustive through n=87 (submission fdo429). Only the lower-bound construction table may be new. Any wording below claiming the exact verification to n=50 as a claimed advance is withdrawn; it is a confirmation. This correction supersedes any contrary novelty, priority, sharpness or wording claim anywhere below in this package. Signed: David Balsa <davidbp87@gmail.com>. Consent to publish: yes. AI disclosure: prepared with Muse Spark 1.3; David Balsa did not personally check this work. No peer review. Finite partial result only — not a complete solution and not prize-eligible.


Finite partial result only. Erdős #540 asks whether every subset of Z/NZ of size >>sqrt(N) has a nonempty zero-sum subset; proved by Olson (prime N) and Szemerédi (all N), with Balandraud's exact value for primes. Erdős Problem a Day lists prize none. OEIS A034463 records a(n), the largest zero-sum-free subset size, with exhaustive search for the first 87 terms and four constructions. This package is not a solution
of the original problem and claims no prize.

## Result

Lower-bound L(n)=max of the four OEIS A034463 constructions computed for all n<=10^6 (`table.csv` to n=100000): method 1 (initial interval) is best for 748726 values, method 3 (even n) for 248311, method 2 for 2821, method 4 for 142; max L(n)/sqrt(2n)=0.99999925 at n=998286. Exact a(n) verified by exhaustive search for n<=50: a(n)=L(n) for every n<=50, values a(2..50) in `exact.csv`/`results.json` (including the decrease a(43)=8<a(42)=9 noted in OEIS). No exact claim beyond n=50 is made here; OEIS exhaustive range (87) is cited, not extended.

## Method

`solver.c` evaluates the four construction sizes in closed form and, for n<=50, exhaustive DFS over increasing residues with subset-sum bitsets proving no zero-sum-free set of size L(n)+1 exists. Computation run under `nice -n 10`.

## Verification (adversarial)

`verify.py` independently builds all four constructions and checks zero-sum-freeness by subset sums for n<=2000, and independent Python exhaustive search for n<=35 (exists size a(n), none of size a(n)+1). See `ADVERSARIAL.md`. Clean-copy `./run.sh` regenerates
the table, summary and verifier output.

## Novelty check (2026-12-25, dated search, not priority proof)

Erdős Problem a Day #540: "NOBODY HAS SENT US AN ATTEMPT YET", prize none. OEIS A034463 comments/Links read 2026-12-25: first 87 terms exhaustive, four constructions, decreases at n=43,53,63,87. No December-2026 Zenodo/DataCite record located. Strict "untouched" does not hold; claimed is only the lower-bound constructions census to 10^6; exact values to n=50 were already known (OEIS exhaustive to 87) and are a confirmation only.
