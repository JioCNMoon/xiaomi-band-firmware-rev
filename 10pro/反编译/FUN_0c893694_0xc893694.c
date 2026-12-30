// FUN_0c893694 @ 0xc893694  (thumb)

void FUN_0c893694(undefined4 param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  bool bVar7;
  undefined8 uVar8;
  
  iVar2 = (**(code **)(param_3 + 0x1c))();
  unaff_r7[3] = iVar2;
  FUN_0c150fa0();
  *(int *)(unaff_r9 + 0x4c) = unaff_r7[3];
  if (unaff_r7[5] != 0) {
    iVar5 = *(int *)(unaff_r9 + 0xc);
    iVar2 = unaff_r7[4] - unaff_r6;
    if (unaff_r7[6] < iVar5) {
      if (0 < iVar2) {
        *unaff_r7 = iVar5;
        iVar5 = *(int *)unaff_r7[5];
        unaff_r7[1] = iVar2;
        iVar2 = (**(code **)(iVar5 + 0x30))((int *)unaff_r7[5]);
        iVar5 = *unaff_r7;
        if (iVar2 != unaff_r7[1]) goto LAB_0c8935fa;
      }
      iVar5 = iVar5 - unaff_r7[6];
      if (iVar5 < 0xb) {
        *(char *)(unaff_r7 + 0xd) = (char)iVar5 * '\x02';
        iVar2 = (int)unaff_r7 + 0x35;
      }
      else {
        uVar6 = iVar5 + 0x10U & 0xfffffff0;
        unaff_r7[6] = uVar6;
        iVar2 = FUN_0c689664(uVar6);
        unaff_r7[0xe] = iVar5;
        unaff_r7[0xf] = iVar2;
        unaff_r7[0xd] = unaff_r7[6] | 1;
      }
      uVar8 = func_0x0c4c8980(iVar2,unaff_r7[3],iVar5);
      iVar2 = (int)((ulonglong)uVar8 >> 0x20);
      *(undefined1 *)((int)uVar8 + iVar5) = 0;
      bVar7 = (int)((uint)*(byte *)(unaff_r7 + 0xd) << 0x1f) < 0;
      if (bVar7) {
        iVar2 = unaff_r7[0xf];
      }
      if (!bVar7) {
        iVar2 = (int)unaff_r7 + 0x35;
      }
      iVar2 = (**(code **)(*(int *)unaff_r7[5] + 0x30))((int *)unaff_r7[5],iVar2,iVar5);
      if (iVar2 != iVar5) {
        if ((int)((uint)*(byte *)(unaff_r7 + 0xd) << 0x1f) < 0) {
          FUN_0c688864(unaff_r7[0xf],unaff_r7[0xd] & 0xfffffffe);
        }
        goto LAB_0c8935fa;
      }
      if ((int)((uint)*(byte *)(unaff_r7 + 0xd) << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0xf],unaff_r7[0xd] & 0xfffffffe);
      }
    }
    else if (0 < iVar2) {
      unaff_r7[6] = iVar2;
      iVar2 = (**(code **)(*(int *)unaff_r7[5] + 0x30))();
      if (iVar2 != unaff_r7[6]) goto LAB_0c8935fa;
    }
    iVar2 = unaff_r7[2] - unaff_r7[4];
    if ((iVar2 < 1) ||
       (iVar5 = (**(code **)(*(int *)unaff_r7[5] + 0x30))((int *)unaff_r7[5],unaff_r7[4],iVar2),
       iVar2 == iVar5)) {
      *(undefined4 *)(unaff_r9 + 0xc) = 0;
      goto LAB_0c89350a;
    }
  }
LAB_0c8935fa:
  iVar2 = (int)unaff_r7 + *(int *)(unaff_r7[0x12] + -0xc) + 0x48;
  FUN_0c14bd94(iVar2,*(uint *)(iVar2 + 0x10) | 5);
LAB_0c89350a:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 8);
  FUN_0c14e068();
  if ((int)((uint)*(byte *)(unaff_r4 + 0xd0) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r4 + 0xd8),*(uint *)(unaff_r4 + 0xd0) & 0xfffffffe);
  }
  uVar3 = unaff_r5[1];
  uVar4 = unaff_r5[2];
  *(undefined4 *)(unaff_r4 + 0xd0) = *unaff_r5;
  *(undefined4 *)(unaff_r4 + 0xd4) = uVar3;
  *(undefined4 *)(unaff_r4 + 0xd8) = uVar4;
  if ((int)((uint)*(byte *)(unaff_r4 + 0xd0) << 0x1f) < 0) {
    iVar2 = *(int *)(unaff_r4 + 0xd8);
  }
  else {
    iVar2 = unaff_r4 + 0xd1;
  }
  unaff_r7[0x13] = 0x2ccca4bc;
  unaff_r7[0x10] = unaff_r8;
  unaff_r7[0x20] = unaff_r11;
  unaff_r7[0x12] = unaff_r10;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x1b) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x1d],unaff_r7[0x1b] & 0xfffffffe);
  }
  clearGlobalTimeout(unaff_r7 + 0x13);
  FUN_0c14e034(unaff_r7 + 0x10,0x2ccca584);
  iIK(unaff_r7 + 0x20);
  bVar1 = *(byte *)(unaff_r7 + 10);
  *(int *)unaff_r7[7] = iVar2;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0xc],unaff_r7[10] & 0xfffffffe);
    return;
  }
  return;
}


