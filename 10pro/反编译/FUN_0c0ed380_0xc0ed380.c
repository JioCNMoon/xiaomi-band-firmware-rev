// FUN_0c0ed380 @ 0xc0ed380  (thumb)

undefined4 FUN_0c0ed380(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = getCurrentExceptionNumber();
    uVar4 = uVar4 & 0x1f;
  }
  if ((uVar4 == 0) && (iVar2 = FUN_0c145f60(), iVar2 == 0)) {
    iVar2 = FUN_0c145f98();
    if (*(int *)(iVar2 + 0xc0) == 0) {
      FUN_0c0ed4c8(0);
      uVar3 = FUN_0c0ed238(param_1,param_2,0);
      return uVar3;
    }
  }
  FUN_0c0ed3ec(param_1,param_2);
  return param_2;
}


