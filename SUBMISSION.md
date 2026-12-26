# Submission — Erdős Problem #540 (finite exact result)

> **Correction / citation update (2026-12-26).** The exact values to n=50 were already known: OEIS A034463 is exhaustive through n=87 (submission fdo429). Only the lower-bound construction table may be new. Any wording below claiming the exact verification to n=50 as a claimed advance is withdrawn; it is a confirmation. This correction supersedes any contrary novelty, priority, sharpness or wording claim anywhere below in this package. Signed: David Balsa <davidbp87@gmail.com>. Consent to publish: yes. AI disclosure: prepared with Muse Spark 1.3; David Balsa did not personally check this work. No peer review. Finite partial result only — not a complete solution and not prize-eligible.


- Submitter: David Balsa <davidbp87@gmail.com>
- Date: 2026-12-25
- Publish consent: yes
- Repository: https://github.com/davidbp87-droid/erdos-540-zero-sum-free-census-1e6
- AI disclosure: prepared with Muse Spark 1.3. David Balsa did not
  personally check this work. It has not been peer reviewed.

## Claim

Finite partial result only — not a solution of #540 and no prize claim.

Four-construction lower bound L(n) census n<=10^6 (method-best counts, max ratio 0.99999925 at n=998286); exact a(n)=L(n) verified n<=50.

## How to check

    ./run.sh          # regenerate table + summary + verifier
    python3 verify.py # independent check + negative control

Novelty check 2026-12-25: Erdős Problem a Day #540: "NOBODY HAS SENT US AN ATTEMPT YET", prize none. OEIS A034463 comments/Links read 2026-12-25: first 87 terms exhaustive, four constructions, decreases at n=43,53,63,87. No December-2026 Zenodo/DataCite record located. Strict "untouched" does not hold; claimed is only the lower-bound constructions census to 10^6; exact values to n=50 were already known (OEIS exhaustive to 87) and are a confirmation only.
