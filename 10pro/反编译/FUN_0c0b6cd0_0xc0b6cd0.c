// FUN_0c0b6cd0 @ 0xc0b6cd0  (thumb)

void FUN_0c0b6cd0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  float fVar18;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  int iStack_14c;
  int iStack_148;
  int iStack_144;
  int iStack_140;
  undefined1 auStack_13c [8];
  int iStack_134;
  uint uStack_130;
  int iStack_12c;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  undefined2 uStack_110;
  undefined1 uStack_10e;
  int iStack_10c;
  byte bStack_ff;
  int aiStack_fc [2];
  int iStack_f4;
  uint uStack_f0;
  int iStack_ec;
  undefined2 uStack_db;
  undefined1 uStack_d9;
  
  puVar9 = (undefined4 *)(param_2 + 0x18);
  iVar1 = FUN_0c0a7814(&uStack_16c,param_1 + 0x1c,puVar9);
  if (iVar1 != 0) {
    uStack_15c = *puVar9;
    uStack_158 = *(undefined4 *)(param_2 + 0x1c);
    uStack_154 = *(undefined4 *)(param_2 + 0x20);
    uStack_150 = *(undefined4 *)(param_2 + 0x24);
    *puVar9 = uStack_16c;
    *(undefined4 *)(param_2 + 0x1c) = uStack_168;
    *(undefined4 *)(param_2 + 0x20) = uStack_164;
    *(undefined4 *)(param_2 + 0x24) = uStack_160;
    iVar1 = func_0x0c0c7f18(param_1,0,0x30);
    aiStack_fc[0] = iVar1;
    iVar2 = func_0x0c0c7f18(param_1,0,0x12);
    aiStack_fc[0] = iVar2;
    iVar3 = func_0x0c0c7f18(param_1,0,0x10);
    aiStack_fc[0] = iVar3;
    iVar4 = FUN_0c077ba8(param_1);
    uVar7 = (uint)(*(int *)(param_1 + 0xbc) * iVar4) >> 8;
    iVar4 = FUN_0c077c28(param_1);
    iVar10 = *(int *)(param_1 + 0x1c);
    uVar8 = (uint)(*(int *)(param_1 + 0xc0) * iVar4) >> 8;
    iVar4 = FUN_0c07aa8c(param_1);
    iVar11 = *(int *)(param_1 + 0x20);
    iVar4 = (iVar2 + iVar10 + iVar1) - iVar4;
    iVar2 = FUN_0c07a150(param_1);
    iVar2 = (iVar3 + iVar11 + iVar1) - iVar2;
    FUN_0c0815f4(auStack_13c);
    iStack_12c = param_2;
    FUN_0c076fd4(param_1,0x50000,auStack_13c);
    FUN_0c081764(aiStack_fc);
    iStack_ec = param_2;
    FUN_0c07685c(param_1,0x20000,aiStack_fc);
    iStack_14c = func_0x0c0c7f18(param_1,0x20000,1);
    iVar10 = iStack_14c / 2;
    iStack_14c = func_0x0c0c7f18(param_1,0x20000,2);
    iVar3 = iStack_14c / 2;
    iVar1 = iVar10;
    if (iVar3 <= iVar10) {
      iVar1 = iVar3;
    }
    if (iStack_10c / 2 < iVar1) {
      bStack_ff = bStack_ff | 0x10;
    }
    if (iStack_10c == 1) {
      bStack_ff = bStack_ff | 0x10;
    }
    iVar1 = param_1 + 0x34;
    piVar5 = (int *)FUN_0c0a9e28(iVar1);
    if (piVar5 != (int *)0x0) {
      if (iVar10 == 0) {
        do {
          uVar15 = *(byte *)(piVar5 + 4) & 1;
          if ((*(byte *)(piVar5 + 4) & 1) == 0) {
            uStack_110 = (undefined2)piVar5[2];
            uStack_10e = (undefined1)((uint)piVar5[2] >> 0x10);
            uStack_d9 = *(undefined1 *)((int)piVar5 + 10);
            uStack_db = (undefined2)piVar5[2];
            uVar17 = uVar15;
            if (-1 < (int)((uint)*(byte *)(param_1 + 0xc4) << 0x1c)) {
              uVar15 = piVar5[3] << 2;
              uVar17 = piVar5[3];
            }
            fVar18 = (float)(longlong)iVar4;
            fStack_120 = fVar18;
            if (*(int *)(piVar5[1] + uVar15) == 10) {
              fStack_114 = -5.368709e+08;
              fStack_118 = -5.368709e+08;
            }
            else {
              iVar10 = param_1 + ((int)((uint)*(byte *)(piVar5 + 4) << 0x1c) >> 0x1f) * -4;
              fStack_118 = fVar18;
              iVar10 = FUN_0c0aa5f0(*(undefined4 *)(*piVar5 + uVar15),*(undefined4 *)(iVar10 + 0x9c)
                                    ,*(undefined4 *)(iVar10 + 0xa4),0,uVar7);
              fStack_118 = (float)(longlong)iVar10 + fVar18;
              iVar10 = param_1 + ((int)((uint)*(byte *)(piVar5 + 4) << 0x1b) >> 0x1f) * -4;
              iVar10 = FUN_0c0aa5f0(*(undefined4 *)(piVar5[1] + uVar15),
                                    *(undefined4 *)(iVar10 + 0x8c),*(undefined4 *)(iVar10 + 0x94),0,
                                    uVar8);
              fStack_114 = ((float)(longlong)(int)uVar8 - (float)(longlong)iVar10) +
                           (float)(longlong)iVar2;
            }
            uVar15 = *(uint *)(param_1 + 0xb8);
            if (uVar15 != 0) {
              uVar14 = 0;
              uVar12 = uVar17;
              do {
                uVar13 = (uVar14 + uVar17) - uVar15 * ((uVar14 + uVar17) / uVar15);
                fStack_120 = fStack_118;
                iVar10 = *(int *)(piVar5[1] + uVar13 * 4);
                uVar16 = uVar13;
                fStack_11c = fStack_114;
                if (iVar10 != 0x7fffffff) {
                  iVar11 = param_1 + ((int)((uint)*(byte *)(piVar5 + 4) << 0x1b) >> 0x1f) * -4;
                  iVar10 = FUN_0c0aa5f0(iVar10,*(undefined4 *)(iVar11 + 0x8c),
                                        *(undefined4 *)(iVar11 + 0x94),0,uVar8);
                  fStack_114 = ((float)(longlong)(int)uVar8 - (float)(longlong)iVar10) +
                               (float)(longlong)iVar2;
                  iVar10 = param_1 + ((int)((uint)*(byte *)(piVar5 + 4) << 0x1c) >> 0x1f) * -4;
                  iVar10 = FUN_0c0aa5f0(*(undefined4 *)(*piVar5 + uVar13 * 4),
                                        *(undefined4 *)(iVar10 + 0x9c),
                                        *(undefined4 *)(iVar10 + 0xa4),0,uVar7);
                  fStack_118 = (float)(longlong)iVar10 + fVar18;
                  uVar16 = uVar12;
                  if (uVar14 != 0) {
                    iStack_14c = (int)fStack_120;
                    iStack_148 = (int)fStack_11c - iVar3;
                    iStack_140 = (int)fStack_11c + iVar3;
                    uVar16 = uVar13;
                    iStack_144 = iStack_14c;
                    if ((*(int *)(piVar5[1] + uVar12 * 4) != 0x7fffffff) &&
                       (*(int *)(piVar5[1] + uVar13 * 4) != 0x7fffffff)) {
                      uStack_130 = uVar14;
                      FUN_0c081618(param_2,auStack_13c);
                    }
                  }
                  uVar15 = *(uint *)(param_1 + 0xb8);
                  if (uVar15 == uVar14) {
                    if (*(int *)(piVar5[1] + uVar13 * 4) == 0x7fffffff) break;
                    iStack_14c = (int)fStack_118;
                    iStack_148 = (int)fStack_114 - iVar3;
                    iStack_140 = (int)fStack_114 + iVar3;
                    iStack_144 = iStack_14c;
                    uStack_f0 = uVar14;
                    FUN_0c081840(param_2,aiStack_fc,&iStack_14c);
                    uVar15 = *(uint *)(param_1 + 0xb8);
                  }
                }
                uVar14 = uVar14 + 1;
                uVar12 = uVar16;
              } while (uVar14 < uVar15);
            }
            iStack_134 = iStack_134 + 1;
            iStack_f4 = iStack_f4 + 1;
            *puVar9 = uStack_15c;
            *(undefined4 *)(param_2 + 0x1c) = uStack_158;
            *(undefined4 *)(param_2 + 0x20) = uStack_154;
            *(undefined4 *)(param_2 + 0x24) = uStack_150;
          }
          piVar5 = (int *)FUN_0c0a9e4c(iVar1,piVar5);
        } while (piVar5 != (int *)0x0);
      }
      else {
        do {
          uVar15 = *(byte *)(piVar5 + 4) & 1;
          if ((*(byte *)(piVar5 + 4) & 1) == 0) {
            uStack_110 = (undefined2)piVar5[2];
            uStack_10e = (undefined1)((uint)piVar5[2] >> 0x10);
            uStack_d9 = *(undefined1 *)((int)piVar5 + 10);
            uStack_db = (undefined2)piVar5[2];
            uVar17 = uVar15;
            if (-1 < (int)((uint)*(byte *)(param_1 + 0xc4) << 0x1c)) {
              uVar15 = piVar5[3] << 2;
              uVar17 = piVar5[3];
            }
            fVar18 = (float)(longlong)iVar4;
            fStack_120 = fVar18;
            if (*(int *)(piVar5[1] + uVar15) == 10) {
              fStack_114 = -5.368709e+08;
              fStack_118 = -5.368709e+08;
            }
            else {
              iVar11 = param_1 + ((int)((uint)*(byte *)(piVar5 + 4) << 0x1c) >> 0x1f) * -4;
              fStack_118 = fVar18;
              iVar11 = FUN_0c0aa5f0(*(undefined4 *)(*piVar5 + uVar15),*(undefined4 *)(iVar11 + 0x9c)
                                    ,*(undefined4 *)(iVar11 + 0xa4),0,uVar7);
              fStack_118 = (float)(longlong)iVar11 + fVar18;
              iVar11 = param_1 + ((int)((uint)*(byte *)(piVar5 + 4) << 0x1b) >> 0x1f) * -4;
              iVar11 = FUN_0c0aa5f0(*(undefined4 *)(piVar5[1] + uVar15),
                                    *(undefined4 *)(iVar11 + 0x8c),*(undefined4 *)(iVar11 + 0x94),0,
                                    uVar8);
              fStack_114 = ((float)(longlong)(int)uVar8 - (float)(longlong)iVar11) +
                           (float)(longlong)iVar2;
            }
            uVar12 = *(uint *)(param_1 + 0xb8);
            uVar14 = 0;
            uVar15 = uVar17;
            if (uVar12 != 0) {
              do {
                uVar13 = (uVar17 + uVar14) - uVar12 * ((uVar17 + uVar14) / uVar12);
                fStack_120 = fStack_118;
                iVar11 = *(int *)(piVar5[1] + uVar13 * 4);
                uVar16 = uVar13;
                fStack_11c = fStack_114;
                if (iVar11 != 0x7fffffff) {
                  iVar6 = param_1 + ((int)((uint)*(byte *)(piVar5 + 4) << 0x1b) >> 0x1f) * -4;
                  iVar11 = FUN_0c0aa5f0(iVar11,*(undefined4 *)(iVar6 + 0x8c),
                                        *(undefined4 *)(iVar6 + 0x94),0,uVar8);
                  fStack_114 = ((float)(longlong)(int)uVar8 - (float)(longlong)iVar11) +
                               (float)(longlong)iVar2;
                  iVar11 = param_1 + ((int)((uint)*(byte *)(piVar5 + 4) << 0x1c) >> 0x1f) * -4;
                  iVar11 = FUN_0c0aa5f0(*(undefined4 *)(*piVar5 + uVar13 * 4),
                                        *(undefined4 *)(iVar11 + 0x9c),
                                        *(undefined4 *)(iVar11 + 0xa4),0,uVar7);
                  fStack_118 = (float)(longlong)iVar11 + fVar18;
                  uVar16 = uVar15;
                  if (uVar14 != 0) {
                    iStack_14c = (int)fStack_120 - iVar10;
                    iStack_144 = (int)fStack_120 + iVar10;
                    iStack_148 = (int)fStack_11c - iVar3;
                    iStack_140 = (int)fStack_11c + iVar3;
                    uVar16 = uVar13;
                    if (((*(int *)(piVar5[1] + uVar15 * 4) != 0x7fffffff) &&
                        (*(int *)(piVar5[1] + uVar13 * 4) != 0x7fffffff)) &&
                       (uStack_130 = uVar14, FUN_0c081618(param_2,auStack_13c), iVar3 != 0)) {
                      uStack_f0 = uVar14;
                      FUN_0c081840(param_2,aiStack_fc,&iStack_14c);
                    }
                  }
                  uVar12 = *(uint *)(param_1 + 0xb8);
                  if (uVar12 == uVar14) {
                    if (*(int *)(piVar5[1] + uVar13 * 4) == 0x7fffffff) break;
                    iStack_14c = (int)fStack_118 - iVar10;
                    iStack_144 = iVar10 + (int)fStack_118;
                    iStack_148 = (int)fStack_114 - iVar3;
                    iStack_140 = (int)fStack_114 + iVar3;
                    uStack_f0 = uVar14;
                    FUN_0c081840(param_2,aiStack_fc,&iStack_14c);
                    uVar12 = *(uint *)(param_1 + 0xb8);
                  }
                }
                uVar14 = uVar14 + 1;
                uVar15 = uVar16;
              } while (uVar14 < uVar12);
            }
            iStack_134 = iStack_134 + 1;
            iStack_f4 = iStack_f4 + 1;
            *puVar9 = uStack_15c;
            *(undefined4 *)(param_2 + 0x1c) = uStack_158;
            *(undefined4 *)(param_2 + 0x20) = uStack_154;
            *(undefined4 *)(param_2 + 0x24) = uStack_150;
          }
          piVar5 = (int *)FUN_0c0a9e4c(iVar1,piVar5);
        } while (piVar5 != (int *)0x0);
      }
    }
  }
  return;
}


