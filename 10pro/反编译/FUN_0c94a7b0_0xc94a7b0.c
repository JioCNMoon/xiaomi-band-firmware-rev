// FUN_0c94a7b0 @ 0xc94a7b0  (thumb)

void FUN_0c94a7b0(void)

{
  byte bVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int unaff_r4;
  int *piVar6;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int iVar7;
  int unaff_r10;
  int unaff_r11;
  bool bVar8;
  undefined8 uVar9;
  
  iVar7 = (int)unaff_r7 + *(int *)(unaff_r7[0x14] + -0xc) + 0x50;
  uVar3 = *(uint *)(iVar7 + 4);
  unaff_r7[2] = unaff_r6 + unaff_r7[6];
  iVar4 = unaff_r6 + unaff_r7[6];
  if ((uVar3 & 0xb0) != 0x20) {
    iVar4 = unaff_r6;
  }
  uVar3 = *(uint *)(iVar7 + 0x4c);
  unaff_r7[4] = iVar4;
  unaff_r7[5] = *(int *)(iVar7 + 0x18);
  if (uVar3 == 0xffffffff) {
    piVar6 = unaff_r7 + 0xf;
    FUN_0c14bd84(piVar6,iVar7);
    piVar2 = (int *)FUN_0c151908(piVar6,0x200f7174);
    iVar4 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
    unaff_r7[3] = iVar4;
    FUN_0c150fa0(piVar6);
    *(int *)(iVar7 + 0x4c) = unaff_r7[3];
  }
  else {
    unaff_r7[3] = uVar3 & 0xff;
  }
  if (unaff_r7[5] != 0) {
    iVar5 = *(int *)(iVar7 + 0xc);
    iVar4 = unaff_r7[4] - unaff_r6;
    if (unaff_r7[6] < iVar5) {
      if (0 < iVar4) {
        *unaff_r7 = iVar5;
        iVar5 = *(int *)unaff_r7[5];
        unaff_r7[1] = iVar4;
        iVar4 = (**(code **)(iVar5 + 0x30))((int *)unaff_r7[5]);
        iVar5 = *unaff_r7;
        if (iVar4 != unaff_r7[1]) goto LAB_0c94a81a;
      }
      iVar5 = iVar5 - unaff_r7[6];
      if (iVar5 < 0xb) {
        *(char *)(unaff_r7 + 0xf) = (char)iVar5 * '\x02';
        iVar4 = (int)unaff_r7 + 0x3d;
      }
      else {
        uVar3 = iVar5 + 0x10U & 0xfffffff0;
        unaff_r7[6] = uVar3;
        iVar4 = FUN_0c689664(uVar3);
        unaff_r7[0x10] = iVar5;
        unaff_r7[0x11] = iVar4;
        unaff_r7[0xf] = unaff_r7[6] | 1;
      }
      uVar9 = func_0x0ca00c08(iVar4,unaff_r7[3],iVar5);
      iVar4 = (int)((ulonglong)uVar9 >> 0x20);
      *(undefined1 *)((int)uVar9 + iVar5) = 0;
      bVar8 = (int)((uint)*(byte *)(unaff_r7 + 0xf) << 0x1f) < 0;
      if (bVar8) {
        iVar4 = unaff_r7[0x11];
      }
      if (!bVar8) {
        iVar4 = (int)unaff_r7 + 0x3d;
      }
      iVar4 = (**(code **)(*(int *)unaff_r7[5] + 0x30))((int *)unaff_r7[5],iVar4,iVar5);
      if (iVar4 != iVar5) {
        if ((int)((uint)*(byte *)(unaff_r7 + 0xf) << 0x1f) < 0) {
          FUN_0c688864(unaff_r7[0x11],unaff_r7[0xf] & 0xfffffffe);
        }
        goto LAB_0c94a81a;
      }
      if ((int)((uint)*(byte *)(unaff_r7 + 0xf) << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0x11],unaff_r7[0xf] & 0xfffffffe);
      }
    }
    else if (0 < iVar4) {
      unaff_r7[6] = iVar4;
      iVar4 = (**(code **)(*(int *)unaff_r7[5] + 0x30))();
      if (iVar4 != unaff_r7[6]) goto LAB_0c94a81a;
    }
    iVar4 = unaff_r7[2] - unaff_r7[4];
    if ((iVar4 < 1) ||
       (iVar5 = (**(code **)(*(int *)unaff_r7[5] + 0x30))((int *)unaff_r7[5],unaff_r7[4],iVar4),
       iVar4 == iVar5)) {
      *(undefined4 *)(iVar7 + 0xc) = 0;
      goto LAB_0c94a72a;
    }
  }
LAB_0c94a81a:
  iVar4 = (int)unaff_r7 + *(int *)(unaff_r7[0x14] + -0xc) + 0x50;
  FUN_0c14bd94(iVar4,*(uint *)(iVar4 + 0x10) | 5);
LAB_0c94a72a:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 10);
  FUN_0c14e068(unaff_r7 + 0xf,unaff_r7 + 0x15);
  if ((int)((uint)*(byte *)(unaff_r4 + 0xd0) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r4 + 0xd8),*(uint *)(unaff_r4 + 0xd0) & 0xfffffffe);
  }
  iVar4 = unaff_r7[0x10];
  iVar7 = unaff_r7[0x11];
  *(int *)(unaff_r4 + 0xd0) = unaff_r7[0xf];
  *(int *)(unaff_r4 + 0xd4) = iVar4;
  *(int *)(unaff_r4 + 0xd8) = iVar7;
  if ((int)((uint)*(byte *)(unaff_r4 + 0xd0) << 0x1f) < 0) {
    iVar4 = *(int *)(unaff_r4 + 0xd8);
  }
  else {
    iVar4 = unaff_r4 + 0xd1;
  }
  unaff_r7[0x15] = 0x2ccca4bc;
  unaff_r7[0x12] = unaff_r8;
  unaff_r7[0x22] = unaff_r10;
  unaff_r7[0x14] = unaff_r11;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x1d) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x1f],unaff_r7[0x1d] & 0xfffffffe);
  }
  clearGlobalTimeout(unaff_r7 + 0x15);
  FUN_0c14e034(unaff_r7 + 0x12,0x2ccca584);
  iIK(unaff_r7 + 0x22);
  bVar1 = *(byte *)(unaff_r7 + 0xc);
  *(int *)unaff_r7[7] = iVar4;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0xe],unaff_r7[0xc] & 0xfffffffe);
    return;
  }
  return;
}


