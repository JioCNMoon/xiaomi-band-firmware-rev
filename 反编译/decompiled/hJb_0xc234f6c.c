/* hJb @ 0xc234f6c */

void hJb(int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int *unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r6;
  
  do {
    iVar1 = *param_1;
    *unaff_r4 = iVar1;
    if (param_3 == param_1) {
      unaff_r4[1] = iVar1;
    }
    piVar2 = (int *)unaff_r4[3];
    if (piVar2 == (int *)0x0) {
      if (((uint)unaff_r4[5] < (uint)unaff_r4[4]) || (unaff_r4[7] << 0x1e < 0))
      goto code_r0x0c234f82;
      *param_1 = unaff_r4[2];
      unaff_r4[2] = (int)param_1;
      param_1 = (int *)*unaff_r4;
    }
    else {
      if ((uint)piVar2[2] < (uint)piVar2[3]) {
        param_1[2] = unaff_r5;
        param_1[3] = unaff_r5;
        *param_1 = unaff_r5;
        *param_1 = *piVar2;
        *piVar2 = (int)param_1;
        piVar2[2] = piVar2[2] + 1;
      }
      else {
code_r0x0c234f82:
        (*(code *)*unaff_r6)();
      }
      param_1 = (int *)*unaff_r4;
      unaff_r4[4] = unaff_r4[4] + -1;
    }
    if ((param_1 == (int *)0x0) || ((uint)param_1[2] < (uint)param_1[3])) {
      return;
    }
    param_3 = (int *)unaff_r4[1];
  } while( true );
}

