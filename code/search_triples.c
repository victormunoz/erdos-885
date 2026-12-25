/* Search for triples N1<N2<N3 <= X with many common factor differences.
   Restricted to N with tau(N) >= TAU (highly composite N), as in all known records.
   Output: triples with >= MINC common differences.  Usage: ./search X TAU MINC */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdint.h>
typedef struct { uint64_t d; uint32_t n; } P;
static int cmpP(const void*a,const void*b){const P*x=a,*y=b; if(x->d!=y->d) return x->d<y->d?-1:1; return x->n<y->n?-1:(x->n>y->n);}
int main(int argc,char**argv){
  uint32_t X=atol(argv[1]); int TAU=atoi(argv[2]); int MINC=atoi(argv[3]);
  uint8_t *tau=calloc(X+1,1); /* tau capped at 255 */
  for(uint32_t a=1;a<=X;a++) for(uint64_t m=a;m<=X;m+=a) if(tau[m]<255) tau[m]++;
  size_t cap=1<<24,np=0; P*ps=malloc(cap*sizeof(P)); uint32_t nN=0;
  for(uint32_t N=1;N<=X;N++) if(tau[N]>=TAU){ nN++;
    for(uint64_t a=1;a*a<=N;a++) if(N%a==0){ if(np==cap){cap*=2;ps=realloc(ps,cap*sizeof(P));}
      ps[np].d=N/a-a; ps[np].n=N; np++; } }
  fprintf(stderr,"N candidates %u, pairs %zu\n",nN,np);
  qsort(ps,np,sizeof(P),cmpP);
  /* map N -> index */
  uint32_t *idx=malloc((X+1)*sizeof(uint32_t)); uint32_t *lst=malloc(nN*sizeof(uint32_t)); uint32_t c=0;
  for(uint32_t N=1;N<=X;N++) if(tau[N]>=TAU){idx[N]=c; lst[c++]=N;}
  /* per N: list of its d's (sorted) -- build CSR */
  uint32_t *cnt=calloc(nN+1,4); for(size_t i=0;i<np;i++) cnt[idx[ps[i].n]+1]++;
  for(uint32_t i=0;i<nN;i++) cnt[i+1]+=cnt[i];
  uint64_t *dl=malloc(np*8); uint32_t *fill=calloc(nN,4);
  for(size_t i=0;i<np;i++){uint32_t j=idx[ps[i].n]; dl[cnt[j]+fill[j]++]=ps[i].d;} /* d ascending since ps sorted by d */
  /* for each N1, count co-occurrences with N2>N1 via the d-lists */
  uint32_t *co=calloc(nN,4); uint32_t *touched=malloc(nN*4);
  /* position of each d-group in ps */
  long best=0;
  for(uint32_t i=0;i<nN;i++){
    uint32_t nt=0;
    for(uint32_t t=cnt[i];t<cnt[i+1];t++){ uint64_t d=dl[t];
      /* binary search group of d in ps */
      size_t lo=0,hi=np; while(lo<hi){size_t m=(lo+hi)/2; if(ps[m].d<d) lo=m+1; else hi=m;}
      for(size_t s=lo;s<np&&ps[s].d==d;s++){ uint32_t j=idx[ps[s].n]; if(j<=i) continue; if(!co[j]) touched[nt++]=j; co[j]++; } }
    for(uint32_t a=0;a<nt;a++){ uint32_t j=touched[a];
      if(co[j]>=MINC-0 && co[j]>=3){ /* candidate pair: intersect with third */
        /* compute common d list of i,j */
        uint64_t cd[256]; int m=0; uint32_t p=cnt[i],q=cnt[j];
        while(p<cnt[i+1]&&q<cnt[j+1]){ if(dl[p]==dl[q]){ if(m<256) cd[m++]=dl[p]; p++;q++;} else if(dl[p]<dl[q]) p++; else q++; }
        /* third N3>N2: count how many of cd in D(N3) */
        static uint32_t co3[1<<22]; static uint32_t tch3[1<<22]; uint32_t n3=0;
        for(int u=0;u<m;u++){ size_t lo=0,hi=np; while(lo<hi){size_t mm=(lo+hi)/2; if(ps[mm].d<cd[u]) lo=mm+1; else hi=mm;}
          for(size_t s=lo;s<np&&ps[s].d==cd[u];s++){ uint32_t k=idx[ps[s].n]; if(k<=j) continue; if(!co3[k]) tch3[n3++]=k; co3[k]++; } }
        for(uint32_t b=0;b<n3;b++){ uint32_t k=tch3[b]; if((long)co3[k]>=MINC){ printf("%u %u %u : %u common\n",lst[i],lst[j],lst[k],co3[k]); fflush(stdout);} if(co3[k]>best) best=co3[k]; co3[k]=0; }
      }
      co[j]=0; }
  }
  fprintf(stderr,"best triple intersection found: %ld\n",best);
}
