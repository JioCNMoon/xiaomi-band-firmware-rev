// FUN_0ca27958 @ 0xca27958  (thumb)

int FUN_0ca27958(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uStack_14;
  
  iVar1 = FUN_0ca0f2e0(param_1,&uStack_14,0);
  if (-1 < iVar1) {
    iVar1 = FUN_0ca27830(uStack_14,param_2);
    FUN_0ca0f3b8(uStack_14);
    if (-1 < iVar1) {
      return iVar1;
    }
  }
  if ((iVar1 != -2) && (iVar1 != -0x14)) {
    FUN_0ca4ef40(0xa03,0,0x2ccf9eb8,0x2ce27334,iVar1,param_2);
  }
  piVar2 = (int *)FUN_0ca40254();
  *piVar2 = -iVar1;
  return -1;
}


