// FUN_0c6b1b48 @ 0xc6b1b48  (thumb)

void FUN_0c6b1b48(int param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  float *pfVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined1 uVar9;
  uint uVar10;
  byte *pbVar11;
  int unaff_r4;
  uint unaff_r5;
  uint uVar12;
  undefined4 unaff_r8;
  undefined1 unaff_r9;
  uint uVar13;
  int unaff_r10;
  uint uVar14;
  float extraout_s2;
  float extraout_s3;
  float fVar15;
  float extraout_s9;
  float extraout_s9_00;
  float extraout_s10;
  float extraout_s10_00;
  float in_s11;
  undefined4 extraout_s11;
  undefined4 extraout_s11_00;
  float extraout_s11_01;
  float fVar16;
  float extraout_s11_02;
  float extraout_s12;
  float extraout_s12_00;
  float extraout_s12_01;
  float extraout_s12_02;
  float extraout_s14;
  undefined4 extraout_s14_00;
  float fVar17;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  float fVar18;
  undefined8 unaff_d10;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined4 in_stack_00000010;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  float in_stack_00000020;
  float in_stack_00000024;
  
  fVar16 = (float)unaff_d8;
  fVar15 = (float)((ulonglong)unaff_d8 >> 0x20);
  fVar17 = (float)((ulonglong)unaff_d9 >> 0x20);
  if (param_1 == 0) {
LAB_0c6b1cac:
    iVar3 = FUN_0c6b0f6c();
    if ((iVar3 == 0) ||
       ((iVar3 = FUN_0c6b0dd8(in_stack_00000010), iVar3 == 0 ||
        ((fVar16 != extraout_s12_00 &&
          fVar16 < extraout_s12_00 == (NAN(fVar16) || NAN(extraout_s12_00)) &&
         (fVar16 != 200.0 && fVar16 < 200.0 == NAN(fVar16))))))) {
      iVar3 = FUN_0c6b0f6c(param_3);
      fVar19 = extraout_s12_01;
      if ((iVar3 == 0) || (iVar3 = FUN_0c6b0dd8(extraout_s11), fVar19 = extraout_s12_02, iVar3 == 0)
         ) {
        if ((fVar16 != fVar19 && fVar16 < fVar19 == (NAN(fVar16) || NAN(fVar19))) &&
           (fVar16 != 200.0 && fVar16 < 200.0 == NAN(fVar16))) goto LAB_0c6b1d92;
        iVar3 = unaff_r5 * 0x13c + unaff_r4;
        *(undefined1 *)(iVar3 + 0x3b0) = 1;
        *(undefined1 *)(iVar3 + 0x3b3) = 0;
      }
      else {
        if ((fVar16 != extraout_s12_02 &&
             fVar16 < extraout_s12_02 == (NAN(fVar16) || NAN(extraout_s12_02))) &&
           (fVar16 != 200.0 && fVar16 < 200.0 == NAN(fVar16))) {
LAB_0c6b1d92:
          iVar3 = unaff_r5 * 0x13c + unaff_r4;
          *(undefined1 *)(iVar3 + 0x3b0) = 0;
          *(undefined1 *)(iVar3 + 0x3b3) = 0;
          goto LAB_0c6b1be8;
        }
        iVar3 = unaff_r5 * 0x13c + unaff_r4;
        *(undefined1 *)(iVar3 + 0x3b0) = 2;
        *(undefined1 *)(iVar3 + 0x3b3) = 0;
        FUN_0c6b0e3c(extraout_s11_00,extraout_s14_00);
      }
      FUN_0c6b0e3c();
    }
    else {
      FUN_0c6b0e3c();
      iVar3 = unaff_r5 * 0x13c + unaff_r4;
      if ((uint)(unaff_r10 * 3) >> 2 < *(uint *)(iVar3 + 1000)) {
        cVar5 = *(char *)(iVar3 + 0x3b0) + '\x02';
      }
      else {
        cVar5 = *(char *)(iVar3 + 0x3b0) + '\x01';
      }
      *(char *)(iVar3 + 0x3b0) = cVar5;
    }
  }
  else {
    fVar19 = (float)((ulonglong)unaff_d10 >> 0x20);
    fVar21 = (in_s11 + fVar15) * fVar19;
    iVar3 = FUN_0c6b0dd8(in_stack_00000010);
    if ((iVar3 == 0) ||
       ((fVar16 != extraout_s12 && fVar16 < extraout_s12 == (NAN(fVar16) || NAN(extraout_s12)) &&
        (fVar16 != 200.0 && fVar16 < 200.0 == NAN(fVar16))))) goto LAB_0c6b1cac;
    fVar18 = (extraout_s14 + (float)unaff_d9) * fVar19;
    fVar20 = (extraout_s3 + fVar16) * fVar19;
    fVar19 = (extraout_s2 + fVar17) * fVar19;
    iVar3 = unaff_r5 * 0x13c + unaff_r4;
    FUN_0c6b0e3c(fVar21,fVar18,fVar19,fVar20);
    FUN_0c6b0e3c(fVar21,fVar18,fVar19,fVar20);
    *(char *)(iVar3 + 0x3b0) = *(char *)(iVar3 + 0x3b0) + '\x02';
  }
LAB_0c6b1be8:
  iVar3 = unaff_r5 * 0x13c + unaff_r4;
  *(undefined1 *)(iVar3 + 0x3be) = unaff_r9;
  *(undefined4 *)(iVar3 + 1000) = unaff_r8;
  *(float *)(iVar3 + 0x414) = fVar15;
  *(float *)(iVar3 + 0x46c) = fVar17;
  *(float *)(iVar3 + 0x498) = fVar16;
  *(float *)(iVar3 + 0x440) = (float)unaff_d9;
  if (*(char *)(unaff_r4 + 5) != '\0') {
    return;
  }
  if (*(byte *)(unaff_r5 * 0x13c + unaff_r4 + 0x3b0) < 3) {
    return;
  }
  fVar15 = *(float *)(unaff_r4 + 0x28);
  fVar16 = 1e+07;
  if ((int)((uint)(*(float *)(unaff_r4 + 0x24) < 1e+07) << 0x1f) < 0) {
    fVar16 = *(float *)(unaff_r4 + 0x24);
  }
  fVar19 = *(float *)(unaff_r4 + 0x2c);
  fVar17 = fVar16;
  if (fVar16 != fVar15 && fVar16 < fVar15 == (NAN(fVar16) || NAN(fVar15))) {
    fVar17 = fVar15;
  }
  uVar10 = (uint)(fVar16 != fVar15 && fVar16 < fVar15 == (NAN(fVar16) || NAN(fVar15)));
  if (fVar17 != fVar19 && fVar17 < fVar19 == (NAN(fVar17) || NAN(fVar19))) {
    uVar10 = 2;
    fVar17 = fVar19;
  }
  if (unaff_r5 == uVar10) {
    uVar6 = 0;
    pfVar4 = (float *)(unaff_r4 + 0x24);
    while (((uVar6 & 0xff) == uVar10 || (-1 < (int)((uint)(*pfVar4 * 0.7 < fVar17) << 0x1f)))) {
      uVar6 = uVar6 + 1;
      pfVar4 = pfVar4 + 1;
      if (uVar6 == 3) {
        return;
      }
    }
  }
  bVar1 = *(byte *)(unaff_r4 + 2);
  if (bVar1 == 0) {
LAB_0c6b1fa2:
    uVar9 = 1;
    *(char *)(unaff_r4 + 9) = (char)unaff_r5;
    goto LAB_0c6b1fa6;
  }
  bVar2 = *(byte *)(unaff_r4 + 9);
  uVar10 = (uint)bVar2;
  if (unaff_r5 != uVar10) {
    if (*(byte *)(uVar10 * 0x13c + unaff_r4 + 0x3b0) < 3) goto LAB_0c6b1fa2;
    *(char *)(unaff_r4 + (uint)bVar1 + 9) = (char)unaff_r5;
    *(byte *)(unaff_r4 + 2) = bVar1 + 1;
  }
  if (*(byte *)(unaff_r4 + 2) < 2) {
    return;
  }
  bVar1 = *(byte *)(unaff_r4 + 10);
  uVar12 = (uint)bVar1;
  uVar7 = (uint)*(byte *)(uVar12 * 0x13c + unaff_r4 + 0x3b3);
  uVar13 = 0;
  uVar6 = (uint)*(byte *)(unaff_r4 + uVar10 * 0x13c + 0x3b3);
  pbVar11 = (byte *)(uVar10 * 0x13c + 0x3b3 + unaff_r4);
  for (uVar8 = 0; (uVar8 & 0xff) < uVar6; uVar8 = uVar8 + 1) {
    pbVar11 = pbVar11 + 1;
    uVar13 = uVar13 + *pbVar11;
  }
  uVar14 = 0;
  pbVar11 = (byte *)(uVar12 * 0x13c + unaff_r4 + 0x3b3);
  for (uVar8 = 0; (uVar8 & 0xff) < uVar7; uVar8 = uVar8 + 1) {
    pbVar11 = pbVar11 + 1;
    uVar14 = uVar14 + *pbVar11;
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
      if (((uVar6 * 2 - 1 <= uVar13) &&
          ((0x14 < in_stack_00000018 || (-1 < (int)((uint)(in_stack_00000020 < 500.0) << 0x1f)))))
         && (((-1 < (int)((uint)((float)in_stack_00000018 * in_stack_00000020 < 22167.14) << 0x1f)
              || ((-1 < (int)((uint)(in_stack_00000020 + in_stack_00000024 < 1500.0) << 0x1f) ||
                  (fVar16 = (extraout_s11_02 + extraout_s9_00 + extraout_s10_00) * 0.4,
                  fVar15 = *(float *)(unaff_r4 + uVar10 * 4 + 0x24),
                  fVar16 < fVar15 != (NAN(fVar16) || NAN(fVar15)))))) ||
             ((uVar10 == 2 &&
              ((in_stack_00000020 != 500.0 && in_stack_00000020 < 500.0 == NAN(in_stack_00000020) &&
               ((ushort)(*(short *)(unaff_r4 + 0x20) - 0x321U) < 499)))))))) goto LAB_0c6b2226;
    }
    else {
      *(undefined1 *)(unaff_r4 + 5) = 1;
      if (((uVar14 < uVar7 * 2 - 1) ||
          ((in_stack_0000001c < 0x15 && ((int)((uint)(in_stack_00000024 < 500.0) << 0x1f) < 0)))) ||
         (((int)((uint)((float)in_stack_0000001c * in_stack_00000024 < 22167.14) << 0x1f) < 0 &&
          ((((int)((uint)(in_stack_00000024 + in_stack_00000020 < 1500.0) << 0x1f) < 0 &&
            (fVar16 = (extraout_s11_01 + extraout_s9 + extraout_s10) * 0.4,
            fVar15 = *(float *)(unaff_r4 + uVar12 * 4 + 0x24),
            fVar16 < fVar15 == (NAN(fVar16) || NAN(fVar15)))) &&
           ((uVar12 != 2 ||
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
    if ((uVar10 == *(byte *)(unaff_r4 + 3)) ||
       ((uVar12 != *(byte *)(unaff_r4 + 3) &&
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
  uVar9 = 0;
LAB_0c6b1fa6:
  *(undefined1 *)(unaff_r4 + 2) = uVar9;
  return;
}


