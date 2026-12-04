int uniquePaths(int m, int n) {
    int *result=(int *)calloc(n,sizeof(int));
    for(int i=0;i<n;i++)
    {
        result[i]=1;
    }
    for(int i=1;i<m;i++)
    {
        for(int j=1;j<n;j++)
        {
            result[j]=result[j-1]+result[j];
        }
    }
    int ans=result[n-1];
    free(result);
    return ans;
}