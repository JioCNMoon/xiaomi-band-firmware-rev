// FUN_0cad3ba4 @ 0xcad3ba4  (thumb)

void FUN_0cad3ba4(int param_1,undefined4 *param_2)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  float extraout_s8;
  float extraout_s9;
  float extraout_s10;
  float fVar10;
  float extraout_s12;
  float fVar11;
  undefined4 extraout_s12_00;
  float fVar12;
  float extraout_s13;
  float extraout_s14;
  float fVar13;
  float extraout_s14_00;
  float extraout_s15;
  float fVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined1 uStack_2c;
  
  if (param_1 != 0) {
    bVar1 = *(byte *)(param_1 + 5);
    uVar9 = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x2970) = *(undefined4 *)(param_1 + 0x30);
    *(undefined2 *)(param_1 + 0x2912) = 0;
    iVar3 = FUN_0cad3b48(param_1 + 0x2912);
    iVar4 = *(int *)(param_1 + 0x2974);
    *(undefined4 *)(param_1 + 0x2914) = 0;
    *(undefined4 *)(param_1 + 0x2918) = 0;
    *(int *)(param_1 + 0x2974) = *(int *)(param_1 + 0x2930);
    fVar13 = extraout_s15 - extraout_s14;
    fVar12 = *(float *)(param_1 + 0x34);
    iVar6 = (uint)(fVar12 < fVar13) << 0x1f;
    uVar5 = *(int *)(param_1 + 0x2930) - iVar4;
    fVar11 = extraout_s12;
    if (iVar6 < 0) {
      fVar11 = fVar13 - fVar12;
    }
    if (-1 < iVar6) {
      fVar11 = fVar13;
    }
    fVar10 = (float)(longlong)(int)uVar5;
    fVar14 = fVar10;
    if ((*(float *)(param_1 + 0x38) != 0.0) && (*(float *)(param_1 + 0x3c) != 0.0)) {
      fVar11 = fVar11 * 0.1 + *(float *)(param_1 + 0x38) * 0.9;
      fVar14 = fVar10 * 0.1 + *(float *)(param_1 + 0x3c) * 0.9;
    }
    *(float *)(param_1 + 0x38) = fVar11;
    *(float *)(param_1 + 0x3c) = fVar14;
    if ((((int)uVar5 < 5) && (fVar14 != 0.0 && fVar14 < 0.0 == NAN(fVar14))) &&
       ((int)((uint)(fVar12 < fVar13) << 0x1f) < 0)) {
      fVar11 = ((fVar13 - fVar12) * fVar14) / fVar11;
      if (fVar11 == fVar10 || fVar11 < fVar10 != (NAN(fVar11) || NAN(fVar10))) {
        uVar5 = (uint)fVar10;
      }
      else {
        uVar5 = (uint)fVar11;
      }
    }
    fVar12 = *(float *)(param_1 + 0x297c);
    *(float *)(param_1 + 0x297c) = *(float *)(param_1 + 0x2944);
    *(undefined4 *)(param_1 + 0x2978) = *(undefined4 *)(param_1 + 0x2940);
    iVar6 = param_1 + iVar3 * 2;
    *(short *)(iVar6 + 0x2908) = *(short *)(iVar6 + 0x2908) + 1;
    uVar2 = FUN_0cad3b66(param_1 + 0x2908);
    iVar6 = (uint)(0.0 < extraout_s14_00) * (int)extraout_s14_00;
    **(undefined1 **)(param_1 + 0x2950) = uVar2;
    param_2[1] = iVar6;
    uVar15 = (uint)(0.0 < extraout_s13) * (int)extraout_s13;
    uVar16 = (uint)(0.0 < extraout_s10 + extraout_s14_00) * (int)(extraout_s10 + extraout_s14_00);
    *(char *)(param_2 + 2) = (char)iVar3;
    fVar11 = extraout_s10 * extraout_s8 + 0.5;
    uVar17 = (uint)(0.0 < fVar11) * (int)fVar11;
    fVar12 = extraout_s9 - fVar12;
    *param_2 = uVar9;
    param_2[6] = extraout_s12_00;
    param_2[5] = fVar12;
    uStack_2c = (undefined1)uVar17;
    *(ushort *)((int)param_2 + 0xe) = (ushort)bVar1;
    *(short *)((int)param_2 + 10) = (short)uVar15;
    *(short *)(param_2 + 3) = (short)uVar16;
    *(short *)(param_2 + 4) = (short)uVar5;
    *(undefined1 *)((int)param_2 + 0x12) = uStack_2c;
    uVar7 = (uint)*(ushort *)(*(int *)(param_1 + 0x2a24) + 6);
    uVar8 = (uint)*(ushort *)(param_1 + 0x292c);
    uVar18 = FUN_0ca9d35c(extraout_s12_00);
    uVar19 = FUN_0ca9d35c(fVar12);
    FUN_0c561638(2,0x2ce1953a,0x2ce19582,(int)cRam2ce47c6a,0x2ce1953a,uVar15 & 0xffff,
                 uVar16 & 0xffff,uVar5 & 0xffff,uVar17 & 0xff,iVar6,uVar19,uVar18,uVar8,uVar7);
  }
  return;
}


