// FUN_0c6b1ab8 @ 0xc6b1ab8  (thumb)

void FUN_0c6b1ab8(undefined4 param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  float *pfVar4;
  char cVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined1 uVar11;
  undefined4 uVar12;
  int iVar13;
  byte *pbVar14;
  int unaff_r4;
  uint unaff_r5;
  uint uVar15;
  int unaff_r6;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  float extraout_s0;
  float extraout_s1;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s9;
  float extraout_s9_00;
  float fVar20;
  float extraout_s10;
  float extraout_s10_00;
  float extraout_s11;
  undefined4 extraout_s11_00;
  undefined4 extraout_s11_01;
  float extraout_s11_02;
  float extraout_s11_03;
  float extraout_s12;
  float extraout_s12_00;
  float extraout_s12_01;
  float extraout_s12_02;
  float extraout_s14;
  undefined4 extraout_s14_00;
  undefined4 extraout_s14_01;
  float fVar21;
  float in_s15;
  float fVar22;
  float extraout_s15;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined4 in_stack_00000010;
  int in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  float in_stack_00000020;
  float in_stack_00000024;
  
  if (unaff_r6 == 1) {
    iVar13 = unaff_r5 * 0x13c + unaff_r4;
    *(undefined1 *)(iVar13 + 0x3b4) = 2;
    if ((int)((uint)(*(float *)(iVar13 + 0x3ec) < in_s15) << 0x1f) < 0) {
      *(float *)(iVar13 + 0x3ec) = in_s15;
    }
    *(int *)(iVar13 + 0x3c0) = *(int *)(iVar13 + 0x3c0) + param_3;
    FUN_0c6b0fa8();
LAB_0c6b1a40:
    uVar11 = 1;
  }
  else {
    if (unaff_r6 != 2) goto LAB_0c6b1a40;
    FUN_0c6b101c();
    iVar13 = unaff_r5 * 0x28 + unaff_r4;
    iVar19 = unaff_r5 * 0x13c + unaff_r4;
    uVar3 = *(undefined4 *)(iVar19 + 0x4c8);
    uVar7 = *(undefined4 *)(iVar19 + 0x4cc);
    uVar12 = *(undefined4 *)(iVar19 + 0x4d0);
    *(undefined4 *)(iVar13 + 0x338) = *(undefined4 *)(iVar19 + 0x4c4);
    *(undefined4 *)(iVar13 + 0x33c) = uVar3;
    *(undefined4 *)(iVar13 + 0x340) = uVar7;
    *(undefined4 *)(iVar13 + 0x344) = uVar12;
    uVar3 = *(undefined4 *)(iVar19 + 0x4d8);
    uVar7 = *(undefined4 *)(iVar19 + 0x4dc);
    uVar12 = *(undefined4 *)(iVar19 + 0x4e0);
    *(undefined4 *)(iVar13 + 0x348) = *(undefined4 *)(iVar19 + 0x4d4);
    *(undefined4 *)(iVar13 + 0x34c) = uVar3;
    *(undefined4 *)(iVar13 + 0x350) = uVar7;
    *(undefined4 *)(iVar13 + 0x354) = uVar12;
    uVar11 = 2;
    uVar3 = *(undefined4 *)(iVar19 + 0x4e8);
    *(undefined4 *)(iVar13 + 0x358) = *(undefined4 *)(iVar19 + 0x4e4);
    *(undefined4 *)(iVar13 + 0x35c) = uVar3;
  }
  iVar13 = unaff_r5 * 0x13c + unaff_r4;
  iVar19 = unaff_r5 * 0x28 + unaff_r4;
  *(undefined1 *)(iVar13 + 0x3b1) = 0;
  uVar3 = *(undefined4 *)(iVar19 + 0x33c);
  uVar7 = *(undefined4 *)(iVar19 + 0x340);
  uVar12 = *(undefined4 *)(iVar19 + 0x344);
  *(undefined4 *)(iVar13 + 0x4c4) = *(undefined4 *)(iVar19 + 0x338);
  *(undefined4 *)(iVar13 + 0x4c8) = uVar3;
  *(undefined4 *)(iVar13 + 0x4cc) = uVar7;
  *(undefined4 *)(iVar13 + 0x4d0) = uVar12;
  uVar3 = *(undefined4 *)(iVar19 + 0x34c);
  uVar7 = *(undefined4 *)(iVar19 + 0x350);
  uVar12 = *(undefined4 *)(iVar19 + 0x354);
  *(undefined4 *)(iVar13 + 0x4d4) = *(undefined4 *)(iVar19 + 0x348);
  *(undefined4 *)(iVar13 + 0x4d8) = uVar3;
  *(undefined4 *)(iVar13 + 0x4dc) = uVar7;
  *(undefined4 *)(iVar13 + 0x4e0) = uVar12;
  uVar3 = *(undefined4 *)(iVar19 + 0x35c);
  *(undefined4 *)(iVar13 + 0x4e4) = *(undefined4 *)(iVar19 + 0x358);
  *(undefined4 *)(iVar13 + 0x4e8) = uVar3;
  iVar13 = unaff_r5 * 0x13c + unaff_r4;
  if (*(char *)(iVar13 + 0x3b1) == '\0') {
    uVar16 = *(int *)(iVar13 + 0x4c8) - *(int *)(iVar13 + 0x4c4);
    fVar23 = *(float *)(iVar13 + 0x4e8);
    fVar24 = *(float *)(iVar13 + 0x4d4) - *(float *)(iVar13 + 0x4d8);
    fVar22 = (float)*(undefined8 *)(iVar13 + 0x4e0);
    fVar20 = (float)((ulonglong)*(undefined8 *)(iVar13 + 0x4e0) >> 0x20);
    if (*(byte *)(unaff_r4 + 4) == unaff_r5) {
      if (*(char *)(iVar13 + 0x3b2) == '\0') {
        iVar19 = FUN_0c6b0f6c(in_stack_00000014,uVar16);
        if (iVar19 == 0) {
          *(undefined1 *)(iVar13 + 0x3b2) = 1;
          goto LAB_0c6b1be8;
        }
LAB_0c6b1ec2:
        FUN_0c6b0e3c(fVar24,fVar22,fVar20,fVar23);
      }
      else {
        *(undefined1 *)(iVar13 + 0x3b2) = 0;
        iVar13 = FUN_0c6b0f6c(*(undefined4 *)(iVar13 + 0x414),*(undefined4 *)(iVar13 + 0x440),
                              *(undefined4 *)(iVar13 + 0x46c),*(undefined4 *)(iVar13 + 0x498),
                              in_stack_00000014,*(int *)(iVar13 + 1000) + uVar16 >> 1);
        if (iVar13 == 0) {
          iVar13 = FUN_0c6b0f6c(in_stack_00000014,uVar16);
          if (iVar13 == 0) {
            FUN_0c6b1138();
            fVar21 = fVar24 * extraout_s15;
            if ((fVar23 != fVar21 && fVar23 < fVar21 == (NAN(fVar23) || NAN(fVar21))) &&
               (fVar23 != 200.0 && fVar23 < 200.0 == NAN(fVar23))) goto LAB_0c6b1be8;
            iVar19 = unaff_r5 * 0x13c + unaff_r4;
            iVar13 = FUN_0c6b0f6c(*(undefined4 *)(iVar19 + 1000),uVar16);
            if ((iVar13 == 0) ||
               (iVar13 = FUN_0c6b0dd8(*(undefined4 *)(iVar19 + 0x414),fVar24,1), iVar13 == 0)) {
              *(undefined1 *)(unaff_r5 * 0x13c + unaff_r4 + 0x3b0) = 1;
              goto LAB_0c6b185a;
            }
            *(undefined1 *)(iVar19 + 0x3b0) = 2;
            uVar7 = *(undefined4 *)(iVar19 + 0x440);
            uVar3 = extraout_s14_01;
FUN_0c6b1d70:
            FUN_0c6b0e3c(uVar3,uVar7);
            goto LAB_0c6b185a;
          }
          goto LAB_0c6b1ec2;
        }
        FUN_0c6b0e3c((extraout_s0 + fVar24) * 0.5,(extraout_s1 + fVar22) * 0.5,
                     (extraout_s2_00 + fVar20) * 0.5,(extraout_s3_00 + fVar23) * 0.5);
      }
      FUN_0c6b1150();
    }
    else if (*(char *)(iVar13 + 0x3b0) == '\0') {
      fVar21 = fVar24 * 0.5;
      if (((fVar23 == fVar21 || fVar23 < fVar21 != (NAN(fVar23) || NAN(fVar21))) ||
          (fVar23 == 200.0 || fVar23 < 200.0 != NAN(fVar23))) && (uVar16 < 0x33)) {
        iVar13 = unaff_r5 * 0x13c + unaff_r4;
        *(undefined1 *)(iVar13 + 0x3b0) = 1;
        *(undefined2 *)(iVar13 + 0x3b2) = 0;
LAB_0c6b185a:
        FUN_0c6b0e3c(fVar24,fVar22,fVar20,fVar23);
      }
    }
    else if (*(char *)(iVar13 + 0x3b2) == '\0') {
      iVar13 = FUN_0c6b0f6c(in_stack_00000014,uVar16);
      if (((iVar13 == 0) || (iVar13 = FUN_0c6b0dd8(in_stack_00000010,fVar24), iVar13 == 0)) ||
         ((fVar21 = fVar24 * 0.5,
          fVar23 != fVar21 && fVar23 < fVar21 == (NAN(fVar23) || NAN(fVar21)) &&
          (fVar23 != 200.0 && fVar23 < 200.0 == NAN(fVar23))))) {
        uVar6 = 1;
        iVar13 = unaff_r5 * 0x13c + unaff_r4;
      }
      else {
        FUN_0c6b0e3c(fVar24,fVar22,fVar20,fVar23);
        iVar13 = unaff_r5 * 0x13c + unaff_r4;
        *(char *)(iVar13 + 0x3b0) = *(char *)(iVar13 + 0x3b0) + '\x01';
        uVar6 = 0;
      }
      *(undefined1 *)(iVar13 + 0x3b2) = uVar6;
    }
    else {
      iVar19 = *(int *)(iVar13 + 1000);
      *(undefined1 *)(iVar13 + 0x3b2) = 0;
      iVar13 = FUN_0c6b0f6c(in_stack_00000014,iVar19 + uVar16 >> 1);
      if (iVar13 != 0) {
        fVar21 = (extraout_s11 + fVar24) * 0.5;
        iVar13 = FUN_0c6b0dd8(in_stack_00000010);
        if ((iVar13 != 0) &&
           ((fVar23 == extraout_s12 || fVar23 < extraout_s12 != (NAN(fVar23) || NAN(extraout_s12))
            || (fVar23 == 200.0 || fVar23 < 200.0 != NAN(fVar23))))) {
          fVar25 = (extraout_s14 + fVar22) * 0.5;
          fVar27 = (extraout_s3 + fVar23) * 0.5;
          fVar26 = (extraout_s2 + fVar20) * 0.5;
          iVar13 = unaff_r5 * 0x13c + unaff_r4;
          FUN_0c6b0e3c(fVar21,fVar25,fVar26,fVar27);
          FUN_0c6b0e3c(fVar21,fVar25,fVar26,fVar27);
          *(char *)(iVar13 + 0x3b0) = *(char *)(iVar13 + 0x3b0) + '\x02';
          goto LAB_0c6b1be8;
        }
      }
      iVar13 = FUN_0c6b0f6c(in_stack_00000014,uVar16);
      if (((iVar13 == 0) || (iVar13 = FUN_0c6b0dd8(in_stack_00000010,fVar24), iVar13 == 0)) ||
         ((fVar23 != extraout_s12_00 &&
           fVar23 < extraout_s12_00 == (NAN(fVar23) || NAN(extraout_s12_00)) &&
          (fVar23 != 200.0 && fVar23 < 200.0 == NAN(fVar23))))) {
        iVar13 = FUN_0c6b0f6c(iVar19,uVar16);
        fVar21 = extraout_s12_01;
        if ((iVar13 == 0) ||
           (iVar13 = FUN_0c6b0dd8(extraout_s11_00,fVar24), fVar21 = extraout_s12_02, iVar13 == 0)) {
          if ((fVar23 == fVar21 || fVar23 < fVar21 != (NAN(fVar23) || NAN(fVar21))) ||
             (fVar23 == 200.0 || fVar23 < 200.0 != NAN(fVar23))) {
            iVar13 = unaff_r5 * 0x13c + unaff_r4;
            *(undefined1 *)(iVar13 + 0x3b0) = 1;
            *(undefined1 *)(iVar13 + 0x3b3) = 0;
            goto LAB_0c6b185a;
          }
        }
        else if ((fVar23 == extraout_s12_02 ||
                  fVar23 < extraout_s12_02 != (NAN(fVar23) || NAN(extraout_s12_02))) ||
                (fVar23 == 200.0 || fVar23 < 200.0 != NAN(fVar23))) {
          iVar13 = unaff_r5 * 0x13c + unaff_r4;
          *(undefined1 *)(iVar13 + 0x3b0) = 2;
          *(undefined1 *)(iVar13 + 0x3b3) = 0;
          uVar3 = extraout_s11_01;
          uVar7 = extraout_s14_00;
          goto FUN_0c6b1d70;
        }
        iVar13 = unaff_r5 * 0x13c + unaff_r4;
        *(undefined1 *)(iVar13 + 0x3b0) = 0;
        *(undefined1 *)(iVar13 + 0x3b3) = 0;
      }
      else {
        FUN_0c6b0e3c(fVar24,fVar22,fVar20,fVar23);
        iVar13 = unaff_r5 * 0x13c + unaff_r4;
        if ((uint)(in_stack_00000014 * 3) >> 2 < *(uint *)(iVar13 + 1000)) {
          cVar5 = *(char *)(iVar13 + 0x3b0) + '\x02';
        }
        else {
          cVar5 = *(char *)(iVar13 + 0x3b0) + '\x01';
        }
        *(char *)(iVar13 + 0x3b0) = cVar5;
      }
    }
LAB_0c6b1be8:
    iVar13 = unaff_r5 * 0x13c + unaff_r4;
    *(undefined1 *)(iVar13 + 0x3be) = uVar11;
    *(uint *)(iVar13 + 1000) = uVar16;
    *(float *)(iVar13 + 0x414) = fVar24;
    *(float *)(iVar13 + 0x46c) = fVar20;
    *(float *)(iVar13 + 0x498) = fVar23;
    *(float *)(iVar13 + 0x440) = fVar22;
  }
  if (*(char *)(unaff_r4 + 5) != '\0') {
    return;
  }
  if (*(byte *)(unaff_r5 * 0x13c + unaff_r4 + 0x3b0) < 3) {
    return;
  }
  fVar24 = *(float *)(unaff_r4 + 0x28);
  fVar23 = 1e+07;
  if ((int)((uint)(*(float *)(unaff_r4 + 0x24) < 1e+07) << 0x1f) < 0) {
    fVar23 = *(float *)(unaff_r4 + 0x24);
  }
  fVar20 = *(float *)(unaff_r4 + 0x2c);
  fVar22 = fVar23;
  if (fVar23 != fVar24 && fVar23 < fVar24 == (NAN(fVar23) || NAN(fVar24))) {
    fVar22 = fVar24;
  }
  uVar16 = (uint)(fVar23 != fVar24 && fVar23 < fVar24 == (NAN(fVar23) || NAN(fVar24)));
  if (fVar22 != fVar20 && fVar22 < fVar20 == (NAN(fVar22) || NAN(fVar20))) {
    uVar16 = 2;
    fVar22 = fVar20;
  }
  if (unaff_r5 == uVar16) {
    uVar8 = 0;
    pfVar4 = (float *)(unaff_r4 + 0x24);
    while (((uVar8 & 0xff) == uVar16 || (-1 < (int)((uint)(*pfVar4 * 0.7 < fVar22) << 0x1f)))) {
      uVar8 = uVar8 + 1;
      pfVar4 = pfVar4 + 1;
      if (uVar8 == 3) {
        return;
      }
    }
  }
  bVar1 = *(byte *)(unaff_r4 + 2);
  if (bVar1 == 0) {
LAB_0c6b1fa2:
    uVar11 = 1;
    *(char *)(unaff_r4 + 9) = (char)unaff_r5;
    goto LAB_0c6b1fa6;
  }
  bVar2 = *(byte *)(unaff_r4 + 9);
  uVar16 = (uint)bVar2;
  if (unaff_r5 != uVar16) {
    if (*(byte *)(uVar16 * 0x13c + unaff_r4 + 0x3b0) < 3) goto LAB_0c6b1fa2;
    *(char *)(unaff_r4 + (uint)bVar1 + 9) = (char)unaff_r5;
    *(byte *)(unaff_r4 + 2) = bVar1 + 1;
  }
  if (*(byte *)(unaff_r4 + 2) < 2) {
    return;
  }
  bVar1 = *(byte *)(unaff_r4 + 10);
  uVar15 = (uint)bVar1;
  uVar9 = (uint)*(byte *)(uVar15 * 0x13c + unaff_r4 + 0x3b3);
  uVar17 = 0;
  uVar8 = (uint)*(byte *)(unaff_r4 + uVar16 * 0x13c + 0x3b3);
  pbVar14 = (byte *)(uVar16 * 0x13c + 0x3b3 + unaff_r4);
  for (uVar10 = 0; (uVar10 & 0xff) < uVar8; uVar10 = uVar10 + 1) {
    pbVar14 = pbVar14 + 1;
    uVar17 = uVar17 + *pbVar14;
  }
  uVar18 = 0;
  pbVar14 = (byte *)(uVar15 * 0x13c + unaff_r4 + 0x3b3);
  for (uVar10 = 0; (uVar10 & 0xff) < uVar9; uVar10 = uVar10 + 1) {
    pbVar14 = pbVar14 + 1;
    uVar18 = uVar18 + *pbVar14;
  }
  FUN_0c6b0fa8();
  FUN_0c6b0fa8();
  iVar13 = FUN_0c6b0f6c(in_stack_00000018,in_stack_0000001c);
  if (iVar13 == 0) {
    iVar13 = FUN_0c6b0f6c(in_stack_00000018 >> 1,in_stack_0000001c);
    if (iVar13 == 0) {
      iVar13 = FUN_0c6b0f6c(in_stack_00000018,in_stack_0000001c >> 1);
      if (iVar13 == 0) goto LAB_0c6b2090;
      *(undefined1 *)(unaff_r4 + 5) = 1;
      if (((uVar8 * 2 - 1 <= uVar17) &&
          ((0x14 < in_stack_00000018 || (-1 < (int)((uint)(in_stack_00000020 < 500.0) << 0x1f)))))
         && (((-1 < (int)((uint)((float)in_stack_00000018 * in_stack_00000020 < 22167.14) << 0x1f)
              || ((-1 < (int)((uint)(in_stack_00000020 + in_stack_00000024 < 1500.0) << 0x1f) ||
                  (fVar23 = (extraout_s11_03 + extraout_s9_00 + extraout_s10_00) * 0.4,
                  fVar24 = *(float *)(unaff_r4 + uVar16 * 4 + 0x24),
                  fVar23 < fVar24 != (NAN(fVar23) || NAN(fVar24)))))) ||
             ((uVar16 == 2 &&
              ((in_stack_00000020 != 500.0 && in_stack_00000020 < 500.0 == NAN(in_stack_00000020) &&
               ((ushort)(*(short *)(unaff_r4 + 0x20) - 0x321U) < 499)))))))) goto LAB_0c6b2226;
    }
    else {
      *(undefined1 *)(unaff_r4 + 5) = 1;
      if (((uVar18 < uVar9 * 2 - 1) ||
          ((in_stack_0000001c < 0x15 && ((int)((uint)(in_stack_00000024 < 500.0) << 0x1f) < 0)))) ||
         (((int)((uint)((float)in_stack_0000001c * in_stack_00000024 < 22167.14) << 0x1f) < 0 &&
          ((((int)((uint)(in_stack_00000024 + in_stack_00000020 < 1500.0) << 0x1f) < 0 &&
            (fVar23 = (extraout_s11_02 + extraout_s9 + extraout_s10) * 0.4,
            fVar24 = *(float *)(unaff_r4 + uVar15 * 4 + 0x24),
            fVar23 < fVar24 == (NAN(fVar23) || NAN(fVar24)))) &&
           ((uVar15 != 2 ||
            ((in_stack_00000024 == 500.0 || in_stack_00000024 < 500.0 != NAN(in_stack_00000024) ||
             (0x1f2 < (ushort)(*(short *)(unaff_r4 + 0x20) - 0x321U))))))))))) {
LAB_0c6b2226:
        *(byte *)(unaff_r4 + 4) = bVar2;
        goto LAB_0c6b208a;
      }
    }
    *(byte *)(unaff_r4 + 4) = bVar1;
LAB_0c6b208a:
    FUN_0c6b1150();
  }
  else if ((((-1 < (int)((uint)(in_stack_00000020 < 500.0) << 0x1f)) ||
            (-1 < (int)((uint)(in_stack_00000024 < 500.0) << 0x1f))) || (0x14 < in_stack_00000018))
          || (0x14 < in_stack_0000001c)) {
    *(undefined1 *)(unaff_r4 + 5) = 1;
    if ((uVar16 == *(byte *)(unaff_r4 + 3)) ||
       ((uVar15 != *(byte *)(unaff_r4 + 3) &&
        (in_stack_00000020 != in_stack_00000024 &&
         in_stack_00000020 < in_stack_00000024 == (NAN(in_stack_00000020) || NAN(in_stack_00000024))
        )))) {
      *(byte *)(unaff_r4 + 4) = bVar2;
    }
    else {
      *(byte *)(unaff_r4 + 4) = bVar1;
    }
    goto LAB_0c6b208a;
  }
LAB_0c6b2090:
  uVar11 = 0;
LAB_0c6b1fa6:
  *(undefined1 *)(unaff_r4 + 2) = uVar11;
  return;
}


