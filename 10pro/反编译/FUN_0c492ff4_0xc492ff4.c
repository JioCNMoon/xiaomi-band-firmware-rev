// FUN_0c492ff4 @ 0xc492ff4  (thumb)

void FUN_0c492ff4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  FUN_0c9b2454(0x201122a0,0x20112274,param_3,param_4,param_4);
  iVar3 = iRam2011227c;
  if (cRam201121f0 == '\x01') {
    if (iRam201122a8 == iRam2011227c || iRam201122a8 < iRam2011227c) {
      if (iRam201122a8 == iRam2011227c) {
        bVar1 = iRam20112278 <= iRam201122a4;
      }
      else {
        bVar1 = false;
      }
    }
    else {
      bVar1 = true;
    }
    iVar4 = iRam201122a8;
    if (iRam201122a8 < 0xc) {
      if (iRam201122a8 == 0) {
        iVar4 = 0xc;
      }
      uVar2 = 0x2cbaa754;
    }
    else {
      uVar2 = 0x2cbaa76c;
      if (iRam201122a8 != 0xc) {
        iVar4 = iRam201122a8 + -0xc;
      }
    }
    uVar2 = FUN_0c125c38(uVar2);
    FUN_0c12a83c(0x20112234,uVar2,iVar4,iRam201122a4);
    if (iVar3 < 0xc) {
      if (iVar3 == 0) {
        iVar3 = 0xc;
      }
      if (bVar1) {
        uVar2 = 0x2cbaa750;
      }
      else {
        uVar2 = 0x2cbaa754;
      }
    }
    else {
      if (iVar3 != 0xc) {
        iVar3 = iVar3 + -0xc;
      }
      if (bVar1) {
        uVar2 = 0x2cbaa768;
      }
      else {
        uVar2 = 0x2cbaa76c;
      }
    }
    uVar2 = FUN_0c125c38(uVar2);
    FUN_0c12a83c(0x201121f4,uVar2,iVar3,iRam20112278);
    return;
  }
  if (iRam201122a4 + iRam201122a8 * 0x3c < iRam20112278 + iRam2011227c * 0x3c) {
    FUN_0c12a83c(0x20112234,0x2cbe5ea4);
    FUN_0c12a83c(0x201121f4,0x2cbe5ea4,iRam2011227c,iRam20112278);
    iVar3 = FUN_0c3fb834();
    if (iVar3 != 0) {
      FUN_0c12a83c(0x20112234,0x2cbe5ea4,iRam201122a4,iRam201122a8);
      FUN_0c12a83c(0x201121f4,0x2cbe5ea4,iRam20112278,iRam2011227c);
      return;
    }
  }
  else {
    FUN_0c12a83c(0x20112234,0x2cbe5ea4);
    uVar2 = FUN_0c125c38(0x2cbaa780);
    FUN_0c12a83c(0x201121f4,uVar2,iRam2011227c,iRam20112278);
    iVar3 = FUN_0c3fb834();
    if (iVar3 != 0) {
      FUN_0c12a83c(0x20112234,0x2cbe5ea4,iRam201122a4,iRam201122a8);
      return;
    }
  }
  return;
}


