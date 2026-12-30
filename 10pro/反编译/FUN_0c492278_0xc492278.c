// FUN_0c492278 @ 0xc492278  (thumb)

void FUN_0c492278(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char acStack_28 [8];
  
  FUN_0c9b260c(0x201120bc,0x20112090);
  iVar2 = iRam201120c0 + iRam201120c4 * 0x3c;
  iVar3 = iRam20112094 + iRam20112098 * 0x3c;
  readjust_scroll(acStack_28,10);
  if (acStack_28[0] != '\x01') {
    if (iVar3 <= iVar2) {
      uVar1 = FUN_0c125c38(0x2cbaa600);
      FUN_0c12a8bc(0x20112014,0x24,uVar1,iRam201120c4,iRam201120c0,iRam20112098,iRam20112094);
      return;
    }
    uVar1 = FUN_0c125c38(0x2cb93658);
    FUN_0c12a8bc(0x20112014,0x24,uVar1,iRam201120c4,iRam201120c0,iRam20112098,iRam20112094);
    iVar2 = FUN_0c3fb834();
    if (iVar2 == 0) {
      return;
    }
    uVar1 = FUN_0c125c38(0x2cb93658);
    FUN_0c12a8bc(0x20112014,0x24,uVar1,iRam201120c0,iRam201120c4,iRam20112094,iRam20112098);
    return;
  }
  iVar4 = iRam20112098;
  iVar5 = iRam201120c4;
  if (0xb < iRam201120c4) {
    if (iRam201120c4 != 0xc) {
      iVar5 = iRam201120c4 + -0xc;
    }
    if (iRam20112098 < 0xc) {
      if (iRam20112098 == 0) {
        iVar4 = 0xc;
      }
      if (iVar2 < iVar3) {
        uVar1 = 0x2cbaa5a0;
      }
      else {
        uVar1 = 0x2cbaa580;
      }
    }
    else {
      if (iRam20112098 != 0xc) {
        iVar4 = iRam20112098 + -0xc;
      }
      if (iVar2 < iVar3) {
        uVar1 = 0x2cbaa5e0;
      }
      else {
        uVar1 = 0x2cbaa5c0;
      }
    }
    goto LAB_0c49233a;
  }
  if (iRam201120c4 == 0) {
    if (iRam20112098 < 0xc) {
      if (iRam20112098 == 0) {
        iVar4 = 0xc;
        iVar5 = 0xc;
      }
      else {
        iVar5 = 0xc;
      }
      goto LAB_0c4923c0;
    }
    if (iRam20112098 == 0xc) {
      iVar5 = 0xc;
    }
    else {
      iVar5 = 0xc;
      iVar4 = iRam20112098 + -0xc;
    }
  }
  else {
    if (iRam20112098 < 0xc) {
      if (iRam20112098 == 0) {
        iVar4 = 0xc;
      }
LAB_0c4923c0:
      if (iVar2 < iVar3) {
        uVar1 = 0x2cbaa540;
      }
      else {
        uVar1 = 0x2cbaa520;
      }
      goto LAB_0c49233a;
    }
    if (iRam20112098 != 0xc) {
      iVar4 = iRam20112098 + -0xc;
    }
  }
  uVar1 = 0x2cbaa560;
LAB_0c49233a:
  uVar1 = FUN_0c125c38(uVar1);
  FUN_0c12a8bc(0x20112014,0x24,uVar1,iVar5,iRam201120c0,iVar4,iRam20112094);
  return;
}


