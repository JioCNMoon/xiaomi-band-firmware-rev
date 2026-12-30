// FUN_0c166210 @ 0xc166210  (thumb)

int FUN_0c166210(void)

{
  undefined4 uVar1;
  int iVar2;
  int aiStack_58 [6];
  int iStack_40;
  
  FUN_0c32207c();
  if (cRam200c8c35 == '\0') {
    return iRam200fe148;
  }
  uVar1 = func_0x0c4c8818();
  iVar2 = FUN_0c0ef950(0x200c8d0c,aiStack_58,0xffffffff);
  if (iVar2 == 0) {
    if (iRam200fe148 == 1) goto LAB_0c166262;
    iRam200fe148 = 1;
    iVar2 = iRam200c8d70;
    if (iStack_40 != 0) {
      iVar2 = iStack_40 * (uint)uRam200c8d78 + iRam200c8d70;
    }
    FUN_0c171dec(0,iVar2);
LAB_0c166258:
    FUN_0c1661b4();
  }
  else if (0 < iRam200c8e54) {
    if (iRam200fe148 == 1) goto LAB_0c166262;
    iRam200fe148 = 1;
    goto LAB_0c166258;
  }
  func_0x0c4c8bb0(uVar1);
LAB_0c166262:
  uRam200c8e70 = 0;
  if (pcRam200c8e78 != (code *)0x0) {
    (*pcRam200c8e78)(0);
  }
  aiStack_58[0] = 0;
  FUN_0c12a2e8(uRam200c8e74,aiStack_58);
  if ((aiStack_58[0] < 1) && (FUN_0c1470d0(uRam200c8e74), aiStack_58[0] < 0)) {
    func_0x0c4c83c0(0xa90,0x2cccd8e8);
  }
  return iRam200fe148;
}


