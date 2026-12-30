// FUN_0c499770 @ 0xc499770  (thumb)

void FUN_0c499770(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  char acStack_68 [8];
  undefined1 auStack_60 [3];
  undefined1 auStack_5d [29];
  undefined1 auStack_40 [3];
  undefined1 auStack_3d [29];
  
  func_0x0c4c8980(auStack_60,0,0x20);
  func_0x0c4c8980(auStack_40,0,0x20);
  FUN_0c9dcf60(0x20112650);
  iVar1 = FUN_0c31ae94(0x2cb87660,0);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  uRam200d2bc4 = (undefined1)iVar1;
  FUN_0c130d20(6,0x2cbaaf38,0x2cb87104,0x2cd24b28,cRam20112650);
  if (cRam20112650 == '\0') {
    uRam200d2b98 = FUN_0c125c38(0x2cbaaf58);
    return;
  }
  if ((cRam20112650 != '\x01') || (iVar1 = FUN_0c9dcf28(), iVar1 == 0)) {
    uRam200d2b98 = FUN_0c125c38(0x2cbab014);
    return;
  }
  uVar2 = FUN_0c9dcfb0();
  if (0x3b < uVar2) {
    uVar2 = FUN_0c9dcfb0();
    if (uVar2 < 0xf0) {
      uVar7 = 0x2cbaa2a8;
    }
    else {
      uVar7 = 0x2cbaa2c0;
    }
    uRam200d2b98 = FUN_0c125c38(uVar7);
    return;
  }
  FUN_0c31b204(0x2cbaaf70,auStack_60,0x20);
  FUN_0c31b204(0x2cbaaf90,auStack_40,0x20);
  iVar3 = FUN_0c12bcd8(auStack_60);
  iVar4 = FUN_0c12bcd8(auStack_5d);
  iVar5 = FUN_0c12bcd8(auStack_40);
  iVar6 = FUN_0c12bcd8(auStack_3d);
  FUN_0c130d20(6,0x2cbaafac,0x2cb87104,0x2cd24b28,auStack_60,auStack_40);
  iVar1 = iVar4;
  iVar10 = iVar5;
  iVar11 = iVar6;
  FUN_0c130d20(6,0x2cbaafd0,0x2cb87104,0x2cd24b28,iVar3,iVar4,iVar5,iVar6);
  readjust_scroll(acStack_68,10);
  iVar8 = iVar4 + iVar3 * 0x3c;
  iVar9 = iVar6 + iVar5 * 0x3c;
  if (acStack_68[0] == '\x01') {
    if (iVar3 < 0xc) {
      if (0xb < iVar5) {
        uVar7 = FUN_0c125c38(0x2cbaa560);
LAB_0c499916:
        iVar1 = iVar5 + -0xc;
        FUN_0c12a8bc(0x201125f8,0x80,uVar7,iVar3,iVar4,iVar1,iVar6);
        goto LAB_0c499894;
      }
      if (iVar8 < iVar9) {
        uVar7 = 0x2cbaa540;
      }
      else {
        uVar7 = 0x2cbaa520;
      }
    }
    else {
      iVar3 = iVar3 + -0xc;
      if (0xb < iVar5) {
        if (iVar8 < iVar9) {
          uVar7 = 0x2cbaa5e0;
        }
        else {
          uVar7 = 0x2cbaa5c0;
        }
        uVar7 = FUN_0c125c38(uVar7);
        goto LAB_0c499916;
      }
      uVar7 = 0x2cbaa580;
    }
  }
  else {
    if (iVar8 < iVar9) {
      FUN_0c12a8bc(0x201125f8,0x80,0x2cb93680,auStack_60,auStack_40);
      iVar6 = iVar10;
      goto LAB_0c499894;
    }
    uVar7 = 0x2cbaa600;
  }
  uVar7 = FUN_0c125c38(uVar7);
  FUN_0c12a8bc(0x201125f8,0x80,uVar7,iVar3,iVar4,iVar5,iVar6);
  iVar1 = iVar5;
LAB_0c499894:
  uRam200d2b98 = 0x201125f8;
  FUN_0c130d20(6,0x2cbaaffc,0x2cb87104,0x2cd24b28,0x201125f8,iVar1,iVar6,iVar11);
  return;
}


