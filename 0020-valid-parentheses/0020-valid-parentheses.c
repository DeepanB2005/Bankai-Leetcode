bool isValid(char* s) {
    int n=0;
    for(int i=0;s[i]!='\0';i++)
    {
        n++;
    }
    char c[n];
    int t=-1;
    for(int i=0;i<n;i++)
    {
        char a=s[i];
        if(a=='{' || a=='[' || a=='(')
        {
            c[++t]=s[i];
        }
        else if(t==-1)return false;
        else if(c[t]=='{' && a=='}' || c[t]=='[' && a==']' || c[t]=='(' && a==')')
        {
            t--;
        }
        else
        {
            return false;
        }
    }
    return t==-1;
}