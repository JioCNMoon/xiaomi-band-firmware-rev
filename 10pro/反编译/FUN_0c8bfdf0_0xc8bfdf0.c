// FUN_0c8bfdf0 @ 0xc8bfdf0  (thumb)

/* WARNING: Instruction at (ram,0x0c8c2bdc) overlaps instruction at (ram,0x0c8c2bda)
    */

void FUN_0c8bfdf0(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  byte bVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint *puVar9;
  byte *pbVar10;
  char *pcVar12;
  int *piVar13;
  int extraout_r1;
  int *piVar14;
  uint *puVar15;
  uint *puVar16;
  int iVar17;
  uint *puVar18;
  uint uVar19;
  int *piVar20;
  int *piVar21;
  uint *puVar22;
  uint uVar23;
  uint uVar24;
  uint *unaff_r7;
  uint *unaff_r10;
  int iVar25;
  int *unaff_r11;
  byte *pbVar26;
  byte *pbVar27;
  uint *puVar28;
  bool bVar29;
  char cVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  uint uStack_28;
  int iStack_24;
  uint uStack_20;
  uint *puStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  uint *puStack_10;
  uint *puStack_c;
  byte *pbVar11;
  
  if (unaff_r10 == (uint *)0x0) {
    unaff_r7[5] = (uint)(unaff_r7 + 0x2e);
LAB_0c8c0264:
    puVar18 = (uint *)unaff_r11[1];
    puVar9 = (undefined4 *)unaff_r7[5] + 7;
    puVar22 = *(uint **)unaff_r7[5];
joined_r0x0c8c0276:
    puVar4 = puVar18;
    if (puVar18 != (uint *)0x0) {
      pbVar26 = (byte *)((int)puVar18 + -1);
      param_3 = (uint *)((uint)puVar18 & (uint)pbVar26);
      if (param_3 == (uint *)0x0) {
        puVar16 = (uint *)((uint)puVar22 & (uint)pbVar26);
      }
      else {
        puVar16 = puVar22;
        if (puVar18 <= puVar22) {
          puVar16 = (uint *)((int)puVar22 - (int)puVar18 * ((uint)puVar22 / (uint)puVar18));
        }
      }
      puVar4 = (uint *)((int)puVar16 << 2);
      piVar14 = *(int **)(*unaff_r11 + (int)puVar16 * 4);
      if ((piVar14 != (int *)0x0) && (piVar14 = (int *)*piVar14, piVar14 != (int *)0x0)) {
        if (param_3 == (uint *)0x0) {
          do {
            if (puVar22 == (uint *)piVar14[1]) {
              param_3 = (uint *)piVar14[2];
              if (puVar22 == param_3) goto joined_r0x0c8c03ce;
            }
            else {
              param_3 = (uint *)((uint)piVar14[1] & (uint)pbVar26);
              if (puVar16 != param_3) break;
            }
            piVar14 = (int *)*piVar14;
          } while (piVar14 != (int *)0x0);
        }
        else {
          do {
            param_3 = (uint *)piVar14[1];
            if (puVar22 == param_3) {
              param_3 = (uint *)piVar14[2];
              if (puVar22 == param_3) goto joined_r0x0c8c03ce;
            }
            else {
              if (puVar18 <= param_3) {
                param_3 = (uint *)((int)param_3 - (int)puVar18 * ((uint)param_3 / (uint)puVar18));
              }
              if (puVar16 != param_3) break;
            }
            piVar14 = (int *)*piVar14;
          } while (piVar14 != (int *)0x0);
        }
      }
    }
    piVar14 = (int *)FUN_0c689664(0x24);
    puVar16 = (uint *)(piVar14 + 2);
    if (puVar16 != (uint *)0x0) {
      uVar23 = puVar9[-5];
      piVar14[2] = puVar9[-7];
      piVar14[4] = uVar23;
      uVar23 = puVar9[-4];
      piVar14[3] = puVar9[-6];
      if ((int)((uint)(byte)uVar23 << 0x1f) < 0) {
        param_3 = (uint *)puVar9[-3];
        unaff_r7[5] = puVar9[-2];
        if (param_3 < (uint *)0xb) {
          *(char *)(piVar14 + 5) = (char)((int)param_3 << 1);
          uVar23 = (int)piVar14 + 0x15;
        }
        else {
          cVar30 = (uint *)0xffffffee < param_3;
          unaff_r7[2] = (uint)puVar16;
          if ((uint *)0xffffffef < param_3) goto LAB_0c8c2b72;
          unaff_r7[3] = (uint)param_3;
          unaff_r7[4] = (uint)(param_3 + 4) & 0xfffffff0;
          uVar23 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
          uVar24 = unaff_r7[4];
          puVar16 = (uint *)unaff_r7[2];
          param_3 = (uint *)unaff_r7[3];
          puVar16[4] = (uint)param_3;
          puVar16[5] = uVar23;
          puVar16[3] = uVar24 | 1;
        }
        unaff_r7[4] = (uint)puVar16;
        func_0x0c4c7d80(uVar23,unaff_r7[5],(byte *)((int)param_3 + 1));
        puVar16 = (uint *)unaff_r7[4];
      }
      else {
        uVar23 = puVar9[-3];
        uVar24 = puVar9[-2];
        piVar14[5] = puVar9[-4];
        piVar14[6] = uVar23;
        piVar14[7] = uVar24;
      }
      param_3 = (uint *)(uint)(byte)puVar9[-1];
      *(byte *)(puVar16 + 6) = (byte)puVar9[-1];
    }
    fVar31 = (float)unaff_r11[4];
    fVar33 = (float)(unaff_r11[3] + 1);
    fVar32 = (float)puVar18 * fVar31;
    piVar14[1] = (int)puVar22;
    *piVar14 = 0;
    if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) {
      if (puVar18 == (uint *)0x0) {
        puVar4 = (uint *)0x1;
        goto LAB_0c8c0ec8;
      }
      iVar25 = *unaff_r11;
LAB_0c8c0384:
      puVar8 = *(undefined4 **)(iVar25 + (int)puVar4);
      if (puVar8 == (undefined4 *)0x0) goto LAB_0c8c0ff6;
LAB_0c8c038e:
      param_3 = (uint *)*puVar8;
      *piVar14 = (int)param_3;
      *puVar8 = piVar14;
    }
    else {
      puVar4 = (uint *)((int)puVar18 * 2);
      if (puVar18 < (uint *)0x3) {
        puVar4 = (uint *)((int)puVar4 + 1);
      }
      else if (((uint)((int)puVar18 + -1) & (uint)puVar18) != 0) {
        puVar4 = (uint *)((int)puVar4 + 1);
      }
LAB_0c8c0ec8:
      fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
      puVar28 = (uint *)((uint)(0.0 < fVar31) * (int)fVar31);
      if (puVar28 < puVar4) {
        puVar28 = puVar4;
      }
      if (puVar28 == (uint *)0x1) {
        puVar18 = (uint *)unaff_r11[1];
        if ((uint *)0x1 < puVar18) {
          puVar28 = (uint *)0x2;
          goto LAB_0c8c1352;
        }
        puVar8 = (undefined4 *)FUN_0c689664(8);
        iVar25 = *unaff_r11;
        *unaff_r11 = (int)puVar8;
        if (iVar25 != 0) {
          puVar28 = (uint *)0x2;
          goto LAB_0c8c0f16;
        }
        *puVar8 = 0;
        puVar28 = (uint *)0x2;
        unaff_r11[1] = 2;
LAB_0c8c0f34:
        iVar25 = 4;
        do {
          param_3 = (uint *)*unaff_r11;
          pbVar26 = (byte *)((int)param_3 + iVar25);
          pbVar26[0] = 0;
          pbVar26[1] = 0;
          pbVar26[2] = 0;
          pbVar26[3] = 0;
          iVar25 = iVar25 + 4;
        } while (iVar25 != (int)puVar28 * 4);
        piVar13 = (int *)unaff_r11[2];
        if (piVar13 != (int *)0x0) {
          param_3 = (uint *)((int)puVar28 + -1);
          puVar18 = (uint *)piVar13[1];
          if (((uint)param_3 & (uint)puVar28) != 0) {
            if (puVar28 <= puVar18) {
              puVar18 = (uint *)((int)puVar18 - (int)puVar28 * ((uint)puVar18 / (uint)puVar28));
            }
            param_3 = (uint *)0x0;
            *(undefined4 *)(*unaff_r11 + (int)puVar18 * 4) = 0x2013d358;
            piVar20 = (int *)*piVar13;
joined_r0x0c8c0f72:
            if (piVar20 != (int *)0x0) {
              do {
                puVar4 = (uint *)piVar20[1];
                if (puVar28 <= puVar4) {
                  param_3 = (uint *)((uint)puVar4 / (uint)puVar28);
                  puVar4 = (uint *)((int)puVar4 - (int)puVar28 * (int)param_3);
                }
                if (puVar4 != puVar18) {
                  param_3 = (uint *)*unaff_r11;
                  if (param_3[(int)puVar4] != 0) goto code_r0x0c8c0f92;
                  param_3[(int)puVar4] = (uint)piVar13;
                }
                piVar21 = (int *)*piVar20;
                puVar18 = puVar4;
                piVar13 = piVar20;
                piVar20 = piVar21;
                if (piVar21 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8c0fce;
          }
LAB_0c8c185c:
          *(undefined4 *)(*unaff_r11 + ((uint)puVar18 & (uint)param_3) * 4) = 0x2013d358;
          uVar23 = (uint)puVar18 & (uint)param_3;
          piVar20 = (int *)*piVar13;
          while (piVar21 = piVar20, piVar21 != (int *)0x0) {
            uVar24 = piVar21[1] & (uint)param_3;
            if (uVar23 != uVar24) {
              if (*(int *)(*unaff_r11 + uVar24 * 4) == 0) {
                *(int **)(*unaff_r11 + uVar24 * 4) = piVar13;
              }
              else {
                *piVar13 = *piVar21;
                *piVar21 = **(int **)(*unaff_r11 + uVar24 * 4);
                **(undefined4 **)(*unaff_r11 + uVar24 * 4) = piVar21;
                uVar24 = uVar23;
                piVar21 = piVar13;
              }
            }
            uVar23 = uVar24;
            piVar13 = piVar21;
            piVar20 = (int *)*piVar21;
          }
        }
LAB_0c8c0fce:
        puVar18 = (uint *)unaff_r11[1];
      }
      else {
        puVar16 = (uint *)((int)puVar28 + -1);
        if (((uint)puVar16 & (uint)puVar28) != 0) {
          puVar28 = (uint *)FUN_0c14b6ec(puVar28);
        }
        puVar18 = (uint *)unaff_r11[1];
        if (puVar18 < puVar28) {
          cVar30 = (uint *)0x3fffffff < puVar28;
          if (!(bool)cVar30) {
            puVar8 = (undefined4 *)FUN_0c689664((int)puVar28 << 2);
            iVar25 = *unaff_r11;
            *unaff_r11 = (int)puVar8;
            if (iVar25 != 0) {
LAB_0c8c0f16:
              FUN_0c688864(iVar25,unaff_r11[1] << 2);
              puVar8 = (undefined4 *)*unaff_r11;
            }
            param_3 = (uint *)0x0;
            unaff_r11[1] = (int)puVar28;
            *puVar8 = 0;
            if (puVar28 != (uint *)0x1) goto LAB_0c8c0f34;
            piVar13 = (int *)unaff_r11[2];
            if (piVar13 != (int *)0x0) {
              param_3 = (uint *)0x0;
              puVar18 = (uint *)piVar13[1];
              goto LAB_0c8c185c;
            }
            goto LAB_0c8c0fce;
          }
          goto LAB_0c8c2b72;
        }
LAB_0c8c1352:
        puVar16 = puVar28;
        if (puVar16 < puVar18) {
          fVar31 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
          puVar4 = (uint *)((uint)(0.0 < fVar31) * (int)fVar31);
          if ((puVar18 < (uint *)0x3) || (((uint)((int)puVar18 + -1) & (uint)puVar18) != 0)) {
            puVar4 = (uint *)FUN_0c14b6ec();
            if (puVar16 < puVar4) {
LAB_0c8c1480:
              puVar16 = puVar4;
              if (puVar18 <= puVar4) goto LAB_0c8c0fce;
            }
            else {
LAB_0c8c1a88:
              if (puVar16 == (uint *)0x0) {
                iVar25 = *unaff_r11;
                *unaff_r11 = 0;
                if (iVar25 == 0) {
                  unaff_r11[1] = 0;
                  iVar25 = 0;
                }
                else {
                  FUN_0c688864(iVar25,unaff_r11[1] << 2);
                  iVar25 = *unaff_r11;
                  unaff_r11[1] = 0;
                }
                puVar18 = (uint *)0x0;
                puVar4 = (uint *)((int)puVar22 << 2);
                goto LAB_0c8c0384;
              }
            }
LAB_0c8c1398:
            cVar30 = (uint *)0x3fffffff < puVar16;
            if ((bool)cVar30) goto LAB_0c8c2b72;
          }
          else {
            if ((uint *)0x1 < puVar4) {
              param_3 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar4 + -1)));
              puVar4 = (uint *)(1 << ((uint)param_3 & 0xff));
              if (puVar16 < puVar4) goto LAB_0c8c1480;
              goto LAB_0c8c1398;
            }
            if (puVar4 <= puVar16) goto LAB_0c8c1a88;
            puVar16 = (uint *)0x1;
          }
          unaff_r7[5] = (uint)puVar16;
          puVar8 = (undefined4 *)FUN_0c689664((int)puVar16 * 4);
          iVar25 = *unaff_r11;
          puVar18 = (uint *)unaff_r7[5];
          *unaff_r11 = (int)puVar8;
          if (iVar25 == 0) {
            unaff_r11[1] = (int)puVar18;
          }
          else {
            iVar17 = unaff_r11[1];
            unaff_r7[5] = (uint)puVar18;
            FUN_0c688864(iVar25,iVar17 << 2);
            puVar18 = (uint *)unaff_r7[5];
            puVar8 = (undefined4 *)*unaff_r11;
            unaff_r11[1] = (int)puVar18;
          }
          param_3 = (uint *)0x0;
          *puVar8 = 0;
          if (puVar18 == (uint *)0x1) {
            piVar13 = (int *)unaff_r11[2];
            if (piVar13 != (int *)0x0) {
              puVar4 = (uint *)piVar13[1];
              goto LAB_0c8c296a;
            }
          }
          else {
            iVar25 = 4;
            do {
              *(undefined4 *)(*unaff_r11 + iVar25) = 0;
              iVar25 = iVar25 + 4;
            } while ((int)puVar16 * 4 - iVar25 != 0);
            piVar13 = (int *)unaff_r11[2];
            if (piVar13 != (int *)0x0) {
              param_3 = (uint *)((int)puVar18 + -1);
              puVar4 = (uint *)piVar13[1];
              if (((uint)param_3 & (uint)puVar18) != 0) {
                if (puVar18 <= puVar4) {
                  puVar4 = (uint *)((int)puVar4 - (int)puVar18 * ((uint)puVar4 / (uint)puVar18));
                }
                param_3 = (uint *)*unaff_r11;
                param_3[(int)puVar4] = 0x2013d358;
                piVar20 = (int *)*piVar13;
joined_r0x0c8c141c:
                if (piVar20 != (int *)0x0) {
                  do {
                    param_3 = (uint *)piVar20[1];
                    if (puVar18 <= param_3) {
                      param_3 = (uint *)((int)param_3 -
                                        (int)puVar18 * ((uint)param_3 / (uint)puVar18));
                    }
                    if (param_3 != puVar4) {
                      if (*(int *)(*unaff_r11 + (int)param_3 * 4) != 0) goto code_r0x0c8c1434;
                      *(int **)(*unaff_r11 + (int)param_3 * 4) = piVar13;
                    }
                    piVar21 = (int *)*piVar20;
                    piVar13 = piVar20;
                    piVar20 = piVar21;
                    puVar4 = param_3;
                    if (piVar21 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8c0fce;
              }
LAB_0c8c296a:
              *(undefined4 *)(*unaff_r11 + ((uint)puVar4 & (uint)param_3) * 4) = 0x2013d358;
              uVar23 = (uint)puVar4 & (uint)param_3;
              piVar20 = (int *)*piVar13;
              while (piVar21 = piVar20, piVar21 != (int *)0x0) {
                uVar24 = piVar21[1] & (uint)param_3;
                if (uVar24 != uVar23) {
                  if (*(int *)(*unaff_r11 + uVar24 * 4) == 0) {
                    *(int **)(*unaff_r11 + uVar24 * 4) = piVar13;
                  }
                  else {
                    *piVar13 = *piVar21;
                    *piVar21 = **(undefined4 **)(*unaff_r11 + uVar24 * 4);
                    **(int **)(*unaff_r11 + uVar24 * 4) = (int)piVar21;
                    piVar21 = piVar13;
                    uVar24 = uVar23;
                  }
                }
                uVar23 = uVar24;
                piVar13 = piVar21;
                piVar20 = (int *)*piVar21;
              }
            }
          }
          goto LAB_0c8c0fce;
        }
      }
      iVar25 = *unaff_r11;
      if (((uint)((int)puVar18 + -1) & (uint)puVar18) == 0) {
        puVar22 = (uint *)((uint)puVar22 & (uint)((int)puVar18 + -1));
LAB_0c8c10b4:
        puVar4 = (uint *)((int)puVar22 << 2);
        goto LAB_0c8c0384;
      }
      if (puVar22 < puVar18) goto LAB_0c8c10b4;
      puVar4 = (uint *)(((int)puVar22 - (int)puVar18 * ((uint)puVar22 / (uint)puVar18)) * 4);
      puVar8 = *(undefined4 **)(iVar25 + (int)puVar4);
      if (puVar8 != (undefined4 *)0x0) goto LAB_0c8c038e;
LAB_0c8c0ff6:
      iVar17 = unaff_r11[2];
      unaff_r11[2] = (int)piVar14;
      *piVar14 = iVar17;
      pbVar26 = (byte *)(iVar25 + (int)puVar4);
      pbVar26[0] = 0x58;
      pbVar26[1] = 0xd3;
      pbVar26[2] = 0x13;
      pbVar26[3] = 0x20;
      if (*piVar14 != 0) {
        puVar22 = *(uint **)(*piVar14 + 4);
        if (((uint)puVar18 & (uint)((int)puVar18 + -1)) == 0) {
          puVar22 = (uint *)((uint)puVar22 & (uint)((int)puVar18 + -1));
        }
        else if (puVar18 <= puVar22) {
          puVar22 = (uint *)((int)puVar22 - (int)puVar18 * ((uint)puVar22 / (uint)puVar18));
        }
        param_3 = (uint *)*unaff_r11;
        param_3[(int)puVar22] = (uint)piVar14;
      }
    }
    unaff_r11[3] = unaff_r11[3] + 1;
    if (puVar9 != unaff_r7 + 0x58) goto LAB_0c8c02fc;
    goto LAB_0c8bff32;
  }
  puVar9 = unaff_r7 + 0x35;
  do {
    puVar16 = unaff_r10 + 2;
    unaff_r10[2] = puVar9[-7];
    unaff_r10[3] = puVar9[-6];
    unaff_r10[4] = puVar9[-5];
    unaff_r7[5] = (uint)puVar9;
    FUN_0c15daf8(unaff_r10 + 5,puVar9 + -4);
    puVar4 = (uint *)*puVar16;
    *(byte *)(unaff_r10 + 8) = (byte)puVar9[-1];
    puVar22 = (uint *)*unaff_r10;
    unaff_r10[1] = (uint)puVar4;
    puVar18 = (uint *)unaff_r11[1];
    if (puVar18 == (uint *)0x0) {
      fVar31 = (float)FPRoundInt((float)(unaff_r11[3] + 1) / (float)unaff_r11[4],0x20,1,0);
      puVar4 = (uint *)((uint)(0.0 < fVar31) * (int)fVar31);
      if (puVar4 < (uint *)0x2) {
        puVar8 = (undefined4 *)FUN_0c689664(8);
        iVar25 = *unaff_r11;
        *unaff_r11 = (int)puVar8;
        if (iVar25 != 0) {
          puVar4 = (uint *)0x2;
          goto LAB_0c8c1dee;
        }
        puVar4 = (uint *)0x2;
        *puVar8 = 0;
        unaff_r11[1] = 2;
LAB_0c8c1e0a:
        iVar25 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar25) = 0;
          iVar25 = iVar25 + 4;
        } while ((int)puVar4 * 4 - iVar25 != 0);
        piVar14 = (int *)unaff_r11[2];
        if (piVar14 != (int *)0x0) {
          pbVar26 = (byte *)((int)puVar4 + -1);
          puVar18 = (uint *)piVar14[1];
          if (((uint)pbVar26 & (uint)puVar4) != 0) {
            if (puVar4 <= puVar18) {
              puVar18 = (uint *)((int)puVar18 - (int)puVar4 * ((uint)puVar18 / (uint)puVar4));
            }
            *(undefined4 *)(*unaff_r11 + (int)puVar18 * 4) = 0x2013d358;
            piVar13 = (int *)*piVar14;
joined_r0x0c8c1e48:
            if (piVar13 != (int *)0x0) {
              do {
                puVar16 = (uint *)piVar13[1];
                if (puVar4 <= puVar16) {
                  puVar16 = (uint *)((int)puVar16 - (int)puVar4 * ((uint)puVar16 / (uint)puVar4));
                }
                if (puVar16 != puVar18) {
                  if (*(int *)(*unaff_r11 + (int)puVar16 * 4) != 0) goto code_r0x0c8c1e66;
                  *(int **)(*unaff_r11 + (int)puVar16 * 4) = piVar14;
                }
                piVar20 = (int *)*piVar13;
                puVar18 = puVar16;
                piVar14 = piVar13;
                piVar13 = piVar20;
                if (piVar20 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8c1ea2;
          }
          goto LAB_0c8c2460;
        }
      }
      else {
        if (puVar4 == (uint *)0x0) {
          puVar4 = (uint *)0x1;
        }
        puVar16 = (uint *)((int)puVar4 + -1);
        if (((uint)puVar16 & (uint)puVar4) != 0) goto LAB_0c8c228e;
LAB_0c8c1dd4:
        cVar30 = (uint *)0x3fffffff < puVar4;
        if ((bool)cVar30) goto LAB_0c8c2b72;
        puVar8 = (undefined4 *)FUN_0c689664((int)puVar4 << 2);
        iVar25 = *unaff_r11;
        *unaff_r11 = (int)puVar8;
        if (iVar25 != 0) {
LAB_0c8c1dee:
          FUN_0c688864(iVar25,unaff_r11[1] << 2);
          puVar8 = (undefined4 *)*unaff_r11;
        }
        unaff_r11[1] = (int)puVar4;
        *puVar8 = 0;
        if (puVar4 != (uint *)0x1) goto LAB_0c8c1e0a;
        piVar14 = (int *)unaff_r11[2];
        if (piVar14 == (int *)0x0) goto LAB_0c8c1ea2;
        pbVar26 = (byte *)0x0;
        puVar18 = (uint *)piVar14[1];
LAB_0c8c2460:
        *(undefined4 *)(*unaff_r11 + ((uint)puVar18 & (uint)pbVar26) * 4) = 0x2013d358;
        uVar23 = (uint)puVar18 & (uint)pbVar26;
        piVar13 = (int *)*piVar14;
        while (piVar20 = piVar13, piVar20 != (int *)0x0) {
          uVar24 = piVar20[1] & (uint)pbVar26;
          if (uVar24 != uVar23) {
            if (*(int *)(*unaff_r11 + uVar24 * 4) == 0) {
              *(int **)(*unaff_r11 + uVar24 * 4) = piVar14;
            }
            else {
              *piVar14 = *piVar20;
              *piVar20 = **(undefined4 **)(*unaff_r11 + uVar24 * 4);
              **(int **)(*unaff_r11 + uVar24 * 4) = (int)piVar20;
              uVar24 = uVar23;
              piVar20 = piVar14;
            }
          }
          uVar23 = uVar24;
          piVar14 = piVar20;
          piVar13 = (int *)*piVar20;
        }
      }
LAB_0c8c1ea2:
      puVar18 = (uint *)unaff_r11[1];
LAB_0c8c1ea6:
      pbVar26 = (byte *)((int)puVar18 + -1);
      puVar4 = (uint *)unaff_r10[1];
      iVar25 = *unaff_r11;
      param_3 = (uint *)((uint)puVar18 & (uint)pbVar26);
LAB_0c8c1eb6:
      if (param_3 == (uint *)0x0) goto LAB_0c8c1fd2;
      if (puVar18 <= puVar4) {
        puVar4 = (uint *)((int)puVar4 - (int)puVar18 * ((uint)puVar4 / (uint)puVar18));
      }
      puVar8 = *(undefined4 **)(iVar25 + (int)puVar4 * 4);
      puVar15 = param_3;
      if (puVar8 == (undefined4 *)0x0) goto LAB_0c8c1fe2;
LAB_0c8c1ed2:
      puVar15 = (uint *)*puVar8;
      *unaff_r10 = (uint)puVar15;
      *puVar8 = unaff_r10;
    }
    else {
      pbVar26 = (byte *)((int)puVar18 + -1);
      param_3 = (uint *)((uint)puVar18 & (uint)pbVar26);
      if (param_3 == (uint *)0x0) {
        unaff_r7[4] = (uint)puVar4 & (uint)pbVar26;
        puVar28 = (uint *)((uint)puVar4 & (uint)pbVar26);
LAB_0c8bfe52:
        iVar25 = *unaff_r11;
        piVar14 = *(int **)(iVar25 + (int)puVar28 * 4);
        if (piVar14 == (int *)0x0) goto LAB_0c8c21f0;
LAB_0c8bfe60:
        piVar14 = (int *)*piVar14;
        if (piVar14 == (int *)0x0) goto LAB_0c8c21f0;
        puVar28 = (uint *)unaff_r7[4];
        if (param_3 == (uint *)0x0) {
          do {
            while (puVar4 != (uint *)piVar14[1]) {
              if ((puVar28 != (uint *)((uint)pbVar26 & (uint)piVar14[1])) ||
                 (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0)) goto LAB_0c8c1f02;
            }
            puVar15 = (uint *)piVar14[2];
            if (puVar15 == (uint *)*puVar16) goto LAB_0c8bfeda;
            piVar14 = (int *)*piVar14;
          } while (piVar14 != (int *)0x0);
        }
        else {
          unaff_r7[4] = (uint)param_3;
          do {
            puVar15 = (uint *)piVar14[1];
            if (puVar4 == puVar15) {
              puVar15 = (uint *)*puVar16;
              if (puVar15 == (uint *)piVar14[2]) goto LAB_0c8bfeda;
            }
            else {
              if (puVar18 <= puVar15) {
                puVar15 = (uint *)((int)puVar15 - (int)puVar18 * ((uint)puVar15 / (uint)puVar18));
              }
              if (puVar28 != puVar15) break;
            }
            piVar14 = (int *)*piVar14;
          } while (piVar14 != (int *)0x0);
          param_3 = (uint *)unaff_r7[4];
        }
LAB_0c8c1f02:
        fVar31 = (float)unaff_r11[4];
        fVar33 = (float)(unaff_r11[3] + 1);
        fVar32 = (float)puVar18 * fVar31;
        if (fVar33 != fVar32 && fVar33 < fVar32 == (NAN(fVar33) || NAN(fVar32))) goto LAB_0c8c1f2c;
        iVar25 = *unaff_r11;
        param_3 = (uint *)((uint)puVar18 & (uint)pbVar26);
        goto LAB_0c8c1eb6;
      }
      if (puVar4 < puVar18) {
        unaff_r7[4] = (uint)puVar4;
        puVar28 = puVar4;
        goto LAB_0c8bfe52;
      }
      uVar23 = (int)puVar4 - (int)puVar18 * ((uint)puVar4 / (uint)puVar18);
      iVar25 = *unaff_r11;
      unaff_r7[4] = uVar23;
      piVar14 = *(int **)(iVar25 + uVar23 * 4);
      if (piVar14 != (int *)0x0) goto LAB_0c8bfe60;
LAB_0c8c21f0:
      fVar31 = (float)unaff_r11[4];
      fVar33 = (float)(unaff_r11[3] + 1);
      fVar32 = (float)puVar18 * fVar31;
      if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) goto LAB_0c8c1eb6;
LAB_0c8c1f2c:
      puVar28 = (uint *)((int)puVar18 * 2);
      if (puVar18 < (uint *)0x3) {
        fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
        puVar4 = (uint *)((uint)(0.0 < fVar31) * (int)fVar31);
        if (puVar4 < (uint *)((int)puVar28 + 1)) {
          puVar4 = (uint *)((int)puVar28 + 1);
        }
        puVar16 = (uint *)((int)puVar4 + -1);
        if (((uint)puVar16 & (uint)puVar4) == 0) goto LAB_0c8c1dd4;
LAB_0c8c228e:
        puVar4 = (uint *)FUN_0c14b6ec(puVar4);
        puVar18 = (uint *)unaff_r11[1];
LAB_0c8c1f60:
        if (puVar18 < puVar4) goto LAB_0c8c1dd4;
        if (puVar4 < puVar18) goto LAB_0c8c1f68;
        goto LAB_0c8c1ea6;
      }
      fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
      puVar16 = (uint *)((uint)(0.0 < fVar31) * (int)fVar31);
      if (param_3 != (uint *)0x0) {
        puVar28 = (uint *)((int)puVar28 + 1);
      }
      puVar4 = puVar28;
      if (puVar28 < puVar16) {
        puVar4 = puVar16;
      }
      if (puVar4 != (uint *)0x1) {
        puVar16 = (uint *)((int)puVar4 + -1);
        if (((uint)puVar16 & (uint)puVar4) != 0) goto LAB_0c8c228e;
        goto LAB_0c8c1f60;
      }
      puVar4 = (uint *)0x2;
LAB_0c8c1f68:
      fVar31 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
      puVar28 = (uint *)((uint)(0.0 < fVar31) * (int)fVar31);
      if (((uint *)0x2 < puVar18) &&
         (puVar16 = (uint *)((int)puVar18 + -1), ((uint)puVar16 & (uint)puVar18) == 0)) {
        if ((uint *)0x1 < puVar28) {
          puVar16 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar28 + -1)));
          puVar28 = (uint *)(1 << ((uint)puVar16 & 0xff));
          if (puVar4 < puVar28) goto LAB_0c8c2300;
          goto LAB_0c8c2306;
        }
        puVar16 = puVar28;
        if (puVar28 <= puVar4) goto LAB_0c8c1f9e;
        puVar4 = (uint *)0x1;
LAB_0c8c230e:
        puVar8 = (undefined4 *)FUN_0c689664((int)puVar4 * 4);
        iVar25 = *unaff_r11;
        *unaff_r11 = (int)puVar8;
        if (iVar25 == 0) {
          unaff_r11[1] = (int)puVar4;
        }
        else {
          FUN_0c688864(iVar25,unaff_r11[1] << 2);
          puVar8 = (undefined4 *)*unaff_r11;
          unaff_r11[1] = (int)puVar4;
        }
        pbVar26 = (byte *)0x0;
        *puVar8 = 0;
        if (puVar4 == (uint *)0x1) {
          piVar14 = (int *)unaff_r11[2];
          if (piVar14 != (int *)0x0) {
            puVar18 = (uint *)piVar14[1];
LAB_0c8c2a78:
            *(undefined4 *)(*unaff_r11 + ((uint)puVar18 & (uint)pbVar26) * 4) = 0x2013d358;
            uVar23 = (uint)puVar18 & (uint)pbVar26;
            piVar13 = (int *)*piVar14;
            while (piVar20 = piVar13, piVar20 != (int *)0x0) {
              uVar24 = piVar20[1] & (uint)pbVar26;
              if (uVar24 != uVar23) {
                if (*(int *)(*unaff_r11 + uVar24 * 4) == 0) {
                  *(int **)(*unaff_r11 + uVar24 * 4) = piVar14;
                }
                else {
                  *piVar14 = *piVar20;
                  *piVar20 = **(undefined4 **)(*unaff_r11 + uVar24 * 4);
                  **(int **)(*unaff_r11 + uVar24 * 4) = (int)piVar20;
                  uVar24 = uVar23;
                  piVar20 = piVar14;
                }
              }
              uVar23 = uVar24;
              piVar14 = piVar20;
              piVar13 = (int *)*piVar20;
            }
          }
        }
        else {
          iVar25 = 4;
          do {
            *(undefined4 *)(*unaff_r11 + iVar25) = 0;
            iVar25 = iVar25 + 4;
          } while ((int)puVar4 * 4 != iVar25);
          piVar14 = (int *)unaff_r11[2];
          if (piVar14 != (int *)0x0) {
            pbVar26 = (byte *)((int)puVar4 + -1);
            puVar18 = (uint *)piVar14[1];
            if (((uint)pbVar26 & (uint)puVar4) == 0) goto LAB_0c8c2a78;
            if (puVar4 <= puVar18) {
              puVar18 = (uint *)((int)puVar18 - (int)puVar4 * ((uint)puVar18 / (uint)puVar4));
            }
            *(undefined4 *)(*unaff_r11 + (int)puVar18 * 4) = 0x2013d358;
LAB_0c8c237c:
            piVar13 = piVar14;
            puVar16 = puVar18;
            piVar14 = (int *)*piVar13;
            if (piVar14 != (int *)0x0) {
              while( true ) {
                puVar18 = (uint *)piVar14[1];
                if (puVar4 <= puVar18) {
                  puVar18 = (uint *)((int)puVar18 - (int)puVar4 * ((uint)puVar18 / (uint)puVar4));
                }
                if (puVar18 == puVar16) goto LAB_0c8c237c;
                if (*(int *)(*unaff_r11 + (int)puVar18 * 4) == 0) break;
                *piVar13 = *piVar14;
                *piVar14 = **(int **)(*unaff_r11 + (int)puVar18 * 4);
                **(undefined4 **)(*unaff_r11 + (int)puVar18 * 4) = piVar14;
                piVar14 = (int *)*piVar13;
                if (piVar14 == (int *)0x0) goto LAB_0c8c1ea2;
              }
              *(int **)(*unaff_r11 + (int)puVar18 * 4) = piVar13;
              goto LAB_0c8c237c;
            }
          }
        }
        goto LAB_0c8c1ea2;
      }
      puVar28 = (uint *)FUN_0c14b6ec(puVar28);
      if (puVar4 < puVar28) {
LAB_0c8c2300:
        puVar4 = puVar28;
        if (puVar28 < puVar18) goto LAB_0c8c2306;
        goto LAB_0c8c1ea2;
      }
LAB_0c8c1f9e:
      if (puVar4 != (uint *)0x0) {
LAB_0c8c2306:
        cVar30 = (uint *)0x3fffffff < puVar4;
        if (!(bool)cVar30) goto LAB_0c8c230e;
        goto LAB_0c8c2b72;
      }
      iVar25 = *unaff_r11;
      *unaff_r11 = 0;
      if (iVar25 == 0) {
        unaff_r11[1] = 0;
        iVar25 = 0;
      }
      else {
        FUN_0c688864(iVar25,unaff_r11[1] << 2);
        iVar25 = *unaff_r11;
        unaff_r11[1] = 0;
      }
      puVar18 = (uint *)0x0;
      pbVar26 = (byte *)0xffffffff;
      puVar4 = (uint *)unaff_r10[1];
LAB_0c8c1fd2:
      puVar4 = (uint *)((uint)puVar4 & (uint)pbVar26);
      puVar8 = *(undefined4 **)(iVar25 + (int)puVar4 * 4);
      puVar15 = (uint *)0x0;
      if (puVar8 != (undefined4 *)0x0) goto LAB_0c8c1ed2;
LAB_0c8c1fe2:
      *unaff_r10 = unaff_r11[2];
      unaff_r11[2] = (int)unaff_r10;
      *(undefined4 *)(*unaff_r11 + (int)puVar4 * 4) = 0x2013d358;
      if (*unaff_r10 != 0) {
        puVar4 = *(uint **)(*unaff_r10 + 4);
        if (puVar15 == (uint *)0x0) {
          puVar4 = (uint *)((uint)puVar4 & (uint)pbVar26);
        }
        else if (puVar18 <= puVar4) {
          puVar4 = (uint *)((int)puVar4 - (int)puVar18 * ((uint)puVar4 / (uint)puVar18));
        }
        puVar15 = (uint *)*unaff_r11;
        puVar15[(int)puVar4] = (uint)unaff_r10;
      }
    }
    unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c8bfeda:
    if (puVar22 == (uint *)0x0) goto LAB_0c8bff26;
    puVar9 = puVar9 + 7;
    param_3 = puVar15;
    unaff_r10 = puVar22;
  } while (puVar9 != unaff_r7 + 0x5f);
  bVar1 = (byte)puVar22[5];
  puVar9 = (uint *)*puVar22;
  while( true ) {
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(puVar22[7],puVar22[5] & 0xfffffffe);
      FUN_0c688864(puVar22,0x24);
    }
    else {
      FUN_0c688864(puVar22,0x24);
    }
    if (puVar9 == (uint *)0x0) break;
    bVar1 = (byte)puVar9[5];
    puVar22 = puVar9;
    puVar9 = (uint *)*puVar9;
  }
LAB_0c8bff26:
  param_3 = unaff_r7 + 0x58;
  if ((uint *)unaff_r7[5] != param_3) goto LAB_0c8c0264;
LAB_0c8bff32:
  if ((int)((uint)(byte)unaff_r7[0x54] << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x56],unaff_r7[0x54] & 0xfffffffe);
    if (-1 < (int)((uint)(byte)unaff_r7[0x4d] << 0x1f)) goto LAB_0c8bff46;
LAB_0c8c25a0:
    FUN_0c688864(unaff_r7[0x4f],unaff_r7[0x4d] & 0xfffffffe);
    if (-1 < (int)((uint)(byte)unaff_r7[0x46] << 0x1f)) goto LAB_0c8bff50;
LAB_0c8c25ba:
    FUN_0c688864(unaff_r7[0x48],unaff_r7[0x46] & 0xfffffffe);
    if (-1 < (int)((uint)(byte)unaff_r7[0x3f] << 0x1f)) goto LAB_0c8bff5a;
LAB_0c8c25d4:
    FUN_0c688864(unaff_r7[0x41],unaff_r7[0x3f] & 0xfffffffe);
    if (-1 < (int)((uint)(byte)unaff_r7[0x38] << 0x1f)) goto LAB_0c8bff64;
LAB_0c8c25ee:
    FUN_0c688864(unaff_r7[0x3a],unaff_r7[0x38] & 0xfffffffe);
    bVar1 = (byte)unaff_r7[0x31];
  }
  else {
    if ((int)((uint)(byte)unaff_r7[0x4d] << 0x1f) < 0) goto LAB_0c8c25a0;
LAB_0c8bff46:
    if ((int)((uint)(byte)unaff_r7[0x46] << 0x1f) < 0) goto LAB_0c8c25ba;
LAB_0c8bff50:
    if ((int)((uint)(byte)unaff_r7[0x3f] << 0x1f) < 0) goto LAB_0c8c25d4;
LAB_0c8bff5a:
    if ((int)((uint)(byte)unaff_r7[0x38] << 0x1f) < 0) goto LAB_0c8c25ee;
LAB_0c8bff64:
    bVar1 = (byte)unaff_r7[0x31];
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x33],unaff_r7[0x31] & 0xfffffffe);
  }
  uVar2 = uRam2cb40908;
  uVar7 = uRam2cb40904;
  puVar18 = (uint *)0x0;
  unaff_r7[6] = 10;
  *(undefined1 *)((int)unaff_r7 + 0x1d) = uVar2;
  unaff_r7[9] = 10;
  uVar2 = uRam2cb98324;
  *(undefined1 *)((int)unaff_r7 + 0x1e) = 0;
  *(undefined1 *)((int)unaff_r7 + 0x29) = uVar2;
  *(undefined4 *)((int)unaff_r7 + 0x19) = uVar7;
  unaff_r7[0x1d] = (uint)&UNK_0c97ba11;
  puVar16 = unaff_r7 + 0x1a;
  unaff_r7[0x22] = (uint)&UNK_0c97b7c5;
  *(undefined1 *)(unaff_r7 + 0x1e) = 0;
  *puVar16 = unaff_r7[6];
  unaff_r7[0x1b] = unaff_r7[7];
  unaff_r7[0x1c] = unaff_r7[8];
  uVar7 = uRam2cb98320;
  *(undefined1 *)((int)unaff_r7 + 0x2a) = 0;
  *(undefined4 *)((int)unaff_r7 + 0x25) = uVar7;
  *(undefined1 *)(unaff_r7 + 0x23) = 0;
  unaff_r7[0x1f] = unaff_r7[9];
  unaff_r7[0x20] = unaff_r7[10];
  unaff_r7[0x21] = unaff_r7[0xb];
  uVar7 = uRam2cbfaec0;
  unaff_r7[0xc] = 8;
  *(undefined1 *)((int)unaff_r7 + 0x35) = 0;
  *(undefined4 *)((int)unaff_r7 + 0x31) = uVar7;
  unaff_r7[0x24] = unaff_r7[0xc];
  unaff_r7[0x25] = unaff_r7[0xd];
  unaff_r7[0x26] = unaff_r7[0xe];
  unaff_r7[0xf] = 0xc;
  unaff_r7[0x27] = (uint)&UNK_0c97d5a1;
  uVar7 = uRam2cbaa910;
  unaff_r7[0x2c] = (uint)&UNK_0c97b825;
  uVar3 = uRam2cbaa914;
  puVar9 = puRam2013d340;
  *(undefined1 *)((int)unaff_r7 + 0x43) = 0;
  *(undefined4 *)((int)unaff_r7 + 0x3d) = uVar7;
  *(undefined2 *)((int)unaff_r7 + 0x41) = uVar3;
  *(undefined1 *)(unaff_r7 + 0x2d) = 0;
  *(undefined1 *)(unaff_r7 + 0x28) = 0;
  unaff_r7[0x29] = unaff_r7[0xf];
  unaff_r7[0x2a] = unaff_r7[0x10];
  unaff_r7[0x2b] = unaff_r7[0x11];
  if (puVar9 == (uint *)0x0) {
LAB_0c8c03d2:
    unaff_r7[4] = (uint)puVar16;
LAB_0c8c03d6:
    puVar16 = (uint *)(unaff_r7[4] + 1);
    do {
      puVar9 = puRam2013d340;
      if ((int)((uint)*(byte *)((int)puVar16 + -1) << 0x1f) < 0) {
        uVar23 = *(uint *)((int)puVar16 + 3);
        puVar22 = *(uint **)((int)puVar16 + 7);
      }
      else {
        uVar23 = (uint)(*(byte *)unaff_r7[4] >> 1);
        puVar22 = puVar16;
      }
      uVar24 = uVar23;
      uVar19 = uVar23;
      puVar18 = puVar22;
      if (3 < uVar23) {
        puVar18 = (uint *)((uVar23 - 4 & 0xfffffffc) + 4 + (int)puVar22);
        puVar4 = puVar22;
        do {
          puVar28 = puVar4 + 1;
          uVar19 = uVar19 * 0x5bd1e995 ^
                   (*puVar4 * 0x5bd1e995 ^ *puVar4 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
          puVar4 = puVar28;
        } while (puVar28 != puVar18);
        uVar24 = uVar23 & 3;
      }
      if (uVar24 == 2) {
LAB_0c8c0bba:
        uVar19 = uVar19 ^ (uint)*(byte *)((int)puVar18 + 1) << 8;
LAB_0c8c0438:
        uVar19 = ((byte)*puVar18 ^ uVar19) * 0x5bd1e995;
      }
      else {
        if (uVar24 == 3) {
          uVar19 = uVar19 ^ (uint)*(byte *)((int)puVar18 + 2) << 0x10;
          goto LAB_0c8c0bba;
        }
        if (uVar24 == 1) goto LAB_0c8c0438;
      }
      uVar24 = (uVar19 ^ uVar19 >> 0xd) * 0x5bd1e995;
      puVar18 = (uint *)(uVar24 ^ uVar24 >> 0xf);
      if (puRam2013d340 == (uint *)0x0) {
        unaff_r7[5] = 0;
      }
      else {
        pbVar26 = (byte *)((int)puRam2013d340 + -1);
        uVar24 = (uint)puRam2013d340 & (uint)pbVar26;
        unaff_r7[3] = uVar24;
        if (uVar24 == 0) {
          puVar4 = (uint *)((uint)puVar18 & (uint)pbVar26);
        }
        else {
          puVar4 = puVar18;
          if (puVar9 <= puVar18) {
            puVar4 = (uint *)((int)puVar18 - (int)puVar9 * ((uint)puVar18 / (uint)puVar9));
          }
        }
        piVar14 = (int *)puRam2013d33c[(int)puVar4];
        unaff_r7[5] = (int)puVar4 << 2;
        if ((piVar14 != (int *)0x0) && (piVar14 = (int *)*piVar14, piVar14 != (int *)0x0)) {
          *unaff_r7 = (uint)pbVar26;
          unaff_r7[1] = (uint)puVar16;
          unaff_r7[2] = (uint)puVar22;
          do {
            puVar22 = (uint *)piVar14[1];
            if (puVar18 != puVar22) {
              if (unaff_r7[3] == 0) {
                do {
                  if ((puVar4 != (uint *)((uint)puVar22 & *unaff_r7)) ||
                     (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0)) goto LAB_0c8c04d6;
                  puVar22 = (uint *)piVar14[1];
                } while (puVar18 != puVar22);
              }
              else {
                do {
                  if (puVar9 <= puVar22) {
                    puVar22 = (uint *)((int)puVar22 - (int)puVar9 * ((uint)puVar22 / (uint)puVar9));
                  }
                  if ((puVar4 != puVar22) || (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0))
                  goto LAB_0c8c04d6;
                  puVar22 = (uint *)piVar14[1];
                } while (puVar18 != puVar22);
              }
            }
            bVar1 = *(byte *)(piVar14 + 2);
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              if ((piVar14[3] == uVar23) &&
                 (iVar25 = FUN_0c130b48(piVar14[4],unaff_r7[2],uVar23), iVar25 == 0)) {
LAB_0c8c0ba6:
                puVar16 = (uint *)unaff_r7[1];
                goto LAB_0c8c0566;
              }
            }
            else if (uVar23 == bVar1 >> 1) {
              if (uVar23 == 0) goto LAB_0c8c0ba6;
              pcVar12 = (char *)(unaff_r7[2] - 1);
              piVar13 = piVar14 + 2;
              while( true ) {
                piVar13 = (int *)((int)piVar13 + 1);
                pcVar12 = pcVar12 + 1;
                if (*(char *)piVar13 != *pcVar12) break;
                if ((char *)((int)(piVar14 + 2) + ((uint)(bVar1 >> 1) - (int)piVar13)) ==
                    (char *)0x0) goto LAB_0c8c0ba6;
              }
            }
            piVar14 = (int *)*piVar14;
          } while (piVar14 != (int *)0x0);
LAB_0c8c04d6:
          puVar16 = (uint *)unaff_r7[1];
        }
      }
      unaff_r7[3] = (uint)puVar16;
      puVar4 = (uint *)FUN_0c689664(0x1c);
      puVar22 = puVar4 + 2;
      puVar16 = (uint *)unaff_r7[3];
      if (puVar22 != (uint *)0x0) {
        param_3 = (uint *)((uint)*(byte *)((int)puVar16 + -1) << 0x1f);
        if ((int)param_3 < 0) {
          uVar24 = *(uint *)((int)puVar16 + 3);
          uVar23 = *(uint *)((int)puVar16 + 7);
          if (uVar24 < 0xb) {
            *(byte *)(puVar4 + 2) = (byte)(uVar24 << 1);
            pbVar26 = (byte *)((int)puVar4 + 9);
          }
          else {
            cVar30 = 0xffffffee < uVar24;
            unaff_r7[1] = (uint)puVar16;
            unaff_r7[2] = uVar23;
            if (0xffffffef < uVar24) goto LAB_0c8c2b72;
            uVar23 = uVar24 + 0x10 & 0xfffffff0;
            unaff_r7[3] = uVar23;
            pbVar26 = (byte *)FUN_0c689664(uVar23);
            puVar16 = (uint *)unaff_r7[1];
            uVar23 = unaff_r7[2];
            uVar19 = unaff_r7[3];
            puVar4[4] = (uint)pbVar26;
            puVar4[2] = uVar19 | 1;
            puVar4[3] = uVar24;
          }
          unaff_r7[3] = (uint)puVar16;
          func_0x0c4c7d80(pbVar26,uVar23,uVar24 + 1);
          puVar16 = (uint *)unaff_r7[3];
        }
        else {
          uVar23 = *(uint *)((int)puVar16 + 3);
          uVar24 = *(uint *)((int)puVar16 + 7);
          *puVar22 = *(uint *)((int)puVar16 + -1);
          puVar4[3] = uVar23;
          puVar4[4] = uVar24;
        }
        uVar23 = *(uint *)((int)puVar16 + 0xf);
        puVar4[5] = *(uint *)((int)puVar16 + 0xb);
        puVar4[6] = uVar23;
      }
      fVar31 = fRam2013d34c;
      fVar33 = (float)(uRam2013d348 + 1);
      fVar32 = (float)puVar9 * fRam2013d34c;
      puVar4[1] = (uint)puVar18;
      *puVar4 = 0;
      if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) {
        puVar28 = puRam2013d33c;
        if (puVar9 == (uint *)0x0) {
          puVar28 = (uint *)0x1;
          goto LAB_0c8c0d5e;
        }
LAB_0c8c0548:
        puVar18 = *(uint **)((int)puVar28 + unaff_r7[5]);
        if (puVar18 == (uint *)0x0) goto LAB_0c8c0e86;
LAB_0c8c0552:
        *puVar4 = *puVar18;
        *puVar18 = (uint)puVar4;
      }
      else {
        puVar28 = (uint *)((int)puVar9 * 2);
        if (puVar9 < (uint *)0x3) {
          puVar28 = (uint *)((int)puVar28 + 1);
        }
        else if (((uint)((int)puVar9 + -1) & (uint)puVar9) != 0) {
          puVar28 = (uint *)((int)puVar28 + 1);
        }
LAB_0c8c0d5e:
        fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
        puVar22 = (uint *)((uint)(0.0 < fVar31) * (int)fVar31);
        if (puVar22 < puVar28) {
          puVar22 = puVar28;
        }
        if (puVar22 == (uint *)0x1) {
          if ((uint *)0x1 < puRam2013d340) {
            puVar22 = (uint *)0x2;
            param_3 = (uint *)0x1;
            goto LAB_0c8c10c8;
          }
          unaff_r7[5] = (uint)puVar16;
          puVar9 = (uint *)FUN_0c689664(8);
          puVar16 = (uint *)unaff_r7[5];
          if (puRam2013d33c != (uint *)0x0) {
            puVar22 = (uint *)0x2;
            puVar28 = puRam2013d33c;
            puRam2013d33c = puVar9;
            goto LAB_0c8c0dac;
          }
          puVar22 = (uint *)0x2;
          puRam2013d33c = puVar9;
          *puVar9 = 0;
          puRam2013d340 = (uint *)0x2;
LAB_0c8c0dcc:
          iVar25 = 4;
          do {
            pbVar26 = (byte *)((int)puRam2013d33c + iVar25);
            pbVar26[0] = 0;
            puVar9 = puRam2013d344;
            pbVar26[1] = 0;
            pbVar26[2] = 0;
            pbVar26[3] = 0;
            iVar25 = iVar25 + 4;
          } while (iVar25 != (int)puVar22 * 4);
          if (puRam2013d344 != (uint *)0x0) {
            pbVar26 = (byte *)((int)puVar22 + -1);
            puVar28 = (uint *)puRam2013d344[1];
            if (((uint)pbVar26 & (uint)puVar22) != 0) {
              if (puVar22 <= puVar28) {
                puVar28 = (uint *)((int)puVar28 - (int)puVar22 * ((uint)puVar28 / (uint)puVar22));
              }
              puRam2013d33c[(int)puVar28] = 0x2013d344;
              puVar15 = (uint *)*puVar9;
joined_r0x0c8c0e0c:
              if (puVar15 != (uint *)0x0) {
                do {
                  puVar5 = (uint *)puVar15[1];
                  if (puVar22 <= puVar5) {
                    puVar5 = (uint *)((int)puVar5 - (int)puVar22 * ((uint)puVar5 / (uint)puVar22));
                  }
                  if (puVar5 != puVar28) {
                    if (puRam2013d33c[(int)puVar5] != 0) goto code_r0x0c8c0e1e;
                    puRam2013d33c[(int)puVar5] = (uint)puVar9;
                  }
                  puVar6 = (uint *)*puVar15;
                  puVar9 = puVar15;
                  puVar15 = puVar6;
                  puVar28 = puVar5;
                  if (puVar6 == (uint *)0x0) break;
                } while( true );
              }
              goto LAB_0c8c0e5e;
            }
LAB_0c8c1742:
            puVar9 = puRam2013d344;
            puRam2013d33c[(uint)puVar28 & (uint)pbVar26] = 0x2013d344;
            uVar23 = (uint)puVar28 & (uint)pbVar26;
            puVar22 = (uint *)*puVar9;
            while (puVar28 = puVar22, puVar28 != (uint *)0x0) {
              uVar24 = puVar28[1] & (uint)pbVar26;
              if (uVar24 != uVar23) {
                if (puRam2013d33c[uVar24] == 0) {
                  puRam2013d33c[uVar24] = (uint)puVar9;
                }
                else {
                  *puVar9 = *puVar28;
                  *puVar28 = *(uint *)puRam2013d33c[uVar24];
                  *(uint **)puRam2013d33c[uVar24] = puVar28;
                  puVar28 = puVar9;
                  uVar24 = uVar23;
                }
              }
              uVar23 = uVar24;
              puVar9 = puVar28;
              puVar22 = (uint *)*puVar28;
            }
          }
        }
        else {
          param_3 = (uint *)((int)puVar22 + -1);
          if (((uint)param_3 & (uint)puVar22) != 0) {
            unaff_r7[5] = (uint)puVar16;
            puVar22 = (uint *)FUN_0c14b6ec(puVar22);
            puVar16 = (uint *)unaff_r7[5];
          }
          if (puRam2013d340 < puVar22) {
            cVar30 = (uint *)0x3fffffff < puVar22;
            unaff_r7[5] = (uint)puVar16;
            if ((bool)cVar30) goto LAB_0c8c2b72;
            puVar9 = (uint *)FUN_0c689664((int)puVar22 << 2);
            puVar16 = (uint *)unaff_r7[5];
            bVar29 = puRam2013d33c != (uint *)0x0;
            puVar28 = puRam2013d33c;
            puRam2013d33c = puVar9;
            if (bVar29) {
LAB_0c8c0dac:
              puVar9 = puRam2013d340;
              unaff_r7[5] = (uint)puVar16;
              FUN_0c688864(puVar28,(int)puVar9 << 2);
              puVar16 = (uint *)unaff_r7[5];
            }
            pbVar26 = (byte *)0x0;
            puRam2013d340 = puVar22;
            *puRam2013d33c = 0;
            if (puVar22 != (uint *)0x1) goto LAB_0c8c0dcc;
            if (puRam2013d344 != (uint *)0x0) {
              puVar28 = (uint *)puRam2013d344[1];
              goto LAB_0c8c1742;
            }
          }
          else {
LAB_0c8c10c8:
            puVar9 = puRam2013d340;
            if (puVar22 < puRam2013d340) {
              fVar31 = (float)FPRoundInt((float)uRam2013d348 / fRam2013d34c,0x20,1,0);
              puVar15 = (uint *)((uint)(0.0 < fVar31) * (int)fVar31);
              puVar28 = puVar22;
              if ((puRam2013d340 < (uint *)0x3) ||
                 (param_3 = (uint *)((int)puRam2013d340 + -1),
                 ((uint)param_3 & (uint)puRam2013d340) != 0)) {
                unaff_r7[5] = (uint)puVar16;
                puVar15 = (uint *)FUN_0c14b6ec();
                puVar16 = (uint *)unaff_r7[5];
                if (puVar22 < puVar15) {
LAB_0c8c11fa:
                  puVar28 = puVar15;
                  if (puVar9 <= puVar15) goto LAB_0c8c0e5e;
                }
                else {
LAB_0c8c19ba:
                  puVar15 = puRam2013d340;
                  puVar9 = puRam2013d33c;
                  if (puVar22 == (uint *)0x0) {
                    if (puRam2013d33c == (uint *)0x0) {
                      puVar28 = (uint *)0x0;
                      puRam2013d33c = puVar22;
                    }
                    else {
                      puRam2013d33c = puVar22;
                      unaff_r7[5] = (uint)puVar16;
                      FUN_0c688864(puVar9,(int)puVar15 << 2);
                      puVar16 = (uint *)unaff_r7[5];
                      puVar28 = puRam2013d33c;
                    }
                    puVar9 = (uint *)0x0;
                    puRam2013d340 = puVar22;
                    unaff_r7[5] = (int)puVar18 << 2;
                    goto LAB_0c8c0548;
                  }
                }
LAB_0c8c1112:
                cVar30 = (uint *)0x3fffffff < puVar28;
                if ((bool)cVar30) goto LAB_0c8c2b72;
              }
              else {
                if ((uint *)0x1 < puVar15) {
                  param_3 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar15 + -1)));
                  puVar15 = (uint *)(1 << ((uint)param_3 & 0xff));
                  if (puVar22 < puVar15) goto LAB_0c8c11fa;
                  goto LAB_0c8c1112;
                }
                if (puVar15 <= puVar22) goto LAB_0c8c19ba;
                puVar28 = (uint *)0x1;
              }
              unaff_r7[5] = (uint)puVar16;
              puVar15 = (uint *)FUN_0c689664((int)puVar28 * 4);
              puVar22 = puRam2013d340;
              puVar9 = puRam2013d33c;
              puVar16 = (uint *)unaff_r7[5];
              bVar29 = puRam2013d33c != (uint *)0x0;
              puRam2013d33c = puVar15;
              if (bVar29) {
                unaff_r7[5] = (uint)puVar16;
                FUN_0c688864(puVar9,(int)puVar22 << 2);
                puVar16 = (uint *)unaff_r7[5];
              }
              pbVar26 = (byte *)0x0;
              puRam2013d340 = puVar28;
              *puRam2013d33c = 0;
              if (puVar28 == (uint *)0x1) {
                if (puRam2013d344 != (uint *)0x0) {
                  puVar9 = (uint *)puRam2013d344[1];
                  goto LAB_0c8c2892;
                }
              }
              else {
                iVar25 = 4;
                do {
                  pbVar26 = (byte *)((int)puRam2013d33c + iVar25);
                  pbVar26[0] = 0;
                  puVar22 = puRam2013d344;
                  pbVar26[1] = 0;
                  pbVar26[2] = 0;
                  pbVar26[3] = 0;
                  iVar25 = iVar25 + 4;
                } while ((int)puVar28 * 4 != iVar25);
                if (puRam2013d344 != (uint *)0x0) {
                  pbVar26 = (byte *)((int)puVar28 + -1);
                  puVar9 = (uint *)puRam2013d344[1];
                  if (((uint)pbVar26 & (uint)puVar28) != 0) {
                    if (puVar28 <= puVar9) {
                      puVar9 = (uint *)((int)puVar9 - (int)puVar28 * ((uint)puVar9 / (uint)puVar28))
                      ;
                    }
                    puRam2013d33c[(int)puVar9] = 0x2013d344;
                    puVar15 = (uint *)*puVar22;
joined_r0x0c8c119a:
                    if (puVar15 != (uint *)0x0) {
                      do {
                        puVar5 = (uint *)puVar15[1];
                        if (puVar28 <= puVar5) {
                          puVar5 = (uint *)((int)puVar5 -
                                           (int)puVar28 * ((uint)puVar5 / (uint)puVar28));
                        }
                        if (puVar5 != puVar9) {
                          if (puRam2013d33c[(int)puVar5] != 0) goto code_r0x0c8c11ac;
                          puRam2013d33c[(int)puVar5] = (uint)puVar22;
                        }
                        puVar6 = (uint *)*puVar15;
                        puVar22 = puVar15;
                        puVar15 = puVar6;
                        puVar9 = puVar5;
                        if (puVar6 == (uint *)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c8c0e5e;
                  }
LAB_0c8c2892:
                  puVar22 = puRam2013d344;
                  puRam2013d33c[(uint)puVar9 & (uint)pbVar26] = 0x2013d344;
                  uVar23 = (uint)puVar9 & (uint)pbVar26;
                  puVar9 = (uint *)*puVar22;
                  while (puVar28 = puVar9, puVar28 != (uint *)0x0) {
                    uVar24 = puVar28[1] & (uint)pbVar26;
                    if (uVar24 != uVar23) {
                      if (puRam2013d33c[uVar24] == 0) {
                        puRam2013d33c[uVar24] = (uint)puVar22;
                      }
                      else {
                        *puVar22 = *puVar28;
                        *puVar28 = *(uint *)puRam2013d33c[uVar24];
                        *(uint **)puRam2013d33c[uVar24] = puVar28;
                        puVar28 = puVar22;
                        uVar24 = uVar23;
                      }
                    }
                    uVar23 = uVar24;
                    puVar22 = puVar28;
                    puVar9 = (uint *)*puVar28;
                  }
                }
              }
            }
          }
        }
LAB_0c8c0e5e:
        puVar9 = puRam2013d340;
        puVar28 = puRam2013d33c;
        if (((uint)((int)puRam2013d340 + -1) & (uint)puRam2013d340) == 0) {
          puVar18 = (uint *)((uint)puVar18 & (uint)((int)puRam2013d340 + -1));
LAB_0c8c1086:
          unaff_r7[5] = (int)puVar18 << 2;
          goto LAB_0c8c0548;
        }
        if (puVar18 < puRam2013d340) goto LAB_0c8c1086;
        unaff_r7[5] = ((int)puVar18 - (int)puRam2013d340 * ((uint)puVar18 / (uint)puRam2013d340)) *
                      4;
        puVar18 = *(uint **)((int)puVar28 + unaff_r7[5]);
        if (puVar18 != (uint *)0x0) goto LAB_0c8c0552;
LAB_0c8c0e86:
        *puVar4 = (uint)puRam2013d344;
        pbVar26 = (byte *)((int)puVar28 + unaff_r7[5]);
        puRam2013d344 = puVar4;
        pbVar26[0] = 0x44;
        pbVar26[1] = 0xd3;
        pbVar26[2] = 0x13;
        pbVar26[3] = 0x20;
        if (*puVar4 != 0) {
          puVar18 = *(uint **)(*puVar4 + 4);
          if (((uint)puVar9 & (uint)((int)puVar9 + -1)) == 0) {
            puVar18 = (uint *)((uint)puVar18 & (uint)((int)puVar9 + -1));
          }
          else if (puVar9 <= puVar18) {
            puVar18 = (uint *)((int)puVar18 - (int)puVar9 * ((uint)puVar18 / (uint)puVar9));
          }
          puRam2013d33c[(int)puVar18] = (uint)puVar4;
        }
      }
      uRam2013d348 = uRam2013d348 + 1;
LAB_0c8c0566:
      uVar23 = unaff_r7[4];
      puVar16 = puVar16 + 5;
      unaff_r7[4] = uVar23 + 0x14;
    } while ((uint *)(uVar23 + 0x14) != unaff_r7 + 0x2e);
    unaff_r7[2] = (uint)(unaff_r7 + 0x2e);
  }
  else {
    do {
      puRam2013d33c[(int)puVar18] = 0;
      param_3 = puRam2013d344;
      puVar18 = (uint *)((int)puVar18 + 1);
    } while (puVar9 != puVar18);
    puRam2013d344 = (uint *)0x0;
    uRam2013d348 = 0;
    if (param_3 == (uint *)0x0) goto LAB_0c8c03d2;
    do {
      puVar9 = param_3 + 2;
      unaff_r7[5] = (uint)puVar16;
      FUN_0c15daf8(puVar9,puVar16);
      puVar16 = (uint *)unaff_r7[5];
      param_3[5] = puVar16[3];
      *(byte *)(param_3 + 6) = (byte)puVar16[4];
      puVar4 = (uint *)*param_3;
      if ((int)((uint)(byte)*puVar9 << 0x1f) < 0) {
        uVar23 = param_3[3];
        puVar22 = (uint *)param_3[4];
      }
      else {
        uVar23 = (uint)(byte)((byte)*puVar9 >> 1);
        puVar22 = (uint *)((int)param_3 + 9);
      }
      uVar24 = uVar23;
      if (3 < uVar23) {
        puVar18 = (uint *)((uVar23 - 4 & 0xfffffffc) + 4 + (int)puVar22);
        uVar19 = uVar23;
        do {
          puVar28 = puVar22 + 1;
          uVar19 = uVar19 * 0x5bd1e995 ^
                   (*puVar22 * 0x5bd1e995 ^ *puVar22 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
          puVar22 = puVar28;
        } while (puVar28 != puVar18);
        uVar24 = uVar23 & 3;
        uVar23 = uVar19;
        puVar22 = puVar18;
      }
      if (uVar24 == 2) {
LAB_0c8c1ef0:
        uVar23 = uVar23 ^ (uint)*(byte *)((int)puVar22 + 1) << 8;
LAB_0c8c00d6:
        uVar23 = ((byte)*puVar22 ^ uVar23) * 0x5bd1e995;
      }
      else {
        if (uVar24 == 3) {
          uVar23 = uVar23 ^ (uint)*(byte *)((int)puVar22 + 2) << 0x10;
          goto LAB_0c8c1ef0;
        }
        if (uVar24 == 1) goto LAB_0c8c00d6;
      }
      uVar23 = (uVar23 ^ uVar23 >> 0xd) * 0x5bd1e995;
      puVar15 = (uint *)(uVar23 ^ uVar23 >> 0xf);
      param_3[1] = (uint)puVar15;
      puVar28 = puRam2013d340;
      if (puRam2013d340 == (uint *)0x0) {
        fVar31 = (float)FPRoundInt((float)(uRam2013d348 + 1) / fRam2013d34c,0x20,1,0);
        puVar18 = (uint *)((uint)(0.0 < fVar31) * (int)fVar31);
        if (puVar18 < (uint *)0x2) {
          unaff_r7[4] = (uint)puVar16;
          unaff_r7[5] = (uint)param_3;
          puVar9 = (uint *)FUN_0c689664(8);
          puVar16 = (uint *)unaff_r7[4];
          param_3 = (uint *)unaff_r7[5];
          if (puRam2013d33c != (uint *)0x0) {
            puVar18 = (uint *)0x2;
            puVar22 = puRam2013d33c;
            puRam2013d33c = puVar9;
            goto LAB_0c8c1c8a;
          }
          puVar18 = (uint *)0x2;
          puRam2013d33c = puVar9;
          *puVar9 = 0;
          puRam2013d340 = (uint *)0x2;
LAB_0c8c1cae:
          iVar25 = 4;
          do {
            pbVar26 = (byte *)((int)puRam2013d33c + iVar25);
            pbVar26[0] = 0;
            puVar9 = puRam2013d344;
            pbVar26[1] = 0;
            pbVar26[2] = 0;
            pbVar26[3] = 0;
            iVar25 = iVar25 + 4;
          } while ((int)puVar18 * 4 - iVar25 != 0);
          puVar28 = puRam2013d340;
          if (puRam2013d344 != (uint *)0x0) {
            pbVar26 = (byte *)((int)puVar18 + -1);
            puVar22 = (uint *)puRam2013d344[1];
            if (((uint)pbVar26 & (uint)puVar18) != 0) {
              if (puVar18 <= puVar22) {
                puVar22 = (uint *)((int)puVar22 - (int)puVar18 * ((uint)puVar22 / (uint)puVar18));
              }
              puRam2013d33c[(int)puVar22] = 0x2013d344;
              puVar15 = (uint *)*puVar9;
joined_r0x0c8c1cee:
              puVar28 = puRam2013d340;
              if (puVar15 != (uint *)0x0) {
                do {
                  puVar5 = (uint *)puVar15[1];
                  if (puVar18 <= puVar5) {
                    puVar5 = (uint *)((int)puVar5 - (int)puVar18 * ((uint)puVar5 / (uint)puVar18));
                  }
                  if (puVar5 != puVar22) {
                    if (puRam2013d33c[(int)puVar5] != 0) goto code_r0x0c8c1d00;
                    puRam2013d33c[(int)puVar5] = (uint)puVar9;
                  }
                  puVar6 = (uint *)*puVar15;
                  puVar9 = puVar15;
                  puVar15 = puVar6;
                  puVar28 = puRam2013d340;
                  puVar22 = puVar5;
                  if (puVar6 == (uint *)0x0) break;
                } while( true );
              }
              goto LAB_0c8c1d40;
            }
            goto LAB_0c8c23d6;
          }
        }
        else {
          if (puVar18 == (uint *)0x0) {
            puVar18 = (uint *)0x1;
          }
          if (((uint)((int)puVar18 + -1) & (uint)puVar18) != 0) goto LAB_0c8c2256;
LAB_0c8c1c68:
          cVar30 = (uint *)0x3fffffff < puVar18;
          unaff_r7[4] = (uint)puVar16;
          unaff_r7[5] = (uint)param_3;
          if ((bool)cVar30) goto LAB_0c8c2b72;
          puVar9 = (uint *)FUN_0c689664((int)puVar18 << 2);
          puVar16 = (uint *)unaff_r7[4];
          param_3 = (uint *)unaff_r7[5];
          bVar29 = puRam2013d33c != (uint *)0x0;
          puVar22 = puRam2013d33c;
          puRam2013d33c = puVar9;
          if (bVar29) {
LAB_0c8c1c8a:
            puVar9 = puRam2013d340;
            unaff_r7[4] = (uint)puVar16;
            unaff_r7[5] = (uint)param_3;
            FUN_0c688864(puVar22,(int)puVar9 << 2);
            puVar16 = (uint *)unaff_r7[4];
            param_3 = (uint *)unaff_r7[5];
          }
          pbVar26 = (byte *)0x0;
          puRam2013d340 = puVar18;
          *puRam2013d33c = 0;
          if (puVar18 != (uint *)0x1) goto LAB_0c8c1cae;
          puVar28 = puRam2013d340;
          if (puRam2013d344 == (uint *)0x0) goto LAB_0c8c1d40;
          puVar22 = (uint *)puRam2013d344[1];
LAB_0c8c23d6:
          puVar9 = puRam2013d344;
          puRam2013d33c[(uint)pbVar26 & (uint)puVar22] = 0x2013d344;
          uVar23 = (uint)pbVar26 & (uint)puVar22;
          puVar18 = (uint *)*puVar9;
          while (puVar22 = puVar18, puVar28 = puRam2013d340, puVar22 != (uint *)0x0) {
            uVar24 = puVar22[1] & (uint)pbVar26;
            if (uVar24 != uVar23) {
              if (puRam2013d33c[uVar24] == 0) {
                puRam2013d33c[uVar24] = (uint)puVar9;
              }
              else {
                *puVar9 = *puVar22;
                *puVar22 = *(uint *)puRam2013d33c[uVar24];
                *(uint **)puRam2013d33c[uVar24] = puVar22;
                puVar22 = puVar9;
                uVar24 = uVar23;
              }
            }
            uVar23 = uVar24;
            puVar9 = puVar22;
            puVar18 = (uint *)*puVar22;
          }
        }
LAB_0c8c1d40:
        pbVar26 = (byte *)((int)puVar28 + -1);
        uVar23 = (uint)puVar28 & (uint)pbVar26;
        puVar15 = (uint *)param_3[1];
        puVar5 = puRam2013d33c;
        if (uVar23 != 0) goto LAB_0c8c01d6;
LAB_0c8c1d56:
        puVar15 = (uint *)((uint)puVar15 & (uint)pbVar26);
LAB_0c8c1d5e:
        uVar23 = 0;
        puVar9 = (uint *)puVar5[(int)puVar15];
        if (puVar9 != (uint *)0x0) goto LAB_0c8c01ec;
LAB_0c8c1d68:
        *param_3 = (uint)puRam2013d344;
        puRam2013d344 = param_3;
        puRam2013d33c[(int)puVar15] = 0x2013d344;
        if (*param_3 != 0) {
          puVar9 = *(uint **)(*param_3 + 4);
          if (uVar23 == 0) {
            puVar9 = (uint *)((uint)puVar9 & (uint)pbVar26);
          }
          else if (puVar28 <= puVar9) {
            puVar9 = (uint *)((int)puVar9 - (int)puVar28 * ((uint)puVar9 / (uint)puVar28));
          }
          puRam2013d33c[(int)puVar9] = (uint)param_3;
        }
      }
      else {
        pbVar26 = (byte *)((int)puRam2013d340 + -1);
        uVar23 = (uint)puRam2013d340 & (uint)pbVar26;
        unaff_r7[4] = (uint)pbVar26;
        puVar5 = puRam2013d33c;
        if (uVar23 != 0) {
          if (puVar15 < puVar28) {
            unaff_r7[5] = (uint)puVar15;
            puVar18 = puVar15;
            goto LAB_0c8c0108;
          }
          uVar24 = (int)puVar15 - (int)puVar28 * ((uint)puVar15 / (uint)puVar28);
          unaff_r7[5] = uVar24;
          puVar8 = (undefined4 *)puVar5[uVar24];
          if (puVar8 != (undefined4 *)0x0) goto LAB_0c8c0116;
LAB_0c8c2052:
          fVar32 = (float)(uRam2013d348 + 1);
          fVar31 = (float)puVar28 * fRam2013d34c;
          if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31)))
          goto LAB_0c8c01ce;
LAB_0c8c207c:
          puVar9 = (uint *)((int)puVar28 * 2);
          if (puVar28 < (uint *)0x3) {
            fVar31 = (float)FPRoundInt(fVar32 / fRam2013d34c,0x20,1,0);
            puVar18 = (uint *)((uint)(0.0 < fVar31) * (int)fVar31);
            if (puVar18 < (uint *)((int)puVar9 + 1)) {
              puVar18 = (uint *)((int)puVar9 + 1);
            }
            if (((uint)((int)puVar18 + -1) & (uint)puVar18) == 0) goto LAB_0c8c1c68;
LAB_0c8c2256:
            unaff_r7[4] = (uint)puVar16;
            unaff_r7[5] = (uint)param_3;
            puVar18 = (uint *)FUN_0c14b6ec(puVar18);
            puVar16 = (uint *)unaff_r7[4];
            param_3 = (uint *)unaff_r7[5];
            puVar28 = puRam2013d340;
LAB_0c8c20b2:
            if (puVar28 < puVar18) goto LAB_0c8c1c68;
            if (puVar18 < puVar28) goto LAB_0c8c20bc;
            goto LAB_0c8c1d40;
          }
          fVar31 = (float)FPRoundInt(fVar32 / fRam2013d34c,0x20,1,0);
          puVar15 = (uint *)((uint)(0.0 < fVar31) * (int)fVar31);
          if (uVar23 != 0) {
            puVar9 = (uint *)((int)puVar9 + 1);
          }
          puVar18 = puVar9;
          if (puVar9 < puVar15) {
            puVar18 = puVar15;
          }
          if (puVar18 != (uint *)0x1) {
            if (((uint)((int)puVar18 + -1) & (uint)puVar18) != 0) goto LAB_0c8c2256;
            goto LAB_0c8c20b2;
          }
          puVar18 = (uint *)0x2;
LAB_0c8c20bc:
          fVar31 = (float)FPRoundInt((float)uRam2013d348 / fRam2013d34c,0x20,1,0);
          puVar9 = (uint *)((uint)(0.0 < fVar31) * (int)fVar31);
          puVar22 = puVar18;
          if ((puVar28 < (uint *)0x3) || (((uint)((int)puVar28 + -1) & (uint)puVar28) != 0)) {
            unaff_r7[4] = (uint)puVar16;
            unaff_r7[5] = (uint)param_3;
            puVar9 = (uint *)FUN_0c14b6ec(puVar9);
            puVar16 = (uint *)unaff_r7[4];
            param_3 = (uint *)unaff_r7[5];
            if (puVar18 < puVar9) {
LAB_0c8c22de:
              bVar29 = puVar9 < puVar28;
              puVar22 = puVar9;
              puVar28 = puRam2013d340;
              if (bVar29) goto LAB_0c8c2102;
              goto LAB_0c8c1d40;
            }
LAB_0c8c253a:
            puVar28 = puRam2013d340;
            puVar9 = puRam2013d33c;
            if (puVar18 != (uint *)0x0) goto LAB_0c8c2102;
            if (puRam2013d33c == (uint *)0x0) {
              puVar5 = (uint *)0x0;
              puRam2013d33c = puVar18;
            }
            else {
              puRam2013d33c = puVar18;
              unaff_r7[4] = (uint)puVar16;
              unaff_r7[5] = (uint)param_3;
              FUN_0c688864(puVar9,(int)puVar28 << 2);
              puVar16 = (uint *)unaff_r7[4];
              param_3 = (uint *)unaff_r7[5];
              puVar5 = puRam2013d33c;
            }
            pbVar26 = (byte *)0xffffffff;
            puVar15 = (uint *)param_3[1];
            puVar28 = (uint *)0x0;
            puRam2013d340 = puVar18;
            goto LAB_0c8c1d5e;
          }
          if (puVar9 < (uint *)0x2) {
            if (puVar9 <= puVar18) goto LAB_0c8c253a;
            puVar22 = (uint *)0x1;
          }
          else {
            puVar9 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar9 + -1)) & 0xff));
            if (puVar18 < puVar9) goto LAB_0c8c22de;
LAB_0c8c2102:
            cVar30 = (uint *)0x3fffffff < puVar22;
            if ((bool)cVar30) goto LAB_0c8c2b72;
          }
          unaff_r7[4] = (uint)puVar16;
          unaff_r7[5] = (uint)param_3;
          puVar28 = (uint *)FUN_0c689664((int)puVar22 * 4);
          puVar18 = puRam2013d340;
          puVar9 = puRam2013d33c;
          puVar16 = (uint *)unaff_r7[4];
          param_3 = (uint *)unaff_r7[5];
          bVar29 = puRam2013d33c != (uint *)0x0;
          puRam2013d33c = puVar28;
          if (bVar29) {
            unaff_r7[4] = (uint)puVar16;
            unaff_r7[5] = (uint)param_3;
            FUN_0c688864(puVar9,(int)puVar18 << 2);
            puVar16 = (uint *)unaff_r7[4];
            param_3 = (uint *)unaff_r7[5];
          }
          pbVar26 = (byte *)0x0;
          puRam2013d340 = puVar22;
          *puRam2013d33c = 0;
          if (puVar22 == (uint *)0x1) {
            puVar28 = puRam2013d340;
            if (puRam2013d344 != (uint *)0x0) {
              puVar9 = (uint *)puRam2013d344[1];
LAB_0c8c2ae0:
              puVar18 = puRam2013d344;
              puRam2013d33c[(uint)puVar9 & (uint)pbVar26] = 0x2013d344;
              uVar23 = (uint)puVar9 & (uint)pbVar26;
              puVar9 = (uint *)*puVar18;
              while (puVar22 = puVar9, puVar28 = puRam2013d340, puVar22 != (uint *)0x0) {
                uVar24 = puVar22[1] & (uint)pbVar26;
                if (uVar24 != uVar23) {
                  if (puRam2013d33c[uVar24] == 0) {
                    puRam2013d33c[uVar24] = (uint)puVar18;
                  }
                  else {
                    *puVar18 = *puVar22;
                    *puVar22 = *(uint *)puRam2013d33c[uVar24];
                    *(uint **)puRam2013d33c[uVar24] = puVar22;
                    puVar22 = puVar18;
                    uVar24 = uVar23;
                  }
                }
                uVar23 = uVar24;
                puVar18 = puVar22;
                puVar9 = (uint *)*puVar22;
              }
            }
          }
          else {
            iVar25 = 4;
            do {
              pbVar26 = (byte *)((int)puRam2013d33c + iVar25);
              pbVar26[0] = 0;
              puVar18 = puRam2013d344;
              pbVar26[1] = 0;
              pbVar26[2] = 0;
              pbVar26[3] = 0;
              iVar25 = iVar25 + 4;
            } while ((int)puVar22 * 4 - iVar25 != 0);
            puVar28 = puRam2013d340;
            if (puRam2013d344 != (uint *)0x0) {
              pbVar26 = (byte *)((int)puVar22 + -1);
              puVar9 = (uint *)puRam2013d344[1];
              if (((uint)pbVar26 & (uint)puVar22) == 0) goto LAB_0c8c2ae0;
              if (puVar22 <= puVar9) {
                puVar9 = (uint *)((int)puVar9 - (int)puVar22 * ((uint)puVar9 / (uint)puVar22));
              }
              puRam2013d33c[(int)puVar9] = 0x2013d344;
              puVar28 = (uint *)*puVar18;
              while (puVar15 = puVar28, puVar28 = puRam2013d340, puVar15 != (uint *)0x0) {
                puVar5 = (uint *)puVar15[1];
                if (puVar22 <= puVar5) {
                  puVar5 = (uint *)((int)puVar5 - (int)puVar22 * ((uint)puVar5 / (uint)puVar22));
                }
                if (puVar5 != puVar9) {
                  if (puRam2013d33c[(int)puVar5] == 0) {
                    puRam2013d33c[(int)puVar5] = (uint)puVar18;
                  }
                  else {
                    *puVar18 = *puVar15;
                    *puVar15 = *(uint *)puRam2013d33c[(int)puVar5];
                    *(uint **)puRam2013d33c[(int)puVar5] = puVar15;
                    puVar15 = puVar18;
                    puVar5 = puVar9;
                  }
                }
                puVar9 = puVar5;
                puVar18 = puVar15;
                puVar28 = (uint *)*puVar15;
              }
            }
          }
          goto LAB_0c8c1d40;
        }
        unaff_r7[5] = (uint)pbVar26 & (uint)puVar15;
        puVar18 = (uint *)((uint)pbVar26 & (uint)puVar15);
LAB_0c8c0108:
        puVar8 = (undefined4 *)puRam2013d33c[(int)puVar18];
        puVar5 = puRam2013d33c;
        if (puVar8 == (undefined4 *)0x0) goto LAB_0c8c2052;
LAB_0c8c0116:
        puVar22 = (uint *)*puVar8;
        if (puVar22 == (uint *)0x0) goto LAB_0c8c2052;
        unaff_r7[1] = (uint)param_3;
        unaff_r7[2] = (uint)puVar16;
        unaff_r7[3] = (uint)puVar4;
        puVar18 = (uint *)unaff_r7[5];
        unaff_r7[5] = uVar23;
        do {
          puVar4 = (uint *)puVar22[1];
          if (puVar15 != puVar4) {
            if (unaff_r7[5] == 0) {
              do {
                if ((puVar18 != (uint *)((uint)puVar4 & unaff_r7[4])) ||
                   (puVar22 = (uint *)*puVar22, puVar22 == (uint *)0x0)) goto LAB_0c8c018c;
                puVar4 = (uint *)puVar22[1];
              } while (puVar15 != puVar4);
            }
            else {
              do {
                if (puVar28 <= puVar4) {
                  puVar4 = (uint *)((int)puVar4 - (int)puVar28 * ((uint)puVar4 / (uint)puVar28));
                }
                if ((puVar18 != puVar4) || (puVar22 = (uint *)*puVar22, puVar22 == (uint *)0x0))
                goto LAB_0c8c018c;
                puVar4 = (uint *)puVar22[1];
              } while (puVar15 != puVar4);
            }
          }
          bVar1 = (byte)puVar22[2];
          if ((bVar1 & 1) == 0) {
            uVar23 = (uint)(bVar1 >> 1);
            if ((int)((uint)(byte)*puVar9 << 0x1f) < 0) goto LAB_0c8c1bba;
            if (uVar23 != (byte)((byte)*puVar9 >> 1)) goto LAB_0c8c0186;
            pbVar26 = (byte *)((int)param_3 + 9);
LAB_0c8c1bf0:
            if (uVar23 != 0) {
              pbVar26 = pbVar26 + -1;
              puVar4 = puVar22 + 2;
              while( true ) {
                puVar4 = (uint *)((int)puVar4 + 1);
                pbVar26 = pbVar26 + 1;
                if (*(byte *)puVar4 != *pbVar26) break;
                if ((byte *)((int)puVar22 + (uVar23 - (int)puVar4) + 8) == (byte *)0x0)
                goto LAB_0c8c1c12;
              }
              goto LAB_0c8c0186;
            }
LAB_0c8c1c12:
            puVar16 = (uint *)unaff_r7[2];
            param_3 = (uint *)unaff_r7[3];
            goto joined_r0x0c8c1c1c;
          }
          uVar23 = puVar22[3];
          if ((int)((uint)(byte)*puVar9 << 0x1f) < 0) {
LAB_0c8c1bba:
            if (param_3[3] == uVar23) {
              pbVar26 = (byte *)param_3[4];
              if ((bVar1 & 1) == 0) goto LAB_0c8c1bf0;
              uVar23 = puVar22[4];
              goto LAB_0c8c017c;
            }
          }
          else if (uVar23 == (byte)((byte)*puVar9 >> 1)) {
            uVar23 = puVar22[4];
            pbVar26 = (byte *)((int)param_3 + 9);
LAB_0c8c017c:
            iVar25 = FUN_0c130b48(uVar23,pbVar26);
            if (iVar25 == 0) goto LAB_0c8c1c12;
          }
LAB_0c8c0186:
          puVar22 = (uint *)*puVar22;
        } while (puVar22 != (uint *)0x0);
LAB_0c8c018c:
        fVar32 = (float)(uRam2013d348 + 1);
        fVar31 = (float)puVar28 * fRam2013d34c;
        uVar23 = unaff_r7[5];
        param_3 = (uint *)unaff_r7[1];
        puVar16 = (uint *)unaff_r7[2];
        puVar4 = (uint *)unaff_r7[3];
        if (fVar32 != fVar31 && fVar32 < fVar31 == (NAN(fVar32) || NAN(fVar31))) goto LAB_0c8c207c;
        pbVar26 = (byte *)unaff_r7[4];
        uVar23 = (uint)puVar28 & (uint)pbVar26;
        puVar5 = puRam2013d33c;
LAB_0c8c01ce:
        if (uVar23 == 0) goto LAB_0c8c1d56;
LAB_0c8c01d6:
        if (puVar28 <= puVar15) {
          puVar15 = (uint *)((int)puVar15 - (int)puVar28 * ((uint)puVar15 / (uint)puVar28));
        }
        puVar9 = (uint *)puVar5[(int)puVar15];
        if (puVar9 == (uint *)0x0) goto LAB_0c8c1d68;
LAB_0c8c01ec:
        *param_3 = *puVar9;
        *puVar9 = (uint)param_3;
      }
      uRam2013d348 = uRam2013d348 + 1;
      param_3 = puVar4;
joined_r0x0c8c1c1c:
      puVar16 = puVar16 + 5;
      if (param_3 == (uint *)0x0) {
        unaff_r7[4] = (uint)puVar16;
        unaff_r7[2] = (uint)(unaff_r7 + 0x2e);
        if (puVar16 != unaff_r7 + 0x2e) goto LAB_0c8c03d6;
        goto LAB_0c8c057c;
      }
    } while (puVar16 != unaff_r7 + 0x2e);
    unaff_r7[2] = (uint)(unaff_r7 + 0x2e);
    bVar1 = (byte)param_3[2];
    puVar9 = (uint *)*param_3;
    while( true ) {
      puVar18 = puVar9;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(param_3[4],param_3[2] & 0xfffffffe);
        FUN_0c688864(param_3,0x1c);
      }
      else {
        FUN_0c688864(param_3,0x1c);
      }
      if (puVar18 == (uint *)0x0) break;
      bVar1 = (byte)puVar18[2];
      puVar9 = (uint *)*puVar18;
      param_3 = puVar18;
    }
  }
LAB_0c8c057c:
  if ((int)((uint)(byte)unaff_r7[0x29] << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
  }
  if ((int)((uint)(byte)unaff_r7[0x24] << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x26],unaff_r7[0x24] & 0xfffffffe);
    if (-1 < (int)((uint)(byte)unaff_r7[0x1f] << 0x1f)) goto LAB_0c8c059a;
LAB_0c8c263a:
    FUN_0c688864(unaff_r7[0x21],unaff_r7[0x1f] & 0xfffffffe);
    bVar1 = (byte)unaff_r7[0x1a];
  }
  else {
    if ((int)((uint)(byte)unaff_r7[0x1f] << 0x1f) < 0) goto LAB_0c8c263a;
LAB_0c8c059a:
    bVar1 = (byte)unaff_r7[0x1a];
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x1c],unaff_r7[0x1a] & 0xfffffffe);
  }
  puVar9 = puRam2013d32c;
  puVar18 = (uint *)0x0;
  unaff_r7[0x18] = (uint)&UNK_0c97b7f5;
  unaff_r7[0x12] = 0x10;
  uVar7 = uRam2cc9504c;
  *(undefined4 *)((int)unaff_r7 + 0x4d) = uRam2cc95050;
  *(undefined1 *)((int)unaff_r7 + 0x51) = 0;
  *(undefined4 *)((int)unaff_r7 + 0x49) = uVar7;
  *(undefined1 *)(unaff_r7 + 0x19) = 0;
  unaff_r7[0x15] = unaff_r7[0x12];
  unaff_r7[0x16] = unaff_r7[0x13];
  unaff_r7[0x17] = unaff_r7[0x14];
  if (puVar9 == (uint *)0x0) {
LAB_0c8c08ee:
    puVar9 = puRam2013d32c;
    if (((byte)unaff_r7[0x15] & 1) == 0) {
      puVar18 = (uint *)(uint)(byte)((byte)unaff_r7[0x15] >> 1);
      pbVar27 = (byte *)((int)unaff_r7 + 0x55);
      puVar22 = puVar18;
      pbVar26 = pbVar27;
      if (puVar18 < (uint *)0x4) goto LAB_0c8c0b62;
LAB_0c8c090a:
      pbVar27 = pbVar26 + ((uint)(puVar22 + -1) & 0xfffffffc) + 4;
      pbVar11 = pbVar26;
      puVar4 = puVar22;
      do {
        pbVar10 = pbVar11 + 4;
        puVar4 = (uint *)((int)puVar4 * 0x5bd1e995 ^
                         (*(int *)pbVar11 * 0x5bd1e995 ^
                         (uint)(*(int *)pbVar11 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        pbVar11 = pbVar10;
      } while (pbVar10 != pbVar27);
      puVar18 = (uint *)((uint)puVar22 & 3);
      if (puVar18 == (uint *)0x2) goto LAB_0c8c0b6e;
LAB_0c8c0942:
      if (puVar18 == (uint *)0x3) {
        puVar4 = (uint *)((uint)puVar4 ^ (uint)pbVar27[2] << 0x10 ^ (uint)pbVar27[1] << 8);
        goto LAB_0c8c094c;
      }
      if (puVar18 == (uint *)0x1) goto LAB_0c8c094c;
    }
    else {
      puVar18 = (uint *)unaff_r7[0x16];
      pbVar27 = (byte *)unaff_r7[0x17];
      puVar22 = puVar18;
      pbVar26 = pbVar27;
      if ((uint *)0x3 < puVar18) goto LAB_0c8c090a;
LAB_0c8c0b62:
      puVar4 = puVar18;
      puVar22 = puVar18;
      pbVar26 = pbVar27;
      if (puVar18 != (uint *)0x2) goto LAB_0c8c0942;
LAB_0c8c0b6e:
      puVar4 = (uint *)((uint)puVar4 ^ (uint)pbVar27[1] << 8);
LAB_0c8c094c:
      puVar4 = (uint *)(((uint)*pbVar27 ^ (uint)puVar4) * 0x5bd1e995);
    }
    uVar23 = ((uint)puVar4 ^ (uint)puVar4 >> 0xd) * 0x5bd1e995;
    puVar18 = (uint *)(uVar23 ^ uVar23 >> 0xf);
    if (puRam2013d32c == (uint *)0x0) {
      unaff_r7[5] = 0;
    }
    else {
      pbVar27 = (byte *)((int)puRam2013d32c + -1);
      uVar23 = (uint)puRam2013d32c & (uint)pbVar27;
      unaff_r7[4] = uVar23;
      if (uVar23 == 0) {
        puVar4 = (uint *)((uint)puVar18 & (uint)pbVar27);
      }
      else {
        puVar4 = puVar18;
        if (puVar9 <= puVar18) {
          puVar4 = (uint *)((int)puVar18 - (int)puVar9 * ((uint)puVar18 / (uint)puVar9));
        }
      }
      param_3 = (uint *)((int)puVar4 << 2);
      piVar14 = (int *)puRam2013d328[(int)puVar4];
      unaff_r7[5] = (uint)param_3;
      if ((piVar14 != (int *)0x0) && (piVar14 = (int *)*piVar14, piVar14 != (int *)0x0)) {
        unaff_r7[3] = (uint)pbVar26;
        do {
          puVar16 = (uint *)piVar14[1];
          if (puVar18 == puVar16) {
LAB_0c8c09c0:
            uVar23 = (uint)*(byte *)(piVar14 + 2);
            pbVar26 = (byte *)(piVar14 + 2);
            if ((int)(uVar23 << 0x1f) < 0) goto LAB_0c8c09cc;
LAB_0c8c0b24:
            if (puVar22 == (uint *)(uVar23 >> 1)) {
              if (puVar22 == (uint *)0x0) goto LAB_0c8c0a6c;
              pbVar10 = (byte *)(unaff_r7[3] - 1);
              pbVar11 = pbVar26;
              while( true ) {
                pbVar11 = pbVar11 + 1;
                pbVar10 = pbVar10 + 1;
                param_3 = (uint *)(uint)*pbVar10;
                if ((uint *)(uint)*pbVar11 != param_3) break;
                param_3 = (uint *)(pbVar26 + -(int)pbVar11);
                if ((byte *)((int)param_3 + (uVar23 >> 1)) == (byte *)0x0) goto LAB_0c8c0a6c;
              }
            }
          }
          else {
            param_3 = (uint *)unaff_r7[4];
            if (param_3 != (uint *)0x0) {
              do {
                if (puVar9 <= puVar16) {
                  param_3 = (uint *)((uint)puVar16 / (uint)puVar9);
                  puVar16 = (uint *)((int)puVar16 - (int)puVar9 * (int)param_3);
                }
                if ((puVar4 != puVar16) || (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0))
                goto LAB_0c8c09ea;
                puVar16 = (uint *)piVar14[1];
              } while (puVar18 != puVar16);
              goto LAB_0c8c09c0;
            }
            do {
              if ((puVar4 != (uint *)((uint)pbVar27 & (uint)puVar16)) ||
                 (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0)) goto LAB_0c8c09ea;
              puVar16 = (uint *)piVar14[1];
            } while (puVar18 != puVar16);
            uVar23 = (uint)*(byte *)(piVar14 + 2);
            pbVar26 = (byte *)(piVar14 + 2);
            if (-1 < (int)(uVar23 << 0x1f)) goto LAB_0c8c0b24;
LAB_0c8c09cc:
            if ((*(uint **)(pbVar26 + 4) == puVar22) &&
               (param_3 = puVar22, iVar25 = FUN_0c130b48(*(undefined4 *)(pbVar26 + 8),unaff_r7[3]),
               iVar25 == 0)) goto LAB_0c8c0a6c;
          }
          piVar14 = (int *)*piVar14;
        } while (piVar14 != (int *)0x0);
      }
    }
LAB_0c8c09ea:
    puVar22 = (uint *)FUN_0c689664(0x1c);
    if (puVar22 + 2 != (uint *)0x0) {
      puVar16 = (uint *)(uint)(byte)unaff_r7[0x15];
      param_3 = (uint *)((int)puVar16 << 0x1f);
      if ((int)param_3 < 0) {
        uVar24 = unaff_r7[0x16];
        uVar23 = unaff_r7[0x17];
        if (uVar24 < 0xb) {
          *(byte *)(puVar22 + 2) = (byte)(uVar24 << 1);
          pbVar26 = (byte *)((int)puVar22 + 9);
        }
        else {
          cVar30 = 0xffffffee < uVar24;
          unaff_r7[4] = uVar23;
          if (0xffffffef < uVar24) goto LAB_0c8c2b72;
          uVar19 = uVar24 + 0x10 & 0xfffffff0;
          pbVar26 = (byte *)FUN_0c689664(uVar19);
          puVar22[4] = (uint)pbVar26;
          uVar23 = unaff_r7[4];
          puVar22[2] = uVar19 | 1;
          puVar22[3] = uVar24;
        }
        func_0x0c4c7d80(pbVar26,uVar23,uVar24 + 1);
      }
      else {
        uVar23 = unaff_r7[0x16];
        uVar24 = unaff_r7[0x17];
        puVar22[2] = unaff_r7[0x15];
        puVar22[3] = uVar23;
        puVar22[4] = uVar24;
      }
      uVar23 = unaff_r7[0x19];
      puVar22[5] = unaff_r7[0x18];
      puVar22[6] = uVar23;
    }
    fVar31 = fRam2013d338;
    fVar33 = (float)(uRam2013d334 + 1);
    fVar32 = (float)puVar9 * fRam2013d338;
    param_3 = (uint *)0x0;
    puVar22[1] = (uint)puVar18;
    *puVar22 = 0;
    if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) {
      if (puVar9 == (uint *)0x0) {
        puVar4 = (uint *)0x1;
        goto LAB_0c8c0c04;
      }
      uVar23 = unaff_r7[5];
      puVar4 = puRam2013d328;
LAB_0c8c0a58:
      puVar8 = *(undefined4 **)((int)puVar4 + uVar23);
      if (puVar8 == (undefined4 *)0x0) goto LAB_0c8c0d26;
LAB_0c8c0a60:
      param_3 = (uint *)*puVar8;
      *puVar22 = (uint)param_3;
      *puVar8 = puVar22;
    }
    else {
      puVar4 = (uint *)((int)puVar9 * 2);
      if (puVar9 < (uint *)0x3) {
        puVar4 = (uint *)((int)puVar4 + 1);
      }
      else if (((uint)((int)puVar9 + -1) & (uint)puVar9) != 0) {
        puVar4 = (uint *)((int)puVar4 + 1);
      }
LAB_0c8c0c04:
      fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
      puVar28 = (uint *)((uint)(0.0 < fVar31) * (int)fVar31);
      if (puVar28 < puVar4) {
        puVar28 = puVar4;
      }
      if (puVar28 == (uint *)0x1) {
        if ((uint *)0x1 < puRam2013d32c) {
          puVar28 = (uint *)0x2;
          puVar16 = (uint *)0x1;
          goto LAB_0c8c1210;
        }
        puVar9 = (uint *)FUN_0c689664(8);
        if (puRam2013d328 != (uint *)0x0) {
          puVar28 = (uint *)0x2;
          puVar4 = puRam2013d328;
          puRam2013d328 = puVar9;
LAB_0c8c0c4e:
          FUN_0c688864(puVar4,(int)puRam2013d32c << 2);
          goto LAB_0c8c0c58;
        }
        puRam2013d328 = puVar9;
        *puVar9 = 0;
        puVar28 = (uint *)0x2;
        puRam2013d32c = (uint *)0x2;
LAB_0c8c0c68:
        iVar25 = 4;
        do {
          pbVar26 = (byte *)((int)puRam2013d328 + iVar25);
          pbVar26[0] = 0;
          puVar9 = puRam2013d330;
          pbVar26[1] = 0;
          pbVar26[2] = 0;
          pbVar26[3] = 0;
          iVar25 = iVar25 + 4;
        } while ((int)puVar28 * 4 != iVar25);
        if (puRam2013d330 != (uint *)0x0) {
          pbVar26 = (byte *)((int)puVar28 + -1);
          puVar4 = (uint *)puRam2013d330[1];
          if (((uint)pbVar26 & (uint)puVar28) != 0) {
            if (puVar28 <= puVar4) {
              puVar4 = (uint *)((int)puVar4 - (int)puVar28 * ((uint)puVar4 / (uint)puVar28));
            }
            puRam2013d328[(int)puVar4] = 0x2013d330;
            puVar16 = (uint *)*puVar9;
joined_r0x0c8c0caa:
            if (puVar16 != (uint *)0x0) {
              do {
                puVar15 = (uint *)puVar16[1];
                if (puVar28 <= puVar15) {
                  puVar15 = (uint *)((int)puVar15 - (int)puVar28 * ((uint)puVar15 / (uint)puVar28));
                }
                if (puVar15 != puVar4) {
                  if (puRam2013d328[(int)puVar15] != 0) goto code_r0x0c8c0cc0;
                  puRam2013d328[(int)puVar15] = (uint)puVar9;
                }
                puVar5 = (uint *)*puVar16;
                puVar4 = puVar15;
                puVar9 = puVar16;
                puVar16 = puVar5;
                if (puVar5 == (uint *)0x0) break;
              } while( true );
            }
            goto LAB_0c8c0cfe;
          }
LAB_0c8c17aa:
          puVar16 = puRam2013d330;
          uVar23 = (uint)puVar4 & (uint)pbVar26;
          puRam2013d328[uVar23] = 0x2013d330;
          puVar9 = (uint *)*puVar16;
joined_r0x0c8c17be:
          if (puVar9 != (uint *)0x0) {
            do {
              uVar24 = (uint)pbVar26 & puVar9[1];
              if (uVar24 != uVar23) {
                if (puRam2013d328[uVar24] != 0) goto code_r0x0c8c17d4;
                puRam2013d328[uVar24] = (uint)puVar16;
              }
              puVar4 = (uint *)*puVar9;
              uVar23 = uVar24;
              puVar16 = puVar9;
              puVar9 = puVar4;
              if (puVar4 == (uint *)0x0) break;
            } while( true );
          }
        }
      }
      else {
        puVar16 = (uint *)((int)puVar28 + -1);
        if (((uint)puVar16 & (uint)puVar28) != 0) {
          puVar28 = (uint *)FUN_0c14b6ec(puVar28);
        }
        if (puRam2013d32c < puVar28) {
          cVar30 = (uint *)0x3fffffff < puVar28;
          if ((bool)cVar30) goto LAB_0c8c2b72;
          puVar9 = (uint *)FUN_0c689664((int)puVar28 << 2);
          bVar29 = puRam2013d328 != (uint *)0x0;
          puVar4 = puRam2013d328;
          puRam2013d328 = puVar9;
          if (bVar29) goto LAB_0c8c0c4e;
LAB_0c8c0c58:
          puRam2013d32c = puVar28;
          *puRam2013d328 = 0;
          if (puVar28 != (uint *)0x1) goto LAB_0c8c0c68;
          if (puRam2013d330 != (uint *)0x0) {
            pbVar26 = (byte *)0x0;
            puVar4 = (uint *)puRam2013d330[1];
            goto LAB_0c8c17aa;
          }
        }
        else {
LAB_0c8c1210:
          puVar9 = puRam2013d32c;
          if (puVar28 < puRam2013d32c) {
            fVar31 = (float)FPRoundInt((float)uRam2013d334 / fRam2013d338,0x20,1,0);
            puVar4 = (uint *)((uint)(0.0 < fVar31) * (int)fVar31);
            if ((puRam2013d32c < (uint *)0x3) ||
               (puVar16 = (uint *)((int)puRam2013d32c + -1),
               ((uint)puVar16 & (uint)puRam2013d32c) != 0)) {
              puVar4 = (uint *)FUN_0c14b6ec();
              if (puVar28 < puVar4) {
LAB_0c8c133e:
                puVar28 = puVar4;
                if (puVar9 <= puVar4) goto LAB_0c8c0cfe;
              }
              else {
LAB_0c8c19ee:
                puVar9 = puRam2013d328;
                if (puVar28 == (uint *)0x0) {
                  if (puRam2013d328 == (uint *)0x0) {
                    puVar4 = (uint *)0x0;
                    puRam2013d328 = puVar28;
                  }
                  else {
                    puRam2013d328 = puVar28;
                    FUN_0c688864(puVar9,(int)puRam2013d32c << 2);
                    puVar4 = puRam2013d328;
                  }
                  uVar23 = (int)puVar18 << 2;
                  puVar9 = (uint *)0x0;
                  puRam2013d32c = puVar28;
                  unaff_r7[5] = uVar23;
                  goto LAB_0c8c0a58;
                }
              }
LAB_0c8c1260:
              cVar30 = (uint *)0x3fffffff < puVar28;
              if ((bool)cVar30) goto LAB_0c8c2b72;
            }
            else {
              if ((uint *)0x1 < puVar4) {
                puVar16 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar4 + -1)));
                puVar4 = (uint *)(1 << ((uint)puVar16 & 0xff));
                if (puVar28 < puVar4) goto LAB_0c8c133e;
                goto LAB_0c8c1260;
              }
              if (puVar4 <= puVar28) goto LAB_0c8c19ee;
              puVar28 = (uint *)0x1;
            }
            puVar4 = (uint *)FUN_0c689664((int)puVar28 * 4);
            puVar9 = puRam2013d328;
            bVar29 = puRam2013d328 != (uint *)0x0;
            puRam2013d328 = puVar4;
            if (bVar29) {
              FUN_0c688864(puVar9,(int)puRam2013d32c << 2);
            }
            puRam2013d32c = puVar28;
            *puRam2013d328 = 0;
            if (puVar28 == (uint *)0x1) {
              if (puRam2013d330 != (uint *)0x0) {
                pbVar26 = (byte *)0x0;
                puVar9 = (uint *)puRam2013d330[1];
LAB_0c8c28fa:
                puVar4 = puRam2013d330;
                puRam2013d328[(uint)puVar9 & (uint)pbVar26] = 0x2013d330;
                uVar23 = (uint)puVar9 & (uint)pbVar26;
                puVar9 = (uint *)*puVar4;
                while (puVar16 = puVar9, puVar16 != (uint *)0x0) {
                  uVar24 = (uint)pbVar26 & puVar16[1];
                  if (uVar24 != uVar23) {
                    if (puRam2013d328[uVar24] == 0) {
                      puRam2013d328[uVar24] = (uint)puVar4;
                    }
                    else {
                      *puVar4 = *puVar16;
                      *puVar16 = *(uint *)puRam2013d328[uVar24];
                      *(uint **)puRam2013d328[uVar24] = puVar16;
                      uVar24 = uVar23;
                      puVar16 = puVar4;
                    }
                  }
                  uVar23 = uVar24;
                  puVar4 = puVar16;
                  puVar9 = (uint *)*puVar16;
                }
              }
            }
            else {
              iVar25 = 4;
              do {
                pbVar26 = (byte *)((int)puRam2013d328 + iVar25);
                pbVar26[0] = 0;
                puVar4 = puRam2013d330;
                pbVar26[1] = 0;
                pbVar26[2] = 0;
                pbVar26[3] = 0;
                iVar25 = iVar25 + 4;
              } while ((int)puVar28 * 4 != iVar25);
              if (puRam2013d330 != (uint *)0x0) {
                pbVar26 = (byte *)((int)puVar28 + -1);
                puVar9 = (uint *)puRam2013d330[1];
                if (((uint)pbVar26 & (uint)puVar28) == 0) goto LAB_0c8c28fa;
                if (puVar28 <= puVar9) {
                  puVar9 = (uint *)((int)puVar9 - (int)puVar28 * ((uint)puVar9 / (uint)puVar28));
                }
                puRam2013d328[(int)puVar9] = 0x2013d330;
                puVar16 = (uint *)*puVar4;
                while (puVar15 = puVar16, puVar15 != (uint *)0x0) {
                  puVar5 = (uint *)puVar15[1];
                  if (puVar28 <= puVar5) {
                    puVar5 = (uint *)((int)puVar5 - (int)puVar28 * ((uint)puVar5 / (uint)puVar28));
                  }
                  if (puVar5 != puVar9) {
                    if (puRam2013d328[(int)puVar5] == 0) {
                      puRam2013d328[(int)puVar5] = (uint)puVar4;
                    }
                    else {
                      *puVar4 = *puVar15;
                      *puVar15 = *(uint *)puRam2013d328[(int)puVar5];
                      *(uint **)puRam2013d328[(int)puVar5] = puVar15;
                      puVar5 = puVar9;
                      puVar15 = puVar4;
                    }
                  }
                  puVar9 = puVar5;
                  puVar4 = puVar15;
                  puVar16 = (uint *)*puVar15;
                }
              }
            }
          }
        }
      }
LAB_0c8c0cfe:
      puVar9 = puRam2013d32c;
      puVar4 = puRam2013d328;
      if (((uint)((int)puRam2013d32c + -1) & (uint)puRam2013d32c) == 0) {
        puVar18 = (uint *)((uint)puVar18 & (uint)((int)puRam2013d32c + -1));
LAB_0c8c1090:
        uVar23 = (int)puVar18 << 2;
        unaff_r7[5] = uVar23;
        goto LAB_0c8c0a58;
      }
      if (puVar18 < puRam2013d32c) goto LAB_0c8c1090;
      iVar25 = (int)puVar18 - (int)puRam2013d32c * ((uint)puVar18 / (uint)puRam2013d32c);
      unaff_r7[5] = iVar25 * 4;
      puVar8 = (undefined4 *)puVar4[iVar25];
      if (puVar8 != (undefined4 *)0x0) goto LAB_0c8c0a60;
LAB_0c8c0d26:
      *puVar22 = (uint)puRam2013d330;
      param_3 = (uint *)unaff_r7[5];
      pbVar26 = (byte *)((int)puVar4 + (int)param_3);
      puRam2013d330 = puVar22;
      pbVar26[0] = 0x30;
      puVar18 = puRam2013d328;
      pbVar26[1] = 0xd3;
      pbVar26[2] = 0x13;
      pbVar26[3] = 0x20;
      if (*puVar22 != 0) {
        puVar4 = *(uint **)(*puVar22 + 4);
        if (((uint)puVar9 & (uint)((int)puVar9 + -1)) == 0) {
          puVar4 = (uint *)((uint)puVar4 & (uint)((int)puVar9 + -1));
        }
        else if (puVar9 <= puVar4) {
          puVar4 = (uint *)((int)puVar4 - (int)puVar9 * ((uint)puVar4 / (uint)puVar9));
        }
        puRam2013d328[(int)puVar4] = (uint)puVar22;
        param_3 = puVar18;
      }
    }
    uRam2013d334 = uRam2013d334 + 1;
LAB_0c8c0a6c:
    if ((int)((uint)(byte)unaff_r7[0x15] << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x17],unaff_r7[0x15] & 0xfffffffe);
      puVar16 = (uint *)(uRam2013d31c & 0xff);
      if (-1 < (int)puVar16 << 0x1f) goto LAB_0c8c0a80;
LAB_0c8c26e6:
      uVar23 = uRam2013d324;
      puVar9 = puRam2013d320;
      puVar18 = (uint *)0x2013d31c;
      if (puRam2013d320 < (uint *)0xb) {
        *(char *)(unaff_r7 + 0x2e) = (char)((int)puRam2013d320 << 1);
        uVar24 = (int)unaff_r7 + 0xb9;
      }
      else {
        cVar30 = (uint *)0xffffffee < puRam2013d320;
        puVar22 = puRam2013d320;
        if ((uint *)0xffffffef < puRam2013d320) goto LAB_0c8c2b72;
        puVar18 = puRam2013d320 + 4;
        uVar24 = FUN_0c689664((uint)puVar18 & 0xfffffff0);
        unaff_r7[0x2e] = (uint)puVar18 & 0xfffffff0 | 1;
        unaff_r7[0x2f] = (uint)puVar9;
        unaff_r7[0x30] = uVar24;
      }
      func_0x0c4c7d80(uVar24,uVar23,(byte *)((int)puVar9 + 1));
    }
    else {
      puVar16 = (uint *)(uRam2013d31c & 0xff);
      if ((int)puVar16 << 0x1f < 0) goto LAB_0c8c26e6;
LAB_0c8c0a80:
      uVar23 = uRam2013d324;
      puVar9 = puRam2013d320;
      puVar18 = (uint *)unaff_r7[2];
      *puVar18 = uRam2013d31c;
      puVar18[1] = (uint)puVar9;
      puVar18[2] = uVar23;
    }
    puVar18 = (uint *)0x2013d31c;
    param_3 = (uint *)FUN_0c8cb898();
    FUN_0c8bd73c(unaff_r7[2],0x2013d350);
    if ((int)((uint)(byte)unaff_r7[0x2e] << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x30],unaff_r7[0x2e] & 0xfffffffe);
    }
    uVar23 = uRam2013d324;
    puVar9 = puRam2013d320;
    puVar16 = (uint *)(uRam2013d31c & 0xff);
    if ((int)puVar16 << 0x1f < 0) {
      if (puRam2013d320 < (uint *)0xb) {
        *(char *)(unaff_r7 + 0x2e) = (char)((int)puRam2013d320 << 1);
        uVar24 = (int)unaff_r7 + 0xb9;
      }
      else {
        cVar30 = (uint *)0xffffffee < puRam2013d320;
        puVar22 = puRam2013d320;
        if ((uint *)0xffffffef < puRam2013d320) goto LAB_0c8c2b72;
        puVar22 = puRam2013d320 + 4;
        uVar24 = FUN_0c689664((uint)puVar22 & 0xfffffff0);
        unaff_r7[0x2e] = (uint)puVar22 & 0xfffffff0 | 1;
        unaff_r7[0x2f] = (uint)puVar9;
        unaff_r7[0x30] = uVar24;
      }
      func_0x0c4c7d80(uVar24,uVar23,(byte *)((int)puVar9 + 1));
    }
    else {
      puVar22 = (uint *)unaff_r7[2];
      *puVar22 = uRam2013d31c;
      puVar22[1] = (uint)puVar9;
      puVar22[2] = uVar23;
    }
    uVar7 = FUN_0c8cb8ac();
    FUN_0c8be300(unaff_r7[2],0x2013d33c,uVar7);
    if ((int)((uint)(byte)unaff_r7[0x2e] << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x30],unaff_r7[0x2e] & 0xfffffffe);
    }
    uVar23 = uRam2013d324;
    puVar9 = puRam2013d320;
    puVar16 = (uint *)(uRam2013d31c & 0xff);
    param_3 = (uint *)((int)puVar16 << 0x1f);
    if (-1 < (int)param_3) {
      puVar18 = (uint *)unaff_r7[2];
      *puVar18 = uRam2013d31c;
      puVar18[1] = (uint)puVar9;
      puVar18[2] = uVar23;
      goto LAB_0c8c0ade;
    }
    if (puRam2013d320 < (uint *)0xb) {
      *(char *)(unaff_r7 + 0x2e) = (char)((int)puRam2013d320 << 1);
      uVar24 = (int)unaff_r7 + 0xb9;
    }
    else {
      cVar30 = (uint *)0xffffffee < puRam2013d320;
      puVar22 = puRam2013d320;
      if ((uint *)0xffffffef < puRam2013d320) goto LAB_0c8c2b72;
      puVar18 = puRam2013d320 + 4;
      uVar24 = FUN_0c689664((uint)puVar18 & 0xfffffff0);
      unaff_r7[0x2e] = (uint)puVar18 & 0xfffffff0 | 1;
      unaff_r7[0x2f] = (uint)puVar9;
      unaff_r7[0x30] = uVar24;
    }
    func_0x0c4c7d80(uVar24,uVar23,(byte *)((int)puVar9 + 1));
LAB_0c8c0ade:
    uVar7 = FUN_0c8cb8ac();
    FUN_0c8befec(unaff_r7[2],0x2013d328,uVar7);
    if ((int)((uint)(byte)unaff_r7[0x2e] << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x30],unaff_r7[0x2e] & 0xfffffffe);
      return;
    }
    return;
  }
  do {
    puRam2013d328[(int)puVar18] = 0;
    puVar4 = puRam2013d330;
    puVar18 = (uint *)((int)puVar18 + 1);
  } while (puVar9 != puVar18);
  puRam2013d330 = (uint *)0x0;
  uRam2013d334 = 0;
  if (puVar4 == (uint *)0x0) goto LAB_0c8c08ee;
  puVar9 = puVar4 + 2;
  FUN_0c15daf8(puVar9,unaff_r7 + 0x15);
  puVar4[5] = unaff_r7[0x18];
  *(byte *)(puVar4 + 6) = (byte)unaff_r7[0x19];
  if ((int)((uint)(byte)puVar4[2] << 0x1f) < 0) {
    puVar16 = (uint *)puVar4[3];
    puVar18 = (uint *)puVar4[4];
  }
  else {
    puVar16 = (uint *)(uint)(byte)((byte)puVar4[2] >> 1);
    puVar18 = (uint *)((int)puVar4 + 9);
  }
  puVar28 = (uint *)*puVar4;
  param_3 = puVar18;
  puVar22 = puVar16;
  if ((uint *)0x3 < puVar16) {
    puVar5 = (uint *)(((uint)(puVar16 + -1) & 0xfffffffc) + 4 + (int)puVar18);
    puVar15 = puVar16;
    do {
      param_3 = puVar18 + 1;
      puVar15 = (uint *)((int)puVar15 * 0x5bd1e995 ^
                        (*puVar18 * 0x5bd1e995 ^ *puVar18 * 0x5bd1e995 >> 0x18) * 0x5bd1e995);
      puVar18 = param_3;
    } while (param_3 != puVar5);
    puVar22 = (uint *)((uint)puVar16 & 3);
    puVar18 = puVar5;
    puVar16 = puVar15;
  }
  if (puVar22 == (uint *)0x2) {
LAB_0c8c14d0:
    puVar16 = (uint *)((uint)puVar16 ^ (uint)*(byte *)((int)puVar18 + 1) << 8);
LAB_0c8c0672:
    param_3 = (uint *)0x5bd1e995;
    puVar16 = (uint *)(((uint)(byte)*puVar18 ^ (uint)puVar16) * 0x5bd1e995);
  }
  else {
    if (puVar22 == (uint *)0x3) {
      puVar16 = (uint *)((uint)puVar16 ^ (uint)*(byte *)((int)puVar18 + 2) << 0x10);
      goto LAB_0c8c14d0;
    }
    if (puVar22 == (uint *)0x1) goto LAB_0c8c0672;
  }
  uVar23 = ((uint)puVar16 ^ (uint)puVar16 >> 0xd) * 0x5bd1e995;
  puVar16 = (uint *)(uVar23 ^ uVar23 >> 0xf);
  puVar4[1] = (uint)puVar16;
  puVar15 = puRam2013d32c;
  if (puRam2013d32c != (uint *)0x0) {
    pbVar26 = (byte *)((int)puRam2013d32c + -1);
    uVar23 = (uint)puRam2013d32c & (uint)pbVar26;
    unaff_r7[5] = (uint)pbVar26;
    puVar18 = puRam2013d328;
    if (uVar23 == 0) {
      puVar5 = (uint *)((uint)pbVar26 & (uint)puVar16);
    }
    else {
      puVar5 = puVar16;
      if (puVar15 <= puVar16) {
        puVar5 = (uint *)((int)puVar16 - (int)puVar15 * ((uint)puVar16 / (uint)puVar15));
      }
    }
    puVar6 = puRam2013d328;
    param_3 = puVar5;
    if (((undefined4 *)puRam2013d328[(int)puVar5] != (undefined4 *)0x0) &&
       (puVar22 = *(uint **)puRam2013d328[(int)puVar5], puVar22 != (uint *)0x0)) {
      unaff_r7[3] = (uint)puVar4;
      unaff_r7[4] = (uint)puVar28;
      unaff_r7[1] = (uint)pbVar26;
      *unaff_r7 = (uint)puVar18;
      do {
        puVar18 = (uint *)puVar22[1];
        if (puVar16 != puVar18) {
          if (uVar23 == 0) {
            param_3 = (uint *)unaff_r7[5];
            do {
              if ((puVar5 != (uint *)((uint)puVar18 & (uint)param_3)) ||
                 (puVar22 = (uint *)*puVar22, puVar22 == (uint *)0x0)) goto LAB_0c8c0728;
              puVar18 = (uint *)puVar22[1];
            } while (puVar16 != puVar18);
          }
          else {
            do {
              if (puVar15 <= puVar18) {
                param_3 = (uint *)((uint)puVar18 / (uint)puVar15);
                puVar18 = (uint *)((int)puVar18 - (int)puVar15 * (int)param_3);
              }
              if ((puVar5 != puVar18) || (puVar22 = (uint *)*puVar22, puVar22 == (uint *)0x0))
              goto LAB_0c8c0728;
              puVar18 = (uint *)puVar22[1];
            } while (puVar16 != puVar18);
          }
        }
        bVar1 = (byte)puVar22[2];
        if ((bVar1 & 1) == 0) {
          param_3 = (uint *)(uint)(bVar1 >> 1);
          if ((int)((uint)(byte)*puVar9 << 0x1f) < 0) goto LAB_0c8c1026;
          if (param_3 != (uint *)(uint)(byte)((byte)*puVar9 >> 1)) goto LAB_0c8c0722;
          pbVar26 = (byte *)((int)puVar4 + 9);
LAB_0c8c105c:
          if (param_3 != (uint *)0x0) {
            pbVar26 = pbVar26 + -1;
            puVar18 = puVar22 + 2;
            while( true ) {
              puVar18 = (uint *)((int)puVar18 + 1);
              pbVar26 = pbVar26 + 1;
              if (*(byte *)puVar18 != *pbVar26) break;
              if ((byte *)((int)puVar22 + (int)((int)param_3 + (8 - (int)puVar18))) == (byte *)0x0)
              goto LAB_0c8c107e;
            }
            goto LAB_0c8c0722;
          }
LAB_0c8c107e:
          puVar28 = (uint *)unaff_r7[4];
          goto LAB_0c8c089a;
        }
        param_3 = (uint *)puVar22[3];
        if ((int)((uint)(byte)*puVar9 << 0x1f) < 0) {
LAB_0c8c1026:
          if ((uint *)puVar4[3] == param_3) {
            pbVar26 = (byte *)puVar4[4];
            if ((bVar1 & 1) == 0) goto LAB_0c8c105c;
            uVar24 = puVar22[4];
            goto LAB_0c8c0718;
          }
        }
        else if (param_3 == (uint *)(uint)(byte)((byte)*puVar9 >> 1)) {
          uVar24 = puVar22[4];
          pbVar26 = (byte *)((int)puVar4 + 9);
LAB_0c8c0718:
          iVar25 = FUN_0c130b48(uVar24,pbVar26);
          if (iVar25 == 0) goto LAB_0c8c107e;
        }
LAB_0c8c0722:
        puVar22 = (uint *)*puVar22;
      } while (puVar22 != (uint *)0x0);
LAB_0c8c0728:
      puVar4 = (uint *)unaff_r7[3];
      pbVar26 = (byte *)unaff_r7[1];
      puVar28 = (uint *)unaff_r7[4];
      puVar6 = (uint *)*unaff_r7;
    }
    fVar32 = (float)(uRam2013d334 + 1);
    fVar31 = (float)puVar15 * fRam2013d338;
    if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31))) goto LAB_0c8c086c;
    puVar18 = (uint *)((int)puVar15 * 2);
    if (puVar15 < (uint *)0x3) goto LAB_0c8c170e;
    fVar31 = (float)FPRoundInt(fVar32 / fRam2013d338,0x20,1,0);
    puVar16 = (uint *)((uint)(0.0 < fVar31) * (int)fVar31);
    if ((unaff_r7[5] & (uint)puVar15) != 0) {
      puVar18 = (uint *)((int)puVar18 + 1);
    }
    if (puVar18 < puVar16) {
      puVar18 = puVar16;
    }
    if (puVar18 != (uint *)0x1) goto LAB_0c8c0792;
    puVar18 = (uint *)0x2;
LAB_0c8c1544:
    fVar31 = (float)FPRoundInt((float)uRam2013d334 / fRam2013d338,0x20,1,0);
    puVar9 = (uint *)((uint)(0.0 < fVar31) * (int)fVar31);
    puVar22 = puVar18;
    if (((uint *)0x2 < puVar15) &&
       (puVar16 = (uint *)((int)puVar15 + -1), ((uint)puVar16 & (uint)puVar15) == 0)) {
      if ((uint *)0x1 < puVar9) {
        puVar16 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar9 + -1)));
        puVar5 = (uint *)(1 << ((uint)puVar16 & 0xff));
        if (puVar18 < puVar5) goto LAB_0c8c1af0;
        goto LAB_0c8c1af6;
      }
      if (puVar9 <= puVar18) goto LAB_0c8c1574;
      puVar22 = (uint *)0x1;
LAB_0c8c1afe:
      puVar18 = (uint *)FUN_0c689664((int)puVar22 * 4);
      puVar9 = puRam2013d328;
      bVar29 = puRam2013d328 != (uint *)0x0;
      puRam2013d328 = puVar18;
      if (bVar29) {
        FUN_0c688864(puVar9,(int)puRam2013d32c << 2);
      }
      pbVar26 = (byte *)0x0;
      puRam2013d32c = puVar22;
      *puRam2013d328 = 0;
      if (puVar22 == (uint *)0x1) {
        puVar15 = puRam2013d32c;
        if (puRam2013d330 != (uint *)0x0) {
          puVar9 = (uint *)puRam2013d330[1];
LAB_0c8c2a16:
          puVar18 = puRam2013d330;
          puRam2013d328[(uint)puVar9 & (uint)pbVar26] = 0x2013d330;
          uVar23 = (uint)puVar9 & (uint)pbVar26;
          puVar9 = (uint *)*puVar18;
          while (puVar22 = puVar9, puVar15 = puRam2013d32c, puVar22 != (uint *)0x0) {
            uVar24 = puVar22[1] & (uint)pbVar26;
            if (uVar24 != uVar23) {
              if (puRam2013d328[uVar24] == 0) {
                puRam2013d328[uVar24] = (uint)puVar18;
              }
              else {
                *puVar18 = *puVar22;
                *puVar22 = *(uint *)puRam2013d328[uVar24];
                *(uint **)puRam2013d328[uVar24] = puVar22;
                puVar22 = puVar18;
                uVar24 = uVar23;
              }
            }
            uVar23 = uVar24;
            puVar18 = puVar22;
            puVar9 = (uint *)*puVar22;
          }
        }
      }
      else {
        iVar25 = 4;
        do {
          pbVar26 = (byte *)((int)puRam2013d328 + iVar25);
          pbVar26[0] = 0;
          puVar18 = puRam2013d330;
          pbVar26[1] = 0;
          pbVar26[2] = 0;
          pbVar26[3] = 0;
          iVar25 = iVar25 + 4;
        } while ((int)puVar22 * 4 - iVar25 != 0);
        puVar15 = puRam2013d32c;
        if (puRam2013d330 != (uint *)0x0) {
          pbVar26 = (byte *)((int)puVar22 + -1);
          puVar9 = (uint *)puRam2013d330[1];
          if (((uint)pbVar26 & (uint)puVar22) == 0) goto LAB_0c8c2a16;
          if (puVar22 <= puVar9) {
            puVar9 = (uint *)((int)puVar9 - (int)puVar22 * ((uint)puVar9 / (uint)puVar22));
          }
          puRam2013d328[(int)puVar9] = 0x2013d330;
          puVar16 = (uint *)*puVar18;
          while (puVar5 = puVar16, puVar15 = puRam2013d32c, puVar5 != (uint *)0x0) {
            puVar15 = (uint *)puVar5[1];
            if (puVar22 <= puVar15) {
              puVar15 = (uint *)((int)puVar15 - (int)puVar22 * ((uint)puVar15 / (uint)puVar22));
            }
            if (puVar15 != puVar9) {
              if (puRam2013d328[(int)puVar15] == 0) {
                puRam2013d328[(int)puVar15] = (uint)puVar18;
              }
              else {
                *puVar18 = *puVar5;
                *puVar5 = *(uint *)puRam2013d328[(int)puVar15];
                *(uint **)puRam2013d328[(int)puVar15] = puVar5;
                puVar5 = puVar18;
                puVar15 = puVar9;
              }
            }
            puVar9 = puVar15;
            puVar18 = puVar5;
            puVar16 = (uint *)*puVar5;
          }
        }
      }
      goto LAB_0c8c085e;
    }
    puVar5 = (uint *)FUN_0c14b6ec(puVar9);
    puVar9 = puVar16;
    if (puVar18 < puVar5) {
LAB_0c8c1af0:
      bVar29 = puVar15 <= puVar5;
      puVar22 = puVar5;
      puVar15 = puRam2013d32c;
      if (bVar29) goto LAB_0c8c085e;
LAB_0c8c1af6:
      cVar30 = (uint *)0x3fffffff < puVar22;
      if ((bool)cVar30) goto LAB_0c8c2b72;
      goto LAB_0c8c1afe;
    }
LAB_0c8c1574:
    puVar15 = puRam2013d328;
    puVar16 = puVar9;
    if (puVar18 != (uint *)0x0) goto LAB_0c8c1af6;
    if (puRam2013d328 == (uint *)0x0) {
      puVar6 = (uint *)0x0;
      puRam2013d328 = puVar18;
    }
    else {
      puRam2013d328 = puVar18;
      FUN_0c688864(puVar15,(int)puRam2013d32c << 2);
      puVar6 = puRam2013d328;
    }
    puVar15 = (uint *)0x0;
    pbVar26 = (byte *)0xffffffff;
    puVar16 = (uint *)puVar4[1];
    puRam2013d32c = puVar18;
LAB_0c8c159c:
    puVar16 = (uint *)((uint)puVar16 & (uint)pbVar26);
    puVar8 = (undefined4 *)puVar6[(int)puVar16];
    uVar23 = 0;
    if (puVar8 == (undefined4 *)0x0) {
LAB_0c8c15ac:
      *puVar4 = (uint)puRam2013d330;
      puRam2013d330 = puVar4;
      puRam2013d328[(int)puVar16] = 0x2013d330;
      puVar9 = puRam2013d328;
      param_3 = (uint *)0x0;
      if (*puVar4 != 0) {
        puVar18 = *(uint **)(*puVar4 + 4);
        if (uVar23 == 0) {
          puVar18 = (uint *)((uint)puVar18 & (uint)pbVar26);
        }
        else if (puVar15 <= puVar18) {
          puVar18 = (uint *)((int)puVar18 - (int)puVar15 * ((uint)puVar18 / (uint)puVar15));
        }
        puRam2013d328[(int)puVar18] = (uint)puVar4;
        param_3 = puVar9;
      }
    }
    else {
LAB_0c8c088a:
      param_3 = (uint *)*puVar8;
      *puVar4 = (uint)param_3;
      *puVar8 = puVar4;
    }
    uRam2013d334 = uRam2013d334 + 1;
LAB_0c8c089a:
    if (puVar28 != (uint *)0x0) {
      param_3 = (uint *)(uint)(byte)puVar28[2];
      puVar9 = (uint *)*puVar28;
      if ((int)param_3 << 0x1f < 0) goto LAB_0c8c08ce;
      while (FUN_0c688864(puVar28,0x1c), puVar28 = puVar9, puVar9 != (uint *)0x0) {
        while( true ) {
          param_3 = (uint *)(uint)(byte)puVar28[2];
          puVar9 = (uint *)*puVar28;
          if (-1 < (int)param_3 << 0x1f) break;
LAB_0c8c08ce:
          FUN_0c688864(puVar28[4],puVar28[2] & 0xfffffffe);
          FUN_0c688864(puVar28,0x1c);
          puVar28 = puVar9;
          if (puVar9 == (uint *)0x0) goto LAB_0c8c0a6c;
        }
      }
    }
    goto LAB_0c8c0a6c;
  }
  fVar32 = (float)(uRam2013d334 + 1);
  if ((int)((uint)(fRam2013d338 * 0.0 < fVar32) << 0x1f) < 0) {
    puVar18 = (uint *)0x0;
LAB_0c8c170e:
    puVar9 = (uint *)((int)puVar18 + 1);
  }
  else {
    puVar9 = (uint *)0x1;
  }
  fVar31 = (float)FPRoundInt(fVar32 / fRam2013d338,0x20,1,0);
  puVar18 = (uint *)((uint)(0.0 < fVar31) * (int)fVar31);
  if (puVar18 < puVar9) {
    puVar18 = puVar9;
  }
  if (puVar18 == (uint *)0x1) {
    if ((uint *)0x1 < puVar15) {
      puVar18 = (uint *)0x2;
      puVar16 = (uint *)0x1;
      goto LAB_0c8c153e;
    }
    puVar9 = (uint *)FUN_0c689664(8);
    if (puRam2013d328 != (uint *)0x0) {
      puVar18 = (uint *)0x2;
      puVar22 = puRam2013d328;
      puRam2013d328 = puVar9;
LAB_0c8c07b6:
      FUN_0c688864(puVar22,(int)puRam2013d32c << 2);
      goto LAB_0c8c07c0;
    }
    puVar18 = (uint *)0x2;
    puRam2013d328 = puVar9;
    *puVar9 = 0;
    puRam2013d32c = (uint *)0x2;
LAB_0c8c07cc:
    iVar25 = 4;
    do {
      pbVar26 = (byte *)((int)puRam2013d328 + iVar25);
      pbVar26[0] = 0;
      puVar9 = puRam2013d330;
      pbVar26[1] = 0;
      pbVar26[2] = 0;
      pbVar26[3] = 0;
      iVar25 = iVar25 + 4;
    } while ((int)puVar18 * 4 - iVar25 != 0);
    puVar15 = puRam2013d32c;
    if (puRam2013d330 != (uint *)0x0) {
      pbVar26 = (byte *)((int)puVar18 + -1);
      puVar22 = (uint *)puRam2013d330[1];
      if (((uint)pbVar26 & (uint)puVar18) != 0) {
        if (puVar18 <= puVar22) {
          puVar22 = (uint *)((int)puVar22 - (int)puVar18 * ((uint)puVar22 / (uint)puVar18));
        }
        puRam2013d328[(int)puVar22] = 0x2013d330;
        puVar16 = (uint *)*puVar9;
joined_r0x0c8c07fe:
        puVar15 = puRam2013d32c;
        if (puVar16 != (uint *)0x0) {
          do {
            puVar5 = (uint *)puVar16[1];
            if (puVar18 <= puVar5) {
              puVar5 = (uint *)((int)puVar5 - (int)puVar18 * ((uint)puVar5 / (uint)puVar18));
            }
            if (puVar5 != puVar22) {
              if (puRam2013d328[(int)puVar5] != 0) goto code_r0x0c8c0824;
              puRam2013d328[(int)puVar5] = (uint)puVar9;
            }
            puVar6 = (uint *)*puVar16;
            puVar9 = puVar16;
            puVar16 = puVar6;
            puVar15 = puRam2013d32c;
            puVar22 = puVar5;
            if (puVar6 == (uint *)0x0) break;
          } while( true );
        }
        goto LAB_0c8c085e;
      }
LAB_0c8c1a26:
      puVar9 = puRam2013d330;
      puRam2013d328[(uint)puVar22 & (uint)pbVar26] = 0x2013d330;
      uVar23 = (uint)puVar22 & (uint)pbVar26;
      puVar18 = (uint *)*puVar9;
      while (puVar22 = puVar18, puVar15 = puRam2013d32c, puVar22 != (uint *)0x0) {
        uVar24 = puVar22[1] & (uint)pbVar26;
        if (uVar24 != uVar23) {
          if (puRam2013d328[uVar24] == 0) {
            puRam2013d328[uVar24] = (uint)puVar9;
          }
          else {
            *puVar9 = *puVar22;
            *puVar22 = *(uint *)puRam2013d328[uVar24];
            *(uint **)puRam2013d328[uVar24] = puVar22;
            puVar22 = puVar9;
            uVar24 = uVar23;
          }
        }
        uVar23 = uVar24;
        puVar9 = puVar22;
        puVar18 = (uint *)*puVar22;
      }
    }
LAB_0c8c085e:
    pbVar26 = (byte *)((int)puVar15 + -1);
    puVar16 = (uint *)puVar4[1];
    uVar23 = (uint)puVar15 & (uint)pbVar26;
    puVar6 = puRam2013d328;
LAB_0c8c086c:
    if (uVar23 == 0) goto LAB_0c8c159c;
    if (puVar15 <= puVar16) {
      puVar16 = (uint *)((int)puVar16 - (int)puVar15 * ((uint)puVar16 / (uint)puVar15));
    }
    puVar8 = (undefined4 *)puVar6[(int)puVar16];
    if (puVar8 == (undefined4 *)0x0) goto LAB_0c8c15ac;
    goto LAB_0c8c088a;
  }
LAB_0c8c0792:
  puVar16 = (uint *)((int)puVar18 + -1);
  if (((uint)puVar16 & (uint)puVar18) != 0) {
    puVar18 = (uint *)FUN_0c14b6ec(puVar18);
    puVar15 = puRam2013d32c;
  }
  if (puVar18 <= puVar15) {
LAB_0c8c153e:
    if (puVar18 < puVar15) goto LAB_0c8c1544;
    goto LAB_0c8c085e;
  }
  cVar30 = (uint *)0x3fffffff < puVar18;
  if (!(bool)cVar30) {
    puVar9 = (uint *)FUN_0c689664((int)puVar18 << 2);
    bVar29 = puRam2013d328 != (uint *)0x0;
    puVar22 = puRam2013d328;
    puRam2013d328 = puVar9;
    if (bVar29) goto LAB_0c8c07b6;
LAB_0c8c07c0:
    pbVar26 = (byte *)0x0;
    puRam2013d32c = puVar18;
    *puRam2013d328 = 0;
    if (puVar18 != (uint *)0x1) goto LAB_0c8c07cc;
    puVar15 = puRam2013d32c;
    if (puRam2013d330 != (uint *)0x0) {
      puVar22 = (uint *)puRam2013d330[1];
      goto LAB_0c8c1a26;
    }
    goto LAB_0c8c085e;
  }
LAB_0c8c2b72:
  heapcheck();
  iVar17 = iRam0000001f;
  puVar9 = puRam0000001b;
  uVar23 = uRam00000017;
  iVar25 = iRam00000013;
  if (cVar30 == '\0') {
    piVar14 = (int *)(extraout_r1 << 0x10);
code_r0x0c8c2bd0:
    uVar23 = piVar14[1];
    uVar24 = *(uint *)(piVar14[2] + 4);
    if ((uVar23 & uVar23 - 1) == 0) {
      uVar24 = uVar24 & uVar23 - 1;
    }
    else if (uVar23 <= uVar24) {
      uVar24 = uVar24 - uVar23 * (uVar24 / uVar23);
    }
    *(int **)(*piVar14 + uVar24 * 4) = piVar14 + 2;
    puVar4 = unaff_r7;
LAB_0c8c2be8:
    puVar9 = (uint *)puVar4[3];
  }
  else {
    uVar24 = 0x13;
    puVar4 = unaff_r7;
    if (cVar30 == '\0') goto LAB_0c8c2c30;
    if (cVar30 == '\0') goto LAB_0c8c2c0c;
    piVar14 = (int *)0x13;
    puStack_c = puVar22;
    puStack_10 = puVar18;
    unaff_r7 = &uStack_28;
    puVar4 = &uStack_28;
    uStack_14 = uRam00000023;
    uRam00000023 = 0x3f800000;
    iRam00000013 = 0;
    iRam0000001f = 0;
    iStack_24 = iVar25;
    uStack_20 = uRam00000017;
    uRam00000017 = 0;
    puStack_1c = puRam0000001b;
    puRam0000001b = (uint *)0x0;
    iStack_18 = iVar17;
    if (iVar17 != 0) {
      uVar24 = puVar9[1];
      if ((uVar23 & uVar23 - 1) == 0) {
        uVar24 = uVar24 & uVar23 - 1;
      }
      else if (uVar23 <= uVar24) {
        uVar24 = uVar24 - uVar23 * (uVar24 / uVar23);
      }
      *(uint ***)(iVar25 + uVar24 * 4) = &puStack_1c;
      puVar4 = &uStack_28;
      if (iRam0000001f != 0) goto code_r0x0c8c2bd0;
      goto LAB_0c8c2be8;
    }
  }
  if (puVar9 != (uint *)0x0) {
    puVar16 = puVar9 + 2;
    puVar22 = (uint *)*puVar9;
    if ((int)((uint)(byte)puVar9[5] << 0x1f) < 0) goto LAB_0c8c2c10;
    while (FUN_0c688864(puVar9,0x24), puVar22 != (uint *)0x0) {
      while( true ) {
        puVar16 = puVar22 + 2;
        param_3 = (uint *)(uint)(byte)puVar22[5];
        puVar18 = puVar22;
        puVar22 = (uint *)*puVar22;
LAB_0c8c2c0c:
        puVar9 = puVar18;
        if (-1 < (int)param_3 << 0x1f) break;
LAB_0c8c2c10:
        FUN_0c688864(puVar16[5],puVar16[3] & 0xfffffffe);
        FUN_0c688864(puVar9,0x24);
        if (puVar22 == (uint *)0x0) goto LAB_0c8c2c28;
      }
    }
  }
LAB_0c8c2c28:
  uVar24 = puVar4[1];
  puVar4[1] = 0;
  if (uVar24 == 0) {
    return;
  }
LAB_0c8c2c30:
  FUN_0c688864(uVar24,puVar4[2] << 2);
  return;
code_r0x0c8c1e66:
  *piVar14 = *piVar13;
  *piVar13 = **(int **)(*unaff_r11 + (int)puVar16 * 4);
  **(undefined4 **)(*unaff_r11 + (int)puVar16 * 4) = piVar13;
  piVar13 = (int *)*piVar14;
  goto joined_r0x0c8c1e48;
joined_r0x0c8c03ce:
  if (puVar9 == unaff_r7 + 0x58) goto LAB_0c8bff32;
LAB_0c8c02fc:
  puVar9 = puVar9 + 7;
  puVar18 = (uint *)unaff_r11[1];
  puVar22 = (uint *)puVar9[-7];
  goto joined_r0x0c8c0276;
code_r0x0c8c0f92:
  *piVar13 = *piVar20;
  *piVar20 = **(int **)(*unaff_r11 + (int)puVar4 * 4);
  param_3 = (uint *)*unaff_r11;
  *(int **)param_3[(int)puVar4] = piVar20;
  piVar20 = (int *)*piVar13;
  goto joined_r0x0c8c0f72;
code_r0x0c8c1434:
  *piVar13 = *piVar20;
  *piVar20 = **(int **)(*unaff_r11 + (int)param_3 * 4);
  param_3 = *(uint **)(*unaff_r11 + (int)param_3 * 4);
  *param_3 = (uint)piVar20;
  piVar20 = (int *)*piVar13;
  goto joined_r0x0c8c141c;
code_r0x0c8c1d00:
  *puVar9 = *puVar15;
  *puVar15 = *(uint *)puRam2013d33c[(int)puVar5];
  *(uint **)puRam2013d33c[(int)puVar5] = puVar15;
  puVar15 = (uint *)*puVar9;
  goto joined_r0x0c8c1cee;
code_r0x0c8c11ac:
  *puVar22 = *puVar15;
  *puVar15 = *(uint *)puRam2013d33c[(int)puVar5];
  *(uint **)puRam2013d33c[(int)puVar5] = puVar15;
  puVar15 = (uint *)*puVar22;
  goto joined_r0x0c8c119a;
code_r0x0c8c0e1e:
  *puVar9 = *puVar15;
  *puVar15 = *(uint *)puRam2013d33c[(int)puVar5];
  *(uint **)puRam2013d33c[(int)puVar5] = puVar15;
  puVar15 = (uint *)*puVar9;
  goto joined_r0x0c8c0e0c;
code_r0x0c8c0cc0:
  *puVar9 = *puVar16;
  *puVar16 = *(uint *)puRam2013d328[(int)puVar15];
  *(uint **)puRam2013d328[(int)puVar15] = puVar16;
  puVar16 = (uint *)*puVar9;
  goto joined_r0x0c8c0caa;
code_r0x0c8c17d4:
  *puVar16 = *puVar9;
  *puVar9 = *(uint *)puRam2013d328[uVar24];
  *(uint **)puRam2013d328[uVar24] = puVar9;
  puVar9 = (uint *)*puVar16;
  goto joined_r0x0c8c17be;
code_r0x0c8c0824:
  *puVar9 = *puVar16;
  *puVar16 = *(uint *)puRam2013d328[(int)puVar5];
  *(uint **)puRam2013d328[(int)puVar5] = puVar16;
  puVar16 = (uint *)*puVar9;
  goto joined_r0x0c8c07fe;
}


