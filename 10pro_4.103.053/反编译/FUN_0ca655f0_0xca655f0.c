// FUN_0ca655f0 @ 0xca655f0  (thumb)

int FUN_0ca655f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uStack_1c;
  
  iVar1 = FUN_0ca0f2e0(param_1,&uStack_1c,0);
  if (-1 < iVar1) {
    iVar1 = FUN_0ca6526c(uStack_1c,param_2,param_3,param_4,0);
    FUN_0ca0f3b8(uStack_1c);
    if (-1 < iVar1) {
      return iVar1;
    }
  }
  piVar2 = (int *)FUN_0ca40254();
  *piVar2 = -iVar1;
  return -1;
}


