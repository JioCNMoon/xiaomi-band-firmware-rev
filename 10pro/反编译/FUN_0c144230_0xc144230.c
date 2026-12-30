// FUN_0c144230 @ 0xc144230  (thumb)

int FUN_0c144230(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uStack_1c;
  
  iVar1 = FUN_0c0f9700(param_1,&uStack_1c);
  if (-1 < iVar1) {
    iVar1 = FUN_0c143ea0(uStack_1c,param_2,param_3,param_4,0);
    FUN_0c0f979c(uStack_1c);
    if (-1 < iVar1) {
      return iVar1;
    }
  }
  piVar2 = (int *)FUN_0c1245bc();
  *piVar2 = -iVar1;
  return -1;
}


