// FUN_0c8db850 @ 0xc8db850  (thumb)

void FUN_0c8db850(void)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int in_r3;
  int iVar5;
  int unaff_r4;
  int unaff_r5;
  int *piVar6;
  int iVar7;
  int *unaff_r7;
  int iVar8;
  bool bVar9;
  undefined8 uVar10;
  
  unaff_r7[0x12] = in_r3;
  FUN_0c971258(unaff_r7 + 0xc);
  unaff_r7[0x12] = 0x2ccca528;
  unaff_r7[0x22] = 0x2ccca53c;
  unaff_r7[0x13] = unaff_r5;
  FUN_0c14bdb0(unaff_r7 + 0x22,unaff_r7 + 0x15);
  unaff_r7[0x34] = unaff_r5;
  unaff_r7[0x35] = -1;
  unaff_r7[0x12] = 0x2ccca5b4;
  unaff_r7[0x22] = 0x2ccca5dc;
  unaff_r7[0x14] = 0x2ccca5c8;
  Nfc_NfcID_REMOVE_CARD_SWITCHER_TIME(unaff_r7 + 0x15);
  unaff_r7[0x21] = 0x18;
  unaff_r7[0x1e] = unaff_r5;
  unaff_r7[0x1f] = unaff_r5;
  unaff_r7[0x1d] = unaff_r5;
  unaff_r7[0x20] = unaff_r5;
  unaff_r7[0x15] = 0x2ccca4bc;
  if ((int)((uint)*(byte *)(unaff_r7 + 0xc) << 0x1f) < 0) {
    iVar7 = unaff_r7[0xe];
    unaff_r7[6] = unaff_r7[0xd];
  }
  else {
    unaff_r7[6] = (uint)(*(byte *)(unaff_r7 + 0xc) >> 1);
    iVar7 = (int)unaff_r7 + 0x31;
  }
  FUN_0c14d9c0(unaff_r7 + 10,unaff_r7 + 0x14);
  if ((char)unaff_r7[10] == '\0') goto LAB_0c8db8d6;
  iVar8 = (int)unaff_r7 + *(int *)(unaff_r7[0x14] + -0xc) + 0x50;
  uVar4 = *(uint *)(iVar8 + 4);
  unaff_r7[2] = iVar7 + unaff_r7[6];
  iVar3 = iVar7 + unaff_r7[6];
  if ((uVar4 & 0xb0) != 0x20) {
    iVar3 = iVar7;
  }
  uVar4 = *(uint *)(iVar8 + 0x4c);
  unaff_r7[4] = iVar3;
  unaff_r7[5] = *(int *)(iVar8 + 0x18);
  if (uVar4 == 0xffffffff) {
    piVar6 = unaff_r7 + 0xf;
    FUN_0c14bd84(piVar6,iVar8);
    piVar2 = (int *)FUN_0c151908(piVar6,0x200f7174);
    iVar3 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
    unaff_r7[3] = iVar3;
    FUN_0c150fa0(piVar6);
    *(int *)(iVar8 + 0x4c) = unaff_r7[3];
  }
  else {
    unaff_r7[3] = uVar4 & 0xff;
  }
  if (unaff_r7[5] != 0) {
    iVar5 = *(int *)(iVar8 + 0xc);
    iVar3 = unaff_r7[4] - iVar7;
    if (unaff_r7[6] < iVar5) {
      if (0 < iVar3) {
        *unaff_r7 = iVar5;
        iVar5 = *(int *)unaff_r7[5];
        unaff_r7[1] = iVar3;
        iVar7 = (**(code **)(iVar5 + 0x30))((int *)unaff_r7[5],iVar7);
        iVar5 = *unaff_r7;
        if (iVar7 != unaff_r7[1]) goto LAB_0c8db9c6;
      }
      iVar5 = iVar5 - unaff_r7[6];
      if (iVar5 < 0xb) {
        *(char *)(unaff_r7 + 0xf) = (char)iVar5 * '\x02';
        iVar7 = (int)unaff_r7 + 0x3d;
      }
      else {
        uVar4 = iVar5 + 0x10U & 0xfffffff0;
        unaff_r7[6] = uVar4;
        iVar7 = FUN_0c689664(uVar4);
        unaff_r7[0x10] = iVar5;
        unaff_r7[0x11] = iVar7;
        unaff_r7[0xf] = unaff_r7[6] | 1;
      }
      uVar10 = func_0x0ca00c08(iVar7,unaff_r7[3],iVar5);
      iVar7 = (int)((ulonglong)uVar10 >> 0x20);
      *(undefined1 *)((int)uVar10 + iVar5) = 0;
      bVar9 = (int)((uint)*(byte *)(unaff_r7 + 0xf) << 0x1f) < 0;
      if (bVar9) {
        iVar7 = unaff_r7[0x11];
      }
      if (!bVar9) {
        iVar7 = (int)unaff_r7 + 0x3d;
      }
      iVar7 = (**(code **)(*(int *)unaff_r7[5] + 0x30))((int *)unaff_r7[5],iVar7,iVar5);
      if (iVar7 != iVar5) {
        if ((int)((uint)*(byte *)(unaff_r7 + 0xf) << 0x1f) < 0) {
          FUN_0c688864(unaff_r7[0x11],unaff_r7[0xf] & 0xfffffffe);
        }
        goto LAB_0c8db9c6;
      }
      if ((int)((uint)*(byte *)(unaff_r7 + 0xf) << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0x11],unaff_r7[0xf] & 0xfffffffe);
      }
    }
    else if (0 < iVar3) {
      unaff_r7[6] = iVar3;
      iVar7 = (**(code **)(*(int *)unaff_r7[5] + 0x30))((int *)unaff_r7[5],iVar7);
      if (iVar7 != unaff_r7[6]) goto LAB_0c8db9c6;
    }
    iVar7 = unaff_r7[2] - unaff_r7[4];
    if ((iVar7 < 1) ||
       (iVar3 = (**(code **)(*(int *)unaff_r7[5] + 0x30))((int *)unaff_r7[5],unaff_r7[4],iVar7),
       iVar7 == iVar3)) {
      *(undefined4 *)(iVar8 + 0xc) = 0;
      goto LAB_0c8db8d6;
    }
  }
LAB_0c8db9c6:
  iVar7 = (int)unaff_r7 + *(int *)(unaff_r7[0x14] + -0xc) + 0x50;
  FUN_0c14bd94(iVar7,*(uint *)(iVar7 + 0x10) | 5);
LAB_0c8db8d6:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 10);
  FUN_0c14e068(unaff_r7 + 0xf,unaff_r7 + 0x15);
  if ((int)((uint)*(byte *)(unaff_r4 + 0xd0) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r4 + 0xd8),*(uint *)(unaff_r4 + 0xd0) & 0xfffffffe);
  }
  iVar7 = unaff_r7[0x10];
  iVar3 = unaff_r7[0x11];
  *(int *)(unaff_r4 + 0xd0) = unaff_r7[0xf];
  *(int *)(unaff_r4 + 0xd4) = iVar7;
  *(int *)(unaff_r4 + 0xd8) = iVar3;
  if ((int)((uint)*(byte *)(unaff_r4 + 0xd0) << 0x1f) < 0) {
    iVar7 = *(int *)(unaff_r4 + 0xd8);
  }
  else {
    iVar7 = unaff_r4 + 0xd1;
  }
  unaff_r7[0x15] = 0x2ccca4bc;
  unaff_r7[0x12] = 0x2ccca5b4;
  unaff_r7[0x22] = 0x2ccca5dc;
  unaff_r7[0x14] = 0x2ccca5c8;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x1d) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x1f],unaff_r7[0x1d] & 0xfffffffe);
  }
  clearGlobalTimeout(unaff_r7 + 0x15);
  FUN_0c14e034(unaff_r7 + 0x12,0x2ccca584);
  iIK(unaff_r7 + 0x22);
  bVar1 = *(byte *)(unaff_r7 + 0xc);
  *(int *)unaff_r7[7] = iVar7;
  if (-1 < (int)((uint)bVar1 << 0x1f)) {
    return;
  }
  FUN_0c688864(unaff_r7[0xe],unaff_r7[0xc] & 0xfffffffe);
  return;
}


