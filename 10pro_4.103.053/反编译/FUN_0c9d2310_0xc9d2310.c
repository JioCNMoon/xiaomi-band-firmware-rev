// FUN_0c9d2310 @ 0xc9d2310  (thumb)

int FUN_0c9d2310(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_58 [24];
  int iStack_40;
  
  if (cRam200eca51 == '\0') {
    return iRam20127098;
  }
  iVar1 = func_0x0cbbb2f8();
  iVar4 = 0x200ecb38;
  iVar2 = FUN_0c9ff458(0x200ecb38,auStack_58,0xffffffff);
  if (iVar2 == 0) {
    if (iRam20127098 != 1) goto LAB_0c9d2368;
  }
  else if ((0 < iRam200ecc80) && (iRam20127098 != 1)) {
    iRam20127098 = 1;
    goto LAB_0c9d2380;
  }
  while( true ) {
    func_0x0cbbae18(iVar1);
    uRam200ecc9c = 0;
    if (pcRam200ecca4 != (code *)0x0) {
      (*pcRam200ecca4)();
    }
    iVar1 = *piRam200ecca0;
    if (0 < iVar1) {
      return iRam20127098;
    }
    iVar2 = *piRam200ecca0;
    if (-1 < piRam200ecca0[1] << 0x1d) break;
    FUN_0ca3dfe4(0x2ce14262,0x2a5,0);
LAB_0c9d2368:
    iRam20127098 = 1;
    iVar2 = iRam200ecb9c;
    if (iStack_40 != 0) {
      iVar2 = iStack_40 * (uint)uRam200ecba4 + iRam200ecb9c;
    }
    FUN_0c9de5d8(0,iVar2);
LAB_0c9d2380:
    FUN_0c9d2244();
  }
  if (-1 < iVar2) {
    if (iVar2 == 0x7fffffff) goto LAB_0c9d23a2;
    ExclusiveAccess(piRam200ecca0);
    iVar3 = *piRam200ecca0;
    if (iVar3 == iVar2) {
      *piRam200ecca0 = iVar2 + 1;
      iVar4 = 0;
    }
    if (iVar3 == iVar2 && iVar4 == 0) goto LAB_0c9d23a2;
  }
  FUN_0ca67ffc();
LAB_0c9d23a2:
  if (iVar1 != 0) {
    func_0x0cbbadf0(0xa90,0x2ce16665);
  }
  return iRam20127098;
}


