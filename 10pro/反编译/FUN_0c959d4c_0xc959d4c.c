// FUN_0c959d4c @ 0xc959d4c  (thumb)

void FUN_0c959d4c(undefined4 param_1,uint param_2)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int unaff_r4;
  int *piVar6;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  bool bVar7;
  undefined8 uVar8;
  
  unaff_r7[5] = *(int *)(unaff_r9 + 0x18);
  if (param_2 == 0xffffffff) {
    piVar6 = unaff_r7 + 0xd;
    FUN_0c14bd84(piVar6);
    piVar2 = (int *)FUN_0c151908(piVar6,0x200f7174);
    iVar3 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
    unaff_r7[3] = iVar3;
    FUN_0c150fa0(piVar6);
    *(int *)(unaff_r9 + 0x4c) = unaff_r7[3];
  }
  else {
    unaff_r7[3] = param_2 & 0xff;
  }
  if (unaff_r7[5] != 0) {
    iVar4 = *(int *)(unaff_r9 + 0xc);
    iVar3 = unaff_r7[4] - unaff_r6;
    if (unaff_r7[6] < iVar4) {
      if (0 < iVar3) {
        *unaff_r7 = iVar4;
        iVar4 = *(int *)unaff_r7[5];
        unaff_r7[1] = iVar3;
        iVar3 = (**(code **)(iVar4 + 0x30))((int *)unaff_r7[5]);
        iVar4 = *unaff_r7;
        if (iVar3 != unaff_r7[1]) goto LAB_0c959d8e;
      }
      iVar4 = iVar4 - unaff_r7[6];
      if (iVar4 < 0xb) {
        *(char *)(unaff_r7 + 0xd) = (char)iVar4 * '\x02';
        iVar3 = (int)unaff_r7 + 0x35;
      }
      else {
        uVar5 = iVar4 + 0x10U & 0xfffffff0;
        unaff_r7[6] = uVar5;
        iVar3 = FUN_0c689664(uVar5);
        unaff_r7[0xe] = iVar4;
        unaff_r7[0xf] = iVar3;
        unaff_r7[0xd] = unaff_r7[6] | 1;
      }
      uVar8 = func_0x0ca00c08(iVar3,unaff_r7[3],iVar4);
      iVar3 = (int)((ulonglong)uVar8 >> 0x20);
      *(undefined1 *)((int)uVar8 + iVar4) = 0;
      bVar7 = (int)((uint)*(byte *)(unaff_r7 + 0xd) << 0x1f) < 0;
      if (bVar7) {
        iVar3 = unaff_r7[0xf];
      }
      if (!bVar7) {
        iVar3 = (int)unaff_r7 + 0x35;
      }
      iVar3 = (**(code **)(*(int *)unaff_r7[5] + 0x30))((int *)unaff_r7[5],iVar3,iVar4);
      if (iVar3 != iVar4) {
        if ((int)((uint)*(byte *)(unaff_r7 + 0xd) << 0x1f) < 0) {
          FUN_0c688864(unaff_r7[0xf],unaff_r7[0xd] & 0xfffffffe);
        }
        goto LAB_0c959d8e;
      }
      if ((int)((uint)*(byte *)(unaff_r7 + 0xd) << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0xf],unaff_r7[0xd] & 0xfffffffe);
      }
    }
    else if (0 < iVar3) {
      unaff_r7[6] = iVar3;
      iVar3 = (**(code **)(*(int *)unaff_r7[5] + 0x30))();
      if (iVar3 != unaff_r7[6]) goto LAB_0c959d8e;
    }
    iVar3 = unaff_r7[2] - unaff_r7[4];
    if ((iVar3 < 1) ||
       (iVar4 = (**(code **)(*(int *)unaff_r7[5] + 0x30))((int *)unaff_r7[5],unaff_r7[4],iVar3),
       iVar3 == iVar4)) {
      *(undefined4 *)(unaff_r9 + 0xc) = 0;
      goto LAB_0c959c9e;
    }
  }
LAB_0c959d8e:
  iVar3 = (int)unaff_r7 + *(int *)(unaff_r7[0x12] + -0xc) + 0x48;
  FUN_0c14bd94(iVar3,*(uint *)(iVar3 + 0x10) | 5);
LAB_0c959c9e:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 8);
  FUN_0c14e068(unaff_r7 + 0xd,unaff_r7 + 0x13);
  if ((int)((uint)*(byte *)(unaff_r4 + 0xd0) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r4 + 0xd8),*(uint *)(unaff_r4 + 0xd0) & 0xfffffffe);
  }
  iVar3 = unaff_r7[0xe];
  iVar4 = unaff_r7[0xf];
  *(int *)(unaff_r4 + 0xd0) = unaff_r7[0xd];
  *(int *)(unaff_r4 + 0xd4) = iVar3;
  *(int *)(unaff_r4 + 0xd8) = iVar4;
  if ((int)((uint)*(byte *)(unaff_r4 + 0xd0) << 0x1f) < 0) {
    iVar3 = *(int *)(unaff_r4 + 0xd8);
  }
  else {
    iVar3 = unaff_r4 + 0xd1;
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
  *(int *)unaff_r7[7] = iVar3;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0xc],unaff_r7[10] & 0xfffffffe);
    return;
  }
  return;
}


