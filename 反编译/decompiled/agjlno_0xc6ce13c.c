/* agjlno @ 0xc6ce13c */

void agjlno(float param_1,int param_2,int param_3,undefined4 param_4,int param_5)

{
  float *pfVar1;
  int in_fpscr;
  float in_s15;
  
  pfVar1 = (float *)(uint)*(byte *)(param_2 + 0xb);
  while( true ) {
    if (in_fpscr < 0) {
      in_s15 = in_s15 * param_1;
    }
    param_5 = param_5 + 1;
    if (in_fpscr < 0) {
      pfVar1[-1] = in_s15;
    }
    if (param_3 == param_5) break;
    in_s15 = *pfVar1;
    pfVar1 = pfVar1 + 1;
    in_fpscr = (uint)(in_s15 < 0.0) << 0x1f;
  }
  return;
}

