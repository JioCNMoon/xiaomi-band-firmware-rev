// FUN_0c8b8054 @ 0xc8b8054  (thumb)

/* WARNING: Instruction at (ram,0x0c8ba508) overlaps instruction at (ram,0x0c8ba506)
    */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c8b8054(undefined4 param_1,uint *param_2,uint *param_3,int *param_4)

{
  byte bVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined1 uVar4;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  uint uVar10;
  char *pcVar11;
  uint *puVar12;
  uint uVar13;
  uint uVar14;
  byte *pbVar15;
  uint *puVar16;
  int *piVar17;
  int iVar18;
  undefined4 *puVar19;
  uint *puVar20;
  undefined4 *puVar21;
  uint *unaff_r4;
  uint *puVar22;
  int *piVar23;
  uint *unaff_r5;
  undefined4 *unaff_r7;
  uint *unaff_r8;
  uint *unaff_r9;
  uint *unaff_r10;
  int *unaff_r11;
  byte *pbVar24;
  int *piVar25;
  byte *pbVar26;
  uint *puVar27;
  bool bVar28;
  char cVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float unaff_s16;
  undefined6 uVar33;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  uint *puStack_10;
  uint *puStack_c;
  
  do {
    if (unaff_r5 != param_3) {
      if (unaff_r4 <= param_3) {
        param_3 = (uint *)((int)param_3 - (int)unaff_r4 * ((uint)param_3 / (uint)unaff_r4));
      }
      if (param_2 == param_3) goto LAB_0c8b804e;
LAB_0c8b807c:
      puVar6 = (uint *)FUN_0c689664(0x24);
      puVar12 = puVar6 + 2;
      if (puVar12 != (uint *)0x0) {
        uVar13 = unaff_r8[-5];
        puVar6[2] = unaff_r8[-7];
        puVar6[4] = uVar13;
        uVar13 = unaff_r8[-4];
        puVar6[3] = unaff_r8[-6];
        if ((int)((uint)(byte)uVar13 << 0x1f) < 0) {
          param_3 = (uint *)unaff_r8[-3];
          unaff_r7[7] = unaff_r8[-2];
          if (param_3 < (uint *)0xb) {
            *(byte *)(puVar6 + 5) = (byte)((int)param_3 << 1);
            pbVar24 = (byte *)((int)puVar6 + 0x15);
          }
          else {
            cVar29 = (uint *)0xffffffee < param_3;
            unaff_r7[4] = puVar12;
            if ((uint *)0xffffffef < param_3) goto LAB_0c8ba4d6;
            unaff_r7[5] = param_3;
            unaff_r7[6] = (uint)(param_3 + 4) & 0xfffffff0;
            pbVar24 = (byte *)FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
            uVar13 = unaff_r7[6];
            puVar12 = (uint *)unaff_r7[4];
            param_3 = (uint *)unaff_r7[5];
            puVar12[4] = (uint)param_3;
            puVar12[5] = (uint)pbVar24;
            puVar12[3] = uVar13 | 1;
          }
          unaff_r7[6] = puVar12;
          func_0x0c4c7d80(pbVar24,unaff_r7[7],(byte *)((int)param_3 + 1));
          puVar12 = (uint *)unaff_r7[6];
        }
        else {
          uVar13 = unaff_r8[-3];
          uVar14 = unaff_r8[-2];
          puVar6[5] = unaff_r8[-4];
          puVar6[6] = uVar13;
          puVar6[7] = uVar14;
        }
        param_3 = (uint *)(uint)(byte)unaff_r8[-1];
        *(byte *)(puVar12 + 6) = (byte)unaff_r8[-1];
      }
      fVar30 = (float)unaff_r11[4];
      fVar32 = (float)(unaff_r11[3] + 1);
      fVar31 = (float)unaff_r4 * fVar30;
      puVar6[1] = (uint)unaff_r5;
      *puVar6 = 0;
      if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31))) {
        if (unaff_r4 == (uint *)0x0) {
          puVar12 = (uint *)0x1;
          goto LAB_0c8b86be;
        }
        iVar7 = *unaff_r11;
LAB_0c8b80f4:
        puVar19 = *(undefined4 **)(iVar7 + (int)unaff_r9);
      }
      else {
        puVar12 = (uint *)((int)unaff_r4 * 2);
        if (unaff_r4 < (uint *)0x3) {
          puVar12 = (uint *)((int)puVar12 + 1);
        }
        else if (((uint)((int)unaff_r4 + -1) & (uint)unaff_r4) != 0) {
          puVar12 = (uint *)((int)puVar12 + 1);
        }
LAB_0c8b86be:
        fVar30 = (float)FPRoundInt(fVar32 / fVar30,0x20,1,0);
        unaff_r9 = (uint *)((uint)(0.0 < fVar30) * (int)fVar30);
        if (unaff_r9 < puVar12) {
          unaff_r9 = puVar12;
        }
        if (unaff_r9 == (uint *)0x1) {
          unaff_r4 = (uint *)unaff_r11[1];
          if ((uint *)0x1 < unaff_r4) {
            unaff_r9 = (uint *)0x2;
            goto LAB_0c8b8c28;
          }
          puVar19 = (undefined4 *)FUN_0c689664(8);
          iVar7 = *unaff_r11;
          *unaff_r11 = (int)puVar19;
          if (iVar7 != 0) {
            unaff_r9 = (uint *)0x2;
            goto LAB_0c8b870c;
          }
          *puVar19 = 0;
          unaff_r9 = (uint *)0x2;
          unaff_r11[1] = 2;
LAB_0c8b872a:
          iVar7 = 4;
          do {
            param_3 = (uint *)*unaff_r11;
            pbVar24 = (byte *)((int)param_3 + iVar7);
            pbVar24[0] = 0;
            pbVar24[1] = 0;
            pbVar24[2] = 0;
            pbVar24[3] = 0;
            iVar7 = iVar7 + 4;
          } while (iVar7 != (int)unaff_r9 * 4);
          piVar17 = (int *)unaff_r11[2];
          if (piVar17 != (int *)0x0) {
            param_3 = (uint *)((int)unaff_r9 + -1);
            puVar12 = (uint *)piVar17[1];
            if (((uint)param_3 & (uint)unaff_r9) != 0) {
              if (unaff_r9 <= puVar12) {
                puVar12 = (uint *)((int)puVar12 - (int)unaff_r9 * ((uint)puVar12 / (uint)unaff_r9));
              }
              param_3 = (uint *)0x2013d310;
              *(undefined4 *)(*unaff_r11 + (int)puVar12 * 4) = 0x2013d310;
              piVar25 = (int *)*piVar17;
joined_r0x0c8b8768:
              if (piVar25 != (int *)0x0) {
                do {
                  puVar16 = (uint *)piVar25[1];
                  if (unaff_r9 <= puVar16) {
                    param_3 = (uint *)((uint)puVar16 / (uint)unaff_r9);
                    puVar16 = (uint *)((int)puVar16 - (int)unaff_r9 * (int)param_3);
                  }
                  if (puVar16 != puVar12) {
                    param_3 = (uint *)*unaff_r11;
                    if (param_3[(int)puVar16] != 0) goto code_r0x0c8b877a;
                    param_3[(int)puVar16] = (uint)piVar17;
                  }
                  piVar23 = (int *)*piVar25;
                  puVar12 = puVar16;
                  piVar17 = piVar25;
                  piVar25 = piVar23;
                  if (piVar23 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c8b87b6;
            }
LAB_0c8b8f90:
            *(undefined4 *)(*unaff_r11 + ((uint)puVar12 & (uint)param_3) * 4) = 0x2013d310;
            uVar13 = (uint)puVar12 & (uint)param_3;
            piVar25 = (int *)*piVar17;
            while (piVar23 = piVar25, piVar23 != (int *)0x0) {
              uVar14 = piVar23[1] & (uint)param_3;
              if (uVar14 != uVar13) {
                if (*(int *)(*unaff_r11 + uVar14 * 4) == 0) {
                  *(int **)(*unaff_r11 + uVar14 * 4) = piVar17;
                }
                else {
                  *piVar17 = *piVar23;
                  *piVar23 = **(int **)(*unaff_r11 + uVar14 * 4);
                  **(undefined4 **)(*unaff_r11 + uVar14 * 4) = piVar23;
                  uVar14 = uVar13;
                  piVar23 = piVar17;
                }
              }
              uVar13 = uVar14;
              piVar17 = piVar23;
              piVar25 = (int *)*piVar23;
            }
          }
LAB_0c8b87b6:
          unaff_r4 = (uint *)unaff_r11[1];
        }
        else {
          puVar12 = (uint *)((int)unaff_r9 + -1);
          if (((uint)puVar12 & (uint)unaff_r9) != 0) {
            unaff_r9 = (uint *)FUN_0c14b6ec(unaff_r9);
          }
          unaff_r4 = (uint *)unaff_r11[1];
          if (unaff_r4 < unaff_r9) {
            cVar29 = (uint *)0x3fffffff < unaff_r9;
            if ((bool)cVar29) goto LAB_0c8ba4d6;
            puVar19 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
            iVar7 = *unaff_r11;
            *unaff_r11 = (int)puVar19;
            if (iVar7 != 0) {
LAB_0c8b870c:
              FUN_0c688864(iVar7,unaff_r11[1] << 2);
              puVar19 = (undefined4 *)*unaff_r11;
            }
            param_3 = (uint *)0x0;
            unaff_r11[1] = (int)unaff_r9;
            *puVar19 = 0;
            if (unaff_r9 != (uint *)0x1) goto LAB_0c8b872a;
            piVar17 = (int *)unaff_r11[2];
            if (piVar17 != (int *)0x0) {
              param_3 = (uint *)0x0;
              puVar12 = (uint *)piVar17[1];
              goto LAB_0c8b8f90;
            }
            goto LAB_0c8b87b6;
          }
LAB_0c8b8c28:
          if (unaff_r9 < unaff_r4) {
            fVar30 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
            puVar16 = (uint *)((uint)(0.0 < fVar30) * (int)fVar30);
            puVar12 = unaff_r9;
            if ((unaff_r4 < (uint *)0x3) || (((uint)((int)unaff_r4 + -1) & (uint)unaff_r4) != 0)) {
              puVar16 = (uint *)FUN_0c14b6ec();
              if (unaff_r9 < puVar16) {
LAB_0c8b8d56:
                puVar12 = puVar16;
                if (unaff_r4 <= puVar16) goto LAB_0c8b87b6;
              }
              else {
LAB_0c8b9148:
                if (unaff_r9 == (uint *)0x0) {
                  iVar7 = *unaff_r11;
                  *unaff_r11 = 0;
                  if (iVar7 == 0) {
                    unaff_r11[1] = 0;
                    iVar7 = 0;
                  }
                  else {
                    FUN_0c688864(iVar7,unaff_r11[1] << 2);
                    iVar7 = *unaff_r11;
                    unaff_r11[1] = 0;
                  }
                  unaff_r4 = (uint *)0x0;
                  unaff_r9 = (uint *)((int)unaff_r5 << 2);
                  goto LAB_0c8b80f4;
                }
              }
LAB_0c8b8c6e:
              cVar29 = (uint *)0x3fffffff < puVar12;
              if ((bool)cVar29) goto LAB_0c8ba4d6;
            }
            else {
              if ((uint *)0x1 < puVar16) {
                param_3 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar16 + -1)));
                puVar16 = (uint *)(1 << ((uint)param_3 & 0xff));
                if (unaff_r9 < puVar16) goto LAB_0c8b8d56;
                goto LAB_0c8b8c6e;
              }
              if (puVar16 <= unaff_r9) goto LAB_0c8b9148;
              puVar12 = (uint *)0x1;
            }
            unaff_r7[7] = puVar12;
            puVar19 = (undefined4 *)FUN_0c689664((int)puVar12 * 4);
            iVar7 = *unaff_r11;
            puVar16 = (uint *)unaff_r7[7];
            *unaff_r11 = (int)puVar19;
            if (iVar7 == 0) {
              unaff_r11[1] = (int)puVar16;
            }
            else {
              iVar18 = unaff_r11[1];
              unaff_r7[7] = puVar16;
              FUN_0c688864(iVar7,iVar18 << 2);
              puVar16 = (uint *)unaff_r7[7];
              puVar19 = (undefined4 *)*unaff_r11;
              unaff_r11[1] = (int)puVar16;
            }
            param_3 = (uint *)0x0;
            *puVar19 = 0;
            if (puVar16 == (uint *)0x1) {
              piVar17 = (int *)unaff_r11[2];
              if (piVar17 != (int *)0x0) {
                puVar12 = (uint *)piVar17[1];
                goto LAB_0c8ba2e2;
              }
            }
            else {
              iVar7 = 4;
              do {
                *(undefined4 *)(*unaff_r11 + iVar7) = 0;
                iVar7 = iVar7 + 4;
              } while ((int)puVar12 * 4 - iVar7 != 0);
              piVar17 = (int *)unaff_r11[2];
              if (piVar17 != (int *)0x0) {
                param_3 = (uint *)((int)puVar16 + -1);
                puVar12 = (uint *)piVar17[1];
                if (((uint)param_3 & (uint)puVar16) != 0) {
                  if (puVar16 <= puVar12) {
                    puVar12 = (uint *)((int)puVar12 - (int)puVar16 * ((uint)puVar12 / (uint)puVar16)
                                      );
                  }
                  param_3 = (uint *)*unaff_r11;
                  param_3[(int)puVar12] = 0x2013d310;
                  piVar25 = (int *)*piVar17;
joined_r0x0c8b8cf2:
                  if (piVar25 != (int *)0x0) {
                    do {
                      param_3 = (uint *)piVar25[1];
                      if (puVar16 <= param_3) {
                        param_3 = (uint *)((int)param_3 -
                                          (int)puVar16 * ((uint)param_3 / (uint)puVar16));
                      }
                      if (param_3 != puVar12) {
                        if (*(int *)(*unaff_r11 + (int)param_3 * 4) != 0) goto code_r0x0c8b8d0a;
                        *(int **)(*unaff_r11 + (int)param_3 * 4) = piVar17;
                      }
                      piVar23 = (int *)*piVar25;
                      piVar17 = piVar25;
                      piVar25 = piVar23;
                      puVar12 = param_3;
                      if (piVar23 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8b87b6;
                }
LAB_0c8ba2e2:
                *(undefined4 *)(*unaff_r11 + ((uint)puVar12 & (uint)param_3) * 4) = 0x2013d310;
                uVar13 = (uint)puVar12 & (uint)param_3;
                piVar25 = (int *)*piVar17;
                while (piVar23 = piVar25, piVar23 != (int *)0x0) {
                  uVar14 = piVar23[1] & (uint)param_3;
                  if (uVar14 != uVar13) {
                    if (*(int *)(*unaff_r11 + uVar14 * 4) == 0) {
                      *(int **)(*unaff_r11 + uVar14 * 4) = piVar17;
                    }
                    else {
                      *piVar17 = *piVar23;
                      *piVar23 = **(undefined4 **)(*unaff_r11 + uVar14 * 4);
                      **(int **)(*unaff_r11 + uVar14 * 4) = (int)piVar23;
                      piVar23 = piVar17;
                      uVar14 = uVar13;
                    }
                  }
                  uVar13 = uVar14;
                  piVar17 = piVar23;
                  piVar25 = (int *)*piVar23;
                }
              }
            }
            goto LAB_0c8b87b6;
          }
        }
        iVar7 = *unaff_r11;
        if (((uint)((int)unaff_r4 + -1) & (uint)unaff_r4) == 0) {
          unaff_r5 = (uint *)((uint)unaff_r5 & (uint)((int)unaff_r4 + -1));
LAB_0c8b8998:
          unaff_r9 = (uint *)((int)unaff_r5 << 2);
          goto LAB_0c8b80f4;
        }
        if (unaff_r5 < unaff_r4) goto LAB_0c8b8998;
        unaff_r9 = (uint *)(((int)unaff_r5 - (int)unaff_r4 * ((uint)unaff_r5 / (uint)unaff_r4)) * 4)
        ;
        puVar19 = *(undefined4 **)(iVar7 + (int)unaff_r9);
      }
      if (puVar19 == (undefined4 *)0x0) {
        uVar13 = unaff_r11[2];
        unaff_r11[2] = (int)puVar6;
        *puVar6 = uVar13;
        pbVar24 = (byte *)(iVar7 + (int)unaff_r9);
        pbVar24[0] = 0x10;
        pbVar24[1] = 0xd3;
        pbVar24[2] = 0x13;
        pbVar24[3] = 0x20;
        if (*puVar6 != 0) {
          puVar12 = *(uint **)(*puVar6 + 4);
          if (((uint)unaff_r4 & (uint)((int)unaff_r4 + -1)) == 0) {
            puVar12 = (uint *)((uint)puVar12 & (uint)((int)unaff_r4 + -1));
          }
          else if (unaff_r4 <= puVar12) {
            puVar12 = (uint *)((int)puVar12 - (int)unaff_r4 * ((uint)puVar12 / (uint)unaff_r4));
          }
          param_3 = (uint *)*unaff_r11;
          param_3[(int)puVar12] = (uint)puVar6;
        }
      }
      else {
        param_3 = (uint *)*puVar19;
        *puVar6 = (uint)param_3;
        *puVar19 = puVar6;
      }
      unaff_r8 = unaff_r8 + 7;
      unaff_r11[3] = unaff_r11[3] + 1;
      if (unaff_r10 != unaff_r7 + 0x5a) {
LAB_0c8b806c:
        unaff_r4 = (uint *)unaff_r11[1];
        unaff_r5 = (uint *)unaff_r8[-7];
        unaff_r10 = unaff_r8;
        if (unaff_r4 == (uint *)0x0) {
          unaff_r9 = (uint *)0x0;
        }
        else {
          pbVar24 = (byte *)((int)unaff_r4 + -1);
          param_3 = (uint *)((uint)unaff_r4 & (uint)pbVar24);
          if (param_3 == (uint *)0x0) {
            param_2 = (uint *)((uint)unaff_r5 & (uint)pbVar24);
          }
          else {
            param_2 = unaff_r5;
            if (unaff_r4 <= unaff_r5) {
              param_2 = (uint *)((int)unaff_r5 - (int)unaff_r4 * ((uint)unaff_r5 / (uint)unaff_r4));
            }
          }
          unaff_r9 = (uint *)((int)param_2 << 2);
          param_4 = *(int **)(*unaff_r11 + (int)param_2 * 4);
          if ((param_4 != (int *)0x0) && (param_4 = (int *)*param_4, param_4 != (int *)0x0)) {
            if (param_3 == (uint *)0x0) {
              do {
                if (unaff_r5 == (uint *)param_4[1]) {
                  param_3 = (uint *)param_4[2];
                  if (unaff_r5 == param_3) goto code_r0x0c8b8134;
                }
                else {
                  param_3 = (uint *)((uint)param_4[1] & (uint)pbVar24);
                  if (param_2 != param_3) goto LAB_0c8b807c;
                }
                param_4 = (int *)*param_4;
                if (param_4 == (int *)0x0) goto LAB_0c8b807c;
              } while( true );
            }
            goto LAB_0c8b8052;
          }
        }
        goto LAB_0c8b807c;
      }
      goto LAB_0c8b7a4a;
    }
    param_3 = (uint *)param_4[2];
    if (unaff_r5 == param_3) break;
LAB_0c8b804e:
    param_4 = (int *)*param_4;
    if (param_4 == (int *)0x0) goto LAB_0c8b807c;
LAB_0c8b8052:
    param_3 = (uint *)param_4[1];
  } while( true );
  unaff_r8 = unaff_r8 + 7;
  if (unaff_r10 != unaff_r7 + 0x5a) goto LAB_0c8b806c;
LAB_0c8b7a4a:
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
    if ((int)((uint)*(byte *)(unaff_r7 + 0x33) << 0x1f) < 0) goto LAB_0c8b9f62;
LAB_0c8b7a86:
    bVar1 = *(byte *)(unaff_r7 + 0x2c);
  }
  else {
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x33) << 0x1f)) goto LAB_0c8b7a86;
LAB_0c8b9f62:
    FUN_0c688864(unaff_r7[0x35],unaff_r7[0x33] & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x2c);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x2e],unaff_r7[0x2c] & 0xfffffffe);
  }
  puVar16 = (uint *)0x0;
  puVar12 = (uint *)0x2;
  unaff_r11 = (int *)0x2013d2f4;
  unaff_r7[0x1c] = &UNK_0c973199;
  unaff_r7[0x1e] = 0;
  unaff_r7[0x1d] = &UNK_0c971dc9;
  *(undefined1 *)(unaff_r7 + 0x21) = 2;
  unaff_r7[0x23] = &UNK_0c9730e5;
  unaff_r7[0x1b] = 0x108;
  unaff_r7[0x24] = &UNK_0c971de9;
  puVar6 = puRam2013d2f8;
  unaff_r7[0x22] = 0xba;
  unaff_r7[0x25] = 0;
  *(undefined1 *)(unaff_r7 + 0x28) = 2;
  if (puVar6 != (uint *)0x0) {
    do {
      puVar12 = puRam2013d2f4;
      puRam2013d2f4[(int)puVar16] = 0;
      unaff_r10 = puRam2013d2fc;
      puVar16 = (uint *)((int)puVar16 + 1);
    } while (puVar6 != puVar16);
    puRam2013d2fc = (uint *)0x0;
    uRam2013d300 = 0;
    if (unaff_r10 != (uint *)0x0) {
      puVar19 = unaff_r7 + 0x22;
      param_3 = puVar12;
      unaff_r5 = unaff_r10;
      do {
        unaff_r9 = unaff_r5;
        puVar6 = unaff_r9 + 2;
        unaff_r9[2] = puVar19[-7];
        unaff_r9[3] = puVar19[-6];
        unaff_r9[4] = puVar19[-5];
        unaff_r7[7] = puVar19;
        FUN_0c15daf8(unaff_r9 + 5,puVar19 + -4);
        puVar5 = (uint *)*puVar6;
        *(byte *)(unaff_r9 + 8) = *(byte *)(puVar19 + -1);
        unaff_r5 = (uint *)*unaff_r9;
        unaff_r9[1] = (uint)puVar5;
        unaff_r4 = puRam2013d2f8;
        puVar16 = puRam2013d2f4;
        if (puRam2013d2f8 == (uint *)0x0) {
          fVar30 = (float)FPRoundInt((float)(uRam2013d300 + 1) / fRam2013d304,0x20,1,0);
          puVar6 = (uint *)((uint)(0.0 < fVar30) * (int)fVar30);
          if (puVar6 < (uint *)0x2) {
            puVar12 = (uint *)FUN_0c689664(8);
            if (puRam2013d2f4 != (uint *)0x0) {
              puVar6 = (uint *)0x2;
              puVar16 = puRam2013d2f4;
              puRam2013d2f4 = puVar12;
              goto LAB_0c8b93aa;
            }
            puVar6 = (uint *)0x2;
            puRam2013d2f4 = puVar12;
            *puVar12 = 0;
            puRam2013d2f8 = (uint *)0x2;
LAB_0c8b93c6:
            iVar7 = 4;
            do {
              pbVar24 = (byte *)((int)puRam2013d2f4 + iVar7);
              pbVar24[0] = 0;
              puVar12 = puRam2013d2fc;
              pbVar24[1] = 0;
              pbVar24[2] = 0;
              pbVar24[3] = 0;
              iVar7 = iVar7 + 4;
            } while (iVar7 != (int)puVar6 * 4);
            puVar16 = puRam2013d2f8;
            if (puRam2013d2fc != (uint *)0x0) {
              pbVar24 = (byte *)((int)puVar6 + -1);
              puVar5 = (uint *)puRam2013d2fc[1];
              if (((uint)pbVar24 & (uint)puVar6) != 0) {
                if (puVar6 <= puVar5) {
                  puVar5 = (uint *)((int)puVar5 - (int)puVar6 * ((uint)puVar5 / (uint)puVar6));
                }
                puRam2013d2f4[(int)puVar5] = 0x2013d2fc;
                puVar27 = (uint *)*puVar12;
joined_r0x0c8b9404:
                puVar16 = puRam2013d2f8;
                if (puVar27 != (uint *)0x0) {
                  do {
                    puVar16 = (uint *)puVar27[1];
                    if (puVar6 <= puVar16) {
                      puVar16 = (uint *)((int)puVar16 - (int)puVar6 * ((uint)puVar16 / (uint)puVar6)
                                        );
                    }
                    if (puVar16 != puVar5) {
                      if (puRam2013d2f4[(int)puVar16] != 0) goto code_r0x0c8b9416;
                      puRam2013d2f4[(int)puVar16] = (uint)puVar12;
                    }
                    puVar22 = (uint *)*puVar27;
                    puVar5 = puVar16;
                    puVar12 = puVar27;
                    puVar27 = puVar22;
                    puVar16 = puRam2013d2f8;
                    if (puVar22 == (uint *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8b9456;
              }
              goto LAB_0c8b9dae;
            }
          }
          else {
            if (puVar6 == (uint *)0x0) {
              puVar6 = (uint *)0x1;
            }
            puVar12 = (uint *)((int)puVar6 + -1);
            if (((uint)puVar12 & (uint)puVar6) != 0) goto LAB_0c8b99ac;
LAB_0c8b9390:
            cVar29 = (uint *)0x3fffffff < puVar6;
            if ((bool)cVar29) goto LAB_0c8ba4d6;
            puVar12 = (uint *)FUN_0c689664((int)puVar6 << 2);
            bVar28 = puRam2013d2f4 != (uint *)0x0;
            puVar16 = puRam2013d2f4;
            puRam2013d2f4 = puVar12;
            if (bVar28) {
LAB_0c8b93aa:
              FUN_0c688864(puVar16,(int)puRam2013d2f8 << 2);
            }
            puRam2013d2f8 = puVar6;
            *puRam2013d2f4 = 0;
            if (puVar6 != (uint *)0x1) goto LAB_0c8b93c6;
            puVar16 = puRam2013d2f8;
            if (puRam2013d2fc == (uint *)0x0) goto LAB_0c8b9456;
            pbVar24 = (byte *)0x0;
            puVar5 = (uint *)puRam2013d2fc[1];
LAB_0c8b9dae:
            puVar12 = puRam2013d2fc;
            puRam2013d2f4[(uint)puVar5 & (uint)pbVar24] = 0x2013d2fc;
            uVar13 = (uint)puVar5 & (uint)pbVar24;
            puVar6 = (uint *)*puVar12;
            while (puVar5 = puVar6, puVar16 = puRam2013d2f8, puVar5 != (uint *)0x0) {
              uVar14 = puVar5[1] & (uint)pbVar24;
              if (uVar14 != uVar13) {
                if (puRam2013d2f4[uVar14] == 0) {
                  puRam2013d2f4[uVar14] = (uint)puVar12;
                }
                else {
                  *puVar12 = *puVar5;
                  *puVar5 = *(uint *)puRam2013d2f4[uVar14];
                  *(uint **)puRam2013d2f4[uVar14] = puVar5;
                  uVar14 = uVar13;
                  puVar5 = puVar12;
                }
              }
              uVar13 = uVar14;
              puVar12 = puVar5;
              puVar6 = (uint *)*puVar5;
            }
          }
LAB_0c8b9456:
          pbVar24 = (byte *)((int)puVar16 + -1);
          puVar5 = (uint *)unaff_r9[1];
          param_3 = (uint *)((uint)puVar16 & (uint)pbVar24);
          unaff_r4 = puVar16;
          puVar16 = puRam2013d2f4;
LAB_0c8b9466:
          if (param_3 == (uint *)0x0) goto LAB_0c8b97d6;
          if (unaff_r4 <= puVar5) {
            puVar5 = (uint *)((int)puVar5 - (int)unaff_r4 * ((uint)puVar5 / (uint)unaff_r4));
          }
          puVar21 = (undefined4 *)puVar16[(int)puVar5];
          if (puVar21 != (undefined4 *)0x0) goto LAB_0c8b9482;
LAB_0c8b97e6:
          *unaff_r9 = (uint)puRam2013d2fc;
          puRam2013d2fc = unaff_r9;
          puRam2013d2f4[(int)puVar5] = 0x2013d2fc;
          puVar6 = puRam2013d2f4;
          puVar12 = param_3;
          if (*unaff_r9 != 0) {
            puVar12 = *(uint **)(*unaff_r9 + 4);
            if (param_3 == (uint *)0x0) {
              puVar12 = (uint *)((uint)puVar12 & (uint)pbVar24);
            }
            else if (unaff_r4 <= puVar12) {
              puVar12 = (uint *)((int)puVar12 - (int)unaff_r4 * ((uint)puVar12 / (uint)unaff_r4));
            }
            puRam2013d2f4[(int)puVar12] = (uint)unaff_r9;
            puVar12 = puVar6;
          }
        }
        else {
          pbVar24 = (byte *)((int)puRam2013d2f8 + -1);
          param_3 = (uint *)((uint)puRam2013d2f8 & (uint)pbVar24);
          if (param_3 == (uint *)0x0) {
            unaff_r7[6] = (uint *)((uint)puVar5 & (uint)pbVar24);
            puVar12 = (uint *)((uint)puVar5 & (uint)pbVar24);
LAB_0c8b7b4a:
            piVar17 = (int *)puRam2013d2f4[(int)puVar12];
            puVar16 = puRam2013d2f4;
            if (piVar17 == (int *)0x0) goto LAB_0c8b98ec;
LAB_0c8b7b58:
            piVar17 = (int *)*piVar17;
            if (piVar17 == (int *)0x0) goto LAB_0c8b98ec;
            puVar27 = (uint *)unaff_r7[6];
            if (param_3 == (uint *)0x0) {
              do {
                while (puVar16 = param_3, puVar5 != (uint *)piVar17[1]) {
                  if ((puVar27 != (uint *)((uint)pbVar24 & (uint)piVar17[1])) ||
                     (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0)) goto LAB_0c8b9704;
                }
                puVar12 = (uint *)piVar17[2];
                unaff_r10 = param_3;
                if (puVar12 == (uint *)*puVar6) goto LAB_0c8b7bae;
                piVar17 = (int *)*piVar17;
              } while (piVar17 != (int *)0x0);
            }
            else {
              unaff_r7[6] = param_3;
              do {
                puVar12 = (uint *)piVar17[1];
                if (puVar5 == puVar12) {
                  puVar12 = (uint *)*puVar6;
                  unaff_r10 = puVar16;
                  if (puVar12 == (uint *)piVar17[2]) goto LAB_0c8b7bae;
                }
                else {
                  if (unaff_r4 <= puVar12) {
                    puVar16 = (uint *)((uint)puVar12 / (uint)unaff_r4);
                    puVar12 = (uint *)((int)puVar12 - (int)unaff_r4 * (int)puVar16);
                  }
                  if (puVar27 != puVar12) break;
                }
                piVar17 = (int *)*piVar17;
              } while (piVar17 != (int *)0x0);
              param_3 = (uint *)unaff_r7[6];
            }
LAB_0c8b9704:
            fVar31 = (float)(uRam2013d300 + 1);
            fVar30 = (float)unaff_r4 * fRam2013d304;
            if (fVar31 != fVar30 && fVar31 < fVar30 == (NAN(fVar31) || NAN(fVar30)))
            goto LAB_0c8b972e;
            param_3 = (uint *)((uint)unaff_r4 & (uint)pbVar24);
            puVar16 = puRam2013d2f4;
            goto LAB_0c8b9466;
          }
          if (puVar5 < puRam2013d2f8) {
            unaff_r7[6] = puVar5;
            puVar12 = puVar5;
            goto LAB_0c8b7b4a;
          }
          iVar7 = (int)puVar5 - (int)puRam2013d2f8 * ((uint)puVar5 / (uint)puRam2013d2f8);
          unaff_r7[6] = iVar7;
          piVar17 = (int *)puVar16[iVar7];
          if (piVar17 != (int *)0x0) goto LAB_0c8b7b58;
LAB_0c8b98ec:
          fVar31 = (float)(uRam2013d300 + 1);
          if (-1 < (int)((uint)((float)unaff_r4 * fRam2013d304 < fVar31) << 0x1f))
          goto LAB_0c8b9466;
LAB_0c8b972e:
          puVar5 = (uint *)((int)unaff_r4 * 2);
          unaff_r10 = puVar16;
          if (unaff_r4 < (uint *)0x3) {
            fVar30 = (float)FPRoundInt(fVar31 / fRam2013d304,0x20,1,0);
            puVar6 = (uint *)((uint)(0.0 < fVar30) * (int)fVar30);
            if (puVar6 < (uint *)((int)puVar5 + 1)) {
              puVar6 = (uint *)((int)puVar5 + 1);
            }
            puVar12 = (uint *)((int)puVar6 + -1);
            if (((uint)puVar12 & (uint)puVar6) == 0) goto LAB_0c8b9390;
LAB_0c8b99ac:
            puVar6 = (uint *)FUN_0c14b6ec(puVar6);
            unaff_r4 = puRam2013d2f8;
LAB_0c8b9762:
            if (unaff_r4 < puVar6) goto LAB_0c8b9390;
            puVar16 = unaff_r4;
            if (puVar6 < unaff_r4) goto LAB_0c8b976c;
            goto LAB_0c8b9456;
          }
          fVar30 = (float)FPRoundInt(fVar31 / fRam2013d304,0x20,1,0);
          puVar12 = (uint *)((uint)(0.0 < fVar30) * (int)fVar30);
          if (param_3 != (uint *)0x0) {
            puVar5 = (uint *)((int)puVar5 + 1);
          }
          puVar6 = puVar5;
          if (puVar5 < puVar12) {
            puVar6 = puVar12;
          }
          if (puVar6 != (uint *)0x1) {
            puVar12 = (uint *)((int)puVar6 + -1);
            if (((uint)puVar12 & (uint)puVar6) != 0) goto LAB_0c8b99ac;
            goto LAB_0c8b9762;
          }
          puVar6 = (uint *)0x2;
LAB_0c8b976c:
          fVar30 = (float)FPRoundInt((float)uRam2013d300 / fRam2013d304,0x20,1,0);
          puVar16 = (uint *)((uint)(0.0 < fVar30) * (int)fVar30);
          unaff_r10 = puVar6;
          if (((uint *)0x2 < unaff_r4) &&
             (puVar12 = (uint *)((int)unaff_r4 + -1), ((uint)puVar12 & (uint)unaff_r4) == 0)) {
            if ((uint *)0x1 < puVar16) {
              puVar12 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar16 + -1)));
              puVar5 = (uint *)(1 << ((uint)puVar12 & 0xff));
              if (puVar6 < puVar5) goto LAB_0c8b9bf8;
              goto LAB_0c8b9bfe;
            }
            puVar12 = puVar16;
            if (puVar16 <= puVar6) goto LAB_0c8b97a2;
            unaff_r10 = (uint *)0x1;
LAB_0c8b9c06:
            puVar6 = (uint *)FUN_0c689664((int)unaff_r10 * 4);
            puVar12 = puRam2013d2f4;
            bVar28 = puRam2013d2f4 != (uint *)0x0;
            puRam2013d2f4 = puVar6;
            if (bVar28) {
              FUN_0c688864(puVar12,(int)puRam2013d2f8 << 2);
            }
            pbVar24 = (byte *)0x0;
            puRam2013d2f8 = unaff_r10;
            *puRam2013d2f4 = 0;
            if (unaff_r10 == (uint *)0x1) {
              puVar16 = puRam2013d2f8;
              if (puRam2013d2fc != (uint *)0x0) {
                puVar12 = (uint *)puRam2013d2fc[1];
LAB_0c8ba374:
                puVar6 = puRam2013d2fc;
                puRam2013d2f4[(uint)puVar12 & (uint)pbVar24] = 0x2013d2fc;
                uVar13 = (uint)puVar12 & (uint)pbVar24;
                puVar12 = (uint *)*puVar6;
                while (puVar5 = puVar12, puVar16 = puRam2013d2f8, puVar5 != (uint *)0x0) {
                  uVar14 = puVar5[1] & (uint)pbVar24;
                  if (uVar14 != uVar13) {
                    if (puRam2013d2f4[uVar14] == 0) {
                      puRam2013d2f4[uVar14] = (uint)puVar6;
                    }
                    else {
                      *puVar6 = *puVar5;
                      *puVar5 = *(uint *)puRam2013d2f4[uVar14];
                      *(uint **)puRam2013d2f4[uVar14] = puVar5;
                      uVar14 = uVar13;
                      puVar5 = puVar6;
                    }
                  }
                  uVar13 = uVar14;
                  puVar6 = puVar5;
                  puVar12 = (uint *)*puVar5;
                }
              }
            }
            else {
              iVar7 = 4;
              do {
                pbVar24 = (byte *)((int)puRam2013d2f4 + iVar7);
                pbVar24[0] = 0;
                puVar6 = puRam2013d2fc;
                pbVar24[1] = 0;
                pbVar24[2] = 0;
                pbVar24[3] = 0;
                iVar7 = iVar7 + 4;
              } while ((int)unaff_r10 * 4 != iVar7);
              puVar16 = puRam2013d2f8;
              if (puRam2013d2fc != (uint *)0x0) {
                pbVar24 = (byte *)((int)unaff_r10 + -1);
                puVar12 = (uint *)puRam2013d2fc[1];
                if (((uint)pbVar24 & (uint)unaff_r10) == 0) goto LAB_0c8ba374;
                if (unaff_r10 <= puVar12) {
                  puVar12 = (uint *)((int)puVar12 -
                                    (int)unaff_r10 * ((uint)puVar12 / (uint)unaff_r10));
                }
                puRam2013d2f4[(int)puVar12] = 0x2013d2fc;
LAB_0c8b9c74:
                puVar27 = puVar6;
                puVar5 = puVar12;
                puVar6 = (uint *)*puVar27;
                puVar16 = puRam2013d2f8;
                if (puVar6 != (uint *)0x0) {
                  while( true ) {
                    puVar12 = (uint *)puVar6[1];
                    if (unaff_r10 <= puVar12) {
                      puVar12 = (uint *)((int)puVar12 -
                                        (int)unaff_r10 * ((uint)puVar12 / (uint)unaff_r10));
                    }
                    if (puVar12 == puVar5) goto LAB_0c8b9c74;
                    if (puRam2013d2f4[(int)puVar12] == 0) break;
                    *puVar27 = *puVar6;
                    *puVar6 = *(uint *)puRam2013d2f4[(int)puVar12];
                    *(uint **)puRam2013d2f4[(int)puVar12] = puVar6;
                    puVar6 = (uint *)*puVar27;
                    puVar16 = puRam2013d2f8;
                    if (puVar6 == (uint *)0x0) goto LAB_0c8b9456;
                  }
                  puRam2013d2f4[(int)puVar12] = (uint)puVar27;
                  goto LAB_0c8b9c74;
                }
              }
            }
            goto LAB_0c8b9456;
          }
          puVar5 = (uint *)FUN_0c14b6ec(puVar16);
          if (puVar6 < puVar5) {
LAB_0c8b9bf8:
            puVar16 = puRam2013d2f8;
            unaff_r10 = puVar5;
            if (unaff_r4 <= puVar5) goto LAB_0c8b9456;
LAB_0c8b9bfe:
            cVar29 = (uint *)0x3fffffff < unaff_r10;
            if ((bool)cVar29) goto LAB_0c8ba4d6;
            goto LAB_0c8b9c06;
          }
LAB_0c8b97a2:
          puVar16 = puRam2013d2f4;
          if (puVar6 != (uint *)0x0) goto LAB_0c8b9bfe;
          if (puRam2013d2f4 == (uint *)0x0) {
            puVar16 = (uint *)0x0;
            puRam2013d2f4 = puVar6;
          }
          else {
            puRam2013d2f4 = puVar6;
            FUN_0c688864(puVar16,(int)puRam2013d2f8 << 2);
            puVar16 = puRam2013d2f4;
          }
          unaff_r4 = (uint *)0x0;
          pbVar24 = (byte *)0xffffffff;
          puVar5 = (uint *)unaff_r9[1];
          puRam2013d2f8 = puVar6;
LAB_0c8b97d6:
          puVar5 = (uint *)((uint)puVar5 & (uint)pbVar24);
          puVar21 = (undefined4 *)puVar16[(int)puVar5];
          param_3 = (uint *)0x0;
          if (puVar21 == (undefined4 *)0x0) goto LAB_0c8b97e6;
LAB_0c8b9482:
          puVar12 = (uint *)*puVar21;
          *unaff_r9 = (uint)puVar12;
          *puVar21 = unaff_r9;
        }
        uRam2013d300 = uRam2013d300 + 1;
        unaff_r10 = puVar16;
LAB_0c8b7bae:
        if (unaff_r5 == (uint *)0x0) goto LAB_0c8b7bfa;
        puVar19 = puVar19 + 7;
        param_3 = puVar12;
      } while (unaff_r7 + 0x30 != puVar19);
      puVar6 = (uint *)*unaff_r5;
      puVar12 = (uint *)(uint)(byte)unaff_r5[5];
      if ((int)puVar12 << 0x1f < 0) goto LAB_0c8b7be2;
      while (FUN_0c688864(unaff_r5,0x24), unaff_r5 = puVar6, puVar6 != (uint *)0x0) {
        while( true ) {
          puVar6 = (uint *)*unaff_r5;
          puVar12 = (uint *)(uint)(byte)unaff_r5[5];
          if (-1 < (int)puVar12 << 0x1f) break;
LAB_0c8b7be2:
          FUN_0c688864(unaff_r5[7],unaff_r5[5] & 0xfffffffe);
          FUN_0c688864(unaff_r5,0x24);
          unaff_r5 = puVar6;
          if (puVar6 == (uint *)0x0) goto LAB_0c8b7bfa;
        }
      }
LAB_0c8b7bfa:
      if ((undefined4 *)unaff_r7[7] == unaff_r7 + 0x29) {
LAB_0c8b7c06:
        puVar6 = unaff_r7 + 0x29;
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
        puVar19 = (undefined4 *)FUN_0c689664(0x10);
        unaff_r7[0x12] = 0xe;
        *(undefined1 *)((int)puVar19 + 0xe) = 0;
        unaff_r7[0x14] = &UNK_0c971e09;
        unaff_r7[0x13] = puVar19;
        uVar2 = uRam2cca6e68;
        uVar8 = uRam2cca6e64;
        puVar19[2] = uRam2cca6e6c;
        uVar3 = uRam2cca6e70;
        *puVar19 = uVar8;
        puVar19[1] = uVar2;
        *(undefined2 *)(puVar19 + 3) = uVar3;
        unaff_r7[0x11] = 0x11;
        *(undefined1 *)(unaff_r7 + 0x15) = 2;
        puVar19 = (undefined4 *)FUN_0c689664(0x10);
        unaff_r11 = (int *)0x2013d2e0;
        unaff_r7[0x16] = 0x11;
        *(undefined1 *)((int)puVar19 + 0xd) = 0;
        unaff_r7[0x19] = &UNK_0c972509;
        unaff_r7[0x18] = puVar19;
        unaff_r7[0x17] = 0xd;
        uVar2 = uRam2cca6e78;
        uVar8 = uRam2cca6e74;
        iVar7 = iRam2013d2e4;
        puVar19[2] = uRam2cca6e7c;
        uVar4 = uRam2cca6e80;
        *(undefined1 *)(unaff_r7 + 0x1a) = 2;
        *puVar19 = uVar8;
        puVar19[1] = uVar2;
        *(undefined1 *)(puVar19 + 3) = uVar4;
        if (iVar7 != 0) {
          iVar18 = 0;
          do {
            *(undefined4 *)(iRam2013d2e0 + iVar18 * 4) = 0;
            param_3 = puRam2013d2e8;
            iVar18 = iVar18 + 1;
          } while (iVar7 != iVar18);
          puRam2013d2e8 = (uint *)0x0;
          uRam2013d2ec = 0;
          if (param_3 != (uint *)0x0) {
            unaff_s16 = 0.0;
            unaff_r9 = (uint *)0x5bd1e995;
            puVar12 = unaff_r7 + 0x11;
            *unaff_r7 = puVar6;
            goto LAB_0c8b7cb8;
          }
        }
        unaff_r7[5] = unaff_r7 + 0x11;
LAB_0c8b828c:
        unaff_r10 = (uint *)0x5bd1e995;
        unaff_r7[7] = unaff_r7[5] + 1;
        unaff_r7[1] = puVar6;
        puVar16 = unaff_r9;
        do {
          pbVar24 = (byte *)unaff_r7[7];
          if ((int)((uint)pbVar24[-1] << 0x1f) < 0) {
            uVar13 = *(uint *)(pbVar24 + 3);
            pbVar24 = *(byte **)(pbVar24 + 7);
          }
          else {
            uVar13 = (uint)(*(byte *)unaff_r7[5] >> 1);
          }
          pbVar26 = pbVar24;
          uVar14 = uVar13;
          uVar10 = uVar13;
          if (3 < uVar13) {
            do {
              pbVar15 = pbVar26 + 4;
              uVar10 = uVar10 * 0x5bd1e995 ^
                       (*(int *)pbVar26 * 0x5bd1e995 ^ (uint)(*(int *)pbVar26 * 0x5bd1e995) >> 0x18)
                       * 0x5bd1e995;
              pbVar26 = pbVar15;
            } while (pbVar24 + (uVar13 - 4 & 0xfffffffc) + 4 != pbVar15);
            pbVar26 = pbVar24 + (uVar13 - 4 & 0xfffffffc) + 4;
            uVar14 = uVar13 & 3;
          }
          if (uVar14 == 2) {
LAB_0c8b8518:
            uVar10 = uVar10 ^ (uint)pbVar26[1] << 8;
LAB_0c8b82f4:
            uVar10 = (*pbVar26 ^ uVar10) * 0x5bd1e995;
          }
          else {
            if (uVar14 == 3) {
              uVar10 = uVar10 ^ (uint)pbVar26[2] << 0x10;
              goto LAB_0c8b8518;
            }
            if (uVar14 == 1) goto LAB_0c8b82f4;
          }
          uVar14 = (uVar10 ^ uVar10 >> 0xd) * 0x5bd1e995;
          puVar6 = (uint *)unaff_r11[1];
          unaff_r4 = (uint *)(uVar14 ^ uVar14 >> 0xf);
          if (puVar6 == (uint *)0x0) {
            unaff_r7[6] = 0;
          }
          else {
            pbVar26 = (byte *)((int)puVar6 + -1);
            unaff_r7[4] = (uint)puVar6 & (uint)pbVar26;
            if (((uint)puVar6 & (uint)pbVar26) == 0) {
              unaff_r9 = (uint *)((uint)unaff_r4 & (uint)pbVar26);
            }
            else {
              unaff_r9 = unaff_r4;
              if (puVar6 <= unaff_r4) {
                unaff_r9 = (uint *)((int)unaff_r4 - (int)puVar6 * ((uint)unaff_r4 / (uint)puVar6));
              }
            }
            piVar17 = *(int **)(*unaff_r11 + (int)unaff_r9 * 4);
            unaff_r7[6] = (int)unaff_r9 << 2;
            puVar16 = unaff_r9;
            if ((piVar17 != (int *)0x0) && (piVar17 = (int *)*piVar17, piVar17 != (int *)0x0)) {
              unaff_r7[2] = pbVar26;
              unaff_r7[3] = pbVar24;
              do {
                puVar12 = (uint *)piVar17[1];
                if (unaff_r4 != puVar12) {
                  if (unaff_r7[4] == 0) {
                    do {
                      if ((unaff_r9 != (uint *)((uint)puVar12 & unaff_r7[2])) ||
                         (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0)) goto LAB_0c8b838e;
                      puVar12 = (uint *)piVar17[1];
                    } while (unaff_r4 != puVar12);
                  }
                  else {
                    do {
                      if (puVar6 <= puVar12) {
                        puVar12 = (uint *)((int)puVar12 -
                                          (int)puVar6 * ((uint)puVar12 / (uint)puVar6));
                      }
                      if ((unaff_r9 != puVar12) ||
                         (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0)) goto LAB_0c8b838e;
                      puVar12 = (uint *)piVar17[1];
                    } while (unaff_r4 != puVar12);
                  }
                }
                bVar1 = *(byte *)(piVar17 + 2);
                if ((int)((uint)bVar1 << 0x1f) < 0) {
                  if ((piVar17[3] == uVar13) &&
                     (iVar7 = FUN_0c130b48(piVar17[4],unaff_r7[3],uVar13), iVar7 == 0))
                  goto LAB_0c8b841c;
                }
                else if (uVar13 == bVar1 >> 1) {
                  if (uVar13 == 0) goto LAB_0c8b841c;
                  pcVar11 = (char *)(unaff_r7[3] + -1);
                  piVar25 = piVar17 + 2;
                  while( true ) {
                    piVar25 = (int *)((int)piVar25 + 1);
                    pcVar11 = pcVar11 + 1;
                    if (*(char *)piVar25 != *pcVar11) break;
                    if ((char *)((int)(piVar17 + 2) + ((uint)(bVar1 >> 1) - (int)piVar25)) ==
                        (char *)0x0) goto LAB_0c8b841c;
                  }
                }
                piVar17 = (int *)*piVar17;
              } while (piVar17 != (int *)0x0);
            }
          }
LAB_0c8b838e:
          piVar17 = (int *)FUN_0c689664(0x1c);
          unaff_r5 = (uint *)(piVar17 + 2);
          if (unaff_r5 != (uint *)0x0) {
            param_3 = (uint *)unaff_r7[7];
            puVar12 = (uint *)(uint)*(byte *)((int)param_3 + -1);
            if ((int)puVar12 << 0x1f < 0) {
              puVar16 = *(uint **)((int)param_3 + 3);
              uVar8 = *(undefined4 *)((int)param_3 + 7);
              if (puVar16 < (uint *)0xb) {
                *(char *)(piVar17 + 2) = (char)((int)puVar16 << 1);
                iVar7 = (int)piVar17 + 9;
              }
              else {
                cVar29 = (uint *)0xffffffee < puVar16;
                unaff_r7[3] = uVar8;
                unaff_r9 = puVar16;
                if ((uint *)0xffffffef < puVar16) goto LAB_0c8ba4d6;
                unaff_r7[4] = (uint)(puVar16 + 4) & 0xfffffff0;
                iVar7 = FUN_0c689664((uint)(puVar16 + 4) & 0xfffffff0);
                uVar13 = unaff_r7[4];
                piVar17[4] = iVar7;
                piVar17[2] = uVar13 | 1;
                uVar8 = unaff_r7[3];
                piVar17[3] = (int)puVar16;
              }
              func_0x0c4c7d80(iVar7,uVar8,(byte *)((int)puVar16 + 1));
            }
            else {
              iVar7 = *(int *)((int)param_3 + 3);
              iVar18 = *(int *)((int)param_3 + 7);
              *unaff_r5 = *(uint *)((int)param_3 + -1);
              piVar17[3] = iVar7;
              piVar17[4] = iVar18;
            }
            iVar7 = *(int *)(unaff_r7[7] + 0xf);
            piVar17[5] = *(int *)(unaff_r7[7] + 0xb);
            piVar17[6] = iVar7;
          }
          fVar30 = (float)unaff_r11[4];
          fVar32 = (float)(unaff_r11[3] + 1);
          fVar31 = (float)puVar6 * fVar30;
          param_3 = (uint *)0x0;
          piVar17[1] = (int)unaff_r4;
          *piVar17 = 0;
          unaff_r9 = puVar16;
          if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31))) {
            if (puVar6 == (uint *)0x0) {
              puVar12 = (uint *)0x1;
              goto LAB_0c8b8548;
            }
            iVar7 = *unaff_r11;
            iVar18 = unaff_r7[6];
LAB_0c8b8400:
            piVar25 = *(int **)(iVar7 + iVar18);
            if (piVar25 != (int *)0x0) goto LAB_0c8b8408;
LAB_0c8b8664:
            *piVar17 = unaff_r11[2];
            iVar18 = unaff_r7[6];
            unaff_r11[2] = (int)piVar17;
            *(undefined4 *)(iVar7 + iVar18) = 0x2013d2e8;
            if (*piVar17 != 0) {
              puVar12 = *(uint **)(*piVar17 + 4);
              if (((uint)puVar6 & (uint)((int)puVar6 + -1)) == 0) {
                puVar12 = (uint *)((uint)puVar12 & (uint)((int)puVar6 + -1));
              }
              else if (puVar6 <= puVar12) {
                puVar12 = (uint *)((int)puVar12 - (int)puVar6 * ((uint)puVar12 / (uint)puVar6));
              }
              *(int **)(*unaff_r11 + (int)puVar12 * 4) = piVar17;
            }
          }
          else {
            puVar12 = (uint *)((int)puVar6 * 2);
            if (puVar6 < (uint *)0x3) {
              puVar12 = (uint *)((int)puVar12 + 1);
            }
            else if (((uint)((int)puVar6 + -1) & (uint)puVar6) != 0) {
              puVar12 = (uint *)((int)puVar12 + 1);
            }
LAB_0c8b8548:
            fVar30 = (float)FPRoundInt(fVar32 / fVar30,0x20,1,0);
            unaff_r5 = (uint *)((uint)(0.0 < fVar30) * (int)fVar30);
            if (unaff_r5 < puVar12) {
              unaff_r5 = puVar12;
            }
            if (unaff_r5 == (uint *)0x1) {
              puVar6 = (uint *)unaff_r11[1];
              if ((uint *)0x1 < puVar6) {
                unaff_r5 = (uint *)0x2;
                puVar12 = (uint *)0x1;
                goto LAB_0c8b89b4;
              }
              puVar19 = (undefined4 *)FUN_0c689664(8);
              iVar7 = *unaff_r11;
              *unaff_r11 = (int)puVar19;
              if (iVar7 != 0) {
                unaff_r5 = (uint *)0x2;
                goto LAB_0c8b8592;
              }
              unaff_r5 = (uint *)0x2;
              *puVar19 = 0;
              unaff_r11[1] = 2;
LAB_0c8b85ae:
              iVar7 = 4;
              do {
                *(undefined4 *)(*unaff_r11 + iVar7) = 0;
                iVar7 = iVar7 + 4;
              } while (iVar7 != (int)unaff_r5 * 4);
              piVar25 = (int *)unaff_r11[2];
              if (piVar25 != (int *)0x0) {
                pbVar24 = (byte *)((int)unaff_r5 + -1);
                puVar12 = (uint *)piVar25[1];
                if (((uint)pbVar24 & (uint)unaff_r5) != 0) {
                  if (unaff_r5 <= puVar12) {
                    puVar12 = (uint *)((int)puVar12 -
                                      (int)unaff_r5 * ((uint)puVar12 / (uint)unaff_r5));
                  }
                  *(undefined4 *)(*unaff_r11 + (int)puVar12 * 4) = 0x2013d2e8;
                  piVar23 = (int *)*piVar25;
joined_r0x0c8b85ec:
                  if (piVar23 != (int *)0x0) {
                    do {
                      piVar9 = piVar23;
                      puVar6 = (uint *)piVar9[1];
                      if (unaff_r5 <= puVar6) {
                        puVar6 = (uint *)((int)puVar6 -
                                         (int)unaff_r5 * ((uint)puVar6 / (uint)unaff_r5));
                      }
                      if (puVar6 != puVar12) {
                        if (*(int *)(*unaff_r11 + (int)puVar6 * 4) != 0) goto code_r0x0c8b85fe;
                        *(int **)(*unaff_r11 + (int)puVar6 * 4) = piVar25;
                      }
                      piVar23 = (int *)*piVar9;
                      piVar25 = piVar9;
                      puVar12 = puVar6;
                      if ((int *)*piVar9 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8b863a;
                }
LAB_0c8b8e9a:
                *(undefined4 *)(*unaff_r11 + ((uint)puVar12 & (uint)pbVar24) * 4) = 0x2013d2e8;
                uVar13 = (uint)puVar12 & (uint)pbVar24;
                piVar23 = (int *)*piVar25;
                while (piVar9 = piVar23, piVar9 != (int *)0x0) {
                  uVar14 = piVar9[1] & (uint)pbVar24;
                  if (uVar14 != uVar13) {
                    if (*(int *)(*unaff_r11 + uVar14 * 4) == 0) {
                      *(int **)(*unaff_r11 + uVar14 * 4) = piVar25;
                    }
                    else {
                      *piVar25 = *piVar9;
                      *piVar9 = **(int **)(*unaff_r11 + uVar14 * 4);
                      **(undefined4 **)(*unaff_r11 + uVar14 * 4) = piVar9;
                      piVar9 = piVar25;
                      uVar14 = uVar13;
                    }
                  }
                  uVar13 = uVar14;
                  piVar25 = piVar9;
                  piVar23 = (int *)*piVar9;
                }
              }
LAB_0c8b863a:
              puVar6 = (uint *)unaff_r11[1];
              unaff_r9 = puVar16;
            }
            else {
              puVar12 = (uint *)((int)unaff_r5 + -1);
              if (((uint)puVar12 & (uint)unaff_r5) != 0) {
                unaff_r5 = (uint *)FUN_0c14b6ec(unaff_r5);
              }
              puVar6 = (uint *)unaff_r11[1];
              if (puVar6 < unaff_r5) {
                cVar29 = (uint *)0x3fffffff < unaff_r5;
                if ((bool)cVar29) goto LAB_0c8ba4d6;
                puVar19 = (undefined4 *)FUN_0c689664((int)unaff_r5 << 2);
                iVar7 = *unaff_r11;
                *unaff_r11 = (int)puVar19;
                if (iVar7 != 0) {
LAB_0c8b8592:
                  FUN_0c688864(iVar7,unaff_r11[1] << 2);
                  puVar19 = (undefined4 *)*unaff_r11;
                }
                pbVar24 = (byte *)0x0;
                unaff_r11[1] = (int)unaff_r5;
                *puVar19 = 0;
                if (unaff_r5 != (uint *)0x1) goto LAB_0c8b85ae;
                piVar25 = (int *)unaff_r11[2];
                if (piVar25 != (int *)0x0) {
                  puVar12 = (uint *)piVar25[1];
                  goto LAB_0c8b8e9a;
                }
                goto LAB_0c8b863a;
              }
LAB_0c8b89b4:
              if (unaff_r5 < puVar6) {
                fVar30 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0)
                ;
                puVar5 = (uint *)((uint)(0.0 < fVar30) * (int)fVar30);
                puVar16 = unaff_r5;
                if ((puVar6 < (uint *)0x3) ||
                   (puVar12 = (uint *)((int)puVar6 + -1), ((uint)puVar12 & (uint)puVar6) != 0)) {
                  unaff_r9 = (uint *)FUN_0c14b6ec();
                  if (unaff_r5 < unaff_r9) {
LAB_0c8b8ad2:
                    puVar16 = unaff_r9;
                    if (puVar6 <= unaff_r9) goto LAB_0c8b863a;
                  }
                  else {
LAB_0c8b90e6:
                    if (unaff_r5 == (uint *)0x0) {
                      iVar7 = *unaff_r11;
                      *unaff_r11 = 0;
                      if (iVar7 == 0) {
                        unaff_r11[1] = 0;
                        iVar7 = 0;
                      }
                      else {
                        FUN_0c688864(iVar7,unaff_r11[1] << 2);
                        iVar7 = *unaff_r11;
                        unaff_r11[1] = 0;
                      }
                      iVar18 = (int)unaff_r4 << 2;
                      puVar6 = (uint *)0x0;
                      unaff_r7[6] = iVar18;
                      goto LAB_0c8b8400;
                    }
                  }
LAB_0c8b89fe:
                  cVar29 = (uint *)0x3fffffff < puVar16;
                  unaff_r9 = puVar16;
                  if ((bool)cVar29) goto LAB_0c8ba4d6;
                }
                else {
                  if ((uint *)0x1 < puVar5) {
                    puVar12 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar5 + -1)));
                    unaff_r9 = (uint *)(1 << ((uint)puVar12 & 0xff));
                    if (unaff_r5 < unaff_r9) goto LAB_0c8b8ad2;
                    goto LAB_0c8b89fe;
                  }
                  if (puVar5 <= unaff_r5) goto LAB_0c8b90e6;
                  puVar16 = (uint *)0x1;
                }
                puVar19 = (undefined4 *)FUN_0c689664((int)puVar16 * 4);
                iVar7 = *unaff_r11;
                *unaff_r11 = (int)puVar19;
                if (iVar7 == 0) {
                  unaff_r11[1] = (int)puVar16;
                }
                else {
                  FUN_0c688864(iVar7,unaff_r11[1] << 2);
                  puVar19 = (undefined4 *)*unaff_r11;
                  unaff_r11[1] = (int)puVar16;
                }
                pbVar24 = (byte *)0x0;
                *puVar19 = 0;
                if (puVar16 == (uint *)0x1) {
                  piVar25 = (int *)unaff_r11[2];
                  if (piVar25 != (int *)0x0) {
                    puVar12 = (uint *)piVar25[1];
LAB_0c8ba20a:
                    *(undefined4 *)(*unaff_r11 + ((uint)puVar12 & (uint)pbVar24) * 4) = 0x2013d2e8;
                    uVar13 = (uint)puVar12 & (uint)pbVar24;
                    piVar23 = (int *)*piVar25;
                    while (piVar9 = piVar23, piVar9 != (int *)0x0) {
                      uVar14 = piVar9[1] & (uint)pbVar24;
                      if (uVar14 != uVar13) {
                        if (*(int *)(*unaff_r11 + uVar14 * 4) == 0) {
                          *(int **)(*unaff_r11 + uVar14 * 4) = piVar25;
                        }
                        else {
                          *piVar25 = *piVar9;
                          *piVar9 = **(undefined4 **)(*unaff_r11 + uVar14 * 4);
                          **(int **)(*unaff_r11 + uVar14 * 4) = (int)piVar9;
                          piVar9 = piVar25;
                          uVar14 = uVar13;
                        }
                      }
                      uVar13 = uVar14;
                      piVar25 = piVar9;
                      piVar23 = (int *)*piVar9;
                    }
                  }
                }
                else {
                  iVar7 = 4;
                  do {
                    *(undefined4 *)(*unaff_r11 + iVar7) = 0;
                    iVar7 = iVar7 + 4;
                  } while ((int)puVar16 * 4 != iVar7);
                  piVar25 = (int *)unaff_r11[2];
                  if (piVar25 != (int *)0x0) {
                    pbVar24 = (byte *)((int)puVar16 + -1);
                    puVar12 = (uint *)piVar25[1];
                    if (((uint)pbVar24 & (uint)puVar16) == 0) goto LAB_0c8ba20a;
                    if (puVar16 <= puVar12) {
                      puVar12 = (uint *)((int)puVar12 -
                                        (int)puVar16 * ((uint)puVar12 / (uint)puVar16));
                    }
                    *(undefined4 *)(*unaff_r11 + (int)puVar12 * 4) = 0x2013d2e8;
LAB_0c8b8a7a:
                    puVar6 = puVar12;
                    piVar23 = piVar25;
                    piVar25 = (int *)*piVar23;
                    if (piVar25 != (int *)0x0) {
                      while( true ) {
                        puVar12 = (uint *)piVar25[1];
                        if (puVar16 <= puVar12) {
                          puVar12 = (uint *)((int)puVar12 -
                                            (int)puVar16 * ((uint)puVar12 / (uint)puVar16));
                        }
                        if (puVar12 == puVar6) goto LAB_0c8b8a7a;
                        if (*(int *)(*unaff_r11 + (int)puVar12 * 4) == 0) break;
                        *piVar23 = *piVar25;
                        *piVar25 = **(int **)(*unaff_r11 + (int)puVar12 * 4);
                        **(undefined4 **)(*unaff_r11 + (int)puVar12 * 4) = piVar25;
                        piVar25 = (int *)*piVar23;
                        if (piVar25 == (int *)0x0) goto LAB_0c8b863a;
                      }
                      *(int **)(*unaff_r11 + (int)puVar12 * 4) = piVar23;
                      goto LAB_0c8b8a7a;
                    }
                  }
                }
                goto LAB_0c8b863a;
              }
            }
            iVar7 = *unaff_r11;
            if (((uint)((int)puVar6 + -1) & (uint)puVar6) == 0) {
              unaff_r4 = (uint *)((uint)unaff_r4 & (uint)((int)puVar6 + -1));
LAB_0c8b896e:
              iVar18 = (int)unaff_r4 << 2;
              unaff_r7[6] = iVar18;
              goto LAB_0c8b8400;
            }
            if (unaff_r4 < puVar6) goto LAB_0c8b896e;
            iVar18 = ((int)unaff_r4 - (int)puVar6 * ((uint)unaff_r4 / (uint)puVar6)) * 4;
            unaff_r7[6] = iVar18;
            piVar25 = *(int **)(iVar7 + iVar18);
            if (piVar25 == (int *)0x0) goto LAB_0c8b8664;
LAB_0c8b8408:
            *piVar17 = *piVar25;
            *piVar25 = (int)piVar17;
          }
          unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c8b841c:
          iVar7 = unaff_r7[5];
          unaff_r7[5] = (undefined4 *)(iVar7 + 0x14);
          unaff_r7[7] = unaff_r7[7] + 0x14;
          puVar16 = unaff_r9;
        } while ((undefined4 *)(iVar7 + 0x14) != unaff_r7 + 0x1b);
        puVar6 = (uint *)unaff_r7[1];
LAB_0c8b8434:
        if ((int)((uint)*(byte *)(unaff_r7 + 0x16) << 0x1f) < 0) {
          FUN_0c688864(unaff_r7[0x18],unaff_r7[0x16] & 0xfffffffe);
        }
        param_3 = (uint *)((uint)*(byte *)(unaff_r7 + 0x11) << 0x1f);
        if ((int)param_3 < 0) {
          FUN_0c688864(unaff_r7[0x13],unaff_r7[0x11] & 0xfffffffe);
          puVar12 = (uint *)(uRam2013d2d4 << 0x1f);
          if ((int)puVar12 < 0) goto LAB_0c8b9ed0;
LAB_0c8b8452:
          puVar16 = puRam2013d2dc;
          puVar12 = puRam2013d2d8;
          *puVar6 = uRam2013d2d4;
          puVar6[1] = (uint)puVar12;
          puVar6[2] = (uint)puVar16;
LAB_0c8b845a:
          param_3 = (uint *)FUN_0c8cb898();
          FUN_0c8b5370(puVar6,0x2013d308);
          if ((int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f) < 0) {
            FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
          }
          puVar5 = puRam2013d2dc;
          puVar16 = puRam2013d2d8;
          puVar12 = (uint *)(uRam2013d2d4 & 0xff);
          unaff_r4 = (uint *)0x2013d2d4;
          if ((int)puVar12 << 0x1f < 0) {
            if (puRam2013d2d8 < (uint *)0xb) {
              *(char *)(unaff_r7 + 0x29) = (char)((int)puRam2013d2d8 << 1);
              iVar7 = (int)unaff_r7 + 0xa5;
            }
            else {
              cVar29 = (uint *)0xffffffee < puRam2013d2d8;
              unaff_r5 = puRam2013d2d8;
              unaff_r9 = puRam2013d2dc;
              if ((uint *)0xffffffef < puRam2013d2d8) goto LAB_0c8ba4d6;
              puVar12 = puRam2013d2d8 + 4;
              iVar7 = FUN_0c689664((uint)puVar12 & 0xfffffff0);
              unaff_r7[0x29] = (uint)puVar12 & 0xfffffff0 | 1;
              unaff_r7[0x2a] = puVar16;
              unaff_r7[0x2b] = iVar7;
            }
            func_0x0c4c7d80(iVar7,puVar5,(byte *)((int)puVar16 + 1));
          }
          else {
            *puVar6 = uRam2013d2d4;
            puVar6[1] = (uint)puVar16;
            puVar6[2] = (uint)puVar5;
            puVar5 = unaff_r9;
          }
          uVar8 = FUN_0c8cb898();
          FUN_0c8b5f34(puVar6,0x2013d2f4,uVar8);
          if ((int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f) < 0) {
            FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
          }
          puVar27 = puRam2013d2dc;
          puVar16 = puRam2013d2d8;
          puVar12 = (uint *)(uRam2013d2d4 & 0xff);
          param_3 = (uint *)((int)puVar12 << 0x1f);
          if (-1 < (int)param_3) {
            *puVar6 = uRam2013d2d4;
            puVar6[1] = (uint)puVar16;
            puVar6[2] = (uint)puVar27;
            goto LAB_0c8b84aa;
          }
          if (puRam2013d2d8 < (uint *)0xb) {
            *(char *)(unaff_r7 + 0x29) = (char)((int)puRam2013d2d8 << 1);
            iVar7 = (int)unaff_r7 + 0xa5;
          }
          else {
            cVar29 = (uint *)0xffffffee < puRam2013d2d8;
            unaff_r5 = puRam2013d2d8;
            unaff_r9 = puVar5;
            if ((uint *)0xffffffef < puRam2013d2d8) goto LAB_0c8ba4d6;
            puVar12 = puRam2013d2d8 + 4;
            iVar7 = FUN_0c689664((uint)puVar12 & 0xfffffff0);
            unaff_r7[0x29] = (uint)puVar12 & 0xfffffff0 | 1;
            unaff_r7[0x2a] = puVar16;
            unaff_r7[0x2b] = iVar7;
          }
          func_0x0c4c7d80(iVar7,puVar27,(byte *)((int)puVar16 + 1));
LAB_0c8b84aa:
          uVar8 = FUN_0c8cb8ac();
          FUN_0c8b6af8(puVar6,0x2013d2e0,uVar8);
          if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f)) {
            return;
          }
          FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
          return;
        }
        puVar12 = (uint *)(uRam2013d2d4 << 0x1f);
        if (-1 < (int)puVar12) goto LAB_0c8b8452;
LAB_0c8b9ed0:
        unaff_r9 = puRam2013d2dc;
        puVar16 = puRam2013d2d8;
        if (puRam2013d2d8 < (uint *)0xb) {
          *(char *)(unaff_r7 + 0x29) = (char)((int)puRam2013d2d8 << 1);
          iVar7 = (int)unaff_r7 + 0xa5;
LAB_0c8b9efc:
          func_0x0c4c7d80(iVar7,unaff_r9,(byte *)((int)puVar16 + 1));
          goto LAB_0c8b845a;
        }
        cVar29 = (uint *)0xffffffee < puRam2013d2d8;
        unaff_r4 = (uint *)0x2013d2d4;
        unaff_r5 = puRam2013d2d8;
        if (puRam2013d2d8 < (uint *)0xfffffff0) {
          puVar12 = puRam2013d2d8 + 4;
          iVar7 = FUN_0c689664((uint)puVar12 & 0xfffffff0);
          unaff_r7[0x29] = (uint)puVar12 & 0xfffffff0 | 1;
          unaff_r7[0x2a] = puVar16;
          unaff_r7[0x2b] = iVar7;
          goto LAB_0c8b9efc;
        }
LAB_0c8ba4d6:
        uVar33 = heapcheck();
        iStack_18 = iRam0000001f;
        piVar17 = piRam0000001b;
        uVar13 = uRam00000017;
        iVar7 = iRam00000013;
        piVar25 = (int *)uVar33;
        if (cVar29 != '\0') {
          if (unaff_r5 != (uint *)0x0) {
            unaff_r4 = (uint *)0x1;
            goto code_r0x0c8ba4e6;
          }
LAB_0c8ba4b2:
          puVar6 = (uint *)((int)puVar6 - (int)unaff_r5 * ((uint)puVar6 / (uint)unaff_r5));
LAB_0c8b9aa8:
          *(undefined4 *)(*unaff_r11 + (int)puVar6 * 4) = 0x2013d2e8;
          piVar17 = (int *)*piVar25;
          while (piVar23 = piVar17, piVar23 != (int *)0x0) {
            puVar16 = (uint *)piVar23[1];
            if (unaff_r5 <= puVar16) {
              puVar16 = (uint *)((int)puVar16 - (int)unaff_r5 * ((uint)puVar16 / (uint)unaff_r5));
            }
            if (puVar16 != puVar6) {
              if (*(int *)(*unaff_r11 + (int)puVar16 * 4) == 0) {
                *(int **)(*unaff_r11 + (int)puVar16 * 4) = piVar25;
              }
              else {
                *piVar25 = *piVar23;
                *piVar23 = **(int **)(*unaff_r11 + (int)puVar16 * 4);
                **(undefined4 **)(*unaff_r11 + (int)puVar16 * 4) = piVar23;
                piVar23 = piVar25;
                puVar16 = puVar6;
              }
            }
            piVar25 = piVar23;
            puVar6 = puVar16;
            piVar17 = (int *)*piVar23;
          }
LAB_0c8b7f5c:
          puVar6 = (uint *)unaff_r11[1];
LAB_0c8b7f60:
          pbVar24 = (byte *)((int)puVar6 + -1);
          puVar16 = (uint *)param_3[1];
          iVar7 = *unaff_r11;
          uVar13 = (uint)puVar6 & (uint)pbVar24;
LAB_0c8b7f6e:
          if (uVar13 == 0) goto LAB_0c8b9588;
          if (puVar6 <= puVar16) {
            puVar16 = (uint *)((int)puVar16 - (int)puVar6 * ((uint)puVar16 / (uint)puVar6));
          }
          puVar5 = *(uint **)(iVar7 + (int)puVar16 * 4);
          if (puVar5 != (uint *)0x0) goto LAB_0c8b7f8c;
LAB_0c8b959a:
          *param_3 = unaff_r11[2];
          unaff_r11[2] = (int)param_3;
          *(undefined4 *)(*unaff_r11 + (int)puVar16 * 4) = 0x2013d2e8;
          if (*param_3 != 0) {
            puVar16 = *(uint **)(*param_3 + 4);
            if (uVar13 == 0) {
              puVar16 = (uint *)((uint)puVar16 & (uint)pbVar24);
            }
            else if (puVar6 <= puVar16) {
              puVar16 = (uint *)((int)puVar16 - (int)puVar6 * ((uint)puVar16 / (uint)puVar6));
            }
            *(uint **)(*unaff_r11 + (int)puVar16 * 4) = param_3;
          }
LAB_0c8b7f92:
          puVar12 = puVar12 + 5;
          unaff_r11[3] = unaff_r11[3] + 1;
          param_3 = unaff_r10;
joined_r0x0c8b7fa2:
          if (param_3 == (uint *)0x0) {
            unaff_r7[5] = puVar12;
            puVar6 = (uint *)*unaff_r7;
            unaff_r10 = param_3;
            if (puVar12 == unaff_r7 + 0x1b) goto LAB_0c8b8434;
            goto LAB_0c8b828c;
          }
          if (puVar12 != unaff_r7 + 0x1b) {
LAB_0c8b7cb8:
            puVar5 = param_3 + 2;
            unaff_r7[7] = puVar12;
            FUN_0c15daf8(puVar5,puVar12);
            puVar12 = (uint *)unaff_r7[7];
            param_3[5] = puVar12[3];
            *(byte *)(param_3 + 6) = (byte)puVar12[4];
            unaff_r10 = (uint *)*param_3;
            if ((int)((uint)(byte)*puVar5 << 0x1f) < 0) {
              uVar13 = param_3[3];
              unaff_r5 = (uint *)param_3[4];
            }
            else {
              uVar13 = (uint)(byte)((byte)*puVar5 >> 1);
              unaff_r5 = (uint *)((int)param_3 + 9);
            }
            uVar14 = uVar13;
            if (3 < uVar13) {
              puVar6 = (uint *)((uVar13 - 4 & 0xfffffffc) + 4 + (int)unaff_r5);
              uVar10 = uVar13;
              do {
                puVar16 = unaff_r5 + 1;
                uVar10 = (int)unaff_r9 * uVar10 ^
                         (int)unaff_r9 *
                         ((int)unaff_r9 * *unaff_r5 ^ (int)unaff_r9 * *unaff_r5 >> 0x18);
                unaff_r5 = puVar16;
              } while (puVar16 != puVar6);
              uVar14 = uVar13 & 3;
              uVar13 = uVar10;
              unaff_r5 = puVar6;
            }
            if (uVar14 == 2) {
LAB_0c8b950a:
              uVar13 = uVar13 ^ (uint)*(byte *)((int)unaff_r5 + 1) << 8;
LAB_0c8b7d2e:
              uVar13 = (int)unaff_r9 * (uVar13 ^ (byte)*unaff_r5);
            }
            else {
              if (uVar14 == 3) {
                uVar13 = uVar13 ^ (uint)*(byte *)((int)unaff_r5 + 2) << 0x10;
                goto LAB_0c8b950a;
              }
              if (uVar14 == 1) goto LAB_0c8b7d2e;
            }
            uVar13 = (int)unaff_r9 * (uVar13 ^ uVar13 >> 0xd);
            puVar16 = (uint *)(uVar13 ^ uVar13 >> 0xf);
            param_3[1] = (uint)puVar16;
            puVar6 = (uint *)unaff_r11[1];
            if (puVar6 == (uint *)0x0) {
              fVar30 = (float)unaff_r11[4];
              fVar32 = (float)(unaff_r11[3] + 1);
              if ((int)((uint)(fVar30 * unaff_s16 < fVar32) << 0x1f) < 0) {
                unaff_r4 = (uint *)0x0;
                goto LAB_0c8b991a;
              }
              puVar16 = (uint *)0x1;
              goto LAB_0c8b94be;
            }
            pbVar24 = (byte *)((int)puVar6 + -1);
            uVar13 = (uint)puVar6 & (uint)pbVar24;
            unaff_r7[6] = pbVar24;
            if (uVar13 == 0) {
              unaff_r7[7] = (uint *)((uint)pbVar24 & (uint)puVar16);
              puVar27 = (uint *)((uint)pbVar24 & (uint)puVar16);
LAB_0c8b7d60:
              iVar7 = *unaff_r11;
              puVar19 = *(undefined4 **)(iVar7 + (int)puVar27 * 4);
            }
            else {
              if (puVar16 < puVar6) {
                unaff_r7[7] = puVar16;
                puVar27 = puVar16;
                goto LAB_0c8b7d60;
              }
              iVar18 = (int)puVar16 - (int)puVar6 * ((uint)puVar16 / (uint)puVar6);
              iVar7 = *unaff_r11;
              unaff_r7[7] = iVar18;
              puVar19 = *(undefined4 **)(iVar7 + iVar18 * 4);
            }
            if ((puVar19 != (undefined4 *)0x0) &&
               (unaff_r5 = (uint *)*puVar19, unaff_r5 != (uint *)0x0)) {
              unaff_r7[3] = pbVar24;
              unaff_r7[4] = puVar12;
              unaff_r7[5] = unaff_r10;
              unaff_r7[2] = param_3;
              puVar12 = (uint *)unaff_r7[7];
              unaff_r7[1] = iVar7;
              unaff_r7[7] = uVar13;
              do {
                puVar27 = (uint *)unaff_r5[1];
                if (puVar16 != puVar27) {
                  if (unaff_r7[7] == 0) {
                    do {
                      if ((puVar12 != (uint *)((uint)puVar27 & unaff_r7[6])) ||
                         (unaff_r5 = (uint *)*unaff_r5, unaff_r5 == (uint *)0x0)) goto LAB_0c8b7de8;
                      puVar27 = (uint *)unaff_r5[1];
                    } while (puVar16 != puVar27);
                  }
                  else {
                    do {
                      if (puVar6 <= puVar27) {
                        puVar27 = (uint *)((int)puVar27 -
                                          (int)puVar6 * ((uint)puVar27 / (uint)puVar6));
                      }
                      if ((puVar12 != puVar27) ||
                         (unaff_r5 = (uint *)*unaff_r5, unaff_r5 == (uint *)0x0)) goto LAB_0c8b7de8;
                      puVar27 = (uint *)unaff_r5[1];
                    } while (puVar16 != puVar27);
                  }
                }
                bVar1 = (byte)unaff_r5[2];
                if ((bVar1 & 1) == 0) {
                  uVar13 = (uint)(bVar1 >> 1);
                  if ((int)((uint)(byte)*puVar5 << 0x1f) < 0) goto LAB_0c8b9192;
                  if (uVar13 != (byte)((byte)*puVar5 >> 1)) goto LAB_0c8b7de2;
                  pbVar24 = (byte *)((int)param_3 + 9);
LAB_0c8b91d6:
                  if (uVar13 == 0) goto LAB_0c8b91f8;
                  pbVar24 = pbVar24 + -1;
                  puVar27 = unaff_r5 + 2;
                  while( true ) {
                    puVar27 = (uint *)((int)puVar27 + 1);
                    pbVar24 = pbVar24 + 1;
                    if (*(byte *)puVar27 != *pbVar24) break;
                    if ((byte *)((int)unaff_r5 + (uVar13 - (int)puVar27) + 8) == (byte *)0x0)
                    goto LAB_0c8b91f8;
                  }
                }
                else {
                  uVar13 = unaff_r5[3];
                  if ((int)((uint)(byte)*puVar5 << 0x1f) < 0) {
LAB_0c8b9192:
                    if (param_3[3] == uVar13) {
                      pbVar24 = (byte *)param_3[4];
                      if ((bVar1 & 1) == 0) goto LAB_0c8b91d6;
                      uVar13 = unaff_r5[4];
                      goto LAB_0c8b7dd8;
                    }
                  }
                  else if (uVar13 == (byte)((byte)*puVar5 >> 1)) {
                    uVar13 = unaff_r5[4];
                    pbVar24 = (byte *)((int)param_3 + 9);
LAB_0c8b7dd8:
                    iVar7 = FUN_0c130b48(uVar13,pbVar24);
                    if (iVar7 == 0) goto LAB_0c8b91f8;
                  }
                }
LAB_0c8b7de2:
                unaff_r5 = (uint *)*unaff_r5;
                if (unaff_r5 == (uint *)0x0) {
LAB_0c8b7de8:
                  puVar12 = (uint *)unaff_r7[4];
                  unaff_r10 = (uint *)unaff_r7[5];
                  param_3 = (uint *)unaff_r7[2];
                  pbVar24 = (byte *)unaff_r7[3];
                  fVar30 = (float)unaff_r11[4];
                  fVar32 = (float)(unaff_r11[3] + 1);
                  fVar31 = (float)puVar6 * fVar30;
                  uVar13 = unaff_r7[7];
                  iVar7 = unaff_r7[1];
                  if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31)))
                  goto LAB_0c8b7f6e;
                  goto LAB_0c8b7e20;
                }
              } while( true );
            }
            fVar30 = (float)unaff_r11[4];
            fVar32 = (float)(unaff_r11[3] + 1);
            if (-1 < (int)((uint)((float)puVar6 * fVar30 < fVar32) << 0x1f)) goto LAB_0c8b7f6e;
LAB_0c8b7e20:
            unaff_r4 = (uint *)((int)puVar6 * 2);
            if ((uint *)0x2 < puVar6) {
              fVar30 = (float)FPRoundInt(fVar32 / fVar30,0x20,1,0);
              puVar16 = (uint *)((uint)(0.0 < fVar30) * (int)fVar30);
              if ((unaff_r7[6] & (uint)puVar6) != 0) {
                unaff_r4 = (uint *)((int)unaff_r4 + 1);
              }
              if (unaff_r4 < puVar16) {
                unaff_r4 = puVar16;
              }
              if (unaff_r4 != (uint *)0x1) goto LAB_0c8b7e50;
              unaff_r4 = (uint *)0x2;
              goto LAB_0c8b951c;
            }
LAB_0c8b991a:
            puVar16 = (uint *)((int)unaff_r4 + 1);
LAB_0c8b94be:
            fVar30 = (float)FPRoundInt(fVar32 / fVar30,0x20,1,0);
            unaff_r4 = (uint *)((uint)(0.0 < fVar30) * (int)fVar30);
            if (unaff_r4 < puVar16) {
              unaff_r4 = puVar16;
            }
            if (unaff_r4 == (uint *)0x1) {
              if ((uint *)0x1 < puVar6) {
                unaff_r4 = (uint *)0x2;
                goto LAB_0c8b9516;
              }
              unaff_r7[6] = puVar12;
              unaff_r7[7] = param_3;
              puVar19 = (undefined4 *)FUN_0c689664(8);
              puVar12 = (uint *)unaff_r7[6];
              param_3 = (uint *)unaff_r7[7];
              iVar7 = *unaff_r11;
              *unaff_r11 = (int)puVar19;
              if (iVar7 != 0) {
                unaff_r4 = (uint *)0x2;
LAB_0c8b7e80:
                iVar18 = unaff_r11[1];
                unaff_r7[6] = puVar12;
                unaff_r7[7] = param_3;
                FUN_0c688864(iVar7,iVar18 << 2);
                puVar12 = (uint *)unaff_r7[6];
                param_3 = (uint *)unaff_r7[7];
                puVar19 = (undefined4 *)*unaff_r11;
                goto LAB_0c8b7e96;
              }
              unaff_r4 = (uint *)0x2;
              *puVar19 = 0;
              unaff_r11[1] = 2;
LAB_0c8b7ea4:
              iVar7 = 4;
              do {
                *(undefined4 *)(*unaff_r11 + iVar7) = 0;
                iVar7 = iVar7 + 4;
              } while ((int)unaff_r4 * 4 - iVar7 != 0);
              piVar17 = (int *)unaff_r11[2];
              if (piVar17 != (int *)0x0) {
                pbVar24 = (byte *)((int)unaff_r4 + -1);
                puVar6 = (uint *)piVar17[1];
                if (((uint)pbVar24 & (uint)unaff_r4) != 0) {
                  if (unaff_r4 <= puVar6) {
                    puVar6 = (uint *)((int)puVar6 - (int)unaff_r4 * ((uint)puVar6 / (uint)unaff_r4))
                    ;
                  }
                  *(undefined4 *)(*unaff_r11 + (int)puVar6 * 4) = 0x2013d2e8;
                  piVar25 = (int *)*piVar17;
joined_r0x0c8b7ee6:
                  if (piVar25 != (int *)0x0) {
                    do {
                      puVar16 = (uint *)piVar25[1];
                      if (unaff_r4 <= puVar16) {
                        puVar16 = (uint *)((int)puVar16 -
                                          (int)unaff_r4 * ((uint)puVar16 / (uint)unaff_r4));
                      }
                      if (puVar16 != puVar6) {
                        if (*(int *)(*unaff_r11 + (int)puVar16 * 4) != 0) goto code_r0x0c8b7f1e;
                        *(int **)(*unaff_r11 + (int)puVar16 * 4) = piVar17;
                      }
                      piVar23 = (int *)*piVar25;
                      piVar17 = piVar25;
                      piVar25 = piVar23;
                      puVar6 = puVar16;
                      if (piVar23 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8b7f5c;
                }
LAB_0c8b9cce:
                *(undefined4 *)(*unaff_r11 + ((uint)puVar6 & (uint)pbVar24) * 4) = 0x2013d2e8;
                uVar13 = (uint)puVar6 & (uint)pbVar24;
                piVar25 = (int *)*piVar17;
                while (piVar23 = piVar25, piVar23 != (int *)0x0) {
                  uVar14 = piVar23[1] & (uint)pbVar24;
                  if (uVar14 != uVar13) {
                    if (*(int *)(*unaff_r11 + uVar14 * 4) == 0) {
                      *(int **)(*unaff_r11 + uVar14 * 4) = piVar17;
                    }
                    else {
                      *piVar17 = *piVar23;
                      *piVar23 = **(undefined4 **)(*unaff_r11 + uVar14 * 4);
                      **(int **)(*unaff_r11 + uVar14 * 4) = (int)piVar23;
                      piVar23 = piVar17;
                      uVar14 = uVar13;
                    }
                  }
                  uVar13 = uVar14;
                  piVar17 = piVar23;
                  piVar25 = (int *)*piVar23;
                }
              }
              goto LAB_0c8b7f5c;
            }
LAB_0c8b7e50:
            if (((uint)((int)unaff_r4 + -1) & (uint)unaff_r4) != 0) {
              unaff_r7[6] = puVar12;
              unaff_r7[7] = param_3;
              unaff_r4 = (uint *)FUN_0c14b6ec(unaff_r4);
              puVar12 = (uint *)unaff_r7[6];
              param_3 = (uint *)unaff_r7[7];
              puVar6 = (uint *)unaff_r11[1];
            }
            if (puVar6 < unaff_r4) {
              cVar29 = (uint *)0x3fffffff < unaff_r4;
              unaff_r7[6] = puVar12;
              unaff_r7[7] = param_3;
              if ((bool)cVar29) goto LAB_0c8ba4d6;
              puVar19 = (undefined4 *)FUN_0c689664((int)unaff_r4 << 2);
              puVar12 = (uint *)unaff_r7[6];
              param_3 = (uint *)unaff_r7[7];
              iVar7 = *unaff_r11;
              *unaff_r11 = (int)puVar19;
              if (iVar7 != 0) goto LAB_0c8b7e80;
LAB_0c8b7e96:
              pbVar24 = (byte *)0x0;
              unaff_r11[1] = (int)unaff_r4;
              *puVar19 = 0;
              if (unaff_r4 != (uint *)0x1) goto LAB_0c8b7ea4;
              piVar17 = (int *)unaff_r11[2];
              if (piVar17 == (int *)0x0) goto LAB_0c8b7f5c;
              puVar6 = (uint *)piVar17[1];
              goto LAB_0c8b9cce;
            }
LAB_0c8b9516:
            if (puVar6 <= unaff_r4) goto LAB_0c8b7f60;
LAB_0c8b951c:
            fVar30 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
            puVar16 = (uint *)((uint)(0.0 < fVar30) * (int)fVar30);
            unaff_r5 = unaff_r4;
            if ((puVar6 < (uint *)0x3) || (((uint)((int)puVar6 + -1) & (uint)puVar6) != 0)) {
              unaff_r7[6] = puVar12;
              unaff_r7[7] = param_3;
              puVar16 = (uint *)FUN_0c14b6ec(puVar16);
              puVar12 = (uint *)unaff_r7[6];
              param_3 = (uint *)unaff_r7[7];
              if (unaff_r4 < puVar16) {
LAB_0c8b9a2e:
                unaff_r5 = puVar16;
                if (puVar6 <= puVar16) goto LAB_0c8b7f5c;
LAB_0c8b9a34:
                cVar29 = (uint *)0x3fffffff < unaff_r5;
                if (!(bool)cVar29) goto LAB_0c8b9a3c;
                goto LAB_0c8ba4d6;
              }
LAB_0c8b9552:
              if (unaff_r4 != (uint *)0x0) goto LAB_0c8b9a34;
              iVar7 = *unaff_r11;
              *unaff_r11 = 0;
              if (iVar7 == 0) {
                unaff_r11[1] = 0;
                iVar7 = 0;
              }
              else {
                iVar18 = unaff_r11[1];
                unaff_r7[6] = puVar12;
                unaff_r7[7] = param_3;
                FUN_0c688864(iVar7,iVar18 << 2);
                puVar12 = (uint *)unaff_r7[6];
                param_3 = (uint *)unaff_r7[7];
                iVar7 = *unaff_r11;
                unaff_r11[1] = 0;
              }
              puVar6 = (uint *)0x0;
              pbVar24 = (byte *)0xffffffff;
              puVar16 = (uint *)param_3[1];
LAB_0c8b9588:
              puVar16 = (uint *)((uint)puVar16 & (uint)pbVar24);
              puVar5 = *(uint **)(iVar7 + (int)puVar16 * 4);
              uVar13 = 0;
              if (puVar5 == (uint *)0x0) goto LAB_0c8b959a;
LAB_0c8b7f8c:
              *param_3 = *puVar5;
              *puVar5 = (uint)param_3;
              goto LAB_0c8b7f92;
            }
            if ((uint *)0x1 < puVar16) {
              puVar16 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar16 + -1)) & 0xff));
              if (unaff_r4 < puVar16) goto LAB_0c8b9a2e;
              goto LAB_0c8b9a34;
            }
            if (puVar16 <= unaff_r4) goto LAB_0c8b9552;
            unaff_r5 = (uint *)0x1;
LAB_0c8b9a3c:
            unaff_r7[6] = puVar12;
            unaff_r7[7] = param_3;
            puVar19 = (undefined4 *)FUN_0c689664((int)unaff_r5 * 4);
            puVar12 = (uint *)unaff_r7[6];
            param_3 = (uint *)unaff_r7[7];
            iVar7 = *unaff_r11;
            *unaff_r11 = (int)puVar19;
            if (iVar7 == 0) {
              unaff_r11[1] = (int)unaff_r5;
            }
            else {
              iVar18 = unaff_r11[1];
              unaff_r7[6] = puVar12;
              unaff_r7[7] = param_3;
              FUN_0c688864(iVar7,iVar18 << 2);
              puVar12 = (uint *)unaff_r7[6];
              param_3 = (uint *)unaff_r7[7];
              puVar19 = (undefined4 *)*unaff_r11;
              unaff_r11[1] = (int)unaff_r5;
            }
            pbVar24 = (byte *)0x0;
            *puVar19 = 0;
            if (unaff_r5 == (uint *)0x1) {
              piVar25 = (int *)unaff_r11[2];
              if (piVar25 == (int *)0x0) goto LAB_0c8b7f5c;
              puVar6 = (uint *)piVar25[1];
              goto LAB_0c8ba440;
            }
            iVar7 = 4;
            do {
              *(undefined4 *)(*unaff_r11 + iVar7) = 0;
              iVar7 = iVar7 + 4;
            } while ((int)unaff_r5 * 4 - iVar7 != 0);
            piVar25 = (int *)unaff_r11[2];
            if (piVar25 == (int *)0x0) goto LAB_0c8b7f5c;
            pbVar24 = (byte *)((int)unaff_r5 + -1);
            puVar6 = (uint *)piVar25[1];
            if (((uint)pbVar24 & (uint)unaff_r5) == 0) goto LAB_0c8ba440;
            if (puVar6 < unaff_r5) goto LAB_0c8b9aa8;
            goto LAB_0c8ba4b2;
          }
          bVar1 = (byte)param_3[2];
          puVar6 = (uint *)*unaff_r7;
          puVar12 = (uint *)*param_3;
          while( true ) {
            puVar16 = puVar12;
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              FUN_0c688864(param_3[4],param_3[2] & 0xfffffffe);
              FUN_0c688864(param_3,0x1c);
            }
            else {
              FUN_0c688864(param_3,0x1c);
            }
            unaff_r10 = param_3;
            if (puVar16 == (uint *)0x0) break;
            bVar1 = (byte)puVar16[2];
            puVar12 = (uint *)*puVar16;
            param_3 = puVar16;
          }
          goto LAB_0c8b8434;
        }
        uRam00000023._3_1_ = (undefined1)((uint6)uVar33 >> 0x20);
        uRam00000027 = (undefined1)((uint6)uVar33 >> 0x28);
code_r0x0c8ba4e6:
        uStack_14 = uRam00000023;
        uRam00000023 = 0x3f800000;
        iRam00000013 = 0;
        iRam0000001f = 0;
        uRam00000017 = 0;
        piStack_1c = piRam0000001b;
        piRam0000001b = (int *)0x0;
        if (iStack_18 != 0) {
          uVar14 = piVar17[1];
          if ((uVar13 & uVar13 - 1) == 0) {
            uVar14 = uVar14 & uVar13 - 1;
          }
          else if (uVar13 <= uVar14) {
            uVar14 = uVar14 - uVar13 * (uVar14 / uVar13);
          }
          *(int ***)(iVar7 + uVar14 * 4) = &piStack_1c;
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
        if (piVar17 != (int *)0x0) {
          piVar25 = (int *)*piVar17;
          if ((int)((uint)*(byte *)(piVar17 + 5) << 0x1f) < 0) goto LAB_0c8ba574;
          do {
            FUN_0c688864(piVar17,0x24);
            piVar17 = piVar25;
            while( true ) {
              if (piVar17 == (int *)0x0) goto LAB_0c8ba58c;
              piVar25 = (int *)*piVar17;
              if (-1 < (int)((uint)*(byte *)(piVar17 + 5) << 0x1f)) break;
LAB_0c8ba574:
              FUN_0c688864(piVar17[7],piVar17[5] & 0xfffffffe);
              FUN_0c688864(piVar17,0x24);
              piVar17 = piVar25;
            }
          } while( true );
        }
LAB_0c8ba58c:
        if (iVar7 != 0) {
          FUN_0c688864(iVar7,uVar13 << 2);
        }
        return;
      }
      goto LAB_0c8b8148;
    }
  }
  unaff_r7[7] = unaff_r7 + 0x1b;
LAB_0c8b8148:
  unaff_r10 = (undefined4 *)unaff_r7[7] + 7;
  unaff_r5 = *(uint **)unaff_r7[7];
  param_3 = puVar12;
  unaff_r4 = puRam2013d2f8;
  do {
    unaff_r9 = unaff_r4;
    puRam2013d2f8 = unaff_r4;
    if (unaff_r4 != (uint *)0x0) {
      pbVar24 = (byte *)((int)unaff_r4 + -1);
      param_3 = (uint *)((uint)unaff_r4 & (uint)pbVar24);
      if (param_3 == (uint *)0x0) {
        puVar12 = (uint *)((uint)unaff_r5 & (uint)pbVar24);
      }
      else {
        puVar12 = unaff_r5;
        if (unaff_r4 <= unaff_r5) {
          puVar12 = (uint *)((int)unaff_r5 - (int)unaff_r4 * ((uint)unaff_r5 / (uint)unaff_r4));
        }
      }
      unaff_r9 = (uint *)((int)puVar12 << 2);
      if (((int *)puRam2013d2f4[(int)puVar12] != (int *)0x0) &&
         (piVar17 = *(int **)puRam2013d2f4[(int)puVar12], piVar17 != (int *)0x0)) {
        if (param_3 == (uint *)0x0) {
          do {
            if (unaff_r5 == (uint *)piVar17[1]) {
              param_3 = (uint *)piVar17[2];
              if (unaff_r5 == param_3) goto joined_r0x0c8b8282;
            }
            else {
              param_3 = (uint *)((uint)piVar17[1] & (uint)pbVar24);
              if (puVar12 != param_3) break;
            }
            piVar17 = (int *)*piVar17;
          } while (piVar17 != (int *)0x0);
        }
        else {
          do {
            param_3 = (uint *)piVar17[1];
            if (unaff_r5 == param_3) {
              param_3 = (uint *)piVar17[2];
              if (unaff_r5 == param_3) goto joined_r0x0c8b8282;
            }
            else {
              if (unaff_r4 <= param_3) {
                param_3 = (uint *)((int)param_3 - (int)unaff_r4 * ((uint)param_3 / (uint)unaff_r4));
              }
              if (puVar12 != param_3) break;
            }
            piVar17 = (int *)*piVar17;
          } while (piVar17 != (int *)0x0);
        }
      }
    }
    puVar6 = (uint *)FUN_0c689664(0x24);
    puVar12 = puVar6 + 2;
    if (puVar12 != (uint *)0x0) {
      uVar13 = unaff_r10[-5];
      puVar6[2] = unaff_r10[-7];
      puVar6[4] = uVar13;
      uVar13 = unaff_r10[-4];
      puVar6[3] = unaff_r10[-6];
      if ((int)((uint)(byte)uVar13 << 0x1f) < 0) {
        param_3 = (uint *)unaff_r10[-3];
        unaff_r7[7] = unaff_r10[-2];
        if (param_3 < (uint *)0xb) {
          *(byte *)(puVar6 + 5) = (byte)((int)param_3 << 1);
          pbVar24 = (byte *)((int)puVar6 + 0x15);
        }
        else {
          cVar29 = (uint *)0xffffffee < param_3;
          unaff_r7[4] = puVar12;
          if ((uint *)0xffffffef < param_3) goto LAB_0c8ba4d6;
          unaff_r7[5] = param_3;
          unaff_r7[6] = (uint)(param_3 + 4) & 0xfffffff0;
          pbVar24 = (byte *)FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
          uVar13 = unaff_r7[6];
          puVar12 = (uint *)unaff_r7[4];
          param_3 = (uint *)unaff_r7[5];
          puVar12[4] = (uint)param_3;
          puVar12[5] = (uint)pbVar24;
          puVar12[3] = uVar13 | 1;
        }
        unaff_r7[6] = puVar12;
        func_0x0c4c7d80(pbVar24,unaff_r7[7],(byte *)((int)param_3 + 1));
        puVar12 = (uint *)unaff_r7[6];
      }
      else {
        uVar13 = unaff_r10[-3];
        uVar14 = unaff_r10[-2];
        puVar6[5] = unaff_r10[-4];
        puVar6[6] = uVar13;
        puVar6[7] = uVar14;
      }
      param_3 = (uint *)(uint)(byte)unaff_r10[-1];
      *(byte *)(puVar12 + 6) = (byte)unaff_r10[-1];
    }
    fVar30 = fRam2013d304;
    fVar32 = (float)(uRam2013d300 + 1);
    fVar31 = (float)unaff_r4 * fRam2013d304;
    puVar6[1] = (uint)unaff_r5;
    *puVar6 = 0;
    if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31))) {
      puVar12 = puRam2013d2f4;
      if (unaff_r4 == (uint *)0x0) {
        puVar12 = (uint *)0x1;
        goto LAB_0c8b881e;
      }
LAB_0c8b8238:
      puVar19 = *(undefined4 **)((int)puVar12 + (int)unaff_r9);
      if (puVar19 != (undefined4 *)0x0) goto LAB_0c8b8242;
LAB_0c8b893e:
      puVar16 = puVar6;
      *puVar6 = (uint)puRam2013d2fc;
      puRam2013d2fc = puVar16;
      pbVar24 = (byte *)((int)puVar12 + (int)unaff_r9);
      pbVar24[0] = 0xfc;
      puVar12 = puRam2013d2f4;
      pbVar24[1] = 0xd2;
      pbVar24[2] = 0x13;
      pbVar24[3] = 0x20;
      if (*puVar6 != 0) {
        puVar16 = *(uint **)(*puVar6 + 4);
        if (((uint)unaff_r4 & (uint)((int)unaff_r4 + -1)) == 0) {
          puVar16 = (uint *)((uint)puVar16 & (uint)((int)unaff_r4 + -1));
        }
        else if (unaff_r4 <= puVar16) {
          puVar16 = (uint *)((int)puVar16 - (int)unaff_r4 * ((uint)puVar16 / (uint)unaff_r4));
        }
        puRam2013d2f4[(int)puVar16] = (uint)puVar6;
        param_3 = puVar12;
      }
    }
    else {
      puVar12 = (uint *)((int)unaff_r4 * 2);
      if (unaff_r4 < (uint *)0x3) {
        puVar12 = (uint *)((int)puVar12 + 1);
      }
      else if (((uint)((int)unaff_r4 + -1) & (uint)unaff_r4) != 0) {
        puVar12 = (uint *)((int)puVar12 + 1);
      }
LAB_0c8b881e:
      fVar30 = (float)FPRoundInt(fVar32 / fVar30,0x20,1,0);
      puVar16 = (uint *)((uint)(0.0 < fVar30) * (int)fVar30);
      if (puVar16 < puVar12) {
        puVar16 = puVar12;
      }
      if (puVar16 == (uint *)0x1) {
        if ((uint *)0x1 < puRam2013d2f8) {
          puVar16 = (uint *)0x2;
          goto LAB_0c8b8ae6;
        }
        puVar12 = (uint *)FUN_0c689664(8);
        if (puRam2013d2f4 != (uint *)0x0) {
          puVar16 = (uint *)0x2;
          puVar5 = puRam2013d2f4;
          puRam2013d2f4 = puVar12;
          goto LAB_0c8b886c;
        }
        puRam2013d2f4 = puVar12;
        *puVar12 = 0;
        puVar16 = (uint *)0x2;
        puRam2013d2f8 = (uint *)0x2;
LAB_0c8b888a:
        iVar7 = 4;
        do {
          param_3 = puRam2013d2f4;
          pbVar24 = (byte *)((int)puRam2013d2f4 + iVar7);
          pbVar24[0] = 0;
          puVar12 = puRam2013d2fc;
          pbVar24[1] = 0;
          pbVar24[2] = 0;
          pbVar24[3] = 0;
          iVar7 = iVar7 + 4;
        } while (iVar7 != (int)puVar16 * 4);
        if (puRam2013d2fc != (uint *)0x0) {
          param_3 = (uint *)((int)puVar16 + -1);
          puVar5 = (uint *)puRam2013d2fc[1];
          if (((uint)param_3 & (uint)puVar16) != 0) {
            if (puVar16 <= puVar5) {
              puVar5 = (uint *)((int)puVar5 - (int)puVar16 * ((uint)puVar5 / (uint)puVar16));
            }
            param_3 = (uint *)0x2013d2fc;
            puRam2013d2f4[(int)puVar5] = 0x2013d2fc;
            puVar27 = (uint *)*puVar12;
joined_r0x0c8b88c8:
            if (puVar27 != (uint *)0x0) {
              do {
                puVar22 = puRam2013d2f4;
                puVar20 = (uint *)puVar27[1];
                if (puVar16 <= puVar20) {
                  param_3 = (uint *)((uint)puVar20 / (uint)puVar16);
                  puVar20 = (uint *)((int)puVar20 - (int)puVar16 * (int)param_3);
                }
                if (puVar20 != puVar5) {
                  if (puRam2013d2f4[(int)puVar20] != 0) goto code_r0x0c8b88da;
                  puRam2013d2f4[(int)puVar20] = (uint)puVar12;
                  param_3 = puVar22;
                }
                puVar22 = (uint *)*puVar27;
                puVar5 = puVar20;
                puVar12 = puVar27;
                puVar27 = puVar22;
                if (puVar22 == (uint *)0x0) break;
              } while( true );
            }
            goto LAB_0c8b891a;
          }
LAB_0c8b8f1e:
          puVar12 = puRam2013d2fc;
          puRam2013d2f4[(uint)puVar5 & (uint)param_3] = 0x2013d2fc;
          uVar13 = (uint)puVar5 & (uint)param_3;
          puVar16 = (uint *)*puVar12;
          while (puVar5 = puVar16, puVar5 != (uint *)0x0) {
            uVar14 = puVar5[1] & (uint)param_3;
            if (uVar14 != uVar13) {
              if (puRam2013d2f4[uVar14] == 0) {
                puRam2013d2f4[uVar14] = (uint)puVar12;
              }
              else {
                *puVar12 = *puVar5;
                *puVar5 = *(uint *)puRam2013d2f4[uVar14];
                *(uint **)puRam2013d2f4[uVar14] = puVar5;
                uVar14 = uVar13;
                puVar5 = puVar12;
              }
            }
            uVar13 = uVar14;
            puVar12 = puVar5;
            puVar16 = (uint *)*puVar5;
          }
        }
      }
      else {
        puVar12 = (uint *)((int)puVar16 + -1);
        if (((uint)puVar12 & (uint)puVar16) != 0) {
          puVar16 = (uint *)FUN_0c14b6ec(puVar16);
        }
        if (puRam2013d2f8 < puVar16) {
          cVar29 = (uint *)0x3fffffff < puVar16;
          unaff_r4 = puRam2013d2f8;
          unaff_r9 = puVar16;
          if ((bool)cVar29) goto LAB_0c8ba4d6;
          puVar12 = (uint *)FUN_0c689664((int)puVar16 << 2);
          bVar28 = puRam2013d2f4 != (uint *)0x0;
          puVar5 = puRam2013d2f4;
          puRam2013d2f4 = puVar12;
          if (bVar28) {
LAB_0c8b886c:
            FUN_0c688864(puVar5,(int)puRam2013d2f8 << 2);
          }
          param_3 = (uint *)0x0;
          puRam2013d2f8 = puVar16;
          *puRam2013d2f4 = 0;
          if (puVar16 != (uint *)0x1) goto LAB_0c8b888a;
          if (puRam2013d2fc != (uint *)0x0) {
            param_3 = (uint *)0x0;
            puVar5 = (uint *)puRam2013d2fc[1];
            goto LAB_0c8b8f1e;
          }
        }
        else {
LAB_0c8b8ae6:
          unaff_r4 = puRam2013d2f8;
          if (puVar16 < puRam2013d2f8) {
            fVar30 = (float)FPRoundInt((float)uRam2013d300 / fRam2013d304,0x20,1,0);
            puVar5 = (uint *)((uint)(0.0 < fVar30) * (int)fVar30);
            puVar12 = puVar16;
            if ((puRam2013d2f8 < (uint *)0x3) ||
               (((uint)((int)puRam2013d2f8 + -1) & (uint)puRam2013d2f8) != 0)) {
              puVar5 = (uint *)FUN_0c14b6ec();
              if (puVar16 < puVar5) {
LAB_0c8b8c14:
                puVar12 = puVar5;
                if (unaff_r4 <= puVar5) goto LAB_0c8b891a;
              }
              else {
LAB_0c8b9116:
                puVar5 = puRam2013d2f4;
                if (puVar16 == (uint *)0x0) {
                  if (puRam2013d2f4 == (uint *)0x0) {
                    puVar12 = (uint *)0x0;
                    puRam2013d2f4 = puVar16;
                  }
                  else {
                    puRam2013d2f4 = puVar16;
                    FUN_0c688864(puVar5,(int)puRam2013d2f8 << 2);
                    puVar12 = puRam2013d2f4;
                  }
                  unaff_r4 = (uint *)0x0;
                  unaff_r9 = (uint *)((int)unaff_r5 << 2);
                  puRam2013d2f8 = puVar16;
                  goto LAB_0c8b8238;
                }
              }
LAB_0c8b8b2c:
              cVar29 = (uint *)0x3fffffff < puVar12;
              unaff_r9 = puVar16;
              if ((bool)cVar29) goto LAB_0c8ba4d6;
            }
            else {
              if ((uint *)0x1 < puVar5) {
                param_3 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar5 + -1)));
                puVar5 = (uint *)(1 << ((uint)param_3 & 0xff));
                if (puVar16 < puVar5) goto LAB_0c8b8c14;
                goto LAB_0c8b8b2c;
              }
              if (puVar5 <= puVar16) goto LAB_0c8b9116;
              puVar12 = (uint *)0x1;
            }
            unaff_r7[7] = puVar12;
            puVar27 = (uint *)FUN_0c689664((int)puVar12 * 4);
            puVar5 = puRam2013d2f8;
            puVar16 = puRam2013d2f4;
            puVar22 = (uint *)unaff_r7[7];
            bVar28 = puRam2013d2f4 != (uint *)0x0;
            puRam2013d2f4 = puVar27;
            if (bVar28) {
              unaff_r7[7] = puVar22;
              FUN_0c688864(puVar16,(int)puVar5 << 2);
              puVar22 = (uint *)unaff_r7[7];
            }
            param_3 = (uint *)0x0;
            puRam2013d2f8 = puVar22;
            *puRam2013d2f4 = 0;
            if (puVar22 == (uint *)0x1) {
              if (puRam2013d2fc != (uint *)0x0) {
                puVar12 = (uint *)puRam2013d2fc[1];
                goto LAB_0c8ba272;
              }
            }
            else {
              iVar7 = 4;
              do {
                pbVar24 = (byte *)((int)puRam2013d2f4 + iVar7);
                pbVar24[0] = 0;
                puVar16 = puRam2013d2fc;
                puVar5 = puRam2013d2f4;
                pbVar24[1] = 0;
                pbVar24[2] = 0;
                pbVar24[3] = 0;
                iVar7 = iVar7 + 4;
              } while ((int)puVar12 * 4 - iVar7 != 0);
              if (puRam2013d2fc != (uint *)0x0) {
                param_3 = (uint *)((int)puVar22 + -1);
                puVar12 = (uint *)puRam2013d2fc[1];
                if (((uint)param_3 & (uint)puVar22) != 0) {
                  if (puVar22 <= puVar12) {
                    puVar12 = (uint *)((int)puVar12 - (int)puVar22 * ((uint)puVar12 / (uint)puVar22)
                                      );
                  }
                  puRam2013d2f4[(int)puVar12] = 0x2013d2fc;
                  puVar27 = (uint *)*puVar16;
                  param_3 = puVar5;
joined_r0x0c8b8bb0:
                  if (puVar27 != (uint *)0x0) {
                    do {
                      param_3 = (uint *)puVar27[1];
                      if (puVar22 <= param_3) {
                        param_3 = (uint *)((int)param_3 -
                                          (int)puVar22 * ((uint)param_3 / (uint)puVar22));
                      }
                      if (param_3 != puVar12) {
                        if (puRam2013d2f4[(int)param_3] != 0) goto code_r0x0c8b8bc8;
                        puRam2013d2f4[(int)param_3] = (uint)puVar16;
                      }
                      puVar5 = (uint *)*puVar27;
                      puVar16 = puVar27;
                      puVar27 = puVar5;
                      puVar12 = param_3;
                      if (puVar5 == (uint *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8b891a;
                }
LAB_0c8ba272:
                puVar16 = puRam2013d2fc;
                puRam2013d2f4[(uint)puVar12 & (uint)param_3] = 0x2013d2fc;
                uVar13 = (uint)puVar12 & (uint)param_3;
                puVar12 = (uint *)*puVar16;
                while (puVar5 = puVar12, puVar5 != (uint *)0x0) {
                  uVar14 = puVar5[1] & (uint)param_3;
                  if (uVar14 != uVar13) {
                    if (puRam2013d2f4[uVar14] == 0) {
                      puRam2013d2f4[uVar14] = (uint)puVar16;
                    }
                    else {
                      *puVar16 = *puVar5;
                      *puVar5 = *(uint *)puRam2013d2f4[uVar14];
                      *(uint **)puRam2013d2f4[uVar14] = puVar5;
                      puVar5 = puVar16;
                      uVar14 = uVar13;
                    }
                  }
                  uVar13 = uVar14;
                  puVar16 = puVar5;
                  puVar12 = (uint *)*puVar5;
                }
              }
            }
          }
        }
      }
LAB_0c8b891a:
      unaff_r4 = puRam2013d2f8;
      puVar12 = puRam2013d2f4;
      if (((uint)((int)puRam2013d2f8 + -1) & (uint)puRam2013d2f8) == 0) {
        unaff_r5 = (uint *)((uint)unaff_r5 & (uint)((int)puRam2013d2f8 + -1));
LAB_0c8b8990:
        unaff_r9 = (uint *)((int)unaff_r5 << 2);
        goto LAB_0c8b8238;
      }
      if (unaff_r5 < puRam2013d2f8) goto LAB_0c8b8990;
      iVar7 = (int)unaff_r5 - (int)puRam2013d2f8 * ((uint)unaff_r5 / (uint)puRam2013d2f8);
      unaff_r9 = (uint *)(iVar7 * 4);
      puVar19 = (undefined4 *)puRam2013d2f4[iVar7];
      if (puVar19 == (undefined4 *)0x0) goto LAB_0c8b893e;
LAB_0c8b8242:
      param_3 = (uint *)*puVar19;
      *puVar6 = (uint)param_3;
      *puVar19 = puVar6;
    }
    uRam2013d300 = uRam2013d300 + 1;
joined_r0x0c8b8282:
    if (unaff_r10 == unaff_r7 + 0x29) goto LAB_0c8b7c06;
    unaff_r10 = unaff_r10 + 7;
    unaff_r5 = (uint *)unaff_r10[-7];
    unaff_r4 = puRam2013d2f8;
  } while( true );
code_r0x0c8b877a:
  *piVar17 = *piVar25;
  *piVar25 = **(int **)(*unaff_r11 + (int)puVar16 * 4);
  param_3 = (uint *)*unaff_r11;
  *(int **)param_3[(int)puVar16] = piVar25;
  piVar25 = (int *)*piVar17;
  goto joined_r0x0c8b8768;
code_r0x0c8b8d0a:
  *piVar17 = *piVar25;
  *piVar25 = **(int **)(*unaff_r11 + (int)param_3 * 4);
  param_3 = *(uint **)(*unaff_r11 + (int)param_3 * 4);
  *param_3 = (uint)piVar25;
  piVar25 = (int *)*piVar17;
  goto joined_r0x0c8b8cf2;
code_r0x0c8b8134:
  bVar28 = unaff_r8 == unaff_r7 + 0x5a;
  unaff_r8 = unaff_r8 + 7;
  if (bVar28) goto LAB_0c8b7a4a;
  goto LAB_0c8b806c;
code_r0x0c8b9416:
  *puVar12 = *puVar27;
  *puVar27 = *(uint *)puRam2013d2f4[(int)puVar16];
  *(uint **)puRam2013d2f4[(int)puVar16] = puVar27;
  puVar27 = (uint *)*puVar12;
  goto joined_r0x0c8b9404;
code_r0x0c8b8bc8:
  *puVar16 = *puVar27;
  *puVar27 = *(uint *)puRam2013d2f4[(int)param_3];
  param_3 = (uint *)puRam2013d2f4[(int)param_3];
  *param_3 = (uint)puVar27;
  puVar27 = (uint *)*puVar16;
  goto joined_r0x0c8b8bb0;
code_r0x0c8b88da:
  *puVar12 = *puVar27;
  *puVar27 = *(uint *)puRam2013d2f4[(int)puVar20];
  param_3 = puRam2013d2f4;
  *(uint **)puRam2013d2f4[(int)puVar20] = puVar27;
  puVar27 = (uint *)*puVar12;
  goto joined_r0x0c8b88c8;
code_r0x0c8b85fe:
  *piVar25 = *piVar9;
  *piVar9 = **(int **)(*unaff_r11 + (int)puVar6 * 4);
  **(undefined4 **)(*unaff_r11 + (int)puVar6 * 4) = piVar9;
  piVar23 = (int *)*piVar25;
  goto joined_r0x0c8b85ec;
LAB_0c8b91f8:
  param_3 = (uint *)unaff_r7[5];
  puVar12 = (uint *)(unaff_r7[4] + 0x14);
  goto joined_r0x0c8b7fa2;
code_r0x0c8b7f1e:
  *piVar17 = *piVar25;
  *piVar25 = **(int **)(*unaff_r11 + (int)puVar16 * 4);
  **(undefined4 **)(*unaff_r11 + (int)puVar16 * 4) = piVar25;
  piVar25 = (int *)*piVar17;
  goto joined_r0x0c8b7ee6;
LAB_0c8ba440:
  *(undefined4 *)(*unaff_r11 + ((uint)puVar6 & (uint)pbVar24) * 4) = 0x2013d2e8;
  uVar13 = (uint)puVar6 & (uint)pbVar24;
  piVar17 = (int *)*piVar25;
  while (piVar23 = piVar17, piVar23 != (int *)0x0) {
    uVar14 = piVar23[1] & (uint)pbVar24;
    if (uVar14 != uVar13) {
      if (*(int *)(*unaff_r11 + uVar14 * 4) == 0) {
        *(int **)(*unaff_r11 + uVar14 * 4) = piVar25;
      }
      else {
        *piVar25 = *piVar23;
        *piVar23 = **(undefined4 **)(*unaff_r11 + uVar14 * 4);
        **(int **)(*unaff_r11 + uVar14 * 4) = (int)piVar23;
        piVar23 = piVar25;
        uVar14 = uVar13;
      }
    }
    uVar13 = uVar14;
    piVar25 = piVar23;
    piVar17 = (int *)*piVar23;
  }
  goto LAB_0c8b7f5c;
}


