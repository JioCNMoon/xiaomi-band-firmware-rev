// FUN_0c681d98 @ 0xc681d98  (thumb)

void FUN_0c681d98(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  ulonglong uVar10;
  float fVar12;
  float fVar13;
  float fVar14;
  float fStack_15c;
  float fStack_158;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  float fStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined1 auStack_114 [36];
  undefined1 auStack_f0 [28];
  undefined2 uStack_d4;
  undefined1 uStack_d2;
  undefined4 uStack_d0;
  float fStack_cc;
  float fStack_c8;
  int iStack_c4;
  int iStack_c0;
  undefined2 uStack_bc;
  byte bStack_b3;
  undefined1 auStack_b0 [28];
  undefined4 uStack_94;
  float fVar11;
  
  pcVar6 = *(char **)(param_1 + 0x38);
  if (pcVar6 == (char *)0x0) {
    func_0x0c596c78(2,0x2cc60120,0x2b8,0x2cdcd978,0x2cc60178);
  }
  else {
    fVar13 = (float)(longlong)
                    (*(int *)(param_1 + 0x1c) +
                    ((*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x1c)) + 1) / 2);
    uVar5 = *pcVar6 * 0xe10;
    iVar1 = (int)uVar5 >> 0x1f;
    uVar2 = 0x15180;
    fVar12 = (float)(longlong)
                    (*(int *)(param_1 + 0x20) +
                    ((*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x20)) + 1) / 2);
    FUN_0ca9dcb8(uVar5 + *(uint *)(pcVar6 + 0x10),
                 *(int *)(pcVar6 + 0x14) + iVar1 + (uint)CARRY4(uVar5,*(uint *)(pcVar6 + 0x10)),
                 0x15180,0);
    uVar3 = 0x15180;
    FUN_0ca9dcb8(uVar5 + *(uint *)(pcVar6 + 0x18),
                 iVar1 + *(int *)(pcVar6 + 0x1c) + (uint)CARRY4(uVar5,*(uint *)(pcVar6 + 0x18)),
                 0x15180,0);
    uVar4 = 0x15180;
    FUN_0ca9dcb8(uVar5 + *(uint *)(pcVar6 + 8),
                 iVar1 + *(int *)(pcVar6 + 0xc) + (uint)CARRY4(uVar5,*(uint *)(pcVar6 + 8)),0x15180,
                 0);
    fVar11 = ((float)uVar4 * 360.0) / 86400.0 + 270.0;
    uVar10 = CONCAT44(fVar11,uVar2);
    if ((int)((uint)(fVar11 < 0.0) << 0x1f) < 0) {
      uVar10 = CONCAT44(fVar11 + 360.0,uVar2);
    }
    else if (fVar11 != 360.0 && fVar11 < 360.0 == NAN(fVar11)) {
      uVar10 = CONCAT44(fVar11 - 360.0,uVar2);
    }
    fVar11 = (float)(uVar10 >> 0x20);
    fVar9 = ((float)(uVar10 & 0xffffffff) * 360.0) / 86400.0 + 270.0;
    if ((int)((uint)(fVar9 < 0.0) << 0x1f) < 0) {
      fVar9 = fVar9 + 360.0;
    }
    else if (fVar9 != 360.0 && fVar9 < 360.0 == NAN(fVar9)) {
      fVar9 = fVar9 - 360.0;
    }
    fVar14 = ((float)uVar3 * 360.0) / 86400.0 + 270.0;
    if ((int)((uint)(fVar14 < 0.0) << 0x1f) < 0) {
      fVar14 = fVar14 + 360.0;
    }
    else if (fVar14 != 360.0 && fVar14 < 360.0 == NAN(fVar14)) {
      fVar14 = fVar14 - 360.0;
    }
    fVar8 = fVar9;
    if (fVar9 == fVar11 || fVar9 < fVar11 != (NAN(fVar9) || NAN(fVar11))) {
      fVar8 = fVar9 + 360.0;
    }
    if ((int)((uint)(fVar8 - fVar11 < 12.0) << 0x1f) < 0) {
      fVar8 = 12.0 - (fVar8 - fVar11);
      fVar11 = fVar11 + -fVar8 * 0.5;
      fVar9 = fVar9 + fVar8 * 0.5;
      if ((int)((uint)(fVar11 < 0.0) << 0x1f) < 0) {
        fVar11 = fVar11 + 360.0;
      }
      else if (fVar11 != 360.0 && fVar11 < 360.0 == NAN(fVar11)) {
        fVar11 = fVar11 - 360.0;
      }
      if ((int)((uint)(fVar9 < 0.0) << 0x1f) < 0) {
        fVar9 = fVar9 + 360.0;
      }
      else if (fVar9 != 360.0 && fVar9 < 360.0 == NAN(fVar9)) {
        fVar9 = fVar9 - 360.0;
      }
    }
    func_0x0c596e18(auStack_114,0,0x24);
    fStack_15c = 191.0;
    fStack_158 = 0.0;
    fStack_154 = 191.0;
    fStack_150 = 0.0;
    fStack_14c = 191.0;
    fStack_148 = 0.0;
    func_0x0c597200(auStack_114);
    func_0x0c596160(fVar11,auStack_114);
    uVar7 = func_0x0c597268(auStack_114,&fStack_15c);
    fStack_158 = (float)((ulonglong)uVar7 >> 0x20) + fVar12;
    fStack_15c = (float)uVar7 + fVar13;
    func_0x0c597200(auStack_114);
    func_0x0c596160(fVar9,auStack_114);
    uVar7 = func_0x0c597268(auStack_114,&fStack_154);
    fStack_150 = (float)((ulonglong)uVar7 >> 0x20) + fVar12;
    fStack_154 = (float)uVar7 + fVar13;
    func_0x0c597200(auStack_114);
    func_0x0c596160(fVar14,auStack_114);
    uVar7 = func_0x0c597268(auStack_114,&fStack_14c);
    fStack_14c = (float)uVar7 + fVar13;
    fStack_148 = (float)((ulonglong)uVar7 >> 0x20) + fVar12;
    uStack_144 = uRam2cdcd968;
    uStack_140 = uRam2cdcd96c;
    uStack_13c = uRam2cdcd970;
    uStack_138 = uRam2cdcd974;
    uStack_134 = uRam2cdcd968;
    uStack_130 = uRam2cdcd96c;
    uStack_12c = uRam2cdcd970;
    uStack_128 = uRam2cdcd974;
    uStack_124 = uRam2cdcd968;
    uStack_120 = uRam2cdcd96c;
    uStack_11c = uRam2cdcd970;
    uStack_118 = uRam2cdcd974;
    func_0x0c596350(&uStack_144,(int)fStack_15c,(int)fStack_158);
    func_0x0c596350(&uStack_134,(int)fStack_154,(int)fStack_150);
    func_0x0c596350(&uStack_124,(int)fStack_14c,(int)fStack_148);
    func_0x0c595bc0(auStack_b0);
    func_0x0c5968b0(auStack_f0);
    iStack_c4 = (int)fVar13;
    iStack_c0 = (int)fVar12;
    uStack_bc = 0xd1;
    bStack_b3 = bStack_b3 | 1;
    uStack_94 = 0x2cc60190;
    uStack_d0 = 0x24;
    fStack_c8 = fVar14;
    func_0x0c596a08(param_2,auStack_b0,param_1 + 0x1c);
    uStack_d4 = 0x2dc3;
    uStack_d2 = 0x3c;
    fStack_cc = fVar11;
    func_0x0c597178(param_2,auStack_f0);
    uStack_94 = 0x2cc601bc;
    func_0x0c596a08(param_2,auStack_b0,&uStack_144);
    uStack_d2 = 0x8f;
    uStack_d4 = 0x80ff;
    fStack_cc = fVar9;
    func_0x0c597178(param_2,auStack_f0);
    uStack_94 = 0x2cc601ec;
    func_0x0c596a08(param_2,auStack_b0,&uStack_134);
    uStack_94 = 0x2cc60224;
    func_0x0c596a08(param_2,auStack_b0,&uStack_124);
  }
  return;
}


