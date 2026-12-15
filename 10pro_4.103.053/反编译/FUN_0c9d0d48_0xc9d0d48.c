// FUN_0c9d0d48 @ 0xc9d0d48  (thumb)

int FUN_0c9d0d48(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int iStack_14;
  undefined4 uStack_10;
  
  iStack_14 = 0;
  uStack_10 = param_3;
  iVar1 = FUN_0ca46210(0x20127044,&iStack_14,param_3,param_4,param_1);
  if (0 < iStack_14) {
    return 0;
  }
  iVar2 = iRam20127044;
  if (iRam20127048 << 0x1d < 0) {
    iVar1 = FUN_0ca3dfe4(0x2ce14262,0x2a5,0);
  }
  if (-1 < iVar2) {
    if (iVar2 == 0x7fffffff) {
      iVar1 = -0x4b;
      goto LAB_0c9d0d88;
    }
    ExclusiveAccess(0x20127044);
    bVar3 = iRam20127044 == iVar2;
    if (bVar3) {
      iVar1 = 0;
      iRam20127044 = iVar2 + 1;
    }
    if (bVar3 && iVar1 == 0) {
      return 0;
    }
  }
  iVar1 = FUN_0ca67ffc(0x20127044);
  if (-1 < iVar1) {
    return iVar1;
  }
LAB_0c9d0d88:
  func_0x0cbbadf0(0x42,0x2ce161d3,iVar1,iStack_14);
  return iVar1;
}


