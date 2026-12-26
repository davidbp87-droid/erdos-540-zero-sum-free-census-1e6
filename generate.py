
import csv,json
summ=dict(l.strip().split('=') for l in open('summary.txt'))
exact=list(csv.DictReader(open('exact.csv')))
res=dict(N=1000000,decreases=int(summ['decreases']),max_ratio=float(summ['max_ratio']),
 argmax_ratio=int(summ['argmax_ratio']),
 method_best={m:int(summ[f'method_best_{m}']) for m in range(1,5)},
 exact_up_to=50,exact_all_equal_L=all(r['a_n']==r['L'] for r in exact),
 a_values_2_50=[int(r['a_n']) for r in exact])
json.dump(res,open('results.json','w'),indent=1);print(res)
