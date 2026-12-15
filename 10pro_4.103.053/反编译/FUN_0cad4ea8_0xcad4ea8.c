// FUN_0cad4ea8 @ 0xcad4ea8  (thumb)

void FUN_0cad4ea8(int param_1,int param_2)

{
  bool bVar1;
  ushort uVar2;
  undefined1 uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  float *pfVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  float fVar14;
  float fVar15;
  int iVar16;
  uint uVar17;
  float fVar18;
  float fVar19;
  uint uVar20;
  float fVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  
  pfVar9 = (float *)(param_1 + 0x2984);
  fVar18 = *(float *)(param_1 + 0x2980) - *pfVar9;
  if ((int)((uint)(fVar18 < 1e-05) << 0x1f) < 0) {
    return;
  }
  uVar11 = *(int *)(param_1 + 0x2930) - (uint)*(ushort *)(param_1 + 0x2988);
  if ((int)uVar11 < 1) {
    if (fVar18 != 0.0 && fVar18 < 0.0 == NAN(fVar18)) {
      fVar14 = *(float *)(param_1 + 0x2a00);
      bVar1 = fVar14 < 1.5 == NAN(fVar14);
      fVar14 = fVar18 / (float)((uint)(fVar14 != 1.5 && bVar1) * (int)fVar14 +
                               (uint)(fVar14 == 1.5 || !bVar1) * 0x3fc00000);
      FUN_0ca9d35c(fVar14);
      FUN_0ca9d35c(fVar18);
      FUN_0c561638(2,0x2ce1953a,0x2ce19758,(int)cRam2ce47c6a,0x2ce1953a);
      iVar12 = (int)((float)(longlong)*(int *)(param_1 + 0x2930) + fVar14);
      *(int *)(param_1 + 0x2934) = (int)((float)(longlong)*(int *)(param_1 + 0x2934) + fVar14);
      uVar2 = *(ushort *)(param_1 + 0x2988);
      *(int *)(param_1 + 0x2930) = iVar12;
      *(short *)(param_1 + 0x2988) = (short)iVar12;
      fVar14 = (float)(longlong)(int)(iVar12 - (uint)uVar2);
      *pfVar9 = *pfVar9 + fVar18;
      uVar11 = (uint)fVar14;
      if (fVar14 != 0.0 && fVar14 < 0.0 == NAN(fVar14)) {
        FUN_0cad39e4(param_1,2,uVar11);
      }
    }
  }
  else {
    if ((fVar18 == 24.999 || fVar18 < 24.999 != NAN(fVar18)) && (param_2 == 0)) {
      return;
    }
    *(short *)(param_1 + 0x2988) = (short)*(int *)(param_1 + 0x2930);
    *pfVar9 = *pfVar9 + fVar18;
  }
  uVar4 = FUN_0cad3924(param_1 + 0x2912);
  iVar12 = (int)cRam2ce47c6a;
  if ((uVar4 == 0) && (uVar4 = FUN_0cad3924(param_1 + 0x2908), uVar4 == 0)) {
    FUN_0c561638(2,0x2ce1953a,0x2ce19771,iVar12,0x2ce1953a);
    uVar4 = 2;
  }
  *(undefined2 *)(param_1 + 0x2912) = 0;
  *(undefined4 *)(param_1 + 0x2914) = 0;
  *(undefined4 *)(param_1 + 0x2918) = 0;
  fVar14 = *(float *)(param_1 + 0x30);
  fVar19 = *(float *)(param_1 + 0x298c);
  *(float *)(param_1 + 0x298c) = fVar14;
  iVar7 = (uint)(0.0 < fVar14) * (int)fVar14 + *(int *)(param_1 + 0x28);
  fVar19 = fVar14 - fVar19;
  uVar22 = FUN_0ca9d35c(fVar14);
  uVar23 = FUN_0ca9d35c(fVar19);
  FUN_0c561638(2,0x2ce1953a,0x2ce1978a,iVar12,0x2ce1953a,*(undefined2 *)(param_1 + 0x292c),uVar4,
               uVar11,uVar23,uVar22);
  fVar21 = *(float *)(param_1 + 0x2944) - *(float *)(param_1 + 0x2a18);
  fVar14 = *(float *)(param_1 + 0x2940) - *(float *)(param_1 + 0x2a1c);
  if (*(short *)(*(int *)(param_1 + 0x2950) + 2) == 0) {
    FUN_0cad39c0();
  }
  fVar15 = fVar19 + (float)(longlong)(int)uVar11;
  *(short *)(param_1 + 0x292c) = *(short *)(param_1 + 0x292c) + 1;
  uVar13 = (uint)((60.0 / fVar19) * (float)(longlong)(int)uVar11);
  piVar6 = *(int **)(*(int *)(param_1 + 0x2950) + 8);
  uVar20 = (uint)((100.0 / fVar18) * fVar19);
  uVar8 = (uint)(0.0 < fVar15) * (int)fVar15 & 0xffff;
  if (fVar18 != 0.0 && fVar18 < 0.0 == NAN(fVar18)) {
    fVar15 = (25.0 / fVar18) * (float)(longlong)(int)uVar8;
    uVar8 = (uint)(0.0 < fVar15) * (int)fVar15 & 0xffff;
  }
  iVar16 = (uint)(0.0 < fVar19) * (int)fVar19;
  piVar6[1] = iVar16;
  *piVar6 = iVar7;
  uVar17 = (uint)(0.0 < fVar18) * (int)fVar18;
  *(char *)(piVar6 + 2) = (char)uVar4;
  *(short *)(piVar6 + 3) = (short)uVar8;
  *(short *)((int)piVar6 + 10) = (short)uVar20;
  uVar5 = uVar17 & 0xffff;
  *(short *)((int)piVar6 + 0xe) = (short)uVar17;
  *(char *)((int)piVar6 + 0x12) = (char)uVar13;
  piVar6[5] = (int)fVar21;
  piVar6[6] = (int)fVar14;
  *(short *)(piVar6 + 4) = (short)uVar11;
  uVar22 = FUN_0ca9d35c(fVar21);
  uVar23 = FUN_0ca9d35c(fVar14);
  uVar13 = uVar13 & 0xff;
  uVar17 = uVar4 & 0xff;
  iVar10 = param_1 + uVar4 * 2;
  FUN_0c561638(2,0x2ce1953a,0x2ce197a9,iVar12,0x2ce1953a,uVar17,uVar11 & 0xffff,uVar8,
               uVar20 & 0xffff,uVar13,uVar23,uVar22,iVar16,iVar7,uVar5);
  *(short *)(iVar10 + 0x2908) = *(short *)(iVar10 + 0x2908) + 1;
  uVar3 = FUN_0cad3b66(param_1 + 0x2908);
  **(undefined1 **)(param_1 + 0x2950) = uVar3;
  *(undefined4 *)(param_1 + 0x2964) = *(undefined4 *)(param_1 + 0x2944);
  *(undefined4 *)(param_1 + 0x2968) = *(undefined4 *)(param_1 + 0x2940);
  *(short *)(param_1 + 0x2958) = *(short *)(param_1 + 0x2958) + 1;
  *(undefined2 *)(param_1 + 0x295a) = *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x2950) + 8) + 10)
  ;
  *(undefined2 *)(param_1 + 0x295c) =
       *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x2950) + 8) + 0xc);
  fVar19 = *(float *)(param_1 + 0x2980);
  fVar14 = fVar19 - *(float *)(param_1 + 0x2a14);
  if ((int)((uint)(fVar14 < fVar18) << 0x1f) < 0) {
    if (fVar14 != 0.0 && fVar14 < 0.0 == NAN(fVar14)) goto LAB_0cad527a;
  }
  else if (fVar18 != 0.0 && fVar18 < 0.0 == NAN(fVar18)) {
    if (-1 < (int)((uint)(fVar14 < fVar18) << 0x1f)) {
      fVar14 = fVar18;
    }
    goto LAB_0cad527a;
  }
  fVar14 = 0.0;
LAB_0cad527a:
  fVar14 = *(float *)(param_1 + 0x2960) + fVar14;
  *(float *)(param_1 + 0x2960) = fVar14;
  *(float *)(param_1 + 0x2a14) = fVar19;
  *(undefined4 *)(param_1 + 0x2a18) = *(undefined4 *)(param_1 + 0x2944);
  *(undefined4 *)(param_1 + 0x2a1c) = *(undefined4 *)(param_1 + 0x2940);
  if (*(int *)(param_1 + 0x40) == 0) {
    return;
  }
  uVar22 = FUN_0ca9d35c(fVar18);
  uVar23 = FUN_0ca9d35c(fVar14);
  uVar24 = FUN_0ca9d35c(fVar19);
  FUN_0c561638(2,0x2ce1953a,0x2ce197f0,iVar12,0x2ce1953a,uVar17,uVar24,uVar11,uVar13,uVar23,uVar22);
  (**(code **)(param_1 + 0x40))(0,param_1 + 0x2958,*(undefined4 *)(param_1 + 0x44));
  if (*(int *)(param_1 + 0x40) == 0) {
    return;
  }
  iVar12 = *(int *)(*(int *)(param_1 + 0x2950) + 4);
  iVar7 = (int)cRam2ce47c6a;
  FUN_0c561638(2,0x2ce1953a,0x2ce19525,iVar7,0x2ce1953a,
               *(undefined2 *)(*(int *)(param_1 + 0x2950) + 2));
  for (; iVar12 != 0; iVar12 = *(int *)(iVar12 + 0x1c)) {
    FUN_0ca9d35c(*(undefined4 *)(iVar12 + 0x14));
    uVar22 = FUN_0ca9d35c(*(undefined4 *)(iVar12 + 0x18));
    FUN_0c561638(2,0x2ce1953a,0x2ce1953d,iVar7,0x2ce1953a,(int)*(short *)(param_1 + 0x2958),
                 *(undefined2 *)(param_1 + 0x292c),*(undefined1 *)(iVar12 + 8),
                 *(undefined2 *)(iVar12 + 0x10),*(undefined2 *)(iVar12 + 0xc),
                 *(undefined2 *)(iVar12 + 10),*(undefined1 *)(iVar12 + 0x12),uVar22);
  }
                    /* WARNING: Could not recover jumptable at 0x0cad3ae0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x40))(1,*(undefined4 *)(param_1 + 0x2950),*(undefined4 *)(param_1 + 0x44))
  ;
  return;
}


