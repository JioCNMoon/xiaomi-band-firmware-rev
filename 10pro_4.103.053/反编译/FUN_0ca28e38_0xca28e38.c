// FUN_0ca28e38 @ 0xca28e38  (thumb)

int FUN_0ca28e38(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 auStack_1c [2];
  
  iVar1 = FUN_0ca0f2e0(param_1,auStack_1c,0);
  if (-1 < iVar1) {
    iVar1 = FUN_0ca28cac(auStack_1c[0],param_2,param_3);
    FUN_0ca0f3b8(auStack_1c[0]);
    if (-1 < iVar1) {
      return iVar1;
    }
  }
  piVar2 = (int *)FUN_0ca40254();
  *piVar2 = -iVar1;
  return -1;
}


