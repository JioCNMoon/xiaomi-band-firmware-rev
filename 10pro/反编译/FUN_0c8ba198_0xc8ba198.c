// FUN_0c8ba198 @ 0xc8ba198  (thumb)

/* WARNING: Instruction at (ram,0x0c8ba508) overlaps instruction at (ram,0x0c8ba506)
    */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c8ba198(void)

{
  byte bVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined1 uVar4;
  uint *puVar5;
  int iVar6;
  undefined4 uVar7;
  uint *puVar8;
  int *piVar9;
  uint uVar10;
  char *pcVar11;
  byte *pbVar12;
  uint *puVar13;
  uint *puVar14;
  int *piVar15;
  int iVar16;
  uint *puVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  uint *puVar20;
  int *piVar21;
  uint *unaff_r5;
  uint uVar22;
  uint uVar23;
  uint *puVar24;
  int unaff_r6;
  undefined4 *unaff_r7;
  uint *unaff_r8;
  uint *unaff_r9;
  uint *unaff_r10;
  int *unaff_r11;
  int *piVar25;
  byte *pbVar26;
  uint *puVar27;
  byte *pbVar28;
  bool bVar29;
  char cVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float unaff_s16;
  undefined6 uVar34;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  uint *puStack_10;
  uint *puStack_c;
  
code_r0x0c8ba198:
  unaff_r11[1] = unaff_r6;
LAB_0c8b96ac:
  puVar20 = (uint *)0x0;
  pbVar28 = (byte *)0xffffffff;
  puVar8 = (uint *)unaff_r9[1];
LAB_0c8b96b6:
  puVar8 = (uint *)((uint)puVar8 & (uint)pbVar28);
  puVar18 = (undefined4 *)unaff_r10[(int)puVar8];
  puVar13 = (uint *)0x0;
  if (puVar18 != (undefined4 *)0x0) goto LAB_0c8b9342;
LAB_0c8b96c6:
  *unaff_r9 = unaff_r11[2];
  unaff_r11[2] = (int)unaff_r9;
  *(undefined4 *)(*unaff_r11 + (int)puVar8 * 4) = 0x2013d310;
  puVar14 = puVar13;
  if (*unaff_r9 != 0) {
    puVar8 = *(uint **)(*unaff_r9 + 4);
    if (puVar13 == (uint *)0x0) {
      puVar8 = (uint *)((uint)puVar8 & (uint)pbVar28);
    }
    else if (puVar20 <= puVar8) {
      puVar8 = (uint *)((int)puVar8 - (int)puVar20 * ((uint)puVar8 / (uint)puVar20));
    }
    puVar14 = (uint *)*unaff_r11;
    puVar14[(int)puVar8] = (uint)unaff_r9;
  }
LAB_0c8b934c:
  unaff_r11[3] = unaff_r11[3] + 1;
  puVar24 = unaff_r8;
  puVar13 = unaff_r10;
LAB_0c8b79f2:
  unaff_r9 = unaff_r5;
  if (unaff_r9 != (uint *)0x0) {
    unaff_r8 = puVar24 + 7;
    if (unaff_r7 + 0x61 != unaff_r8) {
      puVar5 = unaff_r9 + 2;
      unaff_r9[2] = *puVar24;
      unaff_r9[3] = puVar24[1];
      unaff_r9[4] = puVar24[2];
      unaff_r7[7] = unaff_r8;
      FUN_0c15daf8(unaff_r9 + 5,puVar24 + 3);
      puVar8 = (uint *)*puVar5;
      *(byte *)(unaff_r9 + 8) = (byte)puVar24[6];
      unaff_r5 = (uint *)*unaff_r9;
      unaff_r9[1] = (uint)puVar8;
      puVar20 = (uint *)unaff_r11[1];
      if (puVar20 != (uint *)0x0) {
        pbVar28 = (byte *)((int)puVar20 + -1);
        puVar13 = (uint *)((uint)puVar20 & (uint)pbVar28);
        if (puVar13 == (uint *)0x0) {
          unaff_r7[6] = (uint *)((uint)puVar8 & (uint)pbVar28);
          puVar14 = (uint *)((uint)puVar8 & (uint)pbVar28);
LAB_0c8b7964:
          unaff_r10 = (uint *)*unaff_r11;
          puVar18 = (undefined4 *)unaff_r10[(int)puVar14];
        }
        else {
          if (puVar8 < puVar20) {
            unaff_r7[6] = puVar8;
            puVar14 = puVar8;
            goto LAB_0c8b7964;
          }
          iVar6 = (int)puVar8 - (int)puVar20 * ((uint)puVar8 / (uint)puVar20);
          unaff_r10 = (uint *)*unaff_r11;
          unaff_r7[6] = iVar6;
          puVar18 = (undefined4 *)unaff_r10[iVar6];
        }
        if ((puVar18 != (undefined4 *)0x0) && (piVar15 = (int *)*puVar18, piVar15 != (int *)0x0)) {
          puVar27 = (uint *)unaff_r7[6];
          puVar24 = unaff_r8;
          if (puVar13 != (uint *)0x0) {
            unaff_r7[6] = puVar13;
LAB_0c8b79e4:
            puVar13 = (uint *)piVar15[1];
            if (puVar8 != puVar13) {
              if (puVar20 <= puVar13) {
                unaff_r10 = (uint *)((uint)puVar13 / (uint)puVar20);
                puVar13 = (uint *)((int)puVar13 - (int)puVar20 * (int)unaff_r10);
              }
              if (puVar27 == puVar13) goto LAB_0c8b79dc;
              goto LAB_0c8b95e2;
            }
            puVar14 = (uint *)*puVar5;
            puVar13 = unaff_r10;
            if (puVar14 != (uint *)piVar15[2]) goto LAB_0c8b79dc;
            goto LAB_0c8b79f2;
          }
          do {
            unaff_r10 = puVar13;
            if (puVar8 == (uint *)piVar15[1]) {
              puVar14 = (uint *)piVar15[2];
              if (puVar14 == (uint *)*puVar5) goto LAB_0c8b79f2;
              piVar15 = (int *)*piVar15;
            }
            else {
              if (puVar27 != (uint *)((uint)pbVar28 & (uint)piVar15[1])) goto LAB_0c8b95e4;
              piVar15 = (int *)*piVar15;
            }
            if (piVar15 == (int *)0x0) goto LAB_0c8b95e4;
          } while( true );
        }
        fVar31 = (float)unaff_r11[4];
        fVar33 = (float)(unaff_r11[3] + 1);
        if (-1 < (int)((uint)((float)puVar20 * fVar31 < fVar33) << 0x1f)) goto LAB_0c8b9326;
        goto LAB_0c8b960e;
      }
      fVar31 = (float)FPRoundInt((float)(unaff_r11[3] + 1) / (float)unaff_r11[4],0x20,1,0);
      puVar24 = (uint *)((uint)(0.0 < fVar31) * (int)fVar31);
      if (puVar24 < (uint *)0x2) {
        puVar18 = (undefined4 *)FUN_0c689664(8);
        iVar6 = *unaff_r11;
        *unaff_r11 = (int)puVar18;
        if (iVar6 == 0) {
          puVar24 = (uint *)0x2;
          *puVar18 = 0;
          unaff_r11[1] = 2;
          goto LAB_0c8b9286;
        }
        puVar24 = (uint *)0x2;
        goto LAB_0c8b926a;
      }
      if (puVar24 == (uint *)0x0) {
        puVar24 = (uint *)0x1;
      }
      puVar5 = (uint *)((int)puVar24 + -1);
      uVar22 = (uint)puVar5 & (uint)puVar24;
      unaff_r10 = puVar13;
      goto joined_r0x0c8b924c;
    }
    bVar1 = (byte)unaff_r9[5];
    puVar20 = (uint *)*unaff_r9;
    while( true ) {
      puVar8 = puVar20;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(unaff_r9[7],unaff_r9[5] & 0xfffffffe);
        FUN_0c688864(unaff_r9,0x24);
      }
      else {
        FUN_0c688864(unaff_r9,0x24);
      }
      if (puVar8 == (uint *)0x0) break;
      bVar1 = (byte)puVar8[5];
      puVar20 = (uint *)*puVar8;
      unaff_r9 = puVar8;
    }
  }
  puVar13 = unaff_r7 + 0x5a;
  if ((uint *)unaff_r7[7] != puVar13) {
    puVar20 = (uint *)unaff_r11[1];
    unaff_r10 = (undefined4 *)unaff_r7[7] + 7;
    unaff_r5 = *(uint **)unaff_r7[7];
    do {
      unaff_r9 = puVar20;
      if (puVar20 == (uint *)0x0) {
LAB_0c8b807c:
        puVar24 = (uint *)FUN_0c689664(0x24);
        puVar5 = puVar24 + 2;
        if (puVar5 != (uint *)0x0) {
          uVar22 = unaff_r10[-5];
          puVar24[2] = unaff_r10[-7];
          puVar24[4] = uVar22;
          uVar22 = unaff_r10[-4];
          puVar24[3] = unaff_r10[-6];
          if ((int)((uint)(byte)uVar22 << 0x1f) < 0) {
            puVar13 = (uint *)unaff_r10[-3];
            unaff_r7[7] = unaff_r10[-2];
            if (puVar13 < (uint *)0xb) {
              *(byte *)(puVar24 + 5) = (byte)((int)puVar13 << 1);
              pbVar28 = (byte *)((int)puVar24 + 0x15);
            }
            else {
              cVar30 = (uint *)0xffffffee < puVar13;
              unaff_r7[4] = puVar5;
              if ((uint *)0xffffffef < puVar13) goto LAB_0c8ba4d6;
              unaff_r7[5] = puVar13;
              unaff_r7[6] = (uint)(puVar13 + 4) & 0xfffffff0;
              pbVar28 = (byte *)FUN_0c689664((uint)(puVar13 + 4) & 0xfffffff0);
              uVar22 = unaff_r7[6];
              puVar5 = (uint *)unaff_r7[4];
              puVar13 = (uint *)unaff_r7[5];
              puVar5[4] = (uint)puVar13;
              puVar5[5] = (uint)pbVar28;
              puVar5[3] = uVar22 | 1;
            }
            unaff_r7[6] = puVar5;
            func_0x0c4c7d80(pbVar28,unaff_r7[7],(byte *)((int)puVar13 + 1));
            puVar5 = (uint *)unaff_r7[6];
          }
          else {
            uVar22 = unaff_r10[-3];
            uVar23 = unaff_r10[-2];
            puVar24[5] = unaff_r10[-4];
            puVar24[6] = uVar22;
            puVar24[7] = uVar23;
          }
          puVar13 = (uint *)(uint)(byte)unaff_r10[-1];
          *(byte *)(puVar5 + 6) = (byte)unaff_r10[-1];
        }
        fVar31 = (float)unaff_r11[4];
        fVar33 = (float)(unaff_r11[3] + 1);
        fVar32 = (float)puVar20 * fVar31;
        puVar24[1] = (uint)unaff_r5;
        *puVar24 = 0;
        if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) {
          if (puVar20 == (uint *)0x0) {
            puVar8 = (uint *)0x1;
            goto LAB_0c8b86be;
          }
          iVar6 = *unaff_r11;
LAB_0c8b80f4:
          puVar18 = *(undefined4 **)(iVar6 + (int)unaff_r9);
          if (puVar18 == (undefined4 *)0x0) goto LAB_0c8b87e2;
LAB_0c8b80fe:
          puVar13 = (uint *)*puVar18;
          *puVar24 = (uint)puVar13;
          *puVar18 = puVar24;
        }
        else {
          puVar8 = (uint *)((int)puVar20 * 2);
          if (puVar20 < (uint *)0x3) {
            puVar8 = (uint *)((int)puVar8 + 1);
          }
          else if (((uint)((int)puVar20 + -1) & (uint)puVar20) != 0) {
            puVar8 = (uint *)((int)puVar8 + 1);
          }
LAB_0c8b86be:
          fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
          unaff_r9 = (uint *)((uint)(0.0 < fVar31) * (int)fVar31);
          if (unaff_r9 < puVar8) {
            unaff_r9 = puVar8;
          }
          if (unaff_r9 == (uint *)0x1) {
            puVar20 = (uint *)unaff_r11[1];
            if ((uint *)0x1 < puVar20) {
              unaff_r9 = (uint *)0x2;
              goto LAB_0c8b8c28;
            }
            puVar18 = (undefined4 *)FUN_0c689664(8);
            iVar6 = *unaff_r11;
            *unaff_r11 = (int)puVar18;
            if (iVar6 != 0) {
              unaff_r9 = (uint *)0x2;
              goto LAB_0c8b870c;
            }
            *puVar18 = 0;
            unaff_r9 = (uint *)0x2;
            unaff_r11[1] = 2;
LAB_0c8b872a:
            iVar6 = 4;
            do {
              puVar13 = (uint *)*unaff_r11;
              pbVar28 = (byte *)((int)puVar13 + iVar6);
              pbVar28[0] = 0;
              pbVar28[1] = 0;
              pbVar28[2] = 0;
              pbVar28[3] = 0;
              iVar6 = iVar6 + 4;
            } while (iVar6 != (int)unaff_r9 * 4);
            piVar15 = (int *)unaff_r11[2];
            if (piVar15 != (int *)0x0) {
              puVar13 = (uint *)((int)unaff_r9 + -1);
              puVar20 = (uint *)piVar15[1];
              if (((uint)puVar13 & (uint)unaff_r9) == 0) goto LAB_0c8b8f90;
              if (unaff_r9 <= puVar20) {
                puVar20 = (uint *)((int)puVar20 - (int)unaff_r9 * ((uint)puVar20 / (uint)unaff_r9));
              }
              puVar13 = (uint *)0x2013d310;
              *(undefined4 *)(*unaff_r11 + (int)puVar20 * 4) = 0x2013d310;
              piVar25 = (int *)*piVar15;
joined_r0x0c8b8768:
              if (piVar25 != (int *)0x0) {
                do {
                  puVar8 = (uint *)piVar25[1];
                  if (unaff_r9 <= puVar8) {
                    puVar13 = (uint *)((uint)puVar8 / (uint)unaff_r9);
                    puVar8 = (uint *)((int)puVar8 - (int)unaff_r9 * (int)puVar13);
                  }
                  if (puVar8 != puVar20) {
                    puVar13 = (uint *)*unaff_r11;
                    if (puVar13[(int)puVar8] != 0) goto code_r0x0c8b877a;
                    puVar13[(int)puVar8] = (uint)piVar15;
                  }
                  piVar21 = (int *)*piVar25;
                  puVar20 = puVar8;
                  piVar15 = piVar25;
                  piVar25 = piVar21;
                  if (piVar21 == (int *)0x0) break;
                } while( true );
              }
            }
LAB_0c8b87b6:
            puVar20 = (uint *)unaff_r11[1];
          }
          else {
            puVar5 = (uint *)((int)unaff_r9 + -1);
            if (((uint)puVar5 & (uint)unaff_r9) != 0) {
              unaff_r9 = (uint *)FUN_0c14b6ec(unaff_r9);
            }
            puVar20 = (uint *)unaff_r11[1];
            if (puVar20 < unaff_r9) {
              cVar30 = (uint *)0x3fffffff < unaff_r9;
              if ((bool)cVar30) goto LAB_0c8ba4d6;
              puVar18 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
              iVar6 = *unaff_r11;
              *unaff_r11 = (int)puVar18;
              if (iVar6 != 0) {
LAB_0c8b870c:
                FUN_0c688864(iVar6,unaff_r11[1] << 2);
                puVar18 = (undefined4 *)*unaff_r11;
              }
              puVar13 = (uint *)0x0;
              unaff_r11[1] = (int)unaff_r9;
              *puVar18 = 0;
              if (unaff_r9 != (uint *)0x1) goto LAB_0c8b872a;
              piVar15 = (int *)unaff_r11[2];
              if (piVar15 != (int *)0x0) {
                puVar13 = (uint *)0x0;
                puVar20 = (uint *)piVar15[1];
LAB_0c8b8f90:
                *(undefined4 *)(*unaff_r11 + ((uint)puVar20 & (uint)puVar13) * 4) = 0x2013d310;
                uVar22 = (uint)puVar20 & (uint)puVar13;
                piVar25 = (int *)*piVar15;
                while (piVar21 = piVar25, piVar21 != (int *)0x0) {
                  uVar23 = piVar21[1] & (uint)puVar13;
                  if (uVar23 != uVar22) {
                    if (*(int *)(*unaff_r11 + uVar23 * 4) == 0) {
                      *(int **)(*unaff_r11 + uVar23 * 4) = piVar15;
                    }
                    else {
                      *piVar15 = *piVar21;
                      *piVar21 = **(undefined4 **)(*unaff_r11 + uVar23 * 4);
                      **(int **)(*unaff_r11 + uVar23 * 4) = (int)piVar21;
                      uVar23 = uVar22;
                      piVar21 = piVar15;
                    }
                  }
                  uVar22 = uVar23;
                  piVar15 = piVar21;
                  piVar25 = (int *)*piVar21;
                }
              }
              goto LAB_0c8b87b6;
            }
LAB_0c8b8c28:
            if (unaff_r9 < puVar20) {
              fVar31 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
              puVar8 = (uint *)((uint)(0.0 < fVar31) * (int)fVar31);
              puVar5 = unaff_r9;
              if ((puVar20 < (uint *)0x3) || (((uint)((int)puVar20 + -1) & (uint)puVar20) != 0)) {
                puVar8 = (uint *)FUN_0c14b6ec();
                if (unaff_r9 < puVar8) {
LAB_0c8b8d56:
                  puVar5 = puVar8;
                  if (puVar20 <= puVar8) goto LAB_0c8b87b6;
                }
                else {
LAB_0c8b9148:
                  if (unaff_r9 == (uint *)0x0) {
                    iVar6 = *unaff_r11;
                    *unaff_r11 = 0;
                    if (iVar6 == 0) {
                      unaff_r11[1] = 0;
                      iVar6 = 0;
                    }
                    else {
                      FUN_0c688864(iVar6,unaff_r11[1] << 2);
                      iVar6 = *unaff_r11;
                      unaff_r11[1] = 0;
                    }
                    puVar20 = (uint *)0x0;
                    unaff_r9 = (uint *)((int)unaff_r5 << 2);
                    goto LAB_0c8b80f4;
                  }
                }
LAB_0c8b8c6e:
                cVar30 = (uint *)0x3fffffff < puVar5;
                if ((bool)cVar30) goto LAB_0c8ba4d6;
              }
              else {
                if ((uint *)0x1 < puVar8) {
                  puVar13 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar8 + -1)));
                  puVar8 = (uint *)(1 << ((uint)puVar13 & 0xff));
                  if (unaff_r9 < puVar8) goto LAB_0c8b8d56;
                  goto LAB_0c8b8c6e;
                }
                if (puVar8 <= unaff_r9) goto LAB_0c8b9148;
                puVar5 = (uint *)0x1;
              }
              unaff_r7[7] = puVar5;
              puVar18 = (undefined4 *)FUN_0c689664((int)puVar5 * 4);
              iVar6 = *unaff_r11;
              puVar20 = (uint *)unaff_r7[7];
              *unaff_r11 = (int)puVar18;
              if (iVar6 == 0) {
                unaff_r11[1] = (int)puVar20;
              }
              else {
                iVar16 = unaff_r11[1];
                unaff_r7[7] = puVar20;
                FUN_0c688864(iVar6,iVar16 << 2);
                puVar20 = (uint *)unaff_r7[7];
                puVar18 = (undefined4 *)*unaff_r11;
                unaff_r11[1] = (int)puVar20;
              }
              puVar13 = (uint *)0x0;
              *puVar18 = 0;
              if (puVar20 == (uint *)0x1) {
                piVar15 = (int *)unaff_r11[2];
                if (piVar15 != (int *)0x0) {
                  puVar8 = (uint *)piVar15[1];
LAB_0c8ba2e2:
                  *(undefined4 *)(*unaff_r11 + ((uint)puVar8 & (uint)puVar13) * 4) = 0x2013d310;
                  uVar22 = (uint)puVar8 & (uint)puVar13;
                  piVar25 = (int *)*piVar15;
                  while (piVar21 = piVar25, piVar21 != (int *)0x0) {
                    uVar23 = piVar21[1] & (uint)puVar13;
                    if (uVar23 != uVar22) {
                      if (*(int *)(*unaff_r11 + uVar23 * 4) == 0) {
                        *(int **)(*unaff_r11 + uVar23 * 4) = piVar15;
                      }
                      else {
                        *piVar15 = *piVar21;
                        *piVar21 = **(int **)(*unaff_r11 + uVar23 * 4);
                        **(undefined4 **)(*unaff_r11 + uVar23 * 4) = piVar21;
                        piVar21 = piVar15;
                        uVar23 = uVar22;
                      }
                    }
                    uVar22 = uVar23;
                    piVar15 = piVar21;
                    piVar25 = (int *)*piVar21;
                  }
                }
              }
              else {
                iVar6 = 4;
                do {
                  *(undefined4 *)(*unaff_r11 + iVar6) = 0;
                  iVar6 = iVar6 + 4;
                } while ((int)puVar5 * 4 - iVar6 != 0);
                piVar15 = (int *)unaff_r11[2];
                if (piVar15 != (int *)0x0) {
                  puVar13 = (uint *)((int)puVar20 + -1);
                  puVar8 = (uint *)piVar15[1];
                  if (((uint)puVar13 & (uint)puVar20) == 0) goto LAB_0c8ba2e2;
                  if (puVar20 <= puVar8) {
                    puVar8 = (uint *)((int)puVar8 - (int)puVar20 * ((uint)puVar8 / (uint)puVar20));
                  }
                  puVar13 = (uint *)*unaff_r11;
                  puVar13[(int)puVar8] = 0x2013d310;
                  piVar25 = (int *)*piVar15;
                  if (piVar25 == (int *)0x0) goto LAB_0c8b87b6;
                  do {
                    puVar13 = (uint *)piVar25[1];
                    if (puVar20 <= puVar13) {
                      puVar13 = (uint *)((int)puVar13 -
                                        (int)puVar20 * ((uint)puVar13 / (uint)puVar20));
                    }
                    if (puVar13 == puVar8) {
LAB_0c8b8d40:
                      piVar21 = (int *)*piVar25;
                      piVar15 = piVar25;
                      puVar8 = puVar13;
                    }
                    else {
                      if (*(int *)(*unaff_r11 + (int)puVar13 * 4) == 0) {
                        *(int **)(*unaff_r11 + (int)puVar13 * 4) = piVar15;
                        goto LAB_0c8b8d40;
                      }
                      *piVar15 = *piVar25;
                      *piVar25 = **(int **)(*unaff_r11 + (int)puVar13 * 4);
                      puVar13 = *(uint **)(*unaff_r11 + (int)puVar13 * 4);
                      *puVar13 = (uint)piVar25;
                      piVar21 = (int *)*piVar15;
                    }
                    piVar25 = piVar21;
                  } while (piVar25 != (int *)0x0);
                }
              }
              goto LAB_0c8b87b6;
            }
          }
          iVar6 = *unaff_r11;
          if (((uint)((int)puVar20 + -1) & (uint)puVar20) == 0) {
            unaff_r5 = (uint *)((uint)unaff_r5 & (uint)((int)puVar20 + -1));
LAB_0c8b8998:
            unaff_r9 = (uint *)((int)unaff_r5 << 2);
            goto LAB_0c8b80f4;
          }
          if (unaff_r5 < puVar20) goto LAB_0c8b8998;
          unaff_r9 = (uint *)(((int)unaff_r5 - (int)puVar20 * ((uint)unaff_r5 / (uint)puVar20)) * 4)
          ;
          puVar18 = *(undefined4 **)(iVar6 + (int)unaff_r9);
          if (puVar18 != (undefined4 *)0x0) goto LAB_0c8b80fe;
LAB_0c8b87e2:
          uVar22 = unaff_r11[2];
          unaff_r11[2] = (int)puVar24;
          *puVar24 = uVar22;
          pbVar28 = (byte *)(iVar6 + (int)unaff_r9);
          pbVar28[0] = 0x10;
          pbVar28[1] = 0xd3;
          pbVar28[2] = 0x13;
          pbVar28[3] = 0x20;
          if (*puVar24 != 0) {
            puVar8 = *(uint **)(*puVar24 + 4);
            if (((uint)puVar20 & (uint)((int)puVar20 + -1)) == 0) {
              puVar8 = (uint *)((uint)puVar8 & (uint)((int)puVar20 + -1));
            }
            else if (puVar20 <= puVar8) {
              puVar8 = (uint *)((int)puVar8 - (int)puVar20 * ((uint)puVar8 / (uint)puVar20));
            }
            puVar13 = (uint *)*unaff_r11;
            puVar13[(int)puVar8] = (uint)puVar24;
          }
        }
        unaff_r11[3] = unaff_r11[3] + 1;
      }
      else {
        pbVar28 = (byte *)((int)puVar20 + -1);
        puVar13 = (uint *)((uint)puVar20 & (uint)pbVar28);
        if (puVar13 == (uint *)0x0) {
          puVar8 = (uint *)((uint)unaff_r5 & (uint)pbVar28);
        }
        else {
          puVar8 = unaff_r5;
          if (puVar20 <= unaff_r5) {
            puVar8 = (uint *)((int)unaff_r5 - (int)puVar20 * ((uint)unaff_r5 / (uint)puVar20));
          }
        }
        unaff_r9 = (uint *)((int)puVar8 << 2);
        piVar15 = *(int **)(*unaff_r11 + (int)puVar8 * 4);
        if ((piVar15 == (int *)0x0) || (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0))
        goto LAB_0c8b807c;
        if (puVar13 == (uint *)0x0) {
          do {
            if (unaff_r5 == (uint *)piVar15[1]) {
              puVar13 = (uint *)piVar15[2];
              if (unaff_r5 == puVar13) goto joined_r0x0c8b813e;
            }
            else {
              puVar13 = (uint *)((uint)piVar15[1] & (uint)pbVar28);
              if (puVar8 != puVar13) break;
            }
            piVar15 = (int *)*piVar15;
          } while (piVar15 != (int *)0x0);
          goto LAB_0c8b807c;
        }
        while( true ) {
          puVar13 = (uint *)piVar15[1];
          if (unaff_r5 != puVar13) {
            if (puVar20 <= puVar13) {
              puVar13 = (uint *)((int)puVar13 - (int)puVar20 * ((uint)puVar13 / (uint)puVar20));
            }
            if (puVar8 == puVar13) goto LAB_0c8b804e;
            goto LAB_0c8b807c;
          }
          puVar13 = (uint *)piVar15[2];
          if (unaff_r5 == puVar13) break;
LAB_0c8b804e:
          piVar15 = (int *)*piVar15;
          if (piVar15 == (int *)0x0) goto LAB_0c8b807c;
        }
      }
joined_r0x0c8b813e:
      if (unaff_r10 == unaff_r7 + 0x5a) break;
      unaff_r10 = unaff_r10 + 7;
      puVar20 = (uint *)unaff_r11[1];
      unaff_r5 = (uint *)unaff_r10[-7];
    } while( true );
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x56) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x58],unaff_r7[0x56] & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x4f) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x51],unaff_r7[0x4f] & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x48) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x4a],unaff_r7[0x48] & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x41) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x43],unaff_r7[0x41] & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x3a) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x3c],unaff_r7[0x3a] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x33) << 0x1f)) goto LAB_0c8b7a86;
LAB_0c8b9f62:
    FUN_0c688864(unaff_r7[0x35],unaff_r7[0x33] & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x2c);
  }
  else {
    if ((int)((uint)*(byte *)(unaff_r7 + 0x33) << 0x1f) < 0) goto LAB_0c8b9f62;
LAB_0c8b7a86:
    bVar1 = *(byte *)(unaff_r7 + 0x2c);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x2e],unaff_r7[0x2c] & 0xfffffffe);
  }
  puVar13 = (uint *)0x0;
  puVar8 = (uint *)0x2;
  unaff_r11 = (int *)0x2013d2f4;
  unaff_r7[0x1c] = &UNK_0c973199;
  unaff_r7[0x1e] = 0;
  unaff_r7[0x1d] = &UNK_0c971dc9;
  *(undefined1 *)(unaff_r7 + 0x21) = 2;
  unaff_r7[0x23] = &UNK_0c9730e5;
  unaff_r7[0x1b] = 0x108;
  unaff_r7[0x24] = &UNK_0c971de9;
  puVar20 = puRam2013d2f8;
  unaff_r7[0x22] = 0xba;
  unaff_r7[0x25] = 0;
  *(undefined1 *)(unaff_r7 + 0x28) = 2;
  if (puVar20 == (uint *)0x0) {
LAB_0c8b8142:
    unaff_r7[7] = unaff_r7 + 0x1b;
LAB_0c8b8148:
    unaff_r10 = (undefined4 *)unaff_r7[7] + 7;
    unaff_r5 = *(uint **)unaff_r7[7];
    puVar13 = puVar8;
    puVar20 = puRam2013d2f8;
    do {
      unaff_r9 = puVar20;
      puRam2013d2f8 = puVar20;
      if (puVar20 == (uint *)0x0) {
LAB_0c8b81c0:
        puVar24 = (uint *)FUN_0c689664(0x24);
        puVar5 = puVar24 + 2;
        if (puVar5 != (uint *)0x0) {
          uVar22 = unaff_r10[-5];
          puVar24[2] = unaff_r10[-7];
          puVar24[4] = uVar22;
          uVar22 = unaff_r10[-4];
          puVar24[3] = unaff_r10[-6];
          if ((int)((uint)(byte)uVar22 << 0x1f) < 0) {
            puVar13 = (uint *)unaff_r10[-3];
            unaff_r7[7] = unaff_r10[-2];
            if (puVar13 < (uint *)0xb) {
              *(byte *)(puVar24 + 5) = (byte)((int)puVar13 << 1);
              pbVar28 = (byte *)((int)puVar24 + 0x15);
            }
            else {
              cVar30 = (uint *)0xffffffee < puVar13;
              unaff_r7[4] = puVar5;
              if ((uint *)0xffffffef < puVar13) goto LAB_0c8ba4d6;
              unaff_r7[5] = puVar13;
              unaff_r7[6] = (uint)(puVar13 + 4) & 0xfffffff0;
              pbVar28 = (byte *)FUN_0c689664((uint)(puVar13 + 4) & 0xfffffff0);
              uVar22 = unaff_r7[6];
              puVar5 = (uint *)unaff_r7[4];
              puVar13 = (uint *)unaff_r7[5];
              puVar5[4] = (uint)puVar13;
              puVar5[5] = (uint)pbVar28;
              puVar5[3] = uVar22 | 1;
            }
            unaff_r7[6] = puVar5;
            func_0x0c4c7d80(pbVar28,unaff_r7[7],(byte *)((int)puVar13 + 1));
            puVar5 = (uint *)unaff_r7[6];
          }
          else {
            uVar22 = unaff_r10[-3];
            uVar23 = unaff_r10[-2];
            puVar24[5] = unaff_r10[-4];
            puVar24[6] = uVar22;
            puVar24[7] = uVar23;
          }
          puVar13 = (uint *)(uint)(byte)unaff_r10[-1];
          *(byte *)(puVar5 + 6) = (byte)unaff_r10[-1];
        }
        fVar31 = fRam2013d304;
        fVar33 = (float)(uRam2013d300 + 1);
        fVar32 = (float)puVar20 * fRam2013d304;
        puVar24[1] = (uint)unaff_r5;
        *puVar24 = 0;
        if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) {
          puVar8 = puRam2013d2f4;
          if (puVar20 == (uint *)0x0) {
            puVar8 = (uint *)0x1;
            goto LAB_0c8b881e;
          }
LAB_0c8b8238:
          puVar18 = *(undefined4 **)((int)puVar8 + (int)unaff_r9);
          if (puVar18 == (undefined4 *)0x0) goto LAB_0c8b893e;
LAB_0c8b8242:
          puVar13 = (uint *)*puVar18;
          *puVar24 = (uint)puVar13;
          *puVar18 = puVar24;
        }
        else {
          puVar8 = (uint *)((int)puVar20 * 2);
          if (puVar20 < (uint *)0x3) {
            puVar8 = (uint *)((int)puVar8 + 1);
          }
          else if (((uint)((int)puVar20 + -1) & (uint)puVar20) != 0) {
            puVar8 = (uint *)((int)puVar8 + 1);
          }
LAB_0c8b881e:
          fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
          puVar14 = (uint *)((uint)(0.0 < fVar31) * (int)fVar31);
          if (puVar14 < puVar8) {
            puVar14 = puVar8;
          }
          if (puVar14 == (uint *)0x1) {
            if ((uint *)0x1 < puRam2013d2f8) {
              puVar14 = (uint *)0x2;
              goto LAB_0c8b8ae6;
            }
            puVar20 = (uint *)FUN_0c689664(8);
            if (puRam2013d2f4 != (uint *)0x0) {
              puVar14 = (uint *)0x2;
              puVar8 = puRam2013d2f4;
              puRam2013d2f4 = puVar20;
              goto LAB_0c8b886c;
            }
            puRam2013d2f4 = puVar20;
            *puVar20 = 0;
            puVar14 = (uint *)0x2;
            puRam2013d2f8 = (uint *)0x2;
LAB_0c8b888a:
            iVar6 = 4;
            do {
              puVar13 = puRam2013d2f4;
              pbVar28 = (byte *)((int)puRam2013d2f4 + iVar6);
              pbVar28[0] = 0;
              puVar20 = puRam2013d2fc;
              pbVar28[1] = 0;
              pbVar28[2] = 0;
              pbVar28[3] = 0;
              iVar6 = iVar6 + 4;
            } while (iVar6 != (int)puVar14 * 4);
            if (puRam2013d2fc != (uint *)0x0) {
              puVar13 = (uint *)((int)puVar14 + -1);
              puVar8 = (uint *)puRam2013d2fc[1];
              if (((uint)puVar13 & (uint)puVar14) == 0) goto LAB_0c8b8f1e;
              if (puVar14 <= puVar8) {
                puVar8 = (uint *)((int)puVar8 - (int)puVar14 * ((uint)puVar8 / (uint)puVar14));
              }
              puVar13 = (uint *)0x2013d2fc;
              puRam2013d2f4[(int)puVar8] = 0x2013d2fc;
              puVar5 = (uint *)*puVar20;
              while (puVar27 = puVar5, puVar27 != (uint *)0x0) {
                while( true ) {
                  puVar5 = puRam2013d2f4;
                  puVar17 = (uint *)puVar27[1];
                  if (puVar14 <= puVar17) {
                    puVar13 = (uint *)((uint)puVar17 / (uint)puVar14);
                    puVar17 = (uint *)((int)puVar17 - (int)puVar14 * (int)puVar13);
                  }
                  if (puVar17 == puVar8) goto LAB_0c8b890e;
                  if (puRam2013d2f4[(int)puVar17] == 0) break;
                  *puVar20 = *puVar27;
                  *puVar27 = *(uint *)puRam2013d2f4[(int)puVar17];
                  puVar13 = puRam2013d2f4;
                  *(uint **)puRam2013d2f4[(int)puVar17] = puVar27;
                  puVar27 = (uint *)*puVar20;
                  if (puVar27 == (uint *)0x0) goto LAB_0c8b891a;
                }
                puRam2013d2f4[(int)puVar17] = (uint)puVar20;
                puVar13 = puVar5;
LAB_0c8b890e:
                puVar8 = puVar17;
                puVar20 = puVar27;
                puVar5 = (uint *)*puVar27;
              }
            }
          }
          else {
            puVar5 = (uint *)((int)puVar14 + -1);
            if (((uint)puVar5 & (uint)puVar14) != 0) {
              puVar14 = (uint *)FUN_0c14b6ec(puVar14);
            }
            if (puRam2013d2f8 < puVar14) {
              cVar30 = (uint *)0x3fffffff < puVar14;
              puVar20 = puRam2013d2f8;
              unaff_r9 = puVar14;
              if ((bool)cVar30) goto LAB_0c8ba4d6;
              puVar20 = (uint *)FUN_0c689664((int)puVar14 << 2);
              bVar29 = puRam2013d2f4 != (uint *)0x0;
              puVar8 = puRam2013d2f4;
              puRam2013d2f4 = puVar20;
              if (bVar29) {
LAB_0c8b886c:
                FUN_0c688864(puVar8,(int)puRam2013d2f8 << 2);
              }
              puRam2013d2f8 = puVar14;
              *puRam2013d2f4 = 0;
              if (puVar14 != (uint *)0x1) goto LAB_0c8b888a;
              puVar13 = (uint *)0x0;
              if (puRam2013d2fc != (uint *)0x0) {
                puVar13 = (uint *)0x0;
                puVar8 = (uint *)puRam2013d2fc[1];
LAB_0c8b8f1e:
                puVar20 = puRam2013d2fc;
                puRam2013d2f4[(uint)puVar8 & (uint)puVar13] = 0x2013d2fc;
                uVar22 = (uint)puVar8 & (uint)puVar13;
                puVar8 = (uint *)*puVar20;
                while (puVar14 = puVar8, puVar14 != (uint *)0x0) {
                  uVar23 = puVar14[1] & (uint)puVar13;
                  if (uVar23 != uVar22) {
                    if (puRam2013d2f4[uVar23] == 0) {
                      puRam2013d2f4[uVar23] = (uint)puVar20;
                    }
                    else {
                      *puVar20 = *puVar14;
                      *puVar14 = *(uint *)puRam2013d2f4[uVar23];
                      *(uint **)puRam2013d2f4[uVar23] = puVar14;
                      uVar23 = uVar22;
                      puVar14 = puVar20;
                    }
                  }
                  uVar22 = uVar23;
                  puVar20 = puVar14;
                  puVar8 = (uint *)*puVar14;
                }
              }
              goto LAB_0c8b891a;
            }
LAB_0c8b8ae6:
            puVar20 = puRam2013d2f8;
            if (puVar14 < puRam2013d2f8) {
              fVar31 = (float)FPRoundInt((float)uRam2013d300 / fRam2013d304,0x20,1,0);
              puVar8 = (uint *)((uint)(0.0 < fVar31) * (int)fVar31);
              puVar5 = puVar14;
              if ((puRam2013d2f8 < (uint *)0x3) ||
                 (((uint)((int)puRam2013d2f8 + -1) & (uint)puRam2013d2f8) != 0)) {
                puVar8 = (uint *)FUN_0c14b6ec();
                if (puVar14 < puVar8) {
LAB_0c8b8c14:
                  puVar5 = puVar8;
                  if (puVar20 <= puVar8) goto LAB_0c8b891a;
                }
                else {
LAB_0c8b9116:
                  puVar8 = puRam2013d2f4;
                  if (puVar14 == (uint *)0x0) {
                    if (puRam2013d2f4 == (uint *)0x0) {
                      puVar8 = (uint *)0x0;
                      puRam2013d2f4 = puVar14;
                    }
                    else {
                      puRam2013d2f4 = puVar14;
                      FUN_0c688864(puVar8,(int)puRam2013d2f8 << 2);
                      puVar8 = puRam2013d2f4;
                    }
                    puVar20 = (uint *)0x0;
                    unaff_r9 = (uint *)((int)unaff_r5 << 2);
                    puRam2013d2f8 = puVar14;
                    goto LAB_0c8b8238;
                  }
                }
LAB_0c8b8b2c:
                cVar30 = (uint *)0x3fffffff < puVar5;
                unaff_r9 = puVar14;
                if ((bool)cVar30) goto LAB_0c8ba4d6;
              }
              else {
                if ((uint *)0x1 < puVar8) {
                  puVar13 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar8 + -1)));
                  puVar8 = (uint *)(1 << ((uint)puVar13 & 0xff));
                  if (puVar14 < puVar8) goto LAB_0c8b8c14;
                  goto LAB_0c8b8b2c;
                }
                if (puVar8 <= puVar14) goto LAB_0c8b9116;
                puVar5 = (uint *)0x1;
              }
              unaff_r7[7] = puVar5;
              puVar13 = (uint *)FUN_0c689664((int)puVar5 * 4);
              puVar8 = puRam2013d2f8;
              puVar20 = puRam2013d2f4;
              puVar14 = (uint *)unaff_r7[7];
              bVar29 = puRam2013d2f4 != (uint *)0x0;
              puRam2013d2f4 = puVar13;
              if (bVar29) {
                unaff_r7[7] = puVar14;
                FUN_0c688864(puVar20,(int)puVar8 << 2);
                puVar14 = (uint *)unaff_r7[7];
              }
              puVar13 = (uint *)0x0;
              puRam2013d2f8 = puVar14;
              *puRam2013d2f4 = 0;
              if (puVar14 == (uint *)0x1) {
                if (puRam2013d2fc != (uint *)0x0) {
                  puVar20 = (uint *)puRam2013d2fc[1];
LAB_0c8ba272:
                  puVar8 = puRam2013d2fc;
                  puRam2013d2f4[(uint)puVar20 & (uint)puVar13] = 0x2013d2fc;
                  uVar22 = (uint)puVar20 & (uint)puVar13;
                  puVar20 = (uint *)*puVar8;
                  while (puVar14 = puVar20, puVar14 != (uint *)0x0) {
                    uVar23 = puVar14[1] & (uint)puVar13;
                    if (uVar23 != uVar22) {
                      if (puRam2013d2f4[uVar23] == 0) {
                        puRam2013d2f4[uVar23] = (uint)puVar8;
                      }
                      else {
                        *puVar8 = *puVar14;
                        *puVar14 = *(uint *)puRam2013d2f4[uVar23];
                        *(uint **)puRam2013d2f4[uVar23] = puVar14;
                        puVar14 = puVar8;
                        uVar23 = uVar22;
                      }
                    }
                    uVar22 = uVar23;
                    puVar8 = puVar14;
                    puVar20 = (uint *)*puVar14;
                  }
                }
              }
              else {
                iVar6 = 4;
                do {
                  pbVar28 = (byte *)((int)puRam2013d2f4 + iVar6);
                  pbVar28[0] = 0;
                  puVar8 = puRam2013d2fc;
                  puVar27 = puRam2013d2f4;
                  pbVar28[1] = 0;
                  pbVar28[2] = 0;
                  pbVar28[3] = 0;
                  iVar6 = iVar6 + 4;
                } while ((int)puVar5 * 4 - iVar6 != 0);
                if (puRam2013d2fc != (uint *)0x0) {
                  puVar13 = (uint *)((int)puVar14 + -1);
                  puVar20 = (uint *)puRam2013d2fc[1];
                  if (((uint)puVar13 & (uint)puVar14) == 0) goto LAB_0c8ba272;
                  if (puVar14 <= puVar20) {
                    puVar20 = (uint *)((int)puVar20 - (int)puVar14 * ((uint)puVar20 / (uint)puVar14)
                                      );
                  }
                  puRam2013d2f4[(int)puVar20] = 0x2013d2fc;
                  puVar5 = (uint *)*puVar8;
                  puVar13 = puVar27;
                  if (puVar5 == (uint *)0x0) goto LAB_0c8b891a;
                  do {
                    puVar13 = (uint *)puVar5[1];
                    if (puVar14 <= puVar13) {
                      puVar13 = (uint *)((int)puVar13 -
                                        (int)puVar14 * ((uint)puVar13 / (uint)puVar14));
                    }
                    if (puVar13 == puVar20) {
LAB_0c8b8bfe:
                      puVar27 = (uint *)*puVar5;
                      puVar8 = puVar5;
                      puVar20 = puVar13;
                    }
                    else {
                      if (puRam2013d2f4[(int)puVar13] == 0) {
                        puRam2013d2f4[(int)puVar13] = (uint)puVar8;
                        goto LAB_0c8b8bfe;
                      }
                      *puVar8 = *puVar5;
                      *puVar5 = *(uint *)puRam2013d2f4[(int)puVar13];
                      puVar13 = (uint *)puRam2013d2f4[(int)puVar13];
                      *puVar13 = (uint)puVar5;
                      puVar27 = (uint *)*puVar8;
                    }
                    puVar5 = puVar27;
                  } while (puVar5 != (uint *)0x0);
                }
              }
            }
          }
LAB_0c8b891a:
          puVar20 = puRam2013d2f8;
          puVar8 = puRam2013d2f4;
          if (((uint)((int)puRam2013d2f8 + -1) & (uint)puRam2013d2f8) == 0) {
            unaff_r5 = (uint *)((uint)unaff_r5 & (uint)((int)puRam2013d2f8 + -1));
LAB_0c8b8990:
            unaff_r9 = (uint *)((int)unaff_r5 << 2);
            goto LAB_0c8b8238;
          }
          if (unaff_r5 < puRam2013d2f8) goto LAB_0c8b8990;
          iVar6 = (int)unaff_r5 - (int)puRam2013d2f8 * ((uint)unaff_r5 / (uint)puRam2013d2f8);
          unaff_r9 = (uint *)(iVar6 * 4);
          puVar18 = (undefined4 *)puRam2013d2f4[iVar6];
          if (puVar18 != (undefined4 *)0x0) goto LAB_0c8b8242;
LAB_0c8b893e:
          puVar14 = puVar24;
          *puVar24 = (uint)puRam2013d2fc;
          puRam2013d2fc = puVar14;
          pbVar28 = (byte *)((int)puVar8 + (int)unaff_r9);
          pbVar28[0] = 0xfc;
          puVar8 = puRam2013d2f4;
          pbVar28[1] = 0xd2;
          pbVar28[2] = 0x13;
          pbVar28[3] = 0x20;
          if (*puVar24 != 0) {
            puVar13 = *(uint **)(*puVar24 + 4);
            if (((uint)puVar20 & (uint)((int)puVar20 + -1)) == 0) {
              puVar13 = (uint *)((uint)puVar13 & (uint)((int)puVar20 + -1));
            }
            else if (puVar20 <= puVar13) {
              puVar13 = (uint *)((int)puVar13 - (int)puVar20 * ((uint)puVar13 / (uint)puVar20));
            }
            puRam2013d2f4[(int)puVar13] = (uint)puVar24;
            puVar13 = puVar8;
          }
        }
        uRam2013d300 = uRam2013d300 + 1;
      }
      else {
        pbVar28 = (byte *)((int)puVar20 + -1);
        puVar13 = (uint *)((uint)puVar20 & (uint)pbVar28);
        if (puVar13 == (uint *)0x0) {
          puVar8 = (uint *)((uint)unaff_r5 & (uint)pbVar28);
        }
        else {
          puVar8 = unaff_r5;
          if (puVar20 <= unaff_r5) {
            puVar8 = (uint *)((int)unaff_r5 - (int)puVar20 * ((uint)unaff_r5 / (uint)puVar20));
          }
        }
        unaff_r9 = (uint *)((int)puVar8 << 2);
        if (((int *)puRam2013d2f4[(int)puVar8] == (int *)0x0) ||
           (piVar15 = *(int **)puRam2013d2f4[(int)puVar8], piVar15 == (int *)0x0))
        goto LAB_0c8b81c0;
        if (puVar13 == (uint *)0x0) {
          do {
            if (unaff_r5 == (uint *)piVar15[1]) {
              puVar13 = (uint *)piVar15[2];
              if (unaff_r5 == puVar13) goto joined_r0x0c8b825c;
            }
            else {
              puVar13 = (uint *)((uint)piVar15[1] & (uint)pbVar28);
              if (puVar8 != puVar13) break;
            }
            piVar15 = (int *)*piVar15;
          } while (piVar15 != (int *)0x0);
          goto LAB_0c8b81c0;
        }
        while( true ) {
          puVar13 = (uint *)piVar15[1];
          if (unaff_r5 != puVar13) {
            if (puVar20 <= puVar13) {
              puVar13 = (uint *)((int)puVar13 - (int)puVar20 * ((uint)puVar13 / (uint)puVar20));
            }
            if (puVar8 == puVar13) goto LAB_0c8b8192;
            goto LAB_0c8b81c0;
          }
          puVar13 = (uint *)piVar15[2];
          if (unaff_r5 == puVar13) break;
LAB_0c8b8192:
          piVar15 = (int *)*piVar15;
          if (piVar15 == (int *)0x0) goto LAB_0c8b81c0;
        }
      }
joined_r0x0c8b825c:
      if (unaff_r10 == unaff_r7 + 0x29) goto LAB_0c8b7c06;
      unaff_r10 = unaff_r10 + 7;
      unaff_r5 = (uint *)unaff_r10[-7];
      puVar20 = puRam2013d2f8;
    } while( true );
  }
  do {
    puVar8 = puRam2013d2f4;
    puRam2013d2f4[(int)puVar13] = 0;
    unaff_r10 = puRam2013d2fc;
    puVar13 = (uint *)((int)puVar13 + 1);
  } while (puVar20 != puVar13);
  puRam2013d2fc = (uint *)0x0;
  uRam2013d300 = 0;
  if (unaff_r10 == (uint *)0x0) goto LAB_0c8b8142;
  puVar18 = unaff_r7 + 0x22;
  puVar13 = puVar8;
  unaff_r5 = unaff_r10;
  do {
    unaff_r9 = unaff_r5;
    puVar24 = unaff_r9 + 2;
    unaff_r9[2] = puVar18[-7];
    unaff_r9[3] = puVar18[-6];
    unaff_r9[4] = puVar18[-5];
    unaff_r7[7] = puVar18;
    FUN_0c15daf8(unaff_r9 + 5,puVar18 + -4);
    puVar5 = (uint *)*puVar24;
    *(byte *)(unaff_r9 + 8) = *(byte *)(puVar18 + -1);
    unaff_r5 = (uint *)*unaff_r9;
    unaff_r9[1] = (uint)puVar5;
    puVar20 = puRam2013d2f8;
    puVar14 = puRam2013d2f4;
    if (puRam2013d2f8 != (uint *)0x0) {
      pbVar28 = (byte *)((int)puRam2013d2f8 + -1);
      puVar13 = (uint *)((uint)puRam2013d2f8 & (uint)pbVar28);
      if (puVar13 != (uint *)0x0) {
        if (puVar5 < puRam2013d2f8) {
          unaff_r7[6] = puVar5;
          puVar8 = puVar5;
          goto LAB_0c8b7b4a;
        }
        iVar6 = (int)puVar5 - (int)puRam2013d2f8 * ((uint)puVar5 / (uint)puRam2013d2f8);
        unaff_r7[6] = iVar6;
        piVar15 = (int *)puVar14[iVar6];
        if (piVar15 != (int *)0x0) goto LAB_0c8b7b58;
LAB_0c8b98ec:
        fVar31 = (float)(uRam2013d300 + 1);
        if (-1 < (int)((uint)((float)puVar20 * fRam2013d304 < fVar31) << 0x1f)) goto LAB_0c8b9466;
LAB_0c8b972e:
        puVar8 = (uint *)((int)puVar20 * 2);
        unaff_r10 = puVar14;
        if (puVar20 < (uint *)0x3) {
          fVar31 = (float)FPRoundInt(fVar31 / fRam2013d304,0x20,1,0);
          puVar24 = (uint *)((uint)(0.0 < fVar31) * (int)fVar31);
          if (puVar24 < (uint *)((int)puVar8 + 1)) {
            puVar24 = (uint *)((int)puVar8 + 1);
          }
          puVar5 = (uint *)((int)puVar24 + -1);
          if (((uint)puVar5 & (uint)puVar24) == 0) goto LAB_0c8b9390;
LAB_0c8b99ac:
          puVar24 = (uint *)FUN_0c14b6ec(puVar24);
          puVar20 = puRam2013d2f8;
LAB_0c8b9762:
          if (puVar20 < puVar24) goto LAB_0c8b9390;
          puVar8 = puVar20;
          if (puVar24 < puVar20) goto LAB_0c8b976c;
          goto LAB_0c8b9456;
        }
        fVar31 = (float)FPRoundInt(fVar31 / fRam2013d304,0x20,1,0);
        puVar5 = (uint *)((uint)(0.0 < fVar31) * (int)fVar31);
        if (puVar13 != (uint *)0x0) {
          puVar8 = (uint *)((int)puVar8 + 1);
        }
        puVar24 = puVar8;
        if (puVar8 < puVar5) {
          puVar24 = puVar5;
        }
        if (puVar24 != (uint *)0x1) {
          puVar5 = (uint *)((int)puVar24 + -1);
          if (((uint)puVar5 & (uint)puVar24) != 0) goto LAB_0c8b99ac;
          goto LAB_0c8b9762;
        }
        puVar24 = (uint *)0x2;
LAB_0c8b976c:
        fVar31 = (float)FPRoundInt((float)uRam2013d300 / fRam2013d304,0x20,1,0);
        puVar8 = (uint *)((uint)(0.0 < fVar31) * (int)fVar31);
        unaff_r10 = puVar24;
        if ((puVar20 < (uint *)0x3) ||
           (puVar5 = (uint *)((int)puVar20 + -1), ((uint)puVar5 & (uint)puVar20) != 0)) {
          puVar14 = (uint *)FUN_0c14b6ec(puVar8);
          if (puVar24 < puVar14) {
LAB_0c8b9bf8:
            puVar8 = puRam2013d2f8;
            unaff_r10 = puVar14;
            if (puVar20 <= puVar14) goto LAB_0c8b9456;
LAB_0c8b9bfe:
            cVar30 = (uint *)0x3fffffff < unaff_r10;
            if ((bool)cVar30) goto LAB_0c8ba4d6;
            goto LAB_0c8b9c06;
          }
LAB_0c8b97a2:
          puVar8 = puRam2013d2f4;
          if (puVar24 != (uint *)0x0) goto LAB_0c8b9bfe;
          if (puRam2013d2f4 == (uint *)0x0) {
            puVar14 = (uint *)0x0;
            puRam2013d2f4 = puVar24;
          }
          else {
            puRam2013d2f4 = puVar24;
            FUN_0c688864(puVar8,(int)puRam2013d2f8 << 2);
            puVar14 = puRam2013d2f4;
          }
          puVar20 = (uint *)0x0;
          pbVar28 = (byte *)0xffffffff;
          puVar5 = (uint *)unaff_r9[1];
          puRam2013d2f8 = puVar24;
          goto LAB_0c8b97d6;
        }
        if ((uint *)0x1 < puVar8) {
          puVar5 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar8 + -1)));
          puVar14 = (uint *)(1 << ((uint)puVar5 & 0xff));
          if (puVar24 < puVar14) goto LAB_0c8b9bf8;
          goto LAB_0c8b9bfe;
        }
        puVar5 = puVar8;
        if (puVar8 <= puVar24) goto LAB_0c8b97a2;
        unaff_r10 = (uint *)0x1;
LAB_0c8b9c06:
        puVar8 = (uint *)FUN_0c689664((int)unaff_r10 * 4);
        puVar20 = puRam2013d2f4;
        bVar29 = puRam2013d2f4 != (uint *)0x0;
        puRam2013d2f4 = puVar8;
        if (bVar29) {
          FUN_0c688864(puVar20,(int)puRam2013d2f8 << 2);
        }
        pbVar28 = (byte *)0x0;
        puRam2013d2f8 = unaff_r10;
        *puRam2013d2f4 = 0;
        if (unaff_r10 == (uint *)0x1) {
          puVar8 = puRam2013d2f8;
          if (puRam2013d2fc != (uint *)0x0) {
            puVar20 = (uint *)puRam2013d2fc[1];
LAB_0c8ba374:
            puVar13 = puRam2013d2fc;
            puRam2013d2f4[(uint)puVar20 & (uint)pbVar28] = 0x2013d2fc;
            uVar22 = (uint)puVar20 & (uint)pbVar28;
            puVar20 = (uint *)*puVar13;
            while (puVar14 = puVar20, puVar8 = puRam2013d2f8, puVar14 != (uint *)0x0) {
              uVar23 = puVar14[1] & (uint)pbVar28;
              if (uVar23 != uVar22) {
                if (puRam2013d2f4[uVar23] == 0) {
                  puRam2013d2f4[uVar23] = (uint)puVar13;
                }
                else {
                  *puVar13 = *puVar14;
                  *puVar14 = *(uint *)puRam2013d2f4[uVar23];
                  *(uint **)puRam2013d2f4[uVar23] = puVar14;
                  uVar23 = uVar22;
                  puVar14 = puVar13;
                }
              }
              uVar22 = uVar23;
              puVar13 = puVar14;
              puVar20 = (uint *)*puVar14;
            }
          }
          goto LAB_0c8b9456;
        }
        iVar6 = 4;
        do {
          pbVar28 = (byte *)((int)puRam2013d2f4 + iVar6);
          pbVar28[0] = 0;
          puVar13 = puRam2013d2fc;
          pbVar28[1] = 0;
          pbVar28[2] = 0;
          pbVar28[3] = 0;
          iVar6 = iVar6 + 4;
        } while ((int)unaff_r10 * 4 != iVar6);
        puVar8 = puRam2013d2f8;
        if (puRam2013d2fc == (uint *)0x0) goto LAB_0c8b9456;
        pbVar28 = (byte *)((int)unaff_r10 + -1);
        puVar20 = (uint *)puRam2013d2fc[1];
        if (((uint)pbVar28 & (uint)unaff_r10) == 0) goto LAB_0c8ba374;
        if (unaff_r10 <= puVar20) {
          puVar20 = (uint *)((int)puVar20 - (int)unaff_r10 * ((uint)puVar20 / (uint)unaff_r10));
        }
        puRam2013d2f4[(int)puVar20] = 0x2013d2fc;
LAB_0c8b9c74:
        do {
          puVar24 = puVar13;
          puVar14 = puVar20;
          puVar13 = (uint *)*puVar24;
          while( true ) {
            puVar8 = puRam2013d2f8;
            if (puVar13 == (uint *)0x0) goto LAB_0c8b9456;
            puVar20 = (uint *)puVar13[1];
            if (unaff_r10 <= puVar20) {
              puVar20 = (uint *)((int)puVar20 - (int)unaff_r10 * ((uint)puVar20 / (uint)unaff_r10));
            }
            if (puVar20 == puVar14) goto LAB_0c8b9c74;
            if (puRam2013d2f4[(int)puVar20] == 0) break;
            *puVar24 = *puVar13;
            *puVar13 = *(uint *)puRam2013d2f4[(int)puVar20];
            *(uint **)puRam2013d2f4[(int)puVar20] = puVar13;
            puVar13 = (uint *)*puVar24;
          }
          puRam2013d2f4[(int)puVar20] = (uint)puVar24;
        } while( true );
      }
      unaff_r7[6] = (uint *)((uint)puVar5 & (uint)pbVar28);
      puVar8 = (uint *)((uint)puVar5 & (uint)pbVar28);
LAB_0c8b7b4a:
      piVar15 = (int *)puRam2013d2f4[(int)puVar8];
      puVar14 = puRam2013d2f4;
      if (piVar15 == (int *)0x0) goto LAB_0c8b98ec;
LAB_0c8b7b58:
      piVar15 = (int *)*piVar15;
      if (piVar15 == (int *)0x0) goto LAB_0c8b98ec;
      puVar27 = (uint *)unaff_r7[6];
      if (puVar13 == (uint *)0x0) {
        do {
          while (puVar14 = puVar13, puVar5 != (uint *)piVar15[1]) {
            if ((puVar27 != (uint *)((uint)pbVar28 & (uint)piVar15[1])) ||
               (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0)) goto LAB_0c8b9704;
          }
          puVar8 = (uint *)piVar15[2];
          unaff_r10 = puVar13;
          if (puVar8 == (uint *)*puVar24) goto LAB_0c8b7bae;
          piVar15 = (int *)*piVar15;
        } while (piVar15 != (int *)0x0);
LAB_0c8b9704:
        fVar31 = (float)(uRam2013d300 + 1);
        fVar32 = (float)puVar20 * fRam2013d304;
        if (fVar31 != fVar32 && fVar31 < fVar32 == (NAN(fVar31) || NAN(fVar32))) goto LAB_0c8b972e;
        puVar13 = (uint *)((uint)puVar20 & (uint)pbVar28);
        puVar14 = puRam2013d2f4;
        goto LAB_0c8b9466;
      }
      unaff_r7[6] = puVar13;
      do {
        puVar8 = (uint *)piVar15[1];
        if (puVar5 != puVar8) {
          if (puVar20 <= puVar8) {
            puVar14 = (uint *)((uint)puVar8 / (uint)puVar20);
            puVar8 = (uint *)((int)puVar8 - (int)puVar20 * (int)puVar14);
          }
          if (puVar27 == puVar8) goto LAB_0c8b7b98;
LAB_0c8b9702:
          puVar13 = (uint *)unaff_r7[6];
          goto LAB_0c8b9704;
        }
        puVar8 = (uint *)*puVar24;
        unaff_r10 = puVar14;
        if (puVar8 == (uint *)piVar15[2]) goto LAB_0c8b7bae;
LAB_0c8b7b98:
        piVar15 = (int *)*piVar15;
        if (piVar15 == (int *)0x0) goto LAB_0c8b9702;
      } while( true );
    }
    fVar31 = (float)FPRoundInt((float)(uRam2013d300 + 1) / fRam2013d304,0x20,1,0);
    puVar24 = (uint *)((uint)(0.0 < fVar31) * (int)fVar31);
    if (puVar24 < (uint *)0x2) {
      puVar20 = (uint *)FUN_0c689664(8);
      if (puRam2013d2f4 != (uint *)0x0) {
        puVar24 = (uint *)0x2;
        puVar8 = puRam2013d2f4;
        puRam2013d2f4 = puVar20;
        goto LAB_0c8b93aa;
      }
      puVar24 = (uint *)0x2;
      puRam2013d2f4 = puVar20;
      *puVar20 = 0;
      puRam2013d2f8 = (uint *)0x2;
LAB_0c8b93c6:
      iVar6 = 4;
      do {
        pbVar28 = (byte *)((int)puRam2013d2f4 + iVar6);
        pbVar28[0] = 0;
        puVar20 = puRam2013d2fc;
        pbVar28[1] = 0;
        pbVar28[2] = 0;
        pbVar28[3] = 0;
        iVar6 = iVar6 + 4;
      } while (iVar6 != (int)puVar24 * 4);
      puVar8 = puRam2013d2f8;
      if (puRam2013d2fc != (uint *)0x0) {
        pbVar28 = (byte *)((int)puVar24 + -1);
        puVar13 = (uint *)puRam2013d2fc[1];
        if (((uint)pbVar28 & (uint)puVar24) == 0) goto LAB_0c8b9dae;
        if (puVar24 <= puVar13) {
          puVar13 = (uint *)((int)puVar13 - (int)puVar24 * ((uint)puVar13 / (uint)puVar24));
        }
        puRam2013d2f4[(int)puVar13] = 0x2013d2fc;
        puVar14 = (uint *)*puVar20;
        puVar8 = puRam2013d2f8;
        if (puVar14 == (uint *)0x0) goto LAB_0c8b9456;
        do {
          puVar8 = (uint *)puVar14[1];
          if (puVar24 <= puVar8) {
            puVar8 = (uint *)((int)puVar8 - (int)puVar24 * ((uint)puVar8 / (uint)puVar24));
          }
          if (puVar8 == puVar13) {
LAB_0c8b944a:
            puVar5 = (uint *)*puVar14;
            puVar13 = puVar8;
            puVar20 = puVar14;
            puVar8 = puRam2013d2f8;
          }
          else {
            if (puRam2013d2f4[(int)puVar8] == 0) {
              puRam2013d2f4[(int)puVar8] = (uint)puVar20;
              goto LAB_0c8b944a;
            }
            *puVar20 = *puVar14;
            *puVar14 = *(uint *)puRam2013d2f4[(int)puVar8];
            *(uint **)puRam2013d2f4[(int)puVar8] = puVar14;
            puVar5 = (uint *)*puVar20;
            puVar8 = puRam2013d2f8;
          }
          puVar14 = puVar5;
          puRam2013d2f8 = puVar8;
        } while (puVar14 != (uint *)0x0);
      }
    }
    else {
      if (puVar24 == (uint *)0x0) {
        puVar24 = (uint *)0x1;
      }
      puVar5 = (uint *)((int)puVar24 + -1);
      if (((uint)puVar5 & (uint)puVar24) != 0) goto LAB_0c8b99ac;
LAB_0c8b9390:
      cVar30 = (uint *)0x3fffffff < puVar24;
      if ((bool)cVar30) goto LAB_0c8ba4d6;
      puVar20 = (uint *)FUN_0c689664((int)puVar24 << 2);
      bVar29 = puRam2013d2f4 != (uint *)0x0;
      puVar8 = puRam2013d2f4;
      puRam2013d2f4 = puVar20;
      if (bVar29) {
LAB_0c8b93aa:
        FUN_0c688864(puVar8,(int)puRam2013d2f8 << 2);
      }
      puRam2013d2f8 = puVar24;
      *puRam2013d2f4 = 0;
      if (puVar24 != (uint *)0x1) goto LAB_0c8b93c6;
      puVar8 = puRam2013d2f8;
      if (puRam2013d2fc == (uint *)0x0) goto LAB_0c8b9456;
      pbVar28 = (byte *)0x0;
      puVar13 = (uint *)puRam2013d2fc[1];
LAB_0c8b9dae:
      puVar20 = puRam2013d2fc;
      puRam2013d2f4[(uint)puVar13 & (uint)pbVar28] = 0x2013d2fc;
      uVar22 = (uint)puVar13 & (uint)pbVar28;
      puVar13 = (uint *)*puVar20;
      puVar8 = puRam2013d2f8;
      while (puVar14 = puVar13, puRam2013d2f8 = puVar8, puVar14 != (uint *)0x0) {
        uVar23 = puVar14[1] & (uint)pbVar28;
        if (uVar23 != uVar22) {
          if (puRam2013d2f4[uVar23] == 0) {
            puRam2013d2f4[uVar23] = (uint)puVar20;
          }
          else {
            *puVar20 = *puVar14;
            *puVar14 = *(uint *)puRam2013d2f4[uVar23];
            *(uint **)puRam2013d2f4[uVar23] = puVar14;
            uVar23 = uVar22;
            puVar14 = puVar20;
          }
        }
        uVar22 = uVar23;
        puVar8 = puRam2013d2f8;
        puVar20 = puVar14;
        puVar13 = (uint *)*puVar14;
      }
    }
LAB_0c8b9456:
    pbVar28 = (byte *)((int)puVar8 + -1);
    puVar5 = (uint *)unaff_r9[1];
    puVar13 = (uint *)((uint)puVar8 & (uint)pbVar28);
    puVar20 = puVar8;
    puVar14 = puRam2013d2f4;
LAB_0c8b9466:
    if (puVar13 == (uint *)0x0) {
LAB_0c8b97d6:
      puVar5 = (uint *)((uint)puVar5 & (uint)pbVar28);
      puVar19 = (undefined4 *)puVar14[(int)puVar5];
      puVar13 = (uint *)0x0;
      if (puVar19 != (undefined4 *)0x0) goto LAB_0c8b9482;
LAB_0c8b97e6:
      *unaff_r9 = (uint)puRam2013d2fc;
      puRam2013d2fc = unaff_r9;
      puRam2013d2f4[(int)puVar5] = 0x2013d2fc;
      puVar24 = puRam2013d2f4;
      puVar8 = puVar13;
      if (*unaff_r9 != 0) {
        puVar8 = *(uint **)(*unaff_r9 + 4);
        if (puVar13 == (uint *)0x0) {
          puVar8 = (uint *)((uint)puVar8 & (uint)pbVar28);
        }
        else if (puVar20 <= puVar8) {
          puVar8 = (uint *)((int)puVar8 - (int)puVar20 * ((uint)puVar8 / (uint)puVar20));
        }
        puRam2013d2f4[(int)puVar8] = (uint)unaff_r9;
        puVar8 = puVar24;
      }
    }
    else {
      if (puVar20 <= puVar5) {
        puVar5 = (uint *)((int)puVar5 - (int)puVar20 * ((uint)puVar5 / (uint)puVar20));
      }
      puVar19 = (undefined4 *)puVar14[(int)puVar5];
      if (puVar19 == (undefined4 *)0x0) goto LAB_0c8b97e6;
LAB_0c8b9482:
      puVar8 = (uint *)*puVar19;
      *unaff_r9 = (uint)puVar8;
      *puVar19 = unaff_r9;
    }
    uRam2013d300 = uRam2013d300 + 1;
    unaff_r10 = puVar14;
LAB_0c8b7bae:
    if (unaff_r5 == (uint *)0x0) goto LAB_0c8b7bfa;
    puVar18 = puVar18 + 7;
    puVar13 = puVar8;
  } while (unaff_r7 + 0x30 != puVar18);
  puVar20 = (uint *)*unaff_r5;
  puVar8 = (uint *)(uint)(byte)unaff_r5[5];
  if ((int)puVar8 << 0x1f < 0) goto LAB_0c8b7be2;
  while (FUN_0c688864(unaff_r5,0x24), unaff_r5 = puVar20, puVar20 != (uint *)0x0) {
    while( true ) {
      puVar20 = (uint *)*unaff_r5;
      puVar8 = (uint *)(uint)(byte)unaff_r5[5];
      if (-1 < (int)puVar8 << 0x1f) break;
LAB_0c8b7be2:
      FUN_0c688864(unaff_r5[7],unaff_r5[5] & 0xfffffffe);
      FUN_0c688864(unaff_r5,0x24);
      unaff_r5 = puVar20;
      if (puVar20 == (uint *)0x0) goto LAB_0c8b7bfa;
    }
  }
LAB_0c8b7bfa:
  if ((undefined4 *)unaff_r7[7] != unaff_r7 + 0x29) goto LAB_0c8b8148;
LAB_0c8b7c06:
  puVar24 = unaff_r7 + 0x29;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x25) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x27],unaff_r7[0x25] & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x1e);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0x1e);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x20],unaff_r7[0x1e] & 0xfffffffe);
  }
  puVar18 = (undefined4 *)FUN_0c689664(0x10);
  unaff_r7[0x12] = 0xe;
  *(undefined1 *)((int)puVar18 + 0xe) = 0;
  unaff_r7[0x14] = &UNK_0c971e09;
  unaff_r7[0x13] = puVar18;
  uVar2 = uRam2cca6e68;
  uVar7 = uRam2cca6e64;
  puVar18[2] = uRam2cca6e6c;
  uVar3 = uRam2cca6e70;
  *puVar18 = uVar7;
  puVar18[1] = uVar2;
  *(undefined2 *)(puVar18 + 3) = uVar3;
  unaff_r7[0x11] = 0x11;
  *(undefined1 *)(unaff_r7 + 0x15) = 2;
  puVar18 = (undefined4 *)FUN_0c689664(0x10);
  unaff_r11 = (int *)0x2013d2e0;
  unaff_r7[0x16] = 0x11;
  *(undefined1 *)((int)puVar18 + 0xd) = 0;
  unaff_r7[0x19] = &UNK_0c972509;
  unaff_r7[0x18] = puVar18;
  unaff_r7[0x17] = 0xd;
  uVar2 = uRam2cca6e78;
  uVar7 = uRam2cca6e74;
  iVar6 = iRam2013d2e4;
  puVar18[2] = uRam2cca6e7c;
  uVar4 = uRam2cca6e80;
  *(undefined1 *)(unaff_r7 + 0x1a) = 2;
  *puVar18 = uVar7;
  puVar18[1] = uVar2;
  *(undefined1 *)(puVar18 + 3) = uVar4;
  if (iVar6 != 0) {
    iVar16 = 0;
    do {
      *(undefined4 *)(iRam2013d2e0 + iVar16 * 4) = 0;
      puVar13 = puRam2013d2e8;
      iVar16 = iVar16 + 1;
    } while (iVar6 != iVar16);
    puRam2013d2e8 = (uint *)0x0;
    uRam2013d2ec = 0;
    if (puVar13 != (uint *)0x0) {
      unaff_s16 = 0.0;
      unaff_r9 = (uint *)0x5bd1e995;
      puVar5 = unaff_r7 + 0x11;
      *unaff_r7 = puVar24;
      goto LAB_0c8b7cb8;
    }
  }
  unaff_r7[5] = unaff_r7 + 0x11;
LAB_0c8b828c:
  unaff_r10 = (uint *)0x5bd1e995;
  unaff_r7[7] = unaff_r7[5] + 1;
  unaff_r7[1] = puVar24;
  puVar8 = unaff_r9;
  do {
    pbVar28 = (byte *)unaff_r7[7];
    if ((int)((uint)pbVar28[-1] << 0x1f) < 0) {
      uVar22 = *(uint *)(pbVar28 + 3);
      pbVar28 = *(byte **)(pbVar28 + 7);
    }
    else {
      uVar22 = (uint)(*(byte *)unaff_r7[5] >> 1);
    }
    pbVar26 = pbVar28;
    uVar23 = uVar22;
    uVar10 = uVar22;
    if (3 < uVar22) {
      do {
        pbVar12 = pbVar26 + 4;
        uVar10 = uVar10 * 0x5bd1e995 ^
                 (*(int *)pbVar26 * 0x5bd1e995 ^ (uint)(*(int *)pbVar26 * 0x5bd1e995) >> 0x18) *
                 0x5bd1e995;
        pbVar26 = pbVar12;
      } while (pbVar28 + (uVar22 - 4 & 0xfffffffc) + 4 != pbVar12);
      pbVar26 = pbVar28 + (uVar22 - 4 & 0xfffffffc) + 4;
      uVar23 = uVar22 & 3;
    }
    if (uVar23 == 2) {
LAB_0c8b8518:
      uVar10 = uVar10 ^ (uint)pbVar26[1] << 8;
LAB_0c8b82f4:
      uVar10 = (*pbVar26 ^ uVar10) * 0x5bd1e995;
    }
    else {
      if (uVar23 == 3) {
        uVar10 = uVar10 ^ (uint)pbVar26[2] << 0x10;
        goto LAB_0c8b8518;
      }
      if (uVar23 == 1) goto LAB_0c8b82f4;
    }
    uVar23 = (uVar10 ^ uVar10 >> 0xd) * 0x5bd1e995;
    puVar24 = (uint *)unaff_r11[1];
    puVar20 = (uint *)(uVar23 ^ uVar23 >> 0xf);
    if (puVar24 != (uint *)0x0) {
      pbVar26 = (byte *)((int)puVar24 + -1);
      unaff_r7[4] = (uint)puVar24 & (uint)pbVar26;
      if (((uint)puVar24 & (uint)pbVar26) == 0) {
        unaff_r9 = (uint *)((uint)puVar20 & (uint)pbVar26);
      }
      else {
        unaff_r9 = puVar20;
        if (puVar24 <= puVar20) {
          unaff_r9 = (uint *)((int)puVar20 - (int)puVar24 * ((uint)puVar20 / (uint)puVar24));
        }
      }
      piVar15 = *(int **)(*unaff_r11 + (int)unaff_r9 * 4);
      unaff_r7[6] = (int)unaff_r9 << 2;
      puVar8 = unaff_r9;
      if ((piVar15 == (int *)0x0) || (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0))
      goto LAB_0c8b838e;
      unaff_r7[2] = pbVar26;
      unaff_r7[3] = pbVar28;
      do {
        puVar13 = (uint *)piVar15[1];
        if (puVar20 != puVar13) {
          if (unaff_r7[4] == 0) {
            while ((unaff_r9 == (uint *)((uint)puVar13 & unaff_r7[2]) &&
                   (piVar15 = (int *)*piVar15, piVar15 != (int *)0x0))) {
              puVar13 = (uint *)piVar15[1];
              if (puVar20 == puVar13) goto LAB_0c8b8364;
            }
          }
          else {
            while( true ) {
              if (puVar24 <= puVar13) {
                puVar13 = (uint *)((int)puVar13 - (int)puVar24 * ((uint)puVar13 / (uint)puVar24));
              }
              if ((unaff_r9 != puVar13) || (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0))
              break;
              puVar13 = (uint *)piVar15[1];
              if (puVar20 == puVar13) goto LAB_0c8b8364;
            }
          }
          goto LAB_0c8b838e;
        }
LAB_0c8b8364:
        bVar1 = *(byte *)(piVar15 + 2);
        if (-1 < (int)((uint)bVar1 << 0x1f)) {
          if (uVar22 != bVar1 >> 1) goto LAB_0c8b8388;
          if (uVar22 != 0) {
            pcVar11 = (char *)(unaff_r7[3] + -1);
            piVar25 = piVar15 + 2;
            do {
              piVar25 = (int *)((int)piVar25 + 1);
              pcVar11 = pcVar11 + 1;
              if (*(char *)piVar25 != *pcVar11) goto LAB_0c8b8388;
            } while ((char *)((int)(piVar15 + 2) + ((uint)(bVar1 >> 1) - (int)piVar25)) !=
                     (char *)0x0);
          }
          goto LAB_0c8b841c;
        }
        if ((piVar15[3] == uVar22) &&
           (iVar6 = FUN_0c130b48(piVar15[4],unaff_r7[3],uVar22), iVar6 == 0)) goto LAB_0c8b841c;
LAB_0c8b8388:
        piVar15 = (int *)*piVar15;
        if (piVar15 == (int *)0x0) goto LAB_0c8b838e;
      } while( true );
    }
    unaff_r7[6] = 0;
LAB_0c8b838e:
    piVar15 = (int *)FUN_0c689664(0x1c);
    unaff_r5 = (uint *)(piVar15 + 2);
    if (unaff_r5 != (uint *)0x0) {
      puVar13 = (uint *)unaff_r7[7];
      puVar5 = (uint *)(uint)*(byte *)((int)puVar13 + -1);
      if ((int)puVar5 << 0x1f < 0) {
        puVar8 = *(uint **)((int)puVar13 + 3);
        uVar7 = *(undefined4 *)((int)puVar13 + 7);
        if (puVar8 < (uint *)0xb) {
          *(char *)(piVar15 + 2) = (char)((int)puVar8 << 1);
          iVar6 = (int)piVar15 + 9;
        }
        else {
          cVar30 = (uint *)0xffffffee < puVar8;
          unaff_r7[3] = uVar7;
          unaff_r9 = puVar8;
          if ((uint *)0xffffffef < puVar8) goto LAB_0c8ba4d6;
          unaff_r7[4] = (uint)(puVar8 + 4) & 0xfffffff0;
          iVar6 = FUN_0c689664((uint)(puVar8 + 4) & 0xfffffff0);
          uVar22 = unaff_r7[4];
          piVar15[4] = iVar6;
          piVar15[2] = uVar22 | 1;
          uVar7 = unaff_r7[3];
          piVar15[3] = (int)puVar8;
        }
        func_0x0c4c7d80(iVar6,uVar7,(byte *)((int)puVar8 + 1));
      }
      else {
        iVar6 = *(int *)((int)puVar13 + 3);
        iVar16 = *(int *)((int)puVar13 + 7);
        *unaff_r5 = *(uint *)((int)puVar13 + -1);
        piVar15[3] = iVar6;
        piVar15[4] = iVar16;
      }
      iVar6 = *(int *)(unaff_r7[7] + 0xf);
      piVar15[5] = *(int *)(unaff_r7[7] + 0xb);
      piVar15[6] = iVar6;
    }
    fVar31 = (float)unaff_r11[4];
    fVar33 = (float)(unaff_r11[3] + 1);
    fVar32 = (float)puVar24 * fVar31;
    puVar13 = (uint *)0x0;
    piVar15[1] = (int)puVar20;
    *piVar15 = 0;
    unaff_r9 = puVar8;
    if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) {
      if (puVar24 == (uint *)0x0) {
        puVar14 = (uint *)0x1;
        goto LAB_0c8b8548;
      }
      iVar6 = *unaff_r11;
      iVar16 = unaff_r7[6];
LAB_0c8b8400:
      piVar25 = *(int **)(iVar6 + iVar16);
      if (piVar25 == (int *)0x0) goto LAB_0c8b8664;
LAB_0c8b8408:
      *piVar15 = *piVar25;
      *piVar25 = (int)piVar15;
    }
    else {
      puVar14 = (uint *)((int)puVar24 * 2);
      if (puVar24 < (uint *)0x3) {
        puVar14 = (uint *)((int)puVar14 + 1);
      }
      else if (((uint)((int)puVar24 + -1) & (uint)puVar24) != 0) {
        puVar14 = (uint *)((int)puVar14 + 1);
      }
LAB_0c8b8548:
      fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
      unaff_r5 = (uint *)((uint)(0.0 < fVar31) * (int)fVar31);
      if (unaff_r5 < puVar14) {
        unaff_r5 = puVar14;
      }
      if (unaff_r5 == (uint *)0x1) {
        puVar24 = (uint *)unaff_r11[1];
        if ((uint *)0x1 < puVar24) {
          unaff_r5 = (uint *)0x2;
          puVar5 = (uint *)0x1;
          goto LAB_0c8b89b4;
        }
        puVar18 = (undefined4 *)FUN_0c689664(8);
        iVar6 = *unaff_r11;
        *unaff_r11 = (int)puVar18;
        if (iVar6 != 0) {
          unaff_r5 = (uint *)0x2;
          goto LAB_0c8b8592;
        }
        unaff_r5 = (uint *)0x2;
        *puVar18 = 0;
        unaff_r11[1] = 2;
LAB_0c8b85ae:
        iVar6 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar6) = 0;
          iVar6 = iVar6 + 4;
        } while (iVar6 != (int)unaff_r5 * 4);
        piVar25 = (int *)unaff_r11[2];
        if (piVar25 != (int *)0x0) {
          pbVar28 = (byte *)((int)unaff_r5 + -1);
          puVar13 = (uint *)piVar25[1];
          if (((uint)pbVar28 & (uint)unaff_r5) == 0) goto LAB_0c8b8e9a;
          if (unaff_r5 <= puVar13) {
            puVar13 = (uint *)((int)puVar13 - (int)unaff_r5 * ((uint)puVar13 / (uint)unaff_r5));
          }
          *(undefined4 *)(*unaff_r11 + (int)puVar13 * 4) = 0x2013d2e8;
          piVar21 = (int *)*piVar25;
          if (piVar21 == (int *)0x0) goto LAB_0c8b863a;
          do {
            puVar14 = (uint *)piVar21[1];
            if (unaff_r5 <= puVar14) {
              puVar14 = (uint *)((int)puVar14 - (int)unaff_r5 * ((uint)puVar14 / (uint)unaff_r5));
            }
            if (puVar14 == puVar13) {
LAB_0c8b8632:
              piVar9 = (int *)*piVar21;
              piVar25 = piVar21;
              puVar13 = puVar14;
            }
            else {
              if (*(int *)(*unaff_r11 + (int)puVar14 * 4) == 0) {
                *(int **)(*unaff_r11 + (int)puVar14 * 4) = piVar25;
                goto LAB_0c8b8632;
              }
              *piVar25 = *piVar21;
              *piVar21 = **(int **)(*unaff_r11 + (int)puVar14 * 4);
              **(undefined4 **)(*unaff_r11 + (int)puVar14 * 4) = piVar21;
              piVar9 = (int *)*piVar25;
            }
            piVar21 = piVar9;
          } while (piVar21 != (int *)0x0);
        }
LAB_0c8b863a:
        puVar24 = (uint *)unaff_r11[1];
        unaff_r9 = puVar8;
      }
      else {
        puVar5 = (uint *)((int)unaff_r5 + -1);
        if (((uint)puVar5 & (uint)unaff_r5) != 0) {
          unaff_r5 = (uint *)FUN_0c14b6ec(unaff_r5);
        }
        puVar24 = (uint *)unaff_r11[1];
        if (puVar24 < unaff_r5) {
          cVar30 = (uint *)0x3fffffff < unaff_r5;
          if ((bool)cVar30) goto LAB_0c8ba4d6;
          puVar18 = (undefined4 *)FUN_0c689664((int)unaff_r5 << 2);
          iVar6 = *unaff_r11;
          *unaff_r11 = (int)puVar18;
          if (iVar6 != 0) {
LAB_0c8b8592:
            FUN_0c688864(iVar6,unaff_r11[1] << 2);
            puVar18 = (undefined4 *)*unaff_r11;
          }
          pbVar28 = (byte *)0x0;
          unaff_r11[1] = (int)unaff_r5;
          *puVar18 = 0;
          if (unaff_r5 != (uint *)0x1) goto LAB_0c8b85ae;
          piVar25 = (int *)unaff_r11[2];
          if (piVar25 != (int *)0x0) {
            puVar13 = (uint *)piVar25[1];
LAB_0c8b8e9a:
            *(undefined4 *)(*unaff_r11 + ((uint)puVar13 & (uint)pbVar28) * 4) = 0x2013d2e8;
            uVar22 = (uint)puVar13 & (uint)pbVar28;
            piVar21 = (int *)*piVar25;
            while (piVar9 = piVar21, piVar9 != (int *)0x0) {
              uVar23 = piVar9[1] & (uint)pbVar28;
              if (uVar23 != uVar22) {
                if (*(int *)(*unaff_r11 + uVar23 * 4) == 0) {
                  *(int **)(*unaff_r11 + uVar23 * 4) = piVar25;
                }
                else {
                  *piVar25 = *piVar9;
                  *piVar9 = **(int **)(*unaff_r11 + uVar23 * 4);
                  **(undefined4 **)(*unaff_r11 + uVar23 * 4) = piVar9;
                  piVar9 = piVar25;
                  uVar23 = uVar22;
                }
              }
              uVar22 = uVar23;
              piVar25 = piVar9;
              piVar21 = (int *)*piVar9;
            }
          }
          goto LAB_0c8b863a;
        }
LAB_0c8b89b4:
        if (unaff_r5 < puVar24) {
          fVar31 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
          puVar14 = (uint *)((uint)(0.0 < fVar31) * (int)fVar31);
          puVar8 = unaff_r5;
          if ((puVar24 < (uint *)0x3) ||
             (puVar5 = (uint *)((int)puVar24 + -1), ((uint)puVar5 & (uint)puVar24) != 0)) {
            unaff_r9 = (uint *)FUN_0c14b6ec();
            if (unaff_r5 < unaff_r9) {
LAB_0c8b8ad2:
              puVar8 = unaff_r9;
              if (puVar24 <= unaff_r9) goto LAB_0c8b863a;
            }
            else {
LAB_0c8b90e6:
              if (unaff_r5 == (uint *)0x0) {
                iVar6 = *unaff_r11;
                *unaff_r11 = 0;
                if (iVar6 == 0) {
                  unaff_r11[1] = 0;
                  iVar6 = 0;
                }
                else {
                  FUN_0c688864(iVar6,unaff_r11[1] << 2);
                  iVar6 = *unaff_r11;
                  unaff_r11[1] = 0;
                }
                iVar16 = (int)puVar20 << 2;
                puVar24 = (uint *)0x0;
                unaff_r7[6] = iVar16;
                goto LAB_0c8b8400;
              }
            }
LAB_0c8b89fe:
            cVar30 = (uint *)0x3fffffff < puVar8;
            unaff_r9 = puVar8;
            if ((bool)cVar30) goto LAB_0c8ba4d6;
          }
          else {
            if ((uint *)0x1 < puVar14) {
              puVar5 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar14 + -1)));
              unaff_r9 = (uint *)(1 << ((uint)puVar5 & 0xff));
              if (unaff_r5 < unaff_r9) goto LAB_0c8b8ad2;
              goto LAB_0c8b89fe;
            }
            if (puVar14 <= unaff_r5) goto LAB_0c8b90e6;
            puVar8 = (uint *)0x1;
          }
          puVar18 = (undefined4 *)FUN_0c689664((int)puVar8 * 4);
          iVar6 = *unaff_r11;
          *unaff_r11 = (int)puVar18;
          if (iVar6 == 0) {
            unaff_r11[1] = (int)puVar8;
          }
          else {
            FUN_0c688864(iVar6,unaff_r11[1] << 2);
            puVar18 = (undefined4 *)*unaff_r11;
            unaff_r11[1] = (int)puVar8;
          }
          pbVar28 = (byte *)0x0;
          *puVar18 = 0;
          if (puVar8 == (uint *)0x1) {
            piVar25 = (int *)unaff_r11[2];
            if (piVar25 != (int *)0x0) {
              puVar13 = (uint *)piVar25[1];
LAB_0c8ba20a:
              *(undefined4 *)(*unaff_r11 + ((uint)puVar13 & (uint)pbVar28) * 4) = 0x2013d2e8;
              uVar22 = (uint)puVar13 & (uint)pbVar28;
              piVar21 = (int *)*piVar25;
              while (piVar9 = piVar21, piVar9 != (int *)0x0) {
                uVar23 = piVar9[1] & (uint)pbVar28;
                if (uVar23 != uVar22) {
                  if (*(int *)(*unaff_r11 + uVar23 * 4) == 0) {
                    *(int **)(*unaff_r11 + uVar23 * 4) = piVar25;
                  }
                  else {
                    *piVar25 = *piVar9;
                    *piVar9 = **(undefined4 **)(*unaff_r11 + uVar23 * 4);
                    **(int **)(*unaff_r11 + uVar23 * 4) = (int)piVar9;
                    piVar9 = piVar25;
                    uVar23 = uVar22;
                  }
                }
                uVar22 = uVar23;
                piVar25 = piVar9;
                piVar21 = (int *)*piVar9;
              }
            }
            goto LAB_0c8b863a;
          }
          iVar6 = 4;
          do {
            *(undefined4 *)(*unaff_r11 + iVar6) = 0;
            iVar6 = iVar6 + 4;
          } while ((int)puVar8 * 4 != iVar6);
          piVar25 = (int *)unaff_r11[2];
          if (piVar25 == (int *)0x0) goto LAB_0c8b863a;
          pbVar28 = (byte *)((int)puVar8 + -1);
          puVar13 = (uint *)piVar25[1];
          if (((uint)pbVar28 & (uint)puVar8) == 0) goto LAB_0c8ba20a;
          if (puVar8 <= puVar13) {
            puVar13 = (uint *)((int)puVar13 - (int)puVar8 * ((uint)puVar13 / (uint)puVar8));
          }
          *(undefined4 *)(*unaff_r11 + (int)puVar13 * 4) = 0x2013d2e8;
LAB_0c8b8a7a:
          do {
            puVar14 = puVar13;
            piVar21 = piVar25;
            piVar25 = (int *)*piVar21;
            while( true ) {
              if (piVar25 == (int *)0x0) goto LAB_0c8b863a;
              puVar13 = (uint *)piVar25[1];
              if (puVar8 <= puVar13) {
                puVar13 = (uint *)((int)puVar13 - (int)puVar8 * ((uint)puVar13 / (uint)puVar8));
              }
              if (puVar13 == puVar14) goto LAB_0c8b8a7a;
              if (*(int *)(*unaff_r11 + (int)puVar13 * 4) == 0) break;
              *piVar21 = *piVar25;
              *piVar25 = **(int **)(*unaff_r11 + (int)puVar13 * 4);
              **(undefined4 **)(*unaff_r11 + (int)puVar13 * 4) = piVar25;
              piVar25 = (int *)*piVar21;
            }
            *(int **)(*unaff_r11 + (int)puVar13 * 4) = piVar21;
          } while( true );
        }
      }
      iVar6 = *unaff_r11;
      if (((uint)((int)puVar24 + -1) & (uint)puVar24) == 0) {
        puVar20 = (uint *)((uint)puVar20 & (uint)((int)puVar24 + -1));
LAB_0c8b896e:
        iVar16 = (int)puVar20 << 2;
        unaff_r7[6] = iVar16;
        goto LAB_0c8b8400;
      }
      if (puVar20 < puVar24) goto LAB_0c8b896e;
      iVar16 = ((int)puVar20 - (int)puVar24 * ((uint)puVar20 / (uint)puVar24)) * 4;
      unaff_r7[6] = iVar16;
      piVar25 = *(int **)(iVar6 + iVar16);
      if (piVar25 != (int *)0x0) goto LAB_0c8b8408;
LAB_0c8b8664:
      *piVar15 = unaff_r11[2];
      iVar16 = unaff_r7[6];
      unaff_r11[2] = (int)piVar15;
      *(undefined4 *)(iVar6 + iVar16) = 0x2013d2e8;
      if (*piVar15 != 0) {
        puVar20 = *(uint **)(*piVar15 + 4);
        if (((uint)puVar24 & (uint)((int)puVar24 + -1)) == 0) {
          puVar20 = (uint *)((uint)puVar20 & (uint)((int)puVar24 + -1));
        }
        else if (puVar24 <= puVar20) {
          puVar20 = (uint *)((int)puVar20 - (int)puVar24 * ((uint)puVar20 / (uint)puVar24));
        }
        *(int **)(*unaff_r11 + (int)puVar20 * 4) = piVar15;
      }
    }
    unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c8b841c:
    iVar6 = unaff_r7[5];
    unaff_r7[5] = (undefined4 *)(iVar6 + 0x14);
    unaff_r7[7] = unaff_r7[7] + 0x14;
    puVar8 = unaff_r9;
  } while ((undefined4 *)(iVar6 + 0x14) != unaff_r7 + 0x1b);
  puVar24 = (uint *)unaff_r7[1];
LAB_0c8b8434:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x16) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x18],unaff_r7[0x16] & 0xfffffffe);
  }
  puVar13 = (uint *)((uint)*(byte *)(unaff_r7 + 0x11) << 0x1f);
  unaff_r5 = puRam2013d2d8;
  puVar8 = puRam2013d2dc;
  if ((int)puVar13 < 0) {
    FUN_0c688864(unaff_r7[0x13],unaff_r7[0x11] & 0xfffffffe);
    unaff_r5 = puRam2013d2d8;
    puVar8 = puRam2013d2dc;
  }
  puVar5 = (uint *)(uRam2013d2d4 << 0x1f);
  puRam2013d2d8 = unaff_r5;
  puRam2013d2dc = puVar8;
  if (-1 < (int)puVar5) {
    *puVar24 = uRam2013d2d4;
    puVar24[1] = (uint)unaff_r5;
    puVar24[2] = (uint)puVar8;
    puVar8 = unaff_r9;
LAB_0c8b845a:
    puVar13 = (uint *)FUN_0c8cb898();
    FUN_0c8b5370(puVar24,0x2013d308);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
    }
    unaff_r9 = puRam2013d2dc;
    puVar14 = puRam2013d2d8;
    puVar5 = (uint *)(uRam2013d2d4 & 0xff);
    puVar20 = (uint *)0x2013d2d4;
    if ((int)puVar5 << 0x1f < 0) {
      if (puRam2013d2d8 < (uint *)0xb) {
        *(char *)(unaff_r7 + 0x29) = (char)((int)puRam2013d2d8 << 1);
        iVar6 = (int)unaff_r7 + 0xa5;
      }
      else {
        cVar30 = (uint *)0xffffffee < puRam2013d2d8;
        unaff_r5 = puRam2013d2d8;
        if ((uint *)0xffffffef < puRam2013d2d8) goto LAB_0c8ba4d6;
        puVar8 = puRam2013d2d8 + 4;
        iVar6 = FUN_0c689664((uint)puVar8 & 0xfffffff0);
        unaff_r7[0x29] = (uint)puVar8 & 0xfffffff0 | 1;
        unaff_r7[0x2a] = puVar14;
        unaff_r7[0x2b] = iVar6;
      }
      func_0x0c4c7d80(iVar6,unaff_r9,(byte *)((int)puVar14 + 1));
    }
    else {
      *puVar24 = uRam2013d2d4;
      puVar24[1] = (uint)puVar14;
      puVar24[2] = (uint)unaff_r9;
      unaff_r9 = puVar8;
    }
    uVar7 = FUN_0c8cb898();
    FUN_0c8b5f34(puVar24,0x2013d2f4,uVar7);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
    }
    puVar14 = puRam2013d2dc;
    puVar8 = puRam2013d2d8;
    puVar5 = (uint *)(uRam2013d2d4 & 0xff);
    puVar13 = (uint *)((int)puVar5 << 0x1f);
    if (-1 < (int)puVar13) {
      *puVar24 = uRam2013d2d4;
      puVar24[1] = (uint)puVar8;
      puVar24[2] = (uint)puVar14;
      goto LAB_0c8b84aa;
    }
    if (puRam2013d2d8 < (uint *)0xb) {
      *(char *)(unaff_r7 + 0x29) = (char)((int)puRam2013d2d8 << 1);
      iVar6 = (int)unaff_r7 + 0xa5;
    }
    else {
      cVar30 = (uint *)0xffffffee < puRam2013d2d8;
      unaff_r5 = puRam2013d2d8;
      if ((uint *)0xffffffef < puRam2013d2d8) goto LAB_0c8ba4d6;
      puVar20 = puRam2013d2d8 + 4;
      iVar6 = FUN_0c689664((uint)puVar20 & 0xfffffff0);
      unaff_r7[0x29] = (uint)puVar20 & 0xfffffff0 | 1;
      unaff_r7[0x2a] = puVar8;
      unaff_r7[0x2b] = iVar6;
    }
    func_0x0c4c7d80(iVar6,puVar14,(byte *)((int)puVar8 + 1));
LAB_0c8b84aa:
    uVar7 = FUN_0c8cb8ac();
    FUN_0c8b6af8(puVar24,0x2013d2e0,uVar7);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
      return;
    }
    return;
  }
  if (unaff_r5 < (uint *)0xb) {
    *(char *)(unaff_r7 + 0x29) = (char)((int)unaff_r5 << 1);
    iVar6 = (int)unaff_r7 + 0xa5;
LAB_0c8b9efc:
    func_0x0c4c7d80(iVar6,puVar8,(byte *)((int)unaff_r5 + 1));
    goto LAB_0c8b845a;
  }
  cVar30 = (uint *)0xffffffee < unaff_r5;
  puVar20 = (uint *)0x2013d2d4;
  unaff_r9 = puVar8;
  if (unaff_r5 < (uint *)0xfffffff0) {
    iVar6 = FUN_0c689664((uint)(unaff_r5 + 4) & 0xfffffff0);
    unaff_r7[0x29] = (uint)(unaff_r5 + 4) & 0xfffffff0 | 1;
    unaff_r7[0x2a] = unaff_r5;
    unaff_r7[0x2b] = iVar6;
    goto LAB_0c8b9efc;
  }
LAB_0c8ba4d6:
  uVar34 = heapcheck();
  iStack_18 = iRam0000001f;
  piVar15 = piRam0000001b;
  uVar22 = uRam00000017;
  iVar6 = iRam00000013;
  piVar25 = (int *)uVar34;
  if (cVar30 != '\0') {
    if (unaff_r5 != (uint *)0x0) {
      puVar20 = (uint *)0x1;
      goto code_r0x0c8ba4e6;
    }
LAB_0c8ba4b2:
    puVar24 = (uint *)((int)puVar24 - (int)unaff_r5 * ((uint)puVar24 / (uint)unaff_r5));
LAB_0c8b9aa8:
    *(undefined4 *)(*unaff_r11 + (int)puVar24 * 4) = 0x2013d2e8;
    piVar15 = (int *)*piVar25;
    while (piVar21 = piVar15, piVar21 != (int *)0x0) {
      puVar20 = (uint *)piVar21[1];
      if (unaff_r5 <= puVar20) {
        puVar20 = (uint *)((int)puVar20 - (int)unaff_r5 * ((uint)puVar20 / (uint)unaff_r5));
      }
      if (puVar20 != puVar24) {
        if (*(int *)(*unaff_r11 + (int)puVar20 * 4) == 0) {
          *(int **)(*unaff_r11 + (int)puVar20 * 4) = piVar25;
        }
        else {
          *piVar25 = *piVar21;
          *piVar21 = **(int **)(*unaff_r11 + (int)puVar20 * 4);
          **(undefined4 **)(*unaff_r11 + (int)puVar20 * 4) = piVar21;
          piVar21 = piVar25;
          puVar20 = puVar24;
        }
      }
      piVar25 = piVar21;
      puVar24 = puVar20;
      piVar15 = (int *)*piVar21;
    }
LAB_0c8b7f5c:
    puVar24 = (uint *)unaff_r11[1];
LAB_0c8b7f60:
    pbVar28 = (byte *)((int)puVar24 + -1);
    puVar20 = (uint *)puVar13[1];
    iVar6 = *unaff_r11;
    uVar22 = (uint)puVar24 & (uint)pbVar28;
LAB_0c8b7f6e:
    if (uVar22 == 0) goto LAB_0c8b9588;
    if (puVar24 <= puVar20) {
      puVar20 = (uint *)((int)puVar20 - (int)puVar24 * ((uint)puVar20 / (uint)puVar24));
    }
    puVar8 = *(uint **)(iVar6 + (int)puVar20 * 4);
    if (puVar8 != (uint *)0x0) goto LAB_0c8b7f8c;
LAB_0c8b959a:
    *puVar13 = unaff_r11[2];
    unaff_r11[2] = (int)puVar13;
    *(undefined4 *)(*unaff_r11 + (int)puVar20 * 4) = 0x2013d2e8;
    if (*puVar13 != 0) {
      puVar20 = *(uint **)(*puVar13 + 4);
      if (uVar22 == 0) {
        puVar20 = (uint *)((uint)puVar20 & (uint)pbVar28);
      }
      else if (puVar24 <= puVar20) {
        puVar20 = (uint *)((int)puVar20 - (int)puVar24 * ((uint)puVar20 / (uint)puVar24));
      }
      *(uint **)(*unaff_r11 + (int)puVar20 * 4) = puVar13;
    }
LAB_0c8b7f92:
    puVar5 = puVar5 + 5;
    unaff_r11[3] = unaff_r11[3] + 1;
    puVar13 = unaff_r10;
joined_r0x0c8b7fa2:
    if (puVar13 == (uint *)0x0) {
      unaff_r7[5] = puVar5;
      puVar24 = (uint *)*unaff_r7;
      unaff_r10 = puVar13;
      if (puVar5 == unaff_r7 + 0x1b) goto LAB_0c8b8434;
      goto LAB_0c8b828c;
    }
    if (puVar5 != unaff_r7 + 0x1b) {
LAB_0c8b7cb8:
      puVar8 = puVar13 + 2;
      unaff_r7[7] = puVar5;
      FUN_0c15daf8(puVar8,puVar5);
      puVar5 = (uint *)unaff_r7[7];
      puVar13[5] = puVar5[3];
      *(byte *)(puVar13 + 6) = (byte)puVar5[4];
      unaff_r10 = (uint *)*puVar13;
      if ((int)((uint)(byte)*puVar8 << 0x1f) < 0) {
        uVar22 = puVar13[3];
        unaff_r5 = (uint *)puVar13[4];
      }
      else {
        uVar22 = (uint)(byte)((byte)*puVar8 >> 1);
        unaff_r5 = (uint *)((int)puVar13 + 9);
      }
      uVar23 = uVar22;
      if (3 < uVar22) {
        puVar20 = (uint *)((uVar22 - 4 & 0xfffffffc) + 4 + (int)unaff_r5);
        uVar10 = uVar22;
        do {
          puVar14 = unaff_r5 + 1;
          uVar10 = (int)unaff_r9 * uVar10 ^
                   (int)unaff_r9 * ((int)unaff_r9 * *unaff_r5 ^ (int)unaff_r9 * *unaff_r5 >> 0x18);
          unaff_r5 = puVar14;
        } while (puVar14 != puVar20);
        uVar23 = uVar22 & 3;
        uVar22 = uVar10;
        unaff_r5 = puVar20;
      }
      if (uVar23 == 2) {
LAB_0c8b950a:
        uVar22 = uVar22 ^ (uint)*(byte *)((int)unaff_r5 + 1) << 8;
LAB_0c8b7d2e:
        uVar22 = (int)unaff_r9 * (uVar22 ^ (byte)*unaff_r5);
      }
      else {
        if (uVar23 == 3) {
          uVar22 = uVar22 ^ (uint)*(byte *)((int)unaff_r5 + 2) << 0x10;
          goto LAB_0c8b950a;
        }
        if (uVar23 == 1) goto LAB_0c8b7d2e;
      }
      uVar22 = (int)unaff_r9 * (uVar22 ^ uVar22 >> 0xd);
      puVar20 = (uint *)(uVar22 ^ uVar22 >> 0xf);
      puVar13[1] = (uint)puVar20;
      puVar24 = (uint *)unaff_r11[1];
      if (puVar24 == (uint *)0x0) {
        fVar31 = (float)unaff_r11[4];
        fVar33 = (float)(unaff_r11[3] + 1);
        if (-1 < (int)((uint)(fVar31 * unaff_s16 < fVar33) << 0x1f)) {
          puVar8 = (uint *)0x1;
          goto LAB_0c8b94be;
        }
        puVar20 = (uint *)0x0;
        goto LAB_0c8b991a;
      }
      pbVar28 = (byte *)((int)puVar24 + -1);
      uVar22 = (uint)puVar24 & (uint)pbVar28;
      unaff_r7[6] = pbVar28;
      if (uVar22 == 0) {
        unaff_r7[7] = (uint *)((uint)pbVar28 & (uint)puVar20);
        puVar14 = (uint *)((uint)pbVar28 & (uint)puVar20);
LAB_0c8b7d60:
        iVar6 = *unaff_r11;
        puVar18 = *(undefined4 **)(iVar6 + (int)puVar14 * 4);
      }
      else {
        if (puVar20 < puVar24) {
          unaff_r7[7] = puVar20;
          puVar14 = puVar20;
          goto LAB_0c8b7d60;
        }
        iVar16 = (int)puVar20 - (int)puVar24 * ((uint)puVar20 / (uint)puVar24);
        iVar6 = *unaff_r11;
        unaff_r7[7] = iVar16;
        puVar18 = *(undefined4 **)(iVar6 + iVar16 * 4);
      }
      if ((puVar18 != (undefined4 *)0x0) && (unaff_r5 = (uint *)*puVar18, unaff_r5 != (uint *)0x0))
      {
        unaff_r7[3] = pbVar28;
        unaff_r7[4] = puVar5;
        unaff_r7[5] = unaff_r10;
        unaff_r7[2] = puVar13;
        puVar14 = (uint *)unaff_r7[7];
        unaff_r7[1] = iVar6;
        unaff_r7[7] = uVar22;
        do {
          puVar5 = (uint *)unaff_r5[1];
          if (puVar20 != puVar5) {
            if (unaff_r7[7] == 0) {
              do {
                if ((puVar14 != (uint *)((uint)puVar5 & unaff_r7[6])) ||
                   (unaff_r5 = (uint *)*unaff_r5, unaff_r5 == (uint *)0x0)) goto LAB_0c8b7de8;
                puVar5 = (uint *)unaff_r5[1];
              } while (puVar20 != puVar5);
            }
            else {
              do {
                if (puVar24 <= puVar5) {
                  puVar5 = (uint *)((int)puVar5 - (int)puVar24 * ((uint)puVar5 / (uint)puVar24));
                }
                if ((puVar14 != puVar5) || (unaff_r5 = (uint *)*unaff_r5, unaff_r5 == (uint *)0x0))
                goto LAB_0c8b7de8;
                puVar5 = (uint *)unaff_r5[1];
              } while (puVar20 != puVar5);
            }
          }
          bVar1 = (byte)unaff_r5[2];
          if ((bVar1 & 1) == 0) {
            uVar22 = (uint)(bVar1 >> 1);
            if ((int)((uint)(byte)*puVar8 << 0x1f) < 0) goto LAB_0c8b9192;
            if (uVar22 != (byte)((byte)*puVar8 >> 1)) goto LAB_0c8b7de2;
            pbVar28 = (byte *)((int)puVar13 + 9);
LAB_0c8b91d6:
            if (uVar22 == 0) goto LAB_0c8b91f8;
            pbVar28 = pbVar28 + -1;
            puVar5 = unaff_r5 + 2;
            while( true ) {
              puVar5 = (uint *)((int)puVar5 + 1);
              pbVar28 = pbVar28 + 1;
              if (*(byte *)puVar5 != *pbVar28) break;
              if ((byte *)((int)unaff_r5 + (uVar22 - (int)puVar5) + 8) == (byte *)0x0)
              goto LAB_0c8b91f8;
            }
          }
          else {
            uVar22 = unaff_r5[3];
            if ((int)((uint)(byte)*puVar8 << 0x1f) < 0) {
LAB_0c8b9192:
              if (puVar13[3] == uVar22) {
                pbVar28 = (byte *)puVar13[4];
                if ((bVar1 & 1) == 0) goto LAB_0c8b91d6;
                uVar22 = unaff_r5[4];
                goto LAB_0c8b7dd8;
              }
            }
            else if (uVar22 == (byte)((byte)*puVar8 >> 1)) {
              uVar22 = unaff_r5[4];
              pbVar28 = (byte *)((int)puVar13 + 9);
LAB_0c8b7dd8:
              iVar6 = FUN_0c130b48(uVar22,pbVar28);
              if (iVar6 == 0) goto LAB_0c8b91f8;
            }
          }
LAB_0c8b7de2:
          unaff_r5 = (uint *)*unaff_r5;
          if (unaff_r5 == (uint *)0x0) {
LAB_0c8b7de8:
            puVar5 = (uint *)unaff_r7[4];
            unaff_r10 = (uint *)unaff_r7[5];
            puVar13 = (uint *)unaff_r7[2];
            pbVar28 = (byte *)unaff_r7[3];
            fVar31 = (float)unaff_r11[4];
            fVar33 = (float)(unaff_r11[3] + 1);
            fVar32 = (float)puVar24 * fVar31;
            uVar22 = unaff_r7[7];
            iVar6 = unaff_r7[1];
            if (fVar33 != fVar32 && fVar33 < fVar32 == (NAN(fVar33) || NAN(fVar32)))
            goto LAB_0c8b7e20;
            goto LAB_0c8b7f6e;
          }
        } while( true );
      }
      fVar31 = (float)unaff_r11[4];
      fVar33 = (float)(unaff_r11[3] + 1);
      if (-1 < (int)((uint)((float)puVar24 * fVar31 < fVar33) << 0x1f)) goto LAB_0c8b7f6e;
LAB_0c8b7e20:
      puVar20 = (uint *)((int)puVar24 * 2);
      if ((uint *)0x2 < puVar24) {
        fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
        puVar8 = (uint *)((uint)(0.0 < fVar31) * (int)fVar31);
        if ((unaff_r7[6] & (uint)puVar24) != 0) {
          puVar20 = (uint *)((int)puVar20 + 1);
        }
        if (puVar20 < puVar8) {
          puVar20 = puVar8;
        }
        if (puVar20 != (uint *)0x1) goto LAB_0c8b7e50;
        puVar20 = (uint *)0x2;
        goto LAB_0c8b951c;
      }
LAB_0c8b991a:
      puVar8 = (uint *)((int)puVar20 + 1);
LAB_0c8b94be:
      fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
      puVar20 = (uint *)((uint)(0.0 < fVar31) * (int)fVar31);
      if (puVar20 < puVar8) {
        puVar20 = puVar8;
      }
      if (puVar20 != (uint *)0x1) {
LAB_0c8b7e50:
        if (((uint)((int)puVar20 + -1) & (uint)puVar20) != 0) {
          unaff_r7[6] = puVar5;
          unaff_r7[7] = puVar13;
          puVar20 = (uint *)FUN_0c14b6ec(puVar20);
          puVar5 = (uint *)unaff_r7[6];
          puVar13 = (uint *)unaff_r7[7];
          puVar24 = (uint *)unaff_r11[1];
        }
        if (puVar20 <= puVar24) goto LAB_0c8b9516;
        cVar30 = (uint *)0x3fffffff < puVar20;
        unaff_r7[6] = puVar5;
        unaff_r7[7] = puVar13;
        if ((bool)cVar30) goto LAB_0c8ba4d6;
        puVar18 = (undefined4 *)FUN_0c689664((int)puVar20 << 2);
        puVar5 = (uint *)unaff_r7[6];
        puVar13 = (uint *)unaff_r7[7];
        iVar6 = *unaff_r11;
        *unaff_r11 = (int)puVar18;
        if (iVar6 != 0) {
LAB_0c8b7e80:
          iVar16 = unaff_r11[1];
          unaff_r7[6] = puVar5;
          unaff_r7[7] = puVar13;
          FUN_0c688864(iVar6,iVar16 << 2);
          puVar5 = (uint *)unaff_r7[6];
          puVar13 = (uint *)unaff_r7[7];
          puVar18 = (undefined4 *)*unaff_r11;
        }
        pbVar28 = (byte *)0x0;
        unaff_r11[1] = (int)puVar20;
        *puVar18 = 0;
        if (puVar20 == (uint *)0x1) {
          piVar15 = (int *)unaff_r11[2];
          if (piVar15 == (int *)0x0) goto LAB_0c8b7f5c;
          puVar8 = (uint *)piVar15[1];
          goto LAB_0c8b9cce;
        }
LAB_0c8b7ea4:
        iVar6 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar6) = 0;
          iVar6 = iVar6 + 4;
        } while ((int)puVar20 * 4 - iVar6 != 0);
        piVar15 = (int *)unaff_r11[2];
        if (piVar15 == (int *)0x0) goto LAB_0c8b7f5c;
        pbVar28 = (byte *)((int)puVar20 + -1);
        puVar8 = (uint *)piVar15[1];
        if (((uint)pbVar28 & (uint)puVar20) == 0) goto LAB_0c8b9cce;
        if (puVar20 <= puVar8) {
          puVar8 = (uint *)((int)puVar8 - (int)puVar20 * ((uint)puVar8 / (uint)puVar20));
        }
        *(undefined4 *)(*unaff_r11 + (int)puVar8 * 4) = 0x2013d2e8;
        piVar25 = (int *)*piVar15;
joined_r0x0c8b7ee6:
        if (piVar25 != (int *)0x0) {
          do {
            puVar14 = (uint *)piVar25[1];
            if (puVar20 <= puVar14) {
              puVar14 = (uint *)((int)puVar14 - (int)puVar20 * ((uint)puVar14 / (uint)puVar20));
            }
            if (puVar14 != puVar8) {
              if (*(int *)(*unaff_r11 + (int)puVar14 * 4) != 0) goto code_r0x0c8b7f1e;
              *(int **)(*unaff_r11 + (int)puVar14 * 4) = piVar15;
            }
            piVar21 = (int *)*piVar25;
            piVar15 = piVar25;
            piVar25 = piVar21;
            puVar8 = puVar14;
            if (piVar21 == (int *)0x0) break;
          } while( true );
        }
        goto LAB_0c8b7f5c;
      }
      if (puVar24 < (uint *)0x2) {
        unaff_r7[6] = puVar5;
        unaff_r7[7] = puVar13;
        puVar18 = (undefined4 *)FUN_0c689664(8);
        puVar5 = (uint *)unaff_r7[6];
        puVar13 = (uint *)unaff_r7[7];
        iVar6 = *unaff_r11;
        *unaff_r11 = (int)puVar18;
        if (iVar6 != 0) {
          puVar20 = (uint *)0x2;
          goto LAB_0c8b7e80;
        }
        puVar20 = (uint *)0x2;
        *puVar18 = 0;
        unaff_r11[1] = 2;
        goto LAB_0c8b7ea4;
      }
      puVar20 = (uint *)0x2;
LAB_0c8b9516:
      if (puVar24 <= puVar20) goto LAB_0c8b7f60;
LAB_0c8b951c:
      fVar31 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
      puVar8 = (uint *)((uint)(0.0 < fVar31) * (int)fVar31);
      unaff_r5 = puVar20;
      if ((puVar24 < (uint *)0x3) || (((uint)((int)puVar24 + -1) & (uint)puVar24) != 0)) {
        unaff_r7[6] = puVar5;
        unaff_r7[7] = puVar13;
        puVar8 = (uint *)FUN_0c14b6ec(puVar8);
        puVar5 = (uint *)unaff_r7[6];
        puVar13 = (uint *)unaff_r7[7];
        if (puVar20 < puVar8) {
LAB_0c8b9a2e:
          unaff_r5 = puVar8;
          if (puVar24 <= puVar8) goto LAB_0c8b7f5c;
LAB_0c8b9a34:
          cVar30 = (uint *)0x3fffffff < unaff_r5;
          if (!(bool)cVar30) goto LAB_0c8b9a3c;
          goto LAB_0c8ba4d6;
        }
LAB_0c8b9552:
        if (puVar20 != (uint *)0x0) goto LAB_0c8b9a34;
        iVar6 = *unaff_r11;
        *unaff_r11 = 0;
        if (iVar6 == 0) {
          unaff_r11[1] = 0;
          iVar6 = 0;
        }
        else {
          iVar16 = unaff_r11[1];
          unaff_r7[6] = puVar5;
          unaff_r7[7] = puVar13;
          FUN_0c688864(iVar6,iVar16 << 2);
          puVar5 = (uint *)unaff_r7[6];
          puVar13 = (uint *)unaff_r7[7];
          iVar6 = *unaff_r11;
          unaff_r11[1] = 0;
        }
        puVar24 = (uint *)0x0;
        pbVar28 = (byte *)0xffffffff;
        puVar20 = (uint *)puVar13[1];
LAB_0c8b9588:
        puVar20 = (uint *)((uint)puVar20 & (uint)pbVar28);
        puVar8 = *(uint **)(iVar6 + (int)puVar20 * 4);
        uVar22 = 0;
        if (puVar8 == (uint *)0x0) goto LAB_0c8b959a;
LAB_0c8b7f8c:
        *puVar13 = *puVar8;
        *puVar8 = (uint)puVar13;
        goto LAB_0c8b7f92;
      }
      if ((uint *)0x1 < puVar8) {
        puVar8 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar8 + -1)) & 0xff));
        if (puVar20 < puVar8) goto LAB_0c8b9a2e;
        goto LAB_0c8b9a34;
      }
      if (puVar8 <= puVar20) goto LAB_0c8b9552;
      unaff_r5 = (uint *)0x1;
LAB_0c8b9a3c:
      unaff_r7[6] = puVar5;
      unaff_r7[7] = puVar13;
      puVar18 = (undefined4 *)FUN_0c689664((int)unaff_r5 * 4);
      puVar5 = (uint *)unaff_r7[6];
      puVar13 = (uint *)unaff_r7[7];
      iVar6 = *unaff_r11;
      *unaff_r11 = (int)puVar18;
      if (iVar6 == 0) {
        unaff_r11[1] = (int)unaff_r5;
      }
      else {
        iVar16 = unaff_r11[1];
        unaff_r7[6] = puVar5;
        unaff_r7[7] = puVar13;
        FUN_0c688864(iVar6,iVar16 << 2);
        puVar5 = (uint *)unaff_r7[6];
        puVar13 = (uint *)unaff_r7[7];
        puVar18 = (undefined4 *)*unaff_r11;
        unaff_r11[1] = (int)unaff_r5;
      }
      pbVar28 = (byte *)0x0;
      *puVar18 = 0;
      if (unaff_r5 == (uint *)0x1) {
        piVar25 = (int *)unaff_r11[2];
        if (piVar25 == (int *)0x0) goto LAB_0c8b7f5c;
        puVar24 = (uint *)piVar25[1];
        goto LAB_0c8ba440;
      }
      iVar6 = 4;
      do {
        *(undefined4 *)(*unaff_r11 + iVar6) = 0;
        iVar6 = iVar6 + 4;
      } while ((int)unaff_r5 * 4 - iVar6 != 0);
      piVar25 = (int *)unaff_r11[2];
      if (piVar25 == (int *)0x0) goto LAB_0c8b7f5c;
      pbVar28 = (byte *)((int)unaff_r5 + -1);
      puVar24 = (uint *)piVar25[1];
      if (((uint)pbVar28 & (uint)unaff_r5) == 0) goto LAB_0c8ba440;
      if (unaff_r5 <= puVar24) goto LAB_0c8ba4b2;
      goto LAB_0c8b9aa8;
    }
    bVar1 = (byte)puVar13[2];
    puVar24 = (uint *)*unaff_r7;
    puVar20 = (uint *)*puVar13;
    while( true ) {
      puVar8 = puVar20;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(puVar13[4],puVar13[2] & 0xfffffffe);
        FUN_0c688864(puVar13,0x1c);
      }
      else {
        FUN_0c688864(puVar13,0x1c);
      }
      unaff_r10 = puVar13;
      if (puVar8 == (uint *)0x0) break;
      bVar1 = (byte)puVar8[2];
      puVar20 = (uint *)*puVar8;
      puVar13 = puVar8;
    }
    goto LAB_0c8b8434;
  }
  uRam00000023._3_1_ = (undefined1)((uint6)uVar34 >> 0x20);
  uRam00000027 = (undefined1)((uint6)uVar34 >> 0x28);
code_r0x0c8ba4e6:
  uStack_14 = uRam00000023;
  uRam00000023 = 0x3f800000;
  iRam00000013 = 0;
  iRam0000001f = 0;
  uRam00000017 = 0;
  piStack_1c = piRam0000001b;
  piRam0000001b = (int *)0x0;
  if (iStack_18 != 0) {
    uVar23 = piVar15[1];
    if ((uVar22 & uVar22 - 1) == 0) {
      uVar23 = uVar23 & uVar22 - 1;
    }
    else if (uVar22 <= uVar23) {
      uVar23 = uVar23 - uVar22 * (uVar23 / uVar22);
    }
    *(int ***)(iVar6 + uVar23 * 4) = &piStack_1c;
    if (iRam0000001f != 0) {
      uVar23 = *(uint *)((int)piRam0000001b + 4);
      if ((uRam00000017 & uRam00000017 - 1) == 0) {
        uVar23 = uVar23 & uRam00000017 - 1;
      }
      else if (uRam00000017 <= uVar23) {
        uVar23 = uVar23 - uRam00000017 * (uVar23 / uRam00000017);
      }
      *(undefined4 *)(iRam00000013 + uVar23 * 4) = 0x1b;
    }
  }
  puStack_10 = puVar20;
  puStack_c = unaff_r5;
  if (piVar15 != (int *)0x0) {
    piVar25 = (int *)*piVar15;
    if ((int)((uint)*(byte *)(piVar15 + 5) << 0x1f) < 0) goto LAB_0c8ba574;
    do {
      FUN_0c688864(piVar15,0x24);
      piVar15 = piVar25;
      while( true ) {
        if (piVar15 == (int *)0x0) goto LAB_0c8ba58c;
        piVar25 = (int *)*piVar15;
        if (-1 < (int)((uint)*(byte *)(piVar15 + 5) << 0x1f)) break;
LAB_0c8ba574:
        FUN_0c688864(piVar15[7],piVar15[5] & 0xfffffffe);
        FUN_0c688864(piVar15,0x24);
        piVar15 = piVar25;
      }
    } while( true );
  }
LAB_0c8ba58c:
  if (iVar6 != 0) {
    FUN_0c688864(iVar6,uVar22 << 2);
  }
  return;
LAB_0c8b79dc:
  piVar15 = (int *)*piVar15;
  if (piVar15 == (int *)0x0) {
LAB_0c8b95e2:
    puVar13 = (uint *)unaff_r7[6];
    goto LAB_0c8b95e4;
  }
  goto LAB_0c8b79e4;
LAB_0c8b95e4:
  fVar31 = (float)unaff_r11[4];
  fVar33 = (float)(unaff_r11[3] + 1);
  fVar32 = (float)puVar20 * fVar31;
  if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) {
    unaff_r10 = (uint *)*unaff_r11;
    puVar13 = (uint *)((uint)puVar20 & (uint)pbVar28);
    goto LAB_0c8b9326;
  }
LAB_0c8b960e:
  puVar8 = (uint *)((int)puVar20 * 2);
  if (puVar20 < (uint *)0x3) {
    fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
    puVar24 = (uint *)((uint)(0.0 < fVar31) * (int)fVar31);
    if (puVar24 < (uint *)((int)puVar8 + 1)) {
      puVar24 = (uint *)((int)puVar8 + 1);
    }
    puVar5 = (uint *)((int)puVar24 + -1);
    uVar22 = (uint)puVar5 & (uint)puVar24;
    puVar14 = puVar13;
joined_r0x0c8b924c:
    puVar13 = puVar14;
    if (uVar22 != 0) {
LAB_0c8b997c:
      puVar24 = (uint *)FUN_0c14b6ec(puVar24);
      puVar20 = (uint *)unaff_r11[1];
      goto LAB_0c8b9642;
    }
LAB_0c8b9250:
    cVar30 = (uint *)0x3fffffff < puVar24;
    if ((bool)cVar30) goto LAB_0c8ba4d6;
    puVar18 = (undefined4 *)FUN_0c689664((int)puVar24 << 2);
    iVar6 = *unaff_r11;
    *unaff_r11 = (int)puVar18;
    if (iVar6 != 0) {
LAB_0c8b926a:
      FUN_0c688864(iVar6,unaff_r11[1] << 2);
      puVar18 = (undefined4 *)*unaff_r11;
    }
    unaff_r11[1] = (int)puVar24;
    *puVar18 = 0;
    if (puVar24 == (uint *)0x1) {
      piVar15 = (int *)unaff_r11[2];
      if (piVar15 != (int *)0x0) {
        pbVar28 = (byte *)0x0;
        puVar20 = (uint *)piVar15[1];
LAB_0c8b9d38:
        *(undefined4 *)(*unaff_r11 + ((uint)puVar20 & (uint)pbVar28) * 4) = 0x2013d310;
        uVar22 = (uint)puVar20 & (uint)pbVar28;
        piVar25 = (int *)*piVar15;
        while (piVar21 = piVar25, piVar21 != (int *)0x0) {
          uVar23 = piVar21[1] & (uint)pbVar28;
          if (uVar23 != uVar22) {
            if (*(int *)(*unaff_r11 + uVar23 * 4) == 0) {
              *(int **)(*unaff_r11 + uVar23 * 4) = piVar15;
            }
            else {
              *piVar15 = *piVar21;
              *piVar21 = **(undefined4 **)(*unaff_r11 + uVar23 * 4);
              **(int **)(*unaff_r11 + uVar23 * 4) = (int)piVar21;
              uVar23 = uVar22;
              piVar21 = piVar15;
            }
          }
          uVar22 = uVar23;
          piVar15 = piVar21;
          piVar25 = (int *)*piVar21;
        }
      }
    }
    else {
LAB_0c8b9286:
      iVar6 = 4;
      do {
        *(undefined4 *)(*unaff_r11 + iVar6) = 0;
        iVar6 = iVar6 + 4;
      } while ((int)puVar24 * 4 - iVar6 != 0);
      piVar15 = (int *)unaff_r11[2];
      if (piVar15 != (int *)0x0) {
        pbVar28 = (byte *)((int)puVar24 + -1);
        puVar20 = (uint *)piVar15[1];
        if (((uint)pbVar28 & (uint)puVar24) == 0) goto LAB_0c8b9d38;
        if (puVar24 <= puVar20) {
          puVar20 = (uint *)((int)puVar20 - (int)puVar24 * ((uint)puVar20 / (uint)puVar24));
        }
        *(undefined4 *)(*unaff_r11 + (int)puVar20 * 4) = 0x2013d310;
        piVar25 = (int *)*piVar15;
        while (piVar25 != (int *)0x0) {
          puVar8 = (uint *)piVar25[1];
          if (puVar24 <= puVar8) {
            puVar8 = (uint *)((int)puVar8 - (int)puVar24 * ((uint)puVar8 / (uint)puVar24));
          }
          if (puVar8 == puVar20) {
LAB_0c8b930a:
            piVar15 = piVar25;
            piVar25 = (int *)*piVar25;
            puVar20 = puVar8;
          }
          else {
            if (*(int *)(*unaff_r11 + (int)puVar8 * 4) == 0) {
              *(int **)(*unaff_r11 + (int)puVar8 * 4) = piVar15;
              goto LAB_0c8b930a;
            }
            *piVar15 = *piVar25;
            *piVar25 = **(int **)(*unaff_r11 + (int)puVar8 * 4);
            **(undefined4 **)(*unaff_r11 + (int)puVar8 * 4) = piVar25;
            piVar25 = (int *)*piVar15;
          }
        }
      }
    }
LAB_0c8b9312:
    puVar20 = (uint *)unaff_r11[1];
  }
  else {
    fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
    puVar5 = (uint *)((uint)(0.0 < fVar31) * (int)fVar31);
    if (puVar13 != (uint *)0x0) {
      puVar8 = (uint *)((int)puVar8 + 1);
    }
    puVar24 = puVar8;
    if (puVar8 < puVar5) {
      puVar24 = puVar5;
    }
    if (puVar24 == (uint *)0x1) {
      puVar24 = (uint *)0x2;
LAB_0c8b964c:
      fVar31 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
      puVar8 = (uint *)((uint)(0.0 < fVar31) * (int)fVar31);
      unaff_r10 = puVar24;
      if ((puVar20 < (uint *)0x3) ||
         (puVar5 = (uint *)((int)puVar20 + -1), ((uint)puVar5 & (uint)puVar20) != 0)) {
        puVar8 = (uint *)FUN_0c14b6ec(puVar8);
        if (puVar24 < puVar8) {
LAB_0c8b9b1e:
          unaff_r10 = puVar8;
          if (puVar20 <= puVar8) goto LAB_0c8b9312;
        }
        else {
LAB_0c8b9682:
          if (puVar24 == (uint *)0x0) {
            unaff_r10 = (uint *)*unaff_r11;
            *unaff_r11 = 0;
            unaff_r6 = 0;
            if (unaff_r10 == (uint *)0x0) goto code_r0x0c8ba198;
            FUN_0c688864(unaff_r10,unaff_r11[1] << 2);
            unaff_r10 = (uint *)*unaff_r11;
            unaff_r11[1] = 0;
            goto LAB_0c8b96ac;
          }
        }
LAB_0c8b9b24:
        cVar30 = (uint *)0x3fffffff < unaff_r10;
        if ((bool)cVar30) goto LAB_0c8ba4d6;
      }
      else {
        if ((uint *)0x1 < puVar8) {
          puVar5 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar8 + -1)));
          puVar8 = (uint *)(1 << ((uint)puVar5 & 0xff));
          if (puVar24 < puVar8) goto LAB_0c8b9b1e;
          goto LAB_0c8b9b24;
        }
        puVar5 = puVar8;
        if (puVar8 <= puVar24) goto LAB_0c8b9682;
        unaff_r10 = (uint *)0x1;
      }
      puVar18 = (undefined4 *)FUN_0c689664((int)unaff_r10 * 4);
      iVar6 = *unaff_r11;
      *unaff_r11 = (int)puVar18;
      if (iVar6 == 0) {
        unaff_r11[1] = (int)unaff_r10;
      }
      else {
        FUN_0c688864(iVar6,unaff_r11[1] << 2);
        puVar18 = (undefined4 *)*unaff_r11;
        unaff_r11[1] = (int)unaff_r10;
      }
      pbVar28 = (byte *)0x0;
      *puVar18 = 0;
      if (unaff_r10 == (uint *)0x1) {
        piVar15 = (int *)unaff_r11[2];
        if (piVar15 != (int *)0x0) {
          puVar20 = (uint *)piVar15[1];
LAB_0c8ba3da:
          *(undefined4 *)(*unaff_r11 + ((uint)puVar20 & (uint)pbVar28) * 4) = 0x2013d310;
          uVar22 = (uint)puVar20 & (uint)pbVar28;
          piVar25 = (int *)*piVar15;
          while (piVar21 = piVar25, piVar21 != (int *)0x0) {
            uVar23 = piVar21[1] & (uint)pbVar28;
            if (uVar23 != uVar22) {
              if (*(int *)(*unaff_r11 + uVar23 * 4) == 0) {
                *(int **)(*unaff_r11 + uVar23 * 4) = piVar15;
              }
              else {
                *piVar15 = *piVar21;
                *piVar21 = **(undefined4 **)(*unaff_r11 + uVar23 * 4);
                **(int **)(*unaff_r11 + uVar23 * 4) = (int)piVar21;
                uVar23 = uVar22;
                piVar21 = piVar15;
              }
            }
            uVar22 = uVar23;
            piVar15 = piVar21;
            piVar25 = (int *)*piVar21;
          }
        }
      }
      else {
        iVar6 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar6) = 0;
          iVar6 = iVar6 + 4;
        } while ((int)unaff_r10 * 4 != iVar6);
        piVar15 = (int *)unaff_r11[2];
        if (piVar15 != (int *)0x0) {
          pbVar28 = (byte *)((int)unaff_r10 + -1);
          puVar20 = (uint *)piVar15[1];
          if (((uint)pbVar28 & (uint)unaff_r10) == 0) goto LAB_0c8ba3da;
          if (unaff_r10 <= puVar20) {
            puVar20 = (uint *)((int)puVar20 - (int)unaff_r10 * ((uint)puVar20 / (uint)unaff_r10));
          }
          *(undefined4 *)(*unaff_r11 + (int)puVar20 * 4) = 0x2013d310;
LAB_0c8b9b9a:
          piVar25 = piVar15;
          puVar8 = puVar20;
          piVar15 = (int *)*piVar25;
          if (piVar15 != (int *)0x0) {
            while( true ) {
              puVar20 = (uint *)piVar15[1];
              if (unaff_r10 <= puVar20) {
                puVar20 = (uint *)((int)puVar20 - (int)unaff_r10 * ((uint)puVar20 / (uint)unaff_r10)
                                  );
              }
              if (puVar20 == puVar8) goto LAB_0c8b9b9a;
              if (*(int *)(*unaff_r11 + (int)puVar20 * 4) == 0) break;
              *piVar25 = *piVar15;
              *piVar15 = **(int **)(*unaff_r11 + (int)puVar20 * 4);
              **(undefined4 **)(*unaff_r11 + (int)puVar20 * 4) = piVar15;
              piVar15 = (int *)*piVar25;
              if (piVar15 == (int *)0x0) goto LAB_0c8b9312;
            }
            *(int **)(*unaff_r11 + (int)puVar20 * 4) = piVar25;
            goto LAB_0c8b9b9a;
          }
        }
      }
      goto LAB_0c8b9312;
    }
    puVar5 = (uint *)((int)puVar24 + -1);
    if (((uint)puVar5 & (uint)puVar24) != 0) goto LAB_0c8b997c;
LAB_0c8b9642:
    if (puVar20 < puVar24) goto LAB_0c8b9250;
    if (puVar24 < puVar20) goto LAB_0c8b964c;
  }
  pbVar28 = (byte *)((int)puVar20 + -1);
  puVar8 = (uint *)unaff_r9[1];
  unaff_r10 = (uint *)*unaff_r11;
  puVar13 = (uint *)((uint)puVar20 & (uint)pbVar28);
LAB_0c8b9326:
  if (puVar13 == (uint *)0x0) goto LAB_0c8b96b6;
  if (puVar20 <= puVar8) {
    puVar8 = (uint *)((int)puVar8 - (int)puVar20 * ((uint)puVar8 / (uint)puVar20));
  }
  puVar18 = (undefined4 *)unaff_r10[(int)puVar8];
  if (puVar18 == (undefined4 *)0x0) goto LAB_0c8b96c6;
LAB_0c8b9342:
  puVar14 = (uint *)*puVar18;
  *unaff_r9 = (uint)puVar14;
  *puVar18 = unaff_r9;
  goto LAB_0c8b934c;
code_r0x0c8b877a:
  *piVar15 = *piVar25;
  *piVar25 = **(int **)(*unaff_r11 + (int)puVar8 * 4);
  puVar13 = (uint *)*unaff_r11;
  *(int **)puVar13[(int)puVar8] = piVar25;
  piVar25 = (int *)*piVar15;
  goto joined_r0x0c8b8768;
LAB_0c8b91f8:
  puVar13 = (uint *)unaff_r7[5];
  puVar5 = (uint *)(unaff_r7[4] + 0x14);
  goto joined_r0x0c8b7fa2;
code_r0x0c8b7f1e:
  *piVar15 = *piVar25;
  *piVar25 = **(int **)(*unaff_r11 + (int)puVar14 * 4);
  **(undefined4 **)(*unaff_r11 + (int)puVar14 * 4) = piVar25;
  piVar25 = (int *)*piVar15;
  goto joined_r0x0c8b7ee6;
LAB_0c8b9cce:
  *(undefined4 *)(*unaff_r11 + ((uint)puVar8 & (uint)pbVar28) * 4) = 0x2013d2e8;
  uVar22 = (uint)puVar8 & (uint)pbVar28;
  piVar25 = (int *)*piVar15;
  while (piVar21 = piVar25, piVar21 != (int *)0x0) {
    uVar23 = piVar21[1] & (uint)pbVar28;
    if (uVar23 != uVar22) {
      if (*(int *)(*unaff_r11 + uVar23 * 4) == 0) {
        *(int **)(*unaff_r11 + uVar23 * 4) = piVar15;
      }
      else {
        *piVar15 = *piVar21;
        *piVar21 = **(undefined4 **)(*unaff_r11 + uVar23 * 4);
        **(int **)(*unaff_r11 + uVar23 * 4) = (int)piVar21;
        piVar21 = piVar15;
        uVar23 = uVar22;
      }
    }
    uVar22 = uVar23;
    piVar15 = piVar21;
    piVar25 = (int *)*piVar21;
  }
  goto LAB_0c8b7f5c;
LAB_0c8ba440:
  *(undefined4 *)(*unaff_r11 + ((uint)puVar24 & (uint)pbVar28) * 4) = 0x2013d2e8;
  uVar22 = (uint)puVar24 & (uint)pbVar28;
  piVar15 = (int *)*piVar25;
  while (piVar21 = piVar15, piVar21 != (int *)0x0) {
    uVar23 = piVar21[1] & (uint)pbVar28;
    if (uVar23 != uVar22) {
      if (*(int *)(*unaff_r11 + uVar23 * 4) == 0) {
        *(int **)(*unaff_r11 + uVar23 * 4) = piVar25;
      }
      else {
        *piVar25 = *piVar21;
        *piVar21 = **(undefined4 **)(*unaff_r11 + uVar23 * 4);
        **(int **)(*unaff_r11 + uVar23 * 4) = (int)piVar21;
        piVar21 = piVar25;
        uVar23 = uVar22;
      }
    }
    uVar22 = uVar23;
    piVar25 = piVar21;
    piVar15 = (int *)*piVar21;
  }
  goto LAB_0c8b7f5c;
}


