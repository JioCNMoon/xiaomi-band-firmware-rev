// FUN_0c959f64 @ 0xc959f64  (thumb)

void FUN_0c959f64(void)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int unaff_r4;
  int *piVar7;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r10;
  int unaff_r11;
  char in_ZR;
  bool bVar8;
  undefined8 uVar9;
  
  if (in_ZR != '\0') goto LAB_0c959f6a;
  iVar4 = (int)unaff_r7 + *(int *)(unaff_r7[0x12] + -0xc) + 0x48;
  uVar5 = *(uint *)(iVar4 + 4);
  unaff_r7[2] = unaff_r6 + unaff_r7[6];
  iVar3 = unaff_r6 + unaff_r7[6];
  if ((uVar5 & 0xb0) != 0x20) {
    iVar3 = unaff_r6;
  }
  uVar5 = *(uint *)(iVar4 + 0x4c);
  unaff_r7[4] = iVar3;
  unaff_r7[5] = *(int *)(iVar4 + 0x18);
  if (uVar5 == 0xffffffff) {
    piVar7 = unaff_r7 + 0xd;
    FUN_0c14bd84(piVar7,iVar4);
    piVar2 = (int *)FUN_0c151908(piVar7,0x200f7174);
    iVar3 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
    unaff_r7[3] = iVar3;
    FUN_0c150fa0(piVar7);
    *(int *)(iVar4 + 0x4c) = unaff_r7[3];
  }
  else {
    unaff_r7[3] = uVar5 & 0xff;
  }
  if (unaff_r7[5] != 0) {
    iVar6 = *(int *)(iVar4 + 0xc);
    iVar3 = unaff_r7[4] - unaff_r6;
    if (unaff_r7[6] < iVar6) {
      if (0 < iVar3) {
        *unaff_r7 = iVar6;
        iVar6 = *(int *)unaff_r7[5];
        unaff_r7[1] = iVar3;
        iVar3 = (**(code **)(iVar6 + 0x30))((int *)unaff_r7[5]);
        iVar6 = *unaff_r7;
        if (iVar3 != unaff_r7[1]) goto LAB_0c95a05a;
      }
      iVar6 = iVar6 - unaff_r7[6];
      if (iVar6 < 0xb) {
        *(char *)(unaff_r7 + 0xd) = (char)iVar6 * '\x02';
        iVar3 = (int)unaff_r7 + 0x35;
      }
      else {
        uVar5 = iVar6 + 0x10U & 0xfffffff0;
        unaff_r7[6] = uVar5;
        iVar3 = FUN_0c689664(uVar5);
        unaff_r7[0xe] = iVar6;
        unaff_r7[0xf] = iVar3;
        unaff_r7[0xd] = unaff_r7[6] | 1;
      }
      uVar9 = func_0x0ca00c08(iVar3,unaff_r7[3],iVar6);
      iVar3 = (int)((ulonglong)uVar9 >> 0x20);
      *(undefined1 *)((int)uVar9 + iVar6) = 0;
      bVar8 = (int)((uint)*(byte *)(unaff_r7 + 0xd) << 0x1f) < 0;
      if (bVar8) {
        iVar3 = unaff_r7[0xf];
      }
      if (!bVar8) {
        iVar3 = (int)unaff_r7 + 0x35;
      }
      iVar3 = (**(code **)(*(int *)unaff_r7[5] + 0x30))((int *)unaff_r7[5],iVar3,iVar6);
      if (iVar3 != iVar6) {
        if ((int)((uint)*(byte *)(unaff_r7 + 0xd) << 0x1f) < 0) {
          FUN_0c688864(unaff_r7[0xf],unaff_r7[0xd] & 0xfffffffe);
        }
        goto LAB_0c95a05a;
      }
      if ((int)((uint)*(byte *)(unaff_r7 + 0xd) << 0x1f) < 0) {
        handle_focus_msg_separately(unaff_r7 + 0xd);
      }
    }
    else if (0 < iVar3) {
      unaff_r7[6] = iVar3;
      iVar3 = (**(code **)(*(int *)unaff_r7[5] + 0x30))();
      if (iVar3 != unaff_r7[6]) goto LAB_0c95a05a;
    }
    iVar3 = unaff_r7[2] - unaff_r7[4];
    if ((iVar3 < 1) ||
       (iVar6 = (**(code **)(*(int *)unaff_r7[5] + 0x30))((int *)unaff_r7[5],unaff_r7[4],iVar3),
       iVar3 == iVar6)) {
      *(undefined4 *)(iVar4 + 0xc) = 0;
      goto LAB_0c959f6a;
    }
  }
LAB_0c95a05a:
  iVar3 = (int)unaff_r7 + *(int *)(unaff_r7[0x12] + -0xc) + 0x48;
  FUN_0c14bd94(iVar3,*(uint *)(iVar3 + 0x10) | 5);
LAB_0c959f6a:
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
  if (-1 < (int)((uint)bVar1 << 0x1f)) {
    return;
  }
  FUN_0c688864(unaff_r7[0xc],unaff_r7[10] & 0xfffffffe);
  return;
}


