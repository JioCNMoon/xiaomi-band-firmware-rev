// FUN_0c7fff20 @ 0xc7fff20  (thumb)

undefined4 *
FUN_0c7fff20(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  
  *param_1 = 0x2cda78b0;
  param_1[2] = 0x2cda78d0;
  FUN_0c7d63f8(param_1[3],param_2,param_1[8],param_1[9],param_4);
  *param_1 = 0x2cda76d0;
  param_1[2] = 0x2cda76ec;
  FUN_0c7fce40(param_1 + 4,param_1 + 2,param_1[3]);
  if (param_1[6] != 0) {
    piVar2 = (int *)param_1[5];
    piVar1 = *(int **)(param_1[4] + 4);
    *(int **)(*piVar2 + 4) = piVar1;
    *piVar1 = *piVar2;
    param_1[6] = 0;
    while (param_1 + 4 != piVar2) {
      piVar1 = (int *)piVar2[1];
      FUN_0c688864(piVar2,0x14);
      piVar2 = piVar1;
    }
  }
  FUN_0c688864(param_1,0x28);
  return param_1;
}


