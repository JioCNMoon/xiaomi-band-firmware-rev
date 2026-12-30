// FUN_0c85e160 @ 0xc85e160  (thumb)

void FUN_0c85e160(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 unaff_r6;
  int unaff_r7;
  int unaff_r8;
  uint unaff_r9;
  int *unaff_r10;
  int *piVar8;
  undefined4 unaff_r11;
  bool bVar9;
  
  iVar1 = (**(code **)(*unaff_r10 + 0x30))();
  if (iVar1 == 0x17) {
    iVar1 = unaff_r9 - 0x17;
    if (iVar1 < 0xb) {
      *(char *)(unaff_r7 + 0x5c) = (char)iVar1 * '\x02';
      iVar7 = unaff_r7 + 0x5d;
    }
    else {
      unaff_r9 = unaff_r9 - 7 & 0xfffffff0;
      *(int *)(unaff_r7 + 0x18) = iVar1;
      iVar7 = FUN_0c689664(unaff_r9);
      iVar1 = *(int *)(unaff_r7 + 0x18);
      *(int *)(unaff_r7 + 0x60) = iVar1;
      *(int *)(unaff_r7 + 100) = iVar7;
      *(uint *)(unaff_r7 + 0x5c) = unaff_r9 | 1;
    }
    uVar3 = *(undefined4 *)(unaff_r7 + 0x20);
    *(int *)(unaff_r7 + 0x20) = iVar1;
    iVar1 = func_0x0c4c8980(iVar7,uVar3);
    iVar7 = *(int *)(unaff_r7 + 0x20);
    *(undefined1 *)(iVar1 + iVar7) = 0;
    *(int *)(unaff_r7 + 0x20) = iVar7;
    iVar1 = (**(code **)(*unaff_r10 + 0x30))();
    if (*(int *)(unaff_r7 + 0x20) != iVar1) {
      if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 100),*(uint *)(unaff_r7 + 0x5c) & 0xfffffffe);
      }
      goto LAB_0c85e1ce;
    }
    if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 100),*(uint *)(unaff_r7 + 0x5c) & 0xfffffffe);
    }
    if (*(int *)(unaff_r7 + 0x24) == 0) {
      *(undefined4 *)(unaff_r8 + 0xc) = 0;
    }
    else {
      iVar1 = (**(code **)(*unaff_r10 + 0x30))();
      if (iVar1 != 0x17) goto LAB_0c85e1ce;
      *(undefined4 *)(unaff_r8 + 0xc) = 0;
    }
  }
  else {
LAB_0c85e1ce:
    iVar1 = *(int *)(*(int *)(unaff_r7 + 0x68) + -0xc) + unaff_r7 + 0x68;
    FUN_0c14bd94(iVar1,*(uint *)(iVar1 + 0x10) | 5);
  }
  Nfc_NfcID_OPEN_TAI();
  FUN_0c14d9c0();
  if (*(char *)(unaff_r7 + 0x50) == '\0') goto LAB_0c85e2da;
  iVar1 = unaff_r7 + 0x68 + *(int *)(*(int *)(unaff_r7 + 0x68) + -0xc);
  uVar4 = *(uint *)(iVar1 + 0x4c);
  bVar9 = (*(uint *)(iVar1 + 4) & 0xb0) == 0x20;
  uVar3 = 0x2cc92861;
  if (bVar9) {
    unaff_r9 = 0;
  }
  bVar9 = !bVar9;
  if (bVar9) {
    unaff_r9 = 1;
    uVar3 = 0x2cc92860;
  }
  uVar6 = (uint)!bVar9;
  piVar8 = *(int **)(iVar1 + 0x18);
  *(undefined4 *)(unaff_r7 + 0x20) = uVar3;
  if (uVar4 == 0xffffffff) {
    *(uint *)(unaff_r7 + 0x1c) = uVar6;
    FUN_0c14bd84(*(undefined4 *)(unaff_r7 + 0x28),iVar1);
    piVar2 = (int *)FUN_0c151908(*(undefined4 *)(unaff_r7 + 0x28),0x200f7174);
    uVar3 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
    *(undefined4 *)(unaff_r7 + 0x24) = uVar3;
    FUN_0c150fa0(*(undefined4 *)(unaff_r7 + 0x28));
    uVar6 = *(uint *)(unaff_r7 + 0x1c);
    *(undefined4 *)(iVar1 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x24);
  }
  else {
    *(uint *)(unaff_r7 + 0x24) = uVar4 & 0xff;
  }
  if (piVar8 != (int *)0x0) {
    iVar7 = *(int *)(iVar1 + 0xc);
    if (iVar7 < 2) {
      if ((uVar6 == 0) || (iVar7 = (**(code **)(*piVar8 + 0x30))(piVar8,0x2cc92860), iVar7 == 1))
      goto LAB_0c85e2ba;
    }
    else {
      if (uVar6 != 0) {
        iVar5 = *piVar8;
        *(int *)(unaff_r7 + 0x1c) = iVar7;
        iVar5 = (**(code **)(iVar5 + 0x30))(piVar8,0x2cc92860);
        iVar7 = *(int *)(unaff_r7 + 0x1c);
        if (iVar5 != 1) goto LAB_0c85e436;
      }
      iVar5 = iVar7 + -1;
      if (iVar5 < 0xb) {
        *(char *)(unaff_r7 + 0x5c) = (char)iVar5 * '\x02';
        iVar7 = unaff_r7 + 0x5d;
      }
      else {
        uVar4 = iVar7 + 0xfU & 0xfffffff0;
        *(int *)(unaff_r7 + 0x18) = iVar5;
        *(uint *)(unaff_r7 + 0x1c) = uVar4;
        iVar7 = FUN_0c689664(uVar4);
        iVar5 = *(int *)(unaff_r7 + 0x18);
        *(int *)(unaff_r7 + 0x60) = iVar5;
        *(int *)(unaff_r7 + 100) = iVar7;
        *(uint *)(unaff_r7 + 0x5c) = *(uint *)(unaff_r7 + 0x1c) | 1;
      }
      uVar3 = *(undefined4 *)(unaff_r7 + 0x24);
      *(int *)(unaff_r7 + 0x24) = iVar5;
      iVar7 = func_0x0c4c8980(iVar7,uVar3);
      iVar5 = *(int *)(unaff_r7 + 0x24);
      *(undefined1 *)(iVar7 + iVar5) = 0;
      *(int *)(unaff_r7 + 0x24) = iVar5;
      iVar7 = (uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f;
      bVar9 = iVar7 < 0;
      if (bVar9) {
        iVar7 = *(int *)(unaff_r7 + 100);
      }
      if (!bVar9) {
        iVar7 = unaff_r7 + 0x5d;
      }
      iVar7 = (**(code **)(*piVar8 + 0x30))(piVar8,iVar7);
      if (*(int *)(unaff_r7 + 0x24) == iVar7) {
        if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 100),*(uint *)(unaff_r7 + 0x5c) & 0xfffffffe);
        }
LAB_0c85e2ba:
        if ((unaff_r9 == 0) ||
           (iVar7 = (**(code **)(*piVar8 + 0x30))(piVar8,*(undefined4 *)(unaff_r7 + 0x20),unaff_r9),
           iVar7 == 1)) {
          *(undefined4 *)(iVar1 + 0xc) = 0;
          goto LAB_0c85e2da;
        }
      }
      else if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 100),*(uint *)(unaff_r7 + 0x5c) & 0xfffffffe);
      }
    }
  }
LAB_0c85e436:
  iVar1 = *(int *)(*(int *)(unaff_r7 + 0x68) + -0xc) + unaff_r7 + 0x68;
  FUN_0c14bd94(iVar1,*(uint *)(iVar1 + 0x10) | 5);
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


