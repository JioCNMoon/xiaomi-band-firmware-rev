// FUN_0c9d228c @ 0xc9d228c  (thumb)

void FUN_0c9d228c(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 in_lr;
  bool bVar4;
  undefined8 uVar5;
  undefined4 uStack_14;
  
  uVar2 = 0;
  uRam200ecc95 = 0;
  uVar5 = FUN_0c9d0dc4();
  uStack_14 = 0;
  iVar1 = FUN_0ca46210(0x20127054,&uStack_14);
  iVar3 = iRam20127054;
  if (iRam20127058 << 0x1d < 0) {
    iVar1 = FUN_0ca3dfe4(0x2ce14262,0x2a5,0,iRam20127054,uVar5,uVar2);
  }
  if (-1 < iVar3) {
    if (iVar3 == 0x7fffffff) {
      iVar1 = -0x4b;
      goto LAB_0c9d0b48;
    }
    ExclusiveAccess(0x20127054);
    bVar4 = iRam20127054 == iVar3;
    if (bVar4) {
      iVar1 = 0;
      iRam20127054 = iVar3 + 1;
    }
    if (bVar4 && iVar1 == 0) {
      return;
    }
  }
  iVar1 = FUN_0ca67ffc(0x20127054);
  if (-1 < iVar1) {
    return;
  }
LAB_0c9d0b48:
  func_0x0cbbadf0(0x43,0x2ce160fd,iVar1,uStack_14,in_lr);
  return;
}


