// FUN_0c8b80dc @ 0xc8b80dc  (thumb)

/* WARNING: Instruction at (ram,0x0c8ba508) overlaps instruction at (ram,0x0c8ba506)
    */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c8b80dc(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  uint uVar8;
  char *pcVar9;
  uint *puVar10;
  byte *pbVar11;
  uint *puVar12;
  int *piVar13;
  int iVar14;
  uint *puVar15;
  undefined4 *puVar16;
  uint *puVar17;
  undefined4 *puVar18;
  uint *puVar19;
  uint *unaff_r4;
  int *piVar20;
  uint *unaff_r5;
  uint uVar21;
  uint uVar22;
  uint *unaff_r6;
  undefined4 *unaff_r7;
  uint *unaff_r8;
  uint *unaff_r9;
  uint *unaff_r10;
  int *unaff_r11;
  byte *pbVar23;
  int *piVar24;
  byte *pbVar25;
  uint *puVar26;
  bool bVar27;
  char cVar28;
  uint in_fpscr;
  float fVar29;
  float in_s13;
  float fVar30;
  float fVar31;
  float in_s15;
  float unaff_s16;
  undefined6 uVar32;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  uint *puStack_10;
  uint *puStack_c;
  
  do {
    bVar1 = (byte)(in_fpscr >> 0x18);
    unaff_r6[1] = (uint)unaff_r5;
    *unaff_r6 = 0;
    if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != (bVar1 >> 4 & 1)) {
      if (unaff_r4 == (uint *)0x0) {
        puVar10 = (uint *)0x1;
        goto LAB_0c8b86be;
      }
      iVar5 = *unaff_r11;
LAB_0c8b80f4:
      puVar16 = *(undefined4 **)(iVar5 + (int)unaff_r9);
      if (puVar16 == (undefined4 *)0x0) goto LAB_0c8b87e2;
LAB_0c8b80fe:
      param_3 = (uint *)*puVar16;
      *unaff_r6 = (uint)param_3;
      *puVar16 = unaff_r6;
    }
    else {
      puVar10 = (uint *)((int)unaff_r4 * 2);
      if (unaff_r4 < (uint *)0x3) {
        puVar10 = (uint *)((int)puVar10 + 1);
      }
      else if (((uint)((int)unaff_r4 + -1) & (uint)unaff_r4) != 0) {
        puVar10 = (uint *)((int)puVar10 + 1);
      }
LAB_0c8b86be:
      fVar29 = (float)FPRoundInt(in_s15 / in_s13,0x20,1,0);
      unaff_r9 = (uint *)((uint)(0.0 < fVar29) * (int)fVar29);
      if (unaff_r9 < puVar10) {
        unaff_r9 = puVar10;
      }
      if (unaff_r9 == (uint *)0x1) {
        unaff_r4 = (uint *)unaff_r11[1];
        if ((uint *)0x1 < unaff_r4) {
          unaff_r9 = (uint *)0x2;
          goto LAB_0c8b8c28;
        }
        puVar16 = (undefined4 *)FUN_0c689664(8);
        iVar5 = *unaff_r11;
        *unaff_r11 = (int)puVar16;
        if (iVar5 != 0) {
          unaff_r9 = (uint *)0x2;
          goto LAB_0c8b870c;
        }
        *puVar16 = 0;
        unaff_r9 = (uint *)0x2;
        unaff_r11[1] = 2;
LAB_0c8b872a:
        iVar5 = 4;
        do {
          param_3 = (uint *)*unaff_r11;
          pbVar23 = (byte *)((int)param_3 + iVar5);
          pbVar23[0] = 0;
          pbVar23[1] = 0;
          pbVar23[2] = 0;
          pbVar23[3] = 0;
          iVar5 = iVar5 + 4;
        } while (iVar5 != (int)unaff_r9 * 4);
        piVar13 = (int *)unaff_r11[2];
        if (piVar13 != (int *)0x0) {
          param_3 = (uint *)((int)unaff_r9 + -1);
          puVar10 = (uint *)piVar13[1];
          if (((uint)param_3 & (uint)unaff_r9) != 0) {
            if (unaff_r9 <= puVar10) {
              puVar10 = (uint *)((int)puVar10 - (int)unaff_r9 * ((uint)puVar10 / (uint)unaff_r9));
            }
            param_3 = (uint *)0x2013d310;
            *(undefined4 *)(*unaff_r11 + (int)puVar10 * 4) = 0x2013d310;
            piVar24 = (int *)*piVar13;
joined_r0x0c8b8768:
            if (piVar24 != (int *)0x0) {
              do {
                puVar19 = (uint *)piVar24[1];
                if (unaff_r9 <= puVar19) {
                  param_3 = (uint *)((uint)puVar19 / (uint)unaff_r9);
                  puVar19 = (uint *)((int)puVar19 - (int)unaff_r9 * (int)param_3);
                }
                if (puVar19 != puVar10) {
                  param_3 = (uint *)*unaff_r11;
                  if (param_3[(int)puVar19] != 0) goto code_r0x0c8b877a;
                  param_3[(int)puVar19] = (uint)piVar13;
                }
                piVar20 = (int *)*piVar24;
                puVar10 = puVar19;
                piVar13 = piVar24;
                piVar24 = piVar20;
                if (piVar20 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8b87b6;
          }
LAB_0c8b8f90:
          *(undefined4 *)(*unaff_r11 + ((uint)puVar10 & (uint)param_3) * 4) = 0x2013d310;
          uVar21 = (uint)puVar10 & (uint)param_3;
          piVar24 = (int *)*piVar13;
          while (piVar20 = piVar24, piVar20 != (int *)0x0) {
            uVar22 = piVar20[1] & (uint)param_3;
            if (uVar22 != uVar21) {
              if (*(int *)(*unaff_r11 + uVar22 * 4) == 0) {
                *(int **)(*unaff_r11 + uVar22 * 4) = piVar13;
              }
              else {
                *piVar13 = *piVar20;
                *piVar20 = **(int **)(*unaff_r11 + uVar22 * 4);
                **(undefined4 **)(*unaff_r11 + uVar22 * 4) = piVar20;
                uVar22 = uVar21;
                piVar20 = piVar13;
              }
            }
            uVar21 = uVar22;
            piVar13 = piVar20;
            piVar24 = (int *)*piVar20;
          }
        }
LAB_0c8b87b6:
        unaff_r4 = (uint *)unaff_r11[1];
      }
      else {
        puVar10 = (uint *)((int)unaff_r9 + -1);
        if (((uint)puVar10 & (uint)unaff_r9) != 0) {
          unaff_r9 = (uint *)FUN_0c14b6ec(unaff_r9);
        }
        unaff_r4 = (uint *)unaff_r11[1];
        if (unaff_r4 < unaff_r9) {
          cVar28 = (uint *)0x3fffffff < unaff_r9;
          if (!(bool)cVar28) {
            puVar16 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
            iVar5 = *unaff_r11;
            *unaff_r11 = (int)puVar16;
            if (iVar5 != 0) {
LAB_0c8b870c:
              FUN_0c688864(iVar5,unaff_r11[1] << 2);
              puVar16 = (undefined4 *)*unaff_r11;
            }
            param_3 = (uint *)0x0;
            unaff_r11[1] = (int)unaff_r9;
            *puVar16 = 0;
            if (unaff_r9 != (uint *)0x1) goto LAB_0c8b872a;
            piVar13 = (int *)unaff_r11[2];
            if (piVar13 != (int *)0x0) {
              param_3 = (uint *)0x0;
              puVar10 = (uint *)piVar13[1];
              goto LAB_0c8b8f90;
            }
            goto LAB_0c8b87b6;
          }
          goto LAB_0c8ba4d6;
        }
LAB_0c8b8c28:
        if (unaff_r9 < unaff_r4) {
          fVar29 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
          puVar19 = (uint *)((uint)(0.0 < fVar29) * (int)fVar29);
          puVar10 = unaff_r9;
          if ((unaff_r4 < (uint *)0x3) || (((uint)((int)unaff_r4 + -1) & (uint)unaff_r4) != 0)) {
            puVar19 = (uint *)FUN_0c14b6ec();
            if (unaff_r9 < puVar19) {
LAB_0c8b8d56:
              puVar10 = puVar19;
              if (unaff_r4 <= puVar19) goto LAB_0c8b87b6;
            }
            else {
LAB_0c8b9148:
              if (unaff_r9 == (uint *)0x0) {
                iVar5 = *unaff_r11;
                *unaff_r11 = 0;
                if (iVar5 == 0) {
                  unaff_r11[1] = 0;
                  iVar5 = 0;
                }
                else {
                  FUN_0c688864(iVar5,unaff_r11[1] << 2);
                  iVar5 = *unaff_r11;
                  unaff_r11[1] = 0;
                }
                unaff_r4 = (uint *)0x0;
                unaff_r9 = (uint *)((int)unaff_r5 << 2);
                goto LAB_0c8b80f4;
              }
            }
LAB_0c8b8c6e:
            cVar28 = (uint *)0x3fffffff < puVar10;
            if ((bool)cVar28) goto LAB_0c8ba4d6;
          }
          else {
            if ((uint *)0x1 < puVar19) {
              param_3 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar19 + -1)));
              puVar19 = (uint *)(1 << ((uint)param_3 & 0xff));
              if (unaff_r9 < puVar19) goto LAB_0c8b8d56;
              goto LAB_0c8b8c6e;
            }
            if (puVar19 <= unaff_r9) goto LAB_0c8b9148;
            puVar10 = (uint *)0x1;
          }
          unaff_r7[7] = puVar10;
          puVar16 = (undefined4 *)FUN_0c689664((int)puVar10 * 4);
          iVar5 = *unaff_r11;
          puVar19 = (uint *)unaff_r7[7];
          *unaff_r11 = (int)puVar16;
          if (iVar5 == 0) {
            unaff_r11[1] = (int)puVar19;
          }
          else {
            iVar14 = unaff_r11[1];
            unaff_r7[7] = puVar19;
            FUN_0c688864(iVar5,iVar14 << 2);
            puVar19 = (uint *)unaff_r7[7];
            puVar16 = (undefined4 *)*unaff_r11;
            unaff_r11[1] = (int)puVar19;
          }
          param_3 = (uint *)0x0;
          *puVar16 = 0;
          if (puVar19 == (uint *)0x1) {
            piVar13 = (int *)unaff_r11[2];
            if (piVar13 != (int *)0x0) {
              puVar10 = (uint *)piVar13[1];
              goto LAB_0c8ba2e2;
            }
          }
          else {
            iVar5 = 4;
            do {
              *(undefined4 *)(*unaff_r11 + iVar5) = 0;
              iVar5 = iVar5 + 4;
            } while ((int)puVar10 * 4 - iVar5 != 0);
            piVar13 = (int *)unaff_r11[2];
            if (piVar13 != (int *)0x0) {
              param_3 = (uint *)((int)puVar19 + -1);
              puVar10 = (uint *)piVar13[1];
              if (((uint)param_3 & (uint)puVar19) != 0) {
                if (puVar19 <= puVar10) {
                  puVar10 = (uint *)((int)puVar10 - (int)puVar19 * ((uint)puVar10 / (uint)puVar19));
                }
                param_3 = (uint *)*unaff_r11;
                param_3[(int)puVar10] = 0x2013d310;
                piVar24 = (int *)*piVar13;
joined_r0x0c8b8cf2:
                if (piVar24 != (int *)0x0) {
                  do {
                    param_3 = (uint *)piVar24[1];
                    if (puVar19 <= param_3) {
                      param_3 = (uint *)((int)param_3 -
                                        (int)puVar19 * ((uint)param_3 / (uint)puVar19));
                    }
                    if (param_3 != puVar10) {
                      if (*(int *)(*unaff_r11 + (int)param_3 * 4) != 0) goto code_r0x0c8b8d0a;
                      *(int **)(*unaff_r11 + (int)param_3 * 4) = piVar13;
                    }
                    piVar20 = (int *)*piVar24;
                    piVar13 = piVar24;
                    piVar24 = piVar20;
                    puVar10 = param_3;
                    if (piVar20 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8b87b6;
              }
LAB_0c8ba2e2:
              *(undefined4 *)(*unaff_r11 + ((uint)puVar10 & (uint)param_3) * 4) = 0x2013d310;
              uVar21 = (uint)puVar10 & (uint)param_3;
              piVar24 = (int *)*piVar13;
              while (piVar20 = piVar24, piVar20 != (int *)0x0) {
                uVar22 = piVar20[1] & (uint)param_3;
                if (uVar22 != uVar21) {
                  if (*(int *)(*unaff_r11 + uVar22 * 4) == 0) {
                    *(int **)(*unaff_r11 + uVar22 * 4) = piVar13;
                  }
                  else {
                    *piVar13 = *piVar20;
                    *piVar20 = **(undefined4 **)(*unaff_r11 + uVar22 * 4);
                    **(int **)(*unaff_r11 + uVar22 * 4) = (int)piVar20;
                    piVar20 = piVar13;
                    uVar22 = uVar21;
                  }
                }
                uVar21 = uVar22;
                piVar13 = piVar20;
                piVar24 = (int *)*piVar20;
              }
            }
          }
          goto LAB_0c8b87b6;
        }
      }
      iVar5 = *unaff_r11;
      if (((uint)((int)unaff_r4 + -1) & (uint)unaff_r4) == 0) {
        unaff_r5 = (uint *)((uint)unaff_r5 & (uint)((int)unaff_r4 + -1));
LAB_0c8b8998:
        unaff_r9 = (uint *)((int)unaff_r5 << 2);
        goto LAB_0c8b80f4;
      }
      if (unaff_r5 < unaff_r4) goto LAB_0c8b8998;
      unaff_r9 = (uint *)(((int)unaff_r5 - (int)unaff_r4 * ((uint)unaff_r5 / (uint)unaff_r4)) * 4);
      puVar16 = *(undefined4 **)(iVar5 + (int)unaff_r9);
      if (puVar16 != (undefined4 *)0x0) goto LAB_0c8b80fe;
LAB_0c8b87e2:
      uVar21 = unaff_r11[2];
      unaff_r11[2] = (int)unaff_r6;
      *unaff_r6 = uVar21;
      pbVar23 = (byte *)(iVar5 + (int)unaff_r9);
      pbVar23[0] = 0x10;
      pbVar23[1] = 0xd3;
      pbVar23[2] = 0x13;
      pbVar23[3] = 0x20;
      if (*unaff_r6 != 0) {
        puVar10 = *(uint **)(*unaff_r6 + 4);
        if (((uint)unaff_r4 & (uint)((int)unaff_r4 + -1)) == 0) {
          puVar10 = (uint *)((uint)puVar10 & (uint)((int)unaff_r4 + -1));
        }
        else if (unaff_r4 <= puVar10) {
          puVar10 = (uint *)((int)puVar10 - (int)unaff_r4 * ((uint)puVar10 / (uint)unaff_r4));
        }
        param_3 = (uint *)*unaff_r11;
        param_3[(int)puVar10] = (uint)unaff_r6;
      }
    }
    unaff_r11[3] = unaff_r11[3] + 1;
    if (unaff_r10 == unaff_r7 + 0x5a) goto LAB_0c8b7a4a;
LAB_0c8b806c:
    unaff_r8 = unaff_r8 + 7;
    unaff_r4 = (uint *)unaff_r11[1];
    unaff_r5 = (uint *)unaff_r8[-7];
    if (unaff_r4 == (uint *)0x0) {
      unaff_r9 = (uint *)0x0;
    }
    else {
      pbVar23 = (byte *)((int)unaff_r4 + -1);
      param_3 = (uint *)((uint)unaff_r4 & (uint)pbVar23);
      if (param_3 == (uint *)0x0) {
        puVar10 = (uint *)((uint)unaff_r5 & (uint)pbVar23);
      }
      else {
        puVar10 = unaff_r5;
        if (unaff_r4 <= unaff_r5) {
          puVar10 = (uint *)((int)unaff_r5 - (int)unaff_r4 * ((uint)unaff_r5 / (uint)unaff_r4));
        }
      }
      unaff_r9 = (uint *)((int)puVar10 << 2);
      piVar13 = *(int **)(*unaff_r11 + (int)puVar10 * 4);
      if ((piVar13 != (int *)0x0) && (piVar13 = (int *)*piVar13, piVar13 != (int *)0x0)) {
        if (param_3 == (uint *)0x0) {
          do {
            if (unaff_r5 == (uint *)piVar13[1]) {
              param_3 = (uint *)piVar13[2];
              if (unaff_r5 == param_3) goto joined_r0x0c8b813e;
            }
            else {
              param_3 = (uint *)((uint)piVar13[1] & (uint)pbVar23);
              if (puVar10 != param_3) goto LAB_0c8b807c;
            }
            piVar13 = (int *)*piVar13;
            if (piVar13 == (int *)0x0) goto LAB_0c8b807c;
          } while( true );
        }
        do {
          param_3 = (uint *)piVar13[1];
          if (unaff_r5 == param_3) {
            param_3 = (uint *)piVar13[2];
            if (unaff_r5 == param_3) goto joined_r0x0c8b813e;
          }
          else {
            if (unaff_r4 <= param_3) {
              param_3 = (uint *)((int)param_3 - (int)unaff_r4 * ((uint)param_3 / (uint)unaff_r4));
            }
            if (puVar10 != param_3) break;
          }
          piVar13 = (int *)*piVar13;
          if (piVar13 == (int *)0x0) break;
        } while( true );
      }
    }
LAB_0c8b807c:
    unaff_r6 = (uint *)FUN_0c689664(0x24);
    puVar10 = unaff_r6 + 2;
    unaff_r10 = unaff_r8;
    if (puVar10 != (uint *)0x0) {
      uVar21 = unaff_r8[-5];
      unaff_r6[2] = unaff_r8[-7];
      unaff_r6[4] = uVar21;
      uVar21 = unaff_r8[-4];
      unaff_r6[3] = unaff_r8[-6];
      if (-1 < (int)((uint)(byte)uVar21 << 0x1f)) {
        uVar21 = unaff_r8[-3];
        uVar22 = unaff_r8[-2];
        unaff_r6[5] = unaff_r8[-4];
        unaff_r6[6] = uVar21;
        unaff_r6[7] = uVar22;
LAB_0c8b80b4:
        param_3 = (uint *)(uint)(byte)unaff_r8[-1];
        *(byte *)(puVar10 + 6) = (byte)unaff_r8[-1];
        goto LAB_0c8b80ba;
      }
      param_3 = (uint *)unaff_r8[-3];
      unaff_r7[7] = unaff_r8[-2];
      if (param_3 < (uint *)0xb) {
        *(byte *)(unaff_r6 + 5) = (byte)((int)param_3 << 1);
        pbVar23 = (byte *)((int)unaff_r6 + 0x15);
LAB_0c8b8e5e:
        unaff_r7[6] = puVar10;
        func_0x0c4c7d80(pbVar23,unaff_r7[7],(byte *)((int)param_3 + 1));
        puVar10 = (uint *)unaff_r7[6];
        goto LAB_0c8b80b4;
      }
      cVar28 = (uint *)0xffffffee < param_3;
      unaff_r7[4] = puVar10;
      if (param_3 < (uint *)0xfffffff0) {
        unaff_r7[5] = param_3;
        unaff_r7[6] = (uint)(param_3 + 4) & 0xfffffff0;
        pbVar23 = (byte *)FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
        uVar21 = unaff_r7[6];
        puVar10 = (uint *)unaff_r7[4];
        param_3 = (uint *)unaff_r7[5];
        puVar10[4] = (uint)param_3;
        puVar10[5] = (uint)pbVar23;
        puVar10[3] = uVar21 | 1;
        goto LAB_0c8b8e5e;
      }
      goto LAB_0c8ba4d6;
    }
LAB_0c8b80ba:
    in_s13 = (float)unaff_r11[4];
    in_s15 = (float)(unaff_r11[3] + 1);
    fVar29 = (float)unaff_r4 * in_s13;
    in_fpscr = (uint)(in_s15 < fVar29) << 0x1f | (uint)(in_s15 == fVar29) << 0x1e |
               (uint)(NAN(in_s15) || NAN(fVar29)) << 0x1c;
  } while( true );
code_r0x0c8b877a:
  *piVar13 = *piVar24;
  *piVar24 = **(int **)(*unaff_r11 + (int)puVar19 * 4);
  param_3 = (uint *)*unaff_r11;
  *(int **)param_3[(int)puVar19] = piVar24;
  piVar24 = (int *)*piVar13;
  goto joined_r0x0c8b8768;
code_r0x0c8b8d0a:
  *piVar13 = *piVar24;
  *piVar24 = **(int **)(*unaff_r11 + (int)param_3 * 4);
  param_3 = *(uint **)(*unaff_r11 + (int)param_3 * 4);
  *param_3 = (uint)piVar24;
  piVar24 = (int *)*piVar13;
  goto joined_r0x0c8b8cf2;
joined_r0x0c8b813e:
  if (unaff_r8 == unaff_r7 + 0x5a) goto LAB_0c8b7a4a;
  goto LAB_0c8b806c;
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
  puVar12 = (uint *)0x0;
  puVar10 = (uint *)0x2;
  unaff_r11 = (int *)0x2013d2f4;
  unaff_r7[0x1c] = &UNK_0c973199;
  unaff_r7[0x1e] = 0;
  unaff_r7[0x1d] = &UNK_0c971dc9;
  *(undefined1 *)(unaff_r7 + 0x21) = 2;
  unaff_r7[0x23] = &UNK_0c9730e5;
  unaff_r7[0x1b] = 0x108;
  unaff_r7[0x24] = &UNK_0c971de9;
  puVar19 = puRam2013d2f8;
  unaff_r7[0x22] = 0xba;
  unaff_r7[0x25] = 0;
  *(undefined1 *)(unaff_r7 + 0x28) = 2;
  if (puVar19 != (uint *)0x0) {
    do {
      puVar10 = puRam2013d2f4;
      puRam2013d2f4[(int)puVar12] = 0;
      unaff_r10 = puRam2013d2fc;
      puVar12 = (uint *)((int)puVar12 + 1);
    } while (puVar19 != puVar12);
    puRam2013d2fc = (uint *)0x0;
    uRam2013d300 = 0;
    if (unaff_r10 != (uint *)0x0) {
      puVar16 = unaff_r7 + 0x22;
      param_3 = puVar10;
      unaff_r5 = unaff_r10;
      do {
        unaff_r9 = unaff_r5;
        puVar15 = unaff_r9 + 2;
        unaff_r9[2] = puVar16[-7];
        unaff_r9[3] = puVar16[-6];
        unaff_r9[4] = puVar16[-5];
        unaff_r7[7] = puVar16;
        FUN_0c15daf8(unaff_r9 + 5,puVar16 + -4);
        puVar12 = (uint *)*puVar15;
        *(byte *)(unaff_r9 + 8) = *(byte *)(puVar16 + -1);
        unaff_r5 = (uint *)*unaff_r9;
        unaff_r9[1] = (uint)puVar12;
        unaff_r4 = puRam2013d2f8;
        puVar19 = puRam2013d2f4;
        if (puRam2013d2f8 == (uint *)0x0) {
          fVar29 = (float)FPRoundInt((float)(uRam2013d300 + 1) / fRam2013d304,0x20,1,0);
          unaff_r6 = (uint *)((uint)(0.0 < fVar29) * (int)fVar29);
          if (unaff_r6 < (uint *)0x2) {
            puVar10 = (uint *)FUN_0c689664(8);
            if (puRam2013d2f4 != (uint *)0x0) {
              unaff_r6 = (uint *)0x2;
              puVar19 = puRam2013d2f4;
              puRam2013d2f4 = puVar10;
              goto LAB_0c8b93aa;
            }
            unaff_r6 = (uint *)0x2;
            puRam2013d2f4 = puVar10;
            *puVar10 = 0;
            puRam2013d2f8 = (uint *)0x2;
LAB_0c8b93c6:
            iVar5 = 4;
            do {
              pbVar23 = (byte *)((int)puRam2013d2f4 + iVar5);
              pbVar23[0] = 0;
              puVar10 = puRam2013d2fc;
              pbVar23[1] = 0;
              pbVar23[2] = 0;
              pbVar23[3] = 0;
              iVar5 = iVar5 + 4;
            } while (iVar5 != (int)unaff_r6 * 4);
            puVar19 = puRam2013d2f8;
            if (puRam2013d2fc != (uint *)0x0) {
              pbVar23 = (byte *)((int)unaff_r6 + -1);
              puVar12 = (uint *)puRam2013d2fc[1];
              if (((uint)pbVar23 & (uint)unaff_r6) != 0) {
                if (unaff_r6 <= puVar12) {
                  puVar12 = (uint *)((int)puVar12 - (int)unaff_r6 * ((uint)puVar12 / (uint)unaff_r6)
                                    );
                }
                puRam2013d2f4[(int)puVar12] = 0x2013d2fc;
                puVar15 = (uint *)*puVar10;
joined_r0x0c8b9404:
                puVar19 = puRam2013d2f8;
                if (puVar15 != (uint *)0x0) {
                  do {
                    puVar19 = (uint *)puVar15[1];
                    if (unaff_r6 <= puVar19) {
                      puVar19 = (uint *)((int)puVar19 -
                                        (int)unaff_r6 * ((uint)puVar19 / (uint)unaff_r6));
                    }
                    if (puVar19 != puVar12) {
                      if (puRam2013d2f4[(int)puVar19] != 0) goto code_r0x0c8b9416;
                      puRam2013d2f4[(int)puVar19] = (uint)puVar10;
                    }
                    puVar26 = (uint *)*puVar15;
                    puVar12 = puVar19;
                    puVar10 = puVar15;
                    puVar15 = puVar26;
                    puVar19 = puRam2013d2f8;
                    if (puVar26 == (uint *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8b9456;
              }
              goto LAB_0c8b9dae;
            }
          }
          else {
            if (unaff_r6 == (uint *)0x0) {
              unaff_r6 = (uint *)0x1;
            }
            puVar10 = (uint *)((int)unaff_r6 + -1);
            if (((uint)puVar10 & (uint)unaff_r6) != 0) goto LAB_0c8b99ac;
LAB_0c8b9390:
            cVar28 = (uint *)0x3fffffff < unaff_r6;
            if ((bool)cVar28) goto LAB_0c8ba4d6;
            puVar10 = (uint *)FUN_0c689664((int)unaff_r6 << 2);
            bVar27 = puRam2013d2f4 != (uint *)0x0;
            puVar19 = puRam2013d2f4;
            puRam2013d2f4 = puVar10;
            if (bVar27) {
LAB_0c8b93aa:
              FUN_0c688864(puVar19,(int)puRam2013d2f8 << 2);
            }
            puRam2013d2f8 = unaff_r6;
            *puRam2013d2f4 = 0;
            if (unaff_r6 != (uint *)0x1) goto LAB_0c8b93c6;
            puVar19 = puRam2013d2f8;
            if (puRam2013d2fc == (uint *)0x0) goto LAB_0c8b9456;
            pbVar23 = (byte *)0x0;
            puVar12 = (uint *)puRam2013d2fc[1];
LAB_0c8b9dae:
            puVar10 = puRam2013d2fc;
            puRam2013d2f4[(uint)puVar12 & (uint)pbVar23] = 0x2013d2fc;
            uVar21 = (uint)puVar12 & (uint)pbVar23;
            puVar19 = (uint *)*puVar10;
            while (puVar12 = puVar19, puVar19 = puRam2013d2f8, puVar12 != (uint *)0x0) {
              uVar22 = puVar12[1] & (uint)pbVar23;
              if (uVar22 != uVar21) {
                if (puRam2013d2f4[uVar22] == 0) {
                  puRam2013d2f4[uVar22] = (uint)puVar10;
                }
                else {
                  *puVar10 = *puVar12;
                  *puVar12 = *(uint *)puRam2013d2f4[uVar22];
                  *(uint **)puRam2013d2f4[uVar22] = puVar12;
                  uVar22 = uVar21;
                  puVar12 = puVar10;
                }
              }
              uVar21 = uVar22;
              puVar10 = puVar12;
              puVar19 = (uint *)*puVar12;
            }
          }
LAB_0c8b9456:
          pbVar23 = (byte *)((int)puVar19 + -1);
          puVar12 = (uint *)unaff_r9[1];
          param_3 = (uint *)((uint)puVar19 & (uint)pbVar23);
          unaff_r4 = puVar19;
          puVar19 = puRam2013d2f4;
LAB_0c8b9466:
          if (param_3 == (uint *)0x0) goto LAB_0c8b97d6;
          if (unaff_r4 <= puVar12) {
            puVar12 = (uint *)((int)puVar12 - (int)unaff_r4 * ((uint)puVar12 / (uint)unaff_r4));
          }
          puVar18 = (undefined4 *)puVar19[(int)puVar12];
          if (puVar18 == (undefined4 *)0x0) goto LAB_0c8b97e6;
LAB_0c8b9482:
          puVar10 = (uint *)*puVar18;
          *unaff_r9 = (uint)puVar10;
          *puVar18 = unaff_r9;
        }
        else {
          pbVar23 = (byte *)((int)puRam2013d2f8 + -1);
          param_3 = (uint *)((uint)puRam2013d2f8 & (uint)pbVar23);
          if (param_3 == (uint *)0x0) {
            unaff_r7[6] = (uint *)((uint)puVar12 & (uint)pbVar23);
            puVar10 = (uint *)((uint)puVar12 & (uint)pbVar23);
LAB_0c8b7b4a:
            piVar13 = (int *)puRam2013d2f4[(int)puVar10];
            puVar19 = puRam2013d2f4;
            if (piVar13 == (int *)0x0) goto LAB_0c8b98ec;
LAB_0c8b7b58:
            piVar13 = (int *)*piVar13;
            if (piVar13 == (int *)0x0) goto LAB_0c8b98ec;
            puVar26 = (uint *)unaff_r7[6];
            if (param_3 == (uint *)0x0) {
              do {
                while (puVar19 = param_3, puVar12 != (uint *)piVar13[1]) {
                  if ((puVar26 != (uint *)((uint)pbVar23 & (uint)piVar13[1])) ||
                     (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0)) goto LAB_0c8b9704;
                }
                puVar10 = (uint *)piVar13[2];
                unaff_r10 = param_3;
                if (puVar10 == (uint *)*puVar15) goto LAB_0c8b7bae;
                piVar13 = (int *)*piVar13;
              } while (piVar13 != (int *)0x0);
            }
            else {
              unaff_r7[6] = param_3;
              do {
                puVar10 = (uint *)piVar13[1];
                if (puVar12 == puVar10) {
                  puVar10 = (uint *)*puVar15;
                  unaff_r10 = puVar19;
                  if (puVar10 == (uint *)piVar13[2]) goto LAB_0c8b7bae;
                }
                else {
                  if (unaff_r4 <= puVar10) {
                    puVar19 = (uint *)((uint)puVar10 / (uint)unaff_r4);
                    puVar10 = (uint *)((int)puVar10 - (int)unaff_r4 * (int)puVar19);
                  }
                  if (puVar26 != puVar10) break;
                }
                piVar13 = (int *)*piVar13;
              } while (piVar13 != (int *)0x0);
              param_3 = (uint *)unaff_r7[6];
            }
LAB_0c8b9704:
            fVar30 = (float)(uRam2013d300 + 1);
            fVar29 = (float)unaff_r4 * fRam2013d304;
            if (fVar30 != fVar29 && fVar30 < fVar29 == (NAN(fVar30) || NAN(fVar29)))
            goto LAB_0c8b972e;
            param_3 = (uint *)((uint)unaff_r4 & (uint)pbVar23);
            puVar19 = puRam2013d2f4;
            goto LAB_0c8b9466;
          }
          if (puVar12 < puRam2013d2f8) {
            unaff_r7[6] = puVar12;
            puVar10 = puVar12;
            goto LAB_0c8b7b4a;
          }
          iVar5 = (int)puVar12 - (int)puRam2013d2f8 * ((uint)puVar12 / (uint)puRam2013d2f8);
          unaff_r7[6] = iVar5;
          piVar13 = (int *)puVar19[iVar5];
          if (piVar13 != (int *)0x0) goto LAB_0c8b7b58;
LAB_0c8b98ec:
          fVar30 = (float)(uRam2013d300 + 1);
          if (-1 < (int)((uint)((float)unaff_r4 * fRam2013d304 < fVar30) << 0x1f))
          goto LAB_0c8b9466;
LAB_0c8b972e:
          puVar12 = (uint *)((int)unaff_r4 * 2);
          unaff_r10 = puVar19;
          if (unaff_r4 < (uint *)0x3) {
            fVar29 = (float)FPRoundInt(fVar30 / fRam2013d304,0x20,1,0);
            unaff_r6 = (uint *)((uint)(0.0 < fVar29) * (int)fVar29);
            if (unaff_r6 < (uint *)((int)puVar12 + 1)) {
              unaff_r6 = (uint *)((int)puVar12 + 1);
            }
            puVar10 = (uint *)((int)unaff_r6 + -1);
            if (((uint)puVar10 & (uint)unaff_r6) == 0) goto LAB_0c8b9390;
LAB_0c8b99ac:
            unaff_r6 = (uint *)FUN_0c14b6ec(unaff_r6);
            unaff_r4 = puRam2013d2f8;
LAB_0c8b9762:
            if (unaff_r4 < unaff_r6) goto LAB_0c8b9390;
            puVar19 = unaff_r4;
            if (unaff_r6 < unaff_r4) goto LAB_0c8b976c;
            goto LAB_0c8b9456;
          }
          fVar29 = (float)FPRoundInt(fVar30 / fRam2013d304,0x20,1,0);
          puVar10 = (uint *)((uint)(0.0 < fVar29) * (int)fVar29);
          if (param_3 != (uint *)0x0) {
            puVar12 = (uint *)((int)puVar12 + 1);
          }
          unaff_r6 = puVar12;
          if (puVar12 < puVar10) {
            unaff_r6 = puVar10;
          }
          if (unaff_r6 != (uint *)0x1) {
            puVar10 = (uint *)((int)unaff_r6 + -1);
            if (((uint)puVar10 & (uint)unaff_r6) != 0) goto LAB_0c8b99ac;
            goto LAB_0c8b9762;
          }
          unaff_r6 = (uint *)0x2;
LAB_0c8b976c:
          fVar29 = (float)FPRoundInt((float)uRam2013d300 / fRam2013d304,0x20,1,0);
          puVar19 = (uint *)((uint)(0.0 < fVar29) * (int)fVar29);
          unaff_r10 = unaff_r6;
          if (((uint *)0x2 < unaff_r4) &&
             (puVar10 = (uint *)((int)unaff_r4 + -1), ((uint)puVar10 & (uint)unaff_r4) == 0)) {
            if ((uint *)0x1 < puVar19) {
              puVar10 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar19 + -1)));
              puVar12 = (uint *)(1 << ((uint)puVar10 & 0xff));
              if (unaff_r6 < puVar12) goto LAB_0c8b9bf8;
              goto LAB_0c8b9bfe;
            }
            puVar10 = puVar19;
            if (puVar19 <= unaff_r6) goto LAB_0c8b97a2;
            unaff_r10 = (uint *)0x1;
LAB_0c8b9c06:
            puVar19 = (uint *)FUN_0c689664((int)unaff_r10 * 4);
            puVar10 = puRam2013d2f4;
            bVar27 = puRam2013d2f4 != (uint *)0x0;
            puRam2013d2f4 = puVar19;
            if (bVar27) {
              FUN_0c688864(puVar10,(int)puRam2013d2f8 << 2);
            }
            pbVar23 = (byte *)0x0;
            puRam2013d2f8 = unaff_r10;
            *puRam2013d2f4 = 0;
            if (unaff_r10 == (uint *)0x1) {
              puVar19 = puRam2013d2f8;
              if (puRam2013d2fc != (uint *)0x0) {
                puVar10 = (uint *)puRam2013d2fc[1];
LAB_0c8ba374:
                puVar12 = puRam2013d2fc;
                puRam2013d2f4[(uint)puVar10 & (uint)pbVar23] = 0x2013d2fc;
                uVar21 = (uint)puVar10 & (uint)pbVar23;
                puVar10 = (uint *)*puVar12;
                while (puVar15 = puVar10, puVar19 = puRam2013d2f8, puVar15 != (uint *)0x0) {
                  uVar22 = puVar15[1] & (uint)pbVar23;
                  if (uVar22 != uVar21) {
                    if (puRam2013d2f4[uVar22] == 0) {
                      puRam2013d2f4[uVar22] = (uint)puVar12;
                    }
                    else {
                      *puVar12 = *puVar15;
                      *puVar15 = *(uint *)puRam2013d2f4[uVar22];
                      *(uint **)puRam2013d2f4[uVar22] = puVar15;
                      uVar22 = uVar21;
                      puVar15 = puVar12;
                    }
                  }
                  uVar21 = uVar22;
                  puVar12 = puVar15;
                  puVar10 = (uint *)*puVar15;
                }
              }
            }
            else {
              iVar5 = 4;
              do {
                pbVar23 = (byte *)((int)puRam2013d2f4 + iVar5);
                pbVar23[0] = 0;
                puVar12 = puRam2013d2fc;
                pbVar23[1] = 0;
                pbVar23[2] = 0;
                pbVar23[3] = 0;
                iVar5 = iVar5 + 4;
              } while ((int)unaff_r10 * 4 != iVar5);
              puVar19 = puRam2013d2f8;
              if (puRam2013d2fc != (uint *)0x0) {
                pbVar23 = (byte *)((int)unaff_r10 + -1);
                puVar10 = (uint *)puRam2013d2fc[1];
                if (((uint)pbVar23 & (uint)unaff_r10) == 0) goto LAB_0c8ba374;
                if (unaff_r10 <= puVar10) {
                  puVar10 = (uint *)((int)puVar10 -
                                    (int)unaff_r10 * ((uint)puVar10 / (uint)unaff_r10));
                }
                puRam2013d2f4[(int)puVar10] = 0x2013d2fc;
LAB_0c8b9c74:
                puVar26 = puVar12;
                puVar15 = puVar10;
                puVar12 = (uint *)*puVar26;
                puVar19 = puRam2013d2f8;
                if (puVar12 != (uint *)0x0) {
                  while( true ) {
                    puVar10 = (uint *)puVar12[1];
                    if (unaff_r10 <= puVar10) {
                      puVar10 = (uint *)((int)puVar10 -
                                        (int)unaff_r10 * ((uint)puVar10 / (uint)unaff_r10));
                    }
                    if (puVar10 == puVar15) goto LAB_0c8b9c74;
                    if (puRam2013d2f4[(int)puVar10] == 0) break;
                    *puVar26 = *puVar12;
                    *puVar12 = *(uint *)puRam2013d2f4[(int)puVar10];
                    *(uint **)puRam2013d2f4[(int)puVar10] = puVar12;
                    puVar12 = (uint *)*puVar26;
                    puVar19 = puRam2013d2f8;
                    if (puVar12 == (uint *)0x0) goto LAB_0c8b9456;
                  }
                  puRam2013d2f4[(int)puVar10] = (uint)puVar26;
                  goto LAB_0c8b9c74;
                }
              }
            }
            goto LAB_0c8b9456;
          }
          puVar12 = (uint *)FUN_0c14b6ec(puVar19);
          if (unaff_r6 < puVar12) {
LAB_0c8b9bf8:
            puVar19 = puRam2013d2f8;
            unaff_r10 = puVar12;
            if (unaff_r4 <= puVar12) goto LAB_0c8b9456;
LAB_0c8b9bfe:
            cVar28 = (uint *)0x3fffffff < unaff_r10;
            if (!(bool)cVar28) goto LAB_0c8b9c06;
            goto LAB_0c8ba4d6;
          }
LAB_0c8b97a2:
          puVar19 = puRam2013d2f4;
          if (unaff_r6 != (uint *)0x0) goto LAB_0c8b9bfe;
          if (puRam2013d2f4 == (uint *)0x0) {
            puVar19 = (uint *)0x0;
            puRam2013d2f4 = unaff_r6;
          }
          else {
            puRam2013d2f4 = unaff_r6;
            FUN_0c688864(puVar19,(int)puRam2013d2f8 << 2);
            puVar19 = puRam2013d2f4;
          }
          unaff_r4 = (uint *)0x0;
          pbVar23 = (byte *)0xffffffff;
          puVar12 = (uint *)unaff_r9[1];
          puRam2013d2f8 = unaff_r6;
LAB_0c8b97d6:
          puVar12 = (uint *)((uint)puVar12 & (uint)pbVar23);
          puVar18 = (undefined4 *)puVar19[(int)puVar12];
          param_3 = (uint *)0x0;
          if (puVar18 != (undefined4 *)0x0) goto LAB_0c8b9482;
LAB_0c8b97e6:
          *unaff_r9 = (uint)puRam2013d2fc;
          puRam2013d2fc = unaff_r9;
          puRam2013d2f4[(int)puVar12] = 0x2013d2fc;
          puVar12 = puRam2013d2f4;
          puVar10 = param_3;
          if (*unaff_r9 != 0) {
            puVar10 = *(uint **)(*unaff_r9 + 4);
            if (param_3 == (uint *)0x0) {
              puVar10 = (uint *)((uint)puVar10 & (uint)pbVar23);
            }
            else if (unaff_r4 <= puVar10) {
              puVar10 = (uint *)((int)puVar10 - (int)unaff_r4 * ((uint)puVar10 / (uint)unaff_r4));
            }
            puRam2013d2f4[(int)puVar10] = (uint)unaff_r9;
            puVar10 = puVar12;
          }
        }
        uRam2013d300 = uRam2013d300 + 1;
        unaff_r10 = puVar19;
LAB_0c8b7bae:
        if (unaff_r5 == (uint *)0x0) goto LAB_0c8b7bfa;
        puVar16 = puVar16 + 7;
        param_3 = puVar10;
      } while (unaff_r7 + 0x30 != puVar16);
      puVar19 = (uint *)*unaff_r5;
      puVar10 = (uint *)(uint)(byte)unaff_r5[5];
      if ((int)puVar10 << 0x1f < 0) goto LAB_0c8b7be2;
      while (FUN_0c688864(unaff_r5,0x24), unaff_r5 = puVar19, puVar19 != (uint *)0x0) {
        while( true ) {
          puVar19 = (uint *)*unaff_r5;
          puVar10 = (uint *)(uint)(byte)unaff_r5[5];
          if (-1 < (int)puVar10 << 0x1f) break;
LAB_0c8b7be2:
          FUN_0c688864(unaff_r5[7],unaff_r5[5] & 0xfffffffe);
          FUN_0c688864(unaff_r5,0x24);
          unaff_r5 = puVar19;
          if (puVar19 == (uint *)0x0) goto LAB_0c8b7bfa;
        }
      }
LAB_0c8b7bfa:
      if ((undefined4 *)unaff_r7[7] == unaff_r7 + 0x29) {
LAB_0c8b7c06:
        unaff_r6 = unaff_r7 + 0x29;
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
        puVar16 = (undefined4 *)FUN_0c689664(0x10);
        unaff_r7[0x12] = 0xe;
        *(undefined1 *)((int)puVar16 + 0xe) = 0;
        unaff_r7[0x14] = &UNK_0c971e09;
        unaff_r7[0x13] = puVar16;
        uVar2 = uRam2cca6e68;
        uVar6 = uRam2cca6e64;
        puVar16[2] = uRam2cca6e6c;
        uVar3 = uRam2cca6e70;
        *puVar16 = uVar6;
        puVar16[1] = uVar2;
        *(undefined2 *)(puVar16 + 3) = uVar3;
        unaff_r7[0x11] = 0x11;
        *(undefined1 *)(unaff_r7 + 0x15) = 2;
        puVar16 = (undefined4 *)FUN_0c689664(0x10);
        unaff_r11 = (int *)0x2013d2e0;
        unaff_r7[0x16] = 0x11;
        *(undefined1 *)((int)puVar16 + 0xd) = 0;
        unaff_r7[0x19] = &UNK_0c972509;
        unaff_r7[0x18] = puVar16;
        unaff_r7[0x17] = 0xd;
        uVar2 = uRam2cca6e78;
        uVar6 = uRam2cca6e74;
        iVar5 = iRam2013d2e4;
        puVar16[2] = uRam2cca6e7c;
        uVar4 = uRam2cca6e80;
        *(undefined1 *)(unaff_r7 + 0x1a) = 2;
        *puVar16 = uVar6;
        puVar16[1] = uVar2;
        *(undefined1 *)(puVar16 + 3) = uVar4;
        if (iVar5 != 0) {
          iVar14 = 0;
          do {
            *(undefined4 *)(iRam2013d2e0 + iVar14 * 4) = 0;
            param_3 = puRam2013d2e8;
            iVar14 = iVar14 + 1;
          } while (iVar5 != iVar14);
          puRam2013d2e8 = (uint *)0x0;
          uRam2013d2ec = 0;
          if (param_3 != (uint *)0x0) {
            unaff_s16 = 0.0;
            unaff_r9 = (uint *)0x5bd1e995;
            puVar10 = unaff_r7 + 0x11;
            *unaff_r7 = unaff_r6;
            goto LAB_0c8b7cb8;
          }
        }
        unaff_r7[5] = unaff_r7 + 0x11;
        goto LAB_0c8b828c;
      }
      goto LAB_0c8b8148;
    }
  }
  unaff_r7[7] = unaff_r7 + 0x1b;
LAB_0c8b8148:
  unaff_r10 = (undefined4 *)unaff_r7[7] + 7;
  unaff_r5 = *(uint **)unaff_r7[7];
  param_3 = puVar10;
  unaff_r4 = puRam2013d2f8;
  do {
    unaff_r9 = unaff_r4;
    puRam2013d2f8 = unaff_r4;
    if (unaff_r4 != (uint *)0x0) {
      pbVar23 = (byte *)((int)unaff_r4 + -1);
      param_3 = (uint *)((uint)unaff_r4 & (uint)pbVar23);
      if (param_3 == (uint *)0x0) {
        puVar10 = (uint *)((uint)unaff_r5 & (uint)pbVar23);
      }
      else {
        puVar10 = unaff_r5;
        if (unaff_r4 <= unaff_r5) {
          puVar10 = (uint *)((int)unaff_r5 - (int)unaff_r4 * ((uint)unaff_r5 / (uint)unaff_r4));
        }
      }
      unaff_r9 = (uint *)((int)puVar10 << 2);
      if (((int *)puRam2013d2f4[(int)puVar10] != (int *)0x0) &&
         (piVar13 = *(int **)puRam2013d2f4[(int)puVar10], piVar13 != (int *)0x0)) {
        if (param_3 == (uint *)0x0) {
          do {
            if (unaff_r5 == (uint *)piVar13[1]) {
              param_3 = (uint *)piVar13[2];
              if (unaff_r5 == param_3) goto joined_r0x0c8b8282;
            }
            else {
              param_3 = (uint *)((uint)piVar13[1] & (uint)pbVar23);
              if (puVar10 != param_3) break;
            }
            piVar13 = (int *)*piVar13;
          } while (piVar13 != (int *)0x0);
        }
        else {
          do {
            param_3 = (uint *)piVar13[1];
            if (unaff_r5 == param_3) {
              param_3 = (uint *)piVar13[2];
              if (unaff_r5 == param_3) goto joined_r0x0c8b8282;
            }
            else {
              if (unaff_r4 <= param_3) {
                param_3 = (uint *)((int)param_3 - (int)unaff_r4 * ((uint)param_3 / (uint)unaff_r4));
              }
              if (puVar10 != param_3) break;
            }
            piVar13 = (int *)*piVar13;
          } while (piVar13 != (int *)0x0);
        }
      }
    }
    unaff_r6 = (uint *)FUN_0c689664(0x24);
    puVar10 = unaff_r6 + 2;
    if (puVar10 != (uint *)0x0) {
      uVar21 = unaff_r10[-5];
      unaff_r6[2] = unaff_r10[-7];
      unaff_r6[4] = uVar21;
      uVar21 = unaff_r10[-4];
      unaff_r6[3] = unaff_r10[-6];
      if ((int)((uint)(byte)uVar21 << 0x1f) < 0) {
        param_3 = (uint *)unaff_r10[-3];
        unaff_r7[7] = unaff_r10[-2];
        if (param_3 < (uint *)0xb) {
          *(byte *)(unaff_r6 + 5) = (byte)((int)param_3 << 1);
          pbVar23 = (byte *)((int)unaff_r6 + 0x15);
        }
        else {
          cVar28 = (uint *)0xffffffee < param_3;
          unaff_r7[4] = puVar10;
          if ((uint *)0xffffffef < param_3) goto LAB_0c8ba4d6;
          unaff_r7[5] = param_3;
          unaff_r7[6] = (uint)(param_3 + 4) & 0xfffffff0;
          pbVar23 = (byte *)FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
          uVar21 = unaff_r7[6];
          puVar10 = (uint *)unaff_r7[4];
          param_3 = (uint *)unaff_r7[5];
          puVar10[4] = (uint)param_3;
          puVar10[5] = (uint)pbVar23;
          puVar10[3] = uVar21 | 1;
        }
        unaff_r7[6] = puVar10;
        func_0x0c4c7d80(pbVar23,unaff_r7[7],(byte *)((int)param_3 + 1));
        puVar10 = (uint *)unaff_r7[6];
      }
      else {
        uVar21 = unaff_r10[-3];
        uVar22 = unaff_r10[-2];
        unaff_r6[5] = unaff_r10[-4];
        unaff_r6[6] = uVar21;
        unaff_r6[7] = uVar22;
      }
      param_3 = (uint *)(uint)(byte)unaff_r10[-1];
      *(byte *)(puVar10 + 6) = (byte)unaff_r10[-1];
    }
    fVar29 = fRam2013d304;
    fVar31 = (float)(uRam2013d300 + 1);
    fVar30 = (float)unaff_r4 * fRam2013d304;
    unaff_r6[1] = (uint)unaff_r5;
    *unaff_r6 = 0;
    if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
      puVar10 = puRam2013d2f4;
      if (unaff_r4 == (uint *)0x0) {
        puVar10 = (uint *)0x1;
        goto LAB_0c8b881e;
      }
LAB_0c8b8238:
      puVar16 = *(undefined4 **)((int)puVar10 + (int)unaff_r9);
      if (puVar16 == (undefined4 *)0x0) goto LAB_0c8b893e;
LAB_0c8b8242:
      param_3 = (uint *)*puVar16;
      *unaff_r6 = (uint)param_3;
      *puVar16 = unaff_r6;
    }
    else {
      puVar10 = (uint *)((int)unaff_r4 * 2);
      if (unaff_r4 < (uint *)0x3) {
        puVar10 = (uint *)((int)puVar10 + 1);
      }
      else if (((uint)((int)unaff_r4 + -1) & (uint)unaff_r4) != 0) {
        puVar10 = (uint *)((int)puVar10 + 1);
      }
LAB_0c8b881e:
      fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
      puVar19 = (uint *)((uint)(0.0 < fVar29) * (int)fVar29);
      if (puVar19 < puVar10) {
        puVar19 = puVar10;
      }
      if (puVar19 == (uint *)0x1) {
        if ((uint *)0x1 < puRam2013d2f8) {
          puVar19 = (uint *)0x2;
          goto LAB_0c8b8ae6;
        }
        puVar10 = (uint *)FUN_0c689664(8);
        if (puRam2013d2f4 != (uint *)0x0) {
          puVar19 = (uint *)0x2;
          puVar12 = puRam2013d2f4;
          puRam2013d2f4 = puVar10;
          goto LAB_0c8b886c;
        }
        puRam2013d2f4 = puVar10;
        *puVar10 = 0;
        puVar19 = (uint *)0x2;
        puRam2013d2f8 = (uint *)0x2;
LAB_0c8b888a:
        iVar5 = 4;
        do {
          param_3 = puRam2013d2f4;
          pbVar23 = (byte *)((int)puRam2013d2f4 + iVar5);
          pbVar23[0] = 0;
          puVar10 = puRam2013d2fc;
          pbVar23[1] = 0;
          pbVar23[2] = 0;
          pbVar23[3] = 0;
          iVar5 = iVar5 + 4;
        } while (iVar5 != (int)puVar19 * 4);
        if (puRam2013d2fc != (uint *)0x0) {
          param_3 = (uint *)((int)puVar19 + -1);
          puVar12 = (uint *)puRam2013d2fc[1];
          if (((uint)param_3 & (uint)puVar19) != 0) {
            if (puVar19 <= puVar12) {
              puVar12 = (uint *)((int)puVar12 - (int)puVar19 * ((uint)puVar12 / (uint)puVar19));
            }
            param_3 = (uint *)0x2013d2fc;
            puRam2013d2f4[(int)puVar12] = 0x2013d2fc;
            puVar15 = (uint *)*puVar10;
joined_r0x0c8b88c8:
            if (puVar15 != (uint *)0x0) {
              do {
                puVar26 = puRam2013d2f4;
                puVar17 = (uint *)puVar15[1];
                if (puVar19 <= puVar17) {
                  param_3 = (uint *)((uint)puVar17 / (uint)puVar19);
                  puVar17 = (uint *)((int)puVar17 - (int)puVar19 * (int)param_3);
                }
                if (puVar17 != puVar12) {
                  if (puRam2013d2f4[(int)puVar17] != 0) goto code_r0x0c8b88da;
                  puRam2013d2f4[(int)puVar17] = (uint)puVar10;
                  param_3 = puVar26;
                }
                puVar26 = (uint *)*puVar15;
                puVar12 = puVar17;
                puVar10 = puVar15;
                puVar15 = puVar26;
                if (puVar26 == (uint *)0x0) break;
              } while( true );
            }
            goto LAB_0c8b891a;
          }
LAB_0c8b8f1e:
          puVar10 = puRam2013d2fc;
          puRam2013d2f4[(uint)puVar12 & (uint)param_3] = 0x2013d2fc;
          uVar21 = (uint)puVar12 & (uint)param_3;
          puVar19 = (uint *)*puVar10;
          while (puVar12 = puVar19, puVar12 != (uint *)0x0) {
            uVar22 = puVar12[1] & (uint)param_3;
            if (uVar22 != uVar21) {
              if (puRam2013d2f4[uVar22] == 0) {
                puRam2013d2f4[uVar22] = (uint)puVar10;
              }
              else {
                *puVar10 = *puVar12;
                *puVar12 = *(uint *)puRam2013d2f4[uVar22];
                *(uint **)puRam2013d2f4[uVar22] = puVar12;
                uVar22 = uVar21;
                puVar12 = puVar10;
              }
            }
            uVar21 = uVar22;
            puVar10 = puVar12;
            puVar19 = (uint *)*puVar12;
          }
        }
      }
      else {
        puVar10 = (uint *)((int)puVar19 + -1);
        if (((uint)puVar10 & (uint)puVar19) != 0) {
          puVar19 = (uint *)FUN_0c14b6ec(puVar19);
        }
        if (puRam2013d2f8 < puVar19) {
          cVar28 = (uint *)0x3fffffff < puVar19;
          unaff_r4 = puRam2013d2f8;
          unaff_r9 = puVar19;
          if ((bool)cVar28) goto LAB_0c8ba4d6;
          puVar10 = (uint *)FUN_0c689664((int)puVar19 << 2);
          bVar27 = puRam2013d2f4 != (uint *)0x0;
          puVar12 = puRam2013d2f4;
          puRam2013d2f4 = puVar10;
          if (bVar27) {
LAB_0c8b886c:
            FUN_0c688864(puVar12,(int)puRam2013d2f8 << 2);
          }
          param_3 = (uint *)0x0;
          puRam2013d2f8 = puVar19;
          *puRam2013d2f4 = 0;
          if (puVar19 != (uint *)0x1) goto LAB_0c8b888a;
          if (puRam2013d2fc != (uint *)0x0) {
            param_3 = (uint *)0x0;
            puVar12 = (uint *)puRam2013d2fc[1];
            goto LAB_0c8b8f1e;
          }
        }
        else {
LAB_0c8b8ae6:
          unaff_r4 = puRam2013d2f8;
          if (puVar19 < puRam2013d2f8) {
            fVar29 = (float)FPRoundInt((float)uRam2013d300 / fRam2013d304,0x20,1,0);
            puVar12 = (uint *)((uint)(0.0 < fVar29) * (int)fVar29);
            puVar10 = puVar19;
            if ((puRam2013d2f8 < (uint *)0x3) ||
               (((uint)((int)puRam2013d2f8 + -1) & (uint)puRam2013d2f8) != 0)) {
              puVar12 = (uint *)FUN_0c14b6ec();
              if (puVar19 < puVar12) {
LAB_0c8b8c14:
                puVar10 = puVar12;
                if (unaff_r4 <= puVar12) goto LAB_0c8b891a;
              }
              else {
LAB_0c8b9116:
                puVar12 = puRam2013d2f4;
                if (puVar19 == (uint *)0x0) {
                  if (puRam2013d2f4 == (uint *)0x0) {
                    puVar10 = (uint *)0x0;
                    puRam2013d2f4 = puVar19;
                  }
                  else {
                    puRam2013d2f4 = puVar19;
                    FUN_0c688864(puVar12,(int)puRam2013d2f8 << 2);
                    puVar10 = puRam2013d2f4;
                  }
                  unaff_r4 = (uint *)0x0;
                  unaff_r9 = (uint *)((int)unaff_r5 << 2);
                  puRam2013d2f8 = puVar19;
                  goto LAB_0c8b8238;
                }
              }
LAB_0c8b8b2c:
              cVar28 = (uint *)0x3fffffff < puVar10;
              unaff_r9 = puVar19;
              if ((bool)cVar28) goto LAB_0c8ba4d6;
            }
            else {
              if ((uint *)0x1 < puVar12) {
                param_3 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar12 + -1)));
                puVar12 = (uint *)(1 << ((uint)param_3 & 0xff));
                if (puVar19 < puVar12) goto LAB_0c8b8c14;
                goto LAB_0c8b8b2c;
              }
              if (puVar12 <= puVar19) goto LAB_0c8b9116;
              puVar10 = (uint *)0x1;
            }
            unaff_r7[7] = puVar10;
            puVar15 = (uint *)FUN_0c689664((int)puVar10 * 4);
            puVar12 = puRam2013d2f8;
            puVar19 = puRam2013d2f4;
            puVar26 = (uint *)unaff_r7[7];
            bVar27 = puRam2013d2f4 != (uint *)0x0;
            puRam2013d2f4 = puVar15;
            if (bVar27) {
              unaff_r7[7] = puVar26;
              FUN_0c688864(puVar19,(int)puVar12 << 2);
              puVar26 = (uint *)unaff_r7[7];
            }
            param_3 = (uint *)0x0;
            puRam2013d2f8 = puVar26;
            *puRam2013d2f4 = 0;
            if (puVar26 == (uint *)0x1) {
              if (puRam2013d2fc != (uint *)0x0) {
                puVar10 = (uint *)puRam2013d2fc[1];
                goto LAB_0c8ba272;
              }
            }
            else {
              iVar5 = 4;
              do {
                pbVar23 = (byte *)((int)puRam2013d2f4 + iVar5);
                pbVar23[0] = 0;
                puVar19 = puRam2013d2fc;
                puVar12 = puRam2013d2f4;
                pbVar23[1] = 0;
                pbVar23[2] = 0;
                pbVar23[3] = 0;
                iVar5 = iVar5 + 4;
              } while ((int)puVar10 * 4 - iVar5 != 0);
              if (puRam2013d2fc != (uint *)0x0) {
                param_3 = (uint *)((int)puVar26 + -1);
                puVar10 = (uint *)puRam2013d2fc[1];
                if (((uint)param_3 & (uint)puVar26) != 0) {
                  if (puVar26 <= puVar10) {
                    puVar10 = (uint *)((int)puVar10 - (int)puVar26 * ((uint)puVar10 / (uint)puVar26)
                                      );
                  }
                  puRam2013d2f4[(int)puVar10] = 0x2013d2fc;
                  puVar15 = (uint *)*puVar19;
                  param_3 = puVar12;
joined_r0x0c8b8bb0:
                  if (puVar15 != (uint *)0x0) {
                    do {
                      param_3 = (uint *)puVar15[1];
                      if (puVar26 <= param_3) {
                        param_3 = (uint *)((int)param_3 -
                                          (int)puVar26 * ((uint)param_3 / (uint)puVar26));
                      }
                      if (param_3 != puVar10) {
                        if (puRam2013d2f4[(int)param_3] != 0) goto code_r0x0c8b8bc8;
                        puRam2013d2f4[(int)param_3] = (uint)puVar19;
                      }
                      puVar12 = (uint *)*puVar15;
                      puVar19 = puVar15;
                      puVar15 = puVar12;
                      puVar10 = param_3;
                      if (puVar12 == (uint *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8b891a;
                }
LAB_0c8ba272:
                puVar19 = puRam2013d2fc;
                puRam2013d2f4[(uint)puVar10 & (uint)param_3] = 0x2013d2fc;
                uVar21 = (uint)puVar10 & (uint)param_3;
                puVar10 = (uint *)*puVar19;
                while (puVar12 = puVar10, puVar12 != (uint *)0x0) {
                  uVar22 = puVar12[1] & (uint)param_3;
                  if (uVar22 != uVar21) {
                    if (puRam2013d2f4[uVar22] == 0) {
                      puRam2013d2f4[uVar22] = (uint)puVar19;
                    }
                    else {
                      *puVar19 = *puVar12;
                      *puVar12 = *(uint *)puRam2013d2f4[uVar22];
                      *(uint **)puRam2013d2f4[uVar22] = puVar12;
                      puVar12 = puVar19;
                      uVar22 = uVar21;
                    }
                  }
                  uVar21 = uVar22;
                  puVar19 = puVar12;
                  puVar10 = (uint *)*puVar12;
                }
              }
            }
          }
        }
      }
LAB_0c8b891a:
      unaff_r4 = puRam2013d2f8;
      puVar10 = puRam2013d2f4;
      if (((uint)((int)puRam2013d2f8 + -1) & (uint)puRam2013d2f8) == 0) {
        unaff_r5 = (uint *)((uint)unaff_r5 & (uint)((int)puRam2013d2f8 + -1));
LAB_0c8b8990:
        unaff_r9 = (uint *)((int)unaff_r5 << 2);
        goto LAB_0c8b8238;
      }
      if (unaff_r5 < puRam2013d2f8) goto LAB_0c8b8990;
      iVar5 = (int)unaff_r5 - (int)puRam2013d2f8 * ((uint)unaff_r5 / (uint)puRam2013d2f8);
      unaff_r9 = (uint *)(iVar5 * 4);
      puVar16 = (undefined4 *)puRam2013d2f4[iVar5];
      if (puVar16 != (undefined4 *)0x0) goto LAB_0c8b8242;
LAB_0c8b893e:
      puVar19 = unaff_r6;
      *unaff_r6 = (uint)puRam2013d2fc;
      puRam2013d2fc = puVar19;
      pbVar23 = (byte *)((int)puVar10 + (int)unaff_r9);
      pbVar23[0] = 0xfc;
      puVar10 = puRam2013d2f4;
      pbVar23[1] = 0xd2;
      pbVar23[2] = 0x13;
      pbVar23[3] = 0x20;
      if (*unaff_r6 != 0) {
        puVar19 = *(uint **)(*unaff_r6 + 4);
        if (((uint)unaff_r4 & (uint)((int)unaff_r4 + -1)) == 0) {
          puVar19 = (uint *)((uint)puVar19 & (uint)((int)unaff_r4 + -1));
        }
        else if (unaff_r4 <= puVar19) {
          puVar19 = (uint *)((int)puVar19 - (int)unaff_r4 * ((uint)puVar19 / (uint)unaff_r4));
        }
        puRam2013d2f4[(int)puVar19] = (uint)unaff_r6;
        param_3 = puVar10;
      }
    }
    uRam2013d300 = uRam2013d300 + 1;
joined_r0x0c8b8282:
    if (unaff_r10 == unaff_r7 + 0x29) goto LAB_0c8b7c06;
    unaff_r10 = unaff_r10 + 7;
    unaff_r5 = (uint *)unaff_r10[-7];
    unaff_r4 = puRam2013d2f8;
  } while( true );
code_r0x0c8b9416:
  *puVar10 = *puVar15;
  *puVar15 = *(uint *)puRam2013d2f4[(int)puVar19];
  *(uint **)puRam2013d2f4[(int)puVar19] = puVar15;
  puVar15 = (uint *)*puVar10;
  goto joined_r0x0c8b9404;
code_r0x0c8b8bc8:
  *puVar19 = *puVar15;
  *puVar15 = *(uint *)puRam2013d2f4[(int)param_3];
  param_3 = (uint *)puRam2013d2f4[(int)param_3];
  *param_3 = (uint)puVar15;
  puVar15 = (uint *)*puVar19;
  goto joined_r0x0c8b8bb0;
code_r0x0c8b88da:
  *puVar10 = *puVar15;
  *puVar15 = *(uint *)puRam2013d2f4[(int)puVar17];
  param_3 = puRam2013d2f4;
  *(uint **)puRam2013d2f4[(int)puVar17] = puVar15;
  puVar15 = (uint *)*puVar10;
  goto joined_r0x0c8b88c8;
LAB_0c8ba4d6:
  uVar32 = heapcheck();
  iStack_18 = iRam0000001f;
  piStack_1c = piRam0000001b;
  uVar21 = uRam00000017;
  iVar5 = iRam00000013;
  piVar13 = (int *)uVar32;
  if (cVar28 == '\0') {
    uRam00000023._3_1_ = (undefined1)((uint6)uVar32 >> 0x20);
    uRam00000027 = (undefined1)((uint6)uVar32 >> 0x28);
code_r0x0c8ba4e6:
    uStack_14 = uRam00000023;
    uRam00000023 = 0x3f800000;
    iRam00000013 = 0;
    iRam0000001f = 0;
    uRam00000017 = 0;
    piRam0000001b = (int *)0x0;
    if (iStack_18 != 0) {
      uVar22 = piStack_1c[1];
      if ((uVar21 & uVar21 - 1) == 0) {
        uVar22 = uVar22 & uVar21 - 1;
      }
      else if (uVar21 <= uVar22) {
        uVar22 = uVar22 - uVar21 * (uVar22 / uVar21);
      }
      *(int ***)(iVar5 + uVar22 * 4) = &piStack_1c;
      if (iRam0000001f != 0) {
        uVar22 = *(uint *)((int)piRam0000001b + 4);
        if ((uRam00000017 & uRam00000017 - 1) == 0) {
          uVar22 = uVar22 & uRam00000017 - 1;
        }
        else if (uRam00000017 <= uVar22) {
          uVar22 = uVar22 - uRam00000017 * (uVar22 / uRam00000017);
        }
        *(undefined4 *)(iRam00000013 + uVar22 * 4) = 0x1b;
      }
    }
    puStack_10 = unaff_r4;
    puStack_c = unaff_r5;
    if (piStack_1c != (int *)0x0) {
      bVar1 = *(byte *)(piStack_1c + 5);
      piVar24 = (int *)*piStack_1c;
      piVar13 = piStack_1c;
      while( true ) {
        piVar20 = piVar24;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(piVar13[7],piVar13[5] & 0xfffffffe);
          FUN_0c688864(piVar13,0x24);
        }
        else {
          FUN_0c688864(piVar13,0x24);
        }
        if (piVar20 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar20 + 5);
        piVar24 = (int *)*piVar20;
        piVar13 = piVar20;
      }
    }
    if (iVar5 != 0) {
      FUN_0c688864(iVar5,uVar21 << 2);
    }
    return;
  }
  if (unaff_r5 != (uint *)0x0) {
    unaff_r4 = (uint *)0x1;
    goto code_r0x0c8ba4e6;
  }
LAB_0c8ba4b2:
  unaff_r6 = (uint *)((int)unaff_r6 - (int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5));
LAB_0c8b9aa8:
  *(undefined4 *)(*unaff_r11 + (int)unaff_r6 * 4) = 0x2013d2e8;
  piVar24 = (int *)*piVar13;
  while (piVar20 = piVar24, piVar20 != (int *)0x0) {
    puVar19 = (uint *)piVar20[1];
    if (unaff_r5 <= puVar19) {
      puVar19 = (uint *)((int)puVar19 - (int)unaff_r5 * ((uint)puVar19 / (uint)unaff_r5));
    }
    if (puVar19 != unaff_r6) {
      if (*(int *)(*unaff_r11 + (int)puVar19 * 4) == 0) {
        *(int **)(*unaff_r11 + (int)puVar19 * 4) = piVar13;
      }
      else {
        *piVar13 = *piVar20;
        *piVar20 = **(int **)(*unaff_r11 + (int)puVar19 * 4);
        **(undefined4 **)(*unaff_r11 + (int)puVar19 * 4) = piVar20;
        piVar20 = piVar13;
        puVar19 = unaff_r6;
      }
    }
    piVar13 = piVar20;
    unaff_r6 = puVar19;
    piVar24 = (int *)*piVar20;
  }
LAB_0c8b7f5c:
  unaff_r6 = (uint *)unaff_r11[1];
LAB_0c8b7f60:
  pbVar23 = (byte *)((int)unaff_r6 + -1);
  puVar19 = (uint *)param_3[1];
  iVar5 = *unaff_r11;
  uVar21 = (uint)unaff_r6 & (uint)pbVar23;
LAB_0c8b7f6e:
  if (uVar21 == 0) goto LAB_0c8b9588;
  if (unaff_r6 <= puVar19) {
    puVar19 = (uint *)((int)puVar19 - (int)unaff_r6 * ((uint)puVar19 / (uint)unaff_r6));
  }
  puVar12 = *(uint **)(iVar5 + (int)puVar19 * 4);
  if (puVar12 != (uint *)0x0) goto LAB_0c8b7f8c;
LAB_0c8b959a:
  *param_3 = unaff_r11[2];
  unaff_r11[2] = (int)param_3;
  *(undefined4 *)(*unaff_r11 + (int)puVar19 * 4) = 0x2013d2e8;
  if (*param_3 != 0) {
    puVar19 = *(uint **)(*param_3 + 4);
    if (uVar21 == 0) {
      puVar19 = (uint *)((uint)puVar19 & (uint)pbVar23);
    }
    else if (unaff_r6 <= puVar19) {
      puVar19 = (uint *)((int)puVar19 - (int)unaff_r6 * ((uint)puVar19 / (uint)unaff_r6));
    }
    *(uint **)(*unaff_r11 + (int)puVar19 * 4) = param_3;
  }
LAB_0c8b7f92:
  param_3 = unaff_r10;
  puVar10 = puVar10 + 5;
  unaff_r11[3] = unaff_r11[3] + 1;
  if (param_3 != (uint *)0x0) {
LAB_0c8b7fa6:
    if (puVar10 == unaff_r7 + 0x1b) {
      bVar1 = (byte)param_3[2];
      unaff_r6 = (uint *)*unaff_r7;
      puVar10 = (uint *)*param_3;
      while( true ) {
        puVar19 = puVar10;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(param_3[4],param_3[2] & 0xfffffffe);
          FUN_0c688864(param_3,0x1c);
        }
        else {
          FUN_0c688864(param_3,0x1c);
        }
        unaff_r10 = param_3;
        if (puVar19 == (uint *)0x0) break;
        bVar1 = (byte)puVar19[2];
        puVar10 = (uint *)*puVar19;
        param_3 = puVar19;
      }
      goto LAB_0c8b8434;
    }
LAB_0c8b7cb8:
    puVar12 = param_3 + 2;
    unaff_r7[7] = puVar10;
    FUN_0c15daf8(puVar12,puVar10);
    puVar10 = (uint *)unaff_r7[7];
    param_3[5] = puVar10[3];
    *(byte *)(param_3 + 6) = (byte)puVar10[4];
    unaff_r10 = (uint *)*param_3;
    if ((int)((uint)(byte)*puVar12 << 0x1f) < 0) {
      uVar21 = param_3[3];
      unaff_r5 = (uint *)param_3[4];
    }
    else {
      uVar21 = (uint)(byte)((byte)*puVar12 >> 1);
      unaff_r5 = (uint *)((int)param_3 + 9);
    }
    uVar22 = uVar21;
    if (3 < uVar21) {
      puVar19 = (uint *)((uVar21 - 4 & 0xfffffffc) + 4 + (int)unaff_r5);
      uVar8 = uVar21;
      do {
        puVar15 = unaff_r5 + 1;
        uVar8 = (int)unaff_r9 * uVar8 ^
                (int)unaff_r9 * ((int)unaff_r9 * *unaff_r5 ^ (int)unaff_r9 * *unaff_r5 >> 0x18);
        unaff_r5 = puVar15;
      } while (puVar15 != puVar19);
      uVar22 = uVar21 & 3;
      uVar21 = uVar8;
      unaff_r5 = puVar19;
    }
    if (uVar22 == 2) {
LAB_0c8b950a:
      uVar21 = uVar21 ^ (uint)*(byte *)((int)unaff_r5 + 1) << 8;
LAB_0c8b7d2e:
      uVar21 = (int)unaff_r9 * (uVar21 ^ (byte)*unaff_r5);
    }
    else {
      if (uVar22 == 3) {
        uVar21 = uVar21 ^ (uint)*(byte *)((int)unaff_r5 + 2) << 0x10;
        goto LAB_0c8b950a;
      }
      if (uVar22 == 1) goto LAB_0c8b7d2e;
    }
    uVar21 = (int)unaff_r9 * (uVar21 ^ uVar21 >> 0xd);
    puVar19 = (uint *)(uVar21 ^ uVar21 >> 0xf);
    param_3[1] = (uint)puVar19;
    unaff_r6 = (uint *)unaff_r11[1];
    if (unaff_r6 == (uint *)0x0) {
      fVar29 = (float)unaff_r11[4];
      fVar31 = (float)(unaff_r11[3] + 1);
      if (-1 < (int)((uint)(fVar29 * unaff_s16 < fVar31) << 0x1f)) {
        puVar19 = (uint *)0x1;
        goto LAB_0c8b94be;
      }
      unaff_r4 = (uint *)0x0;
      goto LAB_0c8b991a;
    }
    pbVar23 = (byte *)((int)unaff_r6 + -1);
    uVar21 = (uint)unaff_r6 & (uint)pbVar23;
    unaff_r7[6] = pbVar23;
    if (uVar21 == 0) {
      unaff_r7[7] = (uint *)((uint)pbVar23 & (uint)puVar19);
      puVar15 = (uint *)((uint)pbVar23 & (uint)puVar19);
LAB_0c8b7d60:
      iVar5 = *unaff_r11;
      puVar16 = *(undefined4 **)(iVar5 + (int)puVar15 * 4);
    }
    else {
      if (puVar19 < unaff_r6) {
        unaff_r7[7] = puVar19;
        puVar15 = puVar19;
        goto LAB_0c8b7d60;
      }
      iVar14 = (int)puVar19 - (int)unaff_r6 * ((uint)puVar19 / (uint)unaff_r6);
      iVar5 = *unaff_r11;
      unaff_r7[7] = iVar14;
      puVar16 = *(undefined4 **)(iVar5 + iVar14 * 4);
    }
    if ((puVar16 != (undefined4 *)0x0) && (unaff_r5 = (uint *)*puVar16, unaff_r5 != (uint *)0x0)) {
      unaff_r7[3] = pbVar23;
      unaff_r7[4] = puVar10;
      unaff_r7[5] = unaff_r10;
      unaff_r7[2] = param_3;
      puVar10 = (uint *)unaff_r7[7];
      unaff_r7[1] = iVar5;
      unaff_r7[7] = uVar21;
      do {
        puVar15 = (uint *)unaff_r5[1];
        if (puVar19 != puVar15) {
          if (unaff_r7[7] == 0) {
            do {
              if ((puVar10 != (uint *)((uint)puVar15 & unaff_r7[6])) ||
                 (unaff_r5 = (uint *)*unaff_r5, unaff_r5 == (uint *)0x0)) goto LAB_0c8b7de8;
              puVar15 = (uint *)unaff_r5[1];
            } while (puVar19 != puVar15);
          }
          else {
            do {
              if (unaff_r6 <= puVar15) {
                puVar15 = (uint *)((int)puVar15 - (int)unaff_r6 * ((uint)puVar15 / (uint)unaff_r6));
              }
              if ((puVar10 != puVar15) || (unaff_r5 = (uint *)*unaff_r5, unaff_r5 == (uint *)0x0))
              goto LAB_0c8b7de8;
              puVar15 = (uint *)unaff_r5[1];
            } while (puVar19 != puVar15);
          }
        }
        bVar1 = (byte)unaff_r5[2];
        if ((bVar1 & 1) == 0) {
          uVar21 = (uint)(bVar1 >> 1);
          if ((int)((uint)(byte)*puVar12 << 0x1f) < 0) goto LAB_0c8b9192;
          if (uVar21 != (byte)((byte)*puVar12 >> 1)) goto LAB_0c8b7de2;
          pbVar23 = (byte *)((int)param_3 + 9);
LAB_0c8b91d6:
          if (uVar21 == 0) goto LAB_0c8b91f8;
          pbVar23 = pbVar23 + -1;
          puVar15 = unaff_r5 + 2;
          while( true ) {
            puVar15 = (uint *)((int)puVar15 + 1);
            pbVar23 = pbVar23 + 1;
            if (*(byte *)puVar15 != *pbVar23) break;
            if ((byte *)((int)unaff_r5 + (uVar21 - (int)puVar15) + 8) == (byte *)0x0)
            goto LAB_0c8b91f8;
          }
        }
        else {
          uVar21 = unaff_r5[3];
          if ((int)((uint)(byte)*puVar12 << 0x1f) < 0) {
LAB_0c8b9192:
            if (param_3[3] == uVar21) {
              pbVar23 = (byte *)param_3[4];
              if ((bVar1 & 1) == 0) goto LAB_0c8b91d6;
              uVar21 = unaff_r5[4];
              goto LAB_0c8b7dd8;
            }
          }
          else if (uVar21 == (byte)((byte)*puVar12 >> 1)) {
            uVar21 = unaff_r5[4];
            pbVar23 = (byte *)((int)param_3 + 9);
LAB_0c8b7dd8:
            iVar5 = FUN_0c130b48(uVar21,pbVar23);
            if (iVar5 == 0) goto LAB_0c8b91f8;
          }
        }
LAB_0c8b7de2:
        unaff_r5 = (uint *)*unaff_r5;
        if (unaff_r5 == (uint *)0x0) {
LAB_0c8b7de8:
          puVar10 = (uint *)unaff_r7[4];
          unaff_r10 = (uint *)unaff_r7[5];
          param_3 = (uint *)unaff_r7[2];
          pbVar23 = (byte *)unaff_r7[3];
          fVar29 = (float)unaff_r11[4];
          fVar31 = (float)(unaff_r11[3] + 1);
          fVar30 = (float)unaff_r6 * fVar29;
          uVar21 = unaff_r7[7];
          iVar5 = unaff_r7[1];
          if (fVar31 != fVar30 && fVar31 < fVar30 == (NAN(fVar31) || NAN(fVar30)))
          goto LAB_0c8b7e20;
          goto LAB_0c8b7f6e;
        }
      } while( true );
    }
    fVar29 = (float)unaff_r11[4];
    fVar31 = (float)(unaff_r11[3] + 1);
    if (-1 < (int)((uint)((float)unaff_r6 * fVar29 < fVar31) << 0x1f)) goto LAB_0c8b7f6e;
LAB_0c8b7e20:
    unaff_r4 = (uint *)((int)unaff_r6 * 2);
    if ((uint *)0x2 < unaff_r6) {
      fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
      puVar19 = (uint *)((uint)(0.0 < fVar29) * (int)fVar29);
      if ((unaff_r7[6] & (uint)unaff_r6) != 0) {
        unaff_r4 = (uint *)((int)unaff_r4 + 1);
      }
      if (unaff_r4 < puVar19) {
        unaff_r4 = puVar19;
      }
      if (unaff_r4 != (uint *)0x1) goto LAB_0c8b7e50;
      unaff_r4 = (uint *)0x2;
      goto LAB_0c8b951c;
    }
LAB_0c8b991a:
    puVar19 = (uint *)((int)unaff_r4 + 1);
LAB_0c8b94be:
    fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
    unaff_r4 = (uint *)((uint)(0.0 < fVar29) * (int)fVar29);
    if (unaff_r4 < puVar19) {
      unaff_r4 = puVar19;
    }
    if (unaff_r4 != (uint *)0x1) {
LAB_0c8b7e50:
      if (((uint)((int)unaff_r4 + -1) & (uint)unaff_r4) != 0) {
        unaff_r7[6] = puVar10;
        unaff_r7[7] = param_3;
        unaff_r4 = (uint *)FUN_0c14b6ec(unaff_r4);
        puVar10 = (uint *)unaff_r7[6];
        param_3 = (uint *)unaff_r7[7];
        unaff_r6 = (uint *)unaff_r11[1];
      }
      if (unaff_r4 <= unaff_r6) goto LAB_0c8b9516;
      cVar28 = (uint *)0x3fffffff < unaff_r4;
      unaff_r7[6] = puVar10;
      unaff_r7[7] = param_3;
      if ((bool)cVar28) goto LAB_0c8ba4d6;
      puVar16 = (undefined4 *)FUN_0c689664((int)unaff_r4 << 2);
      puVar10 = (uint *)unaff_r7[6];
      param_3 = (uint *)unaff_r7[7];
      iVar5 = *unaff_r11;
      *unaff_r11 = (int)puVar16;
      if (iVar5 != 0) {
LAB_0c8b7e80:
        iVar14 = unaff_r11[1];
        unaff_r7[6] = puVar10;
        unaff_r7[7] = param_3;
        FUN_0c688864(iVar5,iVar14 << 2);
        puVar10 = (uint *)unaff_r7[6];
        param_3 = (uint *)unaff_r7[7];
        puVar16 = (undefined4 *)*unaff_r11;
      }
      pbVar23 = (byte *)0x0;
      unaff_r11[1] = (int)unaff_r4;
      *puVar16 = 0;
      if (unaff_r4 == (uint *)0x1) {
        piVar13 = (int *)unaff_r11[2];
        if (piVar13 == (int *)0x0) goto LAB_0c8b7f5c;
        puVar19 = (uint *)piVar13[1];
        goto LAB_0c8b9cce;
      }
LAB_0c8b7ea4:
      iVar5 = 4;
      do {
        *(undefined4 *)(*unaff_r11 + iVar5) = 0;
        iVar5 = iVar5 + 4;
      } while ((int)unaff_r4 * 4 - iVar5 != 0);
      piVar13 = (int *)unaff_r11[2];
      if (piVar13 == (int *)0x0) goto LAB_0c8b7f5c;
      pbVar23 = (byte *)((int)unaff_r4 + -1);
      puVar19 = (uint *)piVar13[1];
      if (((uint)pbVar23 & (uint)unaff_r4) == 0) goto LAB_0c8b9cce;
      if (unaff_r4 <= puVar19) {
        puVar19 = (uint *)((int)puVar19 - (int)unaff_r4 * ((uint)puVar19 / (uint)unaff_r4));
      }
      *(undefined4 *)(*unaff_r11 + (int)puVar19 * 4) = 0x2013d2e8;
      piVar24 = (int *)*piVar13;
joined_r0x0c8b7ee6:
      if (piVar24 != (int *)0x0) {
        do {
          puVar12 = (uint *)piVar24[1];
          if (unaff_r4 <= puVar12) {
            puVar12 = (uint *)((int)puVar12 - (int)unaff_r4 * ((uint)puVar12 / (uint)unaff_r4));
          }
          if (puVar12 != puVar19) {
            if (*(int *)(*unaff_r11 + (int)puVar12 * 4) != 0) goto code_r0x0c8b7f1e;
            *(int **)(*unaff_r11 + (int)puVar12 * 4) = piVar13;
          }
          piVar20 = (int *)*piVar24;
          piVar13 = piVar24;
          piVar24 = piVar20;
          puVar19 = puVar12;
          if (piVar20 == (int *)0x0) break;
        } while( true );
      }
      goto LAB_0c8b7f5c;
    }
    if (unaff_r6 < (uint *)0x2) {
      unaff_r7[6] = puVar10;
      unaff_r7[7] = param_3;
      puVar16 = (undefined4 *)FUN_0c689664(8);
      puVar10 = (uint *)unaff_r7[6];
      param_3 = (uint *)unaff_r7[7];
      iVar5 = *unaff_r11;
      *unaff_r11 = (int)puVar16;
      if (iVar5 != 0) {
        unaff_r4 = (uint *)0x2;
        goto LAB_0c8b7e80;
      }
      unaff_r4 = (uint *)0x2;
      *puVar16 = 0;
      unaff_r11[1] = 2;
      goto LAB_0c8b7ea4;
    }
    unaff_r4 = (uint *)0x2;
LAB_0c8b9516:
    if (unaff_r6 <= unaff_r4) goto LAB_0c8b7f60;
LAB_0c8b951c:
    fVar29 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
    puVar19 = (uint *)((uint)(0.0 < fVar29) * (int)fVar29);
    unaff_r5 = unaff_r4;
    if ((unaff_r6 < (uint *)0x3) || (((uint)((int)unaff_r6 + -1) & (uint)unaff_r6) != 0)) {
      unaff_r7[6] = puVar10;
      unaff_r7[7] = param_3;
      puVar19 = (uint *)FUN_0c14b6ec(puVar19);
      puVar10 = (uint *)unaff_r7[6];
      param_3 = (uint *)unaff_r7[7];
      if (unaff_r4 < puVar19) {
LAB_0c8b9a2e:
        unaff_r5 = puVar19;
        if (unaff_r6 <= puVar19) goto LAB_0c8b7f5c;
LAB_0c8b9a34:
        cVar28 = (uint *)0x3fffffff < unaff_r5;
        if (!(bool)cVar28) goto LAB_0c8b9a3c;
        goto LAB_0c8ba4d6;
      }
LAB_0c8b9552:
      if (unaff_r4 != (uint *)0x0) goto LAB_0c8b9a34;
      iVar5 = *unaff_r11;
      *unaff_r11 = 0;
      if (iVar5 == 0) {
        unaff_r11[1] = 0;
        iVar5 = 0;
      }
      else {
        iVar14 = unaff_r11[1];
        unaff_r7[6] = puVar10;
        unaff_r7[7] = param_3;
        FUN_0c688864(iVar5,iVar14 << 2);
        puVar10 = (uint *)unaff_r7[6];
        param_3 = (uint *)unaff_r7[7];
        iVar5 = *unaff_r11;
        unaff_r11[1] = 0;
      }
      unaff_r6 = (uint *)0x0;
      pbVar23 = (byte *)0xffffffff;
      puVar19 = (uint *)param_3[1];
LAB_0c8b9588:
      puVar19 = (uint *)((uint)puVar19 & (uint)pbVar23);
      puVar12 = *(uint **)(iVar5 + (int)puVar19 * 4);
      uVar21 = 0;
      if (puVar12 == (uint *)0x0) goto LAB_0c8b959a;
LAB_0c8b7f8c:
      *param_3 = *puVar12;
      *puVar12 = (uint)param_3;
      goto LAB_0c8b7f92;
    }
    if ((uint *)0x1 < puVar19) {
      puVar19 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar19 + -1)) & 0xff));
      if (unaff_r4 < puVar19) goto LAB_0c8b9a2e;
      goto LAB_0c8b9a34;
    }
    if (puVar19 <= unaff_r4) goto LAB_0c8b9552;
    unaff_r5 = (uint *)0x1;
LAB_0c8b9a3c:
    unaff_r7[6] = puVar10;
    unaff_r7[7] = param_3;
    puVar16 = (undefined4 *)FUN_0c689664((int)unaff_r5 * 4);
    puVar10 = (uint *)unaff_r7[6];
    param_3 = (uint *)unaff_r7[7];
    iVar5 = *unaff_r11;
    *unaff_r11 = (int)puVar16;
    if (iVar5 == 0) {
      unaff_r11[1] = (int)unaff_r5;
    }
    else {
      iVar14 = unaff_r11[1];
      unaff_r7[6] = puVar10;
      unaff_r7[7] = param_3;
      FUN_0c688864(iVar5,iVar14 << 2);
      puVar10 = (uint *)unaff_r7[6];
      param_3 = (uint *)unaff_r7[7];
      puVar16 = (undefined4 *)*unaff_r11;
      unaff_r11[1] = (int)unaff_r5;
    }
    pbVar23 = (byte *)0x0;
    *puVar16 = 0;
    if (unaff_r5 == (uint *)0x1) {
      piVar13 = (int *)unaff_r11[2];
      if (piVar13 == (int *)0x0) goto LAB_0c8b7f5c;
      unaff_r6 = (uint *)piVar13[1];
      goto LAB_0c8ba440;
    }
    iVar5 = 4;
    do {
      *(undefined4 *)(*unaff_r11 + iVar5) = 0;
      iVar5 = iVar5 + 4;
    } while ((int)unaff_r5 * 4 - iVar5 != 0);
    piVar13 = (int *)unaff_r11[2];
    if (piVar13 == (int *)0x0) goto LAB_0c8b7f5c;
    pbVar23 = (byte *)((int)unaff_r5 + -1);
    unaff_r6 = (uint *)piVar13[1];
    if (((uint)pbVar23 & (uint)unaff_r5) == 0) goto LAB_0c8ba440;
    if (unaff_r5 <= unaff_r6) goto LAB_0c8ba4b2;
    goto LAB_0c8b9aa8;
  }
LAB_0c8b9206:
  unaff_r7[5] = puVar10;
  unaff_r6 = (uint *)*unaff_r7;
  unaff_r10 = param_3;
  if (puVar10 == unaff_r7 + 0x1b) goto LAB_0c8b8434;
LAB_0c8b828c:
  unaff_r10 = (uint *)0x5bd1e995;
  unaff_r7[7] = unaff_r7[5] + 1;
  unaff_r7[1] = unaff_r6;
  puVar19 = unaff_r9;
  do {
    pbVar23 = (byte *)unaff_r7[7];
    if ((int)((uint)pbVar23[-1] << 0x1f) < 0) {
      uVar21 = *(uint *)(pbVar23 + 3);
      pbVar23 = *(byte **)(pbVar23 + 7);
    }
    else {
      uVar21 = (uint)(*(byte *)unaff_r7[5] >> 1);
    }
    pbVar25 = pbVar23;
    uVar22 = uVar21;
    uVar8 = uVar21;
    if (3 < uVar21) {
      do {
        pbVar11 = pbVar25 + 4;
        uVar8 = uVar8 * 0x5bd1e995 ^
                (*(int *)pbVar25 * 0x5bd1e995 ^ (uint)(*(int *)pbVar25 * 0x5bd1e995) >> 0x18) *
                0x5bd1e995;
        pbVar25 = pbVar11;
      } while (pbVar23 + (uVar21 - 4 & 0xfffffffc) + 4 != pbVar11);
      pbVar25 = pbVar23 + (uVar21 - 4 & 0xfffffffc) + 4;
      uVar22 = uVar21 & 3;
    }
    if (uVar22 == 2) {
LAB_0c8b8518:
      uVar8 = uVar8 ^ (uint)pbVar25[1] << 8;
LAB_0c8b82f4:
      uVar8 = (*pbVar25 ^ uVar8) * 0x5bd1e995;
    }
    else {
      if (uVar22 == 3) {
        uVar8 = uVar8 ^ (uint)pbVar25[2] << 0x10;
        goto LAB_0c8b8518;
      }
      if (uVar22 == 1) goto LAB_0c8b82f4;
    }
    uVar22 = (uVar8 ^ uVar8 >> 0xd) * 0x5bd1e995;
    unaff_r6 = (uint *)unaff_r11[1];
    unaff_r4 = (uint *)(uVar22 ^ uVar22 >> 0xf);
    if (unaff_r6 != (uint *)0x0) {
      pbVar25 = (byte *)((int)unaff_r6 + -1);
      unaff_r7[4] = (uint)unaff_r6 & (uint)pbVar25;
      if (((uint)unaff_r6 & (uint)pbVar25) == 0) {
        unaff_r9 = (uint *)((uint)unaff_r4 & (uint)pbVar25);
      }
      else {
        unaff_r9 = unaff_r4;
        if (unaff_r6 <= unaff_r4) {
          unaff_r9 = (uint *)((int)unaff_r4 - (int)unaff_r6 * ((uint)unaff_r4 / (uint)unaff_r6));
        }
      }
      piVar13 = *(int **)(*unaff_r11 + (int)unaff_r9 * 4);
      unaff_r7[6] = (int)unaff_r9 << 2;
      puVar19 = unaff_r9;
      if ((piVar13 == (int *)0x0) || (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0))
      goto LAB_0c8b838e;
      unaff_r7[2] = pbVar25;
      unaff_r7[3] = pbVar23;
      do {
        puVar10 = (uint *)piVar13[1];
        if (unaff_r4 != puVar10) {
          if (unaff_r7[4] == 0) {
            while ((unaff_r9 == (uint *)((uint)puVar10 & unaff_r7[2]) &&
                   (piVar13 = (int *)*piVar13, piVar13 != (int *)0x0))) {
              puVar10 = (uint *)piVar13[1];
              if (unaff_r4 == puVar10) goto LAB_0c8b8364;
            }
          }
          else {
            while( true ) {
              if (unaff_r6 <= puVar10) {
                puVar10 = (uint *)((int)puVar10 - (int)unaff_r6 * ((uint)puVar10 / (uint)unaff_r6));
              }
              if ((unaff_r9 != puVar10) || (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0))
              break;
              puVar10 = (uint *)piVar13[1];
              if (unaff_r4 == puVar10) goto LAB_0c8b8364;
            }
          }
          goto LAB_0c8b838e;
        }
LAB_0c8b8364:
        bVar1 = *(byte *)(piVar13 + 2);
        if (-1 < (int)((uint)bVar1 << 0x1f)) {
          if (uVar21 != bVar1 >> 1) goto LAB_0c8b8388;
          if (uVar21 != 0) {
            pcVar9 = (char *)(unaff_r7[3] + -1);
            piVar24 = piVar13 + 2;
            do {
              piVar24 = (int *)((int)piVar24 + 1);
              pcVar9 = pcVar9 + 1;
              if (*(char *)piVar24 != *pcVar9) goto LAB_0c8b8388;
            } while ((char *)((int)(piVar13 + 2) + ((uint)(bVar1 >> 1) - (int)piVar24)) !=
                     (char *)0x0);
          }
          goto LAB_0c8b841c;
        }
        if ((piVar13[3] == uVar21) &&
           (iVar5 = FUN_0c130b48(piVar13[4],unaff_r7[3],uVar21), iVar5 == 0)) goto LAB_0c8b841c;
LAB_0c8b8388:
        piVar13 = (int *)*piVar13;
        if (piVar13 == (int *)0x0) goto LAB_0c8b838e;
      } while( true );
    }
    unaff_r7[6] = 0;
LAB_0c8b838e:
    piVar13 = (int *)FUN_0c689664(0x1c);
    unaff_r5 = (uint *)(piVar13 + 2);
    if (unaff_r5 != (uint *)0x0) {
      param_3 = (uint *)unaff_r7[7];
      puVar10 = (uint *)(uint)*(byte *)((int)param_3 + -1);
      if ((int)puVar10 << 0x1f < 0) {
        puVar19 = *(uint **)((int)param_3 + 3);
        uVar6 = *(undefined4 *)((int)param_3 + 7);
        if (puVar19 < (uint *)0xb) {
          *(char *)(piVar13 + 2) = (char)((int)puVar19 << 1);
          iVar5 = (int)piVar13 + 9;
        }
        else {
          cVar28 = (uint *)0xffffffee < puVar19;
          unaff_r7[3] = uVar6;
          unaff_r9 = puVar19;
          if ((uint *)0xffffffef < puVar19) goto LAB_0c8ba4d6;
          unaff_r7[4] = (uint)(puVar19 + 4) & 0xfffffff0;
          iVar5 = FUN_0c689664((uint)(puVar19 + 4) & 0xfffffff0);
          uVar21 = unaff_r7[4];
          piVar13[4] = iVar5;
          piVar13[2] = uVar21 | 1;
          uVar6 = unaff_r7[3];
          piVar13[3] = (int)puVar19;
        }
        func_0x0c4c7d80(iVar5,uVar6,(byte *)((int)puVar19 + 1));
      }
      else {
        iVar5 = *(int *)((int)param_3 + 3);
        iVar14 = *(int *)((int)param_3 + 7);
        *unaff_r5 = *(uint *)((int)param_3 + -1);
        piVar13[3] = iVar5;
        piVar13[4] = iVar14;
      }
      iVar5 = *(int *)(unaff_r7[7] + 0xf);
      piVar13[5] = *(int *)(unaff_r7[7] + 0xb);
      piVar13[6] = iVar5;
    }
    fVar29 = (float)unaff_r11[4];
    fVar31 = (float)(unaff_r11[3] + 1);
    fVar30 = (float)unaff_r6 * fVar29;
    param_3 = (uint *)0x0;
    piVar13[1] = (int)unaff_r4;
    *piVar13 = 0;
    unaff_r9 = puVar19;
    if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
      if (unaff_r6 == (uint *)0x0) {
        puVar10 = (uint *)0x1;
        goto LAB_0c8b8548;
      }
      iVar5 = *unaff_r11;
      iVar14 = unaff_r7[6];
LAB_0c8b8400:
      piVar24 = *(int **)(iVar5 + iVar14);
      if (piVar24 == (int *)0x0) goto LAB_0c8b8664;
LAB_0c8b8408:
      *piVar13 = *piVar24;
      *piVar24 = (int)piVar13;
    }
    else {
      puVar10 = (uint *)((int)unaff_r6 * 2);
      if (unaff_r6 < (uint *)0x3) {
        puVar10 = (uint *)((int)puVar10 + 1);
      }
      else if (((uint)((int)unaff_r6 + -1) & (uint)unaff_r6) != 0) {
        puVar10 = (uint *)((int)puVar10 + 1);
      }
LAB_0c8b8548:
      fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
      unaff_r5 = (uint *)((uint)(0.0 < fVar29) * (int)fVar29);
      if (unaff_r5 < puVar10) {
        unaff_r5 = puVar10;
      }
      if (unaff_r5 == (uint *)0x1) {
        unaff_r6 = (uint *)unaff_r11[1];
        if ((uint *)0x1 < unaff_r6) {
          unaff_r5 = (uint *)0x2;
          puVar10 = (uint *)0x1;
          goto LAB_0c8b89b4;
        }
        puVar16 = (undefined4 *)FUN_0c689664(8);
        iVar5 = *unaff_r11;
        *unaff_r11 = (int)puVar16;
        if (iVar5 != 0) {
          unaff_r5 = (uint *)0x2;
          goto LAB_0c8b8592;
        }
        unaff_r5 = (uint *)0x2;
        *puVar16 = 0;
        unaff_r11[1] = 2;
LAB_0c8b85ae:
        iVar5 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar5) = 0;
          iVar5 = iVar5 + 4;
        } while (iVar5 != (int)unaff_r5 * 4);
        piVar24 = (int *)unaff_r11[2];
        if (piVar24 != (int *)0x0) {
          pbVar23 = (byte *)((int)unaff_r5 + -1);
          puVar10 = (uint *)piVar24[1];
          if (((uint)pbVar23 & (uint)unaff_r5) == 0) goto LAB_0c8b8e9a;
          if (unaff_r5 <= puVar10) {
            puVar10 = (uint *)((int)puVar10 - (int)unaff_r5 * ((uint)puVar10 / (uint)unaff_r5));
          }
          *(undefined4 *)(*unaff_r11 + (int)puVar10 * 4) = 0x2013d2e8;
          for (piVar20 = (int *)*piVar24; piVar20 != (int *)0x0; piVar20 = (int *)*piVar20) {
            while( true ) {
              puVar12 = (uint *)piVar20[1];
              if (unaff_r5 <= puVar12) {
                puVar12 = (uint *)((int)puVar12 - (int)unaff_r5 * ((uint)puVar12 / (uint)unaff_r5));
              }
              if (puVar12 == puVar10) goto LAB_0c8b8632;
              if (*(int *)(*unaff_r11 + (int)puVar12 * 4) == 0) break;
              *piVar24 = *piVar20;
              *piVar20 = **(int **)(*unaff_r11 + (int)puVar12 * 4);
              **(undefined4 **)(*unaff_r11 + (int)puVar12 * 4) = piVar20;
              piVar20 = (int *)*piVar24;
              if (piVar20 == (int *)0x0) goto LAB_0c8b863a;
            }
            *(int **)(*unaff_r11 + (int)puVar12 * 4) = piVar24;
LAB_0c8b8632:
            piVar24 = piVar20;
            puVar10 = puVar12;
          }
        }
LAB_0c8b863a:
        unaff_r6 = (uint *)unaff_r11[1];
        unaff_r9 = puVar19;
      }
      else {
        puVar10 = (uint *)((int)unaff_r5 + -1);
        if (((uint)puVar10 & (uint)unaff_r5) != 0) {
          unaff_r5 = (uint *)FUN_0c14b6ec(unaff_r5);
        }
        unaff_r6 = (uint *)unaff_r11[1];
        if (unaff_r6 < unaff_r5) {
          cVar28 = (uint *)0x3fffffff < unaff_r5;
          if (!(bool)cVar28) {
            puVar16 = (undefined4 *)FUN_0c689664((int)unaff_r5 << 2);
            iVar5 = *unaff_r11;
            *unaff_r11 = (int)puVar16;
            if (iVar5 != 0) {
LAB_0c8b8592:
              FUN_0c688864(iVar5,unaff_r11[1] << 2);
              puVar16 = (undefined4 *)*unaff_r11;
            }
            pbVar23 = (byte *)0x0;
            unaff_r11[1] = (int)unaff_r5;
            *puVar16 = 0;
            if (unaff_r5 != (uint *)0x1) goto LAB_0c8b85ae;
            piVar24 = (int *)unaff_r11[2];
            if (piVar24 != (int *)0x0) {
              puVar10 = (uint *)piVar24[1];
LAB_0c8b8e9a:
              *(undefined4 *)(*unaff_r11 + ((uint)puVar10 & (uint)pbVar23) * 4) = 0x2013d2e8;
              uVar21 = (uint)puVar10 & (uint)pbVar23;
              piVar20 = (int *)*piVar24;
              while (piVar7 = piVar20, piVar7 != (int *)0x0) {
                uVar22 = piVar7[1] & (uint)pbVar23;
                if (uVar22 != uVar21) {
                  if (*(int *)(*unaff_r11 + uVar22 * 4) == 0) {
                    *(int **)(*unaff_r11 + uVar22 * 4) = piVar24;
                  }
                  else {
                    *piVar24 = *piVar7;
                    *piVar7 = **(int **)(*unaff_r11 + uVar22 * 4);
                    **(undefined4 **)(*unaff_r11 + uVar22 * 4) = piVar7;
                    piVar7 = piVar24;
                    uVar22 = uVar21;
                  }
                }
                uVar21 = uVar22;
                piVar24 = piVar7;
                piVar20 = (int *)*piVar7;
              }
            }
            goto LAB_0c8b863a;
          }
          goto LAB_0c8ba4d6;
        }
LAB_0c8b89b4:
        if (unaff_r5 < unaff_r6) {
          fVar29 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
          puVar12 = (uint *)((uint)(0.0 < fVar29) * (int)fVar29);
          puVar19 = unaff_r5;
          if ((unaff_r6 < (uint *)0x3) ||
             (puVar10 = (uint *)((int)unaff_r6 + -1), ((uint)puVar10 & (uint)unaff_r6) != 0)) {
            unaff_r9 = (uint *)FUN_0c14b6ec();
            if (unaff_r5 < unaff_r9) {
LAB_0c8b8ad2:
              puVar19 = unaff_r9;
              if (unaff_r6 <= unaff_r9) goto LAB_0c8b863a;
            }
            else {
LAB_0c8b90e6:
              if (unaff_r5 == (uint *)0x0) {
                iVar5 = *unaff_r11;
                *unaff_r11 = 0;
                if (iVar5 == 0) {
                  unaff_r11[1] = 0;
                  iVar5 = 0;
                }
                else {
                  FUN_0c688864(iVar5,unaff_r11[1] << 2);
                  iVar5 = *unaff_r11;
                  unaff_r11[1] = 0;
                }
                iVar14 = (int)unaff_r4 << 2;
                unaff_r6 = (uint *)0x0;
                unaff_r7[6] = iVar14;
                goto LAB_0c8b8400;
              }
            }
LAB_0c8b89fe:
            cVar28 = (uint *)0x3fffffff < puVar19;
            unaff_r9 = puVar19;
            if ((bool)cVar28) goto LAB_0c8ba4d6;
          }
          else {
            if ((uint *)0x1 < puVar12) {
              puVar10 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar12 + -1)));
              unaff_r9 = (uint *)(1 << ((uint)puVar10 & 0xff));
              if (unaff_r5 < unaff_r9) goto LAB_0c8b8ad2;
              goto LAB_0c8b89fe;
            }
            if (puVar12 <= unaff_r5) goto LAB_0c8b90e6;
            puVar19 = (uint *)0x1;
          }
          puVar16 = (undefined4 *)FUN_0c689664((int)puVar19 * 4);
          iVar5 = *unaff_r11;
          *unaff_r11 = (int)puVar16;
          if (iVar5 == 0) {
            unaff_r11[1] = (int)puVar19;
          }
          else {
            FUN_0c688864(iVar5,unaff_r11[1] << 2);
            puVar16 = (undefined4 *)*unaff_r11;
            unaff_r11[1] = (int)puVar19;
          }
          pbVar23 = (byte *)0x0;
          *puVar16 = 0;
          if (puVar19 == (uint *)0x1) {
            piVar24 = (int *)unaff_r11[2];
            if (piVar24 != (int *)0x0) {
              puVar10 = (uint *)piVar24[1];
LAB_0c8ba20a:
              *(undefined4 *)(*unaff_r11 + ((uint)puVar10 & (uint)pbVar23) * 4) = 0x2013d2e8;
              uVar21 = (uint)puVar10 & (uint)pbVar23;
              piVar20 = (int *)*piVar24;
              while (piVar7 = piVar20, piVar7 != (int *)0x0) {
                uVar22 = piVar7[1] & (uint)pbVar23;
                if (uVar22 != uVar21) {
                  if (*(int *)(*unaff_r11 + uVar22 * 4) == 0) {
                    *(int **)(*unaff_r11 + uVar22 * 4) = piVar24;
                  }
                  else {
                    *piVar24 = *piVar7;
                    *piVar7 = **(undefined4 **)(*unaff_r11 + uVar22 * 4);
                    **(int **)(*unaff_r11 + uVar22 * 4) = (int)piVar7;
                    piVar7 = piVar24;
                    uVar22 = uVar21;
                  }
                }
                uVar21 = uVar22;
                piVar24 = piVar7;
                piVar20 = (int *)*piVar7;
              }
            }
            goto LAB_0c8b863a;
          }
          iVar5 = 4;
          do {
            *(undefined4 *)(*unaff_r11 + iVar5) = 0;
            iVar5 = iVar5 + 4;
          } while ((int)puVar19 * 4 != iVar5);
          piVar24 = (int *)unaff_r11[2];
          if (piVar24 == (int *)0x0) goto LAB_0c8b863a;
          pbVar23 = (byte *)((int)puVar19 + -1);
          puVar10 = (uint *)piVar24[1];
          if (((uint)pbVar23 & (uint)puVar19) == 0) goto LAB_0c8ba20a;
          if (puVar19 <= puVar10) {
            puVar10 = (uint *)((int)puVar10 - (int)puVar19 * ((uint)puVar10 / (uint)puVar19));
          }
          *(undefined4 *)(*unaff_r11 + (int)puVar10 * 4) = 0x2013d2e8;
LAB_0c8b8a7a:
          do {
            puVar12 = puVar10;
            piVar20 = piVar24;
            piVar24 = (int *)*piVar20;
            while( true ) {
              if (piVar24 == (int *)0x0) goto LAB_0c8b863a;
              puVar10 = (uint *)piVar24[1];
              if (puVar19 <= puVar10) {
                puVar10 = (uint *)((int)puVar10 - (int)puVar19 * ((uint)puVar10 / (uint)puVar19));
              }
              if (puVar10 == puVar12) goto LAB_0c8b8a7a;
              if (*(int *)(*unaff_r11 + (int)puVar10 * 4) == 0) break;
              *piVar20 = *piVar24;
              *piVar24 = **(int **)(*unaff_r11 + (int)puVar10 * 4);
              **(undefined4 **)(*unaff_r11 + (int)puVar10 * 4) = piVar24;
              piVar24 = (int *)*piVar20;
            }
            *(int **)(*unaff_r11 + (int)puVar10 * 4) = piVar20;
          } while( true );
        }
      }
      iVar5 = *unaff_r11;
      if (((uint)((int)unaff_r6 + -1) & (uint)unaff_r6) == 0) {
        unaff_r4 = (uint *)((uint)unaff_r4 & (uint)((int)unaff_r6 + -1));
LAB_0c8b896e:
        iVar14 = (int)unaff_r4 << 2;
        unaff_r7[6] = iVar14;
        goto LAB_0c8b8400;
      }
      if (unaff_r4 < unaff_r6) goto LAB_0c8b896e;
      iVar14 = ((int)unaff_r4 - (int)unaff_r6 * ((uint)unaff_r4 / (uint)unaff_r6)) * 4;
      unaff_r7[6] = iVar14;
      piVar24 = *(int **)(iVar5 + iVar14);
      if (piVar24 != (int *)0x0) goto LAB_0c8b8408;
LAB_0c8b8664:
      *piVar13 = unaff_r11[2];
      iVar14 = unaff_r7[6];
      unaff_r11[2] = (int)piVar13;
      *(undefined4 *)(iVar5 + iVar14) = 0x2013d2e8;
      if (*piVar13 != 0) {
        puVar10 = *(uint **)(*piVar13 + 4);
        if (((uint)unaff_r6 & (uint)((int)unaff_r6 + -1)) == 0) {
          puVar10 = (uint *)((uint)puVar10 & (uint)((int)unaff_r6 + -1));
        }
        else if (unaff_r6 <= puVar10) {
          puVar10 = (uint *)((int)puVar10 - (int)unaff_r6 * ((uint)puVar10 / (uint)unaff_r6));
        }
        *(int **)(*unaff_r11 + (int)puVar10 * 4) = piVar13;
      }
    }
    unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c8b841c:
    iVar5 = unaff_r7[5];
    unaff_r7[5] = (undefined4 *)(iVar5 + 0x14);
    unaff_r7[7] = unaff_r7[7] + 0x14;
    puVar19 = unaff_r9;
  } while ((undefined4 *)(iVar5 + 0x14) != unaff_r7 + 0x1b);
  unaff_r6 = (uint *)unaff_r7[1];
LAB_0c8b8434:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x16) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x18],unaff_r7[0x16] & 0xfffffffe);
  }
  param_3 = (uint *)((uint)*(byte *)(unaff_r7 + 0x11) << 0x1f);
  unaff_r5 = puRam2013d2d8;
  puVar19 = puRam2013d2dc;
  if ((int)param_3 < 0) {
    FUN_0c688864(unaff_r7[0x13],unaff_r7[0x11] & 0xfffffffe);
    unaff_r5 = puRam2013d2d8;
    puVar19 = puRam2013d2dc;
  }
  puVar10 = (uint *)(uRam2013d2d4 << 0x1f);
  puRam2013d2d8 = unaff_r5;
  puRam2013d2dc = puVar19;
  if ((int)puVar10 < 0) {
    if (unaff_r5 < (uint *)0xb) {
      *(char *)(unaff_r7 + 0x29) = (char)((int)unaff_r5 << 1);
      iVar5 = (int)unaff_r7 + 0xa5;
    }
    else {
      cVar28 = (uint *)0xffffffee < unaff_r5;
      unaff_r4 = (uint *)0x2013d2d4;
      unaff_r9 = puVar19;
      if ((uint *)0xffffffef < unaff_r5) goto LAB_0c8ba4d6;
      iVar5 = FUN_0c689664((uint)(unaff_r5 + 4) & 0xfffffff0);
      unaff_r7[0x29] = (uint)(unaff_r5 + 4) & 0xfffffff0 | 1;
      unaff_r7[0x2a] = unaff_r5;
      unaff_r7[0x2b] = iVar5;
    }
    func_0x0c4c7d80(iVar5,puVar19,(byte *)((int)unaff_r5 + 1));
  }
  else {
    *unaff_r6 = uRam2013d2d4;
    unaff_r6[1] = (uint)unaff_r5;
    unaff_r6[2] = (uint)puVar19;
    puVar19 = unaff_r9;
  }
  param_3 = (uint *)FUN_0c8cb898();
  FUN_0c8b5370(unaff_r6,0x2013d308);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
  }
  unaff_r9 = puRam2013d2dc;
  puVar12 = puRam2013d2d8;
  puVar10 = (uint *)(uRam2013d2d4 & 0xff);
  unaff_r4 = (uint *)0x2013d2d4;
  if ((int)puVar10 << 0x1f < 0) {
    if (puRam2013d2d8 < (uint *)0xb) {
      *(char *)(unaff_r7 + 0x29) = (char)((int)puRam2013d2d8 << 1);
      iVar5 = (int)unaff_r7 + 0xa5;
    }
    else {
      cVar28 = (uint *)0xffffffee < puRam2013d2d8;
      unaff_r5 = puRam2013d2d8;
      if ((uint *)0xffffffef < puRam2013d2d8) goto LAB_0c8ba4d6;
      puVar10 = puRam2013d2d8 + 4;
      iVar5 = FUN_0c689664((uint)puVar10 & 0xfffffff0);
      unaff_r7[0x29] = (uint)puVar10 & 0xfffffff0 | 1;
      unaff_r7[0x2a] = puVar12;
      unaff_r7[0x2b] = iVar5;
    }
    func_0x0c4c7d80(iVar5,unaff_r9,(byte *)((int)puVar12 + 1));
  }
  else {
    *unaff_r6 = uRam2013d2d4;
    unaff_r6[1] = (uint)puVar12;
    unaff_r6[2] = (uint)unaff_r9;
    unaff_r9 = puVar19;
  }
  uVar6 = FUN_0c8cb898();
  FUN_0c8b5f34(unaff_r6,0x2013d2f4,uVar6);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
  }
  puVar12 = puRam2013d2dc;
  puVar19 = puRam2013d2d8;
  puVar10 = (uint *)(uRam2013d2d4 & 0xff);
  param_3 = (uint *)((int)puVar10 << 0x1f);
  if (-1 < (int)param_3) {
    *unaff_r6 = uRam2013d2d4;
    unaff_r6[1] = (uint)puVar19;
    unaff_r6[2] = (uint)puVar12;
    goto LAB_0c8b84aa;
  }
  if (puRam2013d2d8 < (uint *)0xb) {
    *(char *)(unaff_r7 + 0x29) = (char)((int)puRam2013d2d8 << 1);
    iVar5 = (int)unaff_r7 + 0xa5;
    goto LAB_0c8ba030;
  }
  cVar28 = (uint *)0xffffffee < puRam2013d2d8;
  unaff_r5 = puRam2013d2d8;
  if (puRam2013d2d8 < (uint *)0xfffffff0) {
    puVar10 = puRam2013d2d8 + 4;
    iVar5 = FUN_0c689664((uint)puVar10 & 0xfffffff0);
    unaff_r7[0x29] = (uint)puVar10 & 0xfffffff0 | 1;
    unaff_r7[0x2a] = puVar19;
    unaff_r7[0x2b] = iVar5;
LAB_0c8ba030:
    func_0x0c4c7d80(iVar5,puVar12,(byte *)((int)puVar19 + 1));
LAB_0c8b84aa:
    uVar6 = FUN_0c8cb8ac();
    FUN_0c8b6af8(unaff_r6,0x2013d2e0,uVar6);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
      return;
    }
    return;
  }
  goto LAB_0c8ba4d6;
LAB_0c8b91f8:
  param_3 = (uint *)unaff_r7[5];
  puVar10 = (uint *)(unaff_r7[4] + 0x14);
  if (param_3 == (uint *)0x0) goto LAB_0c8b9206;
  goto LAB_0c8b7fa6;
code_r0x0c8b7f1e:
  *piVar13 = *piVar24;
  *piVar24 = **(int **)(*unaff_r11 + (int)puVar12 * 4);
  **(undefined4 **)(*unaff_r11 + (int)puVar12 * 4) = piVar24;
  piVar24 = (int *)*piVar13;
  goto joined_r0x0c8b7ee6;
LAB_0c8b9cce:
  *(undefined4 *)(*unaff_r11 + ((uint)puVar19 & (uint)pbVar23) * 4) = 0x2013d2e8;
  uVar21 = (uint)puVar19 & (uint)pbVar23;
  piVar24 = (int *)*piVar13;
  while (piVar20 = piVar24, piVar20 != (int *)0x0) {
    uVar22 = piVar20[1] & (uint)pbVar23;
    if (uVar22 != uVar21) {
      if (*(int *)(*unaff_r11 + uVar22 * 4) == 0) {
        *(int **)(*unaff_r11 + uVar22 * 4) = piVar13;
      }
      else {
        *piVar13 = *piVar20;
        *piVar20 = **(undefined4 **)(*unaff_r11 + uVar22 * 4);
        **(int **)(*unaff_r11 + uVar22 * 4) = (int)piVar20;
        piVar20 = piVar13;
        uVar22 = uVar21;
      }
    }
    uVar21 = uVar22;
    piVar13 = piVar20;
    piVar24 = (int *)*piVar20;
  }
  goto LAB_0c8b7f5c;
LAB_0c8ba440:
  *(undefined4 *)(*unaff_r11 + ((uint)unaff_r6 & (uint)pbVar23) * 4) = 0x2013d2e8;
  uVar21 = (uint)unaff_r6 & (uint)pbVar23;
  piVar24 = (int *)*piVar13;
  while (piVar20 = piVar24, piVar20 != (int *)0x0) {
    uVar22 = piVar20[1] & (uint)pbVar23;
    if (uVar22 != uVar21) {
      if (*(int *)(*unaff_r11 + uVar22 * 4) == 0) {
        *(int **)(*unaff_r11 + uVar22 * 4) = piVar13;
      }
      else {
        *piVar13 = *piVar20;
        *piVar20 = **(undefined4 **)(*unaff_r11 + uVar22 * 4);
        **(int **)(*unaff_r11 + uVar22 * 4) = (int)piVar20;
        piVar20 = piVar13;
        uVar22 = uVar21;
      }
    }
    uVar21 = uVar22;
    piVar13 = piVar20;
    piVar24 = (int *)*piVar20;
  }
  goto LAB_0c8b7f5c;
}


