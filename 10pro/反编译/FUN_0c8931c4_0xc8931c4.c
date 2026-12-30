// FUN_0c8931c4 @ 0xc8931c4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c8931c4(void)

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
  
  iVar7 = (int)unaff_r7 + *(int *)(unaff_r7[0x12] + -0xc) + 0x48;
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
    piVar6 = unaff_r7 + 0xd;
    FUN_0c14bd84(piVar6,iVar7);
    piVar2 = (int *)FUN_0c151908(piVar6,_FUN_0c893370);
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
        if (iVar4 != unaff_r7[1]) goto LAB_0c89322e;
      }
      iVar5 = iVar5 - unaff_r7[6];
      if (iVar5 < 0xb) {
        *(char *)(unaff_r7 + 0xd) = (char)iVar5 * '\x02';
        iVar4 = (int)unaff_r7 + 0x35;
      }
      else {
        uVar3 = iVar5 + 0x10U & 0xfffffff0;
        unaff_r7[6] = uVar3;
        iVar4 = FUN_0c689664(uVar3);
        unaff_r7[0xe] = iVar5;
        unaff_r7[0xf] = iVar4;
        unaff_r7[0xd] = unaff_r7[6] | 1;
      }
      uVar9 = func_0x0c4c8980(iVar4,unaff_r7[3],iVar5);
      iVar4 = (int)((ulonglong)uVar9 >> 0x20);
      *(undefined1 *)((int)uVar9 + iVar5) = 0;
      bVar8 = (int)((uint)*(byte *)(unaff_r7 + 0xd) << 0x1f) < 0;
      if (bVar8) {
        iVar4 = unaff_r7[0xf];
      }
      if (!bVar8) {
        iVar4 = (int)unaff_r7 + 0x35;
      }
      iVar4 = (**(code **)(*(int *)unaff_r7[5] + 0x30))((int *)unaff_r7[5],iVar4,iVar5);
      if (iVar4 != iVar5) {
        if ((int)((uint)*(byte *)(unaff_r7 + 0xd) << 0x1f) < 0) {
          FUN_0c688864(unaff_r7[0xf],unaff_r7[0xd] & 0xfffffffe);
        }
        goto LAB_0c89322e;
      }
      if ((int)((uint)*(byte *)(unaff_r7 + 0xd) << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0xf],unaff_r7[0xd] & 0xfffffffe);
      }
    }
    else if (0 < iVar4) {
      unaff_r7[6] = iVar4;
      iVar4 = (**(code **)(*(int *)unaff_r7[5] + 0x30))();
      if (iVar4 != unaff_r7[6]) goto LAB_0c89322e;
    }
    iVar4 = unaff_r7[2] - unaff_r7[4];
    if ((iVar4 < 1) ||
       (iVar5 = (**(code **)(*(int *)unaff_r7[5] + 0x30))((int *)unaff_r7[5],unaff_r7[4],iVar4),
       iVar4 == iVar5)) {
      *(undefined4 *)(iVar7 + 0xc) = 0;
      goto LAB_0c89313e;
    }
  }
LAB_0c89322e:
  iVar4 = (int)unaff_r7 + *(int *)(unaff_r7[0x12] + -0xc) + 0x48;
  FUN_0c14bd94(iVar4,*(uint *)(iVar4 + 0x10) | 5);
LAB_0c89313e:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 8);
  FUN_0c14e068(unaff_r7 + 0xd,unaff_r7 + 0x13);
  if ((int)((uint)*(byte *)(unaff_r4 + 0xd0) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r4 + 0xd8),*(uint *)(unaff_r4 + 0xd0) & 0xfffffffe);
  }
  iVar4 = unaff_r7[0xe];
  iVar7 = unaff_r7[0xf];
  *(int *)(unaff_r4 + 0xd0) = unaff_r7[0xd];
  *(int *)(unaff_r4 + 0xd4) = iVar4;
  *(int *)(unaff_r4 + 0xd8) = iVar7;
  if ((int)((uint)*(byte *)(unaff_r4 + 0xd0) << 0x1f) < 0) {
    iVar4 = *(int *)(unaff_r4 + 0xd8);
  }
  else {
    iVar4 = unaff_r4 + 0xd1;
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
  *(int *)unaff_r7[7] = iVar4;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0xc],unaff_r7[10] & 0xfffffffe);
    return;
  }
  return;
}


