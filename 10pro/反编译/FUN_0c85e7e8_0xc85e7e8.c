// FUN_0c85e7e8 @ 0xc85e7e8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c85e7e8(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int *piVar7;
  int *unaff_r9;
  int iVar8;
  int iVar9;
  undefined4 unaff_r11;
  bool bVar10;
  
  *(undefined4 *)(unaff_r7 + 0x20) = param_1;
  FUN_0c150fa0();
  *(undefined4 *)(unaff_r8 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x20);
  if (unaff_r9 == (int *)0x0) {
LAB_0c85e6fe:
    iVar9 = *(int *)(*(int *)(unaff_r7 + 0x68) + -0xc) + unaff_r7 + 0x68;
    FUN_0c14bd94(iVar9,*(uint *)(iVar9 + 0x10) | 5);
  }
  else {
    iVar9 = *(int *)(unaff_r8 + 0xc);
    if (1 < iVar9) {
      if ((*(int *)(unaff_r7 + 0x18) == 0) ||
         (iVar1 = (**(code **)(*unaff_r9 + 0x30))(), iVar1 == 1)) {
        iVar1 = iVar9 + -1;
        if (iVar1 < 0xb) {
          *(char *)(unaff_r7 + 0x5c) = (char)iVar1 * '\x02';
          iVar9 = unaff_r7 + 0x5d;
        }
        else {
          uVar5 = iVar9 + 0xfU & 0xfffffff0;
          *(int *)(unaff_r7 + 0x18) = iVar1;
          iVar9 = FUN_0c689664(uVar5);
          iVar1 = *(int *)(unaff_r7 + 0x18);
          *(uint *)(unaff_r7 + 0x5c) = uVar5 | 1;
          *(int *)(unaff_r7 + 0x60) = iVar1;
          *(int *)(unaff_r7 + 100) = iVar9;
        }
        uVar3 = *(undefined4 *)(unaff_r7 + 0x20);
        *(int *)(unaff_r7 + 0x20) = iVar1;
        iVar9 = func_0x0c4c8980(iVar9,uVar3);
        iVar1 = *(int *)(unaff_r7 + 0x20);
        *(undefined1 *)(iVar9 + iVar1) = 0;
        *(int *)(unaff_r7 + 0x20) = iVar1;
        iVar9 = (**(code **)(*unaff_r9 + 0x30))();
        if (*(int *)(unaff_r7 + 0x20) == iVar9) {
          if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
            FUN_0c85b0e8(*(undefined4 *)(unaff_r7 + 0x28));
          }
          goto LAB_0c85e900;
        }
        if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 100),*(uint *)(unaff_r7 + 0x5c) & 0xfffffffe);
        }
      }
      goto LAB_0c85e6fe;
    }
    if ((*(int *)(unaff_r7 + 0x18) != 0) && (iVar9 = (**(code **)(*unaff_r9 + 0x30))(), iVar9 != 1))
    goto LAB_0c85e6fe;
LAB_0c85e900:
    if ((*(int *)(unaff_r7 + 0x24) != 0) && (iVar9 = (**(code **)(*unaff_r9 + 0x30))(), iVar9 != 1))
    goto LAB_0c85e6fe;
    *(undefined4 *)(unaff_r8 + 0xc) = 0;
  }
  Nfc_NfcID_OPEN_TAI();
  FUN_0c14d9c0();
  if (*(char *)(unaff_r7 + 0x50) == '\0') goto LAB_0c85e508;
  iVar9 = unaff_r7 + 0x68 + *(int *)(*(int *)(unaff_r7 + 0x68) + -0xc);
  uVar5 = *(uint *)(iVar9 + 0x4c);
  bVar10 = (*(uint *)(iVar9 + 4) & 0xb0) != 0x20;
  piVar7 = *(int **)(iVar9 + 0x18);
  uVar3 = 0x2cca5790;
  if (bVar10) {
    uVar4 = 0x17;
  }
  else {
    uVar4 = 0;
    uVar3 = 0x2cca57a7;
  }
  *(undefined4 *)(unaff_r7 + 0x1c) = uVar3;
  if (bVar10) {
    iVar1 = 0;
  }
  else {
    iVar1 = 0x17;
  }
  *(undefined4 *)(unaff_r7 + 0x24) = uVar4;
  if (uVar5 == 0xffffffff) {
    uVar4 = *(undefined4 *)(unaff_r7 + 0x28);
    *(int *)(unaff_r7 + 0x18) = iVar1;
    FUN_0c14bd84(uVar4,iVar9);
    piVar2 = (int *)FUN_0c151908(uVar4,0x200f7174);
    uVar3 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
    *(undefined4 *)(unaff_r7 + 0x20) = uVar3;
    FUN_0c150fa0(uVar4);
    *(undefined4 *)(iVar9 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x20);
    iVar1 = *(int *)(unaff_r7 + 0x18);
  }
  else {
    *(uint *)(unaff_r7 + 0x20) = uVar5 & 0xff;
  }
  if (piVar7 == (int *)0x0) {
LAB_0c85e4f2:
    iVar9 = *(int *)(*(int *)(unaff_r7 + 0x68) + -0xc) + unaff_r7 + 0x68;
    FUN_0c14bd94(iVar9,*(uint *)(iVar9 + 0x10) | 5);
  }
  else {
    iVar8 = *(int *)(iVar9 + 0xc);
    if (0x17 < iVar8) {
      if ((iVar1 == 0) ||
         (iVar1 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cca5790,0x17), iVar1 == 0x17)) {
        iVar1 = iVar8 + -0x17;
        if (iVar1 < 0xb) {
          *(char *)(unaff_r7 + 0x5c) = (char)iVar1 * '\x02';
          iVar8 = unaff_r7 + 0x5d;
        }
        else {
          uVar5 = iVar8 - 7U & 0xfffffff0;
          *(int *)(unaff_r7 + 0x18) = iVar1;
          iVar8 = FUN_0c689664(uVar5);
          iVar1 = *(int *)(unaff_r7 + 0x18);
          *(uint *)(unaff_r7 + 0x5c) = uVar5 | 1;
          *(int *)(unaff_r7 + 0x60) = iVar1;
          *(int *)(unaff_r7 + 100) = iVar8;
        }
        uVar3 = *(undefined4 *)(unaff_r7 + 0x20);
        *(int *)(unaff_r7 + 0x20) = iVar1;
        iVar1 = func_0x0c4c8980(iVar8,uVar3);
        iVar8 = *(int *)(unaff_r7 + 0x20);
        *(undefined1 *)(iVar1 + iVar8) = 0;
        *(int *)(unaff_r7 + 0x20) = iVar8;
        iVar1 = (uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f;
        bVar10 = iVar1 < 0;
        if (bVar10) {
          iVar1 = *(int *)(unaff_r7 + 100);
        }
        if (!bVar10) {
          iVar1 = unaff_r7 + 0x5d;
        }
        iVar1 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar1);
        if (*(int *)(unaff_r7 + 0x20) == iVar1) {
          if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
            FUN_0c85b0e8(*(undefined4 *)(unaff_r7 + 0x28));
          }
          goto LAB_0c85e952;
        }
        if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 100),*(uint *)(unaff_r7 + 0x5c) & 0xfffffffe);
        }
      }
      goto LAB_0c85e4f2;
    }
    if ((iVar1 != 0) &&
       (iVar1 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cca5790,0x17), iVar1 != 0x17))
    goto LAB_0c85e4f2;
LAB_0c85e952:
    if (*(int *)(unaff_r7 + 0x24) == 0) {
      *(undefined4 *)(iVar9 + 0xc) = 0;
    }
    else {
      iVar1 = (**(code **)(*piVar7 + 0x30))(piVar7,*(undefined4 *)(unaff_r7 + 0x1c),0x17);
      if (iVar1 != 0x17) goto LAB_0c85e4f2;
      *(undefined4 *)(iVar9 + 0xc) = 0;
    }
  }
LAB_0c85e508:
  Nfc_NfcID_OPEN_TAI();
  FUN_0c14d9c0();
  if (*(char *)(unaff_r7 + 0x50) == '\0') goto LAB_0c85e2da;
  iVar1 = unaff_r7 + 0x68 + *(int *)(*(int *)(unaff_r7 + 0x68) + -0xc);
  uVar5 = *(uint *)(iVar1 + 0x4c);
  bVar10 = (*(uint *)(iVar1 + 4) & 0xb0) != 0x20;
  piVar7 = *(int **)(iVar1 + 0x18);
  iVar9 = _FUN_0c85e640;
  if (bVar10) {
    iVar9 = _FUN_0c85e640 + -1;
  }
  *(int *)(unaff_r7 + 0x1c) = iVar9;
  *(uint *)(unaff_r7 + 0x24) = (uint)bVar10;
  uVar6 = (uint)!bVar10;
  if (uVar5 == 0xffffffff) {
    uVar4 = *(undefined4 *)(unaff_r7 + 0x28);
    *(uint *)(unaff_r7 + 0x18) = uVar6;
    FUN_0c14bd84(uVar4,iVar1);
    piVar2 = (int *)FUN_0c151908(uVar4,0x200f7174);
    uVar3 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
    *(undefined4 *)(unaff_r7 + 0x20) = uVar3;
    FUN_0c150fa0(uVar4);
    *(undefined4 *)(iVar1 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x20);
    uVar6 = *(uint *)(unaff_r7 + 0x18);
  }
  else {
    *(uint *)(unaff_r7 + 0x20) = uVar5 & 0xff;
  }
  if (piVar7 != (int *)0x0) {
    iVar9 = *(int *)(iVar1 + 0xc);
    if (iVar9 < 2) {
      if ((uVar6 == 0) ||
         (iVar9 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cc92860,uVar6), iVar9 == 1)) {
LAB_0c85e8ce:
        if ((*(int *)(unaff_r7 + 0x24) == 0) ||
           (iVar9 = (**(code **)(*piVar7 + 0x30))(piVar7,*(undefined4 *)(unaff_r7 + 0x1c)),
           iVar9 == 1)) {
          *(undefined4 *)(iVar1 + 0xc) = 0;
          goto LAB_0c85e2da;
        }
      }
    }
    else if ((uVar6 == 0) ||
            (iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cc92860,uVar6), iVar8 == 1)) {
      iVar8 = iVar9 + -1;
      if (iVar8 < 0xb) {
        *(char *)(unaff_r7 + 0x5c) = (char)iVar8 * '\x02';
        iVar9 = unaff_r7 + 0x5d;
      }
      else {
        uVar5 = iVar9 + 0xfU & 0xfffffff0;
        *(int *)(unaff_r7 + 0x18) = iVar8;
        iVar9 = FUN_0c689664(uVar5);
        iVar8 = *(int *)(unaff_r7 + 0x18);
        *(uint *)(unaff_r7 + 0x5c) = uVar5 | 1;
        *(int *)(unaff_r7 + 0x60) = iVar8;
        *(int *)(unaff_r7 + 100) = iVar9;
      }
      uVar3 = *(undefined4 *)(unaff_r7 + 0x20);
      *(int *)(unaff_r7 + 0x20) = iVar8;
      iVar9 = func_0x0c4c8980(iVar9,uVar3);
      iVar8 = *(int *)(unaff_r7 + 0x20);
      *(undefined1 *)(iVar9 + iVar8) = 0;
      *(int *)(unaff_r7 + 0x20) = iVar8;
      iVar9 = (uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f;
      bVar10 = iVar9 < 0;
      if (bVar10) {
        iVar9 = *(int *)(unaff_r7 + 100);
      }
      if (!bVar10) {
        iVar9 = unaff_r7 + 0x5d;
      }
      iVar9 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar9);
      if (*(int *)(unaff_r7 + 0x20) == iVar9) {
        if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
          FUN_0c85b0e8(*(undefined4 *)(unaff_r7 + 0x28));
        }
        goto LAB_0c85e8ce;
      }
      if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 100),*(uint *)(unaff_r7 + 0x5c) & 0xfffffffe);
      }
    }
  }
  iVar9 = *(int *)(*(int *)(unaff_r7 + 0x68) + -0xc) + unaff_r7 + 0x68;
  FUN_0c14bd94(iVar9,*(uint *)(iVar9 + 0x10) | 5);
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


