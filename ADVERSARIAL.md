# Adversarial self-audit — #540
- L(n) is a lower bound, not a(n), except n<=50 where exhaustive search closes the gap; README/results state this.
- L(n) decreases frequently (parity effect of method 3); this is not claimed as decreases of a(n).
- DFS admissibility: a can be added iff -a is not a subset sum of chosen elements (including 0 for a=0, excluded by start>=1).
- Negative control: search rejects size a(25)+1.
