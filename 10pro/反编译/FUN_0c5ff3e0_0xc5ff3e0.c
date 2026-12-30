// FUN_0c5ff3e0 @ 0xc5ff3e0  (thumb)

void FUN_0c5ff3e0(int param_1,undefined1 *param_2,undefined2 *param_3,byte *param_4)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  byte bVar5;
  undefined1 uVar6;
  short sVar7;
  bool bVar8;
  bool bVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  float fVar14;
  uint uVar15;
  undefined4 uVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  byte *pbVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  byte bVar26;
  float fVar27;
  float fVar28;
  undefined8 uVar29;
  uint uStack_478;
  int iStack_474;
  uint uStack_470;
  uint uStack_458;
  uint uStack_454;
  uint uStack_450;
  int iStack_44c;
  byte bStack_441;
  int iStack_440;
  uint uStack_43c;
  undefined1 auStack_438 [256];
  undefined1 auStack_338 [772];
  
  FUN_0c5fcf88(param_1 + 0xc,auStack_438);
  if (param_3 != (undefined2 *)0x0) {
    uStack_43c = 0;
    iVar10 = FUN_0c5fd550(auStack_338,&uStack_43c);
    uVar19 = uStack_43c;
    if (-1 < iVar10) {
      *param_3 = *(undefined2 *)(uStack_43c + 0xe);
      *(undefined4 *)(param_3 + 1) = *(undefined4 *)(uStack_43c + 0x10);
      *(undefined4 *)(param_3 + 3) = *(undefined4 *)(uStack_43c + 0x14);
      uVar16 = *(undefined4 *)(uStack_43c + 0x18);
      *(undefined4 *)(param_3 + 5) = uVar16;
      uVar11 = *(undefined4 *)(uStack_43c + 0x20);
      *(undefined4 *)(param_3 + 7) = uVar11;
      param_3[9] = *(undefined2 *)(uStack_43c + 0x26);
      *(undefined4 *)(param_3 + 10) = *(undefined4 *)(uStack_43c + 0x2c);
      *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)(uStack_43c + 0x30);
      *(undefined4 *)(param_3 + 0xe) = *(undefined4 *)(uStack_43c + 0x38);
      *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)(uStack_43c + 0x3c);
      param_3[0x13] = *(undefined2 *)(uStack_43c + 0x44);
      param_3[0x14] = *(undefined2 *)(uStack_43c + 0x42);
      *(undefined1 *)(param_3 + 0x15) = *(undefined1 *)(uStack_43c + 0x46);
      *(undefined1 *)((int)param_3 + 0x2b) = *(undefined1 *)(uStack_43c + 0x47);
      *(undefined1 *)(param_3 + 0x16) = *(undefined1 *)(uStack_43c + 0x48);
      *(undefined4 *)((int)param_3 + 0x2d) = *(undefined4 *)(uStack_43c + 0x49);
      *(undefined4 *)((int)param_3 + 0x31) = *(undefined4 *)(uStack_43c + 0x4d);
      *(undefined4 *)((int)param_3 + 0x35) = *(undefined4 *)(uStack_43c + 0x51);
      *(undefined4 *)((int)param_3 + 0x39) = *(undefined4 *)(uStack_43c + 0x55);
      *(undefined4 *)((int)param_3 + 0x3d) = *(undefined4 *)(uStack_43c + 0x59);
      *(undefined4 *)((int)param_3 + 0x85) = *(undefined4 *)(uStack_43c + 0x5d);
      *(uint *)((int)param_3 + 0x89) = (uint)*(byte *)(uStack_43c + 0x61);
      *(undefined1 *)((int)param_3 + 0x8d) = *(undefined1 *)(uStack_43c + 0x6c);
      *(undefined1 *)(param_3 + 0x47) = *(undefined1 *)(uStack_43c + 0x6e);
      *(undefined2 *)((int)param_3 + 0x8f) = *(undefined2 *)(uStack_43c + 0x6f);
      *(undefined4 *)((int)param_3 + 0x41) = *(undefined4 *)(uStack_43c + 0x72);
      *(undefined4 *)((int)param_3 + 0x45) = *(undefined4 *)(uStack_43c + 0x76);
      *(undefined4 *)((int)param_3 + 0x49) = *(undefined4 *)(uStack_43c + 0x7a);
      *(undefined4 *)((int)param_3 + 0x4d) = *(undefined4 *)(uStack_43c + 0x7e);
      *(undefined4 *)((int)param_3 + 0x51) = *(undefined4 *)(uStack_43c + 0x82);
      *(undefined2 *)((int)param_3 + 0x57) = *(undefined2 *)(uStack_43c + 0x24);
      *(undefined4 *)((int)param_3 + 0x61) = *(undefined4 *)(uStack_43c + 0x1c);
      *(undefined4 *)((int)param_3 + 0x91) = *(undefined4 *)(uStack_43c + 0x62);
      *(uint *)((int)param_3 + 0x95) = (uint)*(byte *)(uStack_43c + 0x66);
      *(undefined1 *)(param_3 + 0x2b) = *(undefined1 *)(uStack_43c + 0xb3);
      *(undefined2 *)((int)param_3 + 0x99) = *(undefined2 *)(uStack_43c + 0xb4);
      *(uint *)((int)param_3 + 0x9f) = (uint)*(byte *)(uStack_43c + 0xc5);
      *(undefined4 *)(param_3 + 0xeb) = *(undefined4 *)(uStack_43c + 0x9f);
      param_3[0xed] = *(undefined2 *)(uStack_43c + 0xa3);
      *(undefined4 *)(param_3 + 0xee) = *(undefined4 *)(uStack_43c + 0xa5);
      *(undefined4 *)(param_3 + 0xf0) = *(undefined4 *)(uStack_43c + 0xa9);
      *(undefined4 *)(param_3 + 0xf2) = *(undefined4 *)(uStack_43c + 0xad);
      param_3[0xf4] = *(undefined2 *)(uStack_43c + 0xb1);
      uVar11 = FUN_0c5fd818(uVar11,uVar16,1000);
      *(undefined4 *)((int)param_3 + 0x7d) = uVar11;
      *(undefined4 *)((int)param_3 + 0x81) = *(undefined4 *)(uVar19 + 0x34);
      *(undefined2 *)((int)param_3 + 0xaf) = *(undefined2 *)(uVar19 + 0x40);
      param_3[0x12] = *(undefined2 *)(uVar19 + 0x40);
      *(undefined1 *)((int)param_3 + 0x55) = *(undefined1 *)(uVar19 + 0x71);
      *(undefined1 *)(param_3 + 0x5b) = *(undefined1 *)(uVar19 + 0x86);
      *(undefined1 *)((int)param_3 + 0xb7) = *(undefined1 *)(uVar19 + 0x87);
      *(undefined1 *)(param_3 + 0x5c) = *(undefined1 *)(uVar19 + 0x88);
      *(undefined1 *)((int)param_3 + 0xb9) = *(undefined1 *)(uVar19 + 0x89);
      *(undefined1 *)(param_3 + 0x5d) = *(undefined1 *)(uVar19 + 0x8a);
      *(undefined4 *)((int)param_3 + 0xb1) = *(undefined4 *)(uVar19 + 0x67);
      *(undefined1 *)((int)param_3 + 0xb5) = *(undefined1 *)(uVar19 + 0x6b);
      param_3[0x6a] = *(undefined2 *)(uVar19 + 0xf1);
      *(undefined4 *)((int)param_3 + 0xbb) = *(undefined4 *)(uVar19 + 0x8b);
      *(undefined4 *)((int)param_3 + 0xbf) = *(undefined4 *)(uVar19 + 0x8f);
      *(undefined4 *)((int)param_3 + 0xc3) = *(undefined4 *)(uVar19 + 0x93);
      *(undefined4 *)((int)param_3 + 199) = *(undefined4 *)(uVar19 + 0x97);
      *(undefined4 *)((int)param_3 + 0xcb) = *(undefined4 *)(uVar19 + 0x9b);
      param_3[0x6b] = *(undefined2 *)(uVar19 + 0xf3);
      param_3[0x6c] = *(undefined2 *)(uVar19 + 0xf5);
      *(undefined4 *)(param_3 + 0x6d) = *(undefined4 *)(uVar19 + 0xf7);
      *(undefined4 *)(param_3 + 0x6f) = *(undefined4 *)(uVar19 + 0xfb);
      if (*(char *)(uVar19 + 0xb3) == '\v') {
        *(undefined1 *)((int)param_3 + 0xcf) = *(undefined1 *)(uVar19 + 0xb4);
        *(undefined4 *)(param_3 + 0x68) = *(undefined4 *)(uVar19 + 0xb5);
        *(undefined2 *)((int)param_3 + 0x99) = *(undefined2 *)(uVar19 + 0xb9);
        *(uint *)((int)param_3 + 0x9f) = (uint)*(byte *)(uVar19 + 0xca);
        param_3[0x6a] = *(undefined2 *)(uVar19 + 0xf6);
        param_3[0x6b] = *(undefined2 *)(uVar19 + 0xf8);
        param_3[0x6c] = *(undefined2 *)(uVar19 + 0xfa);
        *(undefined4 *)(param_3 + 0x6d) = *(undefined4 *)(uVar19 + 0xfc);
        *(undefined4 *)(param_3 + 0x6f) = *(undefined4 *)(uVar19 + 0x100);
      }
      *(undefined2 *)((int)param_3 + 0x1f1) = *(undefined2 *)(uVar19 + 0xd8);
      *(undefined2 *)((int)param_3 + 0x1fd) = *(undefined2 *)(uVar19 + 0xda);
      *(undefined2 *)((int)param_3 + 0x1f7) = *(undefined2 *)(uVar19 + 0xee);
      *(undefined2 *)((int)param_3 + 0x1ef) = *(undefined2 *)(uVar19 + 0xe2);
      *(undefined2 *)((int)param_3 + 0x1fb) = *(undefined2 *)(uVar19 + 0xe4);
      *(undefined2 *)((int)param_3 + 0x1f5) = *(undefined2 *)(uVar19 + 0xe6);
      *(undefined2 *)((int)param_3 + 499) = *(undefined2 *)(uVar19 + 0xe8);
      *(undefined2 *)((int)param_3 + 0x1ff) = *(undefined2 *)(uVar19 + 0xea);
      *(undefined2 *)((int)param_3 + 0x1f9) = *(undefined2 *)(uVar19 + 0xec);
      *(undefined1 *)(param_3 + 0xf7) = *(undefined1 *)(uVar19 + 0xf0);
      lv_dropdown_get_selected_str(uStack_43c);
    }
  }
  if (param_2 == (undefined1 *)0x0) {
    return;
  }
  iStack_440 = 0;
  iVar12 = FUN_0c5fd550(auStack_438,&iStack_440);
  iVar10 = iStack_440;
  if (iVar12 < 0) {
    return;
  }
  iVar12 = iVar12 + -8;
  *param_4 = 0;
  iVar17 = iStack_440 + 8;
  if (iVar12 < 1) {
    bStack_441 = 0;
    uStack_43c = 0;
    FUN_0c5fd4d4(0,&bStack_441,&uStack_43c);
  }
  else {
    iVar13 = *(int *)(iStack_440 + 0xc);
    iVar21 = iVar13 * 0x15 + 0x1b;
    while( true ) {
      if ((iVar21 < 0) || (iVar12 < iVar21)) {
        FUN_0c130d20(3,0x2cc02924,0x2cbb0254,0x2cd456f4,iVar21);
        return;
      }
      if (iVar12 <= iVar21) break;
      iVar18 = *(int *)(iVar17 + iVar21 + 4);
      iVar21 = iVar18 * 0x15 + 0x1b + iVar21;
      iVar13 = iVar13 + iVar18;
    }
    bStack_441 = 0;
    uStack_43c = 0;
    FUN_0c5fd4d4(iVar13,&bStack_441,&uStack_43c);
    uVar19 = uStack_43c;
    uVar20 = (uint)bStack_441;
    uStack_478 = uStack_43c;
    if (uVar20 != 0) {
      fVar28 = 2.1474836e+09;
      fVar27 = -2.1474836e+09;
      uVar24 = 0;
      uStack_470 = 0;
      iStack_474 = 0;
      bVar26 = 0;
      uStack_454 = 0;
      uStack_450 = 0;
      iStack_44c = 0;
      bVar8 = false;
      uStack_458 = 0;
      bVar9 = false;
      do {
        iVar21 = iVar17 + iStack_474;
        iVar13 = iStack_474 + 0x1b;
        FUN_0c5fd674(*(undefined4 *)(iVar17 + iStack_474),0,0,1);
        FUN_0c5fd7c0(0,0,1);
        FUN_0c5fd6bc(0,0,1);
        FUN_0c5fd73c(0,0,1);
        if ((*(int *)(iVar21 + 4) != 0) && (uStack_470 < uVar20)) {
          uVar23 = 0;
          pbVar22 = (byte *)(iStack_474 + 0x23 + iVar10);
          while( true ) {
            sVar7 = (short)uStack_470;
            while( true ) {
              uVar25 = uVar24;
              uVar15 = uVar23;
              bVar5 = *pbVar22;
              *(undefined2 *)(param_2 + sVar7 * 2 + 0xfa) = *(undefined2 *)(pbVar22 + 0xb);
              iStack_44c = iStack_44c + (bVar5 & 0xf);
              *(ushort *)(param_2 + sVar7 * 2 + 0x272) = (ushort)pbVar22[10];
              fVar14 = 0.0;
              if (*(short *)(pbVar22 + 0xb) != 0) {
                uVar29 = FUN_0c67ddd8();
                _fusion_center_update_image
                          (0,0x40ac2000,(int)uVar29,(int)((ulonglong)uVar29 >> 0x20));
                fVar14 = (float)FUN_0c67e49c();
              }
              bVar1 = fVar14 < fVar27;
              bVar2 = fVar14 != fVar27;
              bVar3 = NAN(fVar27);
              *(float *)(param_2 + (uStack_470 + 0x5e) * 4 + 4) = fVar14;
              iVar18 = (uint)(fVar14 < fVar28) << 0x1f;
              bVar5 = pbVar22[1];
              bVar4 = bVar1 == (NAN(fVar14) || bVar3);
              fVar27 = (float)((uint)(bVar2 && bVar4) * (int)fVar14 +
                              (uint)(!bVar2 || !bVar4) * (int)fVar27);
              param_2[uStack_470 + 0x2f1] = bVar5;
              *(ushort *)(param_2 + sVar7 * 2 + 0x3ba) = (ushort)pbVar22[4];
              *(undefined2 *)(param_2 + sVar7 * 2 + 0x43a) = *(undefined2 *)(pbVar22 + 0xf);
              *(undefined2 *)(param_2 + sVar7 * 2 + 0x4ba) = *(undefined2 *)(pbVar22 + 0x11);
              if (bVar2 && bVar1 == (NAN(fVar14) || bVar3)) {
                uStack_450 = uVar25;
              }
              if (iVar18 < 0) {
                fVar28 = fVar14;
              }
              *(undefined2 *)(param_2 + sVar7 * 2 + 0x53a) = *(undefined2 *)(pbVar22 + 0x13);
              *(ushort *)(param_2 + sVar7 * 2 + 0x5ba) =
                   (ushort)pbVar22[7] << 3 | (ushort)(pbVar22[6] >> 5) |
                   (ushort)((pbVar22[8] & 3) << 0xb);
              if (iVar18 < 0) {
                uStack_454 = uVar25;
              }
              if (bVar26 < bVar5) {
                bVar26 = bVar5;
                uStack_458 = uVar25;
              }
              if ((bVar8) || (uVar25 == uVar19 * (uVar25 / uVar19))) break;
              if ((*(uint *)(iVar21 + 4) <= uVar15 + 1) ||
                 (pbVar22 = pbVar22 + 0x15, uVar23 = uVar15 + 1, uVar24 = uVar25 + 1,
                 uVar20 <= uStack_470)) goto LAB_0c5ff8c6;
            }
            uStack_470 = uStack_470 + 1 & 0xff;
            if (uVar20 <= uStack_470) {
              bVar8 = true;
              uStack_470 = uVar20 - 1 & 0xff;
            }
            uVar23 = uVar15 + 1;
            uVar24 = uVar25 + 1;
            if (*(uint *)(iVar21 + 4) <= uVar23) break;
            pbVar22 = pbVar22 + 0x15;
          }
LAB_0c5ff8c6:
          uVar24 = uVar25 + 1;
          iVar13 = iVar13 + (uVar15 + 1) * 0x15;
        }
        iStack_474 = iVar13;
        if (*(char *)(iVar21 + 0xc) < '\0') {
          if ((0x21 < (*(byte *)(iVar21 + 0xc) & 0x7f)) && (!bVar9)) goto LAB_0c5ff912;
          uVar23 = (uint)*param_4;
          if (uVar23 < 100) {
            if ((*(byte *)(iVar21 + 0xc) & 0x7f) == 2) {
              iVar13 = 0;
            }
            else {
              iVar13 = uVar23 + 1;
            }
            *(int *)(param_4 + uVar23 * 4 + 4) = iVar13;
            iVar13 = *(int *)(iVar21 + 0x11) + *(int *)(param_4 + uVar23 * 4 + 0x194);
            *(int *)(param_4 + uVar23 * 4 + 0x194) = iVar13;
            uVar15 = *(int *)(iVar21 + 0xd) + *(int *)(param_4 + uVar23 * 4 + 0x4b4);
            *(uint *)(param_4 + uVar23 * 4 + 0x4b4) = uVar15;
            if (*(ushort *)(iVar21 + 0x19) == 0) {
              uVar11 = FUN_0c5fd818(uVar15,iVar13,1000);
              *(undefined4 *)(param_4 + uVar23 * 4 + 0x324) = uVar11;
              uVar23 = (uint)*param_4;
              uVar15 = *(uint *)(param_4 + uVar23 * 4 + 0x4b4);
            }
            else {
              *(uint *)(param_4 + uVar23 * 4 + 0x324) = (uint)*(ushort *)(iVar21 + 0x19);
            }
            *(float *)(param_4 + uVar23 * 4 + 0x7d4) =
                 (((float)uVar15 / 1000.0) / (float)*(uint *)(param_4 + uVar23 * 4 + 0x194)) *
                 3600.0;
            *(int *)(param_4 + uVar23 * 4 + 0x644) = iStack_44c;
            if ((*(byte *)(iVar21 + 0xc) & 0x7f) == 8) {
              if (*(uint *)(param_4 + uVar23 * 4 + 0x194) < 10) {
                pbVar22 = param_4 + uVar23 * 4 + 0x194;
                pbVar22[0] = 0;
                pbVar22[1] = 0;
                pbVar22[2] = 0;
                pbVar22[3] = 0;
                pbVar22 = param_4 + uVar23 * 4 + 0x4b4;
                pbVar22[0] = 0;
                pbVar22[1] = 0;
                pbVar22[2] = 0;
                pbVar22[3] = 0;
              }
              else {
                *param_4 = (char)uVar23 + 1;
              }
            }
            else {
              *param_4 = (char)uVar23 + 1;
            }
            iStack_44c = 0;
            bVar9 = true;
          }
          else {
            bVar9 = true;
          }
        }
        else {
          uVar23 = (uint)*param_4;
          if (uVar23 < 100) {
            *(int *)(param_4 + uVar23 * 4 + 0x194) =
                 *(int *)(param_4 + uVar23 * 4 + 0x194) + *(int *)(iVar21 + 0x11);
            *(int *)(param_4 + uVar23 * 4 + 0x4b4) =
                 *(int *)(param_4 + uVar23 * 4 + 0x4b4) + *(int *)(iVar21 + 0xd);
          }
          else if (bVar9) goto LAB_0c5ff916;
LAB_0c5ff912:
          bVar9 = false;
        }
LAB_0c5ff916:
      } while ((iStack_474 < iVar12) && (uStack_470 < uVar20));
      if (bVar8) {
        uStack_470 = uVar20;
      }
      goto LAB_0c5ff936;
    }
  }
  uVar24 = 0;
  fVar28 = 2.1474836e+09;
  fVar27 = -2.1474836e+09;
  bVar26 = 0;
  uStack_454 = 0;
  uStack_450 = 0;
  uStack_458 = 0;
  uStack_470 = 0;
  uStack_478 = uStack_43c;
LAB_0c5ff936:
  uVar6 = (undefined1)uStack_470;
  param_2[0x2f0] = uVar6;
  param_2[0x270] = uVar6;
  param_2[0xf8] = uVar6;
  *param_2 = uVar6;
  param_2[0x178] = uVar6;
  param_2[0x438] = uVar6;
  param_2[0x3b8] = uVar6;
  param_2[0x4b8] = uVar6;
  param_2[0x538] = uVar6;
  param_2[0x5b8] = uVar6;
  FUN_0c130d20(6,0x2cc02d04,0x2cb3d264,0x2cd456e8,uStack_470);
  param_2[0x334] = 0xff;
  *(uint *)(param_2 + 0x330) = uVar24;
  *(uint *)(param_2 + 0x2ec) = uVar24;
  *(uint *)(param_2 + 0x174) = uVar24;
  *(uint *)(param_2 + 0xf4) = uVar24;
  *(uint *)(param_2 + 0x26c) = uVar24;
  *(uint *)(param_2 + 0x534) = uVar24;
  *(uint *)(param_2 + 0x5b4) = uVar24;
  *(uint *)(param_2 + 0x634) = uVar24;
  FUN_0c5fd878(param_2 + 0x2f0,uStack_478,uStack_458,bVar26);
  uVar19 = uStack_450 / uStack_478 & 0xff;
  uVar20 = uStack_454 / uStack_478 & 0xff;
  if (0x3a < uVar19) {
    uVar19 = 0x3b;
  }
  if (0x3a < uVar20) {
    uVar20 = 0x3b;
  }
  *(float *)(param_2 + uVar19 * 4 + 0x17c) = fVar27;
  *(float *)(param_2 + uVar20 * 4 + 0x17c) = fVar28;
  lv_dropdown_get_selected_str(iStack_440);
  return;
}


