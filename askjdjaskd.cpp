#include<bits/stdc++.h>
using namespace std:
#define ll long long




int main(){
 // data struct st query (v1,v2) minimize max weight path(v1,v2) and lenght
 // kruskal? ftsoc query(v1,v2) non minimizzato da min-tree allora nel path deve essercene uno scartato e = (a,b) quindi se e stato scartato esisteva gia uno migliore assurdo.
 // o(nlogn)
 // sull'albero costruisco segtree sull-eulerian tour dopo aver proiettato i pesi degli archi sui figli, min in o(nlogn) e le query vengono in o(logn)
 // altrimenti boh
 //
}
