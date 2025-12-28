// B = /sqrt S，S为值域
int p[MAXS], pcnt, vis[MAXS], DIV[MAXS][3];
int GCD[B+5][B+5];
void init() {
    DIV[1][0] = DIV[1][1] = DIV[1][2] = 1;
    for(int i=2;i<=S;i++) {
        if(!vis[i]) {
            p[++pcnt] = i;
            DIV[i][0] = DIV[i][1] = 1;
            DIV[i][2] = i;
        }
        for(int j=1;j<=pcnt&&i*p[j]<=S;j++) {
            int x = i*p[j];
            vis[x] = 1;
            DIV[x][0] = DIV[i][0] * p[j];
            DIV[x][1] = DIV[i][1];
            DIV[x][2] = DIV[i][2];
            if(DIV[x][0] > DIV[x][1]) swap(DIV[x][0], DIV[x][1]);
            if(DIV[x][1] > DIV[x][2]) swap(DIV[x][1], DIV[x][2]);
            if(i % p[j] == 0) break;
        }
    }
    for(int i=1;i<=B;i++) GCD[i][0] = GCD[0][i] = i;
    for(int i=1;i<=B;i++) {
        for(int j=1;j<=i;j++) {
            GCD[i][j] = GCD[j][i] = GCD[j][i%j];
        }
    }
}
inline int gcd(int a, int b) {
    int ans = 1;
    for(int i=0;i<3;i++) {
        int res;
        if(DIV[a][i] > B) res = b % DIV[a][i] ? 1 : DIV[a][i];
        else res = GCD[DIV[a][i]][b%DIV[a][i]];
        b /= res;
        ans *= res;
    }
    return ans;
}