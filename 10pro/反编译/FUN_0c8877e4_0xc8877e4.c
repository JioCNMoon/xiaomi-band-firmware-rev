// FUN_0c8877e4 @ 0xc8877e4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c8877e4(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  code *pcVar9;
  int unaff_r5;
  int *unaff_r7;
  int *unaff_r9;
  int unaff_r10;
  int iVar10;
  int *piVar11;
  int unaff_r11;
  bool bVar12;
  
  if (unaff_r7[3] == param_1) {
    if ((int)((uint)*(byte *)(unaff_r7 + 0x11) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x13],unaff_r7[0x11] & 0xfffffffe);
    }
    if ((unaff_r7[4] != 0) &&
       (iVar1 = (**(code **)(*(int *)unaff_r7[5] + 0x30))((int *)unaff_r7[5],unaff_r7[2]),
       iVar1 != 1)) goto LAB_0c887800;
    *(undefined4 *)(unaff_r10 + 0xc) = 0;
  }
  else {
    if ((int)((uint)*(byte *)(unaff_r7 + 0x11) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x13],unaff_r7[0x11] & 0xfffffffe);
    }
LAB_0c887800:
    iVar1 = *(int *)(*unaff_r9 + -0xc) + (int)unaff_r9;
    FUN_0c14bd94(iVar1,*(uint *)(iVar1 + 0x10) | 5);
  }
  Nfc_NfcID_OPEN_TAI();
  piVar2 = (int *)FUN_0c14de48(*(undefined4 *)(unaff_r5 + 0xc));
  FUN_0c14d9c0();
  if ((char)unaff_r7[0xe] != '\0') {
    iVar10 = (int)piVar2 + *(int *)(*piVar2 + -0xc);
    uVar6 = *(uint *)(iVar10 + 0x4c);
    bVar12 = (*(uint *)(iVar10 + 4) & 0xb0) != 0x20;
    iVar1 = 0x2cc2b851;
    if (bVar12) {
      iVar1 = 0x2cc2b850;
    }
    unaff_r7[2] = iVar1;
    unaff_r7[4] = (uint)bVar12;
    uVar8 = (uint)!bVar12;
    unaff_r7[5] = *(int *)(iVar10 + 0x18);
    if (uVar6 == 0xffffffff) {
      unaff_r7[1] = uVar8;
      FUN_0c14bd84(unaff_r7[0xb],iVar10);
      piVar4 = (int *)FUN_0c151908(unaff_r7[0xb],0x200f7174);
      iVar1 = (**(code **)(*piVar4 + 0x1c))(piVar4,0x20);
      unaff_r7[3] = iVar1;
      FUN_0c150fa0(unaff_r7[0xb]);
      uVar8 = unaff_r7[1];
      *(int *)(iVar10 + 0x4c) = unaff_r7[3];
    }
    else {
      unaff_r7[3] = uVar6 & 0xff;
    }
    if (unaff_r7[5] != 0) {
      iVar1 = *(int *)(iVar10 + 0xc);
      if (iVar1 < 2) {
        if ((uVar8 == 0) ||
           (iVar1 = (**(code **)(*(int *)unaff_r7[5] + 0x30))((int *)unaff_r7[5],0x2cc2b850),
           iVar1 == 1)) goto LAB_0c887e88;
      }
      else {
        if (uVar8 != 0) {
          unaff_r7[1] = iVar1;
          iVar3 = (**(code **)(*(int *)unaff_r7[5] + 0x30))((int *)unaff_r7[5],0x2cc2b850);
          iVar1 = unaff_r7[1];
          if (iVar3 != 1) goto LAB_0c88790c;
        }
        iVar3 = iVar1 + -1;
        if (iVar3 < 0xb) {
          *(char *)(unaff_r7 + 0x11) = (char)iVar3 * '\x02';
          iVar1 = (int)unaff_r7 + 0x45;
        }
        else {
          uVar6 = iVar1 + 0xfU & 0xfffffff0;
          *unaff_r7 = iVar3;
          unaff_r7[1] = uVar6;
          iVar1 = FUN_0c689664(uVar6);
          iVar3 = *unaff_r7;
          unaff_r7[0x11] = unaff_r7[1] | 1;
          unaff_r7[0x12] = iVar3;
          unaff_r7[0x13] = iVar1;
        }
        iVar7 = unaff_r7[3];
        unaff_r7[3] = iVar3;
        iVar1 = func_0x0c4c8980(iVar1,iVar7);
        iVar3 = unaff_r7[3];
        *(undefined1 *)(iVar1 + iVar3) = 0;
        iVar1 = (uint)*(byte *)(unaff_r7 + 0x11) << 0x1f;
        bVar12 = iVar1 < 0;
        if (bVar12) {
          iVar1 = unaff_r7[0x13];
        }
        pcVar9 = *(code **)(*(int *)unaff_r7[5] + 0x30);
        if (!bVar12) {
          iVar1 = (int)unaff_r7 + 0x45;
        }
        unaff_r7[3] = iVar3;
        iVar1 = (*pcVar9)((int *)unaff_r7[5],iVar1);
        if (unaff_r7[3] == iVar1) {
          if ((int)((uint)*(byte *)(unaff_r7 + 0x11) << 0x1f) < 0) {
            FUN_0c688864(unaff_r7[0x13],unaff_r7[0x11] & 0xfffffffe);
          }
LAB_0c887e88:
          if ((unaff_r7[4] == 0) ||
             (iVar1 = (**(code **)(*(int *)unaff_r7[5] + 0x30))((int *)unaff_r7[5],unaff_r7[2]),
             iVar1 == 1)) {
            *(undefined4 *)(iVar10 + 0xc) = 0;
            goto LAB_0c887920;
          }
        }
        else if ((int)((uint)*(byte *)(unaff_r7 + 0x11) << 0x1f) < 0) {
          FUN_0c688864(unaff_r7[0x13],unaff_r7[0x11] & 0xfffffffe);
        }
      }
    }
LAB_0c88790c:
    iVar1 = *(int *)(*piVar2 + -0xc) + (int)piVar2;
    FUN_0c14bd94(iVar1,*(uint *)(iVar1 + 0x10) | 5);
  }
LAB_0c887920:
  Nfc_NfcID_OPEN_TAI();
  piVar4 = (int *)FUN_0c14de48(*(undefined4 *)(unaff_r5 + 0x10));
  FUN_0c14d9c0();
  if ((char)unaff_r7[0xe] == '\0') goto LAB_0c887a0c;
  iVar10 = *(int *)(*piVar4 + -0xc) + (int)piVar4;
  uVar6 = *(uint *)(iVar10 + 0x4c);
  bVar12 = (*(uint *)(iVar10 + 4) & 0xb0) == 0x20;
  iVar1 = 0x2cc8c9e1;
  if (bVar12) {
    piVar2 = (int *)0x0;
  }
  bVar12 = !bVar12;
  if (bVar12) {
    piVar2 = (int *)0x1;
    iVar1 = 0x2cc8c9e0;
  }
  uVar8 = (uint)!bVar12;
  piVar11 = *(int **)(iVar10 + 0x18);
  unaff_r7[4] = iVar1;
  if (uVar6 == 0xffffffff) {
    unaff_r7[3] = uVar8;
    FUN_0c14bd84(unaff_r7[0xb],iVar10);
    piVar5 = (int *)FUN_0c151908(unaff_r7[0xb],0x200f7174);
    iVar1 = (**(code **)(*piVar5 + 0x1c))(piVar5,0x20);
    unaff_r7[5] = iVar1;
    FUN_0c150fa0(unaff_r7[0xb]);
    uVar8 = unaff_r7[3];
    *(int *)(iVar10 + 0x4c) = unaff_r7[5];
  }
  else {
    unaff_r7[5] = uVar6 & 0xff;
  }
  if (piVar11 != (int *)0x0) {
    iVar1 = *(int *)(iVar10 + 0xc);
    if (iVar1 < 2) {
      if ((uVar8 == 0) || (iVar1 = (**(code **)(*piVar11 + 0x30))(piVar11,0x2cc8c9e0), iVar1 == 1))
      goto LAB_0c887e18;
    }
    else {
      if (uVar8 != 0) {
        iVar3 = *piVar11;
        unaff_r7[3] = iVar1;
        iVar3 = (**(code **)(iVar3 + 0x30))(piVar11,_FUN_0c887b80);
        iVar1 = unaff_r7[3];
        if (iVar3 != 1) goto LAB_0c8879fa;
      }
      iVar3 = iVar1 + -1;
      if (iVar3 < 0xb) {
        *(char *)(unaff_r7 + 0x11) = (char)iVar3 * '\x02';
        iVar1 = (int)unaff_r7 + 0x45;
      }
      else {
        uVar6 = iVar1 + 0xfU & 0xfffffff0;
        unaff_r7[2] = iVar3;
        unaff_r7[3] = uVar6;
        iVar1 = FUN_0c689664(uVar6);
        iVar3 = unaff_r7[2];
        unaff_r7[0x12] = iVar3;
        unaff_r7[0x13] = iVar1;
        unaff_r7[0x11] = unaff_r7[3] | 1;
      }
      iVar7 = unaff_r7[5];
      unaff_r7[5] = iVar3;
      iVar1 = func_0x0c4c8980(iVar1,iVar7);
      iVar3 = unaff_r7[5];
      *(undefined1 *)(iVar1 + iVar3) = 0;
      unaff_r7[5] = iVar3;
      iVar1 = (uint)*(byte *)(unaff_r7 + 0x11) << 0x1f;
      bVar12 = iVar1 < 0;
      if (bVar12) {
        iVar1 = unaff_r7[0x13];
      }
      if (!bVar12) {
        iVar1 = (int)unaff_r7 + 0x45;
      }
      iVar1 = (**(code **)(*piVar11 + 0x30))(piVar11,iVar1);
      if (unaff_r7[5] == iVar1) {
        if ((int)((uint)*(byte *)(unaff_r7 + 0x11) << 0x1f) < 0) {
          FUN_0c688864(unaff_r7[0x13],unaff_r7[0x11] & 0xfffffffe);
        }
LAB_0c887e18:
        if ((piVar2 == (int *)0x0) ||
           (iVar1 = (**(code **)(*piVar11 + 0x30))(piVar11,unaff_r7[4],piVar2), iVar1 == 1)) {
          *(undefined4 *)(iVar10 + 0xc) = 0;
          goto LAB_0c887a0c;
        }
      }
      else if ((int)((uint)*(byte *)(unaff_r7 + 0x11) << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0x13],unaff_r7[0x11] & 0xfffffffe);
      }
    }
  }
LAB_0c8879fa:
  iVar1 = *(int *)(*piVar4 + -0xc) + (int)piVar4;
  FUN_0c14bd94(iVar1,*(uint *)(iVar1 + 0x10) | 5);
LAB_0c887a0c:
  Nfc_NfcID_OPEN_TAI();
  FUN_0c14e068(unaff_r7[0xb],unaff_r7[10]);
  FUN_0c15d1c0();
  if ((int)((uint)*(byte *)(unaff_r7 + 0x11) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x13],unaff_r7[0x11] & 0xfffffffe);
  }
  unaff_r7[0x24] = unaff_r7[6];
  unaff_r7[0x16] = unaff_r7[7];
  unaff_r7[0x14] = unaff_r11;
  unaff_r7[0x17] = unaff_r7[9];
  if ((int)((uint)*(byte *)(unaff_r7 + 0x1f) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x21],unaff_r7[0x1f] & 0xfffffffe);
  }
  clearGlobalTimeout(unaff_r7[10]);
  FUN_0c14e034(unaff_r7 + 0x14,0x2ccca584);
  iIK(unaff_r7[8]);
  return;
}


