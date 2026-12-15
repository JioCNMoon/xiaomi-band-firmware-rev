// FUN_0c22d09c @ 0xc22d09c  (thumb)

undefined4 FUN_0c22d09c(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  if (*(char *)((int)param_1 + 0x23) == '\0') {
    return 0;
  }
  iVar1 = param_1[10];
  iVar2 = iVar1 + 1;
  if ((int)param_1[0xb] < iVar2) {
    iVar1 = FUN_0c22cbf0(*param_1,param_1 + 9,4,param_1 + 0xb,iVar2);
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


