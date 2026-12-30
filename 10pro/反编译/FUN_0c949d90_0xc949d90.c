// FUN_0c949d90 @ 0xc949d90  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c949d90(void)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int in_r3;
  int iVar6;
  int unaff_r4;
  int unaff_r5;
  int *piVar7;
  int iVar8;
  int *unaff_r7;
  int iVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  undefined8 uVar13;
  
  unaff_r7[0x12] = in_r3;
  FUN_0c971258(unaff_r7 + 0xc);
  unaff_r7[0x12] = 0x2ccca528;
  unaff_r7[0x22] = 0x2ccca53c;
  unaff_r7[0x13] = unaff_r5;
  FUN_0c14bdb0(unaff_r7 + 0x22,unaff_r7 + 0x15);
  iVar2 = _FUN_0c94a04c;
  iVar10 = _FUN_0c94a04c + 0x28;
  iVar11 = _FUN_0c94a04c + 0x14;
  unaff_r7[0x34] = unaff_r5;
  unaff_r7[0x35] = -1;
  unaff_r7[0x12] = iVar2;
  unaff_r7[0x22] = iVar10;
  unaff_r7[0x14] = iVar11;
  Nfc_NfcID_REMOVE_CARD_SWITCHER_TIME(unaff_r7 + 0x15);
  unaff_r7[0x21] = 0x18;
  unaff_r7[0x1e] = unaff_r5;
  unaff_r7[0x1f] = unaff_r5;
  unaff_r7[0x1d] = unaff_r5;
  unaff_r7[0x20] = unaff_r5;
  unaff_r7[0x15] = 0x2ccca4bc;
  if ((int)((uint)*(byte *)(unaff_r7 + 0xc) << 0x1f) < 0) {
    iVar8 = unaff_r7[0xe];
    unaff_r7[6] = unaff_r7[0xd];
  }
  else {
    unaff_r7[6] = (uint)(*(byte *)(unaff_r7 + 0xc) >> 1);
    iVar8 = (int)unaff_r7 + 0x31;
  }
  FUN_0c14d9c0(unaff_r7 + 10,unaff_r7 + 0x14);
  if ((char)unaff_r7[10] == '\0') goto LAB_0c949e16;
  iVar9 = (int)unaff_r7 + *(int *)(unaff_r7[0x14] + -0xc) + 0x50;
  uVar5 = *(uint *)(iVar9 + 4);
  unaff_r7[2] = iVar8 + unaff_r7[6];
  iVar4 = iVar8 + unaff_r7[6];
  if ((uVar5 & 0xb0) != 0x20) {
    iVar4 = iVar8;
  }
  uVar5 = *(uint *)(iVar9 + 0x4c);
  unaff_r7[4] = iVar4;
  unaff_r7[5] = *(int *)(iVar9 + 0x18);
  if (uVar5 == 0xffffffff) {
    piVar7 = unaff_r7 + 0xf;
    FUN_0c14bd84(piVar7,iVar9);
    piVar3 = (int *)FUN_0c151908(piVar7,0x200f7174);
    iVar4 = (**(code **)(*piVar3 + 0x1c))(piVar3,0x20);
    unaff_r7[3] = iVar4;
    FUN_0c150fa0(piVar7);
    *(int *)(iVar9 + 0x4c) = unaff_r7[3];
  }
  else {
    unaff_r7[3] = uVar5 & 0xff;
  }
  if (unaff_r7[5] != 0) {
    iVar6 = *(int *)(iVar9 + 0xc);
    iVar4 = unaff_r7[4] - iVar8;
    if (unaff_r7[6] < iVar6) {
      if (0 < iVar4) {
        *unaff_r7 = iVar6;
        iVar6 = *(int *)unaff_r7[5];
        unaff_r7[1] = iVar4;
        iVar8 = (**(code **)(iVar6 + 0x30))((int *)unaff_r7[5],iVar8);
        iVar6 = *unaff_r7;
        if (iVar8 != unaff_r7[1]) goto LAB_0c949f06;
      }
      iVar6 = iVar6 - unaff_r7[6];
      if (iVar6 < 0xb) {
        *(char *)(unaff_r7 + 0xf) = (char)iVar6 * '\x02';
        iVar8 = (int)unaff_r7 + 0x3d;
      }
      else {
        uVar5 = iVar6 + 0x10U & 0xfffffff0;
        unaff_r7[6] = uVar5;
        iVar8 = FUN_0c689664(uVar5);
        unaff_r7[0x10] = iVar6;
        unaff_r7[0x11] = iVar8;
        unaff_r7[0xf] = unaff_r7[6] | 1;
      }
      uVar13 = func_0x0ca00c08(iVar8,unaff_r7[3],iVar6);
      iVar8 = (int)((ulonglong)uVar13 >> 0x20);
      *(undefined1 *)((int)uVar13 + iVar6) = 0;
      bVar12 = (int)((uint)*(byte *)(unaff_r7 + 0xf) << 0x1f) < 0;
      if (bVar12) {
        iVar8 = unaff_r7[0x11];
      }
      if (!bVar12) {
        iVar8 = (int)unaff_r7 + 0x3d;
      }
      iVar8 = (**(code **)(*(int *)unaff_r7[5] + 0x30))((int *)unaff_r7[5],iVar8,iVar6);
      if (iVar8 != iVar6) {
        if ((int)((uint)*(byte *)(unaff_r7 + 0xf) << 0x1f) < 0) {
          FUN_0c688864(unaff_r7[0x11],unaff_r7[0xf] & 0xfffffffe);
        }
        goto LAB_0c949f06;
      }
      if ((int)((uint)*(byte *)(unaff_r7 + 0xf) << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0x11],unaff_r7[0xf] & 0xfffffffe);
      }
    }
    else if (0 < iVar4) {
      unaff_r7[6] = iVar4;
      iVar8 = (**(code **)(*(int *)unaff_r7[5] + 0x30))((int *)unaff_r7[5],iVar8);
      if (iVar8 != unaff_r7[6]) goto LAB_0c949f06;
    }
    iVar8 = unaff_r7[2] - unaff_r7[4];
    if ((iVar8 < 1) ||
       (iVar4 = (**(code **)(*(int *)unaff_r7[5] + 0x30))((int *)unaff_r7[5],unaff_r7[4],iVar8),
       iVar8 == iVar4)) {
      *(undefined4 *)(iVar9 + 0xc) = 0;
      goto LAB_0c949e16;
    }
  }
LAB_0c949f06:
  iVar8 = (int)unaff_r7 + *(int *)(unaff_r7[0x14] + -0xc) + 0x50;
  FUN_0c14bd94(iVar8,*(uint *)(iVar8 + 0x10) | 5);
LAB_0c949e16:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 10);
  FUN_0c14e068(unaff_r7 + 0xf,unaff_r7 + 0x15);
  if ((int)((uint)*(byte *)(unaff_r4 + 0xd0) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r4 + 0xd8),*(uint *)(unaff_r4 + 0xd0) & 0xfffffffe);
  }
  iVar8 = unaff_r7[0x10];
  iVar4 = unaff_r7[0x11];
  *(int *)(unaff_r4 + 0xd0) = unaff_r7[0xf];
  *(int *)(unaff_r4 + 0xd4) = iVar8;
  *(int *)(unaff_r4 + 0xd8) = iVar4;
  if ((int)((uint)*(byte *)(unaff_r4 + 0xd0) << 0x1f) < 0) {
    iVar8 = *(int *)(unaff_r4 + 0xd8);
  }
  else {
    iVar8 = unaff_r4 + 0xd1;
  }
  unaff_r7[0x15] = 0x2ccca4bc;
  unaff_r7[0x12] = iVar2;
  unaff_r7[0x22] = iVar10;
  unaff_r7[0x14] = iVar11;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x1d) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x1f],unaff_r7[0x1d] & 0xfffffffe);
  }
  clearGlobalTimeout(unaff_r7 + 0x15);
  FUN_0c14e034(unaff_r7 + 0x12,0x2ccca584);
  iIK(unaff_r7 + 0x22);
  bVar1 = *(byte *)(unaff_r7 + 0xc);
  *(int *)unaff_r7[7] = iVar8;
  if (-1 < (int)((uint)bVar1 << 0x1f)) {
    return;
  }
  FUN_0c688864(unaff_r7[0xe],unaff_r7[0xc] & 0xfffffffe);
  return;
}


