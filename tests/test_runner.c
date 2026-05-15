#include <stdio.h>
void fir_apply(const float *in, float *out, int n, const float *taps, int tlen);
int main(void) {
    float in[4]={1,0,0,0}, out[4]={0};
    float taps[2]={0.5f,0.5f};
    fir_apply(in,out,4,taps,2);
    if (out[0]==0) return 1;
    puts("ok");
    return 0;
}
