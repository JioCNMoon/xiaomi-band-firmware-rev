// FUN_0c85e80c @ 0xc85e80c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c85e80c(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int *unaff_r9;
  int iVar8;
  undefined4 uVar9;
  undefined4 unaff_r11;
  bool bVar10;
  
  piVar4 = (int *)FUN_0c151908();
  uVar5 = (**(code **)(*piVar4 + 0x1c))(piVar4,0x20);
  *(undefined4 *)(unaff_r7 + 0x20) = uVar5;
  FUN_0c150fa0();
  *(undefined4 *)(unaff_r8 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x20);
  if (unaff_r9 == (int *)0x0) {
LAB_0c85e4f2:
    iVar8 = *(int *)(*(int *)(unaff_r7 + 0x68) + -0xc) + unaff_r7 + 0x68;
    FUN_0c14bd94(iVar8,*(uint *)(iVar8 + 0x10) | 5);
  }
  else {
    iVar8 = *(int *)(unaff_r8 + 0xc);
    if (0x17 < iVar8) {
      if ((*(int *)(unaff_r7 + 0x18) == 0) ||
         (iVar1 = (**(code **)(*unaff_r9 + 0x30))(), iVar1 == 0x17)) {
        iVar1 = iVar8 + -0x17;
        if (iVar1 < 0xb) {
          *(char *)(unaff_r7 + 0x5c) = (char)iVar1 * '\x02';
          iVar8 = unaff_r7 + 0x5d;
        }
        else {
          uVar6 = iVar8 - 7U & 0xfffffff0;
          *(int *)(unaff_r7 + 0x18) = iVar1;
          iVar8 = FUN_0c689664(uVar6);
          iVar1 = *(int *)(unaff_r7 + 0x18);
          *(uint *)(unaff_r7 + 0x5c) = uVar6 | 1;
          *(int *)(unaff_r7 + 0x60) = iVar1;
          *(int *)(unaff_r7 + 100) = iVar8;
        }
        uVar5 = *(undefined4 *)(unaff_r7 + 0x20);
        *(int *)(unaff_r7 + 0x20) = iVar1;
        iVar8 = func_0x0c4c8980(iVar8,uVar5);
        iVar1 = *(int *)(unaff_r7 + 0x20);
        *(undefined1 *)(iVar8 + iVar1) = 0;
        *(int *)(unaff_r7 + 0x20) = iVar1;
        iVar8 = (**(code **)(*unaff_r9 + 0x30))();
        if (*(int *)(unaff_r7 + 0x20) == iVar8) {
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
    if ((*(int *)(unaff_r7 + 0x18) != 0) &&
       (iVar8 = (**(code **)(*unaff_r9 + 0x30))(), iVar8 != 0x17)) goto LAB_0c85e4f2;
LAB_0c85e952:
    if (*(int *)(unaff_r7 + 0x24) == 0) {
      *(undefined4 *)(unaff_r8 + 0xc) = 0;
    }
    else {
      iVar8 = (**(code **)(*unaff_r9 + 0x30))();
      if (iVar8 != 0x17) goto LAB_0c85e4f2;
      *(undefined4 *)(unaff_r8 + 0xc) = 0;
    }
  }
  Nfc_NfcID_OPEN_TAI();
  FUN_0c14d9c0();
  if (*(char *)(unaff_r7 + 0x50) == '\0') goto LAB_0c85e2da;
  iVar1 = unaff_r7 + 0x68 + *(int *)(*(int *)(unaff_r7 + 0x68) + -0xc);
  uVar6 = *(uint *)(iVar1 + 0x4c);
  bVar10 = (*(uint *)(iVar1 + 4) & 0xb0) != 0x20;
  piVar4 = *(int **)(iVar1 + 0x18);
  iVar8 = _FUN_0c85e640;
  if (bVar10) {
    iVar8 = _FUN_0c85e640 + -1;
  }
  *(int *)(unaff_r7 + 0x1c) = iVar8;
  *(uint *)(unaff_r7 + 0x24) = (uint)bVar10;
  uVar7 = (uint)!bVar10;
  if (uVar6 == 0xffffffff) {
    uVar9 = *(undefined4 *)(unaff_r7 + 0x28);
    *(uint *)(unaff_r7 + 0x18) = uVar7;
    FUN_0c14bd84(uVar9,iVar1);
    piVar3 = (int *)FUN_0c151908(uVar9,0x200f7174);
    uVar5 = (**(code **)(*piVar3 + 0x1c))(piVar3,0x20);
    *(undefined4 *)(unaff_r7 + 0x20) = uVar5;
    FUN_0c150fa0(uVar9);
    *(undefined4 *)(iVar1 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x20);
    uVar7 = *(uint *)(unaff_r7 + 0x18);
  }
  else {
    *(uint *)(unaff_r7 + 0x20) = uVar6 & 0xff;
  }
  if (piVar4 != (int *)0x0) {
    iVar8 = *(int *)(iVar1 + 0xc);
    if (iVar8 < 2) {
      if ((uVar7 == 0) ||
         (iVar8 = (**(code **)(*piVar4 + 0x30))(piVar4,0x2cc92860,uVar7), iVar8 == 1)) {
LAB_0c85e8ce:
        if ((*(int *)(unaff_r7 + 0x24) == 0) ||
           (iVar8 = (**(code **)(*piVar4 + 0x30))(piVar4,*(undefined4 *)(unaff_r7 + 0x1c)),
           iVar8 == 1)) {
          *(undefined4 *)(iVar1 + 0xc) = 0;
          goto LAB_0c85e2da;
        }
      }
    }
    else if ((uVar7 == 0) ||
            (iVar2 = (**(code **)(*piVar4 + 0x30))(piVar4,0x2cc92860,uVar7), iVar2 == 1)) {
      iVar2 = iVar8 + -1;
      if (iVar2 < 0xb) {
        *(char *)(unaff_r7 + 0x5c) = (char)iVar2 * '\x02';
        iVar8 = unaff_r7 + 0x5d;
      }
      else {
        uVar6 = iVar8 + 0xfU & 0xfffffff0;
        *(int *)(unaff_r7 + 0x18) = iVar2;
        iVar8 = FUN_0c689664(uVar6);
        iVar2 = *(int *)(unaff_r7 + 0x18);
        *(uint *)(unaff_r7 + 0x5c) = uVar6 | 1;
        *(int *)(unaff_r7 + 0x60) = iVar2;
        *(int *)(unaff_r7 + 100) = iVar8;
      }
      uVar5 = *(undefined4 *)(unaff_r7 + 0x20);
      *(int *)(unaff_r7 + 0x20) = iVar2;
      iVar8 = func_0x0c4c8980(iVar8,uVar5);
      iVar2 = *(int *)(unaff_r7 + 0x20);
      *(undefined1 *)(iVar8 + iVar2) = 0;
      *(int *)(unaff_r7 + 0x20) = iVar2;
      iVar8 = (uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f;
      bVar10 = iVar8 < 0;
      if (bVar10) {
        iVar8 = *(int *)(unaff_r7 + 100);
      }
      if (!bVar10) {
        iVar8 = unaff_r7 + 0x5d;
      }
      iVar8 = (**(code **)(*piVar4 + 0x30))(piVar4,iVar8);
      if (*(int *)(unaff_r7 + 0x20) == iVar8) {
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


