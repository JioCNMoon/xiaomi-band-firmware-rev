// FUN_0c1d0a7e @ 0xc1d0a7e  (thumb)

undefined4 FUN_0c1d0a7e(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[10];
  iVar2 = iVar1 + 1;
  if ((int)param_1[0xb] < iVar2) {
    iVar1 = FUN_0c1d05bc(*param_1,param_1 + 9,4,param_1 + 0xb,iVar2);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    iVar1 = param_1[10];
    iVar2 = iVar1 + 1;
  }
  param_1[10] = iVar2;
  *(undefined4 *)(param_1[9] + iVar1 * 4) = param_2;
  return 0;
}


