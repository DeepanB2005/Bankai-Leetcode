bool isAnagram(char* s, char* t) {
    if(strlen(s)!=strlen(t))return false;
    int a[26];
    for(int i=0;i<strlen(s);i++)
    {
        a[s[i]-'a']++;
    }
    for(int i=0;i<strlen(t);i++)
    {
        if(a[t[i]-'a']==0)return false;
        a[t[i]-'a']--;
    }
    for(int i=0;i<strlen(s);i++)
    {
        if(a[s[i]-'a']!=0)return false;
    }
    return true;
}