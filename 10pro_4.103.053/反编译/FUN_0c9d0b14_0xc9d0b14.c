// FUN_0c9d0b14 @ 0xc9d0b14  (thumb)

void FUN_0c9d0b14(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  undefined4 uStack_14;
  
  uStack_14 = 0;
  iVar1 = FUN_0ca46210(0x20127054,&uStack_14,param_3,param_4,param_1,param_2,param_3);
  iVar2 = iRam20127054;
  if (iRam20127058 << 0x1d < 0) {
    iVar1 = FUN_0ca3dfe4(0x2ce14262,0x2a5,0);
  }
  if (-1 < iVar2) {
    if (iVar2 == 0x7fffffff) {
      iVar1 = -0x4b;
      goto LAB_0c9d0b48;
    }
    ExclusiveAccess(0x20127054);
    bVar3 = iRam20127054 == iVar2;
    if (bVar3) {
      iVar1 = 0;
      iRam20127054 = iVar2 + 1;
    }
    if (bVar3 && iVar1 == 0) {
      return;
    }
  }
  iVar1 = FUN_0ca67ffc(0x20127054);
  if (-1 < iVar1) {
    return;
  }
LAB_0c9d0b48:
  func_0x0cbbadf0(0x43,0x2ce160fd,iVar1,uStack_14);
  return;
}


