// FUN_0c85e8f8 @ 0xc85e8f8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c85e8f8(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  code *in_r3;
  undefined4 unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int *piVar8;
  int *unaff_r9;
  int iVar9;
  undefined4 unaff_r11;
  bool bVar10;
  
  iVar2 = (*in_r3)();
  if ((iVar2 == 1) &&
     ((*(int *)(unaff_r7 + 0x24) == 0 || (iVar2 = (**(code **)(*unaff_r9 + 0x30))(), iVar2 == 1))))
  {
    *(undefined4 *)(unaff_r8 + 0xc) = 0;
  }
  else {
    iVar2 = *(int *)(*(int *)(unaff_r7 + 0x68) + -0xc) + unaff_r7 + 0x68;
    FUN_0c14bd94(iVar2,*(uint *)(iVar2 + 0x10) | 5);
  }
  Nfc_NfcID_OPEN_TAI();
  FUN_0c14d9c0();
  if (*(char *)(unaff_r7 + 0x50) == '\0') goto LAB_0c85e508;
  iVar2 = unaff_r7 + 0x68 + *(int *)(*(int *)(unaff_r7 + 0x68) + -0xc);
  uVar5 = *(uint *)(iVar2 + 0x4c);
  bVar10 = (*(uint *)(iVar2 + 4) & 0xb0) != 0x20;
  piVar8 = *(int **)(iVar2 + 0x18);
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
    iVar6 = 0;
  }
  else {
    iVar6 = 0x17;
  }
  *(undefined4 *)(unaff_r7 + 0x24) = uVar4;
  if (uVar5 == 0xffffffff) {
    uVar4 = *(undefined4 *)(unaff_r7 + 0x28);
    *(int *)(unaff_r7 + 0x18) = iVar6;
    FUN_0c14bd84(uVar4,iVar2);
    piVar1 = (int *)FUN_0c151908(uVar4,0x200f7174);
    uVar3 = (**(code **)(*piVar1 + 0x1c))(piVar1,0x20);
    *(undefined4 *)(unaff_r7 + 0x20) = uVar3;
    FUN_0c150fa0(uVar4);
    *(undefined4 *)(iVar2 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x20);
    iVar6 = *(int *)(unaff_r7 + 0x18);
  }
  else {
    *(uint *)(unaff_r7 + 0x20) = uVar5 & 0xff;
  }
  if (piVar8 == (int *)0x0) {
LAB_0c85e4f2:
    iVar2 = *(int *)(*(int *)(unaff_r7 + 0x68) + -0xc) + unaff_r7 + 0x68;
    FUN_0c14bd94(iVar2,*(uint *)(iVar2 + 0x10) | 5);
  }
  else {
    iVar9 = *(int *)(iVar2 + 0xc);
    if (0x17 < iVar9) {
      if ((iVar6 == 0) ||
         (iVar6 = (**(code **)(*piVar8 + 0x30))(piVar8,0x2cca5790,0x17), iVar6 == 0x17)) {
        iVar6 = iVar9 + -0x17;
        if (iVar6 < 0xb) {
          *(char *)(unaff_r7 + 0x5c) = (char)iVar6 * '\x02';
          iVar9 = unaff_r7 + 0x5d;
        }
        else {
          uVar5 = iVar9 - 7U & 0xfffffff0;
          *(int *)(unaff_r7 + 0x18) = iVar6;
          iVar9 = FUN_0c689664(uVar5);
          iVar6 = *(int *)(unaff_r7 + 0x18);
          *(uint *)(unaff_r7 + 0x5c) = uVar5 | 1;
          *(int *)(unaff_r7 + 0x60) = iVar6;
          *(int *)(unaff_r7 + 100) = iVar9;
        }
        uVar3 = *(undefined4 *)(unaff_r7 + 0x20);
        *(int *)(unaff_r7 + 0x20) = iVar6;
        iVar6 = func_0x0c4c8980(iVar9,uVar3);
        iVar9 = *(int *)(unaff_r7 + 0x20);
        *(undefined1 *)(iVar6 + iVar9) = 0;
        *(int *)(unaff_r7 + 0x20) = iVar9;
        iVar6 = (uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f;
        bVar10 = iVar6 < 0;
        if (bVar10) {
          iVar6 = *(int *)(unaff_r7 + 100);
        }
        if (!bVar10) {
          iVar6 = unaff_r7 + 0x5d;
        }
        iVar6 = (**(code **)(*piVar8 + 0x30))(piVar8,iVar6);
        if (*(int *)(unaff_r7 + 0x20) == iVar6) {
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
    if ((iVar6 != 0) &&
       (iVar6 = (**(code **)(*piVar8 + 0x30))(piVar8,0x2cca5790,0x17), iVar6 != 0x17))
    goto LAB_0c85e4f2;
LAB_0c85e952:
    if (*(int *)(unaff_r7 + 0x24) == 0) {
      *(undefined4 *)(iVar2 + 0xc) = 0;
    }
    else {
      iVar6 = (**(code **)(*piVar8 + 0x30))(piVar8,*(undefined4 *)(unaff_r7 + 0x1c),0x17);
      if (iVar6 != 0x17) goto LAB_0c85e4f2;
      *(undefined4 *)(iVar2 + 0xc) = 0;
    }
  }
LAB_0c85e508:
  Nfc_NfcID_OPEN_TAI();
  FUN_0c14d9c0();
  if (*(char *)(unaff_r7 + 0x50) == '\0') goto LAB_0c85e2da;
  iVar6 = unaff_r7 + 0x68 + *(int *)(*(int *)(unaff_r7 + 0x68) + -0xc);
  uVar5 = *(uint *)(iVar6 + 0x4c);
  bVar10 = (*(uint *)(iVar6 + 4) & 0xb0) != 0x20;
  piVar8 = *(int **)(iVar6 + 0x18);
  iVar2 = _FUN_0c85e640;
  if (bVar10) {
    iVar2 = _FUN_0c85e640 + -1;
  }
  *(int *)(unaff_r7 + 0x1c) = iVar2;
  *(uint *)(unaff_r7 + 0x24) = (uint)bVar10;
  uVar7 = (uint)!bVar10;
  if (uVar5 == 0xffffffff) {
    uVar4 = *(undefined4 *)(unaff_r7 + 0x28);
    *(uint *)(unaff_r7 + 0x18) = uVar7;
    FUN_0c14bd84(uVar4,iVar6);
    piVar1 = (int *)FUN_0c151908(uVar4,0x200f7174);
    uVar3 = (**(code **)(*piVar1 + 0x1c))(piVar1,0x20);
    *(undefined4 *)(unaff_r7 + 0x20) = uVar3;
    FUN_0c150fa0(uVar4);
    *(undefined4 *)(iVar6 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x20);
    uVar7 = *(uint *)(unaff_r7 + 0x18);
  }
  else {
    *(uint *)(unaff_r7 + 0x20) = uVar5 & 0xff;
  }
  if (piVar8 != (int *)0x0) {
    iVar2 = *(int *)(iVar6 + 0xc);
    if (iVar2 < 2) {
      if ((uVar7 == 0) ||
         (iVar2 = (**(code **)(*piVar8 + 0x30))(piVar8,0x2cc92860,uVar7), iVar2 == 1)) {
LAB_0c85e8ce:
        if ((*(int *)(unaff_r7 + 0x24) == 0) ||
           (iVar2 = (**(code **)(*piVar8 + 0x30))(piVar8,*(undefined4 *)(unaff_r7 + 0x1c)),
           iVar2 == 1)) {
          *(undefined4 *)(iVar6 + 0xc) = 0;
          goto LAB_0c85e2da;
        }
      }
    }
    else if ((uVar7 == 0) ||
            (iVar9 = (**(code **)(*piVar8 + 0x30))(piVar8,0x2cc92860,uVar7), iVar9 == 1)) {
      iVar9 = iVar2 + -1;
      if (iVar9 < 0xb) {
        *(char *)(unaff_r7 + 0x5c) = (char)iVar9 * '\x02';
        iVar2 = unaff_r7 + 0x5d;
      }
      else {
        uVar5 = iVar2 + 0xfU & 0xfffffff0;
        *(int *)(unaff_r7 + 0x18) = iVar9;
        iVar2 = FUN_0c689664(uVar5);
        iVar9 = *(int *)(unaff_r7 + 0x18);
        *(uint *)(unaff_r7 + 0x5c) = uVar5 | 1;
        *(int *)(unaff_r7 + 0x60) = iVar9;
        *(int *)(unaff_r7 + 100) = iVar2;
      }
      uVar3 = *(undefined4 *)(unaff_r7 + 0x20);
      *(int *)(unaff_r7 + 0x20) = iVar9;
      iVar2 = func_0x0c4c8980(iVar2,uVar3);
      iVar9 = *(int *)(unaff_r7 + 0x20);
      *(undefined1 *)(iVar2 + iVar9) = 0;
      *(int *)(unaff_r7 + 0x20) = iVar9;
      iVar2 = (uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f;
      bVar10 = iVar2 < 0;
      if (bVar10) {
        iVar2 = *(int *)(unaff_r7 + 100);
      }
      if (!bVar10) {
        iVar2 = unaff_r7 + 0x5d;
      }
      iVar2 = (**(code **)(*piVar8 + 0x30))(piVar8,iVar2);
      if (*(int *)(unaff_r7 + 0x20) == iVar2) {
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
  iVar2 = *(int *)(*(int *)(unaff_r7 + 0x68) + -0xc) + unaff_r7 + 0x68;
  FUN_0c14bd94(iVar2,*(uint *)(iVar2 + 0x10) | 5);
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


