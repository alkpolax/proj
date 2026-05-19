#include<fstream>
#include<string>
#include<bits/stdc++.h>
using namespace std:
#define ll long long




int main(int argc, char **argv){
    if(argc < 2) {
        cout << "specifica un file" << endl;
        return 0;
    }
    cout << argv[0] << endl;
    cout << argv[1] << endl;
    ifstream file(argv[1]);
    string line;
    getline(file,line);
    cout << line << endl;
 
 // data struct st query (v1,v2) minimize max weight path(v1,v2) and lenght
 // kruskal? ftsoc query(v1,v2) non minimizzato da min-tree allora nel path deve essercene uno scartato e = (a,b) quindi se e stato scartato esisteva gia uno migliore assurdo.
 // o(nlogn)
 // sull'albero costruisco segtree sull-eulerian tour dopo aver proiettato i pesi degli archi sui figli, min in o(nlogn) e le query vengono in o(logn)
 // altrimenti boh
 //
 
}
