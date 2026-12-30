// FUN_0c69dd24 @ 0xc69dd24  (thumb)

void FUN_0c69dd24(int param_1,int param_2)

{
  bool bVar1;
  ushort uVar2;
  undefined1 uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  float *pfVar11;
  uint uVar12;
  float fVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  float fVar17;
  float fVar18;
  uint uVar19;
  float fVar20;
  float fVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined4 uVar25;
  
  pfVar11 = (float *)(param_1 + 0x2980);
  fVar18 = *pfVar11;
  iVar16 = (int)((fVar18 - *(float *)(param_1 + 0x2984)) / 25.0);
  fVar20 = *(float *)(param_1 + 0x2a14);
  if (iVar16 != 1) {
    if (iVar16 < 2) {
      if ((*(int *)(param_1 + 0x40) != 0) && (fVar17 = fVar18 - fVar20, fVar17 < 1.0 == NAN(fVar17))
         ) {
        fVar17 = fVar17 + *(float *)(param_1 + 0x2960);
        *(float *)(param_1 + 0x2960) = fVar17;
        *(undefined4 *)(param_1 + 0x2964) = *(undefined4 *)(param_1 + 0x2944);
        *(undefined4 *)(param_1 + 0x2968) = *(undefined4 *)(param_1 + 0x2940);
        FUN_0c67ddfc(fVar17);
        FUN_0c67ddfc(fVar20);
        FUN_0c67ddfc(fVar18);
        FUN_0c36f218(2,0x2ccd0686,0x2ccd096f,(int)cRam2cd5489a,0x2ccd0686);
        (**(code **)(param_1 + 0x40))(0,param_1 + 0x2958,*(undefined4 *)(param_1 + 0x44));
        *(float *)(param_1 + 0x2a14) = *pfVar11;
      }
    }
    else {
      iVar14 = (int)cRam2cd5489a;
      uVar22 = FUN_0c67ddfc(*(float *)(param_1 + 0x2984));
      uVar23 = FUN_0c67ddfc(fVar18);
      uVar25 = (undefined4)((ulonglong)uVar22 >> 0x20);
      iVar7 = iVar16;
      FUN_0c36f218(2,0x2ccd0686,0x2ccd093c,iVar14,0x2ccd0686,iVar16,uVar23,uVar22);
      fVar18 = *(float *)(param_1 + 0x298c);
      fVar20 = *(float *)(param_1 + 0x30);
      iVar9 = 0;
      do {
        fVar21 = *(float *)(param_1 + 0x2984);
        *pfVar11 = fVar21 + 25.0;
        fVar17 = *(float *)(param_1 + 0x2a00);
        bVar1 = fVar17 < 1.5 == NAN(fVar17);
        fVar17 = 25.0 / (float)((uint)(fVar17 != 1.5 && bVar1) * (int)fVar17 +
                               (uint)(fVar17 == 1.5 || !bVar1) * 0x3fc00000);
        uVar22 = FUN_0c67ddfc(fVar17);
        uVar10 = (uint)*(ushort *)(param_1 + 0x2988);
        uVar23 = FUN_0c67ddfc(fVar21);
        FUN_0c36f218(2,0x2ccd0686,0x2ccd0953,iVar14,0x2ccd0686,iVar7,uVar23,uVar10,uVar25,uVar22);
        *(int *)(param_1 + 0x2930) = (int)((float)*(ushort *)(param_1 + 0x2988) + fVar17);
        *(int *)(param_1 + 0x2934) = *(int *)(param_1 + 0x2934) + (int)fVar17;
        *(float *)(param_1 + 0x30) =
             *(float *)(param_1 + 0x298c) + (fVar20 - fVar18) / (float)(longlong)iVar16;
        FUN_0c69d8c4(param_1,param_2);
        iVar9 = iVar9 + 1;
      } while (iVar16 != iVar9);
    }
    return;
  }
  pfVar11 = (float *)(param_1 + 0x2984);
  fVar18 = *(float *)(param_1 + 0x2980) - *pfVar11;
  if ((int)((uint)(fVar18 < 1e-05) << 0x1f) < 0) {
    return;
  }
  uVar10 = *(int *)(param_1 + 0x2930) - (uint)*(ushort *)(param_1 + 0x2988);
  if ((int)uVar10 < 1) {
    if (fVar18 != 0.0 && fVar18 < 0.0 == NAN(fVar18)) {
      fVar20 = *(float *)(param_1 + 0x2a00);
      bVar1 = fVar20 < 1.5 == NAN(fVar20);
      fVar20 = fVar18 / (float)((uint)(fVar20 != 1.5 && bVar1) * (int)fVar20 +
                               (uint)(fVar20 == 1.5 || !bVar1) * 0x3fc00000);
      FUN_0c67ddfc(fVar20);
      FUN_0c67ddfc(fVar18);
      FUN_0c36f218(2,0x2ccd0686,0x2ccd087f,(int)cRam2cd5489a,0x2ccd0686);
      iVar16 = (int)((float)(longlong)*(int *)(param_1 + 0x2930) + fVar20);
      *(int *)(param_1 + 0x2934) = (int)((float)(longlong)*(int *)(param_1 + 0x2934) + fVar20);
      uVar2 = *(ushort *)(param_1 + 0x2988);
      *(int *)(param_1 + 0x2930) = iVar16;
      *(short *)(param_1 + 0x2988) = (short)iVar16;
      fVar20 = (float)(longlong)(int)(iVar16 - (uint)uVar2);
      *pfVar11 = *pfVar11 + fVar18;
      uVar10 = (uint)fVar20;
      if (fVar20 != 0.0 && fVar20 < 0.0 == NAN(fVar20)) {
        FUN_0c69c4a4(param_1,2,uVar10);
      }
    }
  }
  else {
    if ((fVar18 == 24.999 || fVar18 < 24.999 != NAN(fVar18)) && (param_2 == 0)) {
      return;
    }
    *(short *)(param_1 + 0x2988) = (short)*(int *)(param_1 + 0x2930);
    *pfVar11 = *pfVar11 + fVar18;
  }
  uVar4 = FUN_0c69c3e4(param_1 + 0x2912);
  iVar16 = (int)cRam2cd5489a;
  if ((uVar4 == 0) && (uVar4 = FUN_0c69c3e4(param_1 + 0x2908), uVar4 == 0)) {
    FUN_0c36f218(2,0x2ccd0686,0x2ccd0898,iVar16,0x2ccd0686);
    uVar4 = 2;
  }
  *(undefined2 *)(param_1 + 0x2912) = 0;
  *(undefined4 *)(param_1 + 0x2914) = 0;
  *(undefined4 *)(param_1 + 0x2918) = 0;
  fVar20 = *(float *)(param_1 + 0x30);
  fVar17 = *(float *)(param_1 + 0x298c);
  *(float *)(param_1 + 0x298c) = fVar20;
  iVar7 = (uint)(0.0 < fVar20) * (int)fVar20 + *(int *)(param_1 + 0x28);
  fVar17 = fVar20 - fVar17;
  uVar22 = FUN_0c67ddfc(fVar20);
  uVar23 = FUN_0c67ddfc(fVar17);
  FUN_0c36f218(2,0x2ccd0686,0x2ccd08b1,iVar16,0x2ccd0686,*(undefined2 *)(param_1 + 0x292c),uVar4,
               uVar10,uVar23,uVar22);
  fVar21 = *(float *)(param_1 + 0x2944) - *(float *)(param_1 + 0x2a18);
  fVar20 = *(float *)(param_1 + 0x2940) - *(float *)(param_1 + 0x2a1c);
  if (*(short *)(*(int *)(param_1 + 0x2950) + 2) == 0) {
    FUN_0c69c480();
  }
  fVar13 = fVar17 + (float)(longlong)(int)uVar10;
  *(short *)(param_1 + 0x292c) = *(short *)(param_1 + 0x292c) + 1;
  uVar12 = (uint)((60.0 / fVar17) * (float)(longlong)(int)uVar10);
  piVar6 = *(int **)(*(int *)(param_1 + 0x2950) + 8);
  uVar19 = (uint)((100.0 / fVar18) * fVar17);
  uVar8 = (uint)(0.0 < fVar13) * (int)fVar13 & 0xffff;
  if (fVar18 != 0.0 && fVar18 < 0.0 == NAN(fVar18)) {
    fVar13 = (25.0 / fVar18) * (float)(longlong)(int)uVar8;
    uVar8 = (uint)(0.0 < fVar13) * (int)fVar13 & 0xffff;
  }
  iVar14 = (uint)(0.0 < fVar17) * (int)fVar17;
  piVar6[1] = iVar14;
  *piVar6 = iVar7;
  uVar15 = (uint)(0.0 < fVar18) * (int)fVar18;
  *(char *)(piVar6 + 2) = (char)uVar4;
  *(short *)(piVar6 + 3) = (short)uVar8;
  *(short *)((int)piVar6 + 10) = (short)uVar19;
  uVar5 = uVar15 & 0xffff;
  *(short *)((int)piVar6 + 0xe) = (short)uVar15;
  *(char *)((int)piVar6 + 0x12) = (char)uVar12;
  piVar6[5] = (int)fVar21;
  piVar6[6] = (int)fVar20;
  *(short *)(piVar6 + 4) = (short)uVar10;
  uVar22 = FUN_0c67ddfc(fVar21);
  uVar23 = FUN_0c67ddfc(fVar20);
  uVar12 = uVar12 & 0xff;
  uVar15 = uVar4 & 0xff;
  iVar9 = param_1 + uVar4 * 2;
  FUN_0c36f218(2,0x2ccd0686,0x2ccd08d0,iVar16,0x2ccd0686,uVar15,uVar10 & 0xffff,uVar8,
               uVar19 & 0xffff,uVar12,uVar23,uVar22,iVar14,iVar7,uVar5);
  *(short *)(iVar9 + 0x2908) = *(short *)(iVar9 + 0x2908) + 1;
  uVar3 = FUN_0c69c626(param_1 + 0x2908);
  **(undefined1 **)(param_1 + 0x2950) = uVar3;
  *(undefined4 *)(param_1 + 0x2964) = *(undefined4 *)(param_1 + 0x2944);
  *(undefined4 *)(param_1 + 0x2968) = *(undefined4 *)(param_1 + 0x2940);
  *(short *)(param_1 + 0x2958) = *(short *)(param_1 + 0x2958) + 1;
  *(undefined2 *)(param_1 + 0x295a) = *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x2950) + 8) + 10)
  ;
  *(undefined2 *)(param_1 + 0x295c) =
       *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x2950) + 8) + 0xc);
  fVar17 = *(float *)(param_1 + 0x2980);
  fVar20 = fVar17 - *(float *)(param_1 + 0x2a14);
  if ((int)((uint)(fVar20 < fVar18) << 0x1f) < 0) {
    if (fVar20 != 0.0 && fVar20 < 0.0 == NAN(fVar20)) goto LAB_0c69dc96;
  }
  else if (fVar18 != 0.0 && fVar18 < 0.0 == NAN(fVar18)) {
    if (-1 < (int)((uint)(fVar20 < fVar18) << 0x1f)) {
      fVar20 = fVar18;
    }
    goto LAB_0c69dc96;
  }
  fVar20 = 0.0;
LAB_0c69dc96:
  fVar20 = *(float *)(param_1 + 0x2960) + fVar20;
  *(float *)(param_1 + 0x2960) = fVar20;
  *(float *)(param_1 + 0x2a14) = fVar17;
  *(undefined4 *)(param_1 + 0x2a18) = *(undefined4 *)(param_1 + 0x2944);
  *(undefined4 *)(param_1 + 0x2a1c) = *(undefined4 *)(param_1 + 0x2940);
  if (*(int *)(param_1 + 0x40) == 0) {
    return;
  }
  uVar22 = FUN_0c67ddfc(fVar18);
  uVar23 = FUN_0c67ddfc(fVar20);
  uVar24 = FUN_0c67ddfc(fVar17);
  FUN_0c36f218(2,0x2ccd0686,0x2ccd0917,iVar16,0x2ccd0686,uVar15,uVar24,uVar10,uVar12,uVar23,uVar22);
  (**(code **)(param_1 + 0x40))(0,param_1 + 0x2958,*(undefined4 *)(param_1 + 0x44));
  if (*(int *)(param_1 + 0x40) == 0) {
    return;
  }
  iVar16 = *(int *)(*(int *)(param_1 + 0x2950) + 4);
  iVar7 = (int)cRam2cd5489a;
  FUN_0c36f218(2,0x2ccd0686,0x2ccd0671,iVar7,0x2ccd0686,
               *(undefined2 *)(*(int *)(param_1 + 0x2950) + 2));
  for (; iVar16 != 0; iVar16 = *(int *)(iVar16 + 0x1c)) {
    FUN_0c67ddfc(*(undefined4 *)(iVar16 + 0x14));
    uVar22 = FUN_0c67ddfc(*(undefined4 *)(iVar16 + 0x18));
    FUN_0c36f218(2,0x2ccd0686,0x2ccd0689,iVar7,0x2ccd0686,(int)*(short *)(param_1 + 0x2958),
                 *(undefined2 *)(param_1 + 0x292c),*(undefined1 *)(iVar16 + 8),
                 *(undefined2 *)(iVar16 + 0x10),*(undefined2 *)(iVar16 + 0xc),
                 *(undefined2 *)(iVar16 + 10),*(undefined1 *)(iVar16 + 0x12),uVar22);
  }
                    /* WARNING: Could not recover jumptable at 0x0c69c5a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x40))(1,*(undefined4 *)(param_1 + 0x2950),*(undefined4 *)(param_1 + 0x44))
  ;
  return;
}


