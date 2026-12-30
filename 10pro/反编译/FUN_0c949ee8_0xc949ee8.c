// FUN_0c949ee8 @ 0xc949ee8  (thumb)

void FUN_0c949ee8(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int unaff_r4;
  undefined4 *unaff_r5;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  char in_NG;
  char in_OV;
  bool bVar7;
  undefined8 uVar8;
  
  if (in_NG == in_OV) {
    if (0 < param_3) {
      unaff_r7[6] = param_3;
      iVar2 = (**(code **)(*(int *)unaff_r7[5] + 0x30))();
      if (iVar2 != unaff_r7[6]) goto LAB_0c949f06;
    }
LAB_0c949f68:
    iVar2 = unaff_r7[2] - unaff_r7[4];
    if ((iVar2 < 1) ||
       (iVar3 = (**(code **)(*(int *)unaff_r7[5] + 0x30))((int *)unaff_r7[5],unaff_r7[4],iVar2),
       iVar2 == iVar3)) {
      *(undefined4 *)(unaff_r9 + 0xc) = 0;
      goto LAB_0c949e16;
    }
  }
  else if (param_3 < 1) {
LAB_0c949fb4:
    param_4 = param_4 - unaff_r7[6];
    if (param_4 < 0xb) {
      *(char *)(unaff_r7 + 0xf) = (char)param_4 * '\x02';
      iVar2 = (int)unaff_r7 + 0x3d;
    }
    else {
      uVar6 = param_4 + 0x10U & 0xfffffff0;
      unaff_r7[6] = uVar6;
      iVar2 = FUN_0c689664(uVar6);
      unaff_r7[0x10] = param_4;
      unaff_r7[0x11] = iVar2;
      unaff_r7[0xf] = unaff_r7[6] | 1;
    }
    uVar8 = func_0x0ca00c08(iVar2,unaff_r7[3],param_4);
    iVar2 = (int)((ulonglong)uVar8 >> 0x20);
    *(undefined1 *)((int)uVar8 + param_4) = 0;
    bVar7 = (int)((uint)*(byte *)(unaff_r7 + 0xf) << 0x1f) < 0;
    if (bVar7) {
      iVar2 = unaff_r7[0x11];
    }
    if (!bVar7) {
      iVar2 = (int)unaff_r7 + 0x3d;
    }
    iVar2 = (**(code **)(*(int *)unaff_r7[5] + 0x30))((int *)unaff_r7[5],iVar2,param_4);
    if (iVar2 == param_4) {
      if ((int)((uint)*(byte *)(unaff_r7 + 0xf) << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0x11],unaff_r7[0xf] & 0xfffffffe);
      }
      goto LAB_0c949f68;
    }
    if ((int)((uint)*(byte *)(unaff_r7 + 0xf) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x11],unaff_r7[0xf] & 0xfffffffe);
    }
  }
  else {
    *unaff_r7 = param_4;
    iVar2 = *(int *)unaff_r7[5];
    unaff_r7[1] = param_3;
    iVar2 = (**(code **)(iVar2 + 0x30))((int *)unaff_r7[5]);
    param_4 = *unaff_r7;
    if (iVar2 == unaff_r7[1]) goto LAB_0c949fb4;
  }
LAB_0c949f06:
  iVar2 = (int)unaff_r7 + *(int *)(unaff_r7[0x14] + -0xc) + 0x50;
  FUN_0c14bd94(iVar2,*(uint *)(iVar2 + 0x10) | 5);
LAB_0c949e16:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 10);
  FUN_0c14e068();
  if ((int)((uint)*(byte *)(unaff_r4 + 0xd0) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r4 + 0xd8),*(uint *)(unaff_r4 + 0xd0) & 0xfffffffe);
  }
  uVar4 = unaff_r5[1];
  uVar5 = unaff_r5[2];
  *(undefined4 *)(unaff_r4 + 0xd0) = *unaff_r5;
  *(undefined4 *)(unaff_r4 + 0xd4) = uVar4;
  *(undefined4 *)(unaff_r4 + 0xd8) = uVar5;
  if ((int)((uint)*(byte *)(unaff_r4 + 0xd0) << 0x1f) < 0) {
    iVar2 = *(int *)(unaff_r4 + 0xd8);
  }
  else {
    iVar2 = unaff_r4 + 0xd1;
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
  *(int *)unaff_r7[7] = iVar2;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0xe],unaff_r7[0xc] & 0xfffffffe);
    return;
  }
  return;
}


