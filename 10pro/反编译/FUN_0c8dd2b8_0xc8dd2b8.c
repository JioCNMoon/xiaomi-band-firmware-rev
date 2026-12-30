// FUN_0c8dd2b8 @ 0xc8dd2b8  (thumb)

void FUN_0c8dd2b8(int param_1)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int unaff_r4;
  uint *unaff_r5;
  uint uVar8;
  int unaff_r6;
  int unaff_r7;
  int iVar9;
  undefined4 unaff_r8;
  int *piVar10;
  undefined4 unaff_r10;
  int iVar11;
  code *pcVar12;
  uint uVar13;
  bool bVar14;
  
  if (param_1 == 2) {
    *(undefined4 *)(unaff_r6 + 0xc) = 0;
  }
  else {
    iVar11 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
    FUN_0c14bd94(iVar11,*(uint *)(iVar11 + 0x10) | 5);
  }
  Nfc_NfcID_OPEN_TAI();
  FUN_0c14e068(unaff_r7 + 0x28,unaff_r7 + 0x4c);
  *(undefined4 *)(unaff_r7 + 0x110) = 0x2ccca53c;
  *(undefined4 *)(unaff_r7 + 0xd4) = 0;
  *(undefined4 *)(unaff_r7 + 0xd0) = unaff_r8;
  FUN_0c14bdb0(unaff_r7 + 0x110,unaff_r7 + 0xdc);
  *(undefined4 *)(unaff_r7 + 0x158) = 0;
  *(undefined4 *)(unaff_r7 + 0x15c) = 0xffffffff;
  *(undefined4 *)(unaff_r7 + 0x110) = 0x2ccca5dc;
  *(undefined4 *)(unaff_r7 + 0xd8) = 0x2ccca5c8;
  *(undefined4 *)(unaff_r7 + 0xd0) = unaff_r10;
  Nfc_NfcID_REMOVE_CARD_SWITCHER_TIME(unaff_r7 + 0xdc);
  *(undefined4 *)(unaff_r7 + 0x100) = 0;
  *(undefined4 *)(unaff_r7 + 0x104) = 0;
  *(undefined4 *)(unaff_r7 + 0x10c) = 0x18;
  *(undefined4 *)(unaff_r7 + 0xfc) = 0;
  *(undefined4 *)(unaff_r7 + 0x108) = 0;
  *(undefined4 *)(unaff_r7 + 0xdc) = 0x2ccca4bc;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
    uVar8 = *(uint *)(unaff_r7 + 0x2c);
    iVar11 = *(int *)(unaff_r7 + 0x30);
  }
  else {
    uVar8 = (uint)(*(byte *)(unaff_r7 + 0x28) >> 1);
    iVar11 = unaff_r7 + 0x29;
  }
  FUN_0c14d9c0(unaff_r7 + 0x20,unaff_r7 + 0xd8);
  if (*(char *)(unaff_r7 + 0x20) == '\0') goto LAB_0c8dd0c0;
  iVar9 = unaff_r7 + 0xd8 + *(int *)(*(int *)(unaff_r7 + 0xd8) + -0xc);
  uVar5 = *(uint *)(iVar9 + 4);
  *(uint *)(unaff_r7 + 0xc) = iVar11 + uVar8;
  iVar6 = iVar11 + uVar8;
  if ((uVar5 & 0xb0) != 0x20) {
    iVar6 = iVar11;
  }
  uVar5 = *(uint *)(iVar9 + 0x4c);
  piVar10 = *(int **)(iVar9 + 0x18);
  *(int *)(unaff_r7 + 0x14) = iVar6;
  if (uVar5 == 0xffffffff) {
    FUN_0c14bd84();
    piVar3 = (int *)FUN_0c151908();
    uVar4 = (**(code **)(*piVar3 + 0x1c))(piVar3,0x20);
    *(undefined4 *)(unaff_r7 + 0x10) = uVar4;
    FUN_0c150fa0();
    *(undefined4 *)(iVar9 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x10);
  }
  else {
    *(uint *)(unaff_r7 + 0x10) = uVar5 & 0xff;
  }
  if (piVar10 != (int *)0x0) {
    iVar7 = *(int *)(iVar9 + 0xc);
    iVar6 = *(int *)(unaff_r7 + 0x14) - iVar11;
    if ((int)uVar8 < iVar7) {
      if (0 < iVar6) {
        iVar2 = *piVar10;
        *(int *)(unaff_r7 + 4) = iVar7;
        pcVar12 = *(code **)(iVar2 + 0x30);
        *(int *)(unaff_r7 + 8) = iVar6;
        iVar11 = (*pcVar12)(piVar10,iVar11);
        iVar7 = *(int *)(unaff_r7 + 4);
        if (iVar11 != *(int *)(unaff_r7 + 8)) goto LAB_0c8dd0a8;
      }
      uVar8 = iVar7 - uVar8;
      if ((int)uVar8 < 0xb) {
        *(char *)unaff_r5 = (char)uVar8 * '\x02';
        uVar5 = unaff_r7 + 0x35;
      }
      else {
        uVar13 = uVar8 + 0x10 & 0xfffffff0;
        uVar5 = FUN_0c689664(uVar13);
        unaff_r5[1] = uVar8;
        unaff_r5[2] = uVar5;
        *unaff_r5 = uVar13 | 1;
      }
      iVar11 = func_0x0ca00c08(uVar5,*(undefined4 *)(unaff_r7 + 0x10),uVar8);
      *(undefined1 *)(iVar11 + uVar8) = 0;
      uVar5 = (uint)(byte)*unaff_r5 << 0x1f;
      bVar14 = (int)uVar5 < 0;
      if (bVar14) {
        uVar5 = unaff_r5[2];
      }
      if (!bVar14) {
        uVar5 = unaff_r7 + 0x35;
      }
      uVar5 = (**(code **)(*piVar10 + 0x30))(piVar10,uVar5,uVar8);
      if (uVar5 != uVar8) {
        if ((int)((uint)(byte)*unaff_r5 << 0x1f) < 0) {
          FUN_0c688864(unaff_r5[2],*unaff_r5 & 0xfffffffe);
        }
        goto LAB_0c8dd0a8;
      }
      if ((int)((uint)(byte)*unaff_r5 << 0x1f) < 0) {
        FUN_0c688864(unaff_r5[2],*unaff_r5 & 0xfffffffe);
      }
    }
    else if (0 < iVar6) {
      iVar7 = *piVar10;
      *(int *)(unaff_r7 + 0x10) = iVar6;
      iVar11 = (**(code **)(iVar7 + 0x30))(piVar10,iVar11);
      if (iVar11 != *(int *)(unaff_r7 + 0x10)) goto LAB_0c8dd0a8;
    }
    iVar11 = *(int *)(unaff_r7 + 0xc) - *(int *)(unaff_r7 + 0x14);
    if ((iVar11 < 1) ||
       (iVar6 = (**(code **)(*piVar10 + 0x30))(piVar10,*(int *)(unaff_r7 + 0x14),iVar11),
       iVar11 == iVar6)) {
      *(undefined4 *)(iVar9 + 0xc) = 0;
      goto LAB_0c8dd0c0;
    }
  }
LAB_0c8dd0a8:
  iVar11 = *(int *)(*(int *)(unaff_r7 + 0xd8) + -0xc) + unaff_r7 + 0xd8;
  FUN_0c14bd94(iVar11,*(uint *)(iVar11 + 0x10) | 5);
LAB_0c8dd0c0:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x20);
  FUN_0c14e068();
  if ((int)((uint)*(byte *)(unaff_r4 + 0xd0) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r4 + 0xd8),*(uint *)(unaff_r4 + 0xd0) & 0xfffffffe);
  }
  uVar8 = unaff_r5[1];
  uVar5 = unaff_r5[2];
  *(uint *)(unaff_r4 + 0xd0) = *unaff_r5;
  *(uint *)(unaff_r4 + 0xd4) = uVar8;
  *(uint *)(unaff_r4 + 0xd8) = uVar5;
  bVar1 = *(byte *)(unaff_r4 + 0xd0);
  *(undefined4 *)(unaff_r7 + 0xd0) = unaff_r10;
  bVar14 = (int)((uint)bVar1 << 0x1f) < 0;
  if (bVar14) {
    unaff_r4 = *(int *)(unaff_r4 + 0xd8);
  }
  *(undefined4 *)(unaff_r7 + 0x110) = 0x2ccca5dc;
  *(undefined4 *)(unaff_r7 + 0xd8) = 0x2ccca5c8;
  if (!bVar14) {
    unaff_r4 = unaff_r4 + 0xd1;
  }
  *(undefined4 *)(unaff_r7 + 0xdc) = 0x2ccca4bc;
  if ((int)((uint)*(byte *)(unaff_r7 + 0xfc) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x104),*(uint *)(unaff_r7 + 0xfc) & 0xfffffffe);
  }
  clearGlobalTimeout(unaff_r7 + 0xdc);
  FUN_0c14e034(*(undefined4 *)(unaff_r7 + 0x1c),0x2ccca584);
  iIK(unaff_r7 + 0x110);
  **(int **)(unaff_r7 + 0x18) = unaff_r4;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x30),*(uint *)(unaff_r7 + 0x28) & 0xfffffffe);
  }
  *(undefined4 *)(unaff_r7 + 0x80) = 0x2ccca5dc;
  *(undefined4 *)(unaff_r7 + 0x48) = 0x2ccca5c8;
  *(undefined4 *)(unaff_r7 + 0x40) = unaff_r10;
  *(undefined4 *)(unaff_r7 + 0x4c) = 0x2ccca4bc;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x6c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x74),*(uint *)(unaff_r7 + 0x6c) & 0xfffffffe);
  }
  clearGlobalTimeout(unaff_r7 + 0x4c);
  FUN_0c14e034(unaff_r7 + 0x40,0x2ccca584);
  iIK(unaff_r7 + 0x80);
  return;
}


