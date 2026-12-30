// FUN_0c9333b0 @ 0xc9333b0  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c9333b0(byte *param_1,byte *param_2,byte *param_3,int *param_4)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  byte *pbVar7;
  undefined4 uVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  char *pcVar15;
  byte *extraout_r1;
  int iVar16;
  byte *pbVar17;
  int *piVar18;
  undefined4 *puVar19;
  int *piVar20;
  byte *pbVar21;
  uint uVar22;
  byte *pbVar23;
  byte *unaff_r4;
  uint uVar24;
  byte *unaff_r5;
  byte *pbVar25;
  byte *pbVar26;
  uint uVar27;
  int *unaff_r7;
  int unaff_r8;
  int *unaff_r9;
  undefined4 *unaff_r10;
  undefined4 *unaff_r11;
  byte *pbVar28;
  byte *pbVar29;
  bool bVar30;
  bool bVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  int iStack_28;
  byte *pbStack_24;
  byte *pbStack_20;
  byte *pbStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  byte *pbStack_10;
  byte *pbStack_c;
  
code_r0x0c9333b0:
  if ((param_4 != (int *)0x0) && (param_4 = (int *)*param_4, param_4 != (int *)0x0)) {
    if (param_3 == (byte *)0x0) {
LAB_0c9334bc:
      if (unaff_r5 == (byte *)param_4[1]) {
        param_3 = (byte *)param_4[2];
        if (unaff_r5 != param_3) goto LAB_0c9334b6;
        puVar19 = (undefined4 *)unaff_r7[4];
joined_r0x0c9334d0:
        if (unaff_r10 != puVar19) goto LAB_0c9333ec;
        goto LAB_0c932b98;
      }
      param_3 = (byte *)((uint)param_4[1] & (uint)param_1);
      if (param_2 == param_3) goto LAB_0c9334b6;
      goto LAB_0c9333fc;
    }
    do {
      param_3 = (byte *)param_4[1];
      if (unaff_r5 == param_3) {
        param_3 = (byte *)param_4[2];
        if (unaff_r5 == param_3) {
          puVar19 = (undefined4 *)unaff_r7[4];
          goto joined_r0x0c9334d0;
        }
      }
      else {
        if (unaff_r4 <= param_3) {
          param_3 = param_3 + -((int)unaff_r4 * ((uint)param_3 / (uint)unaff_r4));
        }
        if (param_2 != param_3) break;
      }
      param_4 = (int *)*param_4;
    } while (param_4 != (int *)0x0);
  }
LAB_0c9333fc:
  do {
    piVar9 = (int *)FUN_0c689664(0x24);
    pbVar7 = (byte *)(piVar9 + 2);
    if (pbVar7 != (byte *)0x0) {
      piVar9[2] = unaff_r11[-7];
      piVar9[4] = unaff_r11[-5];
      piVar9[3] = unaff_r11[-6];
      if ((int)((uint)*(byte *)(unaff_r11 + -4) << 0x1f) < 0) {
        param_3 = (byte *)unaff_r11[-3];
        unaff_r7[7] = unaff_r11[-2];
        if (param_3 < (byte *)0xb) {
          *(char *)(piVar9 + 5) = (char)((int)param_3 << 1);
          iVar14 = (int)piVar9 + 0x15;
        }
        else {
          bVar31 = (byte *)0xffffffee < param_3;
          bVar30 = param_3 == (byte *)0xffffffef;
          unaff_r7[3] = (int)pbVar7;
          if ((byte *)0xffffffef < param_3) goto LAB_0c9357bc;
          unaff_r7[5] = (int)param_3;
          unaff_r7[6] = (uint)(param_3 + 0x10) & 0xfffffff0;
          iVar14 = FUN_0c689664((uint)(param_3 + 0x10) & 0xfffffff0);
          uVar12 = unaff_r7[6];
          pbVar7 = (byte *)unaff_r7[3];
          param_3 = (byte *)unaff_r7[5];
          *(byte **)(pbVar7 + 0x10) = param_3;
          *(int *)(pbVar7 + 0x14) = iVar14;
          *(uint *)(pbVar7 + 0xc) = uVar12 | 1;
        }
        unaff_r7[6] = (int)pbVar7;
        func_0x0ca00680(iVar14,unaff_r7[7],param_3 + 1);
        pbVar7 = (byte *)unaff_r7[6];
      }
      else {
        iVar14 = unaff_r11[-3];
        iVar16 = unaff_r11[-2];
        piVar9[5] = unaff_r11[-4];
        piVar9[6] = iVar14;
        piVar9[7] = iVar16;
      }
      param_3 = (byte *)(uint)*(byte *)(unaff_r11 + -1);
      pbVar7[0x18] = *(byte *)(unaff_r11 + -1);
    }
    fVar32 = (float)unaff_r9[4];
    fVar34 = (float)(unaff_r9[3] + 1);
    fVar33 = (float)unaff_r4 * fVar32;
    piVar9[1] = (int)unaff_r5;
    *piVar9 = 0;
    if (fVar34 == fVar33 || fVar34 < fVar33 != (NAN(fVar34) || NAN(fVar33))) {
      if (unaff_r4 == (byte *)0x0) {
        pbVar7 = (byte *)0x1;
        goto LAB_0c933adc;
      }
      iVar14 = *unaff_r9;
LAB_0c933474:
      puVar19 = *(undefined4 **)(iVar14 + unaff_r8);
      if (puVar19 == (undefined4 *)0x0) goto LAB_0c933c0e;
LAB_0c93347e:
      param_3 = (byte *)*puVar19;
      *piVar9 = (int)param_3;
      *puVar19 = piVar9;
    }
    else {
      pbVar7 = (byte *)((int)unaff_r4 * 2);
      if (unaff_r4 < (byte *)0x3) {
        pbVar7 = pbVar7 + 1;
      }
      else if (((uint)(unaff_r4 + -1) & (uint)unaff_r4) != 0) {
        pbVar7 = pbVar7 + 1;
      }
LAB_0c933adc:
      fVar32 = (float)FPRoundInt(fVar34 / fVar32,0x20,1,0);
      pbVar17 = (byte *)((uint)(0.0 < fVar32) * (int)fVar32);
      if (pbVar17 < pbVar7) {
        pbVar17 = pbVar7;
      }
      if (pbVar17 == (byte *)0x1) {
        unaff_r4 = (byte *)unaff_r9[1];
        if ((byte *)0x1 < unaff_r4) {
          pbVar17 = (byte *)0x2;
          goto LAB_0c933dac;
        }
        puVar19 = (undefined4 *)FUN_0c689664(8);
        iVar14 = *unaff_r9;
        *unaff_r9 = (int)puVar19;
        if (iVar14 != 0) {
          pbVar17 = (byte *)0x2;
          goto LAB_0c933b2a;
        }
        *puVar19 = 0;
        pbVar17 = (byte *)0x2;
        unaff_r9[1] = 2;
LAB_0c933b48:
        iVar14 = 4;
        do {
          *(undefined4 *)(*unaff_r9 + iVar14) = 0;
          iVar14 = iVar14 + 4;
        } while (iVar14 != (int)pbVar17 * 4);
        param_3 = (byte *)unaff_r9[2];
        if (param_3 != (byte *)0x0) {
          pbVar26 = pbVar17 + -1;
          pbVar7 = *(byte **)(param_3 + 4);
          if (((uint)pbVar26 & (uint)pbVar17) != 0) {
            if (pbVar17 <= pbVar7) {
              pbVar7 = pbVar7 + -((int)pbVar17 * ((uint)pbVar7 / (uint)pbVar17));
            }
            *(undefined4 *)(*unaff_r9 + (int)pbVar7 * 4) = 0x2013d848;
            pbVar26 = *(byte **)param_3;
joined_r0x0c933b86:
            pbVar23 = param_3;
            if (pbVar26 != (byte *)0x0) {
              do {
                param_3 = pbVar26;
                pbVar28 = *(byte **)(param_3 + 4);
                if (pbVar17 <= pbVar28) {
                  pbVar28 = pbVar28 + -((int)pbVar17 * ((uint)pbVar28 / (uint)pbVar17));
                }
                if (pbVar28 != pbVar7) {
                  if (*(int *)(*unaff_r9 + (int)pbVar28 * 4) != 0) goto code_r0x0c933baa;
                  *(byte **)(*unaff_r9 + (int)pbVar28 * 4) = pbVar23;
                }
                pbVar26 = *(byte **)param_3;
                pbVar23 = param_3;
                pbVar7 = pbVar28;
                if (*(byte **)param_3 == (byte *)0x0) break;
              } while( true );
            }
            goto LAB_0c933be6;
          }
LAB_0c93448a:
          *(undefined4 *)(*unaff_r9 + ((uint)pbVar7 & (uint)pbVar26) * 4) = 0x2013d848;
          uVar12 = (uint)pbVar7 & (uint)pbVar26;
          pbVar7 = *(byte **)param_3;
          while (pbVar17 = pbVar7, pbVar17 != (byte *)0x0) {
            uVar27 = *(uint *)(pbVar17 + 4) & (uint)pbVar26;
            if (uVar27 != uVar12) {
              if (*(int *)(*unaff_r9 + uVar27 * 4) == 0) {
                *(byte **)(*unaff_r9 + uVar27 * 4) = param_3;
              }
              else {
                *(undefined4 *)param_3 = *(undefined4 *)pbVar17;
                *(undefined4 *)pbVar17 = **(undefined4 **)(*unaff_r9 + uVar27 * 4);
                **(undefined4 **)(*unaff_r9 + uVar27 * 4) = pbVar17;
                pbVar17 = param_3;
                uVar27 = uVar12;
              }
            }
            uVar12 = uVar27;
            param_3 = pbVar17;
            pbVar7 = *(byte **)pbVar17;
          }
        }
LAB_0c933be6:
        unaff_r4 = (byte *)unaff_r9[1];
      }
      else {
        pbVar7 = pbVar17 + -1;
        if (((uint)pbVar7 & (uint)pbVar17) != 0) {
          pbVar17 = (byte *)FUN_0c14b6ec(pbVar17);
        }
        unaff_r4 = (byte *)unaff_r9[1];
        if (unaff_r4 < pbVar17) {
          bVar31 = (byte *)0x3fffffff < pbVar17;
          bVar30 = pbVar17 == (byte *)0x40000000;
          if (!bVar31) {
            puVar19 = (undefined4 *)FUN_0c689664((int)pbVar17 << 2);
            iVar14 = *unaff_r9;
            *unaff_r9 = (int)puVar19;
            if (iVar14 != 0) {
LAB_0c933b2a:
              FUN_0c688864(iVar14,unaff_r9[1] << 2);
              puVar19 = (undefined4 *)*unaff_r9;
            }
            unaff_r9[1] = (int)pbVar17;
            *puVar19 = 0;
            if (pbVar17 != (byte *)0x1) goto LAB_0c933b48;
            param_3 = (byte *)unaff_r9[2];
            if (param_3 != (byte *)0x0) {
              pbVar26 = (byte *)0x0;
              pbVar7 = *(byte **)(param_3 + 4);
              goto LAB_0c93448a;
            }
            goto LAB_0c933be6;
          }
          goto LAB_0c9357bc;
        }
LAB_0c933dac:
        pbVar7 = pbVar17;
        if (pbVar7 < unaff_r4) {
          fVar32 = (float)FPRoundInt((float)(uint)unaff_r9[3] / (float)unaff_r9[4],0x20,1,0);
          pbVar17 = (byte *)((uint)(0.0 < fVar32) * (int)fVar32);
          if ((unaff_r4 < (byte *)0x3) || (((uint)(unaff_r4 + -1) & (uint)unaff_r4) != 0)) {
            pbVar17 = (byte *)FUN_0c14b6ec();
            if (pbVar7 < pbVar17) {
LAB_0c933eda:
              pbVar7 = pbVar17;
              if (unaff_r4 <= pbVar17) goto LAB_0c933be6;
            }
            else {
LAB_0c9346ae:
              if (pbVar7 == (byte *)0x0) {
                iVar14 = *unaff_r9;
                *unaff_r9 = 0;
                if (iVar14 == 0) {
                  unaff_r9[1] = 0;
                  iVar14 = 0;
                }
                else {
                  FUN_0c688864(iVar14,unaff_r9[1] << 2);
                  iVar14 = *unaff_r9;
                  unaff_r9[1] = 0;
                }
                unaff_r4 = (byte *)0x0;
                unaff_r8 = (int)unaff_r5 << 2;
                goto LAB_0c933474;
              }
            }
LAB_0c933df2:
            bVar31 = (byte *)0x3fffffff < pbVar7;
            bVar30 = pbVar7 == (byte *)0x40000000;
            if (bVar31) goto LAB_0c9357bc;
          }
          else {
            if ((byte *)0x1 < pbVar17) {
              param_3 = (byte *)(0x20 - LZCOUNT(pbVar17 + -1));
              pbVar17 = (byte *)(1 << ((uint)param_3 & 0xff));
              if (pbVar7 < pbVar17) goto LAB_0c933eda;
              goto LAB_0c933df2;
            }
            if (pbVar17 <= pbVar7) goto LAB_0c9346ae;
            pbVar7 = (byte *)0x1;
          }
          unaff_r7[7] = (int)pbVar7;
          puVar19 = (undefined4 *)FUN_0c689664((int)pbVar7 * 4);
          iVar14 = *unaff_r9;
          uVar12 = unaff_r7[7];
          *unaff_r9 = (int)puVar19;
          if (iVar14 == 0) {
            unaff_r9[1] = uVar12;
          }
          else {
            iVar16 = unaff_r9[1];
            unaff_r7[7] = uVar12;
            FUN_0c688864(iVar14,iVar16 << 2);
            uVar12 = unaff_r7[7];
            puVar19 = (undefined4 *)*unaff_r9;
            unaff_r9[1] = uVar12;
          }
          uVar27 = 0;
          *puVar19 = 0;
          if (uVar12 == 1) {
            param_3 = (byte *)unaff_r9[2];
            if (param_3 != (byte *)0x0) {
              uVar22 = *(uint *)(param_3 + 4);
              goto LAB_0c935506;
            }
          }
          else {
            iVar14 = 4;
            do {
              *(undefined4 *)(*unaff_r9 + iVar14) = 0;
              iVar14 = iVar14 + 4;
            } while ((int)pbVar7 * 4 - iVar14 != 0);
            param_3 = (byte *)unaff_r9[2];
            if (param_3 != (byte *)0x0) {
              uVar27 = uVar12 - 1;
              uVar22 = *(uint *)(param_3 + 4);
              if ((uVar27 & uVar12) != 0) {
                if (uVar12 <= uVar22) {
                  uVar22 = uVar22 - uVar12 * (uVar22 / uVar12);
                }
                *(undefined4 *)(*unaff_r9 + uVar22 * 4) = 0x2013d848;
                pbVar17 = *(byte **)param_3;
                pbVar7 = param_3;
joined_r0x0c933e76:
                param_3 = pbVar7;
                if (pbVar17 != (byte *)0x0) {
                  do {
                    param_3 = pbVar17;
                    uVar27 = *(uint *)(param_3 + 4);
                    if (uVar12 <= uVar27) {
                      uVar27 = uVar27 - uVar12 * (uVar27 / uVar12);
                    }
                    if (uVar27 != uVar22) {
                      if (*(int *)(*unaff_r9 + uVar27 * 4) != 0) goto code_r0x0c933e8e;
                      *(byte **)(*unaff_r9 + uVar27 * 4) = pbVar7;
                    }
                    pbVar17 = *(byte **)param_3;
                    pbVar7 = param_3;
                    uVar22 = uVar27;
                    if (*(byte **)param_3 == (byte *)0x0) break;
                  } while( true );
                }
                goto LAB_0c933be6;
              }
LAB_0c935506:
              *(undefined4 *)(*unaff_r9 + (uVar22 & uVar27) * 4) = 0x2013d848;
              uVar12 = uVar22 & uVar27;
              pbVar7 = *(byte **)param_3;
              while (pbVar17 = pbVar7, pbVar17 != (byte *)0x0) {
                uVar22 = *(uint *)(pbVar17 + 4) & uVar27;
                if (uVar12 != uVar22) {
                  if (*(int *)(*unaff_r9 + uVar22 * 4) == 0) {
                    *(byte **)(*unaff_r9 + uVar22 * 4) = param_3;
                  }
                  else {
                    *(undefined4 *)param_3 = *(undefined4 *)pbVar17;
                    *(undefined4 *)pbVar17 = **(undefined4 **)(*unaff_r9 + uVar22 * 4);
                    **(undefined4 **)(*unaff_r9 + uVar22 * 4) = pbVar17;
                    pbVar17 = param_3;
                    uVar22 = uVar12;
                  }
                }
                uVar12 = uVar22;
                param_3 = pbVar17;
                pbVar7 = *(byte **)pbVar17;
              }
            }
          }
          goto LAB_0c933be6;
        }
      }
      iVar14 = *unaff_r9;
      if (((uint)(unaff_r4 + -1) & (uint)unaff_r4) == 0) {
        unaff_r5 = (byte *)((uint)unaff_r5 & (uint)(unaff_r4 + -1));
LAB_0c933c60:
        unaff_r8 = (int)unaff_r5 << 2;
        goto LAB_0c933474;
      }
      if (unaff_r5 < unaff_r4) goto LAB_0c933c60;
      unaff_r8 = ((int)unaff_r5 - (int)unaff_r4 * ((uint)unaff_r5 / (uint)unaff_r4)) * 4;
      puVar19 = *(undefined4 **)(iVar14 + unaff_r8);
      if (puVar19 != (undefined4 *)0x0) goto LAB_0c93347e;
LAB_0c933c0e:
      iVar16 = unaff_r9[2];
      unaff_r9[2] = (int)piVar9;
      *piVar9 = iVar16;
      *(undefined4 *)(iVar14 + unaff_r8) = 0x2013d848;
      if (*piVar9 != 0) {
        pbVar7 = *(byte **)(*piVar9 + 4);
        if (((uint)unaff_r4 & (uint)(unaff_r4 + -1)) == 0) {
          pbVar7 = (byte *)((uint)pbVar7 & (uint)(unaff_r4 + -1));
        }
        else if (unaff_r4 <= pbVar7) {
          pbVar7 = pbVar7 + -((int)unaff_r4 * ((uint)pbVar7 / (uint)unaff_r4));
        }
        param_3 = (byte *)*unaff_r9;
        *(int **)(param_3 + (int)pbVar7 * 4) = piVar9;
      }
    }
    unaff_r9[3] = unaff_r9[3] + 1;
    if (unaff_r10 == (undefined4 *)unaff_r7[4]) goto LAB_0c932b98;
LAB_0c9333ec:
    unaff_r10 = unaff_r11 + 7;
    unaff_r4 = (byte *)unaff_r9[1];
    unaff_r5 = (byte *)*unaff_r11;
    unaff_r11 = unaff_r10;
    if (unaff_r4 != (byte *)0x0) goto LAB_0c933396;
    unaff_r8 = 0;
  } while( true );
LAB_0c9334b6:
  param_4 = (int *)*param_4;
  if (param_4 == (int *)0x0) goto LAB_0c9333fc;
  goto LAB_0c9334bc;
code_r0x0c933baa:
  *(undefined4 *)pbVar23 = *(undefined4 *)param_3;
  *(undefined4 *)param_3 = **(undefined4 **)(*unaff_r9 + (int)pbVar28 * 4);
  **(undefined4 **)(*unaff_r9 + (int)pbVar28 * 4) = param_3;
  pbVar26 = *(byte **)pbVar23;
  param_3 = pbVar23;
  goto joined_r0x0c933b86;
code_r0x0c933e8e:
  *(undefined4 *)pbVar7 = *(undefined4 *)param_3;
  *(undefined4 *)param_3 = **(undefined4 **)(*unaff_r9 + uVar27 * 4);
  **(undefined4 **)(*unaff_r9 + uVar27 * 4) = param_3;
  pbVar17 = *(byte **)pbVar7;
  goto joined_r0x0c933e76;
LAB_0c932b98:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x14) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x16],unaff_r7[0x14] & 0xfffffffe);
  }
  pbVar17 = (byte *)0x0;
  unaff_r7[0x33] = 0xec;
  unaff_r7[0x34] = (int)&UNK_0c9efb49;
  unaff_r7[0x35] = (int)&UNK_0c9efc15;
  unaff_r7[0x36] = 0;
  unaff_r7[0x48] = 0xca;
  unaff_r7[0x3a] = 0xb6;
  unaff_r7[0x2c] = 0xeb;
  unaff_r7[0x2d] = (int)&UNK_0c9efb35;
  unaff_r7[0x3b] = (int)&UNK_0c9efdb9;
  unaff_r7[0x4f] = 0xee;
  unaff_r7[0x3c] = (int)&UNK_0c9efde1;
  unaff_r7[0x50] = (int)&UNK_0c9efb85;
  unaff_r7[0x56] = 0xd4;
  unaff_r7[0x51] = (int)&UNK_0c9efd11;
  unaff_r7[0x57] = (int)&UNK_0c9efb99;
  unaff_r7[0x41] = 0xc9;
  unaff_r7[0x2e] = (int)&UNK_0c9efbc1;
  unaff_r7[0x42] = (int)&UNK_0c9efb5d;
  unaff_r7[0x49] = (int)&UNK_0c9efb71;
  unaff_r7[0x43] = (int)&UNK_0c9efc69;
  *(undefined1 *)(unaff_r7 + 0x32) = 2;
  *(undefined1 *)(unaff_r7 + 0x39) = 2;
  *(undefined1 *)(unaff_r7 + 0x40) = 2;
  *(undefined1 *)(unaff_r7 + 0x47) = 2;
  *(undefined1 *)(unaff_r7 + 0x4e) = 2;
  *(undefined1 *)(unaff_r7 + 0x55) = 2;
  unaff_r7[0x2f] = 0;
  unaff_r7[0x3d] = 0;
  unaff_r7[0x44] = 0;
  unaff_r7[0x4b] = 0;
  unaff_r7[0x52] = 0;
  unaff_r7[0x4a] = (int)&UNK_0c9efcbd;
  unaff_r7[0x58] = (int)&UNK_0c9efd65;
  unaff_r7[0x59] = 0;
  unaff_r7[0x5d] = 0xe5;
  unaff_r7[0x6b] = 0x112;
  unaff_r7[0x5e] = (int)&UNK_0c9efdcd;
  unaff_r7[0x5f] = (int)&UNK_0c9efe35;
  unaff_r4 = (byte *)0x2013d82c;
  *(undefined1 *)(unaff_r7 + 0x5c) = 2;
  *(undefined1 *)(unaff_r7 + 99) = 2;
  unaff_r7[100] = 0xf1;
  *(undefined1 *)(unaff_r7 + 0x6a) = 2;
  unaff_r7[0x6c] = (int)&UNK_0c9efedd;
  *(undefined1 *)(unaff_r7 + 0x71) = 2;
  pbVar7 = pbRam2013d830;
  param_3 = &UNK_0c9efe89;
  unaff_r7[0x6d] = (int)&UNK_0c9efefd;
  unaff_r7[0x6e] = 0;
  unaff_r7[0x60] = 0;
  unaff_r7[0x65] = (int)&UNK_0c9efbad;
  unaff_r7[0x67] = 0;
  unaff_r7[0x66] = (int)&UNK_0c9efe89;
  if (pbVar7 != (byte *)0x0) {
    do {
      param_3 = pbRam2013d82c;
      pbVar26 = pbRam2013d82c + (int)pbVar17 * 4;
      pbVar26[0] = 0;
      pbVar23 = pbRam2013d834;
      pbVar26[1] = 0;
      pbVar26[2] = 0;
      pbVar26[3] = 0;
      pbVar17 = pbVar17 + 1;
    } while (pbVar7 != pbVar17);
    pbRam2013d834 = (byte *)0x0;
    uRam2013d838 = 0;
    if (pbVar23 != (byte *)0x0) {
      piVar9 = unaff_r7 + 0x33;
      do {
        pbVar26 = pbVar23 + 8;
        *(int *)(pbVar23 + 8) = piVar9[-7];
        *(int *)(pbVar23 + 0xc) = piVar9[-6];
        *(int *)(pbVar23 + 0x10) = piVar9[-5];
        unaff_r7[7] = (int)piVar9;
        FUN_0c15daf8(pbVar23 + 0x14,piVar9 + -4);
        pbVar7 = *(byte **)pbVar26;
        pbVar23[0x20] = *(byte *)(piVar9 + -1);
        unaff_r5 = *(byte **)pbVar23;
        *(byte **)(pbVar23 + 4) = pbVar7;
        pbVar17 = pbRam2013d830;
        if (pbRam2013d830 == (byte *)0x0) {
          fVar32 = (float)FPRoundInt((float)(uRam2013d838 + 1) / fRam2013d83c,0x20,1,0);
          pbVar26 = (byte *)((uint)(0.0 < fVar32) * (int)fVar32);
          if (pbVar26 < (byte *)0x2) {
            pbVar7 = (byte *)FUN_0c689664(8);
            if (pbRam2013d82c != (byte *)0x0) {
              pbVar26 = (byte *)0x2;
              pbVar17 = pbRam2013d82c;
              pbRam2013d82c = pbVar7;
              goto LAB_0c93498a;
            }
            pbVar26 = (byte *)0x2;
            pbRam2013d82c = pbVar7;
            pbVar7[0] = 0;
            pbVar7[1] = 0;
            pbVar7[2] = 0;
            pbVar7[3] = 0;
            pbRam2013d830 = (byte *)0x2;
LAB_0c9349a0:
            iVar14 = 4;
            do {
              pbVar7 = pbRam2013d82c + iVar14;
              pbVar7[0] = 0;
              pbVar28 = pbRam2013d834;
              pbVar7[1] = 0;
              pbVar7[2] = 0;
              pbVar7[3] = 0;
              iVar14 = iVar14 + 4;
            } while (iVar14 != (int)pbVar26 * 4);
            pbVar17 = pbRam2013d830;
            if (pbRam2013d834 != (byte *)0x0) {
              pbVar29 = pbVar26 + -1;
              pbVar7 = *(byte **)(pbRam2013d834 + 4);
              if (((uint)pbVar29 & (uint)pbVar26) == 0) goto LAB_0c935066;
              if (pbVar26 <= pbVar7) {
                pbVar7 = pbVar7 + -((int)pbVar26 * ((uint)pbVar7 / (uint)pbVar26));
              }
              pbVar17 = pbRam2013d82c + (int)pbVar7 * 4;
              pbVar17[0] = 0x34;
              pbVar17[1] = 0xd8;
              pbVar17[2] = 0x13;
              pbVar17[3] = 0x20;
              pbVar17 = *(byte **)pbVar28;
              while (pbVar29 = pbVar17, pbVar17 = pbRam2013d830, pbVar29 != (byte *)0x0) {
                pbVar25 = *(byte **)(pbVar29 + 4);
                if (pbVar26 <= pbVar25) {
                  pbVar25 = pbVar25 + -((int)pbVar26 * ((uint)pbVar25 / (uint)pbVar26));
                }
                if (pbVar25 == pbVar7) {
LAB_0c934a2c:
                  pbVar17 = *(byte **)pbVar29;
                  pbVar7 = pbVar25;
                  pbVar28 = pbVar29;
                }
                else {
                  if (*(int *)(pbRam2013d82c + (int)pbVar25 * 4) == 0) {
                    *(byte **)(pbRam2013d82c + (int)pbVar25 * 4) = pbVar28;
                    goto LAB_0c934a2c;
                  }
                  *(undefined4 *)pbVar28 = *(undefined4 *)pbVar29;
                  *(undefined4 *)pbVar29 = **(undefined4 **)(pbRam2013d82c + (int)pbVar25 * 4);
                  **(undefined4 **)(pbRam2013d82c + (int)pbVar25 * 4) = pbVar29;
                  pbVar17 = *(byte **)pbVar28;
                }
              }
            }
          }
          else {
            if (pbVar26 == (byte *)0x0) {
              pbVar26 = (byte *)0x1;
            }
            pbVar7 = pbVar26 + -1;
            if (((uint)pbVar7 & (uint)pbVar26) != 0) goto LAB_0c934df8;
LAB_0c934974:
            bVar31 = (byte *)0x3fffffff < pbVar26;
            bVar30 = pbVar26 == (byte *)0x40000000;
            if (bVar31) goto LAB_0c9357bc;
            pbVar7 = (byte *)FUN_0c689664((int)pbVar26 << 2);
            bVar30 = pbRam2013d82c != (byte *)0x0;
            pbVar17 = pbRam2013d82c;
            pbRam2013d82c = pbVar7;
            if (bVar30) {
LAB_0c93498a:
              FUN_0c688864(pbVar17,(int)pbRam2013d830 << 2);
            }
            pbVar7 = pbRam2013d82c;
            pbRam2013d830 = pbVar26;
            pbVar7[0] = 0;
            pbVar7[1] = 0;
            pbVar7[2] = 0;
            pbVar7[3] = 0;
            if (pbVar26 != (byte *)0x1) goto LAB_0c9349a0;
            pbVar17 = pbRam2013d830;
            if (pbRam2013d834 == (byte *)0x0) goto LAB_0c934a38;
            pbVar29 = (byte *)0x0;
            pbVar7 = *(byte **)(pbRam2013d834 + 4);
LAB_0c935066:
            pbVar26 = pbRam2013d834;
            pbVar17 = pbRam2013d82c + ((uint)pbVar7 & (uint)pbVar29) * 4;
            pbVar17[0] = 0x34;
            pbVar17[1] = 0xd8;
            pbVar17[2] = 0x13;
            pbVar17[3] = 0x20;
            uVar12 = (uint)pbVar7 & (uint)pbVar29;
            pbVar7 = *(byte **)pbVar26;
            while (pbVar28 = pbVar7, pbVar17 = pbRam2013d830, pbVar28 != (byte *)0x0) {
              uVar27 = *(uint *)(pbVar28 + 4) & (uint)pbVar29;
              if (uVar27 != uVar12) {
                if (*(int *)(pbRam2013d82c + uVar27 * 4) == 0) {
                  *(byte **)(pbRam2013d82c + uVar27 * 4) = pbVar26;
                }
                else {
                  *(undefined4 *)pbVar26 = *(undefined4 *)pbVar28;
                  *(undefined4 *)pbVar28 = **(undefined4 **)(pbRam2013d82c + uVar27 * 4);
                  **(undefined4 **)(pbRam2013d82c + uVar27 * 4) = pbVar28;
                  pbVar28 = pbVar26;
                  uVar27 = uVar12;
                }
              }
              uVar12 = uVar27;
              pbVar26 = pbVar28;
              pbVar7 = *(byte **)pbVar28;
            }
          }
LAB_0c934a38:
          pbVar28 = pbVar17 + -1;
          pbVar7 = *(byte **)(pbVar23 + 4);
          uVar12 = (uint)pbVar17 & (uint)pbVar28;
LAB_0c934a48:
          pbVar29 = pbRam2013d82c;
          if (uVar12 == 0) goto LAB_0c934c8a;
          if (pbVar17 <= pbVar7) {
            pbVar7 = pbVar7 + -((int)pbVar17 * ((uint)pbVar7 / (uint)pbVar17));
          }
          puVar19 = *(undefined4 **)(pbRam2013d82c + (int)pbVar7 * 4);
          if (puVar19 == (undefined4 *)0x0) goto LAB_0c934c98;
LAB_0c934a64:
          param_3 = (byte *)*puVar19;
          *(byte **)pbVar23 = param_3;
          *puVar19 = pbVar23;
        }
        else {
          pbVar28 = pbRam2013d830 + -1;
          uVar12 = (uint)pbRam2013d830 & (uint)pbVar28;
          if (uVar12 != 0) {
            pbVar29 = pbVar7;
            if (pbRam2013d830 <= pbVar7) {
              pbVar29 = pbVar7 + -((int)pbRam2013d830 * ((uint)pbVar7 / (uint)pbRam2013d830));
            }
            piVar18 = *(int **)(pbRam2013d82c + (int)pbVar29 * 4);
            if (piVar18 == (int *)0x0) goto LAB_0c934d2e;
LAB_0c932d2c:
            piVar18 = (int *)*piVar18;
            if (piVar18 == (int *)0x0) goto LAB_0c934d2e;
            if (uVar12 == 0) {
              do {
                while (pbVar7 != (byte *)piVar18[1]) {
                  param_3 = (byte *)((uint)pbVar28 & (uint)piVar18[1]);
                  if ((pbVar29 != param_3) || (piVar18 = (int *)*piVar18, piVar18 == (int *)0x0))
                  goto LAB_0c934bb6;
                }
                param_3 = *(byte **)pbVar26;
                if ((byte *)piVar18[2] == param_3) goto LAB_0c932dce;
                piVar18 = (int *)*piVar18;
              } while (piVar18 != (int *)0x0);
            }
            else {
              unaff_r7[6] = uVar12;
              do {
                param_3 = (byte *)piVar18[1];
                if (pbVar7 == param_3) {
                  param_3 = (byte *)piVar18[2];
                  if (*(byte **)pbVar26 == param_3) goto LAB_0c932dce;
                }
                else {
                  if (pbVar17 <= param_3) {
                    param_3 = param_3 + -((int)pbVar17 * ((uint)param_3 / (uint)pbVar17));
                  }
                  if (pbVar29 != param_3) break;
                }
                piVar18 = (int *)*piVar18;
              } while (piVar18 != (int *)0x0);
              uVar12 = unaff_r7[6];
            }
LAB_0c934bb6:
            fVar33 = (float)(uRam2013d838 + 1);
            fVar32 = (float)pbVar17 * fRam2013d83c;
            if (fVar33 != fVar32 && fVar33 < fVar32 == (NAN(fVar33) || NAN(fVar32)))
            goto LAB_0c934bde;
            uVar12 = (uint)pbVar17 & (uint)pbVar28;
            goto LAB_0c934a48;
          }
          pbVar29 = (byte *)((uint)pbVar7 & (uint)pbVar28);
          piVar18 = *(int **)(pbRam2013d82c + (int)pbVar29 * 4);
          if (piVar18 != (int *)0x0) goto LAB_0c932d2c;
LAB_0c934d2e:
          fVar33 = (float)(uRam2013d838 + 1);
          param_3 = pbVar28;
          if (-1 < (int)((uint)((float)pbRam2013d830 * fRam2013d83c < fVar33) << 0x1f))
          goto LAB_0c934a48;
LAB_0c934bde:
          pbVar28 = (byte *)((int)pbVar17 * 2);
          if (pbVar17 < (byte *)0x3) {
            fVar32 = (float)FPRoundInt(fVar33 / fRam2013d83c,0x20,1,0);
            pbVar26 = (byte *)((uint)(0.0 < fVar32) * (int)fVar32);
            if (pbVar26 < pbVar28 + 1) {
              pbVar26 = pbVar28 + 1;
            }
            pbVar7 = pbVar26 + -1;
            if (((uint)pbVar7 & (uint)pbVar26) == 0) goto LAB_0c934974;
LAB_0c934df8:
            pbVar26 = (byte *)FUN_0c14b6ec(pbVar26);
            pbVar17 = pbRam2013d830;
LAB_0c934c14:
            if (pbVar17 < pbVar26) goto LAB_0c934974;
            if (pbVar26 < pbVar17) goto LAB_0c934c1e;
            goto LAB_0c934a38;
          }
          fVar32 = (float)FPRoundInt(fVar33 / fRam2013d83c,0x20,1,0);
          pbVar7 = (byte *)((uint)(0.0 < fVar32) * (int)fVar32);
          if (uVar12 != 0) {
            pbVar28 = pbVar28 + 1;
          }
          pbVar26 = pbVar28;
          if (pbVar28 < pbVar7) {
            pbVar26 = pbVar7;
          }
          if (pbVar26 != (byte *)0x1) {
            pbVar7 = pbVar26 + -1;
            if (((uint)pbVar7 & (uint)pbVar26) != 0) goto LAB_0c934df8;
            goto LAB_0c934c14;
          }
          pbVar26 = (byte *)0x2;
LAB_0c934c1e:
          fVar32 = (float)FPRoundInt((float)uRam2013d838 / fRam2013d83c,0x20,1,0);
          pbVar28 = (byte *)((uint)(0.0 < fVar32) * (int)fVar32);
          if (((byte *)0x2 < pbVar17) &&
             (pbVar7 = pbVar17 + -1, ((uint)pbVar7 & (uint)pbVar17) == 0)) {
            if ((byte *)0x1 < pbVar28) {
              pbVar7 = (byte *)(0x20 - LZCOUNT(pbVar28 + -1));
              pbVar28 = (byte *)(1 << ((uint)pbVar7 & 0xff));
              if (pbVar26 < pbVar28) goto LAB_0c934f38;
              goto LAB_0c934f3e;
            }
            pbVar7 = pbVar28;
            if (pbVar28 <= pbVar26) goto LAB_0c934c5a;
            pbVar26 = (byte *)0x1;
LAB_0c934f46:
            pbVar17 = (byte *)FUN_0c689664((int)pbVar26 * 4);
            pbVar7 = pbRam2013d82c;
            bVar30 = pbRam2013d82c != (byte *)0x0;
            pbRam2013d82c = pbVar17;
            if (bVar30) {
              FUN_0c688864(pbVar7,(int)pbRam2013d830 << 2);
            }
            pbVar28 = (byte *)0x0;
            pbVar7 = pbRam2013d82c;
            pbRam2013d830 = pbVar26;
            pbVar7[0] = 0;
            pbVar7[1] = 0;
            pbVar7[2] = 0;
            pbVar7[3] = 0;
            if (pbVar26 == (byte *)0x1) {
              pbVar17 = pbRam2013d830;
              if (pbRam2013d834 != (byte *)0x0) {
                pbVar7 = *(byte **)(pbRam2013d834 + 4);
LAB_0c935622:
                pbVar26 = pbRam2013d834;
                pbVar17 = pbRam2013d82c + ((uint)pbVar7 & (uint)pbVar28) * 4;
                pbVar17[0] = 0x34;
                pbVar17[1] = 0xd8;
                pbVar17[2] = 0x13;
                pbVar17[3] = 0x20;
                uVar12 = (uint)pbVar7 & (uint)pbVar28;
                pbVar7 = *(byte **)pbVar26;
                while (pbVar29 = pbVar7, pbVar17 = pbRam2013d830, pbVar29 != (byte *)0x0) {
                  uVar27 = *(uint *)(pbVar29 + 4) & (uint)pbVar28;
                  if (uVar27 != uVar12) {
                    if (*(int *)(pbRam2013d82c + uVar27 * 4) == 0) {
                      *(byte **)(pbRam2013d82c + uVar27 * 4) = pbVar26;
                    }
                    else {
                      *(undefined4 *)pbVar26 = *(undefined4 *)pbVar29;
                      *(undefined4 *)pbVar29 = **(undefined4 **)(pbRam2013d82c + uVar27 * 4);
                      **(undefined4 **)(pbRam2013d82c + uVar27 * 4) = pbVar29;
                      pbVar29 = pbVar26;
                      uVar27 = uVar12;
                    }
                  }
                  uVar12 = uVar27;
                  pbVar26 = pbVar29;
                  pbVar7 = *(byte **)pbVar29;
                }
              }
            }
            else {
              iVar14 = 4;
              do {
                pbVar7 = pbRam2013d82c + iVar14;
                pbVar7[0] = 0;
                pbVar29 = pbRam2013d834;
                pbVar7[1] = 0;
                pbVar7[2] = 0;
                pbVar7[3] = 0;
                iVar14 = iVar14 + 4;
              } while ((int)pbVar26 * 4 != iVar14);
              pbVar17 = pbRam2013d830;
              if (pbRam2013d834 != (byte *)0x0) {
                pbVar28 = pbVar26 + -1;
                pbVar7 = *(byte **)(pbRam2013d834 + 4);
                if (((uint)pbVar28 & (uint)pbVar26) == 0) goto LAB_0c935622;
                if (pbVar26 <= pbVar7) {
                  pbVar7 = pbVar7 + -((int)pbVar26 * ((uint)pbVar7 / (uint)pbVar26));
                }
                pbVar17 = pbRam2013d82c + (int)pbVar7 * 4;
                pbVar17[0] = 0x34;
                pbVar17[1] = 0xd8;
                pbVar17[2] = 0x13;
                pbVar17[3] = 0x20;
                pbVar28 = *(byte **)pbVar29;
                pbVar17 = pbRam2013d830;
                while (pbVar25 = pbVar28, pbRam2013d830 = pbVar17, pbVar25 != (byte *)0x0) {
                  pbVar17 = *(byte **)(pbVar25 + 4);
                  if (pbVar26 <= pbVar17) {
                    pbVar17 = pbVar17 + -((int)pbVar26 * ((uint)pbVar17 / (uint)pbVar26));
                  }
                  if (pbVar17 != pbVar7) {
                    if (*(int *)(pbRam2013d82c + (int)pbVar17 * 4) == 0) {
                      *(byte **)(pbRam2013d82c + (int)pbVar17 * 4) = pbVar29;
                    }
                    else {
                      *(undefined4 *)pbVar29 = *(undefined4 *)pbVar25;
                      *(undefined4 *)pbVar25 = **(undefined4 **)(pbRam2013d82c + (int)pbVar17 * 4);
                      **(undefined4 **)(pbRam2013d82c + (int)pbVar17 * 4) = pbVar25;
                      pbVar17 = pbVar7;
                      pbVar25 = pbVar29;
                    }
                  }
                  pbVar7 = pbVar17;
                  pbVar17 = pbRam2013d830;
                  pbVar29 = pbVar25;
                  pbVar28 = *(byte **)pbVar25;
                }
              }
            }
            goto LAB_0c934a38;
          }
          pbVar28 = (byte *)FUN_0c14b6ec(pbVar28);
          if (pbVar26 < pbVar28) {
LAB_0c934f38:
            bVar30 = pbVar17 <= pbVar28;
            pbVar17 = pbRam2013d830;
            pbVar26 = pbVar28;
            if (bVar30) goto LAB_0c934a38;
LAB_0c934f3e:
            bVar31 = (byte *)0x3fffffff < pbVar26;
            bVar30 = pbVar26 == (byte *)0x40000000;
            if (!bVar31) goto LAB_0c934f46;
            goto LAB_0c9357bc;
          }
LAB_0c934c5a:
          pbVar17 = pbRam2013d82c;
          if (pbVar26 != (byte *)0x0) goto LAB_0c934f3e;
          if (pbRam2013d82c == (byte *)0x0) {
            pbVar29 = (byte *)0x0;
            pbRam2013d82c = pbVar26;
          }
          else {
            pbRam2013d82c = pbVar26;
            FUN_0c688864(pbVar17,(int)pbRam2013d830 << 2);
            pbVar29 = pbRam2013d82c;
          }
          pbVar17 = (byte *)0x0;
          pbVar28 = (byte *)0xffffffff;
          pbVar7 = *(byte **)(pbVar23 + 4);
          pbRam2013d830 = pbVar26;
LAB_0c934c8a:
          pbVar7 = (byte *)((uint)pbVar7 & (uint)pbVar28);
          puVar19 = *(undefined4 **)(pbVar29 + (int)pbVar7 * 4);
          uVar12 = 0;
          if (puVar19 != (undefined4 *)0x0) goto LAB_0c934a64;
LAB_0c934c98:
          *(byte **)pbVar23 = pbRam2013d834;
          pbVar7 = pbRam2013d82c + (int)pbVar7 * 4;
          pbRam2013d834 = pbVar23;
          pbVar7[0] = 0x34;
          pbVar26 = pbRam2013d82c;
          pbVar7[1] = 0xd8;
          pbVar7[2] = 0x13;
          pbVar7[3] = 0x20;
          param_3 = pbVar28;
          if (*(int *)pbVar23 != 0) {
            pbVar7 = *(byte **)(*(int *)pbVar23 + 4);
            if (uVar12 == 0) {
              pbVar7 = (byte *)((uint)pbVar7 & (uint)pbVar28);
            }
            else if (pbVar17 <= pbVar7) {
              pbVar7 = pbVar7 + -((int)pbVar17 * ((uint)pbVar7 / (uint)pbVar17));
            }
            *(byte **)(pbRam2013d82c + (int)pbVar7 * 4) = pbVar23;
            param_3 = pbVar26;
          }
        }
        uRam2013d838 = uRam2013d838 + 1;
LAB_0c932dce:
        if (unaff_r5 == (byte *)0x0) goto LAB_0c932dfa;
        piVar9 = piVar9 + 7;
        pbVar23 = unaff_r5;
      } while (piVar9 != unaff_r7 + 0x79);
      do {
        while (pbVar7 = *(byte **)unaff_r5, (int)((uint)unaff_r5[0x14] << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r5 + 0x1c),*(uint *)(unaff_r5 + 0x14) & 0xfffffffe);
          FUN_0c688864(unaff_r5,0x24);
          unaff_r5 = pbVar7;
          if (pbVar7 == (byte *)0x0) {
            param_3 = (byte *)(unaff_r7 + 0x72);
            if ((byte *)unaff_r7[7] == param_3) goto LAB_0c932e06;
            goto LAB_0c9334dc;
          }
        }
        FUN_0c688864(unaff_r5,0x24);
        unaff_r5 = pbVar7;
      } while (pbVar7 != (byte *)0x0);
LAB_0c932dfa:
      param_3 = (byte *)(unaff_r7 + 0x72);
      if ((byte *)unaff_r7[7] != param_3) goto LAB_0c9334dc;
LAB_0c932e06:
      if ((int)((uint)*(byte *)(unaff_r7 + 0x6e) << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0x70],unaff_r7[0x6e] & 0xfffffffe);
        if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x67) << 0x1f)) goto LAB_0c932e1a;
LAB_0c935182:
        FUN_0c688864(unaff_r7[0x69],unaff_r7[0x67] & 0xfffffffe);
        if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x60) << 0x1f)) goto LAB_0c932e24;
LAB_0c93519c:
        FUN_0c688864(unaff_r7[0x62],unaff_r7[0x60] & 0xfffffffe);
        if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x59) << 0x1f)) goto LAB_0c932e2e;
LAB_0c9351b6:
        FUN_0c688864(unaff_r7[0x5b],unaff_r7[0x59] & 0xfffffffe);
        if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x52) << 0x1f)) goto LAB_0c932e38;
LAB_0c9351d0:
        FUN_0c688864(unaff_r7[0x54],unaff_r7[0x52] & 0xfffffffe);
        if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x4b) << 0x1f)) goto LAB_0c932e42;
LAB_0c9351ea:
        FUN_0c688864(unaff_r7[0x4d],unaff_r7[0x4b] & 0xfffffffe);
        if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x44) << 0x1f)) goto LAB_0c932e4c;
LAB_0c935204:
        FUN_0c688864(unaff_r7[0x46],unaff_r7[0x44] & 0xfffffffe);
        bVar1 = *(byte *)(unaff_r7 + 0x3d);
      }
      else {
        if ((int)((uint)*(byte *)(unaff_r7 + 0x67) << 0x1f) < 0) goto LAB_0c935182;
LAB_0c932e1a:
        if ((int)((uint)*(byte *)(unaff_r7 + 0x60) << 0x1f) < 0) goto LAB_0c93519c;
LAB_0c932e24:
        if ((int)((uint)*(byte *)(unaff_r7 + 0x59) << 0x1f) < 0) goto LAB_0c9351b6;
LAB_0c932e2e:
        if ((int)((uint)*(byte *)(unaff_r7 + 0x52) << 0x1f) < 0) goto LAB_0c9351d0;
LAB_0c932e38:
        if ((int)((uint)*(byte *)(unaff_r7 + 0x4b) << 0x1f) < 0) goto LAB_0c9351ea;
LAB_0c932e42:
        if ((int)((uint)*(byte *)(unaff_r7 + 0x44) << 0x1f) < 0) goto LAB_0c935204;
LAB_0c932e4c:
        bVar1 = *(byte *)(unaff_r7 + 0x3d);
      }
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0x3f],unaff_r7[0x3d] & 0xfffffffe);
        bVar1 = *(byte *)(unaff_r7 + 0x36);
      }
      else {
        bVar1 = *(byte *)(unaff_r7 + 0x36);
      }
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0x38],unaff_r7[0x36] & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(unaff_r7 + 0x2f) << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0x31],unaff_r7[0x2f] & 0xfffffffe);
      }
      puVar19 = (undefined4 *)FUN_0c689664(0x20);
      iVar14 = FUN_0c933168;
      *(undefined1 *)(puVar19 + 5) = 0;
      unaff_r7[0x1b] = iVar14;
      unaff_r7[0x19] = 0x14;
      unaff_r7[4] = (int)(unaff_r7 + 0x18);
      unaff_r7[0x1a] = (int)puVar19;
      uVar3 = uRam2cc991f0;
      uVar2 = uRam2cc991ec;
      uVar8 = uRam2cc991e8;
      *puVar19 = uRam2cc991e4;
      uVar6 = uRam2cc991f4;
      puVar19[1] = uVar8;
      puVar19[2] = uVar2;
      puVar19[3] = uVar3;
      puVar19[4] = uVar6;
      unaff_r7[0x18] = 0x21;
      *(undefined1 *)(unaff_r7 + 0x1c) = 2;
      puVar19 = (undefined4 *)FUN_0c689664(0x20);
      iVar14 = unaff_r7[4];
      *(undefined4 *)(iVar14 + 0x18) = 0x13;
      *(undefined1 *)((int)puVar19 + 0x13) = 0;
      *(undefined4 *)(iVar14 + 0x14) = 0x21;
      *(undefined4 **)(iVar14 + 0x1c) = puVar19;
      *(undefined **)(iVar14 + 0x20) = &UNK_0c9ef909;
      *(undefined1 *)(iVar14 + 0x24) = 2;
      uVar3 = uRam2cc991d8;
      uVar2 = uRam2cc991d4;
      uVar8 = uRam2cc991d0;
      puVar19[3] = uRam2cc991dc;
      uVar5 = uRam2cc991e0;
      *puVar19 = uVar8;
      *(undefined2 *)(puVar19 + 4) = uVar5;
      uVar4 = uRam2cc991e2;
      puVar19[1] = uVar2;
      puVar19[2] = uVar3;
      *(undefined1 *)((int)puVar19 + 0x12) = uVar4;
      puVar19 = (undefined4 *)FUN_0c689664(0x20);
      iVar14 = unaff_r7[4];
      *(undefined4 *)(iVar14 + 0x2c) = 0x12;
      *(undefined1 *)((int)puVar19 + 0x12) = 0;
      *(undefined4 *)(iVar14 + 0x28) = 0x21;
      *(undefined4 **)(iVar14 + 0x30) = puVar19;
      *(undefined **)(iVar14 + 0x34) = &UNK_0c9f05b5;
      *(undefined1 *)(iVar14 + 0x38) = 2;
      uVar3 = uRam2cc991c4;
      uVar2 = uRam2cc991c0;
      uVar8 = uRam2cc991bc;
      puVar19[3] = uRam2cc991c8;
      uVar5 = uRam2cc991cc;
      *puVar19 = uVar8;
      puVar19[1] = uVar2;
      puVar19[2] = uVar3;
      *(undefined2 *)(puVar19 + 4) = uVar5;
      puVar19 = (undefined4 *)FUN_0c689664(0x20);
      iVar14 = unaff_r7[4];
      *(undefined4 *)(iVar14 + 0x3c) = 0x21;
      piVar9 = _FUN_0c933190;
      *(undefined1 *)((int)puVar19 + 0x11) = 0;
      *(undefined1 *)(iVar14 + 0x4c) = 2;
      *(undefined **)(iVar14 + 0x48) = &UNK_0c9ef925;
      *(undefined4 **)(iVar14 + 0x44) = puVar19;
      *(undefined4 *)(iVar14 + 0x40) = 0x11;
      uVar3 = uRam2cc991b0;
      uVar2 = uRam2cc991ac;
      uVar8 = uRam2cc991a8;
      iVar14 = piVar9[1];
      puVar19[3] = uRam2cc991b4;
      uVar4 = uRam2cc991b8;
      *puVar19 = uVar8;
      puVar19[1] = uVar2;
      puVar19[2] = uVar3;
      *(undefined1 *)(puVar19 + 4) = uVar4;
      if (iVar14 == 0) {
LAB_0c933616:
        unaff_r7[5] = unaff_r7[4];
LAB_0c93361a:
        unaff_r7[7] = unaff_r7[5] + 1;
        pbVar7 = (byte *)unaff_r7[7];
        if (-1 < (int)((uint)pbVar7[-1] << 0x1f)) goto LAB_0c9337c6;
LAB_0c933630:
        uVar27 = *(uint *)(pbVar7 + 3);
        pbVar7 = *(byte **)(pbVar7 + 7);
        uVar12 = uVar27;
        if (uVar27 < 4) goto LAB_0c9337da;
LAB_0c933640:
        pbVar17 = pbVar7 + (uVar27 - 4 & 0xfffffffc) + 4;
        pbVar26 = pbVar7;
        uVar22 = uVar27;
        do {
          pbVar23 = pbVar26 + 4;
          uVar22 = uVar22 * 0x5bd1e995 ^
                   (*(int *)pbVar26 * 0x5bd1e995 ^ (uint)(*(int *)pbVar26 * 0x5bd1e995) >> 0x18) *
                   0x5bd1e995;
          pbVar26 = pbVar23;
        } while (pbVar23 != pbVar17);
        uVar12 = uVar27 & 3;
        if (uVar12 == 2) goto LAB_0c9337e6;
LAB_0c933676:
        if (uVar12 == 3) {
          uVar22 = uVar22 ^ (uint)pbVar17[2] << 0x10 ^ (uint)pbVar17[1] << 8;
        }
        else if (uVar12 != 1) goto LAB_0c933688;
        do {
          uVar22 = (*pbVar17 ^ uVar22) * 0x5bd1e995;
LAB_0c933688:
          uVar12 = (uVar22 ^ uVar22 >> 0xd) * 0x5bd1e995;
          pbVar17 = (byte *)piVar9[1];
          unaff_r4 = (byte *)(uVar12 ^ uVar12 >> 0xf);
          if (pbVar17 == (byte *)0x0) {
            unaff_r7[6] = 0;
          }
          else {
            pbVar26 = pbVar17 + -1;
            unaff_r7[3] = (uint)pbVar17 & (uint)pbVar26;
            if (((uint)pbVar17 & (uint)pbVar26) == 0) {
              pbVar23 = (byte *)((uint)unaff_r4 & (uint)pbVar26);
            }
            else {
              pbVar23 = unaff_r4;
              if (pbVar17 <= unaff_r4) {
                pbVar23 = unaff_r4 + -((int)pbVar17 * ((uint)unaff_r4 / (uint)pbVar17));
              }
            }
            piVar18 = *(int **)(*piVar9 + (int)pbVar23 * 4);
            unaff_r7[6] = (int)pbVar23 << 2;
            if ((piVar18 != (int *)0x0) && (piVar18 = (int *)*piVar18, piVar18 != (int *)0x0)) {
              unaff_r7[1] = (int)pbVar26;
              unaff_r7[2] = (int)pbVar7;
              do {
                pbVar7 = (byte *)piVar18[1];
                if (unaff_r4 != pbVar7) {
                  if (unaff_r7[3] == 0) {
                    do {
                      if ((pbVar23 != (byte *)((uint)pbVar7 & unaff_r7[1])) ||
                         (piVar18 = (int *)*piVar18, piVar18 == (int *)0x0)) goto LAB_0c933718;
                      pbVar7 = (byte *)piVar18[1];
                    } while (unaff_r4 != pbVar7);
                  }
                  else {
                    do {
                      if (pbVar17 <= pbVar7) {
                        pbVar7 = pbVar7 + -((int)pbVar17 * ((uint)pbVar7 / (uint)pbVar17));
                      }
                      if ((pbVar23 != pbVar7) || (piVar18 = (int *)*piVar18, piVar18 == (int *)0x0))
                      goto LAB_0c933718;
                      pbVar7 = (byte *)piVar18[1];
                    } while (unaff_r4 != pbVar7);
                  }
                }
                bVar1 = *(byte *)(piVar18 + 2);
                if ((int)((uint)bVar1 << 0x1f) < 0) {
                  if ((piVar18[3] == uVar27) &&
                     (iVar14 = FUN_0c130b48(piVar18[4],unaff_r7[2],uVar27), iVar14 == 0))
                  goto LAB_0c9337a4;
                }
                else if (uVar27 == bVar1 >> 1) {
                  if (uVar27 == 0) goto LAB_0c9337a4;
                  pcVar15 = (char *)(unaff_r7[2] + -1);
                  piVar20 = piVar18 + 2;
                  while( true ) {
                    piVar20 = (int *)((int)piVar20 + 1);
                    pcVar15 = pcVar15 + 1;
                    if (*(char *)piVar20 != *pcVar15) break;
                    if ((char *)((int)(piVar18 + 2) + ((uint)(bVar1 >> 1) - (int)piVar20)) ==
                        (char *)0x0) goto LAB_0c9337a4;
                  }
                }
                piVar18 = (int *)*piVar18;
              } while (piVar18 != (int *)0x0);
            }
          }
LAB_0c933718:
          piVar18 = (int *)FUN_0c689664(0x1c);
          unaff_r5 = (byte *)(piVar18 + 2);
          if (unaff_r5 != (byte *)0x0) {
            param_3 = (byte *)unaff_r7[7];
            pbVar7 = (byte *)((uint)param_3[-1] << 0x1f);
            if ((int)pbVar7 < 0) {
              uVar12 = *(uint *)(param_3 + 3);
              iVar14 = *(int *)(param_3 + 7);
              if (uVar12 < 0xb) {
                *(char *)(piVar18 + 2) = (char)(uVar12 << 1);
                iVar16 = (int)piVar18 + 9;
              }
              else {
                bVar31 = 0xffffffee < uVar12;
                bVar30 = uVar12 == 0xffffffef;
                unaff_r7[2] = iVar14;
                if (0xffffffef < uVar12) goto LAB_0c9357bc;
                uVar27 = uVar12 + 0x10 & 0xfffffff0;
                unaff_r7[3] = uVar27;
                iVar16 = FUN_0c689664(uVar27);
                uVar27 = unaff_r7[3];
                piVar18[4] = iVar16;
                piVar18[2] = uVar27 | 1;
                iVar14 = unaff_r7[2];
                piVar18[3] = uVar12;
              }
              func_0x0ca00680(iVar16,iVar14,uVar12 + 1);
            }
            else {
              iVar14 = *(int *)(param_3 + 3);
              iVar16 = *(int *)(param_3 + 7);
              *(undefined4 *)unaff_r5 = *(undefined4 *)(param_3 + -1);
              piVar18[3] = iVar14;
              piVar18[4] = iVar16;
            }
            iVar14 = *(int *)(unaff_r7[7] + 0xf);
            piVar18[5] = *(int *)(unaff_r7[7] + 0xb);
            piVar18[6] = iVar14;
          }
          fVar32 = (float)piVar9[4];
          fVar34 = (float)(piVar9[3] + 1);
          fVar33 = (float)pbVar17 * fVar32;
          param_3 = (byte *)0x0;
          piVar18[1] = (int)unaff_r4;
          *piVar18 = 0;
          if (fVar34 == fVar33 || fVar34 < fVar33 != (NAN(fVar34) || NAN(fVar33))) {
            if (pbVar17 == (byte *)0x0) {
              pbVar7 = (byte *)0x1;
              goto LAB_0c93383a;
            }
            iVar14 = *piVar9;
            iVar16 = unaff_r7[6];
LAB_0c933788:
            piVar20 = *(int **)(iVar14 + iVar16);
            if (piVar20 == (int *)0x0) goto LAB_0c933956;
LAB_0c933790:
            *piVar18 = *piVar20;
            *piVar20 = (int)piVar18;
          }
          else {
            pbVar7 = (byte *)((int)pbVar17 * 2);
            if (pbVar17 < (byte *)0x3) {
              pbVar7 = pbVar7 + 1;
            }
            else if (((uint)(pbVar17 + -1) & (uint)pbVar17) != 0) {
              pbVar7 = pbVar7 + 1;
            }
LAB_0c93383a:
            fVar32 = (float)FPRoundInt(fVar34 / fVar32,0x20,1,0);
            unaff_r5 = (byte *)((uint)(0.0 < fVar32) * (int)fVar32);
            if (unaff_r5 < pbVar7) {
              unaff_r5 = pbVar7;
            }
            if (unaff_r5 == (byte *)0x1) {
              pbVar17 = (byte *)piVar9[1];
              if ((byte *)0x1 < pbVar17) {
                unaff_r5 = (byte *)0x2;
                pbVar7 = (byte *)0x1;
                goto LAB_0c933c7a;
              }
              puVar19 = (undefined4 *)FUN_0c689664(8);
              iVar14 = *piVar9;
              *piVar9 = (int)puVar19;
              if (iVar14 != 0) {
                unaff_r5 = (byte *)0x2;
                goto FUN_0c933884;
              }
              unaff_r5 = (byte *)0x2;
              *puVar19 = 0;
              piVar9[1] = 2;
LAB_0c9338a0:
              iVar14 = 4;
              do {
                *(undefined4 *)(*piVar9 + iVar14) = 0;
                iVar14 = iVar14 + 4;
              } while ((int)unaff_r5 * 4 - iVar14 != 0);
              piVar20 = (int *)piVar9[2];
              if (piVar20 != (int *)0x0) {
                pbVar7 = unaff_r5 + -1;
                pbVar17 = (byte *)piVar20[1];
                if (((uint)pbVar7 & (uint)unaff_r5) != 0) {
                  if (unaff_r5 <= pbVar17) {
                    pbVar17 = pbVar17 + -((int)unaff_r5 * ((uint)pbVar17 / (uint)unaff_r5));
                  }
                  *(undefined4 *)(*piVar9 + (int)pbVar17 * 4) = 0x2013d820;
                  piVar10 = (int *)*piVar20;
joined_r0x0c9338de:
                  if (piVar10 != (int *)0x0) {
                    do {
                      piVar11 = piVar10;
                      pbVar7 = (byte *)piVar11[1];
                      if (unaff_r5 <= pbVar7) {
                        pbVar7 = pbVar7 + -((int)unaff_r5 * ((uint)pbVar7 / (uint)unaff_r5));
                      }
                      if (pbVar7 != pbVar17) {
                        if (*(int *)(*piVar9 + (int)pbVar7 * 4) != 0) goto code_r0x0c9338f0;
                        *(int **)(*piVar9 + (int)pbVar7 * 4) = piVar20;
                      }
                      piVar10 = (int *)*piVar11;
                      piVar20 = piVar11;
                      pbVar17 = pbVar7;
                      if ((int *)*piVar11 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c93392c;
                }
LAB_0c934406:
                *(undefined4 *)(*piVar9 + ((uint)pbVar17 & (uint)pbVar7) * 4) = 0x2013d820;
                uVar12 = (uint)pbVar17 & (uint)pbVar7;
                piVar10 = (int *)*piVar20;
                while (piVar11 = piVar10, piVar11 != (int *)0x0) {
                  uVar27 = piVar11[1] & (uint)pbVar7;
                  if (uVar27 != uVar12) {
                    if (*(int *)(*piVar9 + uVar27 * 4) == 0) {
                      *(int **)(*piVar9 + uVar27 * 4) = piVar20;
                    }
                    else {
                      *piVar20 = *piVar11;
                      *piVar11 = **(int **)(*piVar9 + uVar27 * 4);
                      **(undefined4 **)(*piVar9 + uVar27 * 4) = piVar11;
                      piVar11 = piVar20;
                      uVar27 = uVar12;
                    }
                  }
                  uVar12 = uVar27;
                  piVar20 = piVar11;
                  piVar10 = (int *)*piVar11;
                }
              }
LAB_0c93392c:
              pbVar17 = (byte *)piVar9[1];
            }
            else {
              pbVar7 = unaff_r5 + -1;
              if (((uint)pbVar7 & (uint)unaff_r5) != 0) {
                unaff_r5 = (byte *)FUN_0c14b6ec(unaff_r5);
              }
              pbVar17 = (byte *)piVar9[1];
              if (pbVar17 < unaff_r5) {
                bVar31 = (byte *)0x3fffffff < unaff_r5;
                bVar30 = unaff_r5 == (byte *)0x40000000;
                if (!bVar31) {
                  puVar19 = (undefined4 *)FUN_0c689664((int)unaff_r5 << 2);
                  iVar14 = *piVar9;
                  *piVar9 = (int)puVar19;
                  if (iVar14 != 0) {
FUN_0c933884:
                    FUN_0c688864(iVar14,piVar9[1] << 2);
                    puVar19 = (undefined4 *)*piVar9;
                  }
                  pbVar7 = (byte *)0x0;
                  piVar9[1] = (int)unaff_r5;
                  *puVar19 = 0;
                  if (unaff_r5 != (byte *)0x1) goto LAB_0c9338a0;
                  piVar20 = (int *)piVar9[2];
                  if (piVar20 != (int *)0x0) {
                    pbVar17 = (byte *)piVar20[1];
                    goto LAB_0c934406;
                  }
                  goto LAB_0c93392c;
                }
                goto LAB_0c9357bc;
              }
LAB_0c933c7a:
              if (unaff_r5 < pbVar17) {
                fVar32 = (float)FPRoundInt((float)(uint)piVar9[3] / (float)piVar9[4],0x20,1,0);
                pbVar23 = (byte *)((uint)(0.0 < fVar32) * (int)fVar32);
                pbVar26 = unaff_r5;
                if ((pbVar17 < (byte *)0x3) ||
                   (pbVar7 = pbVar17 + -1, ((uint)pbVar7 & (uint)pbVar17) != 0)) {
                  pbVar23 = (byte *)FUN_0c14b6ec();
                  if (unaff_r5 < pbVar23) {
LAB_0c933d98:
                    pbVar26 = pbVar23;
                    if (pbVar17 <= pbVar23) goto LAB_0c93392c;
                  }
                  else {
LAB_0c93467e:
                    if (unaff_r5 == (byte *)0x0) {
                      iVar14 = *piVar9;
                      *piVar9 = 0;
                      if (iVar14 == 0) {
                        piVar9[1] = 0;
                        iVar14 = 0;
                      }
                      else {
                        FUN_0c688864(iVar14,piVar9[1] << 2);
                        iVar14 = *piVar9;
                        piVar9[1] = 0;
                      }
                      iVar16 = (int)unaff_r4 << 2;
                      pbVar17 = (byte *)0x0;
                      unaff_r7[6] = iVar16;
                      goto LAB_0c933788;
                    }
                  }
LAB_0c933cc4:
                  bVar31 = (byte *)0x3fffffff < pbVar26;
                  bVar30 = pbVar26 == (byte *)0x40000000;
                  if (bVar31) goto LAB_0c9357bc;
                }
                else {
                  if ((byte *)0x1 < pbVar23) {
                    pbVar7 = (byte *)(0x20 - LZCOUNT(pbVar23 + -1));
                    pbVar23 = (byte *)(1 << ((uint)pbVar7 & 0xff));
                    if (unaff_r5 < pbVar23) goto LAB_0c933d98;
                    goto LAB_0c933cc4;
                  }
                  if (pbVar23 <= unaff_r5) goto LAB_0c93467e;
                  pbVar26 = (byte *)0x1;
                }
                puVar19 = (undefined4 *)FUN_0c689664((int)pbVar26 * 4);
                iVar14 = *piVar9;
                *piVar9 = (int)puVar19;
                if (iVar14 == 0) {
                  piVar9[1] = (int)pbVar26;
                }
                else {
                  FUN_0c688864(iVar14,piVar9[1] << 2);
                  puVar19 = (undefined4 *)*piVar9;
                  piVar9[1] = (int)pbVar26;
                }
                pbVar7 = (byte *)0x0;
                *puVar19 = 0;
                if (pbVar26 == (byte *)0x1) {
                  piVar20 = (int *)piVar9[2];
                  if (piVar20 != (int *)0x0) {
                    pbVar17 = (byte *)piVar20[1];
LAB_0c935576:
                    *(undefined4 *)(*piVar9 + ((uint)pbVar17 & (uint)pbVar7) * 4) = 0x2013d820;
                    uVar12 = (uint)pbVar17 & (uint)pbVar7;
                    piVar10 = (int *)*piVar20;
                    while (piVar11 = piVar10, piVar11 != (int *)0x0) {
                      uVar27 = piVar11[1] & (uint)pbVar7;
                      if (uVar27 != uVar12) {
                        if (*(int *)(*piVar9 + uVar27 * 4) == 0) {
                          *(int **)(*piVar9 + uVar27 * 4) = piVar20;
                        }
                        else {
                          *piVar20 = *piVar11;
                          *piVar11 = **(undefined4 **)(*piVar9 + uVar27 * 4);
                          **(int **)(*piVar9 + uVar27 * 4) = (int)piVar11;
                          piVar11 = piVar20;
                          uVar27 = uVar12;
                        }
                      }
                      uVar12 = uVar27;
                      piVar20 = piVar11;
                      piVar10 = (int *)*piVar11;
                    }
                  }
                }
                else {
                  iVar14 = 4;
                  do {
                    *(undefined4 *)(*piVar9 + iVar14) = 0;
                    iVar14 = iVar14 + 4;
                  } while ((int)pbVar26 * 4 != iVar14);
                  piVar20 = (int *)piVar9[2];
                  if (piVar20 != (int *)0x0) {
                    pbVar7 = pbVar26 + -1;
                    pbVar17 = (byte *)piVar20[1];
                    if (((uint)pbVar7 & (uint)pbVar26) == 0) goto LAB_0c935576;
                    if (pbVar26 <= pbVar17) {
                      pbVar17 = pbVar17 + -((int)pbVar26 * ((uint)pbVar17 / (uint)pbVar26));
                    }
                    *(undefined4 *)(*piVar9 + (int)pbVar17 * 4) = 0x2013d820;
LAB_0c933d40:
                    pbVar7 = pbVar17;
                    piVar10 = piVar20;
                    piVar20 = (int *)*piVar10;
                    if (piVar20 != (int *)0x0) {
                      while( true ) {
                        pbVar17 = (byte *)piVar20[1];
                        if (pbVar26 <= pbVar17) {
                          pbVar17 = pbVar17 + -((int)pbVar26 * ((uint)pbVar17 / (uint)pbVar26));
                        }
                        if (pbVar17 == pbVar7) goto LAB_0c933d40;
                        if (*(int *)(*piVar9 + (int)pbVar17 * 4) == 0) break;
                        *piVar10 = *piVar20;
                        *piVar20 = **(int **)(*piVar9 + (int)pbVar17 * 4);
                        **(undefined4 **)(*piVar9 + (int)pbVar17 * 4) = piVar20;
                        piVar20 = (int *)*piVar10;
                        if (piVar20 == (int *)0x0) goto LAB_0c93392c;
                      }
                      *(int **)(*piVar9 + (int)pbVar17 * 4) = piVar10;
                      goto LAB_0c933d40;
                    }
                  }
                }
                goto LAB_0c93392c;
              }
            }
            iVar14 = *piVar9;
            if (((uint)(pbVar17 + -1) & (uint)pbVar17) == 0) {
              unaff_r4 = (byte *)((uint)unaff_r4 & (uint)(pbVar17 + -1));
LAB_0c933c3e:
              iVar16 = (int)unaff_r4 << 2;
              unaff_r7[6] = iVar16;
              goto LAB_0c933788;
            }
            if (unaff_r4 < pbVar17) goto LAB_0c933c3e;
            iVar16 = ((int)unaff_r4 - (int)pbVar17 * ((uint)unaff_r4 / (uint)pbVar17)) * 4;
            unaff_r7[6] = iVar16;
            piVar20 = *(int **)(iVar14 + iVar16);
            if (piVar20 != (int *)0x0) goto LAB_0c933790;
LAB_0c933956:
            *piVar18 = piVar9[2];
            iVar16 = unaff_r7[6];
            piVar9[2] = (int)piVar18;
            *(undefined4 *)(iVar14 + iVar16) = 0x2013d820;
            if (*piVar18 != 0) {
              pbVar7 = *(byte **)(*piVar18 + 4);
              if (((uint)pbVar17 & (uint)(pbVar17 + -1)) == 0) {
                pbVar7 = (byte *)((uint)pbVar7 & (uint)(pbVar17 + -1));
              }
              else if (pbVar17 <= pbVar7) {
                pbVar7 = pbVar7 + -((int)pbVar17 * ((uint)pbVar7 / (uint)pbVar17));
              }
              *(int **)(*piVar9 + (int)pbVar7 * 4) = piVar18;
            }
          }
          piVar9[3] = piVar9[3] + 1;
LAB_0c9337a4:
          iVar14 = unaff_r7[5];
          unaff_r7[7] = unaff_r7[7] + 0x14;
          unaff_r7[5] = iVar14 + 0x14;
          if ((int *)(iVar14 + 0x14) == unaff_r7 + 0x2c) goto LAB_0c9332bc;
          pbVar7 = (byte *)unaff_r7[7];
          if ((int)((uint)pbVar7[-1] << 0x1f) < 0) goto LAB_0c933630;
LAB_0c9337c6:
          uVar27 = (uint)(*(byte *)unaff_r7[5] >> 1);
          uVar12 = uVar27;
          if (3 < uVar27) goto LAB_0c933640;
LAB_0c9337da:
          pbVar17 = pbVar7;
          uVar22 = uVar12;
          uVar27 = uVar12;
          if (uVar12 != 2) goto LAB_0c933676;
LAB_0c9337e6:
          uVar22 = uVar22 ^ (uint)pbVar17[1] << 8;
        } while( true );
      }
      iVar16 = 0;
      do {
        *(undefined4 *)(*piVar9 + iVar16 * 4) = 0;
        iVar16 = iVar16 + 1;
      } while (iVar14 != iVar16);
      param_3 = (byte *)piVar9[2];
      piVar9[2] = 0;
      piVar9[3] = 0;
      iVar14 = iRam0c933194;
      if (param_3 == (byte *)0x0) goto LAB_0c933616;
      pbVar7 = (byte *)unaff_r7[4];
      do {
        pbVar17 = param_3 + 8;
        unaff_r7[7] = (int)pbVar7;
        FUN_0c15daf8(pbVar17,pbVar7);
        pbVar7 = (byte *)unaff_r7[7];
        *(undefined4 *)(param_3 + 0x14) = *(undefined4 *)(pbVar7 + 0xc);
        param_3[0x18] = pbVar7[0x10];
        pbVar26 = *(byte **)param_3;
        if ((int)((uint)*pbVar17 << 0x1f) < 0) {
          uVar12 = *(uint *)(param_3 + 0xc);
          unaff_r5 = *(byte **)(param_3 + 0x10);
        }
        else {
          uVar12 = (uint)(*pbVar17 >> 1);
          unaff_r5 = param_3 + 9;
        }
        uVar27 = uVar12;
        if (3 < uVar12) {
          uVar24 = uVar12 - 4;
          pbVar23 = unaff_r5;
          uVar22 = uVar12;
          do {
            pbVar28 = pbVar23 + 4;
            uVar22 = iVar14 * uVar22 ^
                     iVar14 * (iVar14 * *(int *)pbVar23 ^ (uint)(iVar14 * *(int *)pbVar23) >> 0x18);
            pbVar23 = pbVar28;
          } while (unaff_r5 + (uVar24 & 0xfffffffc) + 4 != pbVar28);
          uVar27 = uVar12 & 3;
          uVar12 = uVar22;
          unaff_r5 = unaff_r5 + (uVar24 & 0xfffffffc) + 4;
        }
        if (uVar27 == 2) {
LAB_0c934ae8:
          uVar12 = uVar12 ^ (uint)unaff_r5[1] << 8;
LAB_0c932ff0:
          uVar12 = iVar14 * (uVar12 ^ *unaff_r5);
        }
        else {
          if (uVar27 == 3) {
            uVar12 = uVar12 ^ (uint)unaff_r5[2] << 0x10;
            goto LAB_0c934ae8;
          }
          if (uVar27 == 1) goto LAB_0c932ff0;
        }
        uVar12 = iVar14 * (uVar12 ^ uVar12 >> 0xd);
        pbVar23 = (byte *)(uVar12 ^ uVar12 >> 0xf);
        *(byte **)(param_3 + 4) = pbVar23;
        pbVar28 = (byte *)piVar9[1];
        if (pbVar28 == (byte *)0x0) {
          fVar32 = (float)piVar9[4];
          fVar34 = (float)(piVar9[3] + 1);
          if ((int)((uint)(fVar32 * 0.0 < fVar34) << 0x1f) < 0) {
            unaff_r4 = (byte *)0x0;
LAB_0c934d0e:
            pbVar17 = unaff_r4 + 1;
          }
          else {
            pbVar17 = (byte *)0x1;
          }
          fVar32 = (float)FPRoundInt(fVar34 / fVar32,0x20,1,0);
          unaff_r4 = (byte *)((uint)(0.0 < fVar32) * (int)fVar32);
          if (unaff_r4 < pbVar17) {
            unaff_r4 = pbVar17;
          }
          if (unaff_r4 == (byte *)0x1) {
            if ((byte *)0x1 < pbVar28) {
              unaff_r4 = (byte *)0x2;
              goto LAB_0c934af4;
            }
            unaff_r7[6] = (int)pbVar7;
            unaff_r7[7] = (int)param_3;
            puVar19 = (undefined4 *)FUN_0c689664(8);
            pbVar7 = (byte *)unaff_r7[6];
            param_3 = (byte *)unaff_r7[7];
            iVar16 = *piVar9;
            *piVar9 = (int)puVar19;
            if (iVar16 != 0) {
              unaff_r4 = (byte *)0x2;
              goto LAB_0c933144;
            }
            unaff_r4 = (byte *)0x2;
            *puVar19 = 0;
            piVar9[1] = 2;
LAB_0c933198:
            iVar16 = 4;
            do {
              *(undefined4 *)(*piVar9 + iVar16) = 0;
              iVar16 = iVar16 + 4;
            } while ((int)unaff_r4 * 4 - iVar16 != 0);
            piVar18 = (int *)piVar9[2];
            if (piVar18 != (int *)0x0) {
              pbVar17 = unaff_r4 + -1;
              pbVar23 = (byte *)piVar18[1];
              if (((uint)pbVar17 & (uint)unaff_r4) == 0) goto LAB_0c934ffe;
              if (unaff_r4 <= pbVar23) {
                pbVar23 = pbVar23 + -((int)unaff_r4 * ((uint)pbVar23 / (uint)unaff_r4));
              }
              *(undefined4 *)(*piVar9 + (int)pbVar23 * 4) = 0x2013d820;
              piVar20 = (int *)*piVar18;
              while (piVar20 != (int *)0x0) {
                pbVar17 = (byte *)piVar20[1];
                if (unaff_r4 <= pbVar17) {
                  pbVar17 = pbVar17 + -((int)unaff_r4 * ((uint)pbVar17 / (uint)unaff_r4));
                }
                if (pbVar17 == pbVar23) {
LAB_0c93321e:
                  piVar18 = piVar20;
                  piVar20 = (int *)*piVar20;
                  pbVar23 = pbVar17;
                }
                else {
                  if (*(int *)(*piVar9 + (int)pbVar17 * 4) == 0) {
                    *(int **)(*piVar9 + (int)pbVar17 * 4) = piVar18;
                    goto LAB_0c93321e;
                  }
                  *piVar18 = *piVar20;
                  *piVar20 = **(int **)(*piVar9 + (int)pbVar17 * 4);
                  **(undefined4 **)(*piVar9 + (int)pbVar17 * 4) = piVar20;
                  piVar20 = (int *)*piVar18;
                }
              }
            }
LAB_0c933226:
            pbVar28 = (byte *)piVar9[1];
          }
          else {
LAB_0c933114:
            if (((uint)(unaff_r4 + -1) & (uint)unaff_r4) != 0) {
              unaff_r7[6] = (int)pbVar7;
              unaff_r7[7] = (int)param_3;
              unaff_r4 = (byte *)FUN_0c14b6ec(unaff_r4);
              pbVar7 = (byte *)unaff_r7[6];
              param_3 = (byte *)unaff_r7[7];
              pbVar28 = (byte *)piVar9[1];
            }
            if (pbVar28 < unaff_r4) {
              bVar31 = (byte *)0x3fffffff < unaff_r4;
              bVar30 = unaff_r4 == (byte *)0x40000000;
              unaff_r7[6] = (int)pbVar7;
              unaff_r7[7] = (int)param_3;
              if (!bVar31) {
                puVar19 = (undefined4 *)FUN_0c689664((int)unaff_r4 << 2);
                pbVar7 = (byte *)unaff_r7[6];
                param_3 = (byte *)unaff_r7[7];
                iVar16 = *piVar9;
                *piVar9 = (int)puVar19;
                if (iVar16 != 0) {
LAB_0c933144:
                  iVar13 = piVar9[1];
                  unaff_r7[6] = (int)pbVar7;
                  unaff_r7[7] = (int)param_3;
                  FUN_0c688864(iVar16,iVar13 << 2);
                  pbVar7 = (byte *)unaff_r7[6];
                  param_3 = (byte *)unaff_r7[7];
                  puVar19 = (undefined4 *)*piVar9;
                }
                pbVar17 = (byte *)0x0;
                piVar9[1] = (int)unaff_r4;
                *puVar19 = 0;
                if (unaff_r4 != (byte *)0x1) goto LAB_0c933198;
                piVar18 = (int *)piVar9[2];
                if (piVar18 != (int *)0x0) {
                  pbVar23 = (byte *)piVar18[1];
LAB_0c934ffe:
                  *(undefined4 *)(*piVar9 + ((uint)pbVar23 & (uint)pbVar17) * 4) = 0x2013d820;
                  uVar12 = (uint)pbVar23 & (uint)pbVar17;
                  piVar20 = (int *)*piVar18;
                  while (piVar10 = piVar20, piVar10 != (int *)0x0) {
                    uVar27 = piVar10[1] & (uint)pbVar17;
                    if (uVar27 != uVar12) {
                      if (*(int *)(*piVar9 + uVar27 * 4) == 0) {
                        *(int **)(*piVar9 + uVar27 * 4) = piVar18;
                      }
                      else {
                        *piVar18 = *piVar10;
                        *piVar10 = **(undefined4 **)(*piVar9 + uVar27 * 4);
                        **(int **)(*piVar9 + uVar27 * 4) = (int)piVar10;
                        piVar10 = piVar18;
                        uVar27 = uVar12;
                      }
                    }
                    uVar12 = uVar27;
                    piVar18 = piVar10;
                    piVar20 = (int *)*piVar10;
                  }
                }
                goto LAB_0c933226;
              }
              goto LAB_0c9357bc;
            }
LAB_0c934af4:
            if (unaff_r4 < pbVar28) goto LAB_0c934afa;
          }
          pbVar29 = pbVar28 + -1;
          pbVar23 = *(byte **)(param_3 + 4);
          iVar16 = *piVar9;
          uVar12 = (uint)pbVar28 & (uint)pbVar29;
LAB_0c933238:
          if (uVar12 == 0) goto LAB_0c934b66;
          if (pbVar28 <= pbVar23) {
            pbVar23 = pbVar23 + -((int)pbVar28 * ((uint)pbVar23 / (uint)pbVar28));
          }
          puVar19 = *(undefined4 **)(iVar16 + (int)pbVar23 * 4);
          if (puVar19 == (undefined4 *)0x0) goto LAB_0c934b78;
LAB_0c933256:
          *(undefined4 *)param_3 = *puVar19;
          *puVar19 = param_3;
        }
        else {
          pbVar29 = pbVar28 + -1;
          uVar12 = (uint)pbVar28 & (uint)pbVar29;
          unaff_r7[6] = (int)pbVar29;
          if (uVar12 == 0) {
            unaff_r7[7] = (int)((uint)pbVar29 & (uint)pbVar23);
            pbVar25 = (byte *)((uint)pbVar29 & (uint)pbVar23);
LAB_0c933022:
            iVar16 = *piVar9;
            puVar19 = *(undefined4 **)(iVar16 + (int)pbVar25 * 4);
            if (puVar19 == (undefined4 *)0x0) goto LAB_0c934d76;
LAB_0c933030:
            unaff_r5 = (byte *)*puVar19;
            if (unaff_r5 == (byte *)0x0) goto LAB_0c934d76;
            unaff_r7[2] = (int)pbVar29;
            unaff_r7[3] = (int)pbVar7;
            unaff_r7[5] = (int)pbVar26;
            unaff_r7[1] = (int)param_3;
            pbVar7 = (byte *)unaff_r7[7];
            *unaff_r7 = iVar16;
            unaff_r7[7] = uVar12;
            do {
              pbVar26 = *(byte **)(unaff_r5 + 4);
              if (pbVar23 != pbVar26) {
                if (unaff_r7[7] == 0) {
                  do {
                    if ((pbVar7 != (byte *)((uint)pbVar26 & unaff_r7[6])) ||
                       (unaff_r5 = *(byte **)unaff_r5, unaff_r5 == (byte *)0x0)) goto LAB_0c9330aa;
                    pbVar26 = *(byte **)(unaff_r5 + 4);
                  } while (pbVar23 != pbVar26);
                }
                else {
                  do {
                    if (pbVar28 <= pbVar26) {
                      pbVar26 = pbVar26 + -((int)pbVar28 * ((uint)pbVar26 / (uint)pbVar28));
                    }
                    if ((pbVar7 != pbVar26) ||
                       (unaff_r5 = *(byte **)unaff_r5, unaff_r5 == (byte *)0x0)) goto LAB_0c9330aa;
                    pbVar26 = *(byte **)(unaff_r5 + 4);
                  } while (pbVar23 != pbVar26);
                }
              }
              bVar1 = unaff_r5[8];
              if ((bVar1 & 1) == 0) {
                uVar12 = (uint)(bVar1 >> 1);
                if ((int)((uint)*pbVar17 << 0x1f) < 0) goto LAB_0c9348c8;
                if (uVar12 != *pbVar17 >> 1) goto LAB_0c9330a4;
                pbVar26 = param_3 + 9;
LAB_0c9348fe:
                if (uVar12 != 0) {
                  pbVar26 = pbVar26 + -1;
                  pbVar29 = unaff_r5 + 8;
                  while( true ) {
                    pbVar29 = pbVar29 + 1;
                    pbVar26 = pbVar26 + 1;
                    if (*pbVar29 != *pbVar26) break;
                    if (unaff_r5 + (uVar12 - (int)pbVar29) + 8 == (byte *)0x0) goto LAB_0c934920;
                  }
                  goto LAB_0c9330a4;
                }
LAB_0c934920:
                pbVar7 = (byte *)(unaff_r7[3] + 0x14);
                param_3 = (byte *)unaff_r7[5];
                goto joined_r0x0c93492c;
              }
              uVar12 = *(uint *)(unaff_r5 + 0xc);
              if ((int)((uint)*pbVar17 << 0x1f) < 0) {
LAB_0c9348c8:
                if (*(uint *)(param_3 + 0xc) == uVar12) {
                  pbVar26 = *(byte **)(param_3 + 0x10);
                  if ((bVar1 & 1) == 0) goto LAB_0c9348fe;
                  uVar8 = *(undefined4 *)(unaff_r5 + 0x10);
                  goto LAB_0c93309a;
                }
              }
              else if (uVar12 == *pbVar17 >> 1) {
                uVar8 = *(undefined4 *)(unaff_r5 + 0x10);
                pbVar26 = param_3 + 9;
LAB_0c93309a:
                iVar16 = FUN_0c130b48(uVar8,pbVar26);
                if (iVar16 == 0) goto LAB_0c934920;
              }
LAB_0c9330a4:
              unaff_r5 = *(byte **)unaff_r5;
            } while (unaff_r5 != (byte *)0x0);
LAB_0c9330aa:
            pbVar29 = (byte *)unaff_r7[2];
            pbVar7 = (byte *)unaff_r7[3];
            fVar32 = (float)piVar9[4];
            fVar34 = (float)(piVar9[3] + 1);
            fVar33 = (float)pbVar28 * fVar32;
            pbVar26 = (byte *)unaff_r7[5];
            param_3 = (byte *)unaff_r7[1];
            uVar12 = unaff_r7[7];
            iVar16 = *unaff_r7;
            if (fVar34 != fVar33 && fVar34 < fVar33 == (NAN(fVar34) || NAN(fVar33)))
            goto LAB_0c9330e4;
            goto LAB_0c933238;
          }
          if (pbVar23 < pbVar28) {
            unaff_r7[7] = (int)pbVar23;
            pbVar25 = pbVar23;
            goto LAB_0c933022;
          }
          iVar13 = (int)pbVar23 - (int)pbVar28 * ((uint)pbVar23 / (uint)pbVar28);
          iVar16 = *piVar9;
          unaff_r7[7] = iVar13;
          puVar19 = *(undefined4 **)(iVar16 + iVar13 * 4);
          if (puVar19 != (undefined4 *)0x0) goto LAB_0c933030;
LAB_0c934d76:
          fVar32 = (float)piVar9[4];
          fVar34 = (float)(piVar9[3] + 1);
          if (-1 < (int)((uint)((float)pbVar28 * fVar32 < fVar34) << 0x1f)) goto LAB_0c933238;
LAB_0c9330e4:
          unaff_r4 = (byte *)((int)pbVar28 * 2);
          if (pbVar28 < (byte *)0x3) goto LAB_0c934d0e;
          fVar32 = (float)FPRoundInt(fVar34 / fVar32,0x20,1,0);
          pbVar17 = (byte *)((uint)(0.0 < fVar32) * (int)fVar32);
          if ((unaff_r7[6] & (uint)pbVar28) != 0) {
            unaff_r4 = unaff_r4 + 1;
          }
          if (unaff_r4 < pbVar17) {
            unaff_r4 = pbVar17;
          }
          if (unaff_r4 != (byte *)0x1) goto LAB_0c933114;
          unaff_r4 = (byte *)0x2;
LAB_0c934afa:
          fVar32 = (float)FPRoundInt((float)(uint)piVar9[3] / (float)piVar9[4],0x20,1,0);
          pbVar17 = (byte *)((uint)(0.0 < fVar32) * (int)fVar32);
          unaff_r5 = unaff_r4;
          if (((byte *)0x2 < pbVar28) && (((uint)(pbVar28 + -1) & (uint)pbVar28) == 0)) {
            if ((byte *)0x1 < pbVar17) {
              pbVar17 = (byte *)(1 << (0x20U - LZCOUNT(pbVar17 + -1) & 0xff));
              if (unaff_r4 < pbVar17) goto LAB_0c934e50;
              goto LAB_0c934e56;
            }
            if (pbVar17 <= unaff_r4) goto LAB_0c934b30;
            unaff_r5 = (byte *)0x1;
LAB_0c934e5e:
            unaff_r7[6] = (int)pbVar7;
            unaff_r7[7] = (int)param_3;
            puVar19 = (undefined4 *)FUN_0c689664((int)unaff_r5 * 4);
            pbVar7 = (byte *)unaff_r7[6];
            param_3 = (byte *)unaff_r7[7];
            iVar16 = *piVar9;
            *piVar9 = (int)puVar19;
            if (iVar16 == 0) {
              piVar9[1] = (int)unaff_r5;
            }
            else {
              iVar13 = piVar9[1];
              unaff_r7[6] = (int)pbVar7;
              unaff_r7[7] = (int)param_3;
              FUN_0c688864(iVar16,iVar13 << 2);
              pbVar7 = (byte *)unaff_r7[6];
              param_3 = (byte *)unaff_r7[7];
              puVar19 = (undefined4 *)*piVar9;
              piVar9[1] = (int)unaff_r5;
            }
            pbVar17 = (byte *)0x0;
            *puVar19 = 0;
            if (unaff_r5 == (byte *)0x1) {
              piVar18 = (int *)piVar9[2];
              if (piVar18 != (int *)0x0) {
                pbVar23 = (byte *)piVar18[1];
LAB_0c935690:
                *(undefined4 *)(*piVar9 + ((uint)pbVar23 & (uint)pbVar17) * 4) = 0x2013d820;
                uVar12 = (uint)pbVar23 & (uint)pbVar17;
                piVar20 = (int *)*piVar18;
                while (piVar10 = piVar20, piVar10 != (int *)0x0) {
                  uVar27 = piVar10[1] & (uint)pbVar17;
                  if (uVar27 != uVar12) {
                    if (*(int *)(*piVar9 + uVar27 * 4) == 0) {
                      *(int **)(*piVar9 + uVar27 * 4) = piVar18;
                    }
                    else {
                      *piVar18 = *piVar10;
                      *piVar10 = **(undefined4 **)(*piVar9 + uVar27 * 4);
                      **(int **)(*piVar9 + uVar27 * 4) = (int)piVar10;
                      piVar10 = piVar18;
                      uVar27 = uVar12;
                    }
                  }
                  uVar12 = uVar27;
                  piVar18 = piVar10;
                  piVar20 = (int *)*piVar10;
                }
              }
            }
            else {
              iVar16 = 4;
              do {
                *(undefined4 *)(*piVar9 + iVar16) = 0;
                iVar16 = iVar16 + 4;
              } while ((int)unaff_r5 * 4 - iVar16 != 0);
              piVar18 = (int *)piVar9[2];
              if (piVar18 != (int *)0x0) {
                pbVar17 = unaff_r5 + -1;
                pbVar23 = (byte *)piVar18[1];
                if (((uint)pbVar17 & (uint)unaff_r5) == 0) goto LAB_0c935690;
                if (unaff_r5 <= pbVar23) {
                  pbVar23 = pbVar23 + -((int)unaff_r5 * ((uint)pbVar23 / (uint)unaff_r5));
                }
                *(undefined4 *)(*piVar9 + (int)pbVar23 * 4) = 0x2013d820;
                for (piVar20 = (int *)*piVar18; piVar20 != (int *)0x0; piVar20 = (int *)*piVar20) {
                  pbVar17 = (byte *)piVar20[1];
                  if (unaff_r5 <= pbVar17) {
                    pbVar17 = pbVar17 + -((int)unaff_r5 * ((uint)pbVar17 / (uint)unaff_r5));
                  }
                  if (pbVar17 != pbVar23) {
                    if (*(int *)(*piVar9 + (int)pbVar17 * 4) == 0) {
                      *(int **)(*piVar9 + (int)pbVar17 * 4) = piVar18;
                    }
                    else {
                      *piVar18 = *piVar20;
                      *piVar20 = **(int **)(*piVar9 + (int)pbVar17 * 4);
                      **(undefined4 **)(*piVar9 + (int)pbVar17 * 4) = piVar20;
                      piVar20 = piVar18;
                      pbVar17 = pbVar23;
                    }
                  }
                  piVar18 = piVar20;
                  pbVar23 = pbVar17;
                }
              }
            }
            goto LAB_0c933226;
          }
          unaff_r7[6] = (int)pbVar7;
          unaff_r7[7] = (int)param_3;
          pbVar17 = (byte *)FUN_0c14b6ec(pbVar17);
          pbVar7 = (byte *)unaff_r7[6];
          param_3 = (byte *)unaff_r7[7];
          if (unaff_r4 < pbVar17) {
LAB_0c934e50:
            unaff_r5 = pbVar17;
            if (pbVar28 <= pbVar17) goto LAB_0c933226;
LAB_0c934e56:
            bVar31 = (byte *)0x3fffffff < unaff_r5;
            bVar30 = unaff_r5 == (byte *)0x40000000;
            if (!bVar31) goto LAB_0c934e5e;
            goto LAB_0c9357bc;
          }
LAB_0c934b30:
          if (unaff_r4 != (byte *)0x0) goto LAB_0c934e56;
          iVar16 = *piVar9;
          *piVar9 = 0;
          if (iVar16 == 0) {
            piVar9[1] = 0;
            iVar16 = 0;
          }
          else {
            iVar13 = piVar9[1];
            unaff_r7[6] = (int)pbVar7;
            unaff_r7[7] = (int)param_3;
            FUN_0c688864(iVar16,iVar13 << 2);
            pbVar7 = (byte *)unaff_r7[6];
            param_3 = (byte *)unaff_r7[7];
            iVar16 = *piVar9;
            piVar9[1] = 0;
          }
          pbVar28 = (byte *)0x0;
          pbVar29 = (byte *)0xffffffff;
          pbVar23 = *(byte **)(param_3 + 4);
LAB_0c934b66:
          pbVar23 = (byte *)((uint)pbVar23 & (uint)pbVar29);
          puVar19 = *(undefined4 **)(iVar16 + (int)pbVar23 * 4);
          uVar12 = 0;
          if (puVar19 != (undefined4 *)0x0) goto LAB_0c933256;
LAB_0c934b78:
          *(int *)param_3 = piVar9[2];
          piVar9[2] = (int)param_3;
          *(undefined4 *)(*piVar9 + (int)pbVar23 * 4) = 0x2013d820;
          if (*(int *)param_3 != 0) {
            pbVar17 = *(byte **)(*(int *)param_3 + 4);
            if (uVar12 == 0) {
              pbVar17 = (byte *)((uint)pbVar17 & (uint)pbVar29);
            }
            else if (pbVar28 <= pbVar17) {
              pbVar17 = pbVar17 + -((int)pbVar28 * ((uint)pbVar17 / (uint)pbVar28));
            }
            *(byte **)(*piVar9 + (int)pbVar17 * 4) = param_3;
          }
        }
        pbVar7 = pbVar7 + 0x14;
        piVar9[3] = piVar9[3] + 1;
        param_3 = pbVar26;
joined_r0x0c93492c:
        if (param_3 == (byte *)0x0) {
          unaff_r7[5] = (int)pbVar7;
          if (pbVar7 == (byte *)(unaff_r7 + 0x2c)) goto LAB_0c9332bc;
          goto LAB_0c93361a;
        }
      } while (pbVar7 != (byte *)(unaff_r7 + 0x2c));
      bVar1 = param_3[8];
      pbVar7 = *(byte **)param_3;
      while( true ) {
        pbVar17 = pbVar7;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(param_3 + 0x10),*(uint *)(param_3 + 8) & 0xfffffffe);
          FUN_0c688864(param_3,0x1c);
        }
        else {
          FUN_0c688864(param_3,0x1c);
        }
        if (pbVar17 == (byte *)0x0) break;
        bVar1 = pbVar17[8];
        pbVar7 = *(byte **)pbVar17;
        param_3 = pbVar17;
      }
LAB_0c9332bc:
      if ((int)((uint)*(byte *)(unaff_r7[4] + 0x3c) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7[4] + 0x44),*(uint *)(unaff_r7[4] + 0x3c) & 0xfffffffe)
        ;
      }
      if ((int)((uint)*(byte *)(unaff_r7[4] + 0x28) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7[4] + 0x30),*(uint *)(unaff_r7[4] + 0x28) & 0xfffffffe)
        ;
      }
      param_3 = (byte *)((uint)*(byte *)(unaff_r7[4] + 0x14) << 0x1f);
      if ((int)param_3 < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7[4] + 0x1c),*(uint *)(unaff_r7[4] + 0x14) & 0xfffffffe)
        ;
      }
      if (-1 < (int)((uint)*(byte *)unaff_r7[4] << 0x1f)) {
        pbVar7 = (byte *)(uint)*_FUN_0c9334a0;
        unaff_r4 = _FUN_0c9334a0;
        if ((int)pbVar7 << 0x1f < 0) goto LAB_0c935264;
LAB_0c9332f2:
        iVar14 = *(int *)(unaff_r4 + 4);
        iVar16 = *(int *)(unaff_r4 + 8);
        unaff_r7[0x2c] = *(int *)unaff_r4;
        unaff_r7[0x2d] = iVar14;
        unaff_r7[0x2e] = iVar16;
LAB_0c9332fe:
        param_3 = (byte *)FUN_0c8cb898();
        FUN_0c9305d8(unaff_r7 + 0x2c,0x2013d840);
        if ((int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0) {
          FUN_0c688864(unaff_r7[0x2e],unaff_r7[0x2c] & 0xfffffffe);
        }
        pbVar7 = (byte *)(uint)*unaff_r4;
        if ((int)pbVar7 << 0x1f < 0) {
          unaff_r5 = *(byte **)(unaff_r4 + 4);
          uVar8 = *(undefined4 *)(unaff_r4 + 8);
          if (unaff_r5 < (byte *)0xb) {
            *(char *)(unaff_r7 + 0x2c) = (char)((int)unaff_r5 << 1);
            iVar14 = (int)unaff_r7 + 0xb1;
          }
          else {
            bVar31 = (byte *)0xffffffee < unaff_r5;
            bVar30 = unaff_r5 == (byte *)0xffffffef;
            if ((byte *)0xffffffef < unaff_r5) goto LAB_0c9357bc;
            iVar14 = FUN_0c689664((uint)(unaff_r5 + 0x10) & 0xfffffff0);
            unaff_r7[0x2c] = (uint)(unaff_r5 + 0x10) & 0xfffffff0 | 1;
            unaff_r7[0x2d] = (int)unaff_r5;
            unaff_r7[0x2e] = iVar14;
          }
          func_0x0ca00680(iVar14,uVar8,unaff_r5 + 1);
        }
        else {
          iVar14 = *(int *)(unaff_r4 + 4);
          iVar16 = *(int *)(unaff_r4 + 8);
          unaff_r7[0x2c] = *(int *)unaff_r4;
          unaff_r7[0x2d] = iVar14;
          unaff_r7[0x2e] = iVar16;
        }
        uVar8 = FUN_0c8cb898();
        FUN_0c93119c(unaff_r7 + 0x2c,0x2013d82c,uVar8);
        if ((int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0) {
          FUN_0c688864(unaff_r7[0x2e],unaff_r7[0x2c] & 0xfffffffe);
        }
        pbVar7 = (byte *)(uint)*unaff_r4;
        param_3 = (byte *)((int)pbVar7 << 0x1f);
        if (-1 < (int)param_3) {
          iVar14 = *(int *)(unaff_r4 + 4);
          iVar16 = *(int *)(unaff_r4 + 8);
          unaff_r7[0x2c] = *(int *)unaff_r4;
          unaff_r7[0x2d] = iVar14;
          unaff_r7[0x2e] = iVar16;
          goto LAB_0c93335a;
        }
        unaff_r5 = *(byte **)(unaff_r4 + 4);
        uVar8 = *(undefined4 *)(unaff_r4 + 8);
        if (unaff_r5 < (byte *)0xb) {
          *(char *)(unaff_r7 + 0x2c) = (char)((int)unaff_r5 << 1);
          iVar14 = (int)unaff_r7 + 0xb1;
        }
        else {
          bVar31 = (byte *)0xffffffee < unaff_r5;
          bVar30 = unaff_r5 == (byte *)0xffffffef;
          if ((byte *)0xffffffef < unaff_r5) goto LAB_0c9357bc;
          iVar14 = FUN_0c689664((uint)(unaff_r5 + 0x10) & 0xfffffff0);
          unaff_r7[0x2c] = (uint)(unaff_r5 + 0x10) & 0xfffffff0 | 1;
          unaff_r7[0x2d] = (int)unaff_r5;
          unaff_r7[0x2e] = iVar14;
        }
        func_0x0ca00680(iVar14,uVar8,unaff_r5 + 1);
LAB_0c93335a:
        uVar8 = FUN_0c8cb8ac();
        FUN_0c931d60(unaff_r7 + 0x2c,0x2013d818,uVar8);
        if ((int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0) {
          FUN_0c688864(unaff_r7[0x2e],unaff_r7[0x2c] & 0xfffffffe);
          return;
        }
        return;
      }
      unaff_r4 = (byte *)0x2013d80c;
      FUN_0c688864(((uint *)unaff_r7[4])[2],*(uint *)unaff_r7[4] & 0xfffffffe);
      pbVar7 = (byte *)(uint)bRam2013d80c;
      if (-1 < (int)pbVar7 << 0x1f) goto LAB_0c9332f2;
LAB_0c935264:
      unaff_r5 = *(byte **)(unaff_r4 + 4);
      uVar8 = *(undefined4 *)(unaff_r4 + 8);
      if (unaff_r5 < (byte *)0xb) {
        *(char *)(unaff_r7 + 0x2c) = (char)((int)unaff_r5 << 1);
        iVar14 = (int)unaff_r7 + 0xb1;
LAB_0c935290:
        func_0x0ca00680(iVar14,uVar8,unaff_r5 + 1);
        goto LAB_0c9332fe;
      }
      bVar31 = (byte *)0xffffffee < unaff_r5;
      bVar30 = unaff_r5 == (byte *)0xffffffef;
      if (unaff_r5 < (byte *)0xfffffff0) {
        iVar14 = FUN_0c689664((uint)(unaff_r5 + 0x10) & 0xfffffff0);
        unaff_r7[0x2c] = (uint)(unaff_r5 + 0x10) & 0xfffffff0 | 1;
        unaff_r7[0x2d] = (int)unaff_r5;
        unaff_r7[0x2e] = iVar14;
        goto LAB_0c935290;
      }
LAB_0c9357bc:
      heapcheck();
      iVar14 = iRam0000001f;
      pbVar23 = pbRam0000001b;
      pbVar26 = pbRam00000017;
      pbVar17 = pbRam00000013;
      if (bVar31 && !bVar30) {
LAB_0c93582c:
        *(byte **)(param_3 + (int)pbVar7 * 4) = unaff_r4;
      }
      else {
        bVar30 = false;
        pbVar28 = extraout_r1;
        piVar9 = unaff_r7;
        if (bVar31) {
LAB_0c935808:
          pbVar17 = unaff_r5;
          if (!bVar31 || bVar30) {
            pbVar7 = pbVar7 + -((int)param_3 * (int)pbVar28);
          }
        }
        else {
          uVar8 = 0x13;
          pbVar7 = extraout_r1;
          if (bVar31) goto LAB_0c93585c;
          pbStack_c = unaff_r5;
          pbStack_10 = unaff_r4;
          piVar9 = &iStack_28;
          unaff_r7 = &iStack_28;
          uStack_14 = uRam00000023;
          uRam00000023 = 0x3f800000;
          pbRam00000013 = (byte *)0x0;
          iRam0000001f = 0;
          pbStack_24 = pbVar17;
          pbStack_20 = pbRam00000017;
          pbRam00000017 = (byte *)0x0;
          pbStack_1c = pbRam0000001b;
          pbRam0000001b = (byte *)0x0;
          iStack_18 = iVar14;
          if (iVar14 == 0) goto LAB_0c935832;
          pbVar28 = pbVar26 + -1;
          pbVar7 = *(byte **)(pbVar23 + 4);
          if (((uint)pbVar26 & (uint)pbVar28) != 0) {
            bVar31 = pbVar7 <= pbVar26;
            bVar30 = pbVar26 == pbVar7;
            param_3 = pbVar26;
            unaff_r5 = pbVar17;
            piVar9 = &iStack_28;
            if (!bVar31 || bVar30) {
              pbVar28 = (byte *)((uint)pbVar7 / (uint)pbVar26);
              piVar9 = &iStack_28;
            }
            goto LAB_0c935808;
          }
          pbVar7 = (byte *)((uint)pbVar7 & (uint)pbVar28);
        }
        *(int **)(pbVar17 + (int)pbVar7 * 4) = piVar9 + 3;
        unaff_r7 = piVar9;
        if (iRam0000001f != 0) {
          pbVar7 = *(byte **)(pbRam0000001b + 4);
          unaff_r4 = (byte *)0x1b;
          param_3 = pbRam00000013;
          if (((uint)pbRam00000017 & (uint)(pbRam00000017 + -1)) == 0) {
            pbVar7 = (byte *)((uint)pbVar7 & (uint)(pbRam00000017 + -1));
          }
          else if (pbRam00000017 <= pbVar7) {
            pbVar7 = pbVar7 + -((int)pbRam00000017 * ((uint)pbVar7 / (uint)pbRam00000017));
          }
          goto LAB_0c93582c;
        }
      }
      pbVar23 = (byte *)unaff_r7[3];
LAB_0c935832:
      if (pbVar23 != (byte *)0x0) {
        unaff_r5 = *(byte **)pbVar23;
        bVar1 = pbVar23[0x14];
        unaff_r4 = pbVar23;
        while( true ) {
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            pbVar7 = *(byte **)(unaff_r4 + 0x14);
            uVar8 = *(undefined4 *)(unaff_r4 + 0x1c);
LAB_0c93585c:
            FUN_0c688864(uVar8,(uint)pbVar7 & 0xfffffffe);
            FUN_0c688864(unaff_r4,0x24);
            unaff_r4 = unaff_r5;
          }
          else {
            FUN_0c688864(unaff_r4,0x24);
            unaff_r4 = unaff_r5;
          }
          if (unaff_r4 == (byte *)0x0) break;
          unaff_r5 = *(byte **)unaff_r4;
          bVar1 = unaff_r4[0x14];
        }
      }
      iVar14 = unaff_r7[1];
      unaff_r7[1] = 0;
      if (iVar14 != 0) {
        FUN_0c688864(iVar14,unaff_r7[2] << 2);
      }
      return;
    }
  }
  unaff_r7[7] = (int)(unaff_r7 + 0x2c);
LAB_0c9334dc:
  piVar9 = (undefined4 *)unaff_r7[7] + 7;
  pbVar17 = *(byte **)unaff_r7[7];
  unaff_r5 = pbRam2013d830;
  do {
    pbVar26 = unaff_r5;
    pbRam2013d830 = unaff_r5;
    if (unaff_r5 != (byte *)0x0) {
      pbVar7 = unaff_r5 + -1;
      param_3 = (byte *)((uint)unaff_r5 & (uint)pbVar7);
      if (param_3 == (byte *)0x0) {
        pbVar23 = (byte *)((uint)pbVar17 & (uint)pbVar7);
      }
      else {
        pbVar23 = pbVar17;
        if (unaff_r5 <= pbVar17) {
          pbVar23 = pbVar17 + -((int)unaff_r5 * ((uint)pbVar17 / (uint)unaff_r5));
        }
      }
      pbVar26 = (byte *)((int)pbVar23 << 2);
      if ((*(int **)(pbRam2013d82c + (int)pbVar23 * 4) != (int *)0x0) &&
         (piVar18 = (int *)**(int **)(pbRam2013d82c + (int)pbVar23 * 4), piVar18 != (int *)0x0)) {
        if (param_3 == (byte *)0x0) {
          do {
            if (pbVar17 == (byte *)piVar18[1]) {
              param_3 = (byte *)piVar18[2];
              if (pbVar17 == param_3) goto joined_r0x0c933610;
            }
            else {
              param_3 = (byte *)((uint)piVar18[1] & (uint)pbVar7);
              if (pbVar23 != param_3) break;
            }
            piVar18 = (int *)*piVar18;
          } while (piVar18 != (int *)0x0);
        }
        else {
          do {
            param_3 = (byte *)piVar18[1];
            if (pbVar17 == param_3) {
              param_3 = (byte *)piVar18[2];
              if (pbVar17 == param_3) goto joined_r0x0c933610;
            }
            else {
              if (unaff_r5 <= param_3) {
                param_3 = param_3 + -((int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
              }
              if (pbVar23 != param_3) break;
            }
            piVar18 = (int *)*piVar18;
          } while (piVar18 != (int *)0x0);
        }
      }
    }
    pbVar23 = (byte *)FUN_0c689664(0x24);
    pbVar7 = pbVar23 + 8;
    if (pbVar7 != (byte *)0x0) {
      iVar14 = piVar9[-6];
      *(int *)(pbVar23 + 8) = piVar9[-7];
      iVar16 = piVar9[-5];
      *(int *)(pbVar23 + 0xc) = iVar14;
      *(int *)(pbVar23 + 0x10) = iVar16;
      if ((int)((uint)*(byte *)(piVar9 + -4) << 0x1f) < 0) {
        param_3 = (byte *)piVar9[-3];
        unaff_r7[7] = piVar9[-2];
        if (param_3 < (byte *)0xb) {
          pbVar23[0x14] = (byte)((int)param_3 << 1);
          pbVar28 = pbVar23 + 0x15;
        }
        else {
          bVar31 = (byte *)0xffffffee < param_3;
          bVar30 = param_3 == (byte *)0xffffffef;
          unaff_r7[4] = (int)pbVar7;
          if ((byte *)0xffffffef < param_3) goto LAB_0c9357bc;
          unaff_r7[5] = (int)param_3;
          unaff_r7[6] = (uint)(param_3 + 0x10) & 0xfffffff0;
          pbVar28 = (byte *)FUN_0c689664((uint)(param_3 + 0x10) & 0xfffffff0);
          uVar12 = unaff_r7[6];
          pbVar7 = (byte *)unaff_r7[4];
          param_3 = (byte *)unaff_r7[5];
          *(byte **)(pbVar7 + 0x10) = param_3;
          *(byte **)(pbVar7 + 0x14) = pbVar28;
          *(uint *)(pbVar7 + 0xc) = uVar12 | 1;
        }
        unaff_r7[6] = (int)pbVar7;
        func_0x0ca00680(pbVar28,unaff_r7[7],param_3 + 1);
        pbVar7 = (byte *)unaff_r7[6];
      }
      else {
        iVar14 = piVar9[-3];
        iVar16 = piVar9[-2];
        *(int *)(pbVar23 + 0x14) = piVar9[-4];
        *(int *)(pbVar23 + 0x18) = iVar14;
        *(int *)(pbVar23 + 0x1c) = iVar16;
      }
      param_3 = (byte *)(uint)*(byte *)(piVar9 + -1);
      pbVar7[0x18] = *(byte *)(piVar9 + -1);
    }
    fVar32 = fRam2013d83c;
    fVar34 = (float)(uRam2013d838 + 1);
    fVar33 = (float)unaff_r5 * fRam2013d83c;
    *(byte **)(pbVar23 + 4) = pbVar17;
    pbVar23[0] = 0;
    pbVar23[1] = 0;
    pbVar23[2] = 0;
    pbVar23[3] = 0;
    if (fVar34 == fVar33 || fVar34 < fVar33 != (NAN(fVar34) || NAN(fVar33))) {
      pbVar28 = pbRam2013d82c;
      if (unaff_r5 == (byte *)0x0) {
        pbVar7 = (byte *)0x1;
        goto LAB_0c933996;
      }
LAB_0c9335c6:
      puVar19 = *(undefined4 **)(pbVar28 + (int)pbVar26);
      if (puVar19 == (undefined4 *)0x0) goto LAB_0c933aa0;
LAB_0c9335d0:
      param_3 = (byte *)*puVar19;
      *(byte **)pbVar23 = param_3;
      *puVar19 = pbVar23;
    }
    else {
      pbVar7 = (byte *)((int)unaff_r5 * 2);
      if (unaff_r5 < (byte *)0x3) {
        pbVar7 = pbVar7 + 1;
      }
      else if (((uint)(unaff_r5 + -1) & (uint)unaff_r5) != 0) {
        pbVar7 = pbVar7 + 1;
      }
LAB_0c933996:
      fVar32 = (float)FPRoundInt(fVar34 / fVar32,0x20,1,0);
      pbVar26 = (byte *)((uint)(0.0 < fVar32) * (int)fVar32);
      if (pbVar26 < pbVar7) {
        pbVar26 = pbVar7;
      }
      if (pbVar26 == (byte *)0x1) {
        if ((byte *)0x1 < pbRam2013d830) {
          pbVar26 = (byte *)0x2;
          goto LAB_0c933ef4;
        }
        pbVar7 = (byte *)FUN_0c689664(8);
        if (pbRam2013d82c != (byte *)0x0) {
          pbVar26 = (byte *)0x2;
          pbVar28 = pbRam2013d82c;
          pbRam2013d82c = pbVar7;
          goto LAB_0c9339de;
        }
        pbRam2013d82c = pbVar7;
        pbVar7[0] = 0;
        pbVar7[1] = 0;
        pbVar7[2] = 0;
        pbVar7[3] = 0;
        pbVar26 = (byte *)0x2;
        pbRam2013d830 = (byte *)0x2;
LAB_0c9339f8:
        iVar14 = 4;
        do {
          param_3 = pbRam2013d82c;
          pbVar7 = pbRam2013d82c + iVar14;
          pbVar7[0] = 0;
          pbVar28 = pbRam2013d834;
          pbVar7[1] = 0;
          pbVar7[2] = 0;
          pbVar7[3] = 0;
          iVar14 = iVar14 + 4;
        } while (iVar14 != (int)pbVar26 * 4);
        if (pbRam2013d834 != (byte *)0x0) {
          param_3 = pbVar26 + -1;
          pbVar7 = *(byte **)(pbRam2013d834 + 4);
          if (((uint)param_3 & (uint)pbVar26) != 0) {
            if (pbVar26 <= pbVar7) {
              pbVar7 = pbVar7 + -((int)pbVar26 * ((uint)pbVar7 / (uint)pbVar26));
            }
            param_3 = (byte *)0x2013d834;
            pbVar29 = pbRam2013d82c + (int)pbVar7 * 4;
            pbVar29[0] = 0x34;
            pbVar29[1] = 0xd8;
            pbVar29[2] = 0x13;
            pbVar29[3] = 0x20;
            pbVar29 = *(byte **)pbVar28;
joined_r0x0c933a30:
            if (pbVar29 != (byte *)0x0) {
              do {
                pbVar25 = pbRam2013d82c;
                pbVar21 = *(byte **)(pbVar29 + 4);
                if (pbVar26 <= pbVar21) {
                  param_3 = (byte *)((uint)pbVar21 / (uint)pbVar26);
                  pbVar21 = pbVar21 + -((int)pbVar26 * (int)param_3);
                }
                if (pbVar21 != pbVar7) {
                  if (*(int *)(pbRam2013d82c + (int)pbVar21 * 4) != 0) goto code_r0x0c933a40;
                  *(byte **)(pbRam2013d82c + (int)pbVar21 * 4) = pbVar28;
                  param_3 = pbVar25;
                }
                pbVar25 = *(byte **)pbVar29;
                pbVar7 = pbVar21;
                pbVar28 = pbVar29;
                pbVar29 = pbVar25;
                if (pbVar25 == (byte *)0x0) break;
              } while( true );
            }
            goto LAB_0c933a7a;
          }
LAB_0c9344fa:
          pbVar28 = pbRam2013d834;
          pbVar26 = pbRam2013d82c + ((uint)pbVar7 & (uint)param_3) * 4;
          pbVar26[0] = 0x34;
          pbVar26[1] = 0xd8;
          pbVar26[2] = 0x13;
          pbVar26[3] = 0x20;
          uVar12 = (uint)pbVar7 & (uint)param_3;
          pbVar7 = *(byte **)pbVar28;
          while (pbVar26 = pbVar7, pbVar26 != (byte *)0x0) {
            uVar27 = *(uint *)(pbVar26 + 4) & (uint)param_3;
            if (uVar27 != uVar12) {
              if (*(int *)(pbRam2013d82c + uVar27 * 4) == 0) {
                *(byte **)(pbRam2013d82c + uVar27 * 4) = pbVar28;
              }
              else {
                *(undefined4 *)pbVar28 = *(undefined4 *)pbVar26;
                *(undefined4 *)pbVar26 = **(undefined4 **)(pbRam2013d82c + uVar27 * 4);
                **(undefined4 **)(pbRam2013d82c + uVar27 * 4) = pbVar26;
                uVar27 = uVar12;
                pbVar26 = pbVar28;
              }
            }
            uVar12 = uVar27;
            pbVar28 = pbVar26;
            pbVar7 = *(byte **)pbVar26;
          }
        }
      }
      else {
        pbVar7 = pbVar26 + -1;
        if (((uint)pbVar7 & (uint)pbVar26) != 0) {
          pbVar26 = (byte *)FUN_0c14b6ec(pbVar26);
        }
        if (pbRam2013d830 < pbVar26) {
          bVar31 = (byte *)0x3fffffff < pbVar26;
          bVar30 = pbVar26 == (byte *)0x40000000;
          unaff_r5 = pbRam2013d830;
          if (bVar31) goto LAB_0c9357bc;
          pbVar7 = (byte *)FUN_0c689664((int)pbVar26 << 2);
          bVar30 = pbRam2013d82c != (byte *)0x0;
          pbVar28 = pbRam2013d82c;
          pbRam2013d82c = pbVar7;
          if (bVar30) {
LAB_0c9339de:
            FUN_0c688864(pbVar28,(int)pbRam2013d830 << 2);
          }
          param_3 = (byte *)0x0;
          pbVar7 = pbRam2013d82c;
          pbRam2013d830 = pbVar26;
          pbVar7[0] = 0;
          pbVar7[1] = 0;
          pbVar7[2] = 0;
          pbVar7[3] = 0;
          if (pbVar26 != (byte *)0x1) goto LAB_0c9339f8;
          if (pbRam2013d834 != (byte *)0x0) {
            param_3 = (byte *)0x0;
            pbVar7 = *(byte **)(pbRam2013d834 + 4);
            goto LAB_0c9344fa;
          }
        }
        else {
LAB_0c933ef4:
          pbVar7 = pbVar26;
          unaff_r5 = pbRam2013d830;
          if (pbVar7 < pbRam2013d830) {
            fVar32 = (float)FPRoundInt((float)uRam2013d838 / fRam2013d83c,0x20,1,0);
            pbVar26 = (byte *)((uint)(0.0 < fVar32) * (int)fVar32);
            if ((pbRam2013d830 < (byte *)0x3) ||
               (((uint)(pbRam2013d830 + -1) & (uint)pbRam2013d830) != 0)) {
              pbVar26 = (byte *)FUN_0c14b6ec();
              if (pbVar7 < pbVar26) {
LAB_0c93400e:
                pbVar7 = pbVar26;
                if (unaff_r5 <= pbVar26) goto LAB_0c933a7a;
              }
              else {
LAB_0c9346e0:
                pbVar26 = pbRam2013d82c;
                if (pbVar7 == (byte *)0x0) {
                  if (pbRam2013d82c == (byte *)0x0) {
                    pbVar28 = (byte *)0x0;
                    pbRam2013d82c = pbVar7;
                  }
                  else {
                    pbRam2013d82c = pbVar7;
                    FUN_0c688864(pbVar26,(int)pbRam2013d830 << 2);
                    pbVar28 = pbRam2013d82c;
                  }
                  unaff_r5 = (byte *)0x0;
                  pbVar26 = (byte *)((int)pbVar17 << 2);
                  pbRam2013d830 = (byte *)0x0;
                  goto LAB_0c9335c6;
                }
              }
LAB_0c933f3a:
              bVar31 = (byte *)0x3fffffff < pbVar7;
              bVar30 = pbVar7 == (byte *)0x40000000;
              if (bVar31) goto LAB_0c9357bc;
            }
            else {
              if ((byte *)0x1 < pbVar26) {
                param_3 = (byte *)(0x20 - LZCOUNT(pbVar26 + -1));
                pbVar26 = (byte *)(1 << ((uint)param_3 & 0xff));
                if (pbVar7 < pbVar26) goto LAB_0c93400e;
                goto LAB_0c933f3a;
              }
              if (pbVar26 <= pbVar7) goto LAB_0c9346e0;
              pbVar7 = (byte *)0x1;
            }
            unaff_r7[7] = (int)pbVar7;
            pbVar29 = (byte *)FUN_0c689664((int)pbVar7 * 4);
            pbVar28 = pbRam2013d830;
            pbVar26 = pbRam2013d82c;
            pbVar25 = (byte *)unaff_r7[7];
            bVar30 = pbRam2013d82c != (byte *)0x0;
            pbRam2013d82c = pbVar29;
            if (bVar30) {
              unaff_r7[7] = (int)pbVar25;
              FUN_0c688864(pbVar26,(int)pbVar28 << 2);
              pbVar25 = (byte *)unaff_r7[7];
            }
            param_3 = (byte *)0x0;
            pbVar26 = pbRam2013d82c;
            pbRam2013d830 = pbVar25;
            pbVar26[0] = 0;
            pbVar26[1] = 0;
            pbVar26[2] = 0;
            pbVar26[3] = 0;
            if (pbVar25 == (byte *)0x1) {
              if (pbRam2013d834 != (byte *)0x0) {
                pbVar7 = *(byte **)(pbRam2013d834 + 4);
                goto LAB_0c93549c;
              }
            }
            else {
              iVar14 = 4;
              do {
                pbVar26 = pbRam2013d82c + iVar14;
                pbVar26[0] = 0;
                pbVar28 = pbRam2013d834;
                pbVar29 = pbRam2013d82c;
                pbVar26[1] = 0;
                pbVar26[2] = 0;
                pbVar26[3] = 0;
                iVar14 = iVar14 + 4;
              } while ((int)pbVar7 * 4 - iVar14 != 0);
              if (pbRam2013d834 != (byte *)0x0) {
                param_3 = pbVar25 + -1;
                pbVar7 = *(byte **)(pbRam2013d834 + 4);
                if (((uint)param_3 & (uint)pbVar25) != 0) {
                  if (pbVar25 <= pbVar7) {
                    pbVar7 = pbVar7 + -((int)pbVar25 * ((uint)pbVar7 / (uint)pbVar25));
                  }
                  pbVar26 = pbRam2013d82c + (int)pbVar7 * 4;
                  pbVar26[0] = 0x34;
                  pbVar26[1] = 0xd8;
                  pbVar26[2] = 0x13;
                  pbVar26[3] = 0x20;
                  pbVar26 = *(byte **)pbVar28;
                  param_3 = pbVar29;
joined_r0x0c933fae:
                  if (pbVar26 != (byte *)0x0) {
                    do {
                      param_3 = *(byte **)(pbVar26 + 4);
                      if (pbVar25 <= param_3) {
                        param_3 = param_3 + -((int)pbVar25 * ((uint)param_3 / (uint)pbVar25));
                      }
                      if (param_3 != pbVar7) {
                        if (*(int *)(pbRam2013d82c + (int)param_3 * 4) != 0) goto code_r0x0c933fc6;
                        *(byte **)(pbRam2013d82c + (int)param_3 * 4) = pbVar28;
                      }
                      pbVar29 = *(byte **)pbVar26;
                      pbVar28 = pbVar26;
                      pbVar26 = pbVar29;
                      pbVar7 = param_3;
                      if (pbVar29 == (byte *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c933a7a;
                }
LAB_0c93549c:
                pbVar28 = pbRam2013d834;
                pbVar26 = pbRam2013d82c + ((uint)pbVar7 & (uint)param_3) * 4;
                pbVar26[0] = 0x34;
                pbVar26[1] = 0xd8;
                pbVar26[2] = 0x13;
                pbVar26[3] = 0x20;
                uVar12 = (uint)pbVar7 & (uint)param_3;
                pbVar7 = *(byte **)pbVar28;
                while (pbVar26 = pbVar7, pbVar26 != (byte *)0x0) {
                  uVar27 = *(uint *)(pbVar26 + 4) & (uint)param_3;
                  if (uVar27 != uVar12) {
                    if (*(int *)(pbRam2013d82c + uVar27 * 4) == 0) {
                      *(byte **)(pbRam2013d82c + uVar27 * 4) = pbVar28;
                    }
                    else {
                      *(undefined4 *)pbVar28 = *(undefined4 *)pbVar26;
                      *(undefined4 *)pbVar26 = **(undefined4 **)(pbRam2013d82c + uVar27 * 4);
                      **(undefined4 **)(pbRam2013d82c + uVar27 * 4) = pbVar26;
                      pbVar26 = pbVar28;
                      uVar27 = uVar12;
                    }
                  }
                  uVar12 = uVar27;
                  pbVar28 = pbVar26;
                  pbVar7 = *(byte **)pbVar26;
                }
              }
            }
          }
        }
      }
LAB_0c933a7a:
      unaff_r5 = pbRam2013d830;
      pbVar28 = pbRam2013d82c;
      if (((uint)(pbRam2013d830 + -1) & (uint)pbRam2013d830) == 0) {
        pbVar17 = (byte *)((uint)pbVar17 & (uint)(pbRam2013d830 + -1));
LAB_0c933c68:
        pbVar26 = (byte *)((int)pbVar17 << 2);
        goto LAB_0c9335c6;
      }
      if (pbVar17 < pbRam2013d830) goto LAB_0c933c68;
      pbVar26 = (byte *)(((int)pbVar17 - (int)pbRam2013d830 * ((uint)pbVar17 / (uint)pbRam2013d830))
                        * 4);
      puVar19 = *(undefined4 **)(pbRam2013d82c + (int)pbVar26);
      if (puVar19 != (undefined4 *)0x0) goto LAB_0c9335d0;
LAB_0c933aa0:
      pbVar7 = pbVar23;
      *(byte **)pbVar23 = pbRam2013d834;
      pbRam2013d834 = pbVar7;
      pbVar28 = pbVar28 + (int)pbVar26;
      pbVar28[0] = 0x34;
      pbVar7 = pbRam2013d82c;
      pbVar28[1] = 0xd8;
      pbVar28[2] = 0x13;
      pbVar28[3] = 0x20;
      if (*(int *)pbVar23 != 0) {
        pbVar17 = *(byte **)(*(int *)pbVar23 + 4);
        if (((uint)unaff_r5 & (uint)(unaff_r5 + -1)) == 0) {
          pbVar17 = (byte *)((uint)pbVar17 & (uint)(unaff_r5 + -1));
        }
        else if (unaff_r5 <= pbVar17) {
          pbVar17 = pbVar17 + -((int)unaff_r5 * ((uint)pbVar17 / (uint)unaff_r5));
        }
        *(byte **)(pbRam2013d82c + (int)pbVar17 * 4) = pbVar23;
        param_3 = pbVar7;
      }
    }
    uRam2013d838 = uRam2013d838 + 1;
joined_r0x0c933610:
    if (piVar9 == unaff_r7 + 0x72) goto LAB_0c932e06;
    piVar9 = piVar9 + 7;
    pbVar17 = (byte *)piVar9[-7];
    unaff_r5 = pbRam2013d830;
  } while( true );
code_r0x0c933fc6:
  *(undefined4 *)pbVar28 = *(undefined4 *)pbVar26;
  *(undefined4 *)pbVar26 = **(undefined4 **)(pbRam2013d82c + (int)param_3 * 4);
  param_3 = *(byte **)(pbRam2013d82c + (int)param_3 * 4);
  *(byte **)param_3 = pbVar26;
  pbVar26 = *(byte **)pbVar28;
  goto joined_r0x0c933fae;
code_r0x0c933a40:
  *(undefined4 *)pbVar28 = *(undefined4 *)pbVar29;
  *(undefined4 *)pbVar29 = **(undefined4 **)(pbRam2013d82c + (int)pbVar21 * 4);
  param_3 = pbRam2013d82c;
  **(undefined4 **)(pbRam2013d82c + (int)pbVar21 * 4) = pbVar29;
  pbVar29 = *(byte **)pbVar28;
  goto joined_r0x0c933a30;
code_r0x0c9338f0:
  *piVar20 = *piVar11;
  *piVar11 = **(int **)(*piVar9 + (int)pbVar7 * 4);
  **(undefined4 **)(*piVar9 + (int)pbVar7 * 4) = piVar11;
  piVar10 = (int *)*piVar20;
  goto joined_r0x0c9338de;
LAB_0c933396:
  param_1 = unaff_r4 + -1;
  param_3 = (byte *)((uint)unaff_r4 & (uint)param_1);
  if (param_3 == (byte *)0x0) {
    param_2 = (byte *)((uint)unaff_r5 & (uint)param_1);
  }
  else {
    param_2 = unaff_r5;
    if (unaff_r4 <= unaff_r5) {
      param_2 = unaff_r5 + -((int)unaff_r4 * ((uint)unaff_r5 / (uint)unaff_r4));
    }
  }
  unaff_r8 = (int)param_2 << 2;
  param_4 = *(int **)(*unaff_r9 + (int)param_2 * 4);
  goto code_r0x0c9333b0;
}


