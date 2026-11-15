/* tv_bad_create @ 0xc8f9632 */

void tv_bad_create(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int *unaff_r4;
  int *unaff_r6;
  int *unaff_r7;
  int *unaff_r9;
  
  piVar1 = *(int **)(param_4 + 4);
  *(int **)(*unaff_r4 + 4) = piVar1;
  *piVar1 = *unaff_r4;
  unaff_r9[2] = param_3;
  if (unaff_r9 != unaff_r4) {
    do {
      piVar1 = (int *)unaff_r4[1];
      func_0x0c6888b8(unaff_r4,0xc);
      unaff_r4 = piVar1;
    } while (unaff_r9 != piVar1);
  }
  if (unaff_r7[2] != 0) {
    piVar1 = (int *)unaff_r7[1];
    piVar2 = *(int **)(*unaff_r7 + 4);
    *(int **)(*piVar1 + 4) = piVar2;
    *piVar2 = *piVar1;
    unaff_r7[2] = 0;
    while (piVar1 != unaff_r6) {
      piVar2 = (int *)piVar1[1];
      func_0x0c6888b8(piVar1,0xc);
      piVar1 = piVar2;
    }
  }
  return;
}

