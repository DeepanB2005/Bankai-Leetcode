int map(char a)
{
    int v=0;
    switch(a)
    {
        case 'I':
            v=1;
            break;
        case 'V':
            v=5;
            break;
        case 'X':
            v=10;
            break;
        case 'L':
            v=50;
            break;
        case 'C':
            v=100;
            break;
        case 'D':
            v=500;
            break;
        case 'M':
            v=1000;
            break;
    }
    return v;
}

int romanToInt(char* s) {
    
int m=0;
    for(int i=0;s[i]!='\0';i++)
    {
        if(map(s[i])<map(s[i+1]))
        {
            
            m-=map(s[i]);
        }
        else
        {
            m+=map(s[i]);
        }
    }
    return m;
}