// FUN_0c8876b4 @ 0xc8876b4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c8876b4(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  code *pcVar10;
  int unaff_r5;
  int *unaff_r7;
  int *unaff_r9;
  int unaff_r10;
  int *piVar11;
  int unaff_r11;
  bool bVar12;
  
  if (param_3 < 0xb) {
    *(char *)(unaff_r7 + 0x11) = (char)(param_3 << 1);
    iVar9 = (int)unaff_r7 + 0x45;
  }
  else {
    uVar6 = param_4 + 0xfU & 0xfffffff0;
    *unaff_r7 = param_3;
    unaff_r7[1] = uVar6;
    iVar9 = FUN_0c689664(uVar6);
    param_3 = *unaff_r7;
    unaff_r7[0x11] = unaff_r7[1] | 1;
    unaff_r7[0x12] = param_3;
    unaff_r7[0x13] = iVar9;
  }
  iVar5 = unaff_r7[3];
  unaff_r7[3] = param_3;
  iVar9 = func_0x0c4c8980(iVar9,iVar5);
  iVar5 = unaff_r7[3];
  *(undefined1 *)(iVar9 + iVar5) = 0;
  iVar9 = (uint)*(byte *)(unaff_r7 + 0x11) << 0x1f;
  bVar12 = iVar9 < 0;
  if (bVar12) {
    iVar9 = unaff_r7[0x13];
  }
  pcVar10 = *(code **)(*(int *)unaff_r7[5] + 0x30);
  if (!bVar12) {
    iVar9 = (int)unaff_r7 + 0x45;
  }
  unaff_r7[3] = iVar5;
  iVar9 = (*pcVar10)((int *)unaff_r7[5],iVar9);
  if (unaff_r7[3] == iVar9) {
    if ((int)((uint)*(byte *)(unaff_r7 + 0x11) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x13],unaff_r7[0x11] & 0xfffffffe);
    }
    if ((unaff_r7[4] != 0) &&
       (iVar9 = (**(code **)(*(int *)unaff_r7[5] + 0x30))((int *)unaff_r7[5],unaff_r7[2]),
       iVar9 != 1)) goto LAB_0c88770a;
    *(undefined4 *)(unaff_r10 + 0xc) = 0;
  }
  else {
    if ((int)((uint)*(byte *)(unaff_r7 + 0x11) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x13],unaff_r7[0x11] & 0xfffffffe);
    }
LAB_0c88770a:
    iVar9 = *(int *)(*unaff_r9 + -0xc) + (int)unaff_r9;
    FUN_0c14bd94(iVar9,*(uint *)(iVar9 + 0x10) | 5);
  }
  Nfc_NfcID_OPEN_TAI();
  piVar1 = (int *)FUN_0c14de48(*(undefined4 *)(unaff_r5 + 8));
  FUN_0c14d9c0();
  if ((char)unaff_r7[0xe] != '\0') {
    iVar5 = (int)piVar1 + *(int *)(*piVar1 + -0xc);
    uVar6 = *(uint *)(iVar5 + 0x4c);
    bVar12 = (*(uint *)(iVar5 + 4) & 0xb0) != 0x20;
    iVar9 = 0x2cc2b851;
    if (bVar12) {
      iVar9 = 0x2cc2b850;
    }
    unaff_r7[2] = iVar9;
    unaff_r7[4] = (uint)bVar12;
    uVar8 = (uint)!bVar12;
    unaff_r7[5] = *(int *)(iVar5 + 0x18);
    if (uVar6 == 0xffffffff) {
      unaff_r7[1] = uVar8;
      FUN_0c14bd84(unaff_r7[0xb],iVar5);
      piVar3 = (int *)FUN_0c151908(unaff_r7[0xb],0x200f7174);
      iVar9 = (**(code **)(*piVar3 + 0x1c))(piVar3,0x20);
      unaff_r7[3] = iVar9;
      FUN_0c150fa0(unaff_r7[0xb]);
      uVar8 = unaff_r7[1];
      *(int *)(iVar5 + 0x4c) = unaff_r7[3];
    }
    else {
      unaff_r7[3] = uVar6 & 0xff;
    }
    if (unaff_r7[5] != 0) {
      iVar9 = *(int *)(iVar5 + 0xc);
      if (iVar9 < 2) {
        if ((uVar8 == 0) ||
           (iVar9 = (**(code **)(*(int *)unaff_r7[5] + 0x30))((int *)unaff_r7[5],0x2cc2b850),
           iVar9 == 1)) goto LAB_0c887e5a;
      }
      else {
        if (uVar8 != 0) {
          unaff_r7[1] = iVar9;
          iVar2 = (**(code **)(*(int *)unaff_r7[5] + 0x30))((int *)unaff_r7[5],0x2cc2b850);
          iVar9 = unaff_r7[1];
          if (iVar2 != 1) goto LAB_0c887800;
        }
        iVar2 = iVar9 + -1;
        if (iVar2 < 0xb) {
          *(char *)(unaff_r7 + 0x11) = (char)iVar2 * '\x02';
          iVar9 = (int)unaff_r7 + 0x45;
        }
        else {
          uVar6 = iVar9 + 0xfU & 0xfffffff0;
          *unaff_r7 = iVar2;
          unaff_r7[1] = uVar6;
          iVar9 = FUN_0c689664(uVar6);
          iVar2 = *unaff_r7;
          unaff_r7[0x11] = unaff_r7[1] | 1;
          unaff_r7[0x12] = iVar2;
          unaff_r7[0x13] = iVar9;
        }
        iVar7 = unaff_r7[3];
        unaff_r7[3] = iVar2;
        iVar9 = func_0x0c4c8980(iVar9,iVar7);
        iVar2 = unaff_r7[3];
        *(undefined1 *)(iVar9 + iVar2) = 0;
        iVar9 = (uint)*(byte *)(unaff_r7 + 0x11) << 0x1f;
        bVar12 = iVar9 < 0;
        if (bVar12) {
          iVar9 = unaff_r7[0x13];
        }
        pcVar10 = *(code **)(*(int *)unaff_r7[5] + 0x30);
        if (!bVar12) {
          iVar9 = (int)unaff_r7 + 0x45;
        }
        unaff_r7[3] = iVar2;
        iVar9 = (*pcVar10)((int *)unaff_r7[5],iVar9);
        if (unaff_r7[3] == iVar9) {
          if ((int)((uint)*(byte *)(unaff_r7 + 0x11) << 0x1f) < 0) {
            FUN_0c688864(unaff_r7[0x13],unaff_r7[0x11] & 0xfffffffe);
          }
LAB_0c887e5a:
          if ((unaff_r7[4] == 0) ||
             (iVar9 = (**(code **)(*(int *)unaff_r7[5] + 0x30))((int *)unaff_r7[5],unaff_r7[2]),
             iVar9 == 1)) {
            *(undefined4 *)(iVar5 + 0xc) = 0;
            goto LAB_0c887814;
          }
        }
        else if ((int)((uint)*(byte *)(unaff_r7 + 0x11) << 0x1f) < 0) {
          FUN_0c688864(unaff_r7[0x13],unaff_r7[0x11] & 0xfffffffe);
        }
      }
    }
LAB_0c887800:
    iVar9 = *(int *)(*piVar1 + -0xc) + (int)piVar1;
    FUN_0c14bd94(iVar9,*(uint *)(iVar9 + 0x10) | 5);
  }
LAB_0c887814:
  Nfc_NfcID_OPEN_TAI();
  piVar1 = (int *)FUN_0c14de48(*(undefined4 *)(unaff_r5 + 0xc));
  FUN_0c14d9c0();
  if ((char)unaff_r7[0xe] != '\0') {
    iVar5 = (int)piVar1 + *(int *)(*piVar1 + -0xc);
    uVar6 = *(uint *)(iVar5 + 0x4c);
    bVar12 = (*(uint *)(iVar5 + 4) & 0xb0) != 0x20;
    iVar9 = 0x2cc2b851;
    if (bVar12) {
      iVar9 = 0x2cc2b850;
    }
    unaff_r7[2] = iVar9;
    unaff_r7[4] = (uint)bVar12;
    uVar8 = (uint)!bVar12;
    unaff_r7[5] = *(int *)(iVar5 + 0x18);
    if (uVar6 == 0xffffffff) {
      unaff_r7[1] = uVar8;
      FUN_0c14bd84(unaff_r7[0xb],iVar5);
      piVar3 = (int *)FUN_0c151908(unaff_r7[0xb],0x200f7174);
      iVar9 = (**(code **)(*piVar3 + 0x1c))(piVar3,0x20);
      unaff_r7[3] = iVar9;
      FUN_0c150fa0(unaff_r7[0xb]);
      uVar8 = unaff_r7[1];
      *(int *)(iVar5 + 0x4c) = unaff_r7[3];
    }
    else {
      unaff_r7[3] = uVar6 & 0xff;
    }
    if (unaff_r7[5] != 0) {
      iVar9 = *(int *)(iVar5 + 0xc);
      if (iVar9 < 2) {
        if ((uVar8 == 0) ||
           (iVar9 = (**(code **)(*(int *)unaff_r7[5] + 0x30))((int *)unaff_r7[5],0x2cc2b850),
           iVar9 == 1)) goto LAB_0c887e88;
      }
      else {
        if (uVar8 != 0) {
          unaff_r7[1] = iVar9;
          iVar2 = (**(code **)(*(int *)unaff_r7[5] + 0x30))((int *)unaff_r7[5],0x2cc2b850);
          iVar9 = unaff_r7[1];
          if (iVar2 != 1) goto LAB_0c88790c;
        }
        iVar2 = iVar9 + -1;
        if (iVar2 < 0xb) {
          *(char *)(unaff_r7 + 0x11) = (char)iVar2 * '\x02';
          iVar9 = (int)unaff_r7 + 0x45;
        }
        else {
          uVar6 = iVar9 + 0xfU & 0xfffffff0;
          *unaff_r7 = iVar2;
          unaff_r7[1] = uVar6;
          iVar9 = FUN_0c689664(uVar6);
          iVar2 = *unaff_r7;
          unaff_r7[0x11] = unaff_r7[1] | 1;
          unaff_r7[0x12] = iVar2;
          unaff_r7[0x13] = iVar9;
        }
        iVar7 = unaff_r7[3];
        unaff_r7[3] = iVar2;
        iVar9 = func_0x0c4c8980(iVar9,iVar7);
        iVar2 = unaff_r7[3];
        *(undefined1 *)(iVar9 + iVar2) = 0;
        iVar9 = (uint)*(byte *)(unaff_r7 + 0x11) << 0x1f;
        bVar12 = iVar9 < 0;
        if (bVar12) {
          iVar9 = unaff_r7[0x13];
        }
        pcVar10 = *(code **)(*(int *)unaff_r7[5] + 0x30);
        if (!bVar12) {
          iVar9 = (int)unaff_r7 + 0x45;
        }
        unaff_r7[3] = iVar2;
        iVar9 = (*pcVar10)((int *)unaff_r7[5],iVar9);
        if (unaff_r7[3] == iVar9) {
          if ((int)((uint)*(byte *)(unaff_r7 + 0x11) << 0x1f) < 0) {
            FUN_0c688864(unaff_r7[0x13],unaff_r7[0x11] & 0xfffffffe);
          }
LAB_0c887e88:
          if ((unaff_r7[4] == 0) ||
             (iVar9 = (**(code **)(*(int *)unaff_r7[5] + 0x30))((int *)unaff_r7[5],unaff_r7[2]),
             iVar9 == 1)) {
            *(undefined4 *)(iVar5 + 0xc) = 0;
            goto LAB_0c887920;
          }
        }
        else if ((int)((uint)*(byte *)(unaff_r7 + 0x11) << 0x1f) < 0) {
          FUN_0c688864(unaff_r7[0x13],unaff_r7[0x11] & 0xfffffffe);
        }
      }
    }
LAB_0c88790c:
    iVar9 = *(int *)(*piVar1 + -0xc) + (int)piVar1;
    FUN_0c14bd94(iVar9,*(uint *)(iVar9 + 0x10) | 5);
  }
LAB_0c887920:
  Nfc_NfcID_OPEN_TAI();
  piVar3 = (int *)FUN_0c14de48(*(undefined4 *)(unaff_r5 + 0x10));
  FUN_0c14d9c0();
  if ((char)unaff_r7[0xe] == '\0') goto LAB_0c887a0c;
  iVar5 = *(int *)(*piVar3 + -0xc) + (int)piVar3;
  uVar6 = *(uint *)(iVar5 + 0x4c);
  bVar12 = (*(uint *)(iVar5 + 4) & 0xb0) == 0x20;
  iVar9 = 0x2cc8c9e1;
  if (bVar12) {
    piVar1 = (int *)0x0;
  }
  bVar12 = !bVar12;
  if (bVar12) {
    piVar1 = (int *)0x1;
    iVar9 = 0x2cc8c9e0;
  }
  uVar8 = (uint)!bVar12;
  piVar11 = *(int **)(iVar5 + 0x18);
  unaff_r7[4] = iVar9;
  if (uVar6 == 0xffffffff) {
    unaff_r7[3] = uVar8;
    FUN_0c14bd84(unaff_r7[0xb],iVar5);
    piVar4 = (int *)FUN_0c151908(unaff_r7[0xb],0x200f7174);
    iVar9 = (**(code **)(*piVar4 + 0x1c))(piVar4,0x20);
    unaff_r7[5] = iVar9;
    FUN_0c150fa0(unaff_r7[0xb]);
    uVar8 = unaff_r7[3];
    *(int *)(iVar5 + 0x4c) = unaff_r7[5];
  }
  else {
    unaff_r7[5] = uVar6 & 0xff;
  }
  if (piVar11 != (int *)0x0) {
    iVar9 = *(int *)(iVar5 + 0xc);
    if (iVar9 < 2) {
      if ((uVar8 == 0) || (iVar9 = (**(code **)(*piVar11 + 0x30))(piVar11,0x2cc8c9e0), iVar9 == 1))
      goto LAB_0c887e18;
    }
    else {
      if (uVar8 != 0) {
        iVar2 = *piVar11;
        unaff_r7[3] = iVar9;
        iVar2 = (**(code **)(iVar2 + 0x30))(piVar11,_FUN_0c887b80);
        iVar9 = unaff_r7[3];
        if (iVar2 != 1) goto LAB_0c8879fa;
      }
      iVar2 = iVar9 + -1;
      if (iVar2 < 0xb) {
        *(char *)(unaff_r7 + 0x11) = (char)iVar2 * '\x02';
        iVar9 = (int)unaff_r7 + 0x45;
      }
      else {
        uVar6 = iVar9 + 0xfU & 0xfffffff0;
        unaff_r7[2] = iVar2;
        unaff_r7[3] = uVar6;
        iVar9 = FUN_0c689664(uVar6);
        iVar2 = unaff_r7[2];
        unaff_r7[0x12] = iVar2;
        unaff_r7[0x13] = iVar9;
        unaff_r7[0x11] = unaff_r7[3] | 1;
      }
      iVar7 = unaff_r7[5];
      unaff_r7[5] = iVar2;
      iVar9 = func_0x0c4c8980(iVar9,iVar7);
      iVar2 = unaff_r7[5];
      *(undefined1 *)(iVar9 + iVar2) = 0;
      unaff_r7[5] = iVar2;
      iVar9 = (uint)*(byte *)(unaff_r7 + 0x11) << 0x1f;
      bVar12 = iVar9 < 0;
      if (bVar12) {
        iVar9 = unaff_r7[0x13];
      }
      if (!bVar12) {
        iVar9 = (int)unaff_r7 + 0x45;
      }
      iVar9 = (**(code **)(*piVar11 + 0x30))(piVar11,iVar9);
      if (unaff_r7[5] == iVar9) {
        if ((int)((uint)*(byte *)(unaff_r7 + 0x11) << 0x1f) < 0) {
          FUN_0c688864(unaff_r7[0x13],unaff_r7[0x11] & 0xfffffffe);
        }
LAB_0c887e18:
        if ((piVar1 == (int *)0x0) ||
           (iVar9 = (**(code **)(*piVar11 + 0x30))(piVar11,unaff_r7[4],piVar1), iVar9 == 1)) {
          *(undefined4 *)(iVar5 + 0xc) = 0;
          goto LAB_0c887a0c;
        }
      }
      else if ((int)((uint)*(byte *)(unaff_r7 + 0x11) << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0x13],unaff_r7[0x11] & 0xfffffffe);
      }
    }
  }
LAB_0c8879fa:
  iVar9 = *(int *)(*piVar3 + -0xc) + (int)piVar3;
  FUN_0c14bd94(iVar9,*(uint *)(iVar9 + 0x10) | 5);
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


