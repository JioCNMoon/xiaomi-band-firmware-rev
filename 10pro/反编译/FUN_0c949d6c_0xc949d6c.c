// FUN_0c949d6c @ 0xc949d6c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c949d6c(void)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int in_r3;
  int iVar7;
  int unaff_r4;
  int *piVar8;
  int iVar9;
  int *unaff_r7;
  int iVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  undefined8 uVar14;
  
  unaff_r7[0x12] = in_r3;
  iVar2 = FUN_0c9718a4(unaff_r7[8]);
  uVar3 = *(undefined4 *)(unaff_r4 + 0x270);
  unaff_r7[9] = iVar2;
  iVar2 = func_0x0ca00e08(uVar3,0x30000,0x1d);
  *(char *)((int)unaff_r7 + 0x27) = (char)iVar2;
  unaff_r7[0x12] = iVar2;
  FUN_0c971258(unaff_r7 + 0xc,unaff_r7[9]);
  unaff_r7[0x12] = 0x2ccca528;
  unaff_r7[0x22] = 0x2ccca53c;
  unaff_r7[0x13] = 0;
  FUN_0c14bdb0(unaff_r7 + 0x22,unaff_r7 + 0x15);
  iVar2 = _FUN_0c94a04c;
  iVar11 = _FUN_0c94a04c + 0x28;
  iVar12 = _FUN_0c94a04c + 0x14;
  unaff_r7[0x34] = 0;
  unaff_r7[0x35] = -1;
  unaff_r7[0x12] = iVar2;
  unaff_r7[0x22] = iVar11;
  unaff_r7[0x14] = iVar12;
  Nfc_NfcID_REMOVE_CARD_SWITCHER_TIME(unaff_r7 + 0x15);
  unaff_r7[0x21] = 0x18;
  unaff_r7[0x1e] = 0;
  unaff_r7[0x1f] = 0;
  unaff_r7[0x1d] = 0;
  unaff_r7[0x20] = 0;
  unaff_r7[0x15] = 0x2ccca4bc;
  if ((int)((uint)*(byte *)(unaff_r7 + 0xc) << 0x1f) < 0) {
    iVar9 = unaff_r7[0xe];
    unaff_r7[6] = unaff_r7[0xd];
  }
  else {
    unaff_r7[6] = (uint)(*(byte *)(unaff_r7 + 0xc) >> 1);
    iVar9 = (int)unaff_r7 + 0x31;
  }
  FUN_0c14d9c0(unaff_r7 + 10,unaff_r7 + 0x14);
  if ((char)unaff_r7[10] == '\0') goto LAB_0c949e16;
  iVar10 = (int)unaff_r7 + *(int *)(unaff_r7[0x14] + -0xc) + 0x50;
  uVar6 = *(uint *)(iVar10 + 4);
  unaff_r7[2] = iVar9 + unaff_r7[6];
  iVar5 = iVar9 + unaff_r7[6];
  if ((uVar6 & 0xb0) != 0x20) {
    iVar5 = iVar9;
  }
  uVar6 = *(uint *)(iVar10 + 0x4c);
  unaff_r7[4] = iVar5;
  unaff_r7[5] = *(int *)(iVar10 + 0x18);
  if (uVar6 == 0xffffffff) {
    piVar8 = unaff_r7 + 0xf;
    FUN_0c14bd84(piVar8,iVar10);
    piVar4 = (int *)FUN_0c151908(piVar8,0x200f7174);
    iVar5 = (**(code **)(*piVar4 + 0x1c))(piVar4,0x20);
    unaff_r7[3] = iVar5;
    FUN_0c150fa0(piVar8);
    *(int *)(iVar10 + 0x4c) = unaff_r7[3];
  }
  else {
    unaff_r7[3] = uVar6 & 0xff;
  }
  if (unaff_r7[5] != 0) {
    iVar7 = *(int *)(iVar10 + 0xc);
    iVar5 = unaff_r7[4] - iVar9;
    if (unaff_r7[6] < iVar7) {
      if (0 < iVar5) {
        *unaff_r7 = iVar7;
        iVar7 = *(int *)unaff_r7[5];
        unaff_r7[1] = iVar5;
        iVar9 = (**(code **)(iVar7 + 0x30))((int *)unaff_r7[5],iVar9);
        iVar7 = *unaff_r7;
        if (iVar9 != unaff_r7[1]) goto LAB_0c949f06;
      }
      iVar7 = iVar7 - unaff_r7[6];
      if (iVar7 < 0xb) {
        *(char *)(unaff_r7 + 0xf) = (char)iVar7 * '\x02';
        iVar9 = (int)unaff_r7 + 0x3d;
      }
      else {
        uVar6 = iVar7 + 0x10U & 0xfffffff0;
        unaff_r7[6] = uVar6;
        iVar9 = FUN_0c689664(uVar6);
        unaff_r7[0x10] = iVar7;
        unaff_r7[0x11] = iVar9;
        unaff_r7[0xf] = unaff_r7[6] | 1;
      }
      uVar14 = func_0x0ca00c08(iVar9,unaff_r7[3],iVar7);
      iVar9 = (int)((ulonglong)uVar14 >> 0x20);
      *(undefined1 *)((int)uVar14 + iVar7) = 0;
      bVar13 = (int)((uint)*(byte *)(unaff_r7 + 0xf) << 0x1f) < 0;
      if (bVar13) {
        iVar9 = unaff_r7[0x11];
      }
      if (!bVar13) {
        iVar9 = (int)unaff_r7 + 0x3d;
      }
      iVar9 = (**(code **)(*(int *)unaff_r7[5] + 0x30))((int *)unaff_r7[5],iVar9,iVar7);
      if (iVar9 != iVar7) {
        if ((int)((uint)*(byte *)(unaff_r7 + 0xf) << 0x1f) < 0) {
          FUN_0c688864(unaff_r7[0x11],unaff_r7[0xf] & 0xfffffffe);
        }
        goto LAB_0c949f06;
      }
      if ((int)((uint)*(byte *)(unaff_r7 + 0xf) << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0x11],unaff_r7[0xf] & 0xfffffffe);
      }
    }
    else if (0 < iVar5) {
      unaff_r7[6] = iVar5;
      iVar9 = (**(code **)(*(int *)unaff_r7[5] + 0x30))((int *)unaff_r7[5],iVar9);
      if (iVar9 != unaff_r7[6]) goto LAB_0c949f06;
    }
    iVar9 = unaff_r7[2] - unaff_r7[4];
    if ((iVar9 < 1) ||
       (iVar5 = (**(code **)(*(int *)unaff_r7[5] + 0x30))((int *)unaff_r7[5],unaff_r7[4],iVar9),
       iVar9 == iVar5)) {
      *(undefined4 *)(iVar10 + 0xc) = 0;
      goto LAB_0c949e16;
    }
  }
LAB_0c949f06:
  iVar9 = (int)unaff_r7 + *(int *)(unaff_r7[0x14] + -0xc) + 0x50;
  FUN_0c14bd94(iVar9,*(uint *)(iVar9 + 0x10) | 5);
LAB_0c949e16:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 10);
  FUN_0c14e068(unaff_r7 + 0xf,unaff_r7 + 0x15);
  if ((int)((uint)*(byte *)(unaff_r4 + 0xd0) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r4 + 0xd8),*(uint *)(unaff_r4 + 0xd0) & 0xfffffffe);
  }
  iVar9 = unaff_r7[0x10];
  iVar5 = unaff_r7[0x11];
  *(int *)(unaff_r4 + 0xd0) = unaff_r7[0xf];
  *(int *)(unaff_r4 + 0xd4) = iVar9;
  *(int *)(unaff_r4 + 0xd8) = iVar5;
  if ((int)((uint)*(byte *)(unaff_r4 + 0xd0) << 0x1f) < 0) {
    iVar9 = *(int *)(unaff_r4 + 0xd8);
  }
  else {
    iVar9 = unaff_r4 + 0xd1;
  }
  unaff_r7[0x15] = 0x2ccca4bc;
  unaff_r7[0x12] = iVar2;
  unaff_r7[0x22] = iVar11;
  unaff_r7[0x14] = iVar12;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x1d) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x1f],unaff_r7[0x1d] & 0xfffffffe);
  }
  clearGlobalTimeout(unaff_r7 + 0x15);
  FUN_0c14e034(unaff_r7 + 0x12,0x2ccca584);
  iIK(unaff_r7 + 0x22);
  bVar1 = *(byte *)(unaff_r7 + 0xc);
  *(int *)unaff_r7[7] = iVar9;
  if (-1 < (int)((uint)bVar1 << 0x1f)) {
    return;
  }
  FUN_0c688864(unaff_r7[0xe],unaff_r7[0xc] & 0xfffffffe);
  return;
}


