// FUN_0c806b9c @ 0xc806b9c  (thumb)

void FUN_0c806b9c(void)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 auStack_48 [4];
  int iStack_44;
  int iStack_3c;
  undefined1 auStack_38 [4];
  int iStack_34;
  int iStack_2c;
  
  if (piRam2011415c == (int *)0x0) {
    return;
  }
  iVar2 = *piRam2011415c;
  if (iVar2 == 0) {
LAB_0c806bb8:
    bVar3 = false;
  }
  else if (uRam200e7e80 == 0) {
    bVar3 = true;
  }
  else if (uRam200e7e80 == 1) {
    bVar3 = piRam2011415c[1] == iVar2;
  }
  else {
    if (uRam200e7e80 != 2) goto LAB_0c806bb8;
    bVar3 = piRam2011415c[2] == iVar2;
  }
  FUN_0c806878(iVar2,bVar3);
  iVar2 = piRam2011415c[1];
  if (iVar2 == 0) {
LAB_0c806bd2:
    uVar4 = 0;
  }
  else {
    if (uRam200e7e80 == 0) {
      FUN_0c806878(iVar2,*piRam2011415c == iVar2);
      iVar2 = piRam2011415c[2];
      goto joined_r0x0c806bdc;
    }
    uVar4 = uRam200e7e80;
    if (uRam200e7e80 != 1) {
      if (uRam200e7e80 != 2) goto LAB_0c806bd2;
      uVar4 = (uint)(piRam2011415c[2] == iVar2);
    }
  }
  FUN_0c806878(iVar2,uVar4);
  iVar2 = piRam2011415c[2];
joined_r0x0c806bdc:
  if (iVar2 == 0) {
    bVar3 = false;
  }
  else if (uRam200e7e80 == 0) {
    bVar3 = *piRam2011415c == iVar2;
  }
  else {
    if (uRam200e7e80 == 1) {
      iVar5 = piRam2011415c[1] - iVar2;
    }
    else {
      iVar5 = uRam200e7e80 - 2;
    }
    bVar3 = iVar5 == 0;
  }
  if (iVar2 != 0) {
    func_0x0c5974f0();
    func_0x0c5972e0(iVar2,auStack_48);
    iVar5 = func_0x0c596478(iVar2);
    if (0 < iVar5) {
      iVar8 = 0x1fffffff;
      iVar7 = -1;
      iVar1 = 0;
      do {
        iVar6 = iVar1;
        iVar1 = func_0x0c597210(iVar2,iVar6);
        if (iVar1 != 0) {
          func_0x0c5972e0(iVar1,auStack_38);
          iVar1 = (iStack_34 + iStack_2c) / 2 - (iStack_44 + iStack_3c) / 2;
          if (iVar1 < 0) {
            iVar1 = -iVar1;
          }
          if (iVar1 < iVar8) {
            iVar7 = iVar6;
            iVar8 = iVar1;
          }
        }
        iVar1 = iVar6 + 1;
      } while (iVar5 != iVar6 + 1);
      if (-1 < iVar7) {
        if (bVar3) {
          uVar9 = 0xb2;
        }
        else {
          uVar9 = 0x7f;
        }
        iVar5 = 0;
        while( true ) {
          iVar1 = func_0x0c597210(iVar2,iVar5);
          if (iVar1 != 0) {
            uVar10 = uVar9;
            if (iVar7 == iVar5) {
              uVar10 = 0xff;
            }
            iVar8 = func_0x0c596478();
            if ((iVar8 == 0) || (iVar1 = func_0x0c597210(iVar1,0), iVar1 != 0)) {
              func_0x0c596868(iVar1,uVar10,0);
            }
          }
          if (iVar6 == iVar5) break;
          iVar5 = iVar5 + 1;
        }
      }
    }
    return;
  }
  return;
}


