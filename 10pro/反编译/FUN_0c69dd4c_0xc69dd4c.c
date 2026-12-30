// FUN_0c69dd4c @ 0xc69dd4c  (thumb)

void FUN_0c69dd4c(int param_1,int param_2)

{
  bool bVar1;
  ushort uVar2;
  undefined1 uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int unaff_r4;
  float *pfVar9;
  int iVar10;
  uint uVar11;
  float *unaff_r7;
  uint uVar12;
  float fVar13;
  float fVar14;
  int iVar15;
  uint uVar16;
  float fVar17;
  int iVar18;
  float fVar19;
  undefined8 unaff_d8;
  uint uVar20;
  float unaff_s18;
  float fVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined4 uVar25;
  
  fVar17 = (float)((ulonglong)unaff_d8 >> 0x20);
  iVar18 = (int)(float)unaff_d8;
  if (iVar18 != 1) {
    if (iVar18 < 2) {
      if ((*(int *)(param_1 + 0x40) != 0) &&
         (fVar13 = fVar17 - *(float *)(unaff_r4 + 0xa14), fVar13 < 1.0 == NAN(fVar13))) {
        fVar13 = fVar13 + *(float *)(unaff_r4 + 0x960);
        *(float *)(unaff_r4 + 0x960) = fVar13;
        *(undefined4 *)(unaff_r4 + 0x964) = *(undefined4 *)(unaff_r4 + 0x944);
        *(undefined4 *)(unaff_r4 + 0x968) = *(undefined4 *)(param_1 + 0x2940);
        FUN_0c67ddfc(fVar13);
        FUN_0c67ddfc();
        FUN_0c67ddfc(fVar17);
        FUN_0c36f218(2,0x2ccd0686,0x2ccd096f,(int)cRam2cd5489a,0x2ccd0686);
        (**(code **)(param_1 + 0x40))(0,param_1 + 0x2958,*(undefined4 *)(param_1 + 0x44));
        *(float *)(unaff_r4 + 0xa14) = *unaff_r7;
      }
    }
    else {
      iVar15 = (int)cRam2cd5489a;
      uVar22 = FUN_0c67ddfc();
      uVar23 = FUN_0c67ddfc(fVar17);
      uVar25 = (undefined4)((ulonglong)uVar22 >> 0x20);
      iVar7 = iVar18;
      FUN_0c36f218(2,0x2ccd0686,0x2ccd093c,iVar15,0x2ccd0686,iVar18,uVar23,uVar22);
      fVar17 = *(float *)(unaff_r4 + 0x98c);
      fVar13 = *(float *)(param_1 + 0x30);
      iVar10 = 0;
      do {
        fVar21 = *(float *)(unaff_r4 + 0x984);
        *unaff_r7 = fVar21 + unaff_s18;
        fVar19 = *(float *)(param_1 + 0x2a00);
        bVar1 = fVar19 < 1.5 == NAN(fVar19);
        fVar19 = unaff_s18 /
                 (float)((uint)(fVar19 != 1.5 && bVar1) * (int)fVar19 +
                        (uint)(fVar19 == 1.5 || !bVar1) * 0x3fc00000);
        uVar22 = FUN_0c67ddfc(fVar19);
        uVar11 = (uint)*(ushort *)(unaff_r4 + 0x988);
        uVar23 = FUN_0c67ddfc(fVar21);
        FUN_0c36f218(2,0x2ccd0686,0x2ccd0953,iVar15,0x2ccd0686,iVar7,uVar23,uVar11,uVar25,uVar22);
        *(int *)(unaff_r4 + 0x930) = (int)((float)*(ushort *)(unaff_r4 + 0x988) + fVar19);
        *(int *)(unaff_r4 + 0x934) = *(int *)(unaff_r4 + 0x934) + (int)fVar19;
        *(float *)(param_1 + 0x30) =
             *(float *)(unaff_r4 + 0x98c) + (fVar13 - fVar17) / (float)(longlong)iVar18;
        FUN_0c69d8c4(param_1,param_2);
        iVar10 = iVar10 + 1;
      } while (iVar18 != iVar10);
    }
    return;
  }
  pfVar9 = (float *)(param_1 + 0x2984);
  fVar17 = *(float *)(param_1 + 0x2980) - *pfVar9;
  if ((int)((uint)(fVar17 < 1e-05) << 0x1f) < 0) {
    return;
  }
  uVar11 = *(int *)(param_1 + 0x2930) - (uint)*(ushort *)(param_1 + 0x2988);
  if ((int)uVar11 < 1) {
    if (fVar17 != 0.0 && fVar17 < 0.0 == NAN(fVar17)) {
      fVar13 = *(float *)(param_1 + 0x2a00);
      bVar1 = fVar13 < 1.5 == NAN(fVar13);
      fVar13 = fVar17 / (float)((uint)(fVar13 != 1.5 && bVar1) * (int)fVar13 +
                               (uint)(fVar13 == 1.5 || !bVar1) * 0x3fc00000);
      FUN_0c67ddfc(fVar13);
      FUN_0c67ddfc(fVar17);
      FUN_0c36f218(2,0x2ccd0686,0x2ccd087f,(int)cRam2cd5489a,0x2ccd0686);
      iVar18 = (int)((float)(longlong)*(int *)(param_1 + 0x2930) + fVar13);
      *(int *)(param_1 + 0x2934) = (int)((float)(longlong)*(int *)(param_1 + 0x2934) + fVar13);
      uVar2 = *(ushort *)(param_1 + 0x2988);
      *(int *)(param_1 + 0x2930) = iVar18;
      *(short *)(param_1 + 0x2988) = (short)iVar18;
      fVar13 = (float)(longlong)(int)(iVar18 - (uint)uVar2);
      *pfVar9 = *pfVar9 + fVar17;
      uVar11 = (uint)fVar13;
      if (fVar13 != 0.0 && fVar13 < 0.0 == NAN(fVar13)) {
        FUN_0c69c4a4(param_1,2,uVar11);
      }
    }
  }
  else {
    if ((fVar17 == 24.999 || fVar17 < 24.999 != NAN(fVar17)) && (param_2 == 0)) {
      return;
    }
    *(short *)(param_1 + 0x2988) = (short)*(int *)(param_1 + 0x2930);
    *pfVar9 = *pfVar9 + fVar17;
  }
  uVar4 = FUN_0c69c3e4(param_1 + 0x2912);
  iVar18 = (int)cRam2cd5489a;
  if ((uVar4 == 0) && (uVar4 = FUN_0c69c3e4(param_1 + 0x2908), uVar4 == 0)) {
    FUN_0c36f218(2,0x2ccd0686,0x2ccd0898,iVar18,0x2ccd0686);
    uVar4 = 2;
  }
  *(undefined2 *)(param_1 + 0x2912) = 0;
  *(undefined4 *)(param_1 + 0x2914) = 0;
  *(undefined4 *)(param_1 + 0x2918) = 0;
  fVar13 = *(float *)(param_1 + 0x30);
  fVar19 = *(float *)(param_1 + 0x298c);
  *(float *)(param_1 + 0x298c) = fVar13;
  iVar7 = (uint)(0.0 < fVar13) * (int)fVar13 + *(int *)(param_1 + 0x28);
  fVar19 = fVar13 - fVar19;
  uVar22 = FUN_0c67ddfc(fVar13);
  uVar23 = FUN_0c67ddfc(fVar19);
  FUN_0c36f218(2,0x2ccd0686,0x2ccd08b1,iVar18,0x2ccd0686,*(undefined2 *)(param_1 + 0x292c),uVar4,
               uVar11,uVar23,uVar22);
  fVar21 = *(float *)(param_1 + 0x2944) - *(float *)(param_1 + 0x2a18);
  fVar13 = *(float *)(param_1 + 0x2940) - *(float *)(param_1 + 0x2a1c);
  if (*(short *)(*(int *)(param_1 + 0x2950) + 2) == 0) {
    FUN_0c69c480();
  }
  fVar14 = fVar19 + (float)(longlong)(int)uVar11;
  *(short *)(param_1 + 0x292c) = *(short *)(param_1 + 0x292c) + 1;
  uVar12 = (uint)((60.0 / fVar19) * (float)(longlong)(int)uVar11);
  piVar6 = *(int **)(*(int *)(param_1 + 0x2950) + 8);
  uVar20 = (uint)((100.0 / fVar17) * fVar19);
  uVar8 = (uint)(0.0 < fVar14) * (int)fVar14 & 0xffff;
  if (fVar17 != 0.0 && fVar17 < 0.0 == NAN(fVar17)) {
    fVar14 = (25.0 / fVar17) * (float)(longlong)(int)uVar8;
    uVar8 = (uint)(0.0 < fVar14) * (int)fVar14 & 0xffff;
  }
  iVar15 = (uint)(0.0 < fVar19) * (int)fVar19;
  piVar6[1] = iVar15;
  *piVar6 = iVar7;
  uVar16 = (uint)(0.0 < fVar17) * (int)fVar17;
  *(char *)(piVar6 + 2) = (char)uVar4;
  *(short *)(piVar6 + 3) = (short)uVar8;
  *(short *)((int)piVar6 + 10) = (short)uVar20;
  uVar5 = uVar16 & 0xffff;
  *(short *)((int)piVar6 + 0xe) = (short)uVar16;
  *(char *)((int)piVar6 + 0x12) = (char)uVar12;
  piVar6[5] = (int)fVar21;
  piVar6[6] = (int)fVar13;
  *(short *)(piVar6 + 4) = (short)uVar11;
  uVar22 = FUN_0c67ddfc(fVar21);
  uVar23 = FUN_0c67ddfc(fVar13);
  uVar12 = uVar12 & 0xff;
  uVar16 = uVar4 & 0xff;
  iVar10 = param_1 + uVar4 * 2;
  FUN_0c36f218(2,0x2ccd0686,0x2ccd08d0,iVar18,0x2ccd0686,uVar16,uVar11 & 0xffff,uVar8,
               uVar20 & 0xffff,uVar12,uVar23,uVar22,iVar15,iVar7,uVar5);
  *(short *)(iVar10 + 0x2908) = *(short *)(iVar10 + 0x2908) + 1;
  uVar3 = FUN_0c69c626(param_1 + 0x2908);
  **(undefined1 **)(param_1 + 0x2950) = uVar3;
  *(undefined4 *)(param_1 + 0x2964) = *(undefined4 *)(param_1 + 0x2944);
  *(undefined4 *)(param_1 + 0x2968) = *(undefined4 *)(param_1 + 0x2940);
  *(short *)(param_1 + 0x2958) = *(short *)(param_1 + 0x2958) + 1;
  *(undefined2 *)(param_1 + 0x295a) = *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x2950) + 8) + 10)
  ;
  *(undefined2 *)(param_1 + 0x295c) =
       *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x2950) + 8) + 0xc);
  fVar19 = *(float *)(param_1 + 0x2980);
  fVar13 = fVar19 - *(float *)(param_1 + 0x2a14);
  if ((int)((uint)(fVar13 < fVar17) << 0x1f) < 0) {
    if (fVar13 != 0.0 && fVar13 < 0.0 == NAN(fVar13)) goto LAB_0c69dc96;
  }
  else if (fVar17 != 0.0 && fVar17 < 0.0 == NAN(fVar17)) {
    if (-1 < (int)((uint)(fVar13 < fVar17) << 0x1f)) {
      fVar13 = fVar17;
    }
    goto LAB_0c69dc96;
  }
  fVar13 = 0.0;
LAB_0c69dc96:
  fVar13 = *(float *)(param_1 + 0x2960) + fVar13;
  *(float *)(param_1 + 0x2960) = fVar13;
  *(float *)(param_1 + 0x2a14) = fVar19;
  *(undefined4 *)(param_1 + 0x2a18) = *(undefined4 *)(param_1 + 0x2944);
  *(undefined4 *)(param_1 + 0x2a1c) = *(undefined4 *)(param_1 + 0x2940);
  if (*(int *)(param_1 + 0x40) == 0) {
    return;
  }
  uVar22 = FUN_0c67ddfc(fVar17);
  uVar23 = FUN_0c67ddfc(fVar13);
  uVar24 = FUN_0c67ddfc(fVar19);
  FUN_0c36f218(2,0x2ccd0686,0x2ccd0917,iVar18,0x2ccd0686,uVar16,uVar24,uVar11,uVar12,uVar23,uVar22);
  (**(code **)(param_1 + 0x40))(0,param_1 + 0x2958,*(undefined4 *)(param_1 + 0x44));
  if (*(int *)(param_1 + 0x40) == 0) {
    return;
  }
  iVar18 = *(int *)(*(int *)(param_1 + 0x2950) + 4);
  iVar7 = (int)cRam2cd5489a;
  FUN_0c36f218(2,0x2ccd0686,0x2ccd0671,iVar7,0x2ccd0686,
               *(undefined2 *)(*(int *)(param_1 + 0x2950) + 2));
  for (; iVar18 != 0; iVar18 = *(int *)(iVar18 + 0x1c)) {
    FUN_0c67ddfc(*(undefined4 *)(iVar18 + 0x14));
    FUN_0c67ddfc(*(undefined4 *)(iVar18 + 0x18));
    FUN_0c36f218(2,0x2ccd0686,0x2ccd0689,iVar7,0x2ccd0686,(int)*(short *)(param_1 + 0x2958),
                 *(undefined2 *)(param_1 + 0x292c),*(undefined1 *)(iVar18 + 8),
                 *(undefined2 *)(iVar18 + 0x10),*(undefined2 *)(iVar18 + 0xc),
                 *(undefined2 *)(iVar18 + 10));
  }
                    /* WARNING: Could not recover jumptable at 0x0c69c5a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x40))(1,*(undefined4 *)(param_1 + 0x2950),*(undefined4 *)(param_1 + 0x44))
  ;
  return;
}


