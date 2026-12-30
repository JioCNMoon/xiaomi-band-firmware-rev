// FUN_0c8dd2c4 @ 0xc8dd2c4  (thumb)

void FUN_0c8dd2c4(void)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int unaff_r4;
  uint *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  int *piVar11;
  int *unaff_r9;
  undefined4 unaff_r10;
  code *pcVar12;
  int unaff_r11;
  uint uVar13;
  bool bVar14;
  undefined8 uVar15;
  
  if ((unaff_r11 == 0) || (iVar4 = (**(code **)(*unaff_r9 + 0x30))(), iVar4 == 3)) {
    if (*(int *)(unaff_r7 + 0x14) == 0) {
      *(undefined4 *)(unaff_r6 + 0xc) = 0;
    }
    else {
      iVar4 = (**(code **)(*unaff_r9 + 0x30))();
      if (iVar4 != 3) goto LAB_0c8dcebc;
      *(undefined4 *)(unaff_r6 + 0xc) = 0;
    }
  }
  else {
LAB_0c8dcebc:
    iVar4 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
    FUN_0c14bd94(iVar4,*(uint *)(iVar4 + 0x10) | 5);
  }
  Nfc_NfcID_OPEN_TAI();
  uVar2 = FUN_0c8ac910(*(undefined4 *)(unaff_r4 + 4),*(undefined4 *)(unaff_r4 + 0x94),0);
  FUN_0c14dd80(unaff_r7 + 0x48,uVar2);
  FUN_0c14d9c0();
  if ((byte)*unaff_r5 == 0) goto LAB_0c8dcf86;
  iVar4 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
  uVar6 = *(uint *)(iVar4 + 0x4c);
  bVar14 = (*(uint *)(iVar4 + 4) & 0xb0) == 0x20;
  if (bVar14) {
    unaff_r11 = 2;
  }
  uVar2 = 0x2cca72fe;
  if (!bVar14) {
    uVar2 = 0x2cca72fc;
  }
  *(undefined4 *)(unaff_r7 + 0xc) = uVar2;
  if (bVar14) {
    uVar2 = 0;
  }
  else {
    uVar2 = 2;
    unaff_r11 = 0;
  }
  *(undefined4 *)(unaff_r7 + 0x14) = uVar2;
  piVar11 = *(int **)(iVar4 + 0x18);
  if (uVar6 == 0xffffffff) {
    FUN_0c14bd84(*(undefined4 *)(unaff_r7 + 0x1c),iVar4);
    piVar5 = (int *)FUN_0c151908(*(undefined4 *)(unaff_r7 + 0x1c),0x200f7174);
    uVar2 = (**(code **)(*piVar5 + 0x1c))(piVar5,0x20);
    *(undefined4 *)(unaff_r7 + 0x10) = uVar2;
    FUN_0c150fa0(*(undefined4 *)(unaff_r7 + 0x1c));
    *(undefined4 *)(iVar4 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x10);
  }
  else {
    *(uint *)(unaff_r7 + 0x10) = uVar6 & 0xff;
  }
  if (piVar11 == (int *)0x0) {
LAB_0c8dcf70:
    iVar4 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
    FUN_0c14bd94(iVar4,*(uint *)(iVar4 + 0x10) | 5);
  }
  else {
    iVar9 = *(int *)(iVar4 + 0xc);
    if (iVar9 < 3) {
      if ((unaff_r11 == 0) ||
         (iVar9 = (**(code **)(*piVar11 + 0x30))(piVar11,0x2cca72fc,2), iVar9 == 2))
      goto LAB_0c8dd2a2;
      goto LAB_0c8dcf70;
    }
    if (unaff_r11 != 0) {
      iVar7 = *piVar11;
      *(int *)(unaff_r7 + 8) = iVar9;
      iVar7 = (**(code **)(iVar7 + 0x30))(piVar11,0x2cca72fc,2);
      iVar9 = *(int *)(unaff_r7 + 8);
      if (iVar7 != 2) goto LAB_0c8dcf70;
    }
    iVar7 = iVar9 + -2;
    if (iVar7 < 0xb) {
      *(char *)(unaff_r7 + 0xd0) = (char)iVar7 * '\x02';
      iVar9 = unaff_r7 + 0xd1;
    }
    else {
      uVar6 = iVar9 + 0xeU & 0xfffffff0;
      *(uint *)(unaff_r7 + 8) = uVar6;
      iVar9 = FUN_0c689664(uVar6);
      *(int *)(unaff_r7 + 0xd4) = iVar7;
      *(int *)(unaff_r7 + 0xd8) = iVar9;
      *(uint *)(unaff_r7 + 0xd0) = *(uint *)(unaff_r7 + 8) | 1;
    }
    uVar15 = func_0x0ca00c08(iVar9,*(undefined4 *)(unaff_r7 + 0x10),iVar7);
    iVar9 = (int)((ulonglong)uVar15 >> 0x20);
    *(undefined1 *)((int)uVar15 + iVar7) = 0;
    bVar14 = (int)((uint)*(byte *)(unaff_r7 + 0xd0) << 0x1f) < 0;
    if (bVar14) {
      iVar9 = *(int *)(unaff_r7 + 0xd8);
    }
    if (!bVar14) {
      iVar9 = unaff_r7 + 0xd1;
    }
    iVar9 = (**(code **)(*piVar11 + 0x30))(piVar11,iVar9,iVar7);
    if (iVar7 != iVar9) {
      if ((int)((uint)*(byte *)(unaff_r7 + 0xd0) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xd8),*(uint *)(unaff_r7 + 0xd0) & 0xfffffffe);
      }
      goto LAB_0c8dcf70;
    }
    if ((int)((uint)*(byte *)(unaff_r7 + 0xd0) << 0x1f) < 0) {
      FUN_0c8c76fc(*(undefined4 *)(unaff_r7 + 0x1c));
    }
LAB_0c8dd2a2:
    if (*(int *)(unaff_r7 + 0x14) == 0) {
      *(undefined4 *)(iVar4 + 0xc) = 0;
    }
    else {
      iVar9 = (**(code **)(*piVar11 + 0x30))(piVar11,*(undefined4 *)(unaff_r7 + 0xc),2);
      if (iVar9 != 2) goto LAB_0c8dcf70;
      *(undefined4 *)(iVar4 + 0xc) = 0;
    }
  }
LAB_0c8dcf86:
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
    uVar6 = *(uint *)(unaff_r7 + 0x2c);
    iVar4 = *(int *)(unaff_r7 + 0x30);
  }
  else {
    uVar6 = (uint)(*(byte *)(unaff_r7 + 0x28) >> 1);
    iVar4 = unaff_r7 + 0x29;
  }
  FUN_0c14d9c0(unaff_r7 + 0x20,unaff_r7 + 0xd8);
  if (*(char *)(unaff_r7 + 0x20) == '\0') goto LAB_0c8dd0c0;
  iVar7 = unaff_r7 + 0xd8 + *(int *)(*(int *)(unaff_r7 + 0xd8) + -0xc);
  uVar8 = *(uint *)(iVar7 + 4);
  *(uint *)(unaff_r7 + 0xc) = iVar4 + uVar6;
  iVar9 = iVar4 + uVar6;
  if ((uVar8 & 0xb0) != 0x20) {
    iVar9 = iVar4;
  }
  uVar8 = *(uint *)(iVar7 + 0x4c);
  piVar11 = *(int **)(iVar7 + 0x18);
  *(int *)(unaff_r7 + 0x14) = iVar9;
  if (uVar8 == 0xffffffff) {
    FUN_0c14bd84();
    piVar5 = (int *)FUN_0c151908();
    uVar2 = (**(code **)(*piVar5 + 0x1c))(piVar5,0x20);
    *(undefined4 *)(unaff_r7 + 0x10) = uVar2;
    FUN_0c150fa0();
    *(undefined4 *)(iVar7 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x10);
  }
  else {
    *(uint *)(unaff_r7 + 0x10) = uVar8 & 0xff;
  }
  if (piVar11 != (int *)0x0) {
    iVar10 = *(int *)(iVar7 + 0xc);
    iVar9 = *(int *)(unaff_r7 + 0x14) - iVar4;
    if ((int)uVar6 < iVar10) {
      if (0 < iVar9) {
        iVar3 = *piVar11;
        *(int *)(unaff_r7 + 4) = iVar10;
        pcVar12 = *(code **)(iVar3 + 0x30);
        *(int *)(unaff_r7 + 8) = iVar9;
        iVar4 = (*pcVar12)(piVar11,iVar4);
        iVar10 = *(int *)(unaff_r7 + 4);
        if (iVar4 != *(int *)(unaff_r7 + 8)) goto LAB_0c8dd0a8;
      }
      uVar6 = iVar10 - uVar6;
      if ((int)uVar6 < 0xb) {
        *(char *)unaff_r5 = (char)uVar6 * '\x02';
        uVar8 = unaff_r7 + 0x35;
      }
      else {
        uVar13 = uVar6 + 0x10 & 0xfffffff0;
        uVar8 = FUN_0c689664(uVar13);
        unaff_r5[1] = uVar6;
        unaff_r5[2] = uVar8;
        *unaff_r5 = uVar13 | 1;
      }
      iVar4 = func_0x0ca00c08(uVar8,*(undefined4 *)(unaff_r7 + 0x10),uVar6);
      *(undefined1 *)(iVar4 + uVar6) = 0;
      uVar8 = (uint)(byte)*unaff_r5 << 0x1f;
      bVar14 = (int)uVar8 < 0;
      if (bVar14) {
        uVar8 = unaff_r5[2];
      }
      if (!bVar14) {
        uVar8 = unaff_r7 + 0x35;
      }
      uVar8 = (**(code **)(*piVar11 + 0x30))(piVar11,uVar8,uVar6);
      if (uVar8 != uVar6) {
        if ((int)((uint)(byte)*unaff_r5 << 0x1f) < 0) {
          FUN_0c688864(unaff_r5[2],*unaff_r5 & 0xfffffffe);
        }
        goto LAB_0c8dd0a8;
      }
      if ((int)((uint)(byte)*unaff_r5 << 0x1f) < 0) {
        FUN_0c688864(unaff_r5[2],*unaff_r5 & 0xfffffffe);
      }
    }
    else if (0 < iVar9) {
      iVar10 = *piVar11;
      *(int *)(unaff_r7 + 0x10) = iVar9;
      iVar4 = (**(code **)(iVar10 + 0x30))(piVar11,iVar4);
      if (iVar4 != *(int *)(unaff_r7 + 0x10)) goto LAB_0c8dd0a8;
    }
    iVar4 = *(int *)(unaff_r7 + 0xc) - *(int *)(unaff_r7 + 0x14);
    if ((iVar4 < 1) ||
       (iVar9 = (**(code **)(*piVar11 + 0x30))(piVar11,*(int *)(unaff_r7 + 0x14),iVar4),
       iVar4 == iVar9)) {
      *(undefined4 *)(iVar7 + 0xc) = 0;
      goto LAB_0c8dd0c0;
    }
  }
LAB_0c8dd0a8:
  iVar4 = *(int *)(*(int *)(unaff_r7 + 0xd8) + -0xc) + unaff_r7 + 0xd8;
  FUN_0c14bd94(iVar4,*(uint *)(iVar4 + 0x10) | 5);
LAB_0c8dd0c0:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x20);
  FUN_0c14e068();
  if ((int)((uint)*(byte *)(unaff_r4 + 0xd0) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r4 + 0xd8),*(uint *)(unaff_r4 + 0xd0) & 0xfffffffe);
  }
  uVar6 = unaff_r5[1];
  uVar8 = unaff_r5[2];
  *(uint *)(unaff_r4 + 0xd0) = *unaff_r5;
  *(uint *)(unaff_r4 + 0xd4) = uVar6;
  *(uint *)(unaff_r4 + 0xd8) = uVar8;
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


