// FUN_0c8b8168 @ 0xc8b8168  (thumb)

/* WARNING: Instruction at (ram,0x0c8ba508) overlaps instruction at (ram,0x0c8ba506)
    */

void FUN_0c8b8168(byte *param_1,uint *param_2,uint *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined1 uVar4;
  uint *puVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  uint uVar9;
  byte *pbVar10;
  uint *puVar11;
  char *pcVar12;
  uint uVar13;
  uint uVar14;
  byte *pbVar15;
  int iVar16;
  uint *puVar17;
  uint *puVar18;
  int *piVar19;
  undefined4 *puVar20;
  uint *puVar21;
  uint *unaff_r4;
  int *piVar22;
  uint *unaff_r5;
  undefined4 *unaff_r7;
  uint *unaff_r8;
  uint *puVar23;
  uint *unaff_r10;
  int *unaff_r11;
  int *piVar24;
  byte *pbVar25;
  char cVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float unaff_s16;
  undefined6 uVar30;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  uint *puStack_10;
  uint *puStack_c;
  
code_r0x0c8b8168:
  puVar23 = (uint *)((int)param_2 << 2);
  piVar19 = *(int **)(*unaff_r11 + (int)param_2 * 4);
  if ((piVar19 != (int *)0x0) && (piVar19 = (int *)*piVar19, piVar19 != (int *)0x0)) {
    if (param_3 == (uint *)0x0) {
      do {
        if (unaff_r5 == (uint *)piVar19[1]) {
          param_3 = (uint *)piVar19[2];
          if (unaff_r5 == param_3) goto joined_r0x0c8b8282;
        }
        else {
          param_3 = (uint *)((uint)piVar19[1] & (uint)param_1);
          if (param_2 != param_3) break;
        }
        piVar19 = (int *)*piVar19;
      } while (piVar19 != (int *)0x0);
    }
    else {
      do {
        param_3 = (uint *)piVar19[1];
        if (unaff_r5 == param_3) {
          param_3 = (uint *)piVar19[2];
          if (unaff_r5 == param_3) goto joined_r0x0c8b8282;
        }
        else {
          if (unaff_r4 <= param_3) {
            param_3 = (uint *)((int)param_3 - (int)unaff_r4 * ((uint)param_3 / (uint)unaff_r4));
          }
          if (param_2 != param_3) break;
        }
        piVar19 = (int *)*piVar19;
      } while (piVar19 != (int *)0x0);
    }
  }
  do {
    puVar5 = (uint *)FUN_0c689664(0x24);
    puVar17 = puVar5 + 2;
    if (puVar17 != (uint *)0x0) {
      uVar13 = unaff_r8[-5];
      puVar5[2] = unaff_r8[-7];
      puVar5[4] = uVar13;
      uVar13 = unaff_r8[-4];
      puVar5[3] = unaff_r8[-6];
      if ((int)((uint)(byte)uVar13 << 0x1f) < 0) {
        param_3 = (uint *)unaff_r8[-3];
        unaff_r7[7] = unaff_r8[-2];
        if (param_3 < (uint *)0xb) {
          *(byte *)(puVar5 + 5) = (byte)((int)param_3 << 1);
          pbVar10 = (byte *)((int)puVar5 + 0x15);
        }
        else {
          cVar26 = (uint *)0xffffffee < param_3;
          unaff_r7[4] = puVar17;
          if ((uint *)0xffffffef < param_3) goto LAB_0c8ba4d6;
          unaff_r7[5] = param_3;
          unaff_r7[6] = (uint)(param_3 + 4) & 0xfffffff0;
          pbVar10 = (byte *)FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
          uVar13 = unaff_r7[6];
          puVar17 = (uint *)unaff_r7[4];
          param_3 = (uint *)unaff_r7[5];
          puVar17[4] = (uint)param_3;
          puVar17[5] = (uint)pbVar10;
          puVar17[3] = uVar13 | 1;
        }
        unaff_r7[6] = puVar17;
        func_0x0c4c7d80(pbVar10,unaff_r7[7],(byte *)((int)param_3 + 1));
        puVar17 = (uint *)unaff_r7[6];
      }
      else {
        uVar13 = unaff_r8[-3];
        uVar14 = unaff_r8[-2];
        puVar5[5] = unaff_r8[-4];
        puVar5[6] = uVar13;
        puVar5[7] = uVar14;
      }
      param_3 = (uint *)(uint)(byte)unaff_r8[-1];
      *(byte *)(puVar17 + 6) = (byte)unaff_r8[-1];
    }
    fVar27 = (float)unaff_r11[4];
    fVar29 = (float)(unaff_r11[3] + 1);
    fVar28 = (float)unaff_r4 * fVar27;
    puVar5[1] = (uint)unaff_r5;
    *puVar5 = 0;
    if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) {
      if (unaff_r4 == (uint *)0x0) {
        puVar17 = (uint *)0x1;
        goto LAB_0c8b881e;
      }
      iVar6 = *unaff_r11;
LAB_0c8b8238:
      puVar20 = *(undefined4 **)(iVar6 + (int)puVar23);
      if (puVar20 == (undefined4 *)0x0) goto LAB_0c8b893e;
LAB_0c8b8242:
      param_3 = (uint *)*puVar20;
      *puVar5 = (uint)param_3;
      *puVar20 = puVar5;
    }
    else {
      puVar17 = (uint *)((int)unaff_r4 * 2);
      if (unaff_r4 < (uint *)0x3) {
        puVar17 = (uint *)((int)puVar17 + 1);
      }
      else if (((uint)((int)unaff_r4 + -1) & (uint)unaff_r4) != 0) {
        puVar17 = (uint *)((int)puVar17 + 1);
      }
LAB_0c8b881e:
      fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
      puVar23 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
      if (puVar23 < puVar17) {
        puVar23 = puVar17;
      }
      if (puVar23 == (uint *)0x1) {
        unaff_r4 = (uint *)unaff_r11[1];
        if ((uint *)0x1 < unaff_r4) {
          puVar23 = (uint *)0x2;
          goto LAB_0c8b8ae6;
        }
        puVar20 = (undefined4 *)FUN_0c689664(8);
        iVar6 = *unaff_r11;
        *unaff_r11 = (int)puVar20;
        if (iVar6 != 0) {
          puVar23 = (uint *)0x2;
          goto LAB_0c8b886c;
        }
        *puVar20 = 0;
        puVar23 = (uint *)0x2;
        unaff_r11[1] = 2;
LAB_0c8b888a:
        iVar6 = 4;
        do {
          param_3 = (uint *)*unaff_r11;
          pbVar10 = (byte *)((int)param_3 + iVar6);
          pbVar10[0] = 0;
          pbVar10[1] = 0;
          pbVar10[2] = 0;
          pbVar10[3] = 0;
          iVar6 = iVar6 + 4;
        } while (iVar6 != (int)puVar23 * 4);
        piVar19 = (int *)unaff_r11[2];
        if (piVar19 != (int *)0x0) {
          param_3 = (uint *)((int)puVar23 + -1);
          puVar17 = (uint *)piVar19[1];
          if (((uint)param_3 & (uint)puVar23) != 0) {
            if (puVar23 <= puVar17) {
              puVar17 = (uint *)((int)puVar17 - (int)puVar23 * ((uint)puVar17 / (uint)puVar23));
            }
            param_3 = (uint *)0x2013d2fc;
            *(undefined4 *)(*unaff_r11 + (int)puVar17 * 4) = 0x2013d2fc;
            piVar24 = (int *)*piVar19;
joined_r0x0c8b88c8:
            if (piVar24 != (int *)0x0) {
              do {
                puVar21 = (uint *)piVar24[1];
                if (puVar23 <= puVar21) {
                  param_3 = (uint *)((uint)puVar21 / (uint)puVar23);
                  puVar21 = (uint *)((int)puVar21 - (int)puVar23 * (int)param_3);
                }
                if (puVar21 != puVar17) {
                  param_3 = (uint *)*unaff_r11;
                  if (param_3[(int)puVar21] != 0) goto code_r0x0c8b88da;
                  param_3[(int)puVar21] = (uint)piVar19;
                }
                piVar22 = (int *)*piVar24;
                puVar17 = puVar21;
                piVar19 = piVar24;
                piVar24 = piVar22;
                if (piVar22 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8b8916;
          }
LAB_0c8b8f1e:
          *(undefined4 *)(*unaff_r11 + ((uint)puVar17 & (uint)param_3) * 4) = 0x2013d2fc;
          uVar13 = (uint)puVar17 & (uint)param_3;
          piVar24 = (int *)*piVar19;
          while (piVar22 = piVar24, piVar22 != (int *)0x0) {
            uVar14 = piVar22[1] & (uint)param_3;
            if (uVar14 != uVar13) {
              if (*(int *)(*unaff_r11 + uVar14 * 4) == 0) {
                *(int **)(*unaff_r11 + uVar14 * 4) = piVar19;
              }
              else {
                *piVar19 = *piVar22;
                *piVar22 = **(int **)(*unaff_r11 + uVar14 * 4);
                **(undefined4 **)(*unaff_r11 + uVar14 * 4) = piVar22;
                uVar14 = uVar13;
                piVar22 = piVar19;
              }
            }
            uVar13 = uVar14;
            piVar19 = piVar22;
            piVar24 = (int *)*piVar22;
          }
        }
LAB_0c8b8916:
        unaff_r4 = (uint *)unaff_r11[1];
      }
      else {
        puVar17 = (uint *)((int)puVar23 + -1);
        if (((uint)puVar17 & (uint)puVar23) != 0) {
          puVar23 = (uint *)FUN_0c14b6ec(puVar23);
        }
        unaff_r4 = (uint *)unaff_r11[1];
        if (unaff_r4 < puVar23) {
          cVar26 = (uint *)0x3fffffff < puVar23;
          if ((bool)cVar26) goto LAB_0c8ba4d6;
          puVar20 = (undefined4 *)FUN_0c689664((int)puVar23 << 2);
          iVar6 = *unaff_r11;
          *unaff_r11 = (int)puVar20;
          if (iVar6 != 0) {
LAB_0c8b886c:
            FUN_0c688864(iVar6,unaff_r11[1] << 2);
            puVar20 = (undefined4 *)*unaff_r11;
          }
          param_3 = (uint *)0x0;
          unaff_r11[1] = (int)puVar23;
          *puVar20 = 0;
          if (puVar23 != (uint *)0x1) goto LAB_0c8b888a;
          piVar19 = (int *)unaff_r11[2];
          if (piVar19 != (int *)0x0) {
            param_3 = (uint *)0x0;
            puVar17 = (uint *)piVar19[1];
            goto LAB_0c8b8f1e;
          }
          goto LAB_0c8b8916;
        }
LAB_0c8b8ae6:
        if (puVar23 < unaff_r4) {
          fVar27 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
          puVar21 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
          puVar17 = puVar23;
          if ((unaff_r4 < (uint *)0x3) || (((uint)((int)unaff_r4 + -1) & (uint)unaff_r4) != 0)) {
            puVar21 = (uint *)FUN_0c14b6ec();
            if (puVar23 < puVar21) {
LAB_0c8b8c14:
              puVar17 = puVar21;
              if (unaff_r4 <= puVar21) goto LAB_0c8b8916;
            }
            else {
LAB_0c8b9116:
              if (puVar23 == (uint *)0x0) {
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
                unaff_r4 = (uint *)0x0;
                puVar23 = (uint *)((int)unaff_r5 << 2);
                goto LAB_0c8b8238;
              }
            }
LAB_0c8b8b2c:
            cVar26 = (uint *)0x3fffffff < puVar17;
            if ((bool)cVar26) goto LAB_0c8ba4d6;
          }
          else {
            if ((uint *)0x1 < puVar21) {
              param_3 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar21 + -1)));
              puVar21 = (uint *)(1 << ((uint)param_3 & 0xff));
              if (puVar23 < puVar21) goto LAB_0c8b8c14;
              goto LAB_0c8b8b2c;
            }
            if (puVar21 <= puVar23) goto LAB_0c8b9116;
            puVar17 = (uint *)0x1;
          }
          unaff_r7[7] = puVar17;
          puVar20 = (undefined4 *)FUN_0c689664((int)puVar17 * 4);
          iVar6 = *unaff_r11;
          puVar23 = (uint *)unaff_r7[7];
          *unaff_r11 = (int)puVar20;
          if (iVar6 == 0) {
            unaff_r11[1] = (int)puVar23;
          }
          else {
            iVar16 = unaff_r11[1];
            unaff_r7[7] = puVar23;
            FUN_0c688864(iVar6,iVar16 << 2);
            puVar23 = (uint *)unaff_r7[7];
            puVar20 = (undefined4 *)*unaff_r11;
            unaff_r11[1] = (int)puVar23;
          }
          param_3 = (uint *)0x0;
          *puVar20 = 0;
          if (puVar23 == (uint *)0x1) {
            piVar19 = (int *)unaff_r11[2];
            if (piVar19 != (int *)0x0) {
              puVar17 = (uint *)piVar19[1];
              goto LAB_0c8ba272;
            }
          }
          else {
            iVar6 = 4;
            do {
              *(undefined4 *)(*unaff_r11 + iVar6) = 0;
              iVar6 = iVar6 + 4;
            } while ((int)puVar17 * 4 - iVar6 != 0);
            piVar19 = (int *)unaff_r11[2];
            if (piVar19 != (int *)0x0) {
              param_3 = (uint *)((int)puVar23 + -1);
              puVar17 = (uint *)piVar19[1];
              if (((uint)param_3 & (uint)puVar23) != 0) {
                if (puVar23 <= puVar17) {
                  puVar17 = (uint *)((int)puVar17 - (int)puVar23 * ((uint)puVar17 / (uint)puVar23));
                }
                param_3 = (uint *)*unaff_r11;
                param_3[(int)puVar17] = 0x2013d2fc;
                piVar24 = (int *)*piVar19;
joined_r0x0c8b8bb0:
                if (piVar24 != (int *)0x0) {
                  do {
                    param_3 = (uint *)piVar24[1];
                    if (puVar23 <= param_3) {
                      param_3 = (uint *)((int)param_3 -
                                        (int)puVar23 * ((uint)param_3 / (uint)puVar23));
                    }
                    if (param_3 != puVar17) {
                      if (*(int *)(*unaff_r11 + (int)param_3 * 4) != 0) goto code_r0x0c8b8bc8;
                      *(int **)(*unaff_r11 + (int)param_3 * 4) = piVar19;
                    }
                    piVar22 = (int *)*piVar24;
                    piVar19 = piVar24;
                    piVar24 = piVar22;
                    puVar17 = param_3;
                    if (piVar22 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8b8916;
              }
LAB_0c8ba272:
              *(undefined4 *)(*unaff_r11 + ((uint)puVar17 & (uint)param_3) * 4) = 0x2013d2fc;
              uVar13 = (uint)puVar17 & (uint)param_3;
              piVar24 = (int *)*piVar19;
              while (piVar22 = piVar24, piVar22 != (int *)0x0) {
                uVar14 = piVar22[1] & (uint)param_3;
                if (uVar14 != uVar13) {
                  if (*(int *)(*unaff_r11 + uVar14 * 4) == 0) {
                    *(int **)(*unaff_r11 + uVar14 * 4) = piVar19;
                  }
                  else {
                    *piVar19 = *piVar22;
                    *piVar22 = **(undefined4 **)(*unaff_r11 + uVar14 * 4);
                    **(int **)(*unaff_r11 + uVar14 * 4) = (int)piVar22;
                    piVar22 = piVar19;
                    uVar14 = uVar13;
                  }
                }
                uVar13 = uVar14;
                piVar19 = piVar22;
                piVar24 = (int *)*piVar22;
              }
            }
          }
          goto LAB_0c8b8916;
        }
      }
      iVar6 = *unaff_r11;
      if (((uint)((int)unaff_r4 + -1) & (uint)unaff_r4) == 0) {
        unaff_r5 = (uint *)((uint)unaff_r5 & (uint)((int)unaff_r4 + -1));
LAB_0c8b8990:
        puVar23 = (uint *)((int)unaff_r5 << 2);
        goto LAB_0c8b8238;
      }
      if (unaff_r5 < unaff_r4) goto LAB_0c8b8990;
      puVar23 = (uint *)(((int)unaff_r5 - (int)unaff_r4 * ((uint)unaff_r5 / (uint)unaff_r4)) * 4);
      puVar20 = *(undefined4 **)(iVar6 + (int)puVar23);
      if (puVar20 != (undefined4 *)0x0) goto LAB_0c8b8242;
LAB_0c8b893e:
      uVar13 = unaff_r11[2];
      unaff_r11[2] = (int)puVar5;
      *puVar5 = uVar13;
      pbVar10 = (byte *)(iVar6 + (int)puVar23);
      pbVar10[0] = 0xfc;
      pbVar10[1] = 0xd2;
      pbVar10[2] = 0x13;
      pbVar10[3] = 0x20;
      if (*puVar5 != 0) {
        puVar17 = *(uint **)(*puVar5 + 4);
        if (((uint)unaff_r4 & (uint)((int)unaff_r4 + -1)) == 0) {
          puVar17 = (uint *)((uint)puVar17 & (uint)((int)unaff_r4 + -1));
        }
        else if (unaff_r4 <= puVar17) {
          puVar17 = (uint *)((int)puVar17 - (int)unaff_r4 * ((uint)puVar17 / (uint)unaff_r4));
        }
        param_3 = (uint *)*unaff_r11;
        param_3[(int)puVar17] = (uint)puVar5;
      }
    }
    unaff_r11[3] = unaff_r11[3] + 1;
    if (unaff_r10 == unaff_r7 + 0x29) goto LAB_0c8b7c06;
LAB_0c8b81b0:
    unaff_r8 = unaff_r8 + 7;
    unaff_r4 = (uint *)unaff_r11[1];
    unaff_r5 = (uint *)unaff_r8[-7];
    unaff_r10 = unaff_r8;
    if (unaff_r4 != (uint *)0x0) goto LAB_0c8b815a;
    puVar23 = (uint *)0x0;
  } while( true );
code_r0x0c8b88da:
  *piVar19 = *piVar24;
  *piVar24 = **(int **)(*unaff_r11 + (int)puVar21 * 4);
  param_3 = (uint *)*unaff_r11;
  *(int **)param_3[(int)puVar21] = piVar24;
  piVar24 = (int *)*piVar19;
  goto joined_r0x0c8b88c8;
code_r0x0c8b8bc8:
  *piVar19 = *piVar24;
  *piVar24 = **(int **)(*unaff_r11 + (int)param_3 * 4);
  param_3 = *(uint **)(*unaff_r11 + (int)param_3 * 4);
  *param_3 = (uint)piVar24;
  piVar24 = (int *)*piVar19;
  goto joined_r0x0c8b8bb0;
code_r0x0c8b85fe:
  *piVar24 = *piVar8;
  *piVar8 = **(int **)(*unaff_r11 + (int)puVar5 * 4);
  **(undefined4 **)(*unaff_r11 + (int)puVar5 * 4) = piVar8;
  piVar22 = (int *)*piVar24;
  goto joined_r0x0c8b85ec;
LAB_0c8b91f8:
  param_3 = (uint *)unaff_r7[5];
  puVar17 = (uint *)(unaff_r7[4] + 0x14);
  goto joined_r0x0c8b7fa2;
LAB_0c8b7e20:
  unaff_r4 = (uint *)((int)puVar5 * 2);
  if (puVar5 < (uint *)0x3) {
LAB_0c8b991a:
    puVar21 = (uint *)((int)unaff_r4 + 1);
LAB_0c8b94be:
    fVar27 = (float)FPRoundInt(fVar28 / fVar27,0x20,1,0);
    unaff_r4 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
    if (unaff_r4 < puVar21) {
      unaff_r4 = puVar21;
    }
    if (unaff_r4 == (uint *)0x1) {
      if (puVar5 < (uint *)0x2) {
        unaff_r7[6] = puVar17;
        unaff_r7[7] = param_3;
        puVar20 = (undefined4 *)FUN_0c689664(8);
        puVar17 = (uint *)unaff_r7[6];
        param_3 = (uint *)unaff_r7[7];
        iVar6 = *unaff_r11;
        *unaff_r11 = (int)puVar20;
        if (iVar6 == 0) {
          unaff_r4 = (uint *)0x2;
          *puVar20 = 0;
          unaff_r11[1] = 2;
          goto LAB_0c8b7ea4;
        }
        unaff_r4 = (uint *)0x2;
        goto LAB_0c8b7e80;
      }
      unaff_r4 = (uint *)0x2;
    }
    else {
LAB_0c8b7e50:
      if (((uint)((int)unaff_r4 + -1) & (uint)unaff_r4) != 0) {
        unaff_r7[6] = puVar17;
        unaff_r7[7] = param_3;
        unaff_r4 = (uint *)FUN_0c14b6ec(unaff_r4);
        puVar17 = (uint *)unaff_r7[6];
        param_3 = (uint *)unaff_r7[7];
        puVar5 = (uint *)unaff_r11[1];
      }
      if (puVar5 < unaff_r4) goto code_r0x0c8b7e5e;
    }
    if (puVar5 <= unaff_r4) goto LAB_0c8b7f60;
  }
  else {
    fVar27 = (float)FPRoundInt(fVar28 / fVar27,0x20,1,0);
    puVar21 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
    if ((unaff_r7[6] & (uint)puVar5) != 0) {
      unaff_r4 = (uint *)((int)unaff_r4 + 1);
    }
    if (unaff_r4 < puVar21) {
      unaff_r4 = puVar21;
    }
    if (unaff_r4 != (uint *)0x1) goto LAB_0c8b7e50;
    unaff_r4 = (uint *)0x2;
  }
  fVar27 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
  puVar21 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
  unaff_r5 = unaff_r4;
  if ((puVar5 < (uint *)0x3) || (((uint)((int)puVar5 + -1) & (uint)puVar5) != 0)) {
    unaff_r7[6] = puVar17;
    unaff_r7[7] = param_3;
    puVar21 = (uint *)FUN_0c14b6ec(puVar21);
    puVar17 = (uint *)unaff_r7[6];
    param_3 = (uint *)unaff_r7[7];
    if (puVar21 <= unaff_r4) goto LAB_0c8b9552;
LAB_0c8b9a2e:
    unaff_r5 = puVar21;
    if (puVar5 <= puVar21) goto LAB_0c8b7f5c;
  }
  else if (puVar21 < (uint *)0x2) {
    if (unaff_r4 < puVar21) {
      unaff_r5 = (uint *)0x1;
      goto LAB_0c8b9a3c;
    }
LAB_0c8b9552:
    if (unaff_r4 == (uint *)0x0) {
      iVar6 = *unaff_r11;
      *unaff_r11 = 0;
      if (iVar6 == 0) {
        unaff_r11[1] = 0;
        iVar6 = 0;
      }
      else {
        iVar16 = unaff_r11[1];
        unaff_r7[6] = puVar17;
        unaff_r7[7] = param_3;
        FUN_0c688864(iVar6,iVar16 << 2);
        puVar17 = (uint *)unaff_r7[6];
        param_3 = (uint *)unaff_r7[7];
        iVar6 = *unaff_r11;
        unaff_r11[1] = 0;
      }
      puVar5 = (uint *)0x0;
      pbVar10 = (byte *)0xffffffff;
      puVar21 = (uint *)param_3[1];
LAB_0c8b9588:
      puVar21 = (uint *)((uint)puVar21 & (uint)pbVar10);
      puVar11 = *(uint **)(iVar6 + (int)puVar21 * 4);
      uVar13 = 0;
      if (puVar11 == (uint *)0x0) goto LAB_0c8b959a;
LAB_0c8b7f8c:
      *param_3 = *puVar11;
      *puVar11 = (uint)param_3;
      goto LAB_0c8b7f92;
    }
  }
  else {
    puVar21 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar21 + -1)) & 0xff));
    if (unaff_r4 < puVar21) goto LAB_0c8b9a2e;
  }
  cVar26 = (uint *)0x3fffffff < unaff_r5;
  if ((bool)cVar26) goto LAB_0c8ba4d6;
LAB_0c8b9a3c:
  unaff_r7[6] = puVar17;
  unaff_r7[7] = param_3;
  puVar20 = (undefined4 *)FUN_0c689664((int)unaff_r5 * 4);
  puVar17 = (uint *)unaff_r7[6];
  param_3 = (uint *)unaff_r7[7];
  iVar6 = *unaff_r11;
  *unaff_r11 = (int)puVar20;
  if (iVar6 == 0) {
    unaff_r11[1] = (int)unaff_r5;
  }
  else {
    iVar16 = unaff_r11[1];
    unaff_r7[6] = puVar17;
    unaff_r7[7] = param_3;
    FUN_0c688864(iVar6,iVar16 << 2);
    puVar17 = (uint *)unaff_r7[6];
    param_3 = (uint *)unaff_r7[7];
    puVar20 = (undefined4 *)*unaff_r11;
    unaff_r11[1] = (int)unaff_r5;
  }
  pbVar10 = (byte *)0x0;
  *puVar20 = 0;
  if (unaff_r5 == (uint *)0x1) {
    piVar24 = (int *)unaff_r11[2];
    if (piVar24 == (int *)0x0) goto LAB_0c8b7f5c;
    puVar5 = (uint *)piVar24[1];
    goto LAB_0c8ba440;
  }
  iVar6 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar6) = 0;
    iVar6 = iVar6 + 4;
  } while ((int)unaff_r5 * 4 - iVar6 != 0);
  piVar24 = (int *)unaff_r11[2];
  if (piVar24 == (int *)0x0) goto LAB_0c8b7f5c;
  pbVar10 = (byte *)((int)unaff_r5 + -1);
  puVar5 = (uint *)piVar24[1];
  if (((uint)pbVar10 & (uint)unaff_r5) == 0) goto LAB_0c8ba440;
  if (unaff_r5 <= puVar5) goto LAB_0c8ba4b2;
  goto LAB_0c8b9aa8;
code_r0x0c8b7e5e:
  cVar26 = (uint *)0x3fffffff < unaff_r4;
  unaff_r7[6] = puVar17;
  unaff_r7[7] = param_3;
  if ((bool)cVar26) goto LAB_0c8ba4d6;
  puVar20 = (undefined4 *)FUN_0c689664((int)unaff_r4 << 2);
  puVar17 = (uint *)unaff_r7[6];
  param_3 = (uint *)unaff_r7[7];
  iVar6 = *unaff_r11;
  *unaff_r11 = (int)puVar20;
  if (iVar6 != 0) {
LAB_0c8b7e80:
    iVar16 = unaff_r11[1];
    unaff_r7[6] = puVar17;
    unaff_r7[7] = param_3;
    FUN_0c688864(iVar6,iVar16 << 2);
    puVar17 = (uint *)unaff_r7[6];
    param_3 = (uint *)unaff_r7[7];
    puVar20 = (undefined4 *)*unaff_r11;
  }
  pbVar10 = (byte *)0x0;
  unaff_r11[1] = (int)unaff_r4;
  *puVar20 = 0;
  if (unaff_r4 == (uint *)0x1) {
    piVar19 = (int *)unaff_r11[2];
    if (piVar19 == (int *)0x0) goto LAB_0c8b7f5c;
    puVar5 = (uint *)piVar19[1];
    goto LAB_0c8b9cce;
  }
LAB_0c8b7ea4:
  iVar6 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar6) = 0;
    iVar6 = iVar6 + 4;
  } while ((int)unaff_r4 * 4 - iVar6 != 0);
  piVar19 = (int *)unaff_r11[2];
  if (piVar19 != (int *)0x0) {
    pbVar10 = (byte *)((int)unaff_r4 + -1);
    puVar5 = (uint *)piVar19[1];
    if (((uint)pbVar10 & (uint)unaff_r4) != 0) {
      if (unaff_r4 <= puVar5) {
        puVar5 = (uint *)((int)puVar5 - (int)unaff_r4 * ((uint)puVar5 / (uint)unaff_r4));
      }
      *(undefined4 *)(*unaff_r11 + (int)puVar5 * 4) = 0x2013d2e8;
      piVar24 = (int *)*piVar19;
joined_r0x0c8b7ee6:
      if (piVar24 != (int *)0x0) {
        do {
          puVar21 = (uint *)piVar24[1];
          if (unaff_r4 <= puVar21) {
            puVar21 = (uint *)((int)puVar21 - (int)unaff_r4 * ((uint)puVar21 / (uint)unaff_r4));
          }
          if (puVar21 != puVar5) {
            if (*(int *)(*unaff_r11 + (int)puVar21 * 4) != 0) goto code_r0x0c8b7f1e;
            *(int **)(*unaff_r11 + (int)puVar21 * 4) = piVar19;
          }
          piVar22 = (int *)*piVar24;
          piVar19 = piVar24;
          piVar24 = piVar22;
          puVar5 = puVar21;
          if (piVar22 == (int *)0x0) break;
        } while( true );
      }
      goto LAB_0c8b7f5c;
    }
LAB_0c8b9cce:
    *(undefined4 *)(*unaff_r11 + ((uint)puVar5 & (uint)pbVar10) * 4) = 0x2013d2e8;
    uVar13 = (uint)puVar5 & (uint)pbVar10;
    piVar24 = (int *)*piVar19;
    while (piVar22 = piVar24, piVar22 != (int *)0x0) {
      uVar14 = piVar22[1] & (uint)pbVar10;
      if (uVar14 != uVar13) {
        if (*(int *)(*unaff_r11 + uVar14 * 4) == 0) {
          *(int **)(*unaff_r11 + uVar14 * 4) = piVar19;
        }
        else {
          *piVar19 = *piVar22;
          *piVar22 = **(undefined4 **)(*unaff_r11 + uVar14 * 4);
          **(int **)(*unaff_r11 + uVar14 * 4) = (int)piVar22;
          piVar22 = piVar19;
          uVar14 = uVar13;
        }
      }
      uVar13 = uVar14;
      piVar19 = piVar22;
      piVar24 = (int *)*piVar22;
    }
  }
  goto LAB_0c8b7f5c;
code_r0x0c8b7f1e:
  *piVar19 = *piVar24;
  *piVar24 = **(int **)(*unaff_r11 + (int)puVar21 * 4);
  **(undefined4 **)(*unaff_r11 + (int)puVar21 * 4) = piVar24;
  piVar24 = (int *)*piVar19;
  goto joined_r0x0c8b7ee6;
LAB_0c8ba440:
  *(undefined4 *)(*unaff_r11 + ((uint)puVar5 & (uint)pbVar10) * 4) = 0x2013d2e8;
  uVar13 = (uint)puVar5 & (uint)pbVar10;
  piVar19 = (int *)*piVar24;
  while (piVar22 = piVar19, piVar22 != (int *)0x0) {
    uVar14 = piVar22[1] & (uint)pbVar10;
    if (uVar14 != uVar13) {
      if (*(int *)(*unaff_r11 + uVar14 * 4) == 0) {
        *(int **)(*unaff_r11 + uVar14 * 4) = piVar24;
      }
      else {
        *piVar24 = *piVar22;
        *piVar22 = **(undefined4 **)(*unaff_r11 + uVar14 * 4);
        **(int **)(*unaff_r11 + uVar14 * 4) = (int)piVar22;
        piVar22 = piVar24;
        uVar14 = uVar13;
      }
    }
    uVar13 = uVar14;
    piVar24 = piVar22;
    piVar19 = (int *)*piVar22;
  }
  goto LAB_0c8b7f5c;
LAB_0c8ba55c:
  FUN_0c688864(piVar19,0x24);
  piVar19 = piVar24;
  do {
    if (piVar19 == (int *)0x0) {
LAB_0c8ba58c:
      if (iVar6 != 0) {
        FUN_0c688864(iVar6,uVar13 << 2);
      }
      return;
    }
    piVar24 = (int *)*piVar19;
    if (-1 < (int)((uint)*(byte *)(piVar19 + 5) << 0x1f)) goto LAB_0c8ba55c;
LAB_0c8ba574:
    FUN_0c688864(piVar19[7],piVar19[5] & 0xfffffffe);
    FUN_0c688864(piVar19,0x24);
    piVar19 = piVar24;
  } while( true );
LAB_0c8b815a:
  param_1 = (byte *)((int)unaff_r4 + -1);
  param_3 = (uint *)((uint)unaff_r4 & (uint)param_1);
  if (param_3 == (uint *)0x0) {
    param_2 = (uint *)((uint)unaff_r5 & (uint)param_1);
  }
  else {
    param_2 = unaff_r5;
    if (unaff_r4 <= unaff_r5) {
      param_2 = (uint *)((int)unaff_r5 - (int)unaff_r4 * ((uint)unaff_r5 / (uint)unaff_r4));
    }
  }
  goto code_r0x0c8b8168;
joined_r0x0c8b8282:
  if (unaff_r10 != unaff_r7 + 0x29) goto LAB_0c8b81b0;
LAB_0c8b7c06:
  puVar5 = unaff_r7 + 0x29;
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
  puVar20 = (undefined4 *)FUN_0c689664(0x10);
  unaff_r7[0x12] = 0xe;
  *(undefined1 *)((int)puVar20 + 0xe) = 0;
  unaff_r7[0x14] = &UNK_0c971e09;
  unaff_r7[0x13] = puVar20;
  uVar2 = uRam2cca6e68;
  uVar7 = uRam2cca6e64;
  puVar20[2] = uRam2cca6e6c;
  uVar3 = uRam2cca6e70;
  *puVar20 = uVar7;
  puVar20[1] = uVar2;
  *(undefined2 *)(puVar20 + 3) = uVar3;
  unaff_r7[0x11] = 0x11;
  *(undefined1 *)(unaff_r7 + 0x15) = 2;
  puVar20 = (undefined4 *)FUN_0c689664(0x10);
  unaff_r11 = (int *)0x2013d2e0;
  unaff_r7[0x16] = 0x11;
  *(undefined1 *)((int)puVar20 + 0xd) = 0;
  unaff_r7[0x19] = &UNK_0c972509;
  unaff_r7[0x18] = puVar20;
  unaff_r7[0x17] = 0xd;
  uVar2 = uRam2cca6e78;
  uVar7 = uRam2cca6e74;
  iVar6 = iRam2013d2e4;
  puVar20[2] = uRam2cca6e7c;
  uVar4 = uRam2cca6e80;
  *(undefined1 *)(unaff_r7 + 0x1a) = 2;
  *puVar20 = uVar7;
  puVar20[1] = uVar2;
  *(undefined1 *)(puVar20 + 3) = uVar4;
  if (iVar6 != 0) {
    iVar16 = 0;
    do {
      *(undefined4 *)(iRam2013d2e0 + iVar16 * 4) = 0;
      param_3 = puRam2013d2e8;
      iVar16 = iVar16 + 1;
    } while (iVar6 != iVar16);
    puRam2013d2e8 = (uint *)0x0;
    uRam2013d2ec = 0;
    if (param_3 != (uint *)0x0) {
      unaff_s16 = 0.0;
      puVar23 = (uint *)0x5bd1e995;
      puVar17 = unaff_r7 + 0x11;
      *unaff_r7 = puVar5;
      goto LAB_0c8b7cb8;
    }
  }
  unaff_r7[5] = unaff_r7 + 0x11;
LAB_0c8b828c:
  unaff_r10 = (uint *)0x5bd1e995;
  unaff_r7[7] = unaff_r7[5] + 1;
  unaff_r7[1] = puVar5;
  do {
    pbVar10 = (byte *)unaff_r7[7];
    if ((int)((uint)pbVar10[-1] << 0x1f) < 0) {
      uVar13 = *(uint *)(pbVar10 + 3);
      pbVar10 = *(byte **)(pbVar10 + 7);
    }
    else {
      uVar13 = (uint)(*(byte *)unaff_r7[5] >> 1);
    }
    pbVar25 = pbVar10;
    uVar14 = uVar13;
    uVar9 = uVar13;
    if (3 < uVar13) {
      do {
        pbVar15 = pbVar25 + 4;
        uVar9 = uVar9 * 0x5bd1e995 ^
                (*(int *)pbVar25 * 0x5bd1e995 ^ (uint)(*(int *)pbVar25 * 0x5bd1e995) >> 0x18) *
                0x5bd1e995;
        pbVar25 = pbVar15;
      } while (pbVar10 + (uVar13 - 4 & 0xfffffffc) + 4 != pbVar15);
      pbVar25 = pbVar10 + (uVar13 - 4 & 0xfffffffc) + 4;
      uVar14 = uVar13 & 3;
    }
    if (uVar14 == 2) {
LAB_0c8b8518:
      uVar9 = uVar9 ^ (uint)pbVar25[1] << 8;
LAB_0c8b82f4:
      uVar9 = (*pbVar25 ^ uVar9) * 0x5bd1e995;
    }
    else {
      if (uVar14 == 3) {
        uVar9 = uVar9 ^ (uint)pbVar25[2] << 0x10;
        goto LAB_0c8b8518;
      }
      if (uVar14 == 1) goto LAB_0c8b82f4;
    }
    uVar14 = (uVar9 ^ uVar9 >> 0xd) * 0x5bd1e995;
    puVar5 = (uint *)unaff_r11[1];
    unaff_r4 = (uint *)(uVar14 ^ uVar14 >> 0xf);
    if (puVar5 == (uint *)0x0) {
      unaff_r7[6] = 0;
    }
    else {
      pbVar25 = (byte *)((int)puVar5 + -1);
      unaff_r7[4] = (uint)puVar5 & (uint)pbVar25;
      if (((uint)puVar5 & (uint)pbVar25) == 0) {
        puVar21 = (uint *)((uint)unaff_r4 & (uint)pbVar25);
      }
      else {
        puVar21 = unaff_r4;
        if (puVar5 <= unaff_r4) {
          puVar21 = (uint *)((int)unaff_r4 - (int)puVar5 * ((uint)unaff_r4 / (uint)puVar5));
        }
      }
      piVar19 = *(int **)(*unaff_r11 + (int)puVar21 * 4);
      unaff_r7[6] = (int)puVar21 << 2;
      puVar23 = puVar21;
      if ((piVar19 != (int *)0x0) && (piVar19 = (int *)*piVar19, piVar19 != (int *)0x0)) {
        unaff_r7[2] = pbVar25;
        unaff_r7[3] = pbVar10;
        do {
          puVar17 = (uint *)piVar19[1];
          if (unaff_r4 != puVar17) {
            if (unaff_r7[4] == 0) {
              do {
                if ((puVar21 != (uint *)((uint)puVar17 & unaff_r7[2])) ||
                   (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0)) goto LAB_0c8b838e;
                puVar17 = (uint *)piVar19[1];
              } while (unaff_r4 != puVar17);
            }
            else {
              do {
                if (puVar5 <= puVar17) {
                  puVar17 = (uint *)((int)puVar17 - (int)puVar5 * ((uint)puVar17 / (uint)puVar5));
                }
                if ((puVar21 != puVar17) || (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0))
                goto LAB_0c8b838e;
                puVar17 = (uint *)piVar19[1];
              } while (unaff_r4 != puVar17);
            }
          }
          bVar1 = *(byte *)(piVar19 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if ((piVar19[3] == uVar13) &&
               (iVar6 = FUN_0c130b48(piVar19[4],unaff_r7[3],uVar13), iVar6 == 0)) goto LAB_0c8b841c;
          }
          else if (uVar13 == bVar1 >> 1) {
            if (uVar13 == 0) goto LAB_0c8b841c;
            pcVar12 = (char *)(unaff_r7[3] + -1);
            piVar24 = piVar19 + 2;
            while( true ) {
              piVar24 = (int *)((int)piVar24 + 1);
              pcVar12 = pcVar12 + 1;
              if (*(char *)piVar24 != *pcVar12) break;
              if ((char *)((int)(piVar19 + 2) + ((uint)(bVar1 >> 1) - (int)piVar24)) == (char *)0x0)
              goto LAB_0c8b841c;
            }
          }
          piVar19 = (int *)*piVar19;
        } while (piVar19 != (int *)0x0);
      }
    }
LAB_0c8b838e:
    piVar19 = (int *)FUN_0c689664(0x1c);
    unaff_r5 = (uint *)(piVar19 + 2);
    if (unaff_r5 != (uint *)0x0) {
      param_3 = (uint *)unaff_r7[7];
      puVar17 = (uint *)(uint)*(byte *)((int)param_3 + -1);
      if ((int)puVar17 << 0x1f < 0) {
        puVar23 = *(uint **)((int)param_3 + 3);
        uVar7 = *(undefined4 *)((int)param_3 + 7);
        if (puVar23 < (uint *)0xb) {
          *(char *)(piVar19 + 2) = (char)((int)puVar23 << 1);
          iVar6 = (int)piVar19 + 9;
        }
        else {
          cVar26 = (uint *)0xffffffee < puVar23;
          unaff_r7[3] = uVar7;
          if ((uint *)0xffffffef < puVar23) goto LAB_0c8ba4d6;
          unaff_r7[4] = (uint)(puVar23 + 4) & 0xfffffff0;
          iVar6 = FUN_0c689664((uint)(puVar23 + 4) & 0xfffffff0);
          uVar13 = unaff_r7[4];
          piVar19[4] = iVar6;
          piVar19[2] = uVar13 | 1;
          uVar7 = unaff_r7[3];
          piVar19[3] = (int)puVar23;
        }
        func_0x0c4c7d80(iVar6,uVar7,(byte *)((int)puVar23 + 1));
      }
      else {
        iVar6 = *(int *)((int)param_3 + 3);
        iVar16 = *(int *)((int)param_3 + 7);
        *unaff_r5 = *(uint *)((int)param_3 + -1);
        piVar19[3] = iVar6;
        piVar19[4] = iVar16;
      }
      iVar6 = *(int *)(unaff_r7[7] + 0xf);
      piVar19[5] = *(int *)(unaff_r7[7] + 0xb);
      piVar19[6] = iVar6;
    }
    fVar27 = (float)unaff_r11[4];
    fVar29 = (float)(unaff_r11[3] + 1);
    fVar28 = (float)puVar5 * fVar27;
    param_3 = (uint *)0x0;
    piVar19[1] = (int)unaff_r4;
    *piVar19 = 0;
    puVar21 = puVar23;
    if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) {
      if (puVar5 == (uint *)0x0) {
        puVar17 = (uint *)0x1;
        goto LAB_0c8b8548;
      }
      iVar6 = *unaff_r11;
      iVar16 = unaff_r7[6];
LAB_0c8b8400:
      piVar24 = *(int **)(iVar6 + iVar16);
      if (piVar24 == (int *)0x0) goto LAB_0c8b8664;
LAB_0c8b8408:
      *piVar19 = *piVar24;
      *piVar24 = (int)piVar19;
    }
    else {
      puVar17 = (uint *)((int)puVar5 * 2);
      if (puVar5 < (uint *)0x3) {
        puVar17 = (uint *)((int)puVar17 + 1);
      }
      else if (((uint)((int)puVar5 + -1) & (uint)puVar5) != 0) {
        puVar17 = (uint *)((int)puVar17 + 1);
      }
LAB_0c8b8548:
      fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
      unaff_r5 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
      if (unaff_r5 < puVar17) {
        unaff_r5 = puVar17;
      }
      if (unaff_r5 == (uint *)0x1) {
        puVar5 = (uint *)unaff_r11[1];
        if ((uint *)0x1 < puVar5) {
          unaff_r5 = (uint *)0x2;
          puVar17 = (uint *)0x1;
          goto LAB_0c8b89b4;
        }
        puVar20 = (undefined4 *)FUN_0c689664(8);
        iVar6 = *unaff_r11;
        *unaff_r11 = (int)puVar20;
        if (iVar6 != 0) {
          unaff_r5 = (uint *)0x2;
          goto LAB_0c8b8592;
        }
        unaff_r5 = (uint *)0x2;
        *puVar20 = 0;
        unaff_r11[1] = 2;
LAB_0c8b85ae:
        iVar6 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar6) = 0;
          iVar6 = iVar6 + 4;
        } while (iVar6 != (int)unaff_r5 * 4);
        piVar24 = (int *)unaff_r11[2];
        if (piVar24 != (int *)0x0) {
          pbVar10 = (byte *)((int)unaff_r5 + -1);
          puVar17 = (uint *)piVar24[1];
          if (((uint)pbVar10 & (uint)unaff_r5) != 0) {
            if (unaff_r5 <= puVar17) {
              puVar17 = (uint *)((int)puVar17 - (int)unaff_r5 * ((uint)puVar17 / (uint)unaff_r5));
            }
            *(undefined4 *)(*unaff_r11 + (int)puVar17 * 4) = 0x2013d2e8;
            piVar22 = (int *)*piVar24;
joined_r0x0c8b85ec:
            if (piVar22 != (int *)0x0) {
              do {
                piVar8 = piVar22;
                puVar5 = (uint *)piVar8[1];
                if (unaff_r5 <= puVar5) {
                  puVar5 = (uint *)((int)puVar5 - (int)unaff_r5 * ((uint)puVar5 / (uint)unaff_r5));
                }
                if (puVar5 != puVar17) {
                  if (*(int *)(*unaff_r11 + (int)puVar5 * 4) != 0) goto code_r0x0c8b85fe;
                  *(int **)(*unaff_r11 + (int)puVar5 * 4) = piVar24;
                }
                piVar22 = (int *)*piVar8;
                piVar24 = piVar8;
                puVar17 = puVar5;
                if ((int *)*piVar8 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8b863a;
          }
LAB_0c8b8e9a:
          *(undefined4 *)(*unaff_r11 + ((uint)puVar17 & (uint)pbVar10) * 4) = 0x2013d2e8;
          uVar13 = (uint)puVar17 & (uint)pbVar10;
          piVar22 = (int *)*piVar24;
          while (piVar8 = piVar22, piVar8 != (int *)0x0) {
            uVar14 = piVar8[1] & (uint)pbVar10;
            if (uVar14 != uVar13) {
              if (*(int *)(*unaff_r11 + uVar14 * 4) == 0) {
                *(int **)(*unaff_r11 + uVar14 * 4) = piVar24;
              }
              else {
                *piVar24 = *piVar8;
                *piVar8 = **(int **)(*unaff_r11 + uVar14 * 4);
                **(undefined4 **)(*unaff_r11 + uVar14 * 4) = piVar8;
                piVar8 = piVar24;
                uVar14 = uVar13;
              }
            }
            uVar13 = uVar14;
            piVar24 = piVar8;
            piVar22 = (int *)*piVar8;
          }
        }
LAB_0c8b863a:
        puVar5 = (uint *)unaff_r11[1];
        puVar21 = puVar23;
      }
      else {
        puVar17 = (uint *)((int)unaff_r5 + -1);
        if (((uint)puVar17 & (uint)unaff_r5) != 0) {
          unaff_r5 = (uint *)FUN_0c14b6ec(unaff_r5);
        }
        puVar5 = (uint *)unaff_r11[1];
        if (puVar5 < unaff_r5) {
          cVar26 = (uint *)0x3fffffff < unaff_r5;
          if ((bool)cVar26) goto LAB_0c8ba4d6;
          puVar20 = (undefined4 *)FUN_0c689664((int)unaff_r5 << 2);
          iVar6 = *unaff_r11;
          *unaff_r11 = (int)puVar20;
          if (iVar6 != 0) {
LAB_0c8b8592:
            FUN_0c688864(iVar6,unaff_r11[1] << 2);
            puVar20 = (undefined4 *)*unaff_r11;
          }
          pbVar10 = (byte *)0x0;
          unaff_r11[1] = (int)unaff_r5;
          *puVar20 = 0;
          if (unaff_r5 != (uint *)0x1) goto LAB_0c8b85ae;
          piVar24 = (int *)unaff_r11[2];
          if (piVar24 != (int *)0x0) {
            puVar17 = (uint *)piVar24[1];
            goto LAB_0c8b8e9a;
          }
          goto LAB_0c8b863a;
        }
LAB_0c8b89b4:
        if (unaff_r5 < puVar5) {
          fVar27 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
          puVar23 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
          if ((puVar5 < (uint *)0x3) ||
             (puVar17 = (uint *)((int)puVar5 + -1), ((uint)puVar17 & (uint)puVar5) != 0)) {
            puVar21 = (uint *)FUN_0c14b6ec();
            if (unaff_r5 < puVar21) {
LAB_0c8b8ad2:
              puVar23 = puVar21;
              if (puVar5 <= puVar21) goto LAB_0c8b863a;
            }
            else {
LAB_0c8b90e6:
              puVar23 = unaff_r5;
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
                iVar16 = (int)unaff_r4 << 2;
                puVar5 = (uint *)0x0;
                unaff_r7[6] = iVar16;
                goto LAB_0c8b8400;
              }
            }
LAB_0c8b89fe:
            cVar26 = (uint *)0x3fffffff < puVar23;
            if ((bool)cVar26) goto LAB_0c8ba4d6;
          }
          else {
            if ((uint *)0x1 < puVar23) {
              puVar17 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar23 + -1)));
              puVar21 = (uint *)(1 << ((uint)puVar17 & 0xff));
              puVar23 = unaff_r5;
              if (unaff_r5 < puVar21) goto LAB_0c8b8ad2;
              goto LAB_0c8b89fe;
            }
            if (puVar23 <= unaff_r5) goto LAB_0c8b90e6;
            puVar23 = (uint *)0x1;
          }
          puVar20 = (undefined4 *)FUN_0c689664((int)puVar23 * 4);
          iVar6 = *unaff_r11;
          *unaff_r11 = (int)puVar20;
          if (iVar6 == 0) {
            unaff_r11[1] = (int)puVar23;
          }
          else {
            FUN_0c688864(iVar6,unaff_r11[1] << 2);
            puVar20 = (undefined4 *)*unaff_r11;
            unaff_r11[1] = (int)puVar23;
          }
          pbVar10 = (byte *)0x0;
          *puVar20 = 0;
          if (puVar23 == (uint *)0x1) {
            piVar24 = (int *)unaff_r11[2];
            if (piVar24 != (int *)0x0) {
              puVar17 = (uint *)piVar24[1];
LAB_0c8ba20a:
              *(undefined4 *)(*unaff_r11 + ((uint)puVar17 & (uint)pbVar10) * 4) = 0x2013d2e8;
              uVar13 = (uint)puVar17 & (uint)pbVar10;
              piVar22 = (int *)*piVar24;
              while (piVar8 = piVar22, piVar8 != (int *)0x0) {
                uVar14 = piVar8[1] & (uint)pbVar10;
                if (uVar14 != uVar13) {
                  if (*(int *)(*unaff_r11 + uVar14 * 4) == 0) {
                    *(int **)(*unaff_r11 + uVar14 * 4) = piVar24;
                  }
                  else {
                    *piVar24 = *piVar8;
                    *piVar8 = **(undefined4 **)(*unaff_r11 + uVar14 * 4);
                    **(int **)(*unaff_r11 + uVar14 * 4) = (int)piVar8;
                    piVar8 = piVar24;
                    uVar14 = uVar13;
                  }
                }
                uVar13 = uVar14;
                piVar24 = piVar8;
                piVar22 = (int *)*piVar8;
              }
            }
          }
          else {
            iVar6 = 4;
            do {
              *(undefined4 *)(*unaff_r11 + iVar6) = 0;
              iVar6 = iVar6 + 4;
            } while ((int)puVar23 * 4 != iVar6);
            piVar24 = (int *)unaff_r11[2];
            if (piVar24 != (int *)0x0) {
              pbVar10 = (byte *)((int)puVar23 + -1);
              puVar17 = (uint *)piVar24[1];
              if (((uint)pbVar10 & (uint)puVar23) == 0) goto LAB_0c8ba20a;
              if (puVar23 <= puVar17) {
                puVar17 = (uint *)((int)puVar17 - (int)puVar23 * ((uint)puVar17 / (uint)puVar23));
              }
              *(undefined4 *)(*unaff_r11 + (int)puVar17 * 4) = 0x2013d2e8;
LAB_0c8b8a7a:
              puVar5 = puVar17;
              piVar22 = piVar24;
              piVar24 = (int *)*piVar22;
              if (piVar24 != (int *)0x0) {
                while( true ) {
                  puVar17 = (uint *)piVar24[1];
                  if (puVar23 <= puVar17) {
                    puVar17 = (uint *)((int)puVar17 - (int)puVar23 * ((uint)puVar17 / (uint)puVar23)
                                      );
                  }
                  if (puVar17 == puVar5) goto LAB_0c8b8a7a;
                  if (*(int *)(*unaff_r11 + (int)puVar17 * 4) == 0) break;
                  *piVar22 = *piVar24;
                  *piVar24 = **(int **)(*unaff_r11 + (int)puVar17 * 4);
                  **(undefined4 **)(*unaff_r11 + (int)puVar17 * 4) = piVar24;
                  piVar24 = (int *)*piVar22;
                  if (piVar24 == (int *)0x0) goto LAB_0c8b863a;
                }
                *(int **)(*unaff_r11 + (int)puVar17 * 4) = piVar22;
                goto LAB_0c8b8a7a;
              }
            }
          }
          goto LAB_0c8b863a;
        }
      }
      iVar6 = *unaff_r11;
      if (((uint)((int)puVar5 + -1) & (uint)puVar5) == 0) {
        unaff_r4 = (uint *)((uint)unaff_r4 & (uint)((int)puVar5 + -1));
LAB_0c8b896e:
        iVar16 = (int)unaff_r4 << 2;
        unaff_r7[6] = iVar16;
        goto LAB_0c8b8400;
      }
      if (unaff_r4 < puVar5) goto LAB_0c8b896e;
      iVar16 = ((int)unaff_r4 - (int)puVar5 * ((uint)unaff_r4 / (uint)puVar5)) * 4;
      unaff_r7[6] = iVar16;
      piVar24 = *(int **)(iVar6 + iVar16);
      if (piVar24 != (int *)0x0) goto LAB_0c8b8408;
LAB_0c8b8664:
      *piVar19 = unaff_r11[2];
      iVar16 = unaff_r7[6];
      unaff_r11[2] = (int)piVar19;
      *(undefined4 *)(iVar6 + iVar16) = 0x2013d2e8;
      if (*piVar19 != 0) {
        puVar23 = *(uint **)(*piVar19 + 4);
        if (((uint)puVar5 & (uint)((int)puVar5 + -1)) == 0) {
          puVar23 = (uint *)((uint)puVar23 & (uint)((int)puVar5 + -1));
        }
        else if (puVar5 <= puVar23) {
          puVar23 = (uint *)((int)puVar23 - (int)puVar5 * ((uint)puVar23 / (uint)puVar5));
        }
        *(int **)(*unaff_r11 + (int)puVar23 * 4) = piVar19;
      }
    }
    unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c8b841c:
    iVar6 = unaff_r7[5];
    unaff_r7[5] = (undefined4 *)(iVar6 + 0x14);
    unaff_r7[7] = unaff_r7[7] + 0x14;
    puVar23 = puVar21;
  } while ((undefined4 *)(iVar6 + 0x14) != unaff_r7 + 0x1b);
  puVar5 = (uint *)unaff_r7[1];
LAB_0c8b8434:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x16) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x18],unaff_r7[0x16] & 0xfffffffe);
  }
  param_3 = (uint *)((uint)*(byte *)(unaff_r7 + 0x11) << 0x1f);
  if ((int)param_3 < 0) {
    FUN_0c688864(unaff_r7[0x13],unaff_r7[0x11] & 0xfffffffe);
    puVar17 = (uint *)(uRam2013d2d4 << 0x1f);
    if (-1 < (int)puVar17) goto LAB_0c8b8452;
LAB_0c8b9ed0:
    puVar23 = puRam2013d2dc;
    puVar21 = puRam2013d2d8;
    unaff_r4 = (uint *)0x2013d2d4;
    if (puRam2013d2d8 < (uint *)0xb) {
      *(char *)(unaff_r7 + 0x29) = (char)((int)puRam2013d2d8 << 1);
      iVar6 = (int)unaff_r7 + 0xa5;
    }
    else {
      cVar26 = (uint *)0xffffffee < puRam2013d2d8;
      unaff_r5 = puRam2013d2d8;
      if ((uint *)0xffffffef < puRam2013d2d8) goto LAB_0c8ba4d6;
      puVar17 = puRam2013d2d8 + 4;
      iVar6 = FUN_0c689664((uint)puVar17 & 0xfffffff0);
      unaff_r7[0x29] = (uint)puVar17 & 0xfffffff0 | 1;
      unaff_r7[0x2a] = puVar21;
      unaff_r7[0x2b] = iVar6;
    }
    func_0x0c4c7d80(iVar6,puVar23,(byte *)((int)puVar21 + 1));
  }
  else {
    puVar17 = (uint *)(uRam2013d2d4 << 0x1f);
    if ((int)puVar17 < 0) goto LAB_0c8b9ed0;
LAB_0c8b8452:
    puVar21 = puRam2013d2dc;
    puVar17 = puRam2013d2d8;
    *puVar5 = uRam2013d2d4;
    puVar5[1] = (uint)puVar17;
    puVar5[2] = (uint)puVar21;
  }
  unaff_r4 = (uint *)0x2013d2d4;
  param_3 = (uint *)FUN_0c8cb898();
  FUN_0c8b5370(puVar5,0x2013d308);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
  }
  puVar11 = puRam2013d2dc;
  puVar21 = puRam2013d2d8;
  puVar17 = (uint *)(uRam2013d2d4 & 0xff);
  if ((int)puVar17 << 0x1f < 0) {
    if (puRam2013d2d8 < (uint *)0xb) {
      *(char *)(unaff_r7 + 0x29) = (char)((int)puRam2013d2d8 << 1);
      iVar6 = (int)unaff_r7 + 0xa5;
    }
    else {
      cVar26 = (uint *)0xffffffee < puRam2013d2d8;
      unaff_r5 = puRam2013d2d8;
      puVar23 = puRam2013d2dc;
      if ((uint *)0xffffffef < puRam2013d2d8) goto LAB_0c8ba4d6;
      puVar23 = puRam2013d2d8 + 4;
      iVar6 = FUN_0c689664((uint)puVar23 & 0xfffffff0);
      unaff_r7[0x29] = (uint)puVar23 & 0xfffffff0 | 1;
      unaff_r7[0x2a] = puVar21;
      unaff_r7[0x2b] = iVar6;
    }
    func_0x0c4c7d80(iVar6,puVar11,(byte *)((int)puVar21 + 1));
  }
  else {
    *puVar5 = uRam2013d2d4;
    puVar5[1] = (uint)puVar21;
    puVar5[2] = (uint)puVar11;
    puVar11 = puVar23;
  }
  uVar7 = FUN_0c8cb898();
  FUN_0c8b5f34(puVar5,0x2013d2f4,uVar7);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
  }
  puVar18 = puRam2013d2dc;
  puVar21 = puRam2013d2d8;
  puVar17 = (uint *)(uRam2013d2d4 & 0xff);
  param_3 = (uint *)((int)puVar17 << 0x1f);
  if ((int)param_3 < 0) {
    if (puRam2013d2d8 < (uint *)0xb) {
      *(char *)(unaff_r7 + 0x29) = (char)((int)puRam2013d2d8 << 1);
      iVar6 = (int)unaff_r7 + 0xa5;
    }
    else {
      cVar26 = (uint *)0xffffffee < puRam2013d2d8;
      unaff_r5 = puRam2013d2d8;
      puVar23 = puVar11;
      if ((uint *)0xffffffef < puRam2013d2d8) {
LAB_0c8ba4d6:
        uVar30 = heapcheck();
        iStack_18 = iRam0000001f;
        piVar19 = piRam0000001b;
        uVar13 = uRam00000017;
        iVar6 = iRam00000013;
        piVar24 = (int *)uVar30;
        if (cVar26 == '\0') {
          uRam00000023._3_1_ = (undefined1)((uint6)uVar30 >> 0x20);
          uRam00000027 = (undefined1)((uint6)uVar30 >> 0x28);
        }
        else {
          if (unaff_r5 == (uint *)0x0) {
LAB_0c8ba4b2:
            puVar5 = (uint *)((int)puVar5 - (int)unaff_r5 * ((uint)puVar5 / (uint)unaff_r5));
LAB_0c8b9aa8:
            *(undefined4 *)(*unaff_r11 + (int)puVar5 * 4) = 0x2013d2e8;
            piVar19 = (int *)*piVar24;
            while (piVar22 = piVar19, piVar22 != (int *)0x0) {
              puVar21 = (uint *)piVar22[1];
              if (unaff_r5 <= puVar21) {
                puVar21 = (uint *)((int)puVar21 - (int)unaff_r5 * ((uint)puVar21 / (uint)unaff_r5));
              }
              if (puVar21 != puVar5) {
                if (*(int *)(*unaff_r11 + (int)puVar21 * 4) == 0) {
                  *(int **)(*unaff_r11 + (int)puVar21 * 4) = piVar24;
                }
                else {
                  *piVar24 = *piVar22;
                  *piVar22 = **(int **)(*unaff_r11 + (int)puVar21 * 4);
                  **(undefined4 **)(*unaff_r11 + (int)puVar21 * 4) = piVar22;
                  piVar22 = piVar24;
                  puVar21 = puVar5;
                }
              }
              piVar24 = piVar22;
              puVar5 = puVar21;
              piVar19 = (int *)*piVar22;
            }
LAB_0c8b7f5c:
            puVar5 = (uint *)unaff_r11[1];
LAB_0c8b7f60:
            pbVar10 = (byte *)((int)puVar5 + -1);
            puVar21 = (uint *)param_3[1];
            iVar6 = *unaff_r11;
            uVar13 = (uint)puVar5 & (uint)pbVar10;
LAB_0c8b7f6e:
            if (uVar13 == 0) goto LAB_0c8b9588;
            if (puVar5 <= puVar21) {
              puVar21 = (uint *)((int)puVar21 - (int)puVar5 * ((uint)puVar21 / (uint)puVar5));
            }
            puVar11 = *(uint **)(iVar6 + (int)puVar21 * 4);
            if (puVar11 != (uint *)0x0) goto LAB_0c8b7f8c;
LAB_0c8b959a:
            *param_3 = unaff_r11[2];
            unaff_r11[2] = (int)param_3;
            *(undefined4 *)(*unaff_r11 + (int)puVar21 * 4) = 0x2013d2e8;
            if (*param_3 != 0) {
              puVar21 = *(uint **)(*param_3 + 4);
              if (uVar13 == 0) {
                puVar21 = (uint *)((uint)puVar21 & (uint)pbVar10);
              }
              else if (puVar5 <= puVar21) {
                puVar21 = (uint *)((int)puVar21 - (int)puVar5 * ((uint)puVar21 / (uint)puVar5));
              }
              *(uint **)(*unaff_r11 + (int)puVar21 * 4) = param_3;
            }
LAB_0c8b7f92:
            puVar17 = puVar17 + 5;
            unaff_r11[3] = unaff_r11[3] + 1;
            param_3 = unaff_r10;
joined_r0x0c8b7fa2:
            if (param_3 == (uint *)0x0) {
              unaff_r7[5] = puVar17;
              puVar5 = (uint *)*unaff_r7;
              unaff_r10 = param_3;
              if (puVar17 != unaff_r7 + 0x1b) goto LAB_0c8b828c;
              goto LAB_0c8b8434;
            }
            if (puVar17 != unaff_r7 + 0x1b) {
LAB_0c8b7cb8:
              puVar11 = param_3 + 2;
              unaff_r7[7] = puVar17;
              FUN_0c15daf8(puVar11,puVar17);
              puVar17 = (uint *)unaff_r7[7];
              param_3[5] = puVar17[3];
              *(byte *)(param_3 + 6) = (byte)puVar17[4];
              unaff_r10 = (uint *)*param_3;
              if ((int)((uint)(byte)*puVar11 << 0x1f) < 0) {
                uVar13 = param_3[3];
                unaff_r5 = (uint *)param_3[4];
              }
              else {
                uVar13 = (uint)(byte)((byte)*puVar11 >> 1);
                unaff_r5 = (uint *)((int)param_3 + 9);
              }
              uVar14 = uVar13;
              if (3 < uVar13) {
                puVar5 = (uint *)((uVar13 - 4 & 0xfffffffc) + 4 + (int)unaff_r5);
                uVar9 = uVar13;
                do {
                  puVar21 = unaff_r5 + 1;
                  uVar9 = (int)puVar23 * uVar9 ^
                          (int)puVar23 *
                          ((int)puVar23 * *unaff_r5 ^ (int)puVar23 * *unaff_r5 >> 0x18);
                  unaff_r5 = puVar21;
                } while (puVar21 != puVar5);
                uVar14 = uVar13 & 3;
                uVar13 = uVar9;
                unaff_r5 = puVar5;
              }
              if (uVar14 == 2) {
LAB_0c8b950a:
                uVar13 = uVar13 ^ (uint)*(byte *)((int)unaff_r5 + 1) << 8;
LAB_0c8b7d2e:
                uVar13 = (int)puVar23 * (uVar13 ^ (byte)*unaff_r5);
              }
              else {
                if (uVar14 == 3) {
                  uVar13 = uVar13 ^ (uint)*(byte *)((int)unaff_r5 + 2) << 0x10;
                  goto LAB_0c8b950a;
                }
                if (uVar14 == 1) goto LAB_0c8b7d2e;
              }
              uVar13 = (int)puVar23 * (uVar13 ^ uVar13 >> 0xd);
              puVar21 = (uint *)(uVar13 ^ uVar13 >> 0xf);
              param_3[1] = (uint)puVar21;
              puVar5 = (uint *)unaff_r11[1];
              if (puVar5 != (uint *)0x0) {
                pbVar10 = (byte *)((int)puVar5 + -1);
                uVar13 = (uint)puVar5 & (uint)pbVar10;
                unaff_r7[6] = pbVar10;
                if (uVar13 == 0) {
                  unaff_r7[7] = (uint *)((uint)pbVar10 & (uint)puVar21);
                  puVar18 = (uint *)((uint)pbVar10 & (uint)puVar21);
LAB_0c8b7d60:
                  iVar6 = *unaff_r11;
                  puVar20 = *(undefined4 **)(iVar6 + (int)puVar18 * 4);
                }
                else {
                  if (puVar21 < puVar5) {
                    unaff_r7[7] = puVar21;
                    puVar18 = puVar21;
                    goto LAB_0c8b7d60;
                  }
                  iVar16 = (int)puVar21 - (int)puVar5 * ((uint)puVar21 / (uint)puVar5);
                  iVar6 = *unaff_r11;
                  unaff_r7[7] = iVar16;
                  puVar20 = *(undefined4 **)(iVar6 + iVar16 * 4);
                }
                if ((puVar20 != (undefined4 *)0x0) &&
                   (unaff_r5 = (uint *)*puVar20, unaff_r5 != (uint *)0x0)) {
                  unaff_r7[3] = pbVar10;
                  unaff_r7[4] = puVar17;
                  unaff_r7[5] = unaff_r10;
                  unaff_r7[2] = param_3;
                  puVar17 = (uint *)unaff_r7[7];
                  unaff_r7[1] = iVar6;
                  unaff_r7[7] = uVar13;
                  do {
                    puVar18 = (uint *)unaff_r5[1];
                    if (puVar21 != puVar18) {
                      if (unaff_r7[7] == 0) {
                        do {
                          if ((puVar17 != (uint *)((uint)puVar18 & unaff_r7[6])) ||
                             (unaff_r5 = (uint *)*unaff_r5, unaff_r5 == (uint *)0x0))
                          goto LAB_0c8b7de8;
                          puVar18 = (uint *)unaff_r5[1];
                        } while (puVar21 != puVar18);
                      }
                      else {
                        do {
                          if (puVar5 <= puVar18) {
                            puVar18 = (uint *)((int)puVar18 -
                                              (int)puVar5 * ((uint)puVar18 / (uint)puVar5));
                          }
                          if ((puVar17 != puVar18) ||
                             (unaff_r5 = (uint *)*unaff_r5, unaff_r5 == (uint *)0x0))
                          goto LAB_0c8b7de8;
                          puVar18 = (uint *)unaff_r5[1];
                        } while (puVar21 != puVar18);
                      }
                    }
                    bVar1 = (byte)unaff_r5[2];
                    if ((bVar1 & 1) == 0) {
                      uVar13 = (uint)(bVar1 >> 1);
                      if ((int)((uint)(byte)*puVar11 << 0x1f) < 0) goto LAB_0c8b9192;
                      if (uVar13 != (byte)((byte)*puVar11 >> 1)) goto LAB_0c8b7de2;
                      pbVar10 = (byte *)((int)param_3 + 9);
LAB_0c8b91d6:
                      if (uVar13 == 0) goto LAB_0c8b91f8;
                      pbVar10 = pbVar10 + -1;
                      puVar18 = unaff_r5 + 2;
                      while( true ) {
                        puVar18 = (uint *)((int)puVar18 + 1);
                        pbVar10 = pbVar10 + 1;
                        if (*(byte *)puVar18 != *pbVar10) break;
                        if ((byte *)((int)unaff_r5 + (uVar13 - (int)puVar18) + 8) == (byte *)0x0)
                        goto LAB_0c8b91f8;
                      }
                    }
                    else {
                      uVar13 = unaff_r5[3];
                      if ((int)((uint)(byte)*puVar11 << 0x1f) < 0) {
LAB_0c8b9192:
                        if (param_3[3] == uVar13) {
                          pbVar10 = (byte *)param_3[4];
                          if ((bVar1 & 1) == 0) goto LAB_0c8b91d6;
                          uVar13 = unaff_r5[4];
                          goto LAB_0c8b7dd8;
                        }
                      }
                      else if (uVar13 == (byte)((byte)*puVar11 >> 1)) {
                        uVar13 = unaff_r5[4];
                        pbVar10 = (byte *)((int)param_3 + 9);
LAB_0c8b7dd8:
                        iVar6 = FUN_0c130b48(uVar13,pbVar10);
                        if (iVar6 == 0) goto LAB_0c8b91f8;
                      }
                    }
LAB_0c8b7de2:
                    unaff_r5 = (uint *)*unaff_r5;
                    if (unaff_r5 == (uint *)0x0) {
LAB_0c8b7de8:
                      puVar17 = (uint *)unaff_r7[4];
                      unaff_r10 = (uint *)unaff_r7[5];
                      param_3 = (uint *)unaff_r7[2];
                      pbVar10 = (byte *)unaff_r7[3];
                      fVar27 = (float)unaff_r11[4];
                      fVar28 = (float)(unaff_r11[3] + 1);
                      fVar29 = (float)puVar5 * fVar27;
                      uVar13 = unaff_r7[7];
                      iVar6 = unaff_r7[1];
                      if (fVar28 != fVar29 && fVar28 < fVar29 == (NAN(fVar28) || NAN(fVar29)))
                      goto LAB_0c8b7e20;
                      goto LAB_0c8b7f6e;
                    }
                  } while( true );
                }
                fVar27 = (float)unaff_r11[4];
                fVar28 = (float)(unaff_r11[3] + 1);
                if ((int)((uint)((float)puVar5 * fVar27 < fVar28) << 0x1f) < 0) goto LAB_0c8b7e20;
                goto LAB_0c8b7f6e;
              }
              fVar27 = (float)unaff_r11[4];
              fVar28 = (float)(unaff_r11[3] + 1);
              if (-1 < (int)((uint)(fVar27 * unaff_s16 < fVar28) << 0x1f)) {
                puVar21 = (uint *)0x1;
                goto LAB_0c8b94be;
              }
              unaff_r4 = (uint *)0x0;
              goto LAB_0c8b991a;
            }
            bVar1 = (byte)param_3[2];
            puVar5 = (uint *)*unaff_r7;
            puVar17 = (uint *)*param_3;
            while( true ) {
              puVar21 = puVar17;
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                FUN_0c688864(param_3[4],param_3[2] & 0xfffffffe);
                FUN_0c688864(param_3,0x1c);
              }
              else {
                FUN_0c688864(param_3,0x1c);
              }
              unaff_r10 = param_3;
              if (puVar21 == (uint *)0x0) break;
              bVar1 = (byte)puVar21[2];
              puVar17 = (uint *)*puVar21;
              param_3 = puVar21;
            }
            goto LAB_0c8b8434;
          }
          unaff_r4 = (uint *)0x1;
        }
        uStack_14 = uRam00000023;
        uRam00000023 = 0x3f800000;
        iRam00000013 = 0;
        iRam0000001f = 0;
        uRam00000017 = 0;
        piStack_1c = piRam0000001b;
        piRam0000001b = (int *)0x0;
        if (iStack_18 != 0) {
          uVar14 = piVar19[1];
          if ((uVar13 & uVar13 - 1) == 0) {
            uVar14 = uVar14 & uVar13 - 1;
          }
          else if (uVar13 <= uVar14) {
            uVar14 = uVar14 - uVar13 * (uVar14 / uVar13);
          }
          *(int ***)(iVar6 + uVar14 * 4) = &piStack_1c;
          if (iRam0000001f != 0) {
            uVar14 = *(uint *)((int)piRam0000001b + 4);
            if ((uRam00000017 & uRam00000017 - 1) == 0) {
              uVar14 = uVar14 & uRam00000017 - 1;
            }
            else if (uRam00000017 <= uVar14) {
              uVar14 = uVar14 - uRam00000017 * (uVar14 / uRam00000017);
            }
            *(undefined4 *)(iRam00000013 + uVar14 * 4) = 0x1b;
          }
        }
        puStack_10 = unaff_r4;
        puStack_c = unaff_r5;
        if (piVar19 == (int *)0x0) goto LAB_0c8ba58c;
        piVar24 = (int *)*piVar19;
        if ((int)((uint)*(byte *)(piVar19 + 5) << 0x1f) < 0) goto LAB_0c8ba574;
        goto LAB_0c8ba55c;
      }
      puVar23 = puRam2013d2d8 + 4;
      iVar6 = FUN_0c689664((uint)puVar23 & 0xfffffff0);
      unaff_r7[0x29] = (uint)puVar23 & 0xfffffff0 | 1;
      unaff_r7[0x2a] = puVar21;
      unaff_r7[0x2b] = iVar6;
    }
    func_0x0c4c7d80(iVar6,puVar18,(byte *)((int)puVar21 + 1));
  }
  else {
    *puVar5 = uRam2013d2d4;
    puVar5[1] = (uint)puVar21;
    puVar5[2] = (uint)puVar18;
  }
  uVar7 = FUN_0c8cb8ac();
  FUN_0c8b6af8(puVar5,0x2013d2e0,uVar7);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
    return;
  }
  return;
}


