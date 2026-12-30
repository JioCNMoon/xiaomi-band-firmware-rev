// FUN_0c7fff90 @ 0xc7fff90  (thumb)

undefined4 * FUN_0c7fff90(undefined4 *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  
  param_1[-2] = 0x2cda78b0;
  *param_1 = 0x2cda78d0;
  FUN_0c7d63f8(param_1[1],param_2,param_1[6],param_1[7]);
  param_1[-2] = 0x2cda76d0;
  *param_1 = 0x2cda76ec;
  FUN_0c7fce40(param_1 + 2,param_1,param_1[1]);
  if (param_1[4] != 0) {
    piVar2 = (int *)param_1[3];
    piVar1 = *(int **)(param_1[2] + 4);
    *(int **)(*piVar2 + 4) = piVar1;
    *piVar1 = *piVar2;
    param_1[4] = 0;
    while (param_1 + 2 != piVar2) {
      piVar1 = (int *)piVar2[1];
      FUN_0c688864(piVar2,0x14);
      piVar2 = piVar1;
    }
  }
  FUN_0c688864(param_1 + -2,0x28);
  return param_1 + -2;
}


