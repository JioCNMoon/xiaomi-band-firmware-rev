// FUN_0c49252c @ 0xc49252c  (thumb)

void FUN_0c49252c(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char acStack_28 [8];
  
  FUN_0c9b2454(0x20112064,0x20112038);
  iVar2 = iRam20112068 + iRam2011206c * 0x3c;
  iVar3 = iRam2011203c + iRam20112040 * 0x3c;
  readjust_scroll(acStack_28,10);
  if (acStack_28[0] != '\x01') {
    if (iVar3 <= iVar2) {
      uVar1 = FUN_0c125c38(0x2cbaa600);
      FUN_0c12a8bc(0x20111ff0,0x24,uVar1,iRam2011206c,iRam20112068,iRam20112040,iRam2011203c);
      return;
    }
    uVar1 = FUN_0c125c38(0x2cb93658);
    FUN_0c12a8bc(0x20111ff0,0x24,uVar1,iRam2011206c,iRam20112068,iRam20112040,iRam2011203c);
    iVar2 = FUN_0c3fb834();
    if (iVar2 == 0) {
      return;
    }
    uVar1 = FUN_0c125c38(0x2cb93658);
    FUN_0c12a8bc(0x20111ff0,0x24,uVar1,iRam20112068,iRam2011206c,iRam2011203c,iRam20112040);
    return;
  }
  iVar4 = iRam20112040;
  iVar5 = iRam2011206c;
  if (0xb < iRam2011206c) {
    if (iRam2011206c != 0xc) {
      iVar5 = iRam2011206c + -0xc;
    }
    if (iRam20112040 < 0xc) {
      if (iRam20112040 == 0) {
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
      if (iRam20112040 != 0xc) {
        iVar4 = iRam20112040 + -0xc;
      }
      if (iVar2 < iVar3) {
        uVar1 = 0x2cbaa5e0;
      }
      else {
        uVar1 = 0x2cbaa5c0;
      }
    }
    goto LAB_0c4925ee;
  }
  if (iRam2011206c == 0) {
    if (iRam20112040 < 0xc) {
      if (iRam20112040 == 0) {
        iVar4 = 0xc;
        iVar5 = 0xc;
      }
      else {
        iVar5 = 0xc;
      }
      goto LAB_0c492674;
    }
    if (iRam20112040 == 0xc) {
      iVar5 = 0xc;
    }
    else {
      iVar5 = 0xc;
      iVar4 = iRam20112040 + -0xc;
    }
  }
  else {
    if (iRam20112040 < 0xc) {
      if (iRam20112040 == 0) {
        iVar4 = 0xc;
      }
LAB_0c492674:
      if (iVar2 < iVar3) {
        uVar1 = 0x2cbaa540;
      }
      else {
        uVar1 = 0x2cbaa520;
      }
      goto LAB_0c4925ee;
    }
    if (iRam20112040 != 0xc) {
      iVar4 = iRam20112040 + -0xc;
    }
  }
  uVar1 = 0x2cbaa560;
LAB_0c4925ee:
  uVar1 = FUN_0c125c38(uVar1);
  FUN_0c12a8bc(0x20111ff0,0x24,uVar1,iVar5,iRam20112068,iVar4,iRam2011203c);
  return;
}


