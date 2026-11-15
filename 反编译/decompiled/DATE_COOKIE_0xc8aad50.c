/* DATE_COOKIE @ 0xc8aad50 */

undefined4 DATE_COOKIE(short param_1,uint param_2,int *param_3,int *param_4)

{
  uint unaff_r4;
  uint in_r12;
  uint in_lr;
  bool bVar1;
  
  bVar1 = param_1 == 0;
  while( true ) {
    if (bVar1) {
      if (param_4[2] == param_2) {
        *param_3 = param_4[3];
        return 0;
      }
    }
    else if (in_lr != unaff_r4) {
      return 4;
    }
    param_4 = (int *)*param_4;
    if (param_4 == (int *)0x0) break;
    bVar1 = param_2 == param_4[1];
    unaff_r4 = in_r12 & param_4[1];
  }
  return 4;
}

