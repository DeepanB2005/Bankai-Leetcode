

char * mergeAlternately(char * word1, char * word2){
    int n=strlen(word1);
    int m=strlen(word2);
    char *s=malloc((n+m+1)*sizeof(char));
    s[m+n]='\0';
    int p=0;
    int l=0;
    int r=0;
    while(l<strlen(word1) && r<strlen(word2))
    {
        s[p++]=word1[l++];
        s[p++]=word2[r++];
    }

        while(l<strlen(word1))
        {
            s[p++]=word1[l++];
        }

    

        while(r<strlen(word2))
        {
            s[p++]=word2[r++];
        }
    
    return s;
}