// FUN_0c6b1f18 @ 0xc6b1f18  (thumb)

void FUN_0c6b1f18(void)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  float *pfVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 uVar8;
  uint uVar9;
  byte *pbVar10;
  int unaff_r4;
  uint unaff_r5;
  uint uVar11;
  int unaff_r6;
  undefined4 unaff_r8;
  undefined1 unaff_r9;
  uint uVar12;
  uint uVar13;
  float fVar14;
  float extraout_s9;
  float extraout_s9_00;
  float fVar15;
  float extraout_s10;
  float extraout_s10_00;
  float extraout_s11;
  float fVar16;
  float extraout_s11_00;
  undefined4 extraout_s14;
  float fVar17;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  float in_stack_00000020;
  float in_stack_00000024;
  
  iVar3 = FUN_0c6b0f6c(*(undefined4 *)(unaff_r6 + 1000));
  if ((iVar3 == 0) || (iVar3 = FUN_0c6b0dd8(*(undefined4 *)(unaff_r6 + 0x414),1), iVar3 == 0)) {
    *(undefined1 *)(unaff_r5 * 0x13c + unaff_r4 + 0x3b0) = 1;
  }
  else {
    *(undefined1 *)(unaff_r6 + 0x3b0) = 2;
    FUN_0c6b0e3c(extraout_s14,*(undefined4 *)(unaff_r6 + 0x440),*(undefined4 *)(unaff_r6 + 0x46c),
                 *(undefined4 *)(unaff_r6 + 0x498));
  }
  FUN_0c6b0e3c();
  iVar3 = unaff_r5 * 0x13c + unaff_r4;
  *(undefined1 *)(iVar3 + 0x3be) = unaff_r9;
  *(undefined4 *)(iVar3 + 1000) = unaff_r8;
  *(int *)(iVar3 + 0x414) = (int)((ulonglong)unaff_d8 >> 0x20);
  *(int *)(iVar3 + 0x46c) = (int)((ulonglong)unaff_d9 >> 0x20);
  *(int *)(iVar3 + 0x498) = (int)unaff_d8;
  *(int *)(iVar3 + 0x440) = (int)unaff_d9;
  if (*(char *)(unaff_r4 + 5) != '\0') {
    return;
  }
  if (*(byte *)(unaff_r5 * 0x13c + unaff_r4 + 0x3b0) < 3) {
    return;
  }
  fVar14 = *(float *)(unaff_r4 + 0x28);
  fVar16 = 1e+07;
  if ((int)((uint)(*(float *)(unaff_r4 + 0x24) < 1e+07) << 0x1f) < 0) {
    fVar16 = *(float *)(unaff_r4 + 0x24);
  }
  fVar15 = *(float *)(unaff_r4 + 0x2c);
  fVar17 = fVar16;
  if (fVar16 != fVar14 && fVar16 < fVar14 == (NAN(fVar16) || NAN(fVar14))) {
    fVar17 = fVar14;
  }
  uVar9 = (uint)(fVar16 != fVar14 && fVar16 < fVar14 == (NAN(fVar16) || NAN(fVar14)));
  if (fVar17 != fVar15 && fVar17 < fVar15 == (NAN(fVar17) || NAN(fVar15))) {
    uVar9 = 2;
    fVar17 = fVar15;
  }
  if (unaff_r5 == uVar9) {
    uVar5 = 0;
    pfVar4 = (float *)(unaff_r4 + 0x24);
    while (((uVar5 & 0xff) == uVar9 || (-1 < (int)((uint)(*pfVar4 * 0.7 < fVar17) << 0x1f)))) {
      uVar5 = uVar5 + 1;
      pfVar4 = pfVar4 + 1;
      if (uVar5 == 3) {
        return;
      }
    }
  }
  bVar1 = *(byte *)(unaff_r4 + 2);
  if (bVar1 == 0) {
LAB_0c6b1fa2:
    uVar8 = 1;
    *(char *)(unaff_r4 + 9) = (char)unaff_r5;
    goto LAB_0c6b1fa6;
  }
  bVar2 = *(byte *)(unaff_r4 + 9);
  uVar9 = (uint)bVar2;
  if (unaff_r5 != uVar9) {
    if (*(byte *)(uVar9 * 0x13c + unaff_r4 + 0x3b0) < 3) goto LAB_0c6b1fa2;
    *(char *)(unaff_r4 + (uint)bVar1 + 9) = (char)unaff_r5;
    *(byte *)(unaff_r4 + 2) = bVar1 + 1;
  }
  if (*(byte *)(unaff_r4 + 2) < 2) {
    return;
  }
  bVar1 = *(byte *)(unaff_r4 + 10);
  uVar11 = (uint)bVar1;
  uVar6 = (uint)*(byte *)(uVar11 * 0x13c + unaff_r4 + 0x3b3);
  uVar12 = 0;
  uVar5 = (uint)*(byte *)(unaff_r4 + uVar9 * 0x13c + 0x3b3);
  pbVar10 = (byte *)(uVar9 * 0x13c + 0x3b3 + unaff_r4);
  for (uVar7 = 0; (uVar7 & 0xff) < uVar5; uVar7 = uVar7 + 1) {
    pbVar10 = pbVar10 + 1;
    uVar12 = uVar12 + *pbVar10;
  }
  uVar13 = 0;
  pbVar10 = (byte *)(uVar11 * 0x13c + unaff_r4 + 0x3b3);
  for (uVar7 = 0; (uVar7 & 0xff) < uVar6; uVar7 = uVar7 + 1) {
    pbVar10 = pbVar10 + 1;
    uVar13 = uVar13 + *pbVar10;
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
      if (((uVar5 * 2 - 1 <= uVar12) &&
          ((0x14 < in_stack_00000018 || (-1 < (int)((uint)(in_stack_00000020 < 500.0) << 0x1f)))))
         && (((-1 < (int)((uint)((float)in_stack_00000018 * in_stack_00000020 < 22167.14) << 0x1f)
              || ((-1 < (int)((uint)(in_stack_00000020 + in_stack_00000024 < 1500.0) << 0x1f) ||
                  (fVar16 = (extraout_s11_00 + extraout_s9_00 + extraout_s10_00) * 0.4,
                  fVar14 = *(float *)(unaff_r4 + uVar9 * 4 + 0x24),
                  fVar16 < fVar14 != (NAN(fVar16) || NAN(fVar14)))))) ||
             ((uVar9 == 2 &&
              ((in_stack_00000020 != 500.0 && in_stack_00000020 < 500.0 == NAN(in_stack_00000020) &&
               ((ushort)(*(short *)(unaff_r4 + 0x20) - 0x321U) < 499)))))))) goto LAB_0c6b2226;
    }
    else {
      *(undefined1 *)(unaff_r4 + 5) = 1;
      if (((uVar13 < uVar6 * 2 - 1) ||
          ((in_stack_0000001c < 0x15 && ((int)((uint)(in_stack_00000024 < 500.0) << 0x1f) < 0)))) ||
         (((int)((uint)((float)in_stack_0000001c * in_stack_00000024 < 22167.14) << 0x1f) < 0 &&
          ((((int)((uint)(in_stack_00000024 + in_stack_00000020 < 1500.0) << 0x1f) < 0 &&
            (fVar16 = (extraout_s11 + extraout_s9 + extraout_s10) * 0.4,
            fVar14 = *(float *)(unaff_r4 + uVar11 * 4 + 0x24),
            fVar16 < fVar14 == (NAN(fVar16) || NAN(fVar14)))) &&
           ((uVar11 != 2 ||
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
    if ((uVar9 == *(byte *)(unaff_r4 + 3)) ||
       ((uVar11 != *(byte *)(unaff_r4 + 3) &&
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
  uVar8 = 0;
LAB_0c6b1fa6:
  *(undefined1 *)(unaff_r4 + 2) = uVar8;
  return;
}


