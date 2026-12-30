// FUN_0c887b80 @ 0xc887b80  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c887b80(undefined4 param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  code *pcVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  int unaff_r11;
  bool bVar13;
  int *in_stack_000003e0;
  
  iVar9 = *(int *)(param_2 + 4);
  iVar10 = iVar9 + *(int *)(in_stack_000003e0[0x16] + -0xc);
  uVar3 = *(uint *)(iVar10 + 0x4c);
  bVar13 = (*(uint *)(iVar10 + 4) & 0xb0) != 0x20;
  piVar12 = *(int **)(iVar10 + 0x18);
  iVar8 = 0x2cb39ff9;
  if (bVar13) {
    iVar8 = 0x2cb39ff8;
  }
  in_stack_000003e0[3] = iVar8;
  bVar13 = !bVar13;
  uVar6 = (uint)bVar13;
  in_stack_000003e0[5] = (uint)!bVar13;
  if (uVar3 == 0xffffffff) {
    in_stack_000003e0[2] = uVar6;
    in_stack_000003e0[0xb] = (int)(in_stack_000003e0 + 0x11);
    FUN_0c14bd84(in_stack_000003e0 + 0x11,iVar10);
    piVar1 = (int *)FUN_0c151908(in_stack_000003e0[0xb],0x200f7174);
    iVar8 = (**(code **)(*piVar1 + 0x1c))(piVar1,0x20);
    in_stack_000003e0[4] = iVar8;
    FUN_0c150fa0(in_stack_000003e0[0xb]);
    uVar6 = in_stack_000003e0[2];
    *(int *)(iVar10 + 0x4c) = in_stack_000003e0[4];
  }
  else {
    in_stack_000003e0[4] = uVar3 & 0xff;
    in_stack_000003e0[0xb] = (int)(in_stack_000003e0 + 0x11);
  }
  if (piVar12 == (int *)0x0) {
LAB_0c887c54:
    iVar8 = *(int *)(in_stack_000003e0[0x16] + -0xc) + iVar9;
    FUN_0c14bd94(iVar8,*(uint *)(iVar8 + 0x10) | 5);
  }
  else {
    iVar8 = *(int *)(iVar10 + 0xc);
    if (iVar8 < 2) {
      if ((uVar6 == 0) || (iVar8 = (**(code **)(*piVar12 + 0x30))(piVar12,0x2cb39ff8), iVar8 == 1))
      goto LAB_0c887db8;
      goto LAB_0c887c54;
    }
    if (uVar6 != 0) {
      iVar4 = *piVar12;
      in_stack_000003e0[2] = iVar8;
      iVar4 = (**(code **)(iVar4 + 0x30))(piVar12,0x2cb39ff8);
      iVar8 = in_stack_000003e0[2];
      if (iVar4 != 1) goto LAB_0c887c54;
    }
    iVar4 = iVar8 + -1;
    if (iVar4 < 0xb) {
      *(char *)(in_stack_000003e0 + 0x11) = (char)iVar4 * '\x02';
      iVar8 = (int)in_stack_000003e0 + 0x45;
    }
    else {
      uVar3 = iVar8 + 0xfU & 0xfffffff0;
      in_stack_000003e0[1] = iVar4;
      in_stack_000003e0[2] = uVar3;
      iVar8 = FUN_0c689664(uVar3);
      iVar4 = in_stack_000003e0[1];
      in_stack_000003e0[0x12] = iVar4;
      in_stack_000003e0[0x13] = iVar8;
      in_stack_000003e0[0x11] = in_stack_000003e0[2] | 1;
    }
    iVar5 = in_stack_000003e0[4];
    in_stack_000003e0[4] = iVar4;
    iVar8 = func_0x0c4c8980(iVar8,iVar5);
    iVar4 = in_stack_000003e0[4];
    *(undefined1 *)(iVar8 + iVar4) = 0;
    in_stack_000003e0[4] = iVar4;
    iVar8 = (uint)*(byte *)(in_stack_000003e0 + 0x11) << 0x1f;
    bVar13 = iVar8 < 0;
    if (bVar13) {
      iVar8 = in_stack_000003e0[0x13];
    }
    if (!bVar13) {
      iVar8 = (int)in_stack_000003e0 + 0x45;
    }
    iVar8 = (**(code **)(*piVar12 + 0x30))(piVar12,iVar8);
    if (in_stack_000003e0[4] != iVar8) {
      if ((int)((uint)*(byte *)(in_stack_000003e0 + 0x11) << 0x1f) < 0) {
        FUN_0c688864(in_stack_000003e0[0x13],in_stack_000003e0[0x11] & 0xfffffffe);
      }
      goto LAB_0c887c54;
    }
    if ((int)((uint)*(byte *)(in_stack_000003e0 + 0x11) << 0x1f) < 0) {
      FUN_0c688864(in_stack_000003e0[0x13],in_stack_000003e0[0x11] & 0xfffffffe);
    }
LAB_0c887db8:
    if ((in_stack_000003e0[5] != 0) &&
       (iVar8 = (**(code **)(*piVar12 + 0x30))(piVar12,in_stack_000003e0[3]), iVar8 != 1))
    goto LAB_0c887c54;
    *(undefined4 *)(iVar10 + 0xc) = 0;
  }
  Nfc_NfcID_OPEN_TAI();
  piVar12 = (int *)FUN_0c14de48(0x300cf8c8,iVar9);
  FUN_0c14d9c0();
  if ((char)in_stack_000003e0[0xe] != '\0') {
    iVar10 = (int)piVar12 + *(int *)(*piVar12 + -0xc);
    uVar3 = *(uint *)(iVar10 + 0x4c);
    bVar13 = (*(uint *)(iVar10 + 4) & 0xb0) != 0x20;
    iVar8 = 0x2cc2b851;
    if (bVar13) {
      iVar8 = 0x2cc2b850;
    }
    in_stack_000003e0[2] = iVar8;
    in_stack_000003e0[4] = (uint)bVar13;
    uVar6 = (uint)!bVar13;
    in_stack_000003e0[5] = *(int *)(iVar10 + 0x18);
    if (uVar3 == 0xffffffff) {
      in_stack_000003e0[1] = uVar6;
      FUN_0c14bd84(in_stack_000003e0[0xb],iVar10);
      piVar1 = (int *)FUN_0c151908(in_stack_000003e0[0xb],0x200f7174);
      iVar8 = (**(code **)(*piVar1 + 0x1c))(piVar1,0x20);
      in_stack_000003e0[3] = iVar8;
      FUN_0c150fa0(in_stack_000003e0[0xb]);
      uVar6 = in_stack_000003e0[1];
      *(int *)(iVar10 + 0x4c) = in_stack_000003e0[3];
    }
    else {
      in_stack_000003e0[3] = uVar3 & 0xff;
    }
    if (in_stack_000003e0[5] != 0) {
      iVar8 = *(int *)(iVar10 + 0xc);
      if (iVar8 < 2) {
        if ((uVar6 == 0) ||
           (iVar8 = (**(code **)(*(int *)in_stack_000003e0[5] + 0x30))
                              ((int *)in_stack_000003e0[5],0x2cc2b850), iVar8 == 1))
        goto LAB_0c887de8;
      }
      else {
        if (uVar6 != 0) {
          in_stack_000003e0[1] = iVar8;
          iVar4 = (**(code **)(*(int *)in_stack_000003e0[5] + 0x30))
                            ((int *)in_stack_000003e0[5],0x2cc2b850);
          iVar8 = in_stack_000003e0[1];
          if (iVar4 != 1) goto LAB_0c88770a;
        }
        iVar4 = iVar8 + -1;
        if (iVar4 < 0xb) {
          *(char *)(in_stack_000003e0 + 0x11) = (char)iVar4 * '\x02';
          iVar8 = (int)in_stack_000003e0 + 0x45;
        }
        else {
          uVar3 = iVar8 + 0xfU & 0xfffffff0;
          *in_stack_000003e0 = iVar4;
          in_stack_000003e0[1] = uVar3;
          iVar8 = FUN_0c689664(uVar3);
          iVar4 = *in_stack_000003e0;
          in_stack_000003e0[0x11] = in_stack_000003e0[1] | 1;
          in_stack_000003e0[0x12] = iVar4;
          in_stack_000003e0[0x13] = iVar8;
        }
        iVar5 = in_stack_000003e0[3];
        in_stack_000003e0[3] = iVar4;
        iVar8 = func_0x0c4c8980(iVar8,iVar5);
        iVar4 = in_stack_000003e0[3];
        *(undefined1 *)(iVar8 + iVar4) = 0;
        iVar8 = (uint)*(byte *)(in_stack_000003e0 + 0x11) << 0x1f;
        bVar13 = iVar8 < 0;
        if (bVar13) {
          iVar8 = in_stack_000003e0[0x13];
        }
        pcVar7 = *(code **)(*(int *)in_stack_000003e0[5] + 0x30);
        if (!bVar13) {
          iVar8 = (int)in_stack_000003e0 + 0x45;
        }
        in_stack_000003e0[3] = iVar4;
        iVar8 = (*pcVar7)((int *)in_stack_000003e0[5],iVar8);
        if (in_stack_000003e0[3] == iVar8) {
          if ((int)((uint)*(byte *)(in_stack_000003e0 + 0x11) << 0x1f) < 0) {
            FUN_0c688864(in_stack_000003e0[0x13],in_stack_000003e0[0x11] & 0xfffffffe);
          }
LAB_0c887de8:
          if ((in_stack_000003e0[4] == 0) ||
             (iVar8 = (**(code **)(*(int *)in_stack_000003e0[5] + 0x30))
                                ((int *)in_stack_000003e0[5],in_stack_000003e0[2]), iVar8 == 1)) {
            *(undefined4 *)(iVar10 + 0xc) = 0;
            goto LAB_0c88771e;
          }
        }
        else if ((int)((uint)*(byte *)(in_stack_000003e0 + 0x11) << 0x1f) < 0) {
          FUN_0c688864(in_stack_000003e0[0x13],in_stack_000003e0[0x11] & 0xfffffffe);
        }
      }
    }
LAB_0c88770a:
    iVar8 = *(int *)(*piVar12 + -0xc) + (int)piVar12;
    FUN_0c14bd94(iVar8,*(uint *)(iVar8 + 0x10) | 5);
  }
LAB_0c88771e:
  Nfc_NfcID_OPEN_TAI();
  piVar12 = (int *)FUN_0c14de48(0xbac1f7ff,iVar9);
  FUN_0c14d9c0();
  if ((char)in_stack_000003e0[0xe] != '\0') {
    iVar10 = (int)piVar12 + *(int *)(*piVar12 + -0xc);
    uVar3 = *(uint *)(iVar10 + 0x4c);
    bVar13 = (*(uint *)(iVar10 + 4) & 0xb0) != 0x20;
    iVar8 = 0x2cc2b851;
    if (bVar13) {
      iVar8 = 0x2cc2b850;
    }
    in_stack_000003e0[2] = iVar8;
    in_stack_000003e0[4] = (uint)bVar13;
    uVar6 = (uint)!bVar13;
    in_stack_000003e0[5] = *(int *)(iVar10 + 0x18);
    if (uVar3 == 0xffffffff) {
      in_stack_000003e0[1] = uVar6;
      FUN_0c14bd84(in_stack_000003e0[0xb],iVar10);
      piVar1 = (int *)FUN_0c151908(in_stack_000003e0[0xb],0x200f7174);
      iVar8 = (**(code **)(*piVar1 + 0x1c))(piVar1,0x20);
      in_stack_000003e0[3] = iVar8;
      FUN_0c150fa0(in_stack_000003e0[0xb]);
      uVar6 = in_stack_000003e0[1];
      *(int *)(iVar10 + 0x4c) = in_stack_000003e0[3];
    }
    else {
      in_stack_000003e0[3] = uVar3 & 0xff;
    }
    if (in_stack_000003e0[5] != 0) {
      iVar8 = *(int *)(iVar10 + 0xc);
      if (iVar8 < 2) {
        if ((uVar6 == 0) ||
           (iVar8 = (**(code **)(*(int *)in_stack_000003e0[5] + 0x30))
                              ((int *)in_stack_000003e0[5],0x2cc2b850), iVar8 == 1))
        goto LAB_0c887e5a;
      }
      else {
        if (uVar6 != 0) {
          in_stack_000003e0[1] = iVar8;
          iVar4 = (**(code **)(*(int *)in_stack_000003e0[5] + 0x30))
                            ((int *)in_stack_000003e0[5],0x2cc2b850);
          iVar8 = in_stack_000003e0[1];
          if (iVar4 != 1) goto LAB_0c887800;
        }
        iVar4 = iVar8 + -1;
        if (iVar4 < 0xb) {
          *(char *)(in_stack_000003e0 + 0x11) = (char)iVar4 * '\x02';
          iVar8 = (int)in_stack_000003e0 + 0x45;
        }
        else {
          uVar3 = iVar8 + 0xfU & 0xfffffff0;
          *in_stack_000003e0 = iVar4;
          in_stack_000003e0[1] = uVar3;
          iVar8 = FUN_0c689664(uVar3);
          iVar4 = *in_stack_000003e0;
          in_stack_000003e0[0x11] = in_stack_000003e0[1] | 1;
          in_stack_000003e0[0x12] = iVar4;
          in_stack_000003e0[0x13] = iVar8;
        }
        iVar5 = in_stack_000003e0[3];
        in_stack_000003e0[3] = iVar4;
        iVar8 = func_0x0c4c8980(iVar8,iVar5);
        iVar4 = in_stack_000003e0[3];
        *(undefined1 *)(iVar8 + iVar4) = 0;
        iVar8 = (uint)*(byte *)(in_stack_000003e0 + 0x11) << 0x1f;
        bVar13 = iVar8 < 0;
        if (bVar13) {
          iVar8 = in_stack_000003e0[0x13];
        }
        pcVar7 = *(code **)(*(int *)in_stack_000003e0[5] + 0x30);
        if (!bVar13) {
          iVar8 = (int)in_stack_000003e0 + 0x45;
        }
        in_stack_000003e0[3] = iVar4;
        iVar8 = (*pcVar7)((int *)in_stack_000003e0[5],iVar8);
        if (in_stack_000003e0[3] == iVar8) {
          if ((int)((uint)*(byte *)(in_stack_000003e0 + 0x11) << 0x1f) < 0) {
            FUN_0c688864(in_stack_000003e0[0x13],in_stack_000003e0[0x11] & 0xfffffffe);
          }
LAB_0c887e5a:
          if ((in_stack_000003e0[4] == 0) ||
             (iVar8 = (**(code **)(*(int *)in_stack_000003e0[5] + 0x30))
                                ((int *)in_stack_000003e0[5],in_stack_000003e0[2]), iVar8 == 1)) {
            *(undefined4 *)(iVar10 + 0xc) = 0;
            goto LAB_0c887814;
          }
        }
        else if ((int)((uint)*(byte *)(in_stack_000003e0 + 0x11) << 0x1f) < 0) {
          FUN_0c688864(in_stack_000003e0[0x13],in_stack_000003e0[0x11] & 0xfffffffe);
        }
      }
    }
LAB_0c887800:
    iVar8 = *(int *)(*piVar12 + -0xc) + (int)piVar12;
    FUN_0c14bd94(iVar8,*(uint *)(iVar8 + 0x10) | 5);
  }
LAB_0c887814:
  Nfc_NfcID_OPEN_TAI();
  piVar12 = (int *)FUN_0c14de48(0xf8dab142,iVar9);
  FUN_0c14d9c0();
  if ((char)in_stack_000003e0[0xe] != '\0') {
    iVar10 = (int)piVar12 + *(int *)(*piVar12 + -0xc);
    uVar3 = *(uint *)(iVar10 + 0x4c);
    bVar13 = (*(uint *)(iVar10 + 4) & 0xb0) != 0x20;
    iVar8 = 0x2cc2b851;
    if (bVar13) {
      iVar8 = 0x2cc2b850;
    }
    in_stack_000003e0[2] = iVar8;
    in_stack_000003e0[4] = (uint)bVar13;
    uVar6 = (uint)!bVar13;
    in_stack_000003e0[5] = *(int *)(iVar10 + 0x18);
    if (uVar3 == 0xffffffff) {
      in_stack_000003e0[1] = uVar6;
      FUN_0c14bd84(in_stack_000003e0[0xb],iVar10);
      piVar1 = (int *)FUN_0c151908(in_stack_000003e0[0xb],0x200f7174);
      iVar8 = (**(code **)(*piVar1 + 0x1c))(piVar1,0x20);
      in_stack_000003e0[3] = iVar8;
      FUN_0c150fa0(in_stack_000003e0[0xb]);
      uVar6 = in_stack_000003e0[1];
      *(int *)(iVar10 + 0x4c) = in_stack_000003e0[3];
    }
    else {
      in_stack_000003e0[3] = uVar3 & 0xff;
    }
    if (in_stack_000003e0[5] != 0) {
      iVar8 = *(int *)(iVar10 + 0xc);
      if (iVar8 < 2) {
        if ((uVar6 == 0) ||
           (iVar8 = (**(code **)(*(int *)in_stack_000003e0[5] + 0x30))
                              ((int *)in_stack_000003e0[5],0x2cc2b850), iVar8 == 1))
        goto LAB_0c887e88;
      }
      else {
        if (uVar6 != 0) {
          in_stack_000003e0[1] = iVar8;
          iVar4 = (**(code **)(*(int *)in_stack_000003e0[5] + 0x30))
                            ((int *)in_stack_000003e0[5],0x2cc2b850);
          iVar8 = in_stack_000003e0[1];
          if (iVar4 != 1) goto LAB_0c88790c;
        }
        iVar4 = iVar8 + -1;
        if (iVar4 < 0xb) {
          *(char *)(in_stack_000003e0 + 0x11) = (char)iVar4 * '\x02';
          iVar8 = (int)in_stack_000003e0 + 0x45;
        }
        else {
          uVar3 = iVar8 + 0xfU & 0xfffffff0;
          *in_stack_000003e0 = iVar4;
          in_stack_000003e0[1] = uVar3;
          iVar8 = FUN_0c689664(uVar3);
          iVar4 = *in_stack_000003e0;
          in_stack_000003e0[0x11] = in_stack_000003e0[1] | 1;
          in_stack_000003e0[0x12] = iVar4;
          in_stack_000003e0[0x13] = iVar8;
        }
        iVar5 = in_stack_000003e0[3];
        in_stack_000003e0[3] = iVar4;
        iVar8 = func_0x0c4c8980(iVar8,iVar5);
        iVar4 = in_stack_000003e0[3];
        *(undefined1 *)(iVar8 + iVar4) = 0;
        iVar8 = (uint)*(byte *)(in_stack_000003e0 + 0x11) << 0x1f;
        bVar13 = iVar8 < 0;
        if (bVar13) {
          iVar8 = in_stack_000003e0[0x13];
        }
        pcVar7 = *(code **)(*(int *)in_stack_000003e0[5] + 0x30);
        if (!bVar13) {
          iVar8 = (int)in_stack_000003e0 + 0x45;
        }
        in_stack_000003e0[3] = iVar4;
        iVar8 = (*pcVar7)((int *)in_stack_000003e0[5],iVar8);
        if (in_stack_000003e0[3] == iVar8) {
          if ((int)((uint)*(byte *)(in_stack_000003e0 + 0x11) << 0x1f) < 0) {
            FUN_0c688864(in_stack_000003e0[0x13],in_stack_000003e0[0x11] & 0xfffffffe);
          }
LAB_0c887e88:
          if ((in_stack_000003e0[4] == 0) ||
             (iVar8 = (**(code **)(*(int *)in_stack_000003e0[5] + 0x30))
                                ((int *)in_stack_000003e0[5],in_stack_000003e0[2]), iVar8 == 1)) {
            *(undefined4 *)(iVar10 + 0xc) = 0;
            goto LAB_0c887920;
          }
        }
        else if ((int)((uint)*(byte *)(in_stack_000003e0 + 0x11) << 0x1f) < 0) {
          FUN_0c688864(in_stack_000003e0[0x13],in_stack_000003e0[0x11] & 0xfffffffe);
        }
      }
    }
LAB_0c88790c:
    iVar8 = *(int *)(*piVar12 + -0xc) + (int)piVar12;
    FUN_0c14bd94(iVar8,*(uint *)(iVar8 + 0x10) | 5);
  }
LAB_0c887920:
  Nfc_NfcID_OPEN_TAI();
  piVar1 = (int *)FUN_0c14de48(0x46503000,iVar9);
  FUN_0c14d9c0();
  if ((char)in_stack_000003e0[0xe] == '\0') goto LAB_0c887a0c;
  iVar9 = *(int *)(*piVar1 + -0xc) + (int)piVar1;
  uVar3 = *(uint *)(iVar9 + 0x4c);
  bVar13 = (*(uint *)(iVar9 + 4) & 0xb0) == 0x20;
  iVar8 = 0x2cc8c9e1;
  if (bVar13) {
    piVar12 = (int *)0x0;
  }
  bVar13 = !bVar13;
  if (bVar13) {
    piVar12 = (int *)0x1;
    iVar8 = 0x2cc8c9e0;
  }
  uVar6 = (uint)!bVar13;
  piVar11 = *(int **)(iVar9 + 0x18);
  in_stack_000003e0[4] = iVar8;
  if (uVar3 == 0xffffffff) {
    in_stack_000003e0[3] = uVar6;
    FUN_0c14bd84(in_stack_000003e0[0xb],iVar9);
    piVar2 = (int *)FUN_0c151908(in_stack_000003e0[0xb],0x200f7174);
    iVar8 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
    in_stack_000003e0[5] = iVar8;
    FUN_0c150fa0(in_stack_000003e0[0xb]);
    uVar6 = in_stack_000003e0[3];
    *(int *)(iVar9 + 0x4c) = in_stack_000003e0[5];
  }
  else {
    in_stack_000003e0[5] = uVar3 & 0xff;
  }
  if (piVar11 != (int *)0x0) {
    iVar8 = *(int *)(iVar9 + 0xc);
    if (iVar8 < 2) {
      if ((uVar6 == 0) || (iVar8 = (**(code **)(*piVar11 + 0x30))(piVar11,0x2cc8c9e0), iVar8 == 1))
      goto LAB_0c887e18;
    }
    else {
      if (uVar6 != 0) {
        iVar10 = *piVar11;
        in_stack_000003e0[3] = iVar8;
        iVar10 = (**(code **)(iVar10 + 0x30))(piVar11,_FUN_0c887b80);
        iVar8 = in_stack_000003e0[3];
        if (iVar10 != 1) goto LAB_0c8879fa;
      }
      iVar10 = iVar8 + -1;
      if (iVar10 < 0xb) {
        *(char *)(in_stack_000003e0 + 0x11) = (char)iVar10 * '\x02';
        iVar8 = (int)in_stack_000003e0 + 0x45;
      }
      else {
        uVar3 = iVar8 + 0xfU & 0xfffffff0;
        in_stack_000003e0[2] = iVar10;
        in_stack_000003e0[3] = uVar3;
        iVar8 = FUN_0c689664(uVar3);
        iVar10 = in_stack_000003e0[2];
        in_stack_000003e0[0x12] = iVar10;
        in_stack_000003e0[0x13] = iVar8;
        in_stack_000003e0[0x11] = in_stack_000003e0[3] | 1;
      }
      iVar4 = in_stack_000003e0[5];
      in_stack_000003e0[5] = iVar10;
      iVar8 = func_0x0c4c8980(iVar8,iVar4);
      iVar10 = in_stack_000003e0[5];
      *(undefined1 *)(iVar8 + iVar10) = 0;
      in_stack_000003e0[5] = iVar10;
      iVar8 = (uint)*(byte *)(in_stack_000003e0 + 0x11) << 0x1f;
      bVar13 = iVar8 < 0;
      if (bVar13) {
        iVar8 = in_stack_000003e0[0x13];
      }
      if (!bVar13) {
        iVar8 = (int)in_stack_000003e0 + 0x45;
      }
      iVar8 = (**(code **)(*piVar11 + 0x30))(piVar11,iVar8);
      if (in_stack_000003e0[5] == iVar8) {
        if ((int)((uint)*(byte *)(in_stack_000003e0 + 0x11) << 0x1f) < 0) {
          FUN_0c688864(in_stack_000003e0[0x13],in_stack_000003e0[0x11] & 0xfffffffe);
        }
LAB_0c887e18:
        if ((piVar12 == (int *)0x0) ||
           (iVar8 = (**(code **)(*piVar11 + 0x30))(piVar11,in_stack_000003e0[4],piVar12), iVar8 == 1
           )) {
          *(undefined4 *)(iVar9 + 0xc) = 0;
          goto LAB_0c887a0c;
        }
      }
      else if ((int)((uint)*(byte *)(in_stack_000003e0 + 0x11) << 0x1f) < 0) {
        FUN_0c688864(in_stack_000003e0[0x13],in_stack_000003e0[0x11] & 0xfffffffe);
      }
    }
  }
LAB_0c8879fa:
  iVar8 = *(int *)(*piVar1 + -0xc) + (int)piVar1;
  FUN_0c14bd94(iVar8,*(uint *)(iVar8 + 0x10) | 5);
LAB_0c887a0c:
  Nfc_NfcID_OPEN_TAI();
  FUN_0c14e068(in_stack_000003e0[0xb],in_stack_000003e0[10]);
  FUN_0c15d1c0();
  if ((int)((uint)*(byte *)(in_stack_000003e0 + 0x11) << 0x1f) < 0) {
    FUN_0c688864(in_stack_000003e0[0x13],in_stack_000003e0[0x11] & 0xfffffffe);
  }
  in_stack_000003e0[0x24] = in_stack_000003e0[6];
  in_stack_000003e0[0x16] = in_stack_000003e0[7];
  in_stack_000003e0[0x14] = unaff_r11;
  in_stack_000003e0[0x17] = in_stack_000003e0[9];
  if ((int)((uint)*(byte *)(in_stack_000003e0 + 0x1f) << 0x1f) < 0) {
    FUN_0c688864(in_stack_000003e0[0x21],in_stack_000003e0[0x1f] & 0xfffffffe);
  }
  clearGlobalTimeout(in_stack_000003e0[10]);
  FUN_0c14e034(in_stack_000003e0 + 0x14,0x2ccca584);
  iIK(in_stack_000003e0[8]);
  return;
}


