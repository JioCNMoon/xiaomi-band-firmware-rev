// FUN_0c85e36c @ 0xc85e36c  (thumb)

void FUN_0c85e36c(undefined4 param_1,uint param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 unaff_r6;
  int unaff_r7;
  int unaff_r8;
  uint unaff_r9;
  int *piVar9;
  undefined4 unaff_r11;
  char in_ZR;
  bool bVar10;
  
  if (in_ZR == '\0') {
    unaff_r9 = 1;
  }
  piVar9 = *(int **)(unaff_r8 + 0x18);
  *(undefined4 *)(unaff_r7 + 0x20) = param_4;
  if (param_2 == 0xffffffff) {
    *(int *)(unaff_r7 + 0x1c) = param_3;
    *(int *)(unaff_r7 + 0x28) = unaff_r7 + 0x5c;
    FUN_0c14bd84(unaff_r7 + 0x5c);
    piVar1 = (int *)FUN_0c151908(*(undefined4 *)(unaff_r7 + 0x28),0x200f7174);
    uVar4 = (**(code **)(*piVar1 + 0x1c))(piVar1,0x20);
    *(undefined4 *)(unaff_r7 + 0x24) = uVar4;
    FUN_0c150fa0(*(undefined4 *)(unaff_r7 + 0x28));
    param_3 = *(int *)(unaff_r7 + 0x1c);
    *(undefined4 *)(unaff_r8 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x24);
  }
  else {
    *(uint *)(unaff_r7 + 0x24) = param_2 & 0xff;
    *(int *)(unaff_r7 + 0x28) = unaff_r7 + 0x5c;
  }
  if (piVar9 == (int *)0x0) {
LAB_0c85e406:
    iVar8 = *(int *)(*(int *)(unaff_r7 + 0x68) + -0xc) + unaff_r7 + 0x68;
    FUN_0c14bd94(iVar8,*(uint *)(iVar8 + 0x10) | 5);
  }
  else {
    iVar8 = *(int *)(unaff_r8 + 0xc);
    if (iVar8 < 2) {
      if ((param_3 == 0) || (iVar8 = (**(code **)(*piVar9 + 0x30))(piVar9,0x2cb39ffc), iVar8 == 1))
      goto LAB_0c85e73a;
      goto LAB_0c85e406;
    }
    if (param_3 != 0) {
      iVar3 = *piVar9;
      *(int *)(unaff_r7 + 0x1c) = iVar8;
      iVar3 = (**(code **)(iVar3 + 0x30))(piVar9,0x2cb39ffc);
      iVar8 = *(int *)(unaff_r7 + 0x1c);
      if (iVar3 != 1) goto LAB_0c85e406;
    }
    iVar3 = iVar8 + -1;
    if (iVar3 < 0xb) {
      *(char *)(unaff_r7 + 0x5c) = (char)iVar3 * '\x02';
      iVar8 = unaff_r7 + 0x5d;
    }
    else {
      uVar5 = iVar8 + 0xfU & 0xfffffff0;
      *(int *)(unaff_r7 + 0x18) = iVar3;
      *(uint *)(unaff_r7 + 0x1c) = uVar5;
      iVar8 = FUN_0c689664(uVar5);
      iVar3 = *(int *)(unaff_r7 + 0x18);
      *(int *)(unaff_r7 + 0x60) = iVar3;
      *(int *)(unaff_r7 + 100) = iVar8;
      *(uint *)(unaff_r7 + 0x5c) = *(uint *)(unaff_r7 + 0x1c) | 1;
    }
    uVar4 = *(undefined4 *)(unaff_r7 + 0x24);
    *(int *)(unaff_r7 + 0x24) = iVar3;
    iVar8 = func_0x0c4c8980(iVar8,uVar4);
    iVar3 = *(int *)(unaff_r7 + 0x24);
    *(undefined1 *)(iVar8 + iVar3) = 0;
    *(int *)(unaff_r7 + 0x24) = iVar3;
    iVar8 = (uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f;
    bVar10 = iVar8 < 0;
    if (bVar10) {
      iVar8 = *(int *)(unaff_r7 + 100);
    }
    if (!bVar10) {
      iVar8 = unaff_r7 + 0x5d;
    }
    iVar8 = (**(code **)(*piVar9 + 0x30))(piVar9,iVar8);
    if (*(int *)(unaff_r7 + 0x24) != iVar8) {
      if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 100),*(uint *)(unaff_r7 + 0x5c) & 0xfffffffe);
      }
      goto LAB_0c85e406;
    }
    if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 100),*(uint *)(unaff_r7 + 0x5c) & 0xfffffffe);
    }
LAB_0c85e73a:
    if ((unaff_r9 != 0) &&
       (iVar8 = (**(code **)(*piVar9 + 0x30))(piVar9,*(undefined4 *)(unaff_r7 + 0x20),unaff_r9),
       iVar8 != 1)) goto LAB_0c85e406;
    *(undefined4 *)(unaff_r8 + 0xc) = 0;
  }
  Nfc_NfcID_OPEN_TAI();
  FUN_0c14d9c0();
  if (*(char *)(unaff_r7 + 0x50) == '\0') goto LAB_0c85e1e4;
  iVar8 = unaff_r7 + 0x68 + *(int *)(*(int *)(unaff_r7 + 0x68) + -0xc);
  uVar5 = *(uint *)(iVar8 + 0x4c);
  bVar10 = (*(uint *)(iVar8 + 4) & 0xb0) != 0x20;
  piVar9 = *(int **)(iVar8 + 0x18);
  uVar4 = 0x2cca5790;
  if (bVar10) {
    uVar2 = 0x17;
  }
  else {
    uVar2 = 0;
    uVar4 = 0x2cca57a7;
  }
  *(undefined4 *)(unaff_r7 + 0x1c) = uVar4;
  if (bVar10) {
    iVar3 = 0;
  }
  else {
    iVar3 = 0x17;
  }
  *(undefined4 *)(unaff_r7 + 0x24) = uVar2;
  if (uVar5 == 0xffffffff) {
    unaff_r9 = *(uint *)(unaff_r7 + 0x28);
    *(int *)(unaff_r7 + 0x18) = iVar3;
    FUN_0c14bd84(unaff_r9,iVar8);
    piVar1 = (int *)FUN_0c151908(unaff_r9,0x200f7174);
    uVar4 = (**(code **)(*piVar1 + 0x1c))(piVar1,0x20);
    *(undefined4 *)(unaff_r7 + 0x20) = uVar4;
    FUN_0c150fa0(unaff_r9);
    *(undefined4 *)(iVar8 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x20);
    iVar3 = *(int *)(unaff_r7 + 0x18);
  }
  else {
    *(uint *)(unaff_r7 + 0x20) = uVar5 & 0xff;
  }
  if (piVar9 == (int *)0x0) {
LAB_0c85e1ce:
    iVar8 = *(int *)(*(int *)(unaff_r7 + 0x68) + -0xc) + unaff_r7 + 0x68;
    FUN_0c14bd94(iVar8,*(uint *)(iVar8 + 0x10) | 5);
  }
  else {
    unaff_r9 = *(uint *)(iVar8 + 0xc);
    if (0x17 < (int)unaff_r9) {
      if ((iVar3 == 0) ||
         (iVar3 = (**(code **)(*piVar9 + 0x30))(piVar9,0x2cca5790,0x17), iVar3 == 0x17)) {
        iVar3 = unaff_r9 - 0x17;
        if (iVar3 < 0xb) {
          *(char *)(unaff_r7 + 0x5c) = (char)iVar3 * '\x02';
          iVar7 = unaff_r7 + 0x5d;
        }
        else {
          unaff_r9 = unaff_r9 - 7 & 0xfffffff0;
          *(int *)(unaff_r7 + 0x18) = iVar3;
          iVar7 = FUN_0c689664(unaff_r9);
          iVar3 = *(int *)(unaff_r7 + 0x18);
          *(int *)(unaff_r7 + 0x60) = iVar3;
          *(int *)(unaff_r7 + 100) = iVar7;
          *(uint *)(unaff_r7 + 0x5c) = unaff_r9 | 1;
        }
        uVar4 = *(undefined4 *)(unaff_r7 + 0x20);
        *(int *)(unaff_r7 + 0x20) = iVar3;
        iVar3 = func_0x0c4c8980(iVar7,uVar4);
        iVar7 = *(int *)(unaff_r7 + 0x20);
        *(undefined1 *)(iVar3 + iVar7) = 0;
        *(int *)(unaff_r7 + 0x20) = iVar7;
        iVar3 = (uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f;
        bVar10 = iVar3 < 0;
        if (bVar10) {
          iVar3 = *(int *)(unaff_r7 + 100);
        }
        if (!bVar10) {
          iVar3 = unaff_r7 + 0x5d;
        }
        iVar3 = (**(code **)(*piVar9 + 0x30))(piVar9,iVar3);
        if (*(int *)(unaff_r7 + 0x20) == iVar3) {
          if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
            FUN_0c688864(*(undefined4 *)(unaff_r7 + 100),*(uint *)(unaff_r7 + 0x5c) & 0xfffffffe);
          }
          goto LAB_0c85e772;
        }
        if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 100),*(uint *)(unaff_r7 + 0x5c) & 0xfffffffe);
        }
      }
      goto LAB_0c85e1ce;
    }
    if ((iVar3 != 0) &&
       (iVar3 = (**(code **)(*piVar9 + 0x30))(piVar9,0x2cca5790,0x17), iVar3 != 0x17))
    goto LAB_0c85e1ce;
LAB_0c85e772:
    if (*(int *)(unaff_r7 + 0x24) == 0) {
      *(undefined4 *)(iVar8 + 0xc) = 0;
    }
    else {
      iVar3 = (**(code **)(*piVar9 + 0x30))(piVar9,*(undefined4 *)(unaff_r7 + 0x1c),0x17);
      if (iVar3 != 0x17) goto LAB_0c85e1ce;
      *(undefined4 *)(iVar8 + 0xc) = 0;
    }
  }
LAB_0c85e1e4:
  Nfc_NfcID_OPEN_TAI();
  FUN_0c14d9c0();
  if (*(char *)(unaff_r7 + 0x50) == '\0') goto LAB_0c85e2da;
  iVar8 = unaff_r7 + 0x68 + *(int *)(*(int *)(unaff_r7 + 0x68) + -0xc);
  uVar5 = *(uint *)(iVar8 + 0x4c);
  bVar10 = (*(uint *)(iVar8 + 4) & 0xb0) == 0x20;
  uVar4 = 0x2cc92861;
  if (bVar10) {
    unaff_r9 = 0;
  }
  bVar10 = !bVar10;
  if (bVar10) {
    unaff_r9 = 1;
    uVar4 = 0x2cc92860;
  }
  uVar6 = (uint)!bVar10;
  piVar9 = *(int **)(iVar8 + 0x18);
  *(undefined4 *)(unaff_r7 + 0x20) = uVar4;
  if (uVar5 == 0xffffffff) {
    *(uint *)(unaff_r7 + 0x1c) = uVar6;
    FUN_0c14bd84(*(undefined4 *)(unaff_r7 + 0x28),iVar8);
    piVar1 = (int *)FUN_0c151908(*(undefined4 *)(unaff_r7 + 0x28),0x200f7174);
    uVar4 = (**(code **)(*piVar1 + 0x1c))(piVar1,0x20);
    *(undefined4 *)(unaff_r7 + 0x24) = uVar4;
    FUN_0c150fa0(*(undefined4 *)(unaff_r7 + 0x28));
    uVar6 = *(uint *)(unaff_r7 + 0x1c);
    *(undefined4 *)(iVar8 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x24);
  }
  else {
    *(uint *)(unaff_r7 + 0x24) = uVar5 & 0xff;
  }
  if (piVar9 != (int *)0x0) {
    iVar3 = *(int *)(iVar8 + 0xc);
    if (iVar3 < 2) {
      if ((uVar6 == 0) || (iVar3 = (**(code **)(*piVar9 + 0x30))(piVar9,0x2cc92860), iVar3 == 1))
      goto LAB_0c85e2ba;
    }
    else {
      if (uVar6 != 0) {
        iVar7 = *piVar9;
        *(int *)(unaff_r7 + 0x1c) = iVar3;
        iVar7 = (**(code **)(iVar7 + 0x30))(piVar9,0x2cc92860);
        iVar3 = *(int *)(unaff_r7 + 0x1c);
        if (iVar7 != 1) goto LAB_0c85e436;
      }
      iVar7 = iVar3 + -1;
      if (iVar7 < 0xb) {
        *(char *)(unaff_r7 + 0x5c) = (char)iVar7 * '\x02';
        iVar3 = unaff_r7 + 0x5d;
      }
      else {
        uVar5 = iVar3 + 0xfU & 0xfffffff0;
        *(int *)(unaff_r7 + 0x18) = iVar7;
        *(uint *)(unaff_r7 + 0x1c) = uVar5;
        iVar3 = FUN_0c689664(uVar5);
        iVar7 = *(int *)(unaff_r7 + 0x18);
        *(int *)(unaff_r7 + 0x60) = iVar7;
        *(int *)(unaff_r7 + 100) = iVar3;
        *(uint *)(unaff_r7 + 0x5c) = *(uint *)(unaff_r7 + 0x1c) | 1;
      }
      uVar4 = *(undefined4 *)(unaff_r7 + 0x24);
      *(int *)(unaff_r7 + 0x24) = iVar7;
      iVar3 = func_0x0c4c8980(iVar3,uVar4);
      iVar7 = *(int *)(unaff_r7 + 0x24);
      *(undefined1 *)(iVar3 + iVar7) = 0;
      *(int *)(unaff_r7 + 0x24) = iVar7;
      iVar3 = (uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f;
      bVar10 = iVar3 < 0;
      if (bVar10) {
        iVar3 = *(int *)(unaff_r7 + 100);
      }
      if (!bVar10) {
        iVar3 = unaff_r7 + 0x5d;
      }
      iVar3 = (**(code **)(*piVar9 + 0x30))(piVar9,iVar3);
      if (*(int *)(unaff_r7 + 0x24) == iVar3) {
        if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 100),*(uint *)(unaff_r7 + 0x5c) & 0xfffffffe);
        }
LAB_0c85e2ba:
        if ((unaff_r9 == 0) ||
           (iVar3 = (**(code **)(*piVar9 + 0x30))(piVar9,*(undefined4 *)(unaff_r7 + 0x20),unaff_r9),
           iVar3 == 1)) {
          *(undefined4 *)(iVar8 + 0xc) = 0;
          goto LAB_0c85e2da;
        }
      }
      else if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 100),*(uint *)(unaff_r7 + 0x5c) & 0xfffffffe);
      }
    }
  }
LAB_0c85e436:
  iVar8 = *(int *)(*(int *)(unaff_r7 + 0x68) + -0xc) + unaff_r7 + 0x68;
  FUN_0c14bd94(iVar8,*(uint *)(iVar8 + 0x10) | 5);
LAB_0c85e2da:
  Nfc_NfcID_OPEN_TAI();
  FUN_0c14e068(*(undefined4 *)(unaff_r7 + 0x28),unaff_r7 + 0x6c);
  Ala_finalize();
  if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 100),*(uint *)(unaff_r7 + 0x5c) & 0xfffffffe);
  }
  FUN_0c85de20(*(undefined4 *)(unaff_r7 + 0x2c),**(undefined4 **)(unaff_r7 + 0x118),unaff_r7 + 0x30,
               *(undefined4 *)(*(int *)(unaff_r7 + 0x118) + 4));
  BleTurningOff();
  BleTurningOff();
  *(undefined4 *)(unaff_r7 + 0x68) = unaff_r6;
  *(undefined4 *)(unaff_r7 + 0xa0) = unaff_r11;
  *(undefined4 *)(unaff_r7 + 0x6c) = 0x2ccca4bc;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x8c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x94),*(uint *)(unaff_r7 + 0x8c) & 0xfffffffe);
  }
  clearGlobalTimeout(unaff_r7 + 0x6c);
  FUN_0c14d9a8(unaff_r7 + 0x68,0x2ccca610);
  iIK(unaff_r7 + 0xa0);
  return;
}


