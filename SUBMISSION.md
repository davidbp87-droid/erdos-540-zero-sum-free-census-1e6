# Submission — Erdős Problem #540 (finite exact result)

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

Novelty check 2026-12-25: Erdős Problem a Day #540: "NOBODY HAS SENT US AN ATTEMPT YET", prize none. OEIS A034463 comments/Links read 2026-12-25: first 87 terms exhaustive, four constructions, decreases at n=43,53,63,87. No December-2026 Zenodo/DataCite record located. Strict "untouched" does not hold; claimed are only the constructions census to 10^6 and exact verification to n=50.
