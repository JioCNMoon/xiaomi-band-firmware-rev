// FUN_0c183a58 @ 0xc183a58  (thumb)

void FUN_0c183a58(int param_1,int param_2)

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
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  undefined4 *puVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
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
  
  puVar20 = (undefined4 *)(param_2 + 0x18);
  iVar2 = FUN_0c172e1c(&uStack_184,param_1 + 0x1c,puVar20);
  if (iVar2 != 0) {
    iVar2 = *(int *)(param_2 + 0x18);
    iVar13 = *(int *)(param_2 + 0x20);
    uStack_174 = *puVar20;
    uStack_170 = *(undefined4 *)(param_2 + 0x1c);
    uStack_16c = *(undefined4 *)(param_2 + 0x20);
    uStack_168 = *(undefined4 *)(param_2 + 0x24);
    *puVar20 = uStack_184;
    *(undefined4 *)(param_2 + 0x1c) = uStack_180;
    *(undefined4 *)(param_2 + 0x20) = uStack_17c;
    *(undefined4 *)(param_2 + 0x24) = uStack_178;
    if (1 < *(uint *)(param_1 + 0xb8)) {
      iVar3 = func_0x0c195d2c(param_1,0,0x30);
      aiStack_104[0] = iVar3;
      iVar4 = func_0x0c195d2c(param_1,0,0x12);
      aiStack_104[0] = iVar4;
      iVar5 = func_0x0c195d2c(param_1,0,0x10);
      aiStack_104[0] = iVar5;
      iVar6 = FUN_0c13f4f0(param_1);
      iVar15 = *(int *)(param_1 + 0xbc);
      iVar7 = FUN_0c13f554(param_1);
      iVar16 = *(int *)(param_1 + 0xc0);
      iVar17 = *(int *)(param_1 + 0x1c);
      iVar8 = FUN_0c14202c(param_1);
      iVar18 = *(int *)(param_1 + 0x20);
      iVar9 = FUN_0c141704(param_1);
      iVar10 = FUN_0c172e1c(auStack_164,param_1 + 0x1c,puVar20);
      if (iVar10 != 0) {
        FUN_0c148f1c(auStack_144);
        iStack_134 = param_2;
        FUN_0c13e50c(param_1,0x50000,auStack_144);
        FUN_0c14909c(aiStack_104);
        iStack_f4 = param_2;
        FUN_0c13dd94(param_1,0x20000,aiStack_104);
        iVar10 = func_0x0c195d2c(param_1,0x20000,1);
        iStack_154 = iVar10;
        iVar11 = func_0x0c195d2c(param_1,0x20000,2);
        iVar21 = param_1 + 0x34;
        iVar19 = *(int *)(param_1 + 0xb8);
        iStack_154 = iVar11;
        iStack_13c = FUN_0c175ba4(iVar21);
        if (iStack_13c != 0) {
          iStack_13c = iStack_13c + -1;
          iStack_fc = iStack_13c;
          iVar12 = FUN_0c175b70(iVar21);
          if (iVar12 != 0) {
            uVar22 = iVar15 * iVar6;
            iVar8 = (iVar4 + iVar3 + iVar17) - iVar8;
            iVar9 = (iVar5 + iVar3 + iVar18) - iVar9;
            uVar28 = (uint)(iVar16 * iVar7) >> 8;
            iVar10 = iVar10 / 2;
            uVar14 = uVar22 >> 8;
            if (iVar19 < (int)(uVar22 >> 8)) {
              iVar11 = iVar11 / 2;
              do {
                uVar22 = *(byte *)(iVar12 + 0x10) & 1;
                if ((*(byte *)(iVar12 + 0x10) & 1) == 0) {
                  uStack_118 = (undefined2)*(undefined4 *)(iVar12 + 8);
                  uStack_116 = (undefined1)((uint)*(undefined4 *)(iVar12 + 8) >> 0x10);
                  uStack_e1 = *(undefined1 *)(iVar12 + 10);
                  uStack_e3 = *(undefined2 *)(iVar12 + 8);
                  uVar24 = uVar22;
                  uVar25 = uVar22;
                  if (-1 < (int)((uint)*(byte *)(param_1 + 0xc4) << 0x1c)) {
                    uVar24 = *(uint *)(iVar12 + 0xc) << 2;
                    uVar25 = *(uint *)(iVar12 + 0xc);
                  }
                  fVar32 = (float)(longlong)iVar8;
                  iVar3 = param_1 + ((int)((uint)*(byte *)(iVar12 + 0x10) << 0x1b) >> 0x1f) * -4;
                  uStack_138 = uVar22;
                  fStack_128 = fVar32;
                  fStack_120 = fVar32;
                  uStack_f8 = uVar22;
                  iVar3 = FUN_0c17635c(*(undefined4 *)(*(int *)(iVar12 + 4) + uVar24),
                                       *(undefined4 *)(iVar3 + 0x8c),*(undefined4 *)(iVar3 + 0x94),0
                                       ,uVar28);
                  fStack_11c = (float)(longlong)(int)((uVar28 - iVar3) + iVar9);
                  uVar22 = *(uint *)(param_1 + 0xb8);
                  if (uVar22 == 0) {
                    uVar23 = 0;
                  }
                  else {
                    uVar27 = 0;
                    uVar23 = 0;
                    fVar30 = (float)(longlong)(iVar10 + iVar13 + 1);
                    uVar26 = uVar25;
                    do {
                      fStack_128 = fStack_120;
                      uVar24 = uVar26;
                      fStack_124 = fStack_11c;
                      if (fStack_120 != fVar30 &&
                          fStack_120 < fVar30 == (NAN(fStack_120) || NAN(fVar30))) break;
                      fStack_120 = (float)(uVar27 / (uVar22 - 1)) + fVar32;
                      uVar24 = (uVar25 + uVar23) - uVar22 * ((uVar25 + uVar23) / uVar22);
                      iVar3 = param_1 + ((int)((uint)*(byte *)(iVar12 + 0x10) << 0x1b) >> 0x1f) * -4
                      ;
                      iVar3 = FUN_0c17635c(*(undefined4 *)(*(int *)(iVar12 + 4) + uVar24 * 4),
                                           *(undefined4 *)(iVar3 + 0x8c),
                                           *(undefined4 *)(iVar3 + 0x94),0,uVar28);
                      fStack_11c = (float)(longlong)(int)((uVar28 - iVar3) + iVar9);
                      if ((-1 < (int)((uint)(fStack_120 < (float)(longlong)((iVar2 - iVar10) + -1))
                                     << 0x1f)) && (uVar23 != 0)) {
                        iStack_154 = (int)fStack_128 - iVar10;
                        iStack_14c = (int)fStack_128 + iVar10;
                        iStack_150 = (int)fStack_124 - iVar11;
                        iStack_148 = (int)fStack_124 + iVar11;
                        if ((*(int *)(*(int *)(iVar12 + 4) + uVar26 * 4) != 0x7fffffff) &&
                           (*(int *)(*(int *)(iVar12 + 4) + uVar24 * 4) != 0x7fffffff)) {
                          uStack_138 = uVar23;
                          FUN_0c148f40(param_2,auStack_144);
                        }
                        if (((iVar10 != 0) && (iVar11 != 0)) &&
                           (*(int *)(*(int *)(iVar12 + 4) + uVar26 * 4) != 0x7fffffff)) {
                          uStack_f8 = uVar23 - 1;
                          FUN_0c1491ac(param_2,aiStack_104,&iStack_154);
                        }
                      }
                      uVar23 = uVar23 + 1;
                      uVar27 = uVar27 + uVar14;
                      uVar22 = *(uint *)(param_1 + 0xb8);
                      uVar26 = uVar24;
                    } while (uVar23 < uVar22);
                    if (uVar23 != uVar22) goto LAB_0c183c1c;
                    uVar24 = uVar24 << 2;
                  }
                  if (*(int *)(*(int *)(iVar12 + 4) + uVar24) != 0x7fffffff) {
                    uStack_f8 = uVar23 - 1;
                    iStack_154 = (int)fStack_120 - iVar10;
                    iStack_14c = (int)fStack_120 + iVar10;
                    iStack_150 = (int)fStack_11c - iVar11;
                    iStack_148 = (int)fStack_11c + iVar11;
                    FUN_0c1491ac(param_2,aiStack_104,&iStack_154);
                  }
                }
LAB_0c183c1c:
                if (iStack_13c != 0) {
                  iStack_13c = iStack_13c + -1;
                  iStack_fc = iStack_fc + -1;
                }
                iVar12 = FUN_0c175b94(iVar21,iVar12);
              } while (iVar12 != 0);
            }
            else {
              do {
                uVar22 = *(byte *)(iVar12 + 0x10) & 1;
                if ((*(byte *)(iVar12 + 0x10) & 1) == 0) {
                  uStack_118 = (undefined2)*(undefined4 *)(iVar12 + 8);
                  uStack_116 = (undefined1)((uint)*(undefined4 *)(iVar12 + 8) >> 0x10);
                  uStack_e1 = *(undefined1 *)(iVar12 + 10);
                  uStack_e3 = *(undefined2 *)(iVar12 + 8);
                  uVar24 = uVar22;
                  uVar25 = uVar22;
                  if (-1 < (int)((uint)*(byte *)(param_1 + 0xc4) << 0x1c)) {
                    uVar24 = *(uint *)(iVar12 + 0xc) << 2;
                    uVar25 = *(uint *)(iVar12 + 0xc);
                  }
                  fVar30 = (float)(longlong)iVar8;
                  iVar3 = param_1 + ((int)((uint)*(byte *)(iVar12 + 0x10) << 0x1b) >> 0x1f) * -4;
                  uStack_138 = uVar22;
                  fStack_128 = fVar30;
                  fStack_120 = fVar30;
                  uStack_f8 = uVar22;
                  iVar3 = FUN_0c17635c(*(undefined4 *)(*(int *)(iVar12 + 4) + uVar24),
                                       *(undefined4 *)(iVar3 + 0x8c),*(undefined4 *)(iVar3 + 0x94),0
                                       ,uVar28);
                  fVar32 = (float)(longlong)(int)((uVar28 - iVar3) + iVar9);
                  uVar22 = *(uint *)(param_1 + 0xb8);
                  fStack_11c = fVar32;
                  if (uVar22 != 0) {
                    uVar26 = 0;
                    fVar31 = (float)(longlong)(iVar10 + iVar13 + 1);
                    uVar23 = 0;
                    uVar24 = uVar25;
                    fVar33 = fVar32;
                    do {
                      fStack_128 = fStack_120;
                      fStack_124 = fStack_11c;
                      if (fStack_120 != fVar31 &&
                          fStack_120 < fVar31 == (NAN(fStack_120) || NAN(fVar31))) break;
                      fStack_120 = (float)(uVar26 / (uVar22 - 1)) + fVar30;
                      uVar27 = (uVar25 + uVar23) - uVar22 * ((uVar25 + uVar23) / uVar22);
                      iVar3 = param_1 + ((int)((uint)*(byte *)(iVar12 + 0x10) << 0x1b) >> 0x1f) * -4
                      ;
                      iVar3 = FUN_0c17635c(*(undefined4 *)(*(int *)(iVar12 + 4) + uVar27 * 4),
                                           *(undefined4 *)(iVar3 + 0x8c),
                                           *(undefined4 *)(iVar3 + 0x94),0,uVar28);
                      fVar29 = (float)(longlong)(int)((uVar28 - iVar3) + iVar9);
                      if ((((-1 < (int)((uint)(fStack_120 < (float)(longlong)((iVar2 - iVar10) + -1)
                                              ) << 0x1f)) && (uVar23 != 0)) &&
                          (*(int *)(*(int *)(iVar12 + 4) + uVar24 * 4) != 0x7fffffff)) &&
                         (*(int *)(*(int *)(iVar12 + 4) + uVar27 * 4) != 0x7fffffff)) {
                        fStack_11c = fVar33;
                        if (-1 < (int)((uint)(fVar29 < fVar33) << 0x1f)) {
                          fStack_11c = fVar29;
                        }
                        bVar1 = fVar29 < fVar32 == (NAN(fVar29) || NAN(fVar32));
                        fVar32 = (float)((uint)(fVar29 != fVar32 && bVar1) * (int)fVar32 +
                                        (uint)(fVar29 == fVar32 || !bVar1) * (int)fVar29);
                        fVar33 = fStack_11c;
                        if (fStack_120 != fStack_128) {
                          fStack_128 = fStack_120 - 1.0;
                          if (fStack_11c == fVar32) {
                            fStack_11c = fStack_11c + 1.0;
                          }
                          fStack_124 = fVar32;
                          fStack_120 = fStack_128;
                          FUN_0c148f40(param_2,auStack_144);
                          fStack_120 = fStack_120 + 1.0;
                          fVar32 = fVar29;
                          fVar33 = fVar29;
                          fVar29 = fStack_11c;
                        }
                      }
                      fStack_11c = fVar29;
                      uVar23 = uVar23 + 1;
                      uVar26 = uVar26 + uVar14;
                      uVar22 = *(uint *)(param_1 + 0xb8);
                      uVar24 = uVar27;
                    } while (uVar23 < uVar22);
                  }
                }
                if (iStack_13c != 0) {
                  iStack_13c = iStack_13c + -1;
                  iStack_fc = iStack_fc + -1;
                }
                iVar12 = FUN_0c175b94(iVar21,iVar12);
              } while (iVar12 != 0);
            }
          }
          *puVar20 = uStack_174;
          *(undefined4 *)(param_2 + 0x1c) = uStack_170;
          *(undefined4 *)(param_2 + 0x20) = uStack_16c;
          *(undefined4 *)(param_2 + 0x24) = uStack_168;
        }
      }
    }
  }
  return;
}


