// FUN_0c8dd43c @ 0xc8dd43c  (thumb)

void FUN_0c8dd43c(void)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int unaff_r4;
  uint *unaff_r5;
  uint uVar10;
  int unaff_r6;
  int unaff_r7;
  int iVar11;
  undefined4 unaff_r8;
  int *unaff_r9;
  undefined4 unaff_r10;
  code *pcVar12;
  int unaff_r11;
  uint uVar13;
  bool bVar14;
  
  FUN_0c14bd84(*(undefined4 *)(unaff_r7 + 0x1c));
  piVar4 = (int *)FUN_0c151908(*(undefined4 *)(unaff_r7 + 0x1c),0x200f7174);
  uVar5 = (**(code **)(*piVar4 + 0x1c))(piVar4,0x20);
  *(undefined4 *)(unaff_r7 + 0x10) = uVar5;
  FUN_0c150fa0(*(undefined4 *)(unaff_r7 + 0x1c));
  *(undefined4 *)(unaff_r6 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x10);
  if (unaff_r9 == (int *)0x0) {
LAB_0c8dcf70:
    iVar8 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
    FUN_0c14bd94(iVar8,*(uint *)(iVar8 + 0x10) | 5);
  }
  else {
    iVar8 = *(int *)(unaff_r6 + 0xc);
    if (iVar8 < 3) {
      if ((unaff_r11 == 0) || (iVar8 = (**(code **)(*unaff_r9 + 0x30))(), iVar8 == 2))
      goto LAB_0c8dd2a2;
      goto LAB_0c8dcf70;
    }
    if (unaff_r11 != 0) {
      iVar6 = *unaff_r9;
      *(int *)(unaff_r7 + 8) = iVar8;
      iVar6 = (**(code **)(iVar6 + 0x30))();
      iVar8 = *(int *)(unaff_r7 + 8);
      if (iVar6 != 2) goto LAB_0c8dcf70;
    }
    iVar6 = iVar8 + -2;
    if (iVar6 < 0xb) {
      *(char *)(unaff_r7 + 0xd0) = (char)iVar6 * '\x02';
      iVar8 = unaff_r7 + 0xd1;
    }
    else {
      uVar10 = iVar8 + 0xeU & 0xfffffff0;
      *(uint *)(unaff_r7 + 8) = uVar10;
      iVar8 = FUN_0c689664(uVar10);
      *(int *)(unaff_r7 + 0xd4) = iVar6;
      *(int *)(unaff_r7 + 0xd8) = iVar8;
      *(uint *)(unaff_r7 + 0xd0) = *(uint *)(unaff_r7 + 8) | 1;
    }
    iVar8 = func_0x0ca00c08(iVar8,*(undefined4 *)(unaff_r7 + 0x10),iVar6);
    *(undefined1 *)(iVar8 + iVar6) = 0;
    iVar8 = (**(code **)(*unaff_r9 + 0x30))();
    if (iVar6 != iVar8) {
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
      *(undefined4 *)(unaff_r6 + 0xc) = 0;
    }
    else {
      iVar8 = (**(code **)(*unaff_r9 + 0x30))();
      if (iVar8 != 2) goto LAB_0c8dcf70;
      *(undefined4 *)(unaff_r6 + 0xc) = 0;
    }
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
    uVar10 = *(uint *)(unaff_r7 + 0x2c);
    iVar8 = *(int *)(unaff_r7 + 0x30);
  }
  else {
    uVar10 = (uint)(*(byte *)(unaff_r7 + 0x28) >> 1);
    iVar8 = unaff_r7 + 0x29;
  }
  FUN_0c14d9c0(unaff_r7 + 0x20,unaff_r7 + 0xd8);
  if (*(char *)(unaff_r7 + 0x20) == '\0') goto LAB_0c8dd0c0;
  iVar11 = unaff_r7 + 0xd8 + *(int *)(*(int *)(unaff_r7 + 0xd8) + -0xc);
  uVar7 = *(uint *)(iVar11 + 4);
  *(uint *)(unaff_r7 + 0xc) = iVar8 + uVar10;
  iVar6 = iVar8 + uVar10;
  if ((uVar7 & 0xb0) != 0x20) {
    iVar6 = iVar8;
  }
  uVar7 = *(uint *)(iVar11 + 0x4c);
  piVar4 = *(int **)(iVar11 + 0x18);
  *(int *)(unaff_r7 + 0x14) = iVar6;
  if (uVar7 == 0xffffffff) {
    FUN_0c14bd84();
    piVar3 = (int *)FUN_0c151908();
    uVar5 = (**(code **)(*piVar3 + 0x1c))(piVar3,0x20);
    *(undefined4 *)(unaff_r7 + 0x10) = uVar5;
    FUN_0c150fa0();
    *(undefined4 *)(iVar11 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x10);
  }
  else {
    *(uint *)(unaff_r7 + 0x10) = uVar7 & 0xff;
  }
  if (piVar4 != (int *)0x0) {
    iVar9 = *(int *)(iVar11 + 0xc);
    iVar6 = *(int *)(unaff_r7 + 0x14) - iVar8;
    if ((int)uVar10 < iVar9) {
      if (0 < iVar6) {
        iVar2 = *piVar4;
        *(int *)(unaff_r7 + 4) = iVar9;
        pcVar12 = *(code **)(iVar2 + 0x30);
        *(int *)(unaff_r7 + 8) = iVar6;
        iVar8 = (*pcVar12)(piVar4,iVar8);
        iVar9 = *(int *)(unaff_r7 + 4);
        if (iVar8 != *(int *)(unaff_r7 + 8)) goto LAB_0c8dd0a8;
      }
      uVar10 = iVar9 - uVar10;
      if ((int)uVar10 < 0xb) {
        *(char *)unaff_r5 = (char)uVar10 * '\x02';
        uVar7 = unaff_r7 + 0x35;
      }
      else {
        uVar13 = uVar10 + 0x10 & 0xfffffff0;
        uVar7 = FUN_0c689664(uVar13);
        unaff_r5[1] = uVar10;
        unaff_r5[2] = uVar7;
        *unaff_r5 = uVar13 | 1;
      }
      iVar8 = func_0x0ca00c08(uVar7,*(undefined4 *)(unaff_r7 + 0x10),uVar10);
      *(undefined1 *)(iVar8 + uVar10) = 0;
      uVar7 = (uint)(byte)*unaff_r5 << 0x1f;
      bVar14 = (int)uVar7 < 0;
      if (bVar14) {
        uVar7 = unaff_r5[2];
      }
      if (!bVar14) {
        uVar7 = unaff_r7 + 0x35;
      }
      uVar7 = (**(code **)(*piVar4 + 0x30))(piVar4,uVar7,uVar10);
      if (uVar7 != uVar10) {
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
      iVar9 = *piVar4;
      *(int *)(unaff_r7 + 0x10) = iVar6;
      iVar8 = (**(code **)(iVar9 + 0x30))(piVar4,iVar8);
      if (iVar8 != *(int *)(unaff_r7 + 0x10)) goto LAB_0c8dd0a8;
    }
    iVar8 = *(int *)(unaff_r7 + 0xc) - *(int *)(unaff_r7 + 0x14);
    if ((iVar8 < 1) ||
       (iVar6 = (**(code **)(*piVar4 + 0x30))(piVar4,*(int *)(unaff_r7 + 0x14),iVar8),
       iVar8 == iVar6)) {
      *(undefined4 *)(iVar11 + 0xc) = 0;
      goto LAB_0c8dd0c0;
    }
  }
LAB_0c8dd0a8:
  iVar8 = *(int *)(*(int *)(unaff_r7 + 0xd8) + -0xc) + unaff_r7 + 0xd8;
  FUN_0c14bd94(iVar8,*(uint *)(iVar8 + 0x10) | 5);
LAB_0c8dd0c0:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x20);
  FUN_0c14e068();
  if ((int)((uint)*(byte *)(unaff_r4 + 0xd0) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r4 + 0xd8),*(uint *)(unaff_r4 + 0xd0) & 0xfffffffe);
  }
  uVar10 = unaff_r5[1];
  uVar7 = unaff_r5[2];
  *(uint *)(unaff_r4 + 0xd0) = *unaff_r5;
  *(uint *)(unaff_r4 + 0xd4) = uVar10;
  *(uint *)(unaff_r4 + 0xd8) = uVar7;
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


