// FUN_0c15f06e @ 0xc15f06e  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c15f06e(undefined4 param_1,undefined4 param_2,float param_3,float param_4)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  short sVar6;
  short sVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  float *pfVar14;
  undefined4 uVar15;
  uint uVar16;
  undefined4 uVar17;
  uint uVar18;
  undefined4 uVar19;
  float *in_r3;
  byte *unaff_r4;
  byte *pbVar20;
  float *unaff_r5;
  byte *unaff_r6;
  int unaff_r7;
  float *pfVar21;
  byte *unaff_r8;
  int unaff_r10;
  undefined4 *unaff_r11;
  float extraout_s2;
  float extraout_s3;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  longlong unaff_d8;
  undefined8 unaff_d9;
  float *pfStack00000000;
  float *pfStack00000004;
  
code_r0x0c15f06e:
  *(float *)(unaff_r7 + 0x10) = param_4;
  *(float *)(unaff_r7 + 0x14) = param_3;
  pfStack00000000 = (float *)0x2cbdba20;
  pfStack00000004 = in_r3;
  FUN_0c175ce8(2,0x2cbdb958,0x1db,0x2cd81928);
  param_4 = *(float *)(unaff_r7 + 0x10);
  param_3 = *(float *)(unaff_r7 + 0x14);
LAB_0c15e27a:
  fVar27 = (float)((ulonglong)unaff_d8 >> 0x20);
  fVar26 = (float)((ulonglong)unaff_d9 >> 0x20);
  fVar22 = (float)unaff_d9;
  if (unaff_r8 != unaff_r6) {
    unaff_r6 = unaff_r6 + 1;
    in_r3 = (float *)(uint)*unaff_r6;
    switch(in_r3) {
    case (float *)0x0:
      uVar12 = 2;
      break;
    case (float *)0x1:
      uVar12 = 4;
      break;
    case (float *)0x2:
      *unaff_r11 = 6;
      fVar23 = *unaff_r5;
      fVar25 = unaff_r5[1];
      if ((int)((uint)(fVar23 < fVar22) << 0x1f) < 0) {
        unaff_d9 = CONCAT44(fVar26,fVar23);
      }
      unaff_r11[1] = fVar23;
      bVar1 = fVar27 < fVar25 == (NAN(fVar27) || NAN(fVar25));
      fVar27 = (float)((uint)(fVar27 != fVar25 && bVar1) * (int)fVar25 +
                      (uint)(fVar27 == fVar25 || !bVar1) * (int)fVar27);
      if ((int)((uint)(param_3 < fVar23) << 0x1f) < 0) {
        param_3 = fVar23;
      }
      unaff_r11[2] = unaff_r5[1];
      fVar26 = unaff_r5[2];
      bVar1 = fVar25 < param_4 == (NAN(fVar25) || NAN(param_4));
      fVar23 = (float)((uint)(fVar25 != param_4 && bVar1) * (int)fVar25 +
                      (uint)(fVar25 == param_4 || !bVar1) * (int)param_4);
      fVar22 = unaff_r5[3];
      if ((int)((uint)(fVar26 < (float)unaff_d9) << 0x1f) < 0) {
        unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),fVar26);
      }
      if ((int)((uint)(fVar22 < fVar27) << 0x1f) < 0) {
        fVar27 = fVar22;
      }
      unaff_d8 = (ulonglong)(uint)fVar27 << 0x20;
      unaff_r11[3] = fVar26;
      bVar1 = fVar26 < param_3 == (NAN(fVar26) || NAN(param_3));
      param_3 = (float)((uint)(fVar26 != param_3 && bVar1) * (int)fVar26 +
                       (uint)(fVar26 == param_3 || !bVar1) * (int)param_3);
      pfVar21 = unaff_r5 + 3;
      unaff_r5 = unaff_r5 + 4;
      bVar1 = fVar22 < fVar23 == (NAN(fVar22) || NAN(fVar23));
      param_4 = (float)((uint)(fVar22 != fVar23 && bVar1) * (int)fVar22 +
                       (uint)(fVar22 == fVar23 || !bVar1) * (int)fVar23);
      unaff_r11[4] = *pfVar21;
      unaff_r11 = unaff_r11 + 5;
      goto LAB_0c15e27a;
    case (float *)0x3:
      *unaff_r11 = 8;
      fVar23 = *unaff_r5;
      fVar25 = unaff_r5[1];
      unaff_r11[1] = fVar23;
      if ((int)((uint)(fVar23 < fVar22) << 0x1f) < 0) {
        unaff_d9 = CONCAT44(fVar26,fVar23);
      }
      bVar1 = fVar27 < fVar25 == (NAN(fVar27) || NAN(fVar25));
      fVar27 = (float)((uint)(fVar27 != fVar25 && bVar1) * (int)fVar25 +
                      (uint)(fVar27 == fVar25 || !bVar1) * (int)fVar27);
      unaff_r11[2] = unaff_r5[1];
      fVar22 = unaff_r5[2];
      fVar26 = unaff_r5[3];
      if ((int)((uint)(param_3 < fVar23) << 0x1f) < 0) {
        param_3 = fVar23;
      }
      bVar1 = fVar25 < param_4 == (NAN(fVar25) || NAN(param_4));
      fVar23 = (float)((uint)(fVar25 != param_4 && bVar1) * (int)fVar25 +
                      (uint)(fVar25 == param_4 || !bVar1) * (int)param_4);
      unaff_r11[3] = fVar22;
      if ((int)((uint)(fVar22 < (float)unaff_d9) << 0x1f) < 0) {
        unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),fVar22);
      }
      if ((int)((uint)(fVar26 < fVar27) << 0x1f) < 0) {
        fVar27 = fVar26;
      }
      unaff_r11[4] = unaff_r5[3];
      fVar24 = unaff_r5[4];
      fVar25 = unaff_r5[5];
      bVar1 = fVar22 < param_3 == (NAN(fVar22) || NAN(param_3));
      fVar22 = (float)((uint)(fVar22 != param_3 && bVar1) * (int)fVar22 +
                      (uint)(fVar22 == param_3 || !bVar1) * (int)param_3);
      bVar1 = fVar26 < fVar23 == (NAN(fVar26) || NAN(fVar23));
      fVar26 = (float)((uint)(fVar26 != fVar23 && bVar1) * (int)fVar26 +
                      (uint)(fVar26 == fVar23 || !bVar1) * (int)fVar23);
      if ((int)((uint)(fVar24 < (float)unaff_d9) << 0x1f) < 0) {
        unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),fVar24);
      }
      if ((int)((uint)(fVar25 < fVar27) << 0x1f) < 0) {
        fVar27 = fVar25;
      }
      unaff_d8 = (ulonglong)(uint)fVar27 << 0x20;
      unaff_r11[5] = fVar24;
      bVar1 = fVar24 < fVar22 == (NAN(fVar24) || NAN(fVar22));
      param_3 = (float)((uint)(fVar24 != fVar22 && bVar1) * (int)fVar24 +
                       (uint)(fVar24 == fVar22 || !bVar1) * (int)fVar22);
      pfVar21 = unaff_r5 + 5;
      unaff_r5 = unaff_r5 + 6;
      bVar1 = fVar25 < fVar26 == (NAN(fVar25) || NAN(fVar26));
      param_4 = (float)((uint)(fVar25 != fVar26 && bVar1) * (int)fVar25 +
                       (uint)(fVar25 == fVar26 || !bVar1) * (int)fVar26);
      unaff_r11[6] = *pfVar21;
      unaff_r11 = unaff_r11 + 7;
      goto LAB_0c15e27a;
    case (float *)0x4:
      goto code_r0x0c15e274;
    default:
      goto code_r0x0c15f06e;
    }
    *unaff_r11 = uVar12;
    fVar25 = *unaff_r5;
    fVar23 = unaff_r5[1];
    if ((int)((uint)(fVar25 < fVar22) << 0x1f) < 0) {
      unaff_d9 = CONCAT44(fVar26,fVar25);
    }
    bVar1 = fVar27 < fVar23 == (NAN(fVar27) || NAN(fVar23));
    unaff_d8 = (ulonglong)
               ((uint)(fVar27 != fVar23 && bVar1) * (int)fVar23 +
               (uint)(fVar27 == fVar23 || !bVar1) * (int)fVar27) << 0x20;
    unaff_r11[1] = fVar25;
    if ((int)((uint)(param_3 < fVar25) << 0x1f) < 0) {
      param_3 = fVar25;
    }
    pfVar21 = unaff_r5 + 1;
    unaff_r5 = unaff_r5 + 2;
    bVar1 = fVar23 < param_4 == (NAN(fVar23) || NAN(param_4));
    param_4 = (float)((uint)(fVar23 != param_4 && bVar1) * (int)fVar23 +
                     (uint)(fVar23 == param_4 || !bVar1) * (int)param_4);
    unaff_r11[2] = *pfVar21;
    unaff_r11 = unaff_r11 + 3;
    goto LAB_0c15e27a;
  }
  unaff_r6 = (byte *)((int)unaff_r11 - *(int *)(*(int *)(unaff_r7 + 0x18) + 0x2c));
  if (*(byte **)(unaff_r7 + 0x1c) != unaff_r6) {
    unaff_r5 = (float *)0x2cbdba48;
    unaff_r4 = (byte *)0x2cbda72c;
    in_r3 = (float *)0x2cd81928;
    pfStack00000000 = (float *)0x2cbda72c;
    pfStack00000004 = (float *)0x2cbdba48;
    FUN_0c175ce8(3,0x2cbdb958,0x1e0);
    FUN_0c173b98();
    param_3 = extraout_s2;
    param_4 = extraout_s3;
    goto code_r0x0c15f06e;
  }
  FUN_0c16162c((fVar22 - fVar26) + -(param_3 - fVar22) * 0.25,
               (fVar27 - fVar26) + -(param_4 - fVar27) * 0.25,
               fVar26 + param_3 + (param_3 - fVar22) * 0.25,
               fVar26 + param_4 + (param_4 - fVar27) * 0.25,*(undefined4 *)(unaff_r7 + 0x24));
  iVar10 = func_0x0c195f74(fVar22);
  iVar11 = func_0x0c195f74(fVar27);
  iVar9 = func_0x0c1961dc(1);
  if (iVar9 == 0) {
    iVar9 = FUN_0c165760(unaff_r7 + 0x1b8,unaff_r7 + 0x3c);
    if (iVar9 == 0) {
      pfStack00000000 = (float *)0x2cbdb8cc;
      FUN_0c175ce8(3,0x2cbdb958,0x166,0x2cd81938);
      FUN_0c164bd4(unaff_r7 + 0x3c);
      FUN_0c161594();
      return;
    }
    FUN_0c176ad0(unaff_r7 + 0x148,unaff_r7 + 0x1b8,*(undefined4 *)(unaff_r7 + 0x20));
    FUN_0c161648(*(undefined4 *)(unaff_r7 + 0x24),unaff_r7 + 0x148);
  }
  else {
    FUN_0c165948(*(undefined4 *)(unaff_r7 + 0x20));
  }
  bVar4 = unaff_r4[5];
  *(uint *)(unaff_r7 + 0x20) = (uint)*(byte *)(*(int *)(unaff_r10 + 0x20) + 0x74);
  if (bVar4 == 0) goto LAB_0c15e170;
  uVar16 = (uint)unaff_r4[4];
  uVar18 = unaff_r4[0x1f0] - 1 & 0xff;
  uVar13 = uVar18;
  if (9 < uVar18) {
    uVar13 = 1;
  }
  *(uint *)(unaff_r7 + 0x10) = uVar16;
  if (uVar18 < 10) {
    uVar16 = 0x2cd818d4;
  }
  if (uVar18 < 10) {
    uVar13 = (uint)*(ushort *)(uVar16 + uVar13 * 2);
  }
  bVar2 = unaff_r4[1];
  *(uint *)(unaff_r7 + 0x1c) = uVar13;
  bVar3 = unaff_r4[2];
  if (unaff_r4[6] == 1) {
    uVar12 = 0x1900;
  }
  else {
    uVar12 = 0x1901;
  }
  bVar5 = unaff_r4[3];
  *(undefined4 *)(unaff_r7 + 0xc) = uVar12;
  *(undefined4 *)(unaff_r7 + 0x14) = uVar12;
  FUN_0c162230(*(undefined4 *)(unaff_r7 + 0x24));
  uVar12 = FUN_0c161620(*(undefined4 *)(unaff_r7 + 0x24));
  pfVar21 = (float *)(uint)*unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x18) = uVar12;
  if (pfVar21 != (float *)0x1) {
    if (pfVar21 == (float *)0x2) {
      pfVar21 = (float *)(unaff_r7 + 0xfc);
      *pfVar21 = *(float *)(unaff_r7 + 0x3c);
      *(undefined4 *)(unaff_r7 + 0x100) = *(undefined4 *)(unaff_r7 + 0x40);
      *(undefined4 *)(unaff_r7 + 0x104) = *(undefined4 *)(unaff_r7 + 0x44);
      *(undefined4 *)(unaff_r7 + 0x108) = *(undefined4 *)(unaff_r7 + 0x48);
      *(undefined4 *)(unaff_r7 + 0x10c) = *(undefined4 *)(unaff_r7 + 0x4c);
      *(undefined4 *)(unaff_r7 + 0x110) = *(undefined4 *)(unaff_r7 + 0x50);
      *(undefined4 *)(unaff_r7 + 0x114) = *(undefined4 *)(unaff_r7 + 0x54);
      *(undefined4 *)(unaff_r7 + 0x118) = *(undefined4 *)(unaff_r7 + 0x58);
      *(undefined4 *)(unaff_r7 + 0x11c) = *(undefined4 *)(unaff_r7 + 0x5c);
      *(undefined4 *)(unaff_r7 + 0x120) = *(undefined4 *)(unaff_r7 + 0x60);
      *(undefined4 *)(unaff_r7 + 0x124) = *(undefined4 *)(unaff_r7 + 100);
      *(undefined4 *)(unaff_r7 + 0x128) = *(undefined4 *)(unaff_r7 + 0x68);
      uVar12 = *(undefined4 *)(unaff_r4 + 0xf0);
      uVar15 = *(undefined4 *)(unaff_r4 + 0xf4);
      uVar17 = *(undefined4 *)(unaff_r4 + 0xf8);
      *(undefined4 *)(unaff_r7 + 0x148) = *(undefined4 *)(unaff_r4 + 0xec);
      *(undefined4 *)(unaff_r7 + 0x14c) = uVar12;
      *(undefined4 *)(unaff_r7 + 0x150) = uVar15;
      *(undefined4 *)(unaff_r7 + 0x154) = uVar17;
      uVar12 = *(undefined4 *)(unaff_r4 + 0x100);
      uVar15 = *(undefined4 *)(unaff_r4 + 0x104);
      uVar17 = *(undefined4 *)(unaff_r4 + 0x108);
      *(undefined4 *)(unaff_r7 + 0x158) = *(undefined4 *)(unaff_r4 + 0xfc);
      *(undefined4 *)(unaff_r7 + 0x15c) = uVar12;
      *(undefined4 *)(unaff_r7 + 0x160) = uVar15;
      *(undefined4 *)(unaff_r7 + 0x164) = uVar17;
      *(undefined4 *)(unaff_r7 + 0x168) = *(undefined4 *)(unaff_r4 + 0x10c);
      FUN_0c165654(pfVar21,unaff_r7 + 0x148);
      if (*(int *)(unaff_r7 + 0x20) == 0xff) {
        pbVar20 = unaff_r4 + 0x78;
      }
      else {
        pbVar20 = (byte *)(unaff_r7 + 0x1b8);
        func_0x0c196304(pbVar20,unaff_r4 + 0x78,0x74);
        sVar6 = *(short *)(unaff_r7 + 0x20a);
        if (sVar6 != 0) {
          sVar7 = (short)*(undefined4 *)(unaff_r7 + 0x20);
          *(char *)(unaff_r7 + 0x1bc) =
               (char)((uint)((int)(short)(ushort)*(byte *)(unaff_r7 + 0x1bc) * (int)sVar7 * 0x8081)
                     >> 0x17);
          if ((((((sVar6 != 1) &&
                 (*(char *)(unaff_r7 + 0x1c1) =
                       (char)((uint)((int)(short)(ushort)*(byte *)(unaff_r7 + 0x1c1) * (int)sVar7 *
                                    0x8081) >> 0x17), sVar6 != 2)) &&
                (*(char *)(unaff_r7 + 0x1c6) =
                      (char)((uint)((int)(short)(ushort)*(byte *)(unaff_r7 + 0x1c6) * (int)sVar7 *
                                   0x8081) >> 0x17), sVar6 != 3)) &&
               ((*(char *)(unaff_r7 + 0x1cb) =
                      (char)((uint)((int)(short)(ushort)*(byte *)(unaff_r7 + 0x1cb) * (int)sVar7 *
                                   0x8081) >> 0x17), sVar6 != 4 &&
                (*(char *)(unaff_r7 + 0x1d0) =
                      (char)((uint)((int)(short)(ushort)*(byte *)(unaff_r7 + 0x1d0) * (int)sVar7 *
                                   0x8081) >> 0x17), sVar6 != 5)))) &&
              (*(char *)(unaff_r7 + 0x1d5) =
                    (char)((uint)((int)(short)(ushort)*(byte *)(unaff_r7 + 0x1d5) * (int)sVar7 *
                                 0x8081) >> 0x17), sVar6 != 6)) &&
             ((((*(char *)(unaff_r7 + 0x1da) =
                      (char)((uint)((int)(short)(ushort)*(byte *)(unaff_r7 + 0x1da) * (int)sVar7 *
                                   0x8081) >> 0x17), sVar6 != 7 &&
                (*(char *)(unaff_r7 + 0x1df) =
                      (char)((uint)((int)(short)(ushort)*(byte *)(unaff_r7 + 0x1df) * (int)sVar7 *
                                   0x8081) >> 0x17), sVar6 != 8)) &&
               ((*(char *)(unaff_r7 + 0x1e4) =
                      (char)((uint)((int)(short)(ushort)*(byte *)(unaff_r7 + 0x1e4) * (int)sVar7 *
                                   0x8081) >> 0x17), sVar6 != 9 &&
                (((*(char *)(unaff_r7 + 0x1e9) =
                        (char)((uint)((int)(short)(ushort)*(byte *)(unaff_r7 + 0x1e9) * (int)sVar7 *
                                     0x8081) >> 0x17), sVar6 != 10 &&
                  (*(char *)(unaff_r7 + 0x1ee) =
                        (char)((uint)((int)(short)(ushort)*(byte *)(unaff_r7 + 0x1ee) * (int)sVar7 *
                                     0x8081) >> 0x17), sVar6 != 0xb)) &&
                 (*(char *)(unaff_r7 + 499) =
                       (char)((uint)((int)(short)(ushort)*(byte *)(unaff_r7 + 499) * (int)sVar7 *
                                    0x8081) >> 0x17), sVar6 != 0xc)))))) &&
              (((*(char *)(unaff_r7 + 0x1f8) =
                      (char)((uint)((int)(short)(ushort)*(byte *)(unaff_r7 + 0x1f8) * (int)sVar7 *
                                   0x8081) >> 0x17), sVar6 != 0xd &&
                (*(char *)(unaff_r7 + 0x1fd) =
                      (char)((uint)((int)(short)(ushort)*(byte *)(unaff_r7 + 0x1fd) * (int)sVar7 *
                                   0x8081) >> 0x17), sVar6 != 0xe)) &&
               (*(char *)(unaff_r7 + 0x202) =
                     (char)((uint)((int)(short)(ushort)*(byte *)(unaff_r7 + 0x202) * (int)sVar7 *
                                  0x8081) >> 0x17), sVar6 != 0xf)))))) {
            *(char *)(unaff_r7 + 0x207) =
                 (char)((uint)((int)(short)(ushort)*(byte *)(unaff_r7 + 0x207) * (int)sVar7 * 0x8081
                              ) >> 0x17);
          }
        }
      }
      pfStack00000004 = (float *)(unaff_r7 + 0x3c);
      pfStack00000000 = pfVar21;
      FUN_0c160b2c(*(undefined4 *)(unaff_r10 + 0x28),unaff_r10 + 0x40,
                   *(undefined4 *)(unaff_r7 + 0x18),pbVar20);
    }
    else if (pfVar21 == (float *)0x0) {
      iVar9 = (int)(*(int *)(unaff_r7 + 0x10) *
                   ((uint)((int)(short)(ushort)bVar4 * (int)(short)*(undefined4 *)(unaff_r7 + 0x20)
                          * 0x8081) >> 0x17)) >> 8;
      iVar10 = unaff_r10 + 0x40;
      pfVar21 = (float *)(iVar9 << 0x18 | iVar9 * (uint)bVar5 * 0x8081 >> 0x17 |
                          (iVar9 * (uint)bVar2 * 0x8081 >> 0x17) << 0x10 |
                         (iVar9 * (uint)bVar3 * 0x8081 >> 0x17) << 8);
      iVar9 = FUN_0c165cd0();
      if (iVar9 != 0) {
        pfStack00000000 = (float *)0x2cbdb694;
        FUN_0c175ce8(4,0x2cbdb4c0,0xf9,0x2cd8190c);
        FUN_0c164b08(iVar10);
        FUN_0c1648c8(*(undefined4 *)(unaff_r7 + 0x18));
        pfStack00000000 = (float *)_FUN_0c15f0bc;
        pfStack00000004 = *(float **)(unaff_r7 + 0xc);
        FUN_0c175ce8(4,0x2cbdb4c0,0x104,0x2cd8190c);
        FUN_0c164bd4(unaff_r7 + 0x3c);
        pfStack00000000 = (float *)_FUN_0c15f0c0;
        pfStack00000004 = *(float **)(unaff_r7 + 0x1c);
        FUN_0c175ce8(4,0x2cbdb4c0,0x106,0x2cd8190c);
        FUN_0c164c40(pfVar21);
      }
      pfStack00000000 = *(float **)(unaff_r7 + 0x1c);
      pfStack00000004 = pfVar21;
      iVar9 = func_0x0c19640c(iVar10,*(undefined4 *)(unaff_r7 + 0x18),
                              *(undefined4 *)(unaff_r7 + 0x14),unaff_r7 + 0x3c);
      if (iVar9 != 0) {
        pfStack00000000 = (float *)0x2cbdb6e4;
        pfStack00000004 = (float *)iVar9;
        FUN_0c175ce8(3,0x2cbdb4c0,0xf9,0x2cd8190c);
        FUN_0c164264(iVar9);
        FUN_0c164b08(iVar10);
        FUN_0c1648c8(*(undefined4 *)(unaff_r7 + 0x18));
        pfStack00000004 = *(float **)(unaff_r7 + 0xc);
        pfStack00000000 = (float *)_FUN_0c15e828;
        FUN_0c175ce8(4,0x2cbdb4c0,0x104,0x2cd8190c);
        FUN_0c164bd4(unaff_r7 + 0x3c);
        pfStack00000004 = *(float **)(unaff_r7 + 0x1c);
        pfStack00000000 = _FUN_0c15e82c;
        FUN_0c175ce8(4,0x2cbdb4c0,0x106,0x2cd8190c);
        FUN_0c164c40(pfVar21);
      }
    }
    else {
      pfStack00000000 = (float *)0x2cbdba90;
      pfStack00000004 = pfVar21;
      FUN_0c175ce8(2,0x2cbdb958,200,0x2cd8191c);
    }
    goto LAB_0c15e170;
  }
  pfVar14 = (float *)(unaff_r7 + 0x1b8);
  pfStack00000000 = pfVar21;
  iVar9 = FUN_0c165348(pfVar14,unaff_r7 + 0xfc,*(undefined4 *)(unaff_r4 + 0x24),0);
  if (iVar9 == 0) goto LAB_0c15e170;
  pfVar21 = (float *)(unaff_r7 + 0x9c);
  *pfVar21 = *(float *)(unaff_r7 + 0x3c);
  *(undefined4 *)(unaff_r7 + 0xa0) = *(undefined4 *)(unaff_r7 + 0x40);
  *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x44);
  *(undefined4 *)(unaff_r7 + 0xa8) = *(undefined4 *)(unaff_r7 + 0x48);
  *(undefined4 *)(unaff_r7 + 0xac) = *(undefined4 *)(unaff_r7 + 0x4c);
  *(undefined4 *)(unaff_r7 + 0xb0) = *(undefined4 *)(unaff_r7 + 0x50);
  *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
  *(undefined4 *)(unaff_r7 + 0xb8) = *(undefined4 *)(unaff_r7 + 0x58);
  bVar4 = unaff_r4[7];
  *(undefined4 *)(unaff_r7 + 0xbc) = *(undefined4 *)(unaff_r7 + 0x5c);
  *(undefined4 *)(unaff_r7 + 0xc0) = *(undefined4 *)(unaff_r7 + 0x60);
  *(undefined4 *)(unaff_r7 + 0xc4) = *(undefined4 *)(unaff_r7 + 100);
  *(undefined4 *)(unaff_r7 + 200) = *(undefined4 *)(unaff_r7 + 0x68);
  if (bVar4 == 0) {
    func_0x0c195fac((float)(longlong)iVar10,(float)(longlong)iVar11,pfVar21);
  }
  uVar12 = *(undefined4 *)(unaff_r4 + 0xf0);
  uVar15 = *(undefined4 *)(unaff_r4 + 0xf4);
  uVar17 = *(undefined4 *)(unaff_r4 + 0xf8);
  *(undefined4 *)(unaff_r7 + 0xcc) = *(undefined4 *)(unaff_r4 + 0xec);
  *(undefined4 *)(unaff_r7 + 0xd0) = uVar12;
  *(undefined4 *)(unaff_r7 + 0xd4) = uVar15;
  *(undefined4 *)(unaff_r7 + 0xd8) = uVar17;
  uVar12 = *(undefined4 *)(unaff_r4 + 0x100);
  uVar15 = *(undefined4 *)(unaff_r4 + 0x104);
  uVar17 = *(undefined4 *)(unaff_r4 + 0x108);
  *(undefined4 *)(unaff_r7 + 0xdc) = *(undefined4 *)(unaff_r4 + 0xfc);
  *(undefined4 *)(unaff_r7 + 0xe0) = uVar12;
  *(undefined4 *)(unaff_r7 + 0xe4) = uVar15;
  *(undefined4 *)(unaff_r7 + 0xe8) = uVar17;
  *(undefined4 *)(unaff_r7 + 0xec) = *(undefined4 *)(unaff_r4 + 0x10c);
  FUN_0c165654(pfVar21,unaff_r7 + 0xcc);
  if (*(int *)(unaff_r7 + 0x20) == 0xff) {
    pbVar20 = unaff_r4 + 8;
  }
  else {
    func_0x0c196304(unaff_r7 + 0x148,unaff_r4 + 8,0x70);
    pbVar20 = (byte *)(unaff_r7 + 0x148);
    *(char *)(unaff_r7 + 0x194) =
         (char)((uint)((int)(short)(ushort)*(byte *)(unaff_r7 + 0x194) *
                       (int)(short)*(undefined4 *)(unaff_r7 + 0x20) * 0x8081) >> 0x17);
  }
  uVar12 = FUN_0c1651f4(pfVar14,pbVar20);
  *(undefined4 *)(unaff_r7 + 8) = uVar12;
  if (*(int *)(unaff_r4 + 0x58) != 0) {
    FUN_0c165b78();
  }
  iVar9 = unaff_r10 + 0x40;
  *(int *)(unaff_r7 + 4) = iVar9;
  if ((((*pfVar21 == 1.0) || (*pfVar21 == -1.0)) &&
      ((*(float *)(unaff_r7 + 0xa0) == 0.0 && (*(float *)(unaff_r7 + 0xa8) == 0.0)))) &&
     ((((*(float *)(unaff_r7 + 0xac) == 1.0 || (*(float *)(unaff_r7 + 0xac) == -1.0)) &&
       (*(float *)(unaff_r7 + 0xb4) == 0.0)) &&
      ((*(float *)(unaff_r7 + 0xb8) == 0.0 && (*(float *)(unaff_r7 + 0xbc) == 1.0)))))) {
    fVar27 = *(float *)(unaff_r7 + 0xa4) - (float)(longlong)(int)*(float *)(unaff_r7 + 0xa4);
    if ((int)((uint)(fVar27 < 0.0) << 0x1f) < 0) {
      fVar27 = fVar27 + 1.0;
    }
    if ((fVar27 != 0.4 && fVar27 < 0.4 == NAN(fVar27)) && ((int)((uint)(fVar27 < 0.6) << 0x1f) < 0))
    goto LAB_0c15ee90;
    fVar27 = *(float *)(unaff_r7 + 0xb0) - (float)(longlong)(int)*(float *)(unaff_r7 + 0xb0);
    if ((int)((uint)(fVar27 < 0.0) << 0x1f) < 0) {
      fVar27 = fVar27 + 1.0;
    }
    if (fVar27 == 0.4 || fVar27 < 0.4 != NAN(fVar27)) {
      *(undefined4 *)(unaff_r7 + 0x10) = 0;
    }
    else {
      iVar10 = (uint)(fVar27 < 0.6) << 0x1f;
      if (iVar10 < 0) {
        iVar9 = 1;
      }
      if (-1 < iVar10) {
        iVar9 = 0;
      }
      *(int *)(unaff_r7 + 0x10) = iVar9 << 0xd;
    }
  }
  else {
LAB_0c15ee90:
    *(undefined4 *)(unaff_r7 + 0x10) = 0x2000;
  }
  iVar9 = FUN_0c165cd0();
  if (iVar9 != 0) {
    pfStack00000000 = (float *)_FUN_0c15f0d4;
    FUN_0c175ce8(4,0x2cbdb4c0,0x11f,0x2cd818f4);
    FUN_0c164b08(*(undefined4 *)(unaff_r7 + 4));
    FUN_0c1648c8(*(undefined4 *)(unaff_r7 + 0x18));
    pfStack00000000 = (float *)_FUN_0c15f0bc;
    pfStack00000004 = *(float **)(unaff_r7 + 0xc);
    FUN_0c175ce8(4,0x2cbdb4c0,0x12f,0x2cd818f4);
    FUN_0c164bd4(unaff_r7 + 0x3c);
    FUN_0c164b08(pfVar14);
    FUN_0c164bd4(pfVar21);
    pfStack00000000 = (float *)_FUN_0c15f0c0;
    pfStack00000004 = *(float **)(unaff_r7 + 0x1c);
    FUN_0c175ce8(4,0x2cbdb4c0,0x133,0x2cd818f4);
    pfStack00000004 = (float *)0x1d00;
    pfStack00000000 = (float *)_FUN_0c15f0cc;
    FUN_0c175ce8(4,0x2cbdb4c0,0x134,0x2cd818f4);
    FUN_0c164c40(0);
    FUN_0c164c40(*(undefined4 *)(unaff_r7 + 8));
    pfStack00000000 = _FUN_0c15f0d0;
    pfStack00000004 = *(float **)(unaff_r7 + 0x10);
    FUN_0c175ce8(4,0x2cbdb4c0,0x137,0x2cd818f4);
  }
  pfStack00000000 = pfVar14;
  pfStack00000004 = pfVar21;
  iVar9 = func_0x0c19617c(*(undefined4 *)(unaff_r7 + 4),*(undefined4 *)(unaff_r7 + 0x18),
                          *(undefined4 *)(unaff_r7 + 0x14),unaff_r7 + 0x3c);
  if (iVar9 != 0) {
    pfStack00000000 = (float *)_FUN_0c15f0c4;
    pfStack00000004 = (float *)iVar9;
    FUN_0c175ce8(3,0x2cbdb4c0,0x11f,0x2cd818f4);
    FUN_0c164264(iVar9);
    FUN_0c164b08(*(undefined4 *)(unaff_r7 + 4));
    FUN_0c1648c8(*(undefined4 *)(unaff_r7 + 0x18));
    pfStack00000004 = *(float **)(unaff_r7 + 0xc);
    pfStack00000000 = (float *)_FUN_0c15f0bc;
    FUN_0c175ce8(4,0x2cbdb4c0,0x12f,0x2cd818f4);
    FUN_0c164bd4(unaff_r7 + 0x3c);
    FUN_0c164b08(pfVar14);
    FUN_0c164bd4(pfVar21);
    pfStack00000004 = *(float **)(unaff_r7 + 0x1c);
    pfStack00000000 = (float *)_FUN_0c15f0c0;
    FUN_0c175ce8(4,0x2cbdb4c0,0x133,0x2cd818f4);
    pfStack00000004 = (float *)0x1d00;
    pfStack00000000 = (float *)_FUN_0c15f0cc;
    FUN_0c175ce8(4,0x2cbdb4c0,0x134,0x2cd818f4);
    FUN_0c164c40(0);
    FUN_0c164c40(*(undefined4 *)(unaff_r7 + 8));
    pfStack00000004 = *(float **)(unaff_r7 + 0x10);
    pfStack00000000 = _FUN_0c15f0d0;
    FUN_0c175ce8(4,0x2cbdb4c0,0x137,0x2cd818f4);
  }
  if (*(int *)(unaff_r4 + 0x58) != 0) {
    FUN_0c165b78(0);
  }
  FUN_0c1635cc(*(undefined4 *)(unaff_r10 + 0x24),unaff_r7 + 0xfc);
LAB_0c15e170:
  if (unaff_r4[0x115] != 0) {
    iVar9 = FUN_0c161620(*(undefined4 *)(unaff_r7 + 0x24));
    iVar10 = FUN_0c163e64();
    if (iVar10 == 0) {
      pfStack00000000 = (float *)0x2cbdbaa8;
      FUN_0c175ce8(3,0x2cbdb958,0xdd,0x2cd818e8);
    }
    else {
      FUN_0c1616e8(iVar10,*(undefined1 *)(iVar9 + 0x10));
      uVar12 = FUN_0c161620(iVar10);
      uVar13 = unaff_r4[0x1f0] - 1 & 0xff;
      if (uVar13 < 10) {
        pfVar21 = (float *)(uint)*(ushort *)(uVar13 * 2 + 0x2cd818d4);
      }
      else {
        pfVar21 = (float *)0x1;
      }
      pfVar14 = (float *)(uint)unaff_r4[0x110];
      if (pfVar14 == (float *)0x0) {
        iVar10 = unaff_r10 + 0x40;
        iVar9 = (int)((uint)unaff_r4[0x114] *
                     ((uint)((int)(short)(ushort)unaff_r4[0x115] *
                             (int)(short)*(undefined4 *)(unaff_r7 + 0x20) * 0x8081) >> 0x17)) >> 8;
        pfVar14 = (float *)(iVar9 << 0x18 | iVar9 * (uint)unaff_r4[0x113] * 0x8081 >> 0x17 |
                            (iVar9 * (uint)unaff_r4[0x111] * 0x8081 >> 0x17) << 0x10 |
                           (iVar9 * (uint)unaff_r4[0x112] * 0x8081 >> 0x17) << 8);
        iVar9 = FUN_0c165cd0();
        if (iVar9 != 0) {
          pfStack00000000 = (float *)0x2cbdb694;
          FUN_0c175ce8(4,0x2cbdb4c0,0xf9,0x2cd8190c);
          FUN_0c164b08(iVar10);
          FUN_0c1648c8(uVar12);
          pfStack00000004 = (float *)0x1901;
          pfStack00000000 = (float *)_FUN_0c15ebe0;
          FUN_0c175ce8(4,0x2cbdb4c0,0x104,0x2cd8190c);
          FUN_0c164bd4(unaff_r7 + 0x3c);
          pfStack00000000 = _FUN_0c15ebe4;
          pfStack00000004 = pfVar21;
          FUN_0c175ce8(4,0x2cbdb4c0,0x106,0x2cd8190c);
          FUN_0c164c40(pfVar14);
        }
        pfStack00000000 = pfVar21;
        pfStack00000004 = pfVar14;
        iVar9 = func_0x0c19640c(iVar10,uVar12,0x1901,unaff_r7 + 0x3c);
        if (iVar9 != 0) {
          pfStack00000000 = (float *)0x2cbdb6e4;
          pfStack00000004 = (float *)iVar9;
          FUN_0c175ce8(3,0x2cbdb4c0,0xf9,0x2cd8190c);
          FUN_0c164264(iVar9);
          FUN_0c164b08(iVar10);
          FUN_0c1648c8(uVar12);
          pfVar8 = _FUN_0c15ebe4;
          pfStack00000004 = (float *)0x1901;
          pfStack00000000 = (float *)_FUN_0c15ebe0;
          FUN_0c175ce8(4,0x2cbdb4c0,0x104,0x2cd8190c);
          FUN_0c164bd4(unaff_r7 + 0x3c);
          pfStack00000000 = pfVar8;
          pfStack00000004 = pfVar21;
          FUN_0c175ce8(4,0x2cbdb4c0,0x106,0x2cd8190c);
          FUN_0c164c40(pfVar14);
        }
      }
      else if (pfVar14 == (float *)0x2) {
        *(undefined4 *)(unaff_r7 + 0x148) = *(undefined4 *)(unaff_r7 + 0x3c);
        *(undefined4 *)(unaff_r7 + 0x14c) = *(undefined4 *)(unaff_r7 + 0x40);
        *(undefined4 *)(unaff_r7 + 0x150) = *(undefined4 *)(unaff_r7 + 0x44);
        *(undefined4 *)(unaff_r7 + 0x154) = *(undefined4 *)(unaff_r7 + 0x48);
        *(undefined4 *)(unaff_r7 + 0x158) = *(undefined4 *)(unaff_r7 + 0x4c);
        *(undefined4 *)(unaff_r7 + 0x15c) = *(undefined4 *)(unaff_r7 + 0x50);
        *(undefined4 *)(unaff_r7 + 0x160) = *(undefined4 *)(unaff_r7 + 0x54);
        *(undefined4 *)(unaff_r7 + 0x164) = *(undefined4 *)(unaff_r7 + 0x58);
        *(undefined4 *)(unaff_r7 + 0x168) = *(undefined4 *)(unaff_r7 + 0x5c);
        *(undefined4 *)(unaff_r7 + 0x16c) = *(undefined4 *)(unaff_r7 + 0x60);
        *(undefined4 *)(unaff_r7 + 0x170) = *(undefined4 *)(unaff_r7 + 100);
        *(undefined4 *)(unaff_r7 + 0x174) = *(undefined4 *)(unaff_r7 + 0x68);
        uVar15 = *(undefined4 *)(unaff_r4 + 0x1ac);
        uVar17 = *(undefined4 *)(unaff_r4 + 0x1b0);
        uVar19 = *(undefined4 *)(unaff_r4 + 0x1b4);
        *(undefined4 *)(unaff_r7 + 0x1b8) = *(undefined4 *)(unaff_r4 + 0x1a8);
        *(undefined4 *)(unaff_r7 + 0x1bc) = uVar15;
        *(undefined4 *)(unaff_r7 + 0x1c0) = uVar17;
        *(undefined4 *)(unaff_r7 + 0x1c4) = uVar19;
        uVar15 = *(undefined4 *)(unaff_r4 + 0x1bc);
        uVar17 = *(undefined4 *)(unaff_r4 + 0x1c0);
        uVar19 = *(undefined4 *)(unaff_r4 + 0x1c4);
        *(undefined4 *)(unaff_r7 + 0x1c8) = *(undefined4 *)(unaff_r4 + 0x1b8);
        *(undefined4 *)(unaff_r7 + 0x1cc) = uVar15;
        *(undefined4 *)(unaff_r7 + 0x1d0) = uVar17;
        *(undefined4 *)(unaff_r7 + 0x1d4) = uVar19;
        *(undefined4 *)(unaff_r7 + 0x1d8) = *(undefined4 *)(unaff_r4 + 0x1c8);
        FUN_0c165654(unaff_r7 + 0x148,unaff_r7 + 0x1b8);
        pfStack00000004 = (float *)(unaff_r7 + 0x3c);
        pfStack00000000 = (float *)(unaff_r7 + 0x148);
        FUN_0c160b2c(*(undefined4 *)(unaff_r10 + 0x28),unaff_r10 + 0x40,uVar12,unaff_r4 + 0x134);
      }
      else {
        pfStack00000000 = (float *)0x2cbdba90;
        pfStack00000004 = pfVar14;
        FUN_0c175ce8(2,0x2cbdb958,0x123,0x2cd818e8);
      }
      FUN_0c163f40();
    }
  }
  FUN_0c161594();
  FUN_0c165a54();
  return;
code_r0x0c15e274:
  *unaff_r11 = 1;
  unaff_r11 = unaff_r11 + 1;
  goto LAB_0c15e27a;
}


