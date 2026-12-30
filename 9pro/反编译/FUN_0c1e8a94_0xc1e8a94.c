// FUN_0c1e8a94 @ 0xc1e8a94  (thumb)

undefined4 FUN_0c1e8a94(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if ((uint)param_1[2] < param_2) {
    iVar2 = param_2 + ((uint)param_1[2] >> 1);
    iVar1 = FUN_0c1e8a84(*param_1,iVar2,param_3,param_4,param_4);
    if (iVar1 == 0) {
      return 0;
    }
    param_1[2] = iVar2;
    *param_1 = iVar1;
  }
  param_1[1] = param_2;
  return 1;
}


