// FUN_0c4af4b4 @ 0xc4af4b4  (thumb)

void FUN_0c4af4b4(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char acStack_c8 [8];
  undefined1 auStack_c0 [32];
  undefined1 auStack_a0 [32];
  undefined1 auStack_80 [4];
  int iStack_7c;
  int iStack_78;
  undefined1 auStack_54 [4];
  int iStack_50;
  int iStack_4c;
  
  FUN_0c9dcf60(0x2011343c);
  iVar1 = FUN_0c9dcf28();
  if ((iVar1 == 0) || (iVar1 = FUN_0c9e0990(), iVar1 != 0)) {
    iVar1 = FUN_0c9dcf28();
    if ((iVar1 == 0) || (iVar1 = FUN_0c9e0990(), iVar1 == 0)) {
      uVar2 = 0x2cbab014;
      goto LAB_0c4af4dc;
    }
    func_0x0c4c8980(auStack_c0,0,0x20);
    func_0x0c4c8980(auStack_a0,0,0x20);
    FUN_0c4af240(auStack_80,1);
    FUN_0c4af240(auStack_54,2);
    readjust_scroll(acStack_c8,10);
    iVar4 = iStack_7c + iStack_78 * 0x3c;
    iVar1 = iStack_50 + iStack_4c * 0x3c;
    if (acStack_c8[0] == '\x01') {
      if (iStack_78 < 0xc) {
        if (iStack_78 == 0) {
          iStack_78 = 0xc;
        }
        uVar2 = 0x2cbaa754;
        iVar3 = iStack_78;
      }
      else {
        uVar2 = 0x2cbaa76c;
        iVar3 = iStack_78;
        if (iStack_78 != 0xc) {
          iVar3 = iStack_78 + -0xc;
        }
      }
      uVar2 = FUN_0c125c38(uVar2);
      FUN_0c12a8bc(auStack_c0,0x20,uVar2,iVar3,iStack_7c);
      if (iStack_4c < 0xc) {
        if (iStack_4c == 0) {
          iStack_4c = 0xc;
        }
        iVar3 = iStack_4c;
        if (iVar4 < iVar1) {
          uVar2 = 0x2cbaa754;
        }
        else {
          uVar2 = 0x2cbaa750;
        }
      }
      else {
        if (iStack_4c != 0xc) {
          iStack_4c = iStack_4c + -0xc;
        }
        iVar3 = iStack_4c;
        if (iVar4 < iVar1) {
          uVar2 = 0x2cbaa76c;
        }
        else {
          uVar2 = 0x2cbaa768;
        }
      }
      uVar2 = FUN_0c125c38(uVar2);
      FUN_0c12a8bc(auStack_a0,0x20,uVar2,iVar3,iStack_50);
      iVar1 = FUN_0c4af3d0();
      if (iVar1 != 0) {
        FUN_0c130d20(6,0x2cbaec3c,0x2cbaebec,0x2cd25da0,auStack_c0,auStack_a0);
        uVar2 = FUN_0c125c38(0x2cbaec60);
        FUN_0c12a8bc(param_1,0x30,uVar2,auStack_c0,auStack_a0);
        return;
      }
    }
    else {
      iVar3 = FUN_0c4af3d0();
      if (iVar3 != 0) {
        if (iVar4 < iVar1) {
          uVar2 = 0x2cb93658;
        }
        else {
          uVar2 = 0x2cbaa600;
        }
        uVar2 = FUN_0c125c38(uVar2);
        FUN_0c12a8bc(param_1,0x30,uVar2,iStack_78,iStack_7c,iStack_4c,iStack_50);
        FUN_0c130d20(6,0x2cbaec68,0x2cbaebec,0x2cd25da0,param_1);
        return;
      }
    }
  }
  uVar2 = 0x2cbaaf58;
LAB_0c4af4dc:
  uVar2 = FUN_0c125c38(uVar2);
  FUN_0c12a8bc(param_1,0x30,0x2cb417c4,uVar2);
  return;
}


