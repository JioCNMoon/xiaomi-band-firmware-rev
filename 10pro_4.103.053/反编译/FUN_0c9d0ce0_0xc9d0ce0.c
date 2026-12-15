// FUN_0c9d0ce0 @ 0xc9d0ce0  (thumb)

uint FUN_0c9d0ce0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  undefined4 uStack_14;
  
  uStack_14 = 0;
  iVar2 = FUN_0ca46210(0x20127044,&uStack_14,param_3,param_4,param_1);
  uVar4 = uRam20127048 & 4;
  iVar3 = iRam20127044;
  if (uVar4 != 0) {
    iVar2 = FUN_0ca3dfe4(0x2ce14262,0x274,0);
  }
  if (0 < iVar3) {
    bVar5 = iRam20127044 == iVar3;
    if (bVar5) {
      bVar1 = (bool)hasExclusiveAccess(0x20127044);
      iVar2 = 1;
      if (bVar1) {
        iVar2 = 0;
        iRam20127044 = iVar3 + -1;
      }
    }
    if (bVar5 && iVar2 == 0) {
      return uVar4;
    }
  }
  uVar4 = FUN_0ca67ca8(0x20127044);
  if ((int)uVar4 < 0) {
    func_0x0cbbadf0(0x42,0x2ce161ac,uVar4,uStack_14);
  }
  return uVar4;
}


