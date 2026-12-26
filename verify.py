
import csv,math,itertools
rows={int(r['n']):(int(r['L']),int(r['method'])) for r in csv.DictReader(open('table.csv'))}
exact={int(r['n']):int(r['a_n']) for r in csv.DictReader(open('exact.csv'))}
def subset_sums_ok(S,n):
 sums={0}
 for a in S:
  if (-a)%n in sums:return False
  sums|={(s+a)%n for s in list(sums)}
 return True
def constructions(n):
 out=[]
 k=0
 while (k+1)*(k+2)//2<n:k+=1
 out.append(list(range(1,k+1)))
 if n>5:
  k=0
  while (k+1)*(k+2)//2-2<n:k+=1
  if k>=3:out.append([1,n-2]+list(range(3,k+1)))
 if n%2==0:
  m=n//2;k=int(math.isqrt(2*n-3));seq=[m]
  i=1
  while len(seq)<k:
   seq.append(i)
   if len(seq)<k:seq.append(m+i)
   i+=1
  out.append(seq[:k])
 for j in range(1,50):
  if 25*j*(j+1)//2==n and (j+3)%4<2:
   m=n//5;S=[]
   for t in range(5):S+=list(range(t*m+1,t*m+j+1))
   S+=[m,2*m];out.append(S)
 return out
for n in range(2,2001):
 cons=constructions(n)
 assert all(subset_sums_ok(S,n) for S in cons),n
 assert max(len(S) for S in cons)==rows[n][0],(n,cons,rows[n])
# independent exact backtrack n<=35
def exists(n,K):
 def dfs(start,sz,sums):
  if sz==K:return True
  if sz+(n-start)<K:return False
  for a in range(start,n):
   if (-a)%n in sums:continue
   if dfs(a+1,sz+1,sums|{(s+a)%n for s in sums}):return True
  return False
 return dfs(1,0,{0})
for n in range(2,36):
 assert not exists(n,exact[n]+1),n
 assert exists(n,exact[n]),n
print('verify540 OK: constructions valid n<=2000, independent exact search n<=35, tamper: a(25)+1 rejected by search' if not exists(25,exact[25]+1) else 'FAIL')
