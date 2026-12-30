// FUN_0c6b1770 @ 0xc6b1770  (thumb)

void FUN_0c6b1770(void)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  float *pfVar5;
  char cVar6;
  undefined1 uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined1 uVar12;
  undefined4 uVar13;
  byte *pbVar14;
  int unaff_r4;
  uint unaff_r5;
  uint uVar15;
  int unaff_r7;
  uint uVar16;
  uint uVar17;
  int unaff_r10;
  uint uVar18;
  float extraout_s0;
  float extraout_s1;
  undefined4 uVar19;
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
  
  if (*(char *)(unaff_r10 + 0x3b1) == '\0') {
    if ((((*(byte *)(unaff_r4 + 4) == unaff_r5) && (*(char *)(unaff_r10 + 0x3b2) != '\0')) &&
        (iVar3 = FUN_0c6b0f6c(*(int *)(unaff_r10 + 1000) + unaff_r7,in_stack_00000014), iVar3 != 0))
       && (iVar3 = FUN_0c6b0f6c(), iVar3 != 0)) {
      *(undefined1 *)(unaff_r10 + 0x3b2) = 0;
      FUN_0c6b101c();
    }
    else {
      iVar3 = unaff_r5 * 0x13c + unaff_r4;
      iVar8 = unaff_r5 * 0x28 + unaff_r4;
      *(undefined1 *)(iVar3 + 0x3b1) = 1;
      uVar4 = *(undefined4 *)(iVar8 + 0x33c);
      uVar19 = *(undefined4 *)(iVar8 + 0x340);
      uVar13 = *(undefined4 *)(iVar8 + 0x344);
      *(undefined4 *)(iVar3 + 0x4c4) = *(undefined4 *)(iVar8 + 0x338);
      *(undefined4 *)(iVar3 + 0x4c8) = uVar4;
      *(undefined4 *)(iVar3 + 0x4cc) = uVar19;
      *(undefined4 *)(iVar3 + 0x4d0) = uVar13;
      uVar4 = *(undefined4 *)(iVar8 + 0x34c);
      uVar19 = *(undefined4 *)(iVar8 + 0x350);
      uVar13 = *(undefined4 *)(iVar8 + 0x354);
      *(undefined4 *)(iVar3 + 0x4d4) = *(undefined4 *)(iVar8 + 0x348);
      *(undefined4 *)(iVar3 + 0x4d8) = uVar4;
      *(undefined4 *)(iVar3 + 0x4dc) = uVar19;
      *(undefined4 *)(iVar3 + 0x4e0) = uVar13;
      uVar4 = *(undefined4 *)(iVar8 + 0x35c);
      *(undefined4 *)(iVar3 + 0x4e4) = *(undefined4 *)(iVar8 + 0x358);
      *(undefined4 *)(iVar3 + 0x4e8) = uVar4;
    }
    uVar12 = 1;
  }
  else {
    *(undefined1 *)(unaff_r10 + 0x3b1) = 0;
    FUN_0c6b101c();
    uVar12 = 2;
  }
  iVar3 = unaff_r5 * 0x13c + unaff_r4;
  if (*(char *)(iVar3 + 0x3b1) == '\0') {
    uVar16 = *(int *)(iVar3 + 0x4c8) - *(int *)(iVar3 + 0x4c4);
    fVar23 = *(float *)(iVar3 + 0x4e8);
    fVar24 = *(float *)(iVar3 + 0x4d4) - *(float *)(iVar3 + 0x4d8);
    fVar22 = (float)*(undefined8 *)(iVar3 + 0x4e0);
    fVar20 = (float)((ulonglong)*(undefined8 *)(iVar3 + 0x4e0) >> 0x20);
    if (*(byte *)(unaff_r4 + 4) == unaff_r5) {
      if (*(char *)(iVar3 + 0x3b2) == '\0') {
        iVar8 = FUN_0c6b0f6c(in_stack_00000014,uVar16);
        if (iVar8 == 0) {
          *(undefined1 *)(iVar3 + 0x3b2) = 1;
          goto LAB_0c6b1be8;
        }
LAB_0c6b1ec2:
        FUN_0c6b0e3c(fVar24,fVar22,fVar20,fVar23);
      }
      else {
        *(undefined1 *)(iVar3 + 0x3b2) = 0;
        iVar3 = FUN_0c6b0f6c(*(undefined4 *)(iVar3 + 0x414),*(undefined4 *)(iVar3 + 0x440),
                             *(undefined4 *)(iVar3 + 0x46c),*(undefined4 *)(iVar3 + 0x498),
                             in_stack_00000014,*(int *)(iVar3 + 1000) + uVar16 >> 1);
        if (iVar3 == 0) {
          iVar3 = FUN_0c6b0f6c(in_stack_00000014,uVar16);
          if (iVar3 == 0) {
            FUN_0c6b1138();
            fVar21 = fVar24 * extraout_s15;
            if ((fVar23 != fVar21 && fVar23 < fVar21 == (NAN(fVar23) || NAN(fVar21))) &&
               (fVar23 != 200.0 && fVar23 < 200.0 == NAN(fVar23))) goto LAB_0c6b1be8;
            iVar8 = unaff_r5 * 0x13c + unaff_r4;
            iVar3 = FUN_0c6b0f6c(*(undefined4 *)(iVar8 + 1000),uVar16);
            if ((iVar3 == 0) ||
               (iVar3 = FUN_0c6b0dd8(*(undefined4 *)(iVar8 + 0x414),fVar24,1), iVar3 == 0)) {
              *(undefined1 *)(unaff_r5 * 0x13c + unaff_r4 + 0x3b0) = 1;
              goto LAB_0c6b185a;
            }
            *(undefined1 *)(iVar8 + 0x3b0) = 2;
            uVar19 = *(undefined4 *)(iVar8 + 0x440);
            uVar4 = extraout_s14_01;
FUN_0c6b1d70:
            FUN_0c6b0e3c(uVar4,uVar19);
            goto LAB_0c6b185a;
          }
          goto LAB_0c6b1ec2;
        }
        FUN_0c6b0e3c((extraout_s0 + fVar24) * 0.5,(extraout_s1 + fVar22) * 0.5,
                     (extraout_s2_00 + fVar20) * 0.5,(extraout_s3_00 + fVar23) * 0.5);
      }
      FUN_0c6b1150();
    }
    else if (*(char *)(iVar3 + 0x3b0) == '\0') {
      fVar21 = fVar24 * 0.5;
      if (((fVar23 == fVar21 || fVar23 < fVar21 != (NAN(fVar23) || NAN(fVar21))) ||
          (fVar23 == 200.0 || fVar23 < 200.0 != NAN(fVar23))) && (uVar16 < 0x33)) {
        iVar3 = unaff_r5 * 0x13c + unaff_r4;
        *(undefined1 *)(iVar3 + 0x3b0) = 1;
        *(undefined2 *)(iVar3 + 0x3b2) = 0;
LAB_0c6b185a:
        FUN_0c6b0e3c(fVar24,fVar22,fVar20,fVar23);
      }
    }
    else if (*(char *)(iVar3 + 0x3b2) == '\0') {
      iVar3 = FUN_0c6b0f6c(in_stack_00000014,uVar16);
      if (((iVar3 == 0) || (iVar3 = FUN_0c6b0dd8(in_stack_00000010,fVar24), iVar3 == 0)) ||
         ((fVar21 = fVar24 * 0.5,
          fVar23 != fVar21 && fVar23 < fVar21 == (NAN(fVar23) || NAN(fVar21)) &&
          (fVar23 != 200.0 && fVar23 < 200.0 == NAN(fVar23))))) {
        uVar7 = 1;
        iVar3 = unaff_r5 * 0x13c + unaff_r4;
      }
      else {
        FUN_0c6b0e3c(fVar24,fVar22,fVar20,fVar23);
        iVar3 = unaff_r5 * 0x13c + unaff_r4;
        *(char *)(iVar3 + 0x3b0) = *(char *)(iVar3 + 0x3b0) + '\x01';
        uVar7 = 0;
      }
      *(undefined1 *)(iVar3 + 0x3b2) = uVar7;
    }
    else {
      iVar8 = *(int *)(iVar3 + 1000);
      *(undefined1 *)(iVar3 + 0x3b2) = 0;
      iVar3 = FUN_0c6b0f6c(in_stack_00000014,iVar8 + uVar16 >> 1);
      if (iVar3 != 0) {
        fVar21 = (extraout_s11 + fVar24) * 0.5;
        iVar3 = FUN_0c6b0dd8(in_stack_00000010);
        if ((iVar3 != 0) &&
           ((fVar23 == extraout_s12 || fVar23 < extraout_s12 != (NAN(fVar23) || NAN(extraout_s12))
            || (fVar23 == 200.0 || fVar23 < 200.0 != NAN(fVar23))))) {
          fVar25 = (extraout_s14 + fVar22) * 0.5;
          fVar27 = (extraout_s3 + fVar23) * 0.5;
          fVar26 = (extraout_s2 + fVar20) * 0.5;
          iVar3 = unaff_r5 * 0x13c + unaff_r4;
          FUN_0c6b0e3c(fVar21,fVar25,fVar26,fVar27);
          FUN_0c6b0e3c(fVar21,fVar25,fVar26,fVar27);
          *(char *)(iVar3 + 0x3b0) = *(char *)(iVar3 + 0x3b0) + '\x02';
          goto LAB_0c6b1be8;
        }
      }
      iVar3 = FUN_0c6b0f6c(in_stack_00000014,uVar16);
      if (((iVar3 == 0) || (iVar3 = FUN_0c6b0dd8(in_stack_00000010,fVar24), iVar3 == 0)) ||
         ((fVar23 != extraout_s12_00 &&
           fVar23 < extraout_s12_00 == (NAN(fVar23) || NAN(extraout_s12_00)) &&
          (fVar23 != 200.0 && fVar23 < 200.0 == NAN(fVar23))))) {
        iVar3 = FUN_0c6b0f6c(iVar8,uVar16);
        fVar21 = extraout_s12_01;
        if ((iVar3 == 0) ||
           (iVar3 = FUN_0c6b0dd8(extraout_s11_00,fVar24), fVar21 = extraout_s12_02, iVar3 == 0)) {
          if ((fVar23 == fVar21 || fVar23 < fVar21 != (NAN(fVar23) || NAN(fVar21))) ||
             (fVar23 == 200.0 || fVar23 < 200.0 != NAN(fVar23))) {
            iVar3 = unaff_r5 * 0x13c + unaff_r4;
            *(undefined1 *)(iVar3 + 0x3b0) = 1;
            *(undefined1 *)(iVar3 + 0x3b3) = 0;
            goto LAB_0c6b185a;
          }
        }
        else if ((fVar23 == extraout_s12_02 ||
                  fVar23 < extraout_s12_02 != (NAN(fVar23) || NAN(extraout_s12_02))) ||
                (fVar23 == 200.0 || fVar23 < 200.0 != NAN(fVar23))) {
          iVar3 = unaff_r5 * 0x13c + unaff_r4;
          *(undefined1 *)(iVar3 + 0x3b0) = 2;
          *(undefined1 *)(iVar3 + 0x3b3) = 0;
          uVar4 = extraout_s11_01;
          uVar19 = extraout_s14_00;
          goto FUN_0c6b1d70;
        }
        iVar3 = unaff_r5 * 0x13c + unaff_r4;
        *(undefined1 *)(iVar3 + 0x3b0) = 0;
        *(undefined1 *)(iVar3 + 0x3b3) = 0;
      }
      else {
        FUN_0c6b0e3c(fVar24,fVar22,fVar20,fVar23);
        iVar3 = unaff_r5 * 0x13c + unaff_r4;
        if ((uint)(in_stack_00000014 * 3) >> 2 < *(uint *)(iVar3 + 1000)) {
          cVar6 = *(char *)(iVar3 + 0x3b0) + '\x02';
        }
        else {
          cVar6 = *(char *)(iVar3 + 0x3b0) + '\x01';
        }
        *(char *)(iVar3 + 0x3b0) = cVar6;
      }
    }
LAB_0c6b1be8:
    iVar3 = unaff_r5 * 0x13c + unaff_r4;
    *(undefined1 *)(iVar3 + 0x3be) = uVar12;
    *(uint *)(iVar3 + 1000) = uVar16;
    *(float *)(iVar3 + 0x414) = fVar24;
    *(float *)(iVar3 + 0x46c) = fVar20;
    *(float *)(iVar3 + 0x498) = fVar23;
    *(float *)(iVar3 + 0x440) = fVar22;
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
    uVar9 = 0;
    pfVar5 = (float *)(unaff_r4 + 0x24);
    while (((uVar9 & 0xff) == uVar16 || (-1 < (int)((uint)(*pfVar5 * 0.7 < fVar22) << 0x1f)))) {
      uVar9 = uVar9 + 1;
      pfVar5 = pfVar5 + 1;
      if (uVar9 == 3) {
        return;
      }
    }
  }
  bVar1 = *(byte *)(unaff_r4 + 2);
  if (bVar1 == 0) {
LAB_0c6b1fa2:
    uVar12 = 1;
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
  uVar10 = (uint)*(byte *)(uVar15 * 0x13c + unaff_r4 + 0x3b3);
  uVar17 = 0;
  uVar9 = (uint)*(byte *)(unaff_r4 + uVar16 * 0x13c + 0x3b3);
  pbVar14 = (byte *)(uVar16 * 0x13c + 0x3b3 + unaff_r4);
  for (uVar11 = 0; (uVar11 & 0xff) < uVar9; uVar11 = uVar11 + 1) {
    pbVar14 = pbVar14 + 1;
    uVar17 = uVar17 + *pbVar14;
  }
  uVar18 = 0;
  pbVar14 = (byte *)(uVar15 * 0x13c + unaff_r4 + 0x3b3);
  for (uVar11 = 0; (uVar11 & 0xff) < uVar10; uVar11 = uVar11 + 1) {
    pbVar14 = pbVar14 + 1;
    uVar18 = uVar18 + *pbVar14;
  }
  FUN_0c6b0fa8();
  FUN_0c6b0fa8();
  iVar3 = FUN_0c6b0f6c(in_stack_00000018,in_stack_0000001c);
  if (iVar3 == 0) {
    iVar3 = FUN_0c6b0f6c(in_stack_00000018 >> 1,in_stack_0000001c);
    if (iVar3 == 0) {
      iVar3 = FUN_0c6b0f6c(in_stack_00000018,in_stack_0000001c >> 1);
      if (iVar3 == 0) goto LAB_0c6b2090;
      *(undefined1 *)(unaff_r4 + 5) = 1;
      if (((uVar9 * 2 - 1 <= uVar17) &&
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
      if (((uVar18 < uVar10 * 2 - 1) ||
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
  uVar12 = 0;
LAB_0c6b1fa6:
  *(undefined1 *)(unaff_r4 + 2) = uVar12;
  return;
}


