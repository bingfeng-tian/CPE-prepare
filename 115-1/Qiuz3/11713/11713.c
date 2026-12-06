#include <stdio.h>
#include <string.h>

int is_vowel(char c) {
    return (c=='a')||(c=='e')||(c=='i')||(c=='o')||(c=='u');
}

int main() {
    int n;
    scanf("%d",&n);
    while(n--) {
        char s1[25],s2[25];
        scanf("%s %s",&s1,&s2);
        
        int l1=strlen(s1);
        int l2=strlen(s2);
        if(l1!=l2) {
            puts("No");
            continue;
        }

        int same=1;
        for(int i=0;i<l1;i++) {
            if(s1[i]!=s2[i]){
                if(!is_vowel(s1[i])||!is_vowel(s2[i])){
                    same=0;
                    break;
                }
            }
        }

        if(same) {
            puts("Yes");
        }
        else {
            puts("No");
        }

    }
}