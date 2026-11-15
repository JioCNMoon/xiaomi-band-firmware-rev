/* EF3i @ 0xc0d8f4a */

void EF3i(undefined4 *param_1,int param_2,undefined4 param_3,int param_4)

{
  int *unaff_r4;
  int *piVar1;
  int *unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 in_r12;
  int *in_lr;
  
  do {
    unaff_r6 = unaff_r6 + 1;
    *unaff_r7 = unaff_r10;
    unaff_r7[1] = unaff_r11;
    piVar1 = unaff_r5;
    if (param_4 == unaff_r6) {
      if (unaff_r5 == in_lr) {
        *param_1 = param_3;
        param_1[1] = param_4;
        param_1[2] = in_r12;
        return;
      }
      piVar1 = unaff_r5 + 1;
      *unaff_r5 = *unaff_r4 + param_2;
      *unaff_r4 = *unaff_r4 + unaff_r8;
      unaff_r6 = 0;
    }
    unaff_r7 = (undefined4 *)(piVar1[-1] + unaff_r6 * 8);
    unaff_r5 = piVar1;
  } while( true );
}

