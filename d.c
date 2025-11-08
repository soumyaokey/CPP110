#inclue <stdio> h.
int main(){

    int x[]={67,34,56 ,21 ,19 ,2 ,89 ,90 ,11 ,45};
    int n=sizeof(x)/sizeof(int);

    int i, size = sizeof(x)/sizeof(int);

    for (i=0;i<size ;i++)
    if (x[i]%2==0)
    {
        printf(" %d\n", x[i]);
    }
    return 0;
}