void read(){ // 两倍空间
    s[0] = '~', s[++n] = '|';
    char c = getchar();
    while(c < 'a' || c > 'z') c = getchar();
    while('a' <= c && c <= 'z') s[++n] = c, s[++n] = '|', c = getchar();
}
void manacher(){
    int maxright = 0, mid = -1, ans = 0;
    for(int i=1;i<=n;i++){
        if(i <= maxright) hw[i] = min(hw[(mid<<1)-i], maxright-i+1);
        else hw[i] = 1;
        while(s[i-hw[i]] == s[i+hw[i]]) ++hw[i];
        if(hw[i] + i - 1 > maxright) maxright = hw[i] + i - 1, mid = i;
    }
}