// FUN_0c0b63f8 @ 0xc0b63f8  (thumb)

void FUN_0c0b63f8(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  undefined4 *puVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined1 auStack_164 [16];
  int iStack_154;
  int iStack_150;
  int iStack_14c;
  int iStack_148;
  undefined1 auStack_144 [8];
  int iStack_13c;
  uint uStack_138;
  int iStack_134;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  undefined2 uStack_118;
  undefined1 uStack_116;
  int aiStack_104 [2];
  int iStack_fc;
  uint uStack_f8;
  int iStack_f4;
  undefined2 uStack_e3;
  undefined1 uStack_e1;
  
  puVar18 = (undefined4 *)(param_2 + 0x18);
  iVar2 = FUN_0c0a7814(&uStack_184,param_1 + 0x1c);
  if (iVar2 != 0) {
    iVar2 = *(int *)(param_2 + 0x18);
    iVar12 = *(int *)(param_2 + 0x20);
    uStack_174 = *puVar18;
    uStack_170 = *(undefined4 *)(param_2 + 0x1c);
    uStack_16c = *(undefined4 *)(param_2 + 0x20);
    uStack_168 = *(undefined4 *)(param_2 + 0x24);
    *puVar18 = uStack_184;
    *(undefined4 *)(param_2 + 0x1c) = uStack_180;
    *(undefined4 *)(param_2 + 0x20) = uStack_17c;
    *(undefined4 *)(param_2 + 0x24) = uStack_178;
    if (1 < *(uint *)(param_1 + 0xb8)) {
      iVar3 = func_0x0c0c7f18(param_1,0,0x30);
      aiStack_104[0] = iVar3;
      iVar4 = func_0x0c0c7f18(param_1,0,0x12);
      aiStack_104[0] = iVar4;
      iVar5 = func_0x0c0c7f18(param_1,0,0x10);
      aiStack_104[0] = iVar5;
      iVar6 = FUN_0c077ba8(param_1);
      iVar13 = *(int *)(param_1 + 0xbc);
      iVar7 = FUN_0c077c28(param_1);
      iVar14 = *(int *)(param_1 + 0xc0);
      iVar15 = *(int *)(param_1 + 0x1c);
      iVar8 = FUN_0c07aa8c(param_1);
      iVar23 = *(int *)(param_1 + 0x20);
      iVar9 = FUN_0c07a150(param_1);
      iVar10 = FUN_0c0a7814(auStack_164,param_1 + 0x1c,puVar18);
      if (iVar10 != 0) {
        FUN_0c0815f4(auStack_144);
        iStack_134 = param_2;
        FUN_0c076fd4(param_1,0x50000,auStack_144);
        FUN_0c081764(aiStack_104);
        iStack_f4 = param_2;
        FUN_0c07685c(param_1,0x20000,aiStack_104);
        iStack_154 = func_0x0c0c7f18(param_1,0x20000,1);
        iVar21 = iStack_154 / 2;
        iVar10 = func_0x0c0c7f18(param_1,0x20000,2);
        iVar19 = param_1 + 0x34;
        iVar16 = *(int *)(param_1 + 0xb8);
        iStack_154 = iVar10;
        iStack_13c = FUN_0c0a9e5c(iVar19);
        iStack_13c = iStack_13c + -1;
        iStack_fc = iStack_13c;
        iVar11 = FUN_0c0a9e28(iVar19);
        if (iVar11 != 0) {
          uVar20 = iVar13 * iVar6;
          iVar8 = (iVar4 + iVar3 + iVar15) - iVar8;
          iVar9 = (iVar5 + iVar3 + iVar23) - iVar9;
          uVar28 = (uint)(iVar14 * iVar7) >> 8;
          uVar17 = uVar20 >> 8;
          if (iVar16 < (int)(uVar20 >> 8)) {
            iVar10 = iVar10 / 2;
            do {
              uVar20 = *(byte *)(iVar11 + 0x10) & 1;
              if ((*(byte *)(iVar11 + 0x10) & 1) == 0) {
                uStack_118 = (undefined2)*(undefined4 *)(iVar11 + 8);
                uStack_116 = (undefined1)((uint)*(undefined4 *)(iVar11 + 8) >> 0x10);
                uStack_e1 = *(undefined1 *)(iVar11 + 10);
                uStack_e3 = *(undefined2 *)(iVar11 + 8);
                uVar25 = uVar20;
                uVar27 = uVar20;
                if (-1 < (int)((uint)*(byte *)(param_1 + 0xc4) << 0x1c)) {
                  uVar25 = *(uint *)(iVar11 + 0xc) << 2;
                  uVar27 = *(uint *)(iVar11 + 0xc);
                }
                fVar29 = (float)(longlong)iVar8;
                iVar3 = param_1 + ((int)((uint)*(byte *)(iVar11 + 0x10) << 0x1b) >> 0x1f) * -4;
                uStack_138 = uVar20;
                fStack_128 = fVar29;
                fStack_120 = fVar29;
                uStack_f8 = uVar20;
                iVar3 = FUN_0c0aa5f0(*(undefined4 *)(*(int *)(iVar11 + 4) + uVar25),
                                     *(undefined4 *)(iVar3 + 0x8c),*(undefined4 *)(iVar3 + 0x94),0,
                                     uVar28);
                fStack_11c = (float)(longlong)(int)((uVar28 - iVar3) + iVar9);
                uVar22 = *(uint *)(param_1 + 0xb8);
                uVar20 = uVar22;
                if (uVar22 != 0) {
                  uVar24 = 0;
                  fVar33 = (float)(longlong)(iVar21 + iVar12 + 1);
                  uVar20 = 0;
                  uVar26 = uVar27;
                  do {
                    fStack_128 = fStack_120;
                    uVar25 = uVar26;
                    fStack_124 = fStack_11c;
                    if (fStack_120 != fVar33 &&
                        fStack_120 < fVar33 == (NAN(fStack_120) || NAN(fVar33))) break;
                    fStack_120 = (float)(uVar24 / (uVar22 - 1)) + fVar29;
                    uVar25 = (uVar27 + uVar20) - uVar22 * ((uVar27 + uVar20) / uVar22);
                    iVar3 = param_1 + ((int)((uint)*(byte *)(iVar11 + 0x10) << 0x1b) >> 0x1f) * -4;
                    iVar3 = FUN_0c0aa5f0(*(undefined4 *)(*(int *)(iVar11 + 4) + uVar25 * 4),
                                         *(undefined4 *)(iVar3 + 0x8c),*(undefined4 *)(iVar3 + 0x94)
                                         ,0,uVar28);
                    fVar30 = (float)(longlong)((iVar2 - iVar21) + -1);
                    fStack_11c = (float)(longlong)(int)((uVar28 - iVar3) + iVar9);
                    if ((fVar30 == fStack_120 ||
                         fVar30 < fStack_120 != (NAN(fVar30) || NAN(fStack_120))) && (uVar20 != 0))
                    {
                      iStack_154 = (int)fStack_128 - iVar21;
                      iStack_14c = (int)fStack_128 + iVar21;
                      iStack_150 = (int)fStack_124 - iVar10;
                      iStack_148 = (int)fStack_124 + iVar10;
                      if ((*(int *)(*(int *)(iVar11 + 4) + uVar26 * 4) != 0x7fffffff) &&
                         (*(int *)(*(int *)(iVar11 + 4) + uVar25 * 4) != 0x7fffffff)) {
                        uStack_138 = uVar20;
                        FUN_0c081618(param_2,auStack_144);
                      }
                      if (((iVar21 != 0) && (iVar10 != 0)) &&
                         (*(int *)(*(int *)(iVar11 + 4) + uVar26 * 4) != 0x7fffffff)) {
                        uStack_f8 = uVar20 - 1;
                        FUN_0c081840(param_2,aiStack_104,&iStack_154);
                      }
                    }
                    uVar20 = uVar20 + 1;
                    uVar24 = uVar24 + uVar17;
                    uVar22 = *(uint *)(param_1 + 0xb8);
                    uVar26 = uVar25;
                  } while (uVar20 < uVar22);
                  if (uVar20 != uVar22) goto LAB_0c0b680e;
                  uVar25 = uVar25 << 2;
                }
                if (*(int *)(*(int *)(iVar11 + 4) + uVar25) != 0x7fffffff) {
                  uStack_f8 = uVar20 - 1;
                  iStack_154 = (int)fStack_120 - iVar21;
                  iStack_14c = (int)fStack_120 + iVar21;
                  iStack_150 = (int)fStack_11c - iVar10;
                  iStack_148 = (int)fStack_11c + iVar10;
                  FUN_0c081840(param_2,aiStack_104,&iStack_154);
                }
              }
LAB_0c0b680e:
              iStack_fc = iStack_fc + -1;
              iStack_13c = iStack_13c + -1;
              iVar11 = FUN_0c0a9e4c(iVar19,iVar11);
            } while (iVar11 != 0);
          }
          else {
            do {
              uVar20 = *(byte *)(iVar11 + 0x10) & 1;
              if ((*(byte *)(iVar11 + 0x10) & 1) == 0) {
                uStack_118 = (undefined2)*(undefined4 *)(iVar11 + 8);
                uStack_116 = (undefined1)((uint)*(undefined4 *)(iVar11 + 8) >> 0x10);
                uStack_e1 = *(undefined1 *)(iVar11 + 10);
                uStack_e3 = *(undefined2 *)(iVar11 + 8);
                uVar25 = uVar20;
                uVar27 = uVar20;
                if (-1 < (int)((uint)*(byte *)(param_1 + 0xc4) << 0x1c)) {
                  uVar25 = *(uint *)(iVar11 + 0xc) << 2;
                  uVar27 = *(uint *)(iVar11 + 0xc);
                }
                fVar33 = (float)(longlong)iVar8;
                iVar3 = param_1 + ((int)((uint)*(byte *)(iVar11 + 0x10) << 0x1b) >> 0x1f) * -4;
                uStack_138 = uVar20;
                fStack_128 = fVar33;
                fStack_120 = fVar33;
                uStack_f8 = uVar20;
                iVar3 = FUN_0c0aa5f0(*(undefined4 *)(*(int *)(iVar11 + 4) + uVar25),
                                     *(undefined4 *)(iVar3 + 0x8c),*(undefined4 *)(iVar3 + 0x94),0,
                                     uVar28);
                fVar29 = (float)(longlong)(int)((uVar28 - iVar3) + iVar9);
                uVar20 = *(uint *)(param_1 + 0xb8);
                fStack_11c = fVar29;
                if (uVar20 != 0) {
                  uVar26 = 0;
                  fVar32 = (float)(longlong)(iVar21 + iVar12 + 1);
                  uVar22 = 0;
                  uVar25 = uVar27;
                  fVar30 = fVar29;
                  do {
                    fStack_128 = fStack_120;
                    fStack_124 = fStack_11c;
                    if (fStack_120 != fVar32 &&
                        fStack_120 < fVar32 == (NAN(fStack_120) || NAN(fVar32))) break;
                    fStack_120 = (float)(uVar26 / (uVar20 - 1)) + fVar33;
                    uVar24 = (uVar27 + uVar22) - uVar20 * ((uVar27 + uVar22) / uVar20);
                    iVar3 = param_1 + ((int)((uint)*(byte *)(iVar11 + 0x10) << 0x1b) >> 0x1f) * -4;
                    iVar3 = FUN_0c0aa5f0(*(undefined4 *)(*(int *)(iVar11 + 4) + uVar24 * 4),
                                         *(undefined4 *)(iVar3 + 0x8c),*(undefined4 *)(iVar3 + 0x94)
                                         ,0,uVar28);
                    fVar31 = (float)(longlong)(int)((uVar28 - iVar3) + iVar9);
                    if (((-1 < (int)((uint)(fStack_120 < (float)(longlong)((iVar2 - iVar21) + -1))
                                    << 0x1f)) && (uVar22 != 0)) &&
                       ((*(int *)(*(int *)(iVar11 + 4) + uVar25 * 4) != 0x7fffffff &&
                        (*(int *)(*(int *)(iVar11 + 4) + uVar24 * 4) != 0x7fffffff)))) {
                      fStack_11c = fVar30;
                      if (-1 < (int)((uint)(fVar31 < fVar30) << 0x1f)) {
                        fStack_11c = fVar31;
                      }
                      bVar1 = fVar31 < fVar29 == (NAN(fVar31) || NAN(fVar29));
                      fVar29 = (float)((uint)(fVar31 != fVar29 && bVar1) * (int)fVar29 +
                                      (uint)(fVar31 == fVar29 || !bVar1) * (int)fVar31);
                      fVar30 = fStack_11c;
                      if (fStack_120 != fStack_128) {
                        fStack_128 = fStack_120 - 1.0;
                        if (fStack_11c == fVar29) {
                          fStack_11c = fStack_11c + 1.0;
                        }
                        fStack_124 = fVar29;
                        fStack_120 = fStack_128;
                        FUN_0c081618(param_2,auStack_144);
                        fStack_120 = fStack_120 + 1.0;
                        fVar29 = fVar31;
                        fVar30 = fVar31;
                        fVar31 = fStack_11c;
                      }
                    }
                    fStack_11c = fVar31;
                    uVar22 = uVar22 + 1;
                    uVar26 = uVar26 + uVar17;
                    uVar20 = *(uint *)(param_1 + 0xb8);
                    uVar25 = uVar24;
                  } while (uVar22 < uVar20);
                }
              }
              iStack_fc = iStack_fc + -1;
              iStack_13c = iStack_13c + -1;
              iVar11 = FUN_0c0a9e4c(iVar19,iVar11);
            } while (iVar11 != 0);
          }
        }
        *puVar18 = uStack_174;
        *(undefined4 *)(param_2 + 0x1c) = uStack_170;
        *(undefined4 *)(param_2 + 0x20) = uStack_16c;
        *(undefined4 *)(param_2 + 0x24) = uStack_168;
        return;
      }
    }
  }
  return;
}


