bool isPalindrome(int x) {
    if(x<0)return false;
    int t=x;
    long r=0;
    while(t>0)
    {
        int rm=t%10;
        r=r*10+rm;
        t/=10;
    }
    return r==x;
}