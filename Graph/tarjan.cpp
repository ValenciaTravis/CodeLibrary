void tar(int x) {
    dfn[x] = low[x] = ++tot;
    S[++top] = x, vis[x] = 1;
    for(auto v : e[x]) {
        if(dfn[v]) tar(v), low[x] = min(low[x], low[v]);
        else if(vis[v]) low[x] = min(low[x], dfn[v]);}
    if(dfn[x] == low[x]) {
        ++bcnt;
        while(S[top] != x) {
            int v = S[top--];
            vis[v] = 0;
            bel[v] = bcnt;}
        top--, vis[x] = 0, bel[x] = bcnt;}}
