// FUN_0c8b8118 @ 0xc8b8118  (thumb)

/* WARNING: Instruction at (ram,0x0c8ba508) overlaps instruction at (ram,0x0c8ba506)
    */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c8b8118(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined1 uVar4;
  uint *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  uint uVar10;
  char *pcVar11;
  uint *puVar12;
  byte *pbVar13;
  uint *puVar14;
  int *piVar15;
  uint *puVar16;
  int iVar17;
  undefined4 *puVar18;
  uint *puVar19;
  int *piVar20;
  uint uVar21;
  uint uVar22;
  uint *puVar23;
  undefined4 *unaff_r7;
  uint *unaff_r8;
  uint *puVar24;
  int *unaff_r11;
  byte *pbVar25;
  int *piVar26;
  byte *pbVar27;
  uint *puVar28;
  char in_ZR;
  bool bVar29;
  char cVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  uint *puVar34;
  float unaff_s16;
  undefined6 uVar35;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  uint *puStack_10;
  uint *puStack_c;
  
  while (puVar16 = unaff_r8, in_ZR == '\0') {
LAB_0c8b806c:
    puVar19 = (uint *)unaff_r11[1];
    puVar14 = (uint *)puVar16[-7];
    if (puVar19 == (uint *)0x0) {
      puVar24 = (uint *)0x0;
    }
    else {
      pbVar25 = (byte *)((int)puVar19 + -1);
      param_3 = (uint *)((uint)puVar19 & (uint)pbVar25);
      if (param_3 == (uint *)0x0) {
        puVar12 = (uint *)((uint)puVar14 & (uint)pbVar25);
      }
      else {
        puVar12 = puVar14;
        if (puVar19 <= puVar14) {
          puVar12 = (uint *)((int)puVar14 - (int)puVar19 * ((uint)puVar14 / (uint)puVar19));
        }
      }
      puVar24 = (uint *)((int)puVar12 << 2);
      piVar15 = *(int **)(*unaff_r11 + (int)puVar12 * 4);
      if ((piVar15 != (int *)0x0) && (piVar15 = (int *)*piVar15, piVar15 != (int *)0x0)) {
        if (param_3 == (uint *)0x0) {
          do {
            if (puVar14 == (uint *)piVar15[1]) {
              param_3 = (uint *)piVar15[2];
              if (puVar14 == param_3) goto joined_r0x0c8b813e;
            }
            else {
              param_3 = (uint *)((uint)piVar15[1] & (uint)pbVar25);
              if (puVar12 != param_3) goto LAB_0c8b807c;
            }
            piVar15 = (int *)*piVar15;
            if (piVar15 == (int *)0x0) goto LAB_0c8b807c;
          } while( true );
        }
        do {
          param_3 = (uint *)piVar15[1];
          if (puVar14 == param_3) {
            param_3 = (uint *)piVar15[2];
            if (puVar14 == param_3) goto joined_r0x0c8b813e;
          }
          else {
            if (puVar19 <= param_3) {
              param_3 = (uint *)((int)param_3 - (int)puVar19 * ((uint)param_3 / (uint)puVar19));
            }
            if (puVar12 != param_3) break;
          }
          piVar15 = (int *)*piVar15;
          if (piVar15 == (int *)0x0) break;
        } while( true );
      }
    }
LAB_0c8b807c:
    puVar23 = (uint *)FUN_0c689664(0x24);
    puVar12 = puVar23 + 2;
    if (puVar12 != (uint *)0x0) {
      uVar21 = puVar16[-5];
      puVar23[2] = puVar16[-7];
      puVar23[4] = uVar21;
      uVar21 = puVar16[-4];
      puVar23[3] = puVar16[-6];
      if ((int)((uint)(byte)uVar21 << 0x1f) < 0) {
        param_3 = (uint *)puVar16[-3];
        unaff_r7[7] = puVar16[-2];
        if (param_3 < (uint *)0xb) {
          *(byte *)(puVar23 + 5) = (byte)((int)param_3 << 1);
          pbVar25 = (byte *)((int)puVar23 + 0x15);
        }
        else {
          cVar30 = (uint *)0xffffffee < param_3;
          unaff_r7[4] = puVar12;
          if ((uint *)0xffffffef < param_3) goto LAB_0c8ba4d6;
          unaff_r7[5] = param_3;
          unaff_r7[6] = (uint)(param_3 + 4) & 0xfffffff0;
          pbVar25 = (byte *)FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
          uVar21 = unaff_r7[6];
          puVar12 = (uint *)unaff_r7[4];
          param_3 = (uint *)unaff_r7[5];
          puVar12[4] = (uint)param_3;
          puVar12[5] = (uint)pbVar25;
          puVar12[3] = uVar21 | 1;
        }
        unaff_r7[6] = puVar12;
        func_0x0c4c7d80(pbVar25,unaff_r7[7],(byte *)((int)param_3 + 1));
        puVar12 = (uint *)unaff_r7[6];
      }
      else {
        uVar21 = puVar16[-3];
        uVar22 = puVar16[-2];
        puVar23[5] = puVar16[-4];
        puVar23[6] = uVar21;
        puVar23[7] = uVar22;
      }
      param_3 = (uint *)(uint)(byte)puVar16[-1];
      *(byte *)(puVar12 + 6) = (byte)puVar16[-1];
    }
    fVar31 = (float)unaff_r11[4];
    fVar33 = (float)(unaff_r11[3] + 1);
    fVar32 = (float)puVar19 * fVar31;
    puVar23[1] = (uint)puVar14;
    *puVar23 = 0;
    if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) {
      if (puVar19 == (uint *)0x0) {
        puVar12 = (uint *)0x1;
        goto LAB_0c8b86be;
      }
      iVar7 = *unaff_r11;
LAB_0c8b80f4:
      puVar6 = *(undefined4 **)(iVar7 + (int)puVar24);
      if (puVar6 != (undefined4 *)0x0) goto LAB_0c8b80fe;
LAB_0c8b87e2:
      uVar21 = unaff_r11[2];
      unaff_r11[2] = (int)puVar23;
      *puVar23 = uVar21;
      pbVar25 = (byte *)(iVar7 + (int)puVar24);
      pbVar25[0] = 0x10;
      pbVar25[1] = 0xd3;
      pbVar25[2] = 0x13;
      pbVar25[3] = 0x20;
      if (*puVar23 != 0) {
        puVar14 = *(uint **)(*puVar23 + 4);
        if (((uint)puVar19 & (uint)((int)puVar19 + -1)) == 0) {
          puVar14 = (uint *)((uint)puVar14 & (uint)((int)puVar19 + -1));
        }
        else if (puVar19 <= puVar14) {
          puVar14 = (uint *)((int)puVar14 - (int)puVar19 * ((uint)puVar14 / (uint)puVar19));
        }
        param_3 = (uint *)*unaff_r11;
        param_3[(int)puVar14] = (uint)puVar23;
      }
    }
    else {
      puVar12 = (uint *)((int)puVar19 * 2);
      if (puVar19 < (uint *)0x3) {
        puVar12 = (uint *)((int)puVar12 + 1);
      }
      else if (((uint)((int)puVar19 + -1) & (uint)puVar19) != 0) {
        puVar12 = (uint *)((int)puVar12 + 1);
      }
LAB_0c8b86be:
      fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
      puVar24 = (uint *)((uint)(0.0 < fVar31) * (int)fVar31);
      if (puVar24 < puVar12) {
        puVar24 = puVar12;
      }
      if (puVar24 == (uint *)0x1) {
        puVar19 = (uint *)unaff_r11[1];
        if ((uint *)0x1 < puVar19) {
          puVar24 = (uint *)0x2;
          goto LAB_0c8b8c28;
        }
        puVar6 = (undefined4 *)FUN_0c689664(8);
        iVar7 = *unaff_r11;
        *unaff_r11 = (int)puVar6;
        if (iVar7 != 0) {
          puVar24 = (uint *)0x2;
          goto LAB_0c8b870c;
        }
        *puVar6 = 0;
        puVar24 = (uint *)0x2;
        unaff_r11[1] = 2;
LAB_0c8b872a:
        iVar7 = 4;
        do {
          param_3 = (uint *)*unaff_r11;
          pbVar25 = (byte *)((int)param_3 + iVar7);
          pbVar25[0] = 0;
          pbVar25[1] = 0;
          pbVar25[2] = 0;
          pbVar25[3] = 0;
          iVar7 = iVar7 + 4;
        } while (iVar7 != (int)puVar24 * 4);
        piVar15 = (int *)unaff_r11[2];
        if (piVar15 != (int *)0x0) {
          param_3 = (uint *)((int)puVar24 + -1);
          puVar19 = (uint *)piVar15[1];
          if (((uint)param_3 & (uint)puVar24) == 0) goto LAB_0c8b8f90;
          if (puVar24 <= puVar19) {
            puVar19 = (uint *)((int)puVar19 - (int)puVar24 * ((uint)puVar19 / (uint)puVar24));
          }
          param_3 = (uint *)0x2013d310;
          *(undefined4 *)(*unaff_r11 + (int)puVar19 * 4) = 0x2013d310;
          piVar26 = (int *)*piVar15;
joined_r0x0c8b8768:
          if (piVar26 != (int *)0x0) {
            do {
              puVar12 = (uint *)piVar26[1];
              if (puVar24 <= puVar12) {
                param_3 = (uint *)((uint)puVar12 / (uint)puVar24);
                puVar12 = (uint *)((int)puVar12 - (int)puVar24 * (int)param_3);
              }
              if (puVar12 != puVar19) {
                param_3 = (uint *)*unaff_r11;
                if (param_3[(int)puVar12] != 0) goto code_r0x0c8b877a;
                param_3[(int)puVar12] = (uint)piVar15;
              }
              piVar20 = (int *)*piVar26;
              puVar19 = puVar12;
              piVar15 = piVar26;
              piVar26 = piVar20;
              if (piVar20 == (int *)0x0) break;
            } while( true );
          }
        }
LAB_0c8b87b6:
        puVar19 = (uint *)unaff_r11[1];
      }
      else {
        puVar12 = (uint *)((int)puVar24 + -1);
        if (((uint)puVar12 & (uint)puVar24) != 0) {
          puVar24 = (uint *)FUN_0c14b6ec(puVar24);
        }
        puVar19 = (uint *)unaff_r11[1];
        if (puVar19 < puVar24) {
          cVar30 = (uint *)0x3fffffff < puVar24;
          if ((bool)cVar30) goto LAB_0c8ba4d6;
          puVar6 = (undefined4 *)FUN_0c689664((int)puVar24 << 2);
          iVar7 = *unaff_r11;
          *unaff_r11 = (int)puVar6;
          if (iVar7 != 0) {
LAB_0c8b870c:
            FUN_0c688864(iVar7,unaff_r11[1] << 2);
            puVar6 = (undefined4 *)*unaff_r11;
          }
          param_3 = (uint *)0x0;
          unaff_r11[1] = (int)puVar24;
          *puVar6 = 0;
          if (puVar24 != (uint *)0x1) goto LAB_0c8b872a;
          piVar15 = (int *)unaff_r11[2];
          if (piVar15 != (int *)0x0) {
            param_3 = (uint *)0x0;
            puVar19 = (uint *)piVar15[1];
LAB_0c8b8f90:
            *(undefined4 *)(*unaff_r11 + ((uint)puVar19 & (uint)param_3) * 4) = 0x2013d310;
            uVar21 = (uint)puVar19 & (uint)param_3;
            piVar26 = (int *)*piVar15;
            while (piVar20 = piVar26, piVar20 != (int *)0x0) {
              uVar22 = piVar20[1] & (uint)param_3;
              if (uVar22 != uVar21) {
                if (*(int *)(*unaff_r11 + uVar22 * 4) == 0) {
                  *(int **)(*unaff_r11 + uVar22 * 4) = piVar15;
                }
                else {
                  *piVar15 = *piVar20;
                  *piVar20 = **(undefined4 **)(*unaff_r11 + uVar22 * 4);
                  **(int **)(*unaff_r11 + uVar22 * 4) = (int)piVar20;
                  uVar22 = uVar21;
                  piVar20 = piVar15;
                }
              }
              uVar21 = uVar22;
              piVar15 = piVar20;
              piVar26 = (int *)*piVar20;
            }
          }
          goto LAB_0c8b87b6;
        }
LAB_0c8b8c28:
        if (puVar24 < puVar19) {
          fVar31 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
          puVar34 = (uint *)((uint)(0.0 < fVar31) * (int)fVar31);
          puVar12 = puVar24;
          if ((puVar19 < (uint *)0x3) || (((uint)((int)puVar19 + -1) & (uint)puVar19) != 0)) {
            puVar34 = (uint *)FUN_0c14b6ec();
            if (puVar24 < puVar34) {
LAB_0c8b8d56:
              puVar12 = puVar34;
              if (puVar19 <= puVar34) goto LAB_0c8b87b6;
            }
            else {
LAB_0c8b9148:
              if (puVar24 == (uint *)0x0) {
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
                puVar19 = (uint *)0x0;
                puVar24 = (uint *)((int)puVar14 << 2);
                goto LAB_0c8b80f4;
              }
            }
LAB_0c8b8c6e:
            cVar30 = (uint *)0x3fffffff < puVar12;
            if ((bool)cVar30) goto LAB_0c8ba4d6;
          }
          else {
            if ((uint *)0x1 < puVar34) {
              param_3 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar34 + -1)));
              puVar34 = (uint *)(1 << ((uint)param_3 & 0xff));
              if (puVar24 < puVar34) goto LAB_0c8b8d56;
              goto LAB_0c8b8c6e;
            }
            if (puVar34 <= puVar24) goto LAB_0c8b9148;
            puVar12 = (uint *)0x1;
          }
          unaff_r7[7] = puVar12;
          puVar6 = (undefined4 *)FUN_0c689664((int)puVar12 * 4);
          iVar7 = *unaff_r11;
          puVar19 = (uint *)unaff_r7[7];
          *unaff_r11 = (int)puVar6;
          if (iVar7 == 0) {
            unaff_r11[1] = (int)puVar19;
          }
          else {
            iVar17 = unaff_r11[1];
            unaff_r7[7] = puVar19;
            FUN_0c688864(iVar7,iVar17 << 2);
            puVar19 = (uint *)unaff_r7[7];
            puVar6 = (undefined4 *)*unaff_r11;
            unaff_r11[1] = (int)puVar19;
          }
          param_3 = (uint *)0x0;
          *puVar6 = 0;
          if (puVar19 == (uint *)0x1) {
            piVar15 = (int *)unaff_r11[2];
            if (piVar15 != (int *)0x0) {
              puVar12 = (uint *)piVar15[1];
LAB_0c8ba2e2:
              *(undefined4 *)(*unaff_r11 + ((uint)puVar12 & (uint)param_3) * 4) = 0x2013d310;
              uVar21 = (uint)puVar12 & (uint)param_3;
              piVar26 = (int *)*piVar15;
              while (piVar20 = piVar26, piVar20 != (int *)0x0) {
                uVar22 = piVar20[1] & (uint)param_3;
                if (uVar22 != uVar21) {
                  if (*(int *)(*unaff_r11 + uVar22 * 4) == 0) {
                    *(int **)(*unaff_r11 + uVar22 * 4) = piVar15;
                  }
                  else {
                    *piVar15 = *piVar20;
                    *piVar20 = **(int **)(*unaff_r11 + uVar22 * 4);
                    **(undefined4 **)(*unaff_r11 + uVar22 * 4) = piVar20;
                    piVar20 = piVar15;
                    uVar22 = uVar21;
                  }
                }
                uVar21 = uVar22;
                piVar15 = piVar20;
                piVar26 = (int *)*piVar20;
              }
            }
          }
          else {
            iVar7 = 4;
            do {
              *(undefined4 *)(*unaff_r11 + iVar7) = 0;
              iVar7 = iVar7 + 4;
            } while ((int)puVar12 * 4 - iVar7 != 0);
            piVar15 = (int *)unaff_r11[2];
            if (piVar15 != (int *)0x0) {
              param_3 = (uint *)((int)puVar19 + -1);
              puVar12 = (uint *)piVar15[1];
              if (((uint)param_3 & (uint)puVar19) == 0) goto LAB_0c8ba2e2;
              if (puVar19 <= puVar12) {
                puVar12 = (uint *)((int)puVar12 - (int)puVar19 * ((uint)puVar12 / (uint)puVar19));
              }
              param_3 = (uint *)*unaff_r11;
              param_3[(int)puVar12] = 0x2013d310;
              piVar26 = (int *)*piVar15;
              if (piVar26 == (int *)0x0) goto LAB_0c8b87b6;
              do {
                param_3 = (uint *)piVar26[1];
                if (puVar19 <= param_3) {
                  param_3 = (uint *)((int)param_3 - (int)puVar19 * ((uint)param_3 / (uint)puVar19));
                }
                if (param_3 == puVar12) {
LAB_0c8b8d40:
                  piVar20 = (int *)*piVar26;
                  piVar15 = piVar26;
                  puVar12 = param_3;
                }
                else {
                  if (*(int *)(*unaff_r11 + (int)param_3 * 4) == 0) {
                    *(int **)(*unaff_r11 + (int)param_3 * 4) = piVar15;
                    goto LAB_0c8b8d40;
                  }
                  *piVar15 = *piVar26;
                  *piVar26 = **(int **)(*unaff_r11 + (int)param_3 * 4);
                  param_3 = *(uint **)(*unaff_r11 + (int)param_3 * 4);
                  *param_3 = (uint)piVar26;
                  piVar20 = (int *)*piVar15;
                }
                piVar26 = piVar20;
              } while (piVar26 != (int *)0x0);
            }
          }
          goto LAB_0c8b87b6;
        }
      }
      iVar7 = *unaff_r11;
      if (((uint)((int)puVar19 + -1) & (uint)puVar19) == 0) {
        puVar14 = (uint *)((uint)puVar14 & (uint)((int)puVar19 + -1));
LAB_0c8b8998:
        puVar24 = (uint *)((int)puVar14 << 2);
        goto LAB_0c8b80f4;
      }
      if (puVar14 < puVar19) goto LAB_0c8b8998;
      puVar24 = (uint *)(((int)puVar14 - (int)puVar19 * ((uint)puVar14 / (uint)puVar19)) * 4);
      puVar6 = *(undefined4 **)(iVar7 + (int)puVar24);
      if (puVar6 == (undefined4 *)0x0) goto LAB_0c8b87e2;
LAB_0c8b80fe:
      param_3 = (uint *)*puVar6;
      *puVar23 = (uint)param_3;
      *puVar6 = puVar23;
    }
    unaff_r8 = puVar16 + 7;
    unaff_r11[3] = unaff_r11[3] + 1;
    in_ZR = puVar16 == unaff_r7 + 0x5a;
  }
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
  puVar14 = (uint *)0x0;
  puVar12 = (uint *)0x2;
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
      puVar12 = puRam2013d2f4;
      puRam2013d2f4[(int)puVar14] = 0;
      puVar16 = puRam2013d2fc;
      puVar14 = (uint *)((int)puVar14 + 1);
    } while (puVar19 != puVar14);
    puRam2013d2fc = (uint *)0x0;
    uRam2013d300 = 0;
    if (puVar16 != (uint *)0x0) {
      puVar6 = unaff_r7 + 0x22;
      param_3 = puVar12;
      puVar14 = puVar16;
      do {
        puVar24 = puVar14;
        puVar23 = puVar24 + 2;
        puVar24[2] = puVar6[-7];
        puVar24[3] = puVar6[-6];
        puVar24[4] = puVar6[-5];
        unaff_r7[7] = puVar6;
        FUN_0c15daf8(puVar24 + 5,puVar6 + -4);
        puVar5 = (uint *)*puVar23;
        *(byte *)(puVar24 + 8) = *(byte *)(puVar6 + -1);
        puVar14 = (uint *)*puVar24;
        puVar24[1] = (uint)puVar5;
        puVar19 = puRam2013d2f8;
        puVar34 = puRam2013d2f4;
        if (puRam2013d2f8 == (uint *)0x0) {
          fVar31 = (float)FPRoundInt((float)(uRam2013d300 + 1) / fRam2013d304,0x20,1,0);
          puVar23 = (uint *)((uint)(0.0 < fVar31) * (int)fVar31);
          if (puVar23 < (uint *)0x2) {
            puVar16 = (uint *)FUN_0c689664(8);
            if (puRam2013d2f4 != (uint *)0x0) {
              puVar23 = (uint *)0x2;
              puVar19 = puRam2013d2f4;
              puRam2013d2f4 = puVar16;
              goto LAB_0c8b93aa;
            }
            puVar23 = (uint *)0x2;
            puRam2013d2f4 = puVar16;
            *puVar16 = 0;
            puRam2013d2f8 = (uint *)0x2;
LAB_0c8b93c6:
            iVar7 = 4;
            do {
              pbVar25 = (byte *)((int)puRam2013d2f4 + iVar7);
              pbVar25[0] = 0;
              puVar16 = puRam2013d2fc;
              pbVar25[1] = 0;
              pbVar25[2] = 0;
              pbVar25[3] = 0;
              iVar7 = iVar7 + 4;
            } while (iVar7 != (int)puVar23 * 4);
            puVar34 = puRam2013d2f8;
            if (puRam2013d2fc != (uint *)0x0) {
              pbVar25 = (byte *)((int)puVar23 + -1);
              puVar19 = (uint *)puRam2013d2fc[1];
              if (((uint)pbVar25 & (uint)puVar23) != 0) {
                if (puVar23 <= puVar19) {
                  puVar19 = (uint *)((int)puVar19 - (int)puVar23 * ((uint)puVar19 / (uint)puVar23));
                }
                puRam2013d2f4[(int)puVar19] = 0x2013d2fc;
                puVar12 = (uint *)*puVar16;
joined_r0x0c8b9404:
                puVar34 = puRam2013d2f8;
                if (puVar12 != (uint *)0x0) {
                  do {
                    puVar34 = (uint *)puVar12[1];
                    if (puVar23 <= puVar34) {
                      puVar34 = (uint *)((int)puVar34 -
                                        (int)puVar23 * ((uint)puVar34 / (uint)puVar23));
                    }
                    if (puVar34 != puVar19) {
                      if (puRam2013d2f4[(int)puVar34] != 0) goto code_r0x0c8b9416;
                      puRam2013d2f4[(int)puVar34] = (uint)puVar16;
                    }
                    puVar5 = (uint *)*puVar12;
                    puVar19 = puVar34;
                    puVar16 = puVar12;
                    puVar12 = puVar5;
                    puVar34 = puRam2013d2f8;
                    if (puVar5 == (uint *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8b9456;
              }
              goto LAB_0c8b9dae;
            }
          }
          else {
            if (puVar23 == (uint *)0x0) {
              puVar23 = (uint *)0x1;
            }
            puVar12 = (uint *)((int)puVar23 + -1);
            if (((uint)puVar12 & (uint)puVar23) != 0) goto LAB_0c8b99ac;
LAB_0c8b9390:
            cVar30 = (uint *)0x3fffffff < puVar23;
            if ((bool)cVar30) goto LAB_0c8ba4d6;
            puVar16 = (uint *)FUN_0c689664((int)puVar23 << 2);
            bVar29 = puRam2013d2f4 != (uint *)0x0;
            puVar19 = puRam2013d2f4;
            puRam2013d2f4 = puVar16;
            if (bVar29) {
LAB_0c8b93aa:
              FUN_0c688864(puVar19,(int)puRam2013d2f8 << 2);
            }
            puRam2013d2f8 = puVar23;
            *puRam2013d2f4 = 0;
            if (puVar23 != (uint *)0x1) goto LAB_0c8b93c6;
            puVar34 = puRam2013d2f8;
            if (puRam2013d2fc == (uint *)0x0) goto LAB_0c8b9456;
            pbVar25 = (byte *)0x0;
            puVar19 = (uint *)puRam2013d2fc[1];
LAB_0c8b9dae:
            puVar16 = puRam2013d2fc;
            puRam2013d2f4[(uint)puVar19 & (uint)pbVar25] = 0x2013d2fc;
            uVar21 = (uint)puVar19 & (uint)pbVar25;
            puVar19 = (uint *)*puVar16;
            while (puVar12 = puVar19, puVar34 = puRam2013d2f8, puVar12 != (uint *)0x0) {
              uVar22 = puVar12[1] & (uint)pbVar25;
              if (uVar22 != uVar21) {
                if (puRam2013d2f4[uVar22] == 0) {
                  puRam2013d2f4[uVar22] = (uint)puVar16;
                }
                else {
                  *puVar16 = *puVar12;
                  *puVar12 = *(uint *)puRam2013d2f4[uVar22];
                  *(uint **)puRam2013d2f4[uVar22] = puVar12;
                  uVar22 = uVar21;
                  puVar12 = puVar16;
                }
              }
              uVar21 = uVar22;
              puVar16 = puVar12;
              puVar19 = (uint *)*puVar12;
            }
          }
LAB_0c8b9456:
          pbVar25 = (byte *)((int)puVar34 + -1);
          puVar5 = (uint *)puVar24[1];
          param_3 = (uint *)((uint)puVar34 & (uint)pbVar25);
          puVar19 = puVar34;
          puVar34 = puRam2013d2f4;
LAB_0c8b9466:
          if (param_3 == (uint *)0x0) goto LAB_0c8b97d6;
          if (puVar19 <= puVar5) {
            puVar5 = (uint *)((int)puVar5 - (int)puVar19 * ((uint)puVar5 / (uint)puVar19));
          }
          puVar18 = (undefined4 *)puVar34[(int)puVar5];
          if (puVar18 != (undefined4 *)0x0) goto LAB_0c8b9482;
LAB_0c8b97e6:
          *puVar24 = (uint)puRam2013d2fc;
          puRam2013d2fc = puVar24;
          puRam2013d2f4[(int)puVar5] = 0x2013d2fc;
          puVar16 = puRam2013d2f4;
          puVar12 = param_3;
          if (*puVar24 != 0) {
            puVar12 = *(uint **)(*puVar24 + 4);
            if (param_3 == (uint *)0x0) {
              puVar12 = (uint *)((uint)puVar12 & (uint)pbVar25);
            }
            else if (puVar19 <= puVar12) {
              puVar12 = (uint *)((int)puVar12 - (int)puVar19 * ((uint)puVar12 / (uint)puVar19));
            }
            puRam2013d2f4[(int)puVar12] = (uint)puVar24;
            puVar12 = puVar16;
          }
        }
        else {
          pbVar25 = (byte *)((int)puRam2013d2f8 + -1);
          param_3 = (uint *)((uint)puRam2013d2f8 & (uint)pbVar25);
          if (param_3 == (uint *)0x0) {
            unaff_r7[6] = (uint *)((uint)puVar5 & (uint)pbVar25);
            puVar16 = (uint *)((uint)puVar5 & (uint)pbVar25);
LAB_0c8b7b4a:
            piVar15 = (int *)puRam2013d2f4[(int)puVar16];
            puVar34 = puRam2013d2f4;
            if (piVar15 == (int *)0x0) goto LAB_0c8b98ec;
LAB_0c8b7b58:
            piVar15 = (int *)*piVar15;
            if (piVar15 == (int *)0x0) goto LAB_0c8b98ec;
            puVar28 = (uint *)unaff_r7[6];
            if (param_3 == (uint *)0x0) {
              do {
                while (puVar34 = param_3, puVar5 != (uint *)piVar15[1]) {
                  if ((puVar28 != (uint *)((uint)pbVar25 & (uint)piVar15[1])) ||
                     (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0)) goto LAB_0c8b9704;
                }
                puVar12 = (uint *)piVar15[2];
                puVar16 = param_3;
                if (puVar12 == (uint *)*puVar23) goto LAB_0c8b7bae;
                piVar15 = (int *)*piVar15;
              } while (piVar15 != (int *)0x0);
            }
            else {
              unaff_r7[6] = param_3;
              do {
                puVar16 = (uint *)piVar15[1];
                if (puVar5 == puVar16) {
                  puVar12 = (uint *)*puVar23;
                  puVar16 = puVar34;
                  if (puVar12 == (uint *)piVar15[2]) goto LAB_0c8b7bae;
                }
                else {
                  if (puVar19 <= puVar16) {
                    puVar34 = (uint *)((uint)puVar16 / (uint)puVar19);
                    puVar16 = (uint *)((int)puVar16 - (int)puVar19 * (int)puVar34);
                  }
                  if (puVar28 != puVar16) break;
                }
                piVar15 = (int *)*piVar15;
              } while (piVar15 != (int *)0x0);
              param_3 = (uint *)unaff_r7[6];
            }
LAB_0c8b9704:
            fVar32 = (float)(uRam2013d300 + 1);
            fVar31 = (float)puVar19 * fRam2013d304;
            if (fVar32 != fVar31 && fVar32 < fVar31 == (NAN(fVar32) || NAN(fVar31)))
            goto LAB_0c8b972e;
            param_3 = (uint *)((uint)puVar19 & (uint)pbVar25);
            puVar34 = puRam2013d2f4;
            goto LAB_0c8b9466;
          }
          if (puVar5 < puRam2013d2f8) {
            unaff_r7[6] = puVar5;
            puVar16 = puVar5;
            goto LAB_0c8b7b4a;
          }
          iVar7 = (int)puVar5 - (int)puRam2013d2f8 * ((uint)puVar5 / (uint)puRam2013d2f8);
          unaff_r7[6] = iVar7;
          piVar15 = (int *)puVar34[iVar7];
          if (piVar15 != (int *)0x0) goto LAB_0c8b7b58;
LAB_0c8b98ec:
          fVar32 = (float)(uRam2013d300 + 1);
          if (-1 < (int)((uint)((float)puVar19 * fRam2013d304 < fVar32) << 0x1f)) goto LAB_0c8b9466;
LAB_0c8b972e:
          puVar5 = (uint *)((int)puVar19 * 2);
          puVar16 = puVar34;
          if (puVar19 < (uint *)0x3) {
            fVar31 = (float)FPRoundInt(fVar32 / fRam2013d304,0x20,1,0);
            puVar23 = (uint *)((uint)(0.0 < fVar31) * (int)fVar31);
            if (puVar23 < (uint *)((int)puVar5 + 1)) {
              puVar23 = (uint *)((int)puVar5 + 1);
            }
            puVar12 = (uint *)((int)puVar23 + -1);
            if (((uint)puVar12 & (uint)puVar23) == 0) goto LAB_0c8b9390;
LAB_0c8b99ac:
            puVar23 = (uint *)FUN_0c14b6ec(puVar23);
            puVar19 = puRam2013d2f8;
LAB_0c8b9762:
            if (puVar19 < puVar23) goto LAB_0c8b9390;
            puVar34 = puVar19;
            if (puVar23 < puVar19) goto LAB_0c8b976c;
            goto LAB_0c8b9456;
          }
          fVar31 = (float)FPRoundInt(fVar32 / fRam2013d304,0x20,1,0);
          puVar12 = (uint *)((uint)(0.0 < fVar31) * (int)fVar31);
          if (param_3 != (uint *)0x0) {
            puVar5 = (uint *)((int)puVar5 + 1);
          }
          puVar23 = puVar5;
          if (puVar5 < puVar12) {
            puVar23 = puVar12;
          }
          if (puVar23 != (uint *)0x1) {
            puVar12 = (uint *)((int)puVar23 + -1);
            if (((uint)puVar12 & (uint)puVar23) != 0) goto LAB_0c8b99ac;
            goto LAB_0c8b9762;
          }
          puVar23 = (uint *)0x2;
LAB_0c8b976c:
          fVar31 = (float)FPRoundInt((float)uRam2013d300 / fRam2013d304,0x20,1,0);
          puVar34 = (uint *)((uint)(0.0 < fVar31) * (int)fVar31);
          puVar16 = puVar23;
          if (((uint *)0x2 < puVar19) &&
             (puVar12 = (uint *)((int)puVar19 + -1), ((uint)puVar12 & (uint)puVar19) == 0)) {
            if ((uint *)0x1 < puVar34) {
              puVar12 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar34 + -1)));
              puVar5 = (uint *)(1 << ((uint)puVar12 & 0xff));
              if (puVar23 < puVar5) goto LAB_0c8b9bf8;
              goto LAB_0c8b9bfe;
            }
            puVar12 = puVar34;
            if (puVar34 <= puVar23) goto LAB_0c8b97a2;
            puVar16 = (uint *)0x1;
LAB_0c8b9c06:
            puVar12 = (uint *)FUN_0c689664((int)puVar16 * 4);
            puVar19 = puRam2013d2f4;
            bVar29 = puRam2013d2f4 != (uint *)0x0;
            puRam2013d2f4 = puVar12;
            if (bVar29) {
              FUN_0c688864(puVar19,(int)puRam2013d2f8 << 2);
            }
            pbVar25 = (byte *)0x0;
            puRam2013d2f8 = puVar16;
            *puRam2013d2f4 = 0;
            if (puVar16 == (uint *)0x1) {
              puVar34 = puRam2013d2f8;
              if (puRam2013d2fc != (uint *)0x0) {
                puVar19 = (uint *)puRam2013d2fc[1];
LAB_0c8ba374:
                puVar16 = puRam2013d2fc;
                puRam2013d2f4[(uint)puVar19 & (uint)pbVar25] = 0x2013d2fc;
                uVar21 = (uint)puVar19 & (uint)pbVar25;
                puVar19 = (uint *)*puVar16;
                while (puVar12 = puVar19, puVar34 = puRam2013d2f8, puVar12 != (uint *)0x0) {
                  uVar22 = puVar12[1] & (uint)pbVar25;
                  if (uVar22 != uVar21) {
                    if (puRam2013d2f4[uVar22] == 0) {
                      puRam2013d2f4[uVar22] = (uint)puVar16;
                    }
                    else {
                      *puVar16 = *puVar12;
                      *puVar12 = *(uint *)puRam2013d2f4[uVar22];
                      *(uint **)puRam2013d2f4[uVar22] = puVar12;
                      uVar22 = uVar21;
                      puVar12 = puVar16;
                    }
                  }
                  uVar21 = uVar22;
                  puVar16 = puVar12;
                  puVar19 = (uint *)*puVar12;
                }
              }
            }
            else {
              iVar7 = 4;
              do {
                pbVar25 = (byte *)((int)puRam2013d2f4 + iVar7);
                pbVar25[0] = 0;
                puVar12 = puRam2013d2fc;
                pbVar25[1] = 0;
                pbVar25[2] = 0;
                pbVar25[3] = 0;
                iVar7 = iVar7 + 4;
              } while ((int)puVar16 * 4 != iVar7);
              puVar34 = puRam2013d2f8;
              if (puRam2013d2fc != (uint *)0x0) {
                pbVar25 = (byte *)((int)puVar16 + -1);
                puVar19 = (uint *)puRam2013d2fc[1];
                if (((uint)pbVar25 & (uint)puVar16) == 0) goto LAB_0c8ba374;
                if (puVar16 <= puVar19) {
                  puVar19 = (uint *)((int)puVar19 - (int)puVar16 * ((uint)puVar19 / (uint)puVar16));
                }
                puRam2013d2f4[(int)puVar19] = 0x2013d2fc;
LAB_0c8b9c74:
                puVar5 = puVar12;
                puVar23 = puVar19;
                puVar12 = (uint *)*puVar5;
                puVar34 = puRam2013d2f8;
                if (puVar12 != (uint *)0x0) {
                  while( true ) {
                    puVar19 = (uint *)puVar12[1];
                    if (puVar16 <= puVar19) {
                      puVar19 = (uint *)((int)puVar19 -
                                        (int)puVar16 * ((uint)puVar19 / (uint)puVar16));
                    }
                    if (puVar19 == puVar23) goto LAB_0c8b9c74;
                    if (puRam2013d2f4[(int)puVar19] == 0) break;
                    *puVar5 = *puVar12;
                    *puVar12 = *(uint *)puRam2013d2f4[(int)puVar19];
                    *(uint **)puRam2013d2f4[(int)puVar19] = puVar12;
                    puVar12 = (uint *)*puVar5;
                    puVar34 = puRam2013d2f8;
                    if (puVar12 == (uint *)0x0) goto LAB_0c8b9456;
                  }
                  puRam2013d2f4[(int)puVar19] = (uint)puVar5;
                  goto LAB_0c8b9c74;
                }
              }
            }
            goto LAB_0c8b9456;
          }
          puVar5 = (uint *)FUN_0c14b6ec(puVar34);
          if (puVar23 < puVar5) {
LAB_0c8b9bf8:
            puVar34 = puRam2013d2f8;
            puVar16 = puVar5;
            if (puVar19 <= puVar5) goto LAB_0c8b9456;
LAB_0c8b9bfe:
            cVar30 = (uint *)0x3fffffff < puVar16;
            if ((bool)cVar30) goto LAB_0c8ba4d6;
            goto LAB_0c8b9c06;
          }
LAB_0c8b97a2:
          puVar34 = puRam2013d2f4;
          if (puVar23 != (uint *)0x0) goto LAB_0c8b9bfe;
          if (puRam2013d2f4 == (uint *)0x0) {
            puVar34 = (uint *)0x0;
            puRam2013d2f4 = puVar23;
          }
          else {
            puRam2013d2f4 = puVar23;
            FUN_0c688864(puVar34,(int)puRam2013d2f8 << 2);
            puVar34 = puRam2013d2f4;
          }
          puVar19 = (uint *)0x0;
          pbVar25 = (byte *)0xffffffff;
          puVar5 = (uint *)puVar24[1];
          puRam2013d2f8 = puVar23;
LAB_0c8b97d6:
          puVar5 = (uint *)((uint)puVar5 & (uint)pbVar25);
          puVar18 = (undefined4 *)puVar34[(int)puVar5];
          param_3 = (uint *)0x0;
          if (puVar18 == (undefined4 *)0x0) goto LAB_0c8b97e6;
LAB_0c8b9482:
          puVar12 = (uint *)*puVar18;
          *puVar24 = (uint)puVar12;
          *puVar18 = puVar24;
        }
        uRam2013d300 = uRam2013d300 + 1;
        puVar16 = puVar34;
LAB_0c8b7bae:
        if (puVar14 == (uint *)0x0) goto LAB_0c8b7bfa;
        puVar6 = puVar6 + 7;
        param_3 = puVar12;
      } while (unaff_r7 + 0x30 != puVar6);
      puVar16 = (uint *)*puVar14;
      puVar12 = (uint *)(uint)(byte)puVar14[5];
      if ((int)puVar12 << 0x1f < 0) goto LAB_0c8b7be2;
      while (FUN_0c688864(puVar14,0x24), puVar14 = puVar16, puVar16 != (uint *)0x0) {
        while( true ) {
          puVar16 = (uint *)*puVar14;
          puVar12 = (uint *)(uint)(byte)puVar14[5];
          if (-1 < (int)puVar12 << 0x1f) break;
LAB_0c8b7be2:
          FUN_0c688864(puVar14[7],puVar14[5] & 0xfffffffe);
          FUN_0c688864(puVar14,0x24);
          puVar14 = puVar16;
          if (puVar16 == (uint *)0x0) goto LAB_0c8b7bfa;
        }
      }
LAB_0c8b7bfa:
      if ((undefined4 *)unaff_r7[7] == unaff_r7 + 0x29) {
LAB_0c8b7c06:
        puVar23 = unaff_r7 + 0x29;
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
        puVar6 = (undefined4 *)FUN_0c689664(0x10);
        unaff_r7[0x12] = 0xe;
        *(undefined1 *)((int)puVar6 + 0xe) = 0;
        unaff_r7[0x14] = &UNK_0c971e09;
        unaff_r7[0x13] = puVar6;
        uVar2 = uRam2cca6e68;
        uVar8 = uRam2cca6e64;
        puVar6[2] = uRam2cca6e6c;
        uVar3 = uRam2cca6e70;
        *puVar6 = uVar8;
        puVar6[1] = uVar2;
        *(undefined2 *)(puVar6 + 3) = uVar3;
        unaff_r7[0x11] = 0x11;
        *(undefined1 *)(unaff_r7 + 0x15) = 2;
        puVar6 = (undefined4 *)FUN_0c689664(0x10);
        unaff_r11 = (int *)0x2013d2e0;
        unaff_r7[0x16] = 0x11;
        *(undefined1 *)((int)puVar6 + 0xd) = 0;
        unaff_r7[0x19] = &UNK_0c972509;
        unaff_r7[0x18] = puVar6;
        unaff_r7[0x17] = 0xd;
        uVar2 = uRam2cca6e78;
        uVar8 = uRam2cca6e74;
        iVar7 = iRam2013d2e4;
        puVar6[2] = uRam2cca6e7c;
        uVar4 = uRam2cca6e80;
        *(undefined1 *)(unaff_r7 + 0x1a) = 2;
        *puVar6 = uVar8;
        puVar6[1] = uVar2;
        *(undefined1 *)(puVar6 + 3) = uVar4;
        if (iVar7 != 0) {
          iVar17 = 0;
          do {
            *(undefined4 *)(iRam2013d2e0 + iVar17 * 4) = 0;
            param_3 = puRam2013d2e8;
            iVar17 = iVar17 + 1;
          } while (iVar7 != iVar17);
          puRam2013d2e8 = (uint *)0x0;
          uRam2013d2ec = 0;
          if (param_3 != (uint *)0x0) {
            unaff_s16 = 0.0;
            puVar24 = (uint *)0x5bd1e995;
            puVar12 = unaff_r7 + 0x11;
            *unaff_r7 = puVar23;
            goto LAB_0c8b7cb8;
          }
        }
        unaff_r7[5] = unaff_r7 + 0x11;
LAB_0c8b828c:
        puVar16 = (uint *)0x5bd1e995;
        unaff_r7[7] = unaff_r7[5] + 1;
        unaff_r7[1] = puVar23;
        puVar34 = puVar24;
        do {
          pbVar25 = (byte *)unaff_r7[7];
          if ((int)((uint)pbVar25[-1] << 0x1f) < 0) {
            uVar21 = *(uint *)(pbVar25 + 3);
            pbVar25 = *(byte **)(pbVar25 + 7);
          }
          else {
            uVar21 = (uint)(*(byte *)unaff_r7[5] >> 1);
          }
          pbVar27 = pbVar25;
          uVar22 = uVar21;
          uVar10 = uVar21;
          if (3 < uVar21) {
            do {
              pbVar13 = pbVar27 + 4;
              uVar10 = uVar10 * 0x5bd1e995 ^
                       (*(int *)pbVar27 * 0x5bd1e995 ^ (uint)(*(int *)pbVar27 * 0x5bd1e995) >> 0x18)
                       * 0x5bd1e995;
              pbVar27 = pbVar13;
            } while (pbVar25 + (uVar21 - 4 & 0xfffffffc) + 4 != pbVar13);
            pbVar27 = pbVar25 + (uVar21 - 4 & 0xfffffffc) + 4;
            uVar22 = uVar21 & 3;
          }
          if (uVar22 == 2) {
LAB_0c8b8518:
            uVar10 = uVar10 ^ (uint)pbVar27[1] << 8;
LAB_0c8b82f4:
            uVar10 = (*pbVar27 ^ uVar10) * 0x5bd1e995;
          }
          else {
            if (uVar22 == 3) {
              uVar10 = uVar10 ^ (uint)pbVar27[2] << 0x10;
              goto LAB_0c8b8518;
            }
            if (uVar22 == 1) goto LAB_0c8b82f4;
          }
          uVar22 = (uVar10 ^ uVar10 >> 0xd) * 0x5bd1e995;
          puVar23 = (uint *)unaff_r11[1];
          puVar19 = (uint *)(uVar22 ^ uVar22 >> 0xf);
          if (puVar23 == (uint *)0x0) {
            unaff_r7[6] = 0;
          }
          else {
            pbVar27 = (byte *)((int)puVar23 + -1);
            unaff_r7[4] = (uint)puVar23 & (uint)pbVar27;
            if (((uint)puVar23 & (uint)pbVar27) == 0) {
              puVar24 = (uint *)((uint)puVar19 & (uint)pbVar27);
            }
            else {
              puVar24 = puVar19;
              if (puVar23 <= puVar19) {
                puVar24 = (uint *)((int)puVar19 - (int)puVar23 * ((uint)puVar19 / (uint)puVar23));
              }
            }
            piVar15 = *(int **)(*unaff_r11 + (int)puVar24 * 4);
            unaff_r7[6] = (int)puVar24 << 2;
            puVar34 = puVar24;
            if ((piVar15 != (int *)0x0) && (piVar15 = (int *)*piVar15, piVar15 != (int *)0x0)) {
              unaff_r7[2] = pbVar27;
              unaff_r7[3] = pbVar25;
              do {
                puVar14 = (uint *)piVar15[1];
                if (puVar19 != puVar14) {
                  if (unaff_r7[4] == 0) {
                    do {
                      if ((puVar24 != (uint *)((uint)puVar14 & unaff_r7[2])) ||
                         (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0)) goto LAB_0c8b838e;
                      puVar14 = (uint *)piVar15[1];
                    } while (puVar19 != puVar14);
                  }
                  else {
                    do {
                      if (puVar23 <= puVar14) {
                        puVar14 = (uint *)((int)puVar14 -
                                          (int)puVar23 * ((uint)puVar14 / (uint)puVar23));
                      }
                      if ((puVar24 != puVar14) || (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0)
                         ) goto LAB_0c8b838e;
                      puVar14 = (uint *)piVar15[1];
                    } while (puVar19 != puVar14);
                  }
                }
                bVar1 = *(byte *)(piVar15 + 2);
                if ((int)((uint)bVar1 << 0x1f) < 0) {
                  if ((piVar15[3] == uVar21) &&
                     (iVar7 = FUN_0c130b48(piVar15[4],unaff_r7[3],uVar21), iVar7 == 0))
                  goto LAB_0c8b841c;
                }
                else if (uVar21 == bVar1 >> 1) {
                  if (uVar21 == 0) goto LAB_0c8b841c;
                  pcVar11 = (char *)(unaff_r7[3] + -1);
                  piVar26 = piVar15 + 2;
                  while( true ) {
                    piVar26 = (int *)((int)piVar26 + 1);
                    pcVar11 = pcVar11 + 1;
                    if (*(char *)piVar26 != *pcVar11) break;
                    if ((char *)((int)(piVar15 + 2) + ((uint)(bVar1 >> 1) - (int)piVar26)) ==
                        (char *)0x0) goto LAB_0c8b841c;
                  }
                }
                piVar15 = (int *)*piVar15;
              } while (piVar15 != (int *)0x0);
            }
          }
LAB_0c8b838e:
          piVar15 = (int *)FUN_0c689664(0x1c);
          puVar14 = (uint *)(piVar15 + 2);
          if (puVar14 != (uint *)0x0) {
            param_3 = (uint *)unaff_r7[7];
            puVar12 = (uint *)(uint)*(byte *)((int)param_3 + -1);
            if ((int)puVar12 << 0x1f < 0) {
              puVar34 = *(uint **)((int)param_3 + 3);
              uVar8 = *(undefined4 *)((int)param_3 + 7);
              if (puVar34 < (uint *)0xb) {
                *(char *)(piVar15 + 2) = (char)((int)puVar34 << 1);
                iVar7 = (int)piVar15 + 9;
              }
              else {
                cVar30 = (uint *)0xffffffee < puVar34;
                unaff_r7[3] = uVar8;
                puVar24 = puVar34;
                if ((uint *)0xffffffef < puVar34) goto LAB_0c8ba4d6;
                unaff_r7[4] = (uint)(puVar34 + 4) & 0xfffffff0;
                iVar7 = FUN_0c689664((uint)(puVar34 + 4) & 0xfffffff0);
                uVar21 = unaff_r7[4];
                piVar15[4] = iVar7;
                piVar15[2] = uVar21 | 1;
                uVar8 = unaff_r7[3];
                piVar15[3] = (int)puVar34;
              }
              func_0x0c4c7d80(iVar7,uVar8,(byte *)((int)puVar34 + 1));
            }
            else {
              iVar7 = *(int *)((int)param_3 + 3);
              iVar17 = *(int *)((int)param_3 + 7);
              *puVar14 = *(uint *)((int)param_3 + -1);
              piVar15[3] = iVar7;
              piVar15[4] = iVar17;
            }
            iVar7 = *(int *)(unaff_r7[7] + 0xf);
            piVar15[5] = *(int *)(unaff_r7[7] + 0xb);
            piVar15[6] = iVar7;
          }
          fVar31 = (float)unaff_r11[4];
          fVar33 = (float)(unaff_r11[3] + 1);
          fVar32 = (float)puVar23 * fVar31;
          param_3 = (uint *)0x0;
          piVar15[1] = (int)puVar19;
          *piVar15 = 0;
          puVar24 = puVar34;
          if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) {
            if (puVar23 == (uint *)0x0) {
              puVar12 = (uint *)0x1;
              goto LAB_0c8b8548;
            }
            iVar7 = *unaff_r11;
            iVar17 = unaff_r7[6];
LAB_0c8b8400:
            piVar26 = *(int **)(iVar7 + iVar17);
            if (piVar26 != (int *)0x0) goto LAB_0c8b8408;
LAB_0c8b8664:
            *piVar15 = unaff_r11[2];
            iVar17 = unaff_r7[6];
            unaff_r11[2] = (int)piVar15;
            *(undefined4 *)(iVar7 + iVar17) = 0x2013d2e8;
            if (*piVar15 != 0) {
              puVar19 = *(uint **)(*piVar15 + 4);
              if (((uint)puVar23 & (uint)((int)puVar23 + -1)) == 0) {
                puVar19 = (uint *)((uint)puVar19 & (uint)((int)puVar23 + -1));
              }
              else if (puVar23 <= puVar19) {
                puVar19 = (uint *)((int)puVar19 - (int)puVar23 * ((uint)puVar19 / (uint)puVar23));
              }
              *(int **)(*unaff_r11 + (int)puVar19 * 4) = piVar15;
            }
          }
          else {
            puVar12 = (uint *)((int)puVar23 * 2);
            if (puVar23 < (uint *)0x3) {
              puVar12 = (uint *)((int)puVar12 + 1);
            }
            else if (((uint)((int)puVar23 + -1) & (uint)puVar23) != 0) {
              puVar12 = (uint *)((int)puVar12 + 1);
            }
LAB_0c8b8548:
            fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
            puVar14 = (uint *)((uint)(0.0 < fVar31) * (int)fVar31);
            if (puVar14 < puVar12) {
              puVar14 = puVar12;
            }
            if (puVar14 == (uint *)0x1) {
              puVar23 = (uint *)unaff_r11[1];
              if ((uint *)0x1 < puVar23) {
                puVar14 = (uint *)0x2;
                puVar12 = (uint *)0x1;
                goto LAB_0c8b89b4;
              }
              puVar6 = (undefined4 *)FUN_0c689664(8);
              iVar7 = *unaff_r11;
              *unaff_r11 = (int)puVar6;
              if (iVar7 != 0) {
                puVar14 = (uint *)0x2;
                goto LAB_0c8b8592;
              }
              puVar14 = (uint *)0x2;
              *puVar6 = 0;
              unaff_r11[1] = 2;
LAB_0c8b85ae:
              iVar7 = 4;
              do {
                *(undefined4 *)(*unaff_r11 + iVar7) = 0;
                iVar7 = iVar7 + 4;
              } while (iVar7 != (int)puVar14 * 4);
              piVar26 = (int *)unaff_r11[2];
              if (piVar26 != (int *)0x0) {
                pbVar25 = (byte *)((int)puVar14 + -1);
                puVar12 = (uint *)piVar26[1];
                if (((uint)pbVar25 & (uint)puVar14) != 0) {
                  if (puVar14 <= puVar12) {
                    puVar12 = (uint *)((int)puVar12 - (int)puVar14 * ((uint)puVar12 / (uint)puVar14)
                                      );
                  }
                  *(undefined4 *)(*unaff_r11 + (int)puVar12 * 4) = 0x2013d2e8;
                  piVar20 = (int *)*piVar26;
joined_r0x0c8b85ec:
                  if (piVar20 != (int *)0x0) {
                    do {
                      piVar9 = piVar20;
                      puVar24 = (uint *)piVar9[1];
                      if (puVar14 <= puVar24) {
                        puVar24 = (uint *)((int)puVar24 -
                                          (int)puVar14 * ((uint)puVar24 / (uint)puVar14));
                      }
                      if (puVar24 != puVar12) {
                        if (*(int *)(*unaff_r11 + (int)puVar24 * 4) != 0) goto code_r0x0c8b85fe;
                        *(int **)(*unaff_r11 + (int)puVar24 * 4) = piVar26;
                      }
                      piVar20 = (int *)*piVar9;
                      piVar26 = piVar9;
                      puVar12 = puVar24;
                      if ((int *)*piVar9 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8b863a;
                }
LAB_0c8b8e9a:
                *(undefined4 *)(*unaff_r11 + ((uint)puVar12 & (uint)pbVar25) * 4) = 0x2013d2e8;
                uVar21 = (uint)puVar12 & (uint)pbVar25;
                piVar20 = (int *)*piVar26;
                while (piVar9 = piVar20, piVar9 != (int *)0x0) {
                  uVar22 = piVar9[1] & (uint)pbVar25;
                  if (uVar22 != uVar21) {
                    if (*(int *)(*unaff_r11 + uVar22 * 4) == 0) {
                      *(int **)(*unaff_r11 + uVar22 * 4) = piVar26;
                    }
                    else {
                      *piVar26 = *piVar9;
                      *piVar9 = **(int **)(*unaff_r11 + uVar22 * 4);
                      **(undefined4 **)(*unaff_r11 + uVar22 * 4) = piVar9;
                      piVar9 = piVar26;
                      uVar22 = uVar21;
                    }
                  }
                  uVar21 = uVar22;
                  piVar26 = piVar9;
                  piVar20 = (int *)*piVar9;
                }
              }
LAB_0c8b863a:
              puVar23 = (uint *)unaff_r11[1];
              puVar24 = puVar34;
            }
            else {
              puVar12 = (uint *)((int)puVar14 + -1);
              if (((uint)puVar12 & (uint)puVar14) != 0) {
                puVar14 = (uint *)FUN_0c14b6ec(puVar14);
              }
              puVar23 = (uint *)unaff_r11[1];
              if (puVar23 < puVar14) {
                cVar30 = (uint *)0x3fffffff < puVar14;
                if ((bool)cVar30) goto LAB_0c8ba4d6;
                puVar6 = (undefined4 *)FUN_0c689664((int)puVar14 << 2);
                iVar7 = *unaff_r11;
                *unaff_r11 = (int)puVar6;
                if (iVar7 != 0) {
LAB_0c8b8592:
                  FUN_0c688864(iVar7,unaff_r11[1] << 2);
                  puVar6 = (undefined4 *)*unaff_r11;
                }
                pbVar25 = (byte *)0x0;
                unaff_r11[1] = (int)puVar14;
                *puVar6 = 0;
                if (puVar14 != (uint *)0x1) goto LAB_0c8b85ae;
                piVar26 = (int *)unaff_r11[2];
                if (piVar26 != (int *)0x0) {
                  puVar12 = (uint *)piVar26[1];
                  goto LAB_0c8b8e9a;
                }
                goto LAB_0c8b863a;
              }
LAB_0c8b89b4:
              if (puVar14 < puVar23) {
                fVar31 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0)
                ;
                puVar5 = (uint *)((uint)(0.0 < fVar31) * (int)fVar31);
                puVar34 = puVar14;
                if ((puVar23 < (uint *)0x3) ||
                   (puVar12 = (uint *)((int)puVar23 + -1), ((uint)puVar12 & (uint)puVar23) != 0)) {
                  puVar24 = (uint *)FUN_0c14b6ec();
                  if (puVar14 < puVar24) {
LAB_0c8b8ad2:
                    puVar34 = puVar24;
                    if (puVar23 <= puVar24) goto LAB_0c8b863a;
                  }
                  else {
LAB_0c8b90e6:
                    if (puVar14 == (uint *)0x0) {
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
                      iVar17 = (int)puVar19 << 2;
                      puVar23 = (uint *)0x0;
                      unaff_r7[6] = iVar17;
                      goto LAB_0c8b8400;
                    }
                  }
LAB_0c8b89fe:
                  cVar30 = (uint *)0x3fffffff < puVar34;
                  puVar24 = puVar34;
                  if ((bool)cVar30) goto LAB_0c8ba4d6;
                }
                else {
                  if ((uint *)0x1 < puVar5) {
                    puVar12 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar5 + -1)));
                    puVar24 = (uint *)(1 << ((uint)puVar12 & 0xff));
                    if (puVar14 < puVar24) goto LAB_0c8b8ad2;
                    goto LAB_0c8b89fe;
                  }
                  if (puVar5 <= puVar14) goto LAB_0c8b90e6;
                  puVar34 = (uint *)0x1;
                }
                puVar6 = (undefined4 *)FUN_0c689664((int)puVar34 * 4);
                iVar7 = *unaff_r11;
                *unaff_r11 = (int)puVar6;
                if (iVar7 == 0) {
                  unaff_r11[1] = (int)puVar34;
                }
                else {
                  FUN_0c688864(iVar7,unaff_r11[1] << 2);
                  puVar6 = (undefined4 *)*unaff_r11;
                  unaff_r11[1] = (int)puVar34;
                }
                pbVar25 = (byte *)0x0;
                *puVar6 = 0;
                if (puVar34 == (uint *)0x1) {
                  piVar26 = (int *)unaff_r11[2];
                  if (piVar26 != (int *)0x0) {
                    puVar14 = (uint *)piVar26[1];
LAB_0c8ba20a:
                    *(undefined4 *)(*unaff_r11 + ((uint)puVar14 & (uint)pbVar25) * 4) = 0x2013d2e8;
                    uVar21 = (uint)puVar14 & (uint)pbVar25;
                    piVar20 = (int *)*piVar26;
                    while (piVar9 = piVar20, piVar9 != (int *)0x0) {
                      uVar22 = piVar9[1] & (uint)pbVar25;
                      if (uVar22 != uVar21) {
                        if (*(int *)(*unaff_r11 + uVar22 * 4) == 0) {
                          *(int **)(*unaff_r11 + uVar22 * 4) = piVar26;
                        }
                        else {
                          *piVar26 = *piVar9;
                          *piVar9 = **(undefined4 **)(*unaff_r11 + uVar22 * 4);
                          **(int **)(*unaff_r11 + uVar22 * 4) = (int)piVar9;
                          piVar9 = piVar26;
                          uVar22 = uVar21;
                        }
                      }
                      uVar21 = uVar22;
                      piVar26 = piVar9;
                      piVar20 = (int *)*piVar9;
                    }
                  }
                }
                else {
                  iVar7 = 4;
                  do {
                    *(undefined4 *)(*unaff_r11 + iVar7) = 0;
                    iVar7 = iVar7 + 4;
                  } while ((int)puVar34 * 4 != iVar7);
                  piVar26 = (int *)unaff_r11[2];
                  if (piVar26 != (int *)0x0) {
                    pbVar25 = (byte *)((int)puVar34 + -1);
                    puVar14 = (uint *)piVar26[1];
                    if (((uint)pbVar25 & (uint)puVar34) == 0) goto LAB_0c8ba20a;
                    if (puVar34 <= puVar14) {
                      puVar14 = (uint *)((int)puVar14 -
                                        (int)puVar34 * ((uint)puVar14 / (uint)puVar34));
                    }
                    *(undefined4 *)(*unaff_r11 + (int)puVar14 * 4) = 0x2013d2e8;
LAB_0c8b8a7a:
                    puVar12 = puVar14;
                    piVar20 = piVar26;
                    piVar26 = (int *)*piVar20;
                    if (piVar26 != (int *)0x0) {
                      while( true ) {
                        puVar14 = (uint *)piVar26[1];
                        if (puVar34 <= puVar14) {
                          puVar14 = (uint *)((int)puVar14 -
                                            (int)puVar34 * ((uint)puVar14 / (uint)puVar34));
                        }
                        if (puVar14 == puVar12) goto LAB_0c8b8a7a;
                        if (*(int *)(*unaff_r11 + (int)puVar14 * 4) == 0) break;
                        *piVar20 = *piVar26;
                        *piVar26 = **(int **)(*unaff_r11 + (int)puVar14 * 4);
                        **(undefined4 **)(*unaff_r11 + (int)puVar14 * 4) = piVar26;
                        piVar26 = (int *)*piVar20;
                        if (piVar26 == (int *)0x0) goto LAB_0c8b863a;
                      }
                      *(int **)(*unaff_r11 + (int)puVar14 * 4) = piVar20;
                      goto LAB_0c8b8a7a;
                    }
                  }
                }
                goto LAB_0c8b863a;
              }
            }
            iVar7 = *unaff_r11;
            if (((uint)((int)puVar23 + -1) & (uint)puVar23) == 0) {
              puVar19 = (uint *)((uint)puVar19 & (uint)((int)puVar23 + -1));
LAB_0c8b896e:
              iVar17 = (int)puVar19 << 2;
              unaff_r7[6] = iVar17;
              goto LAB_0c8b8400;
            }
            if (puVar19 < puVar23) goto LAB_0c8b896e;
            iVar17 = ((int)puVar19 - (int)puVar23 * ((uint)puVar19 / (uint)puVar23)) * 4;
            unaff_r7[6] = iVar17;
            piVar26 = *(int **)(iVar7 + iVar17);
            if (piVar26 == (int *)0x0) goto LAB_0c8b8664;
LAB_0c8b8408:
            *piVar15 = *piVar26;
            *piVar26 = (int)piVar15;
          }
          unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c8b841c:
          iVar7 = unaff_r7[5];
          unaff_r7[5] = (undefined4 *)(iVar7 + 0x14);
          unaff_r7[7] = unaff_r7[7] + 0x14;
          puVar34 = puVar24;
        } while ((undefined4 *)(iVar7 + 0x14) != unaff_r7 + 0x1b);
        puVar23 = (uint *)unaff_r7[1];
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
          puVar14 = puRam2013d2dc;
          puVar19 = puRam2013d2d8;
          *puVar23 = uRam2013d2d4;
          puVar23[1] = (uint)puVar19;
          puVar23[2] = (uint)puVar14;
LAB_0c8b845a:
          param_3 = (uint *)FUN_0c8cb898();
          FUN_0c8b5370(puVar23,0x2013d308);
          if ((int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f) < 0) {
            FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
          }
          puVar34 = puRam2013d2dc;
          puVar14 = puRam2013d2d8;
          puVar12 = (uint *)(uRam2013d2d4 & 0xff);
          puVar19 = (uint *)0x2013d2d4;
          if ((int)puVar12 << 0x1f < 0) {
            if (puRam2013d2d8 < (uint *)0xb) {
              *(char *)(unaff_r7 + 0x29) = (char)((int)puRam2013d2d8 << 1);
              iVar7 = (int)unaff_r7 + 0xa5;
            }
            else {
              cVar30 = (uint *)0xffffffee < puRam2013d2d8;
              puVar24 = puRam2013d2dc;
              if ((uint *)0xffffffef < puRam2013d2d8) goto LAB_0c8ba4d6;
              puVar12 = puRam2013d2d8 + 4;
              iVar7 = FUN_0c689664((uint)puVar12 & 0xfffffff0);
              unaff_r7[0x29] = (uint)puVar12 & 0xfffffff0 | 1;
              unaff_r7[0x2a] = puVar14;
              unaff_r7[0x2b] = iVar7;
            }
            func_0x0c4c7d80(iVar7,puVar34,(byte *)((int)puVar14 + 1));
          }
          else {
            *puVar23 = uRam2013d2d4;
            puVar23[1] = (uint)puVar14;
            puVar23[2] = (uint)puVar34;
            puVar34 = puVar24;
          }
          uVar8 = FUN_0c8cb898();
          FUN_0c8b5f34(puVar23,0x2013d2f4,uVar8);
          if ((int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f) < 0) {
            FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
          }
          puVar5 = puRam2013d2dc;
          puVar14 = puRam2013d2d8;
          puVar12 = (uint *)(uRam2013d2d4 & 0xff);
          param_3 = (uint *)((int)puVar12 << 0x1f);
          if (-1 < (int)param_3) {
            *puVar23 = uRam2013d2d4;
            puVar23[1] = (uint)puVar14;
            puVar23[2] = (uint)puVar5;
            goto LAB_0c8b84aa;
          }
          if (puRam2013d2d8 < (uint *)0xb) {
            *(char *)(unaff_r7 + 0x29) = (char)((int)puRam2013d2d8 << 1);
            iVar7 = (int)unaff_r7 + 0xa5;
          }
          else {
            cVar30 = (uint *)0xffffffee < puRam2013d2d8;
            puVar24 = puVar34;
            if ((uint *)0xffffffef < puRam2013d2d8) goto LAB_0c8ba4d6;
            puVar16 = puRam2013d2d8 + 4;
            iVar7 = FUN_0c689664((uint)puVar16 & 0xfffffff0);
            unaff_r7[0x29] = (uint)puVar16 & 0xfffffff0 | 1;
            unaff_r7[0x2a] = puVar14;
            unaff_r7[0x2b] = iVar7;
          }
          func_0x0c4c7d80(iVar7,puVar5,(byte *)((int)puVar14 + 1));
LAB_0c8b84aa:
          uVar8 = FUN_0c8cb8ac();
          FUN_0c8b6af8(puVar23,0x2013d2e0,uVar8);
          if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f)) {
            return;
          }
          FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
          return;
        }
        puVar12 = (uint *)(uRam2013d2d4 << 0x1f);
        if (-1 < (int)puVar12) goto LAB_0c8b8452;
LAB_0c8b9ed0:
        puVar24 = puRam2013d2dc;
        puVar14 = puRam2013d2d8;
        if (puRam2013d2d8 < (uint *)0xb) {
          *(char *)(unaff_r7 + 0x29) = (char)((int)puRam2013d2d8 << 1);
          iVar7 = (int)unaff_r7 + 0xa5;
LAB_0c8b9efc:
          func_0x0c4c7d80(iVar7,puVar24,(byte *)((int)puVar14 + 1));
          goto LAB_0c8b845a;
        }
        cVar30 = (uint *)0xffffffee < puRam2013d2d8;
        puVar19 = (uint *)0x2013d2d4;
        if (puRam2013d2d8 < (uint *)0xfffffff0) {
          puVar19 = puRam2013d2d8 + 4;
          iVar7 = FUN_0c689664((uint)puVar19 & 0xfffffff0);
          unaff_r7[0x29] = (uint)puVar19 & 0xfffffff0 | 1;
          unaff_r7[0x2a] = puVar14;
          unaff_r7[0x2b] = iVar7;
          goto LAB_0c8b9efc;
        }
LAB_0c8ba4d6:
        uVar35 = heapcheck();
        iStack_18 = iRam0000001f;
        piVar15 = piRam0000001b;
        uVar21 = uRam00000017;
        iVar7 = iRam00000013;
        piVar26 = (int *)uVar35;
        if (cVar30 != '\0') {
          if (puVar14 != (uint *)0x0) {
            puVar19 = (uint *)0x1;
            goto code_r0x0c8ba4e6;
          }
LAB_0c8ba4b2:
          puVar23 = (uint *)((int)puVar23 - (int)puVar14 * ((uint)puVar23 / (uint)puVar14));
LAB_0c8b9aa8:
          *(undefined4 *)(*unaff_r11 + (int)puVar23 * 4) = 0x2013d2e8;
          piVar15 = (int *)*piVar26;
          while (piVar20 = piVar15, piVar20 != (int *)0x0) {
            puVar19 = (uint *)piVar20[1];
            if (puVar14 <= puVar19) {
              puVar19 = (uint *)((int)puVar19 - (int)puVar14 * ((uint)puVar19 / (uint)puVar14));
            }
            if (puVar19 != puVar23) {
              if (*(int *)(*unaff_r11 + (int)puVar19 * 4) == 0) {
                *(int **)(*unaff_r11 + (int)puVar19 * 4) = piVar26;
              }
              else {
                *piVar26 = *piVar20;
                *piVar20 = **(int **)(*unaff_r11 + (int)puVar19 * 4);
                **(undefined4 **)(*unaff_r11 + (int)puVar19 * 4) = piVar20;
                piVar20 = piVar26;
                puVar19 = puVar23;
              }
            }
            piVar26 = piVar20;
            puVar23 = puVar19;
            piVar15 = (int *)*piVar20;
          }
LAB_0c8b7f5c:
          puVar23 = (uint *)unaff_r11[1];
LAB_0c8b7f60:
          pbVar25 = (byte *)((int)puVar23 + -1);
          puVar19 = (uint *)param_3[1];
          iVar7 = *unaff_r11;
          uVar21 = (uint)puVar23 & (uint)pbVar25;
LAB_0c8b7f6e:
          if (uVar21 == 0) goto LAB_0c8b9588;
          if (puVar23 <= puVar19) {
            puVar19 = (uint *)((int)puVar19 - (int)puVar23 * ((uint)puVar19 / (uint)puVar23));
          }
          puVar14 = *(uint **)(iVar7 + (int)puVar19 * 4);
          if (puVar14 != (uint *)0x0) goto LAB_0c8b7f8c;
LAB_0c8b959a:
          *param_3 = unaff_r11[2];
          unaff_r11[2] = (int)param_3;
          *(undefined4 *)(*unaff_r11 + (int)puVar19 * 4) = 0x2013d2e8;
          if (*param_3 != 0) {
            puVar19 = *(uint **)(*param_3 + 4);
            if (uVar21 == 0) {
              puVar19 = (uint *)((uint)puVar19 & (uint)pbVar25);
            }
            else if (puVar23 <= puVar19) {
              puVar19 = (uint *)((int)puVar19 - (int)puVar23 * ((uint)puVar19 / (uint)puVar23));
            }
            *(uint **)(*unaff_r11 + (int)puVar19 * 4) = param_3;
          }
LAB_0c8b7f92:
          puVar12 = puVar12 + 5;
          unaff_r11[3] = unaff_r11[3] + 1;
          param_3 = puVar16;
joined_r0x0c8b7fa2:
          if (param_3 == (uint *)0x0) {
            unaff_r7[5] = puVar12;
            puVar23 = (uint *)*unaff_r7;
            puVar16 = param_3;
            if (puVar12 == unaff_r7 + 0x1b) goto LAB_0c8b8434;
            goto LAB_0c8b828c;
          }
          if (puVar12 != unaff_r7 + 0x1b) {
LAB_0c8b7cb8:
            puVar34 = param_3 + 2;
            unaff_r7[7] = puVar12;
            FUN_0c15daf8(puVar34,puVar12);
            puVar12 = (uint *)unaff_r7[7];
            param_3[5] = puVar12[3];
            *(byte *)(param_3 + 6) = (byte)puVar12[4];
            puVar16 = (uint *)*param_3;
            if ((int)((uint)(byte)*puVar34 << 0x1f) < 0) {
              uVar21 = param_3[3];
              puVar14 = (uint *)param_3[4];
            }
            else {
              uVar21 = (uint)(byte)((byte)*puVar34 >> 1);
              puVar14 = (uint *)((int)param_3 + 9);
            }
            uVar22 = uVar21;
            if (3 < uVar21) {
              puVar19 = (uint *)((uVar21 - 4 & 0xfffffffc) + 4 + (int)puVar14);
              uVar10 = uVar21;
              do {
                puVar23 = puVar14 + 1;
                uVar10 = (int)puVar24 * uVar10 ^
                         (int)puVar24 * ((int)puVar24 * *puVar14 ^ (int)puVar24 * *puVar14 >> 0x18);
                puVar14 = puVar23;
              } while (puVar23 != puVar19);
              uVar22 = uVar21 & 3;
              uVar21 = uVar10;
              puVar14 = puVar19;
            }
            if (uVar22 == 2) {
LAB_0c8b950a:
              uVar21 = uVar21 ^ (uint)*(byte *)((int)puVar14 + 1) << 8;
LAB_0c8b7d2e:
              uVar21 = (int)puVar24 * (uVar21 ^ (byte)*puVar14);
            }
            else {
              if (uVar22 == 3) {
                uVar21 = uVar21 ^ (uint)*(byte *)((int)puVar14 + 2) << 0x10;
                goto LAB_0c8b950a;
              }
              if (uVar22 == 1) goto LAB_0c8b7d2e;
            }
            uVar21 = (int)puVar24 * (uVar21 ^ uVar21 >> 0xd);
            puVar19 = (uint *)(uVar21 ^ uVar21 >> 0xf);
            param_3[1] = (uint)puVar19;
            puVar23 = (uint *)unaff_r11[1];
            if (puVar23 == (uint *)0x0) {
              fVar31 = (float)unaff_r11[4];
              fVar33 = (float)(unaff_r11[3] + 1);
              if ((int)((uint)(fVar31 * unaff_s16 < fVar33) << 0x1f) < 0) {
                puVar19 = (uint *)0x0;
                goto LAB_0c8b991a;
              }
              puVar34 = (uint *)0x1;
              goto LAB_0c8b94be;
            }
            pbVar25 = (byte *)((int)puVar23 + -1);
            uVar21 = (uint)puVar23 & (uint)pbVar25;
            unaff_r7[6] = pbVar25;
            if (uVar21 == 0) {
              unaff_r7[7] = (uint *)((uint)pbVar25 & (uint)puVar19);
              puVar5 = (uint *)((uint)pbVar25 & (uint)puVar19);
LAB_0c8b7d60:
              iVar7 = *unaff_r11;
              puVar6 = *(undefined4 **)(iVar7 + (int)puVar5 * 4);
            }
            else {
              if (puVar19 < puVar23) {
                unaff_r7[7] = puVar19;
                puVar5 = puVar19;
                goto LAB_0c8b7d60;
              }
              iVar17 = (int)puVar19 - (int)puVar23 * ((uint)puVar19 / (uint)puVar23);
              iVar7 = *unaff_r11;
              unaff_r7[7] = iVar17;
              puVar6 = *(undefined4 **)(iVar7 + iVar17 * 4);
            }
            if ((puVar6 != (undefined4 *)0x0) && (puVar14 = (uint *)*puVar6, puVar14 != (uint *)0x0)
               ) {
              unaff_r7[3] = pbVar25;
              unaff_r7[4] = puVar12;
              unaff_r7[5] = puVar16;
              unaff_r7[2] = param_3;
              puVar16 = (uint *)unaff_r7[7];
              unaff_r7[1] = iVar7;
              unaff_r7[7] = uVar21;
              do {
                puVar12 = (uint *)puVar14[1];
                if (puVar19 != puVar12) {
                  if (unaff_r7[7] == 0) {
                    do {
                      if ((puVar16 != (uint *)((uint)puVar12 & unaff_r7[6])) ||
                         (puVar14 = (uint *)*puVar14, puVar14 == (uint *)0x0)) goto LAB_0c8b7de8;
                      puVar12 = (uint *)puVar14[1];
                    } while (puVar19 != puVar12);
                  }
                  else {
                    do {
                      if (puVar23 <= puVar12) {
                        puVar12 = (uint *)((int)puVar12 -
                                          (int)puVar23 * ((uint)puVar12 / (uint)puVar23));
                      }
                      if ((puVar16 != puVar12) ||
                         (puVar14 = (uint *)*puVar14, puVar14 == (uint *)0x0)) goto LAB_0c8b7de8;
                      puVar12 = (uint *)puVar14[1];
                    } while (puVar19 != puVar12);
                  }
                }
                bVar1 = (byte)puVar14[2];
                if ((bVar1 & 1) == 0) {
                  uVar21 = (uint)(bVar1 >> 1);
                  if ((int)((uint)(byte)*puVar34 << 0x1f) < 0) goto LAB_0c8b9192;
                  if (uVar21 != (byte)((byte)*puVar34 >> 1)) goto LAB_0c8b7de2;
                  pbVar25 = (byte *)((int)param_3 + 9);
LAB_0c8b91d6:
                  if (uVar21 == 0) goto LAB_0c8b91f8;
                  pbVar25 = pbVar25 + -1;
                  puVar12 = puVar14 + 2;
                  while( true ) {
                    puVar12 = (uint *)((int)puVar12 + 1);
                    pbVar25 = pbVar25 + 1;
                    if (*(byte *)puVar12 != *pbVar25) break;
                    if ((byte *)((int)puVar14 + (uVar21 - (int)puVar12) + 8) == (byte *)0x0)
                    goto LAB_0c8b91f8;
                  }
                }
                else {
                  uVar21 = puVar14[3];
                  if ((int)((uint)(byte)*puVar34 << 0x1f) < 0) {
LAB_0c8b9192:
                    if (param_3[3] == uVar21) {
                      pbVar25 = (byte *)param_3[4];
                      if ((bVar1 & 1) == 0) goto LAB_0c8b91d6;
                      uVar21 = puVar14[4];
                      goto LAB_0c8b7dd8;
                    }
                  }
                  else if (uVar21 == (byte)((byte)*puVar34 >> 1)) {
                    uVar21 = puVar14[4];
                    pbVar25 = (byte *)((int)param_3 + 9);
LAB_0c8b7dd8:
                    iVar7 = FUN_0c130b48(uVar21,pbVar25);
                    if (iVar7 == 0) goto LAB_0c8b91f8;
                  }
                }
LAB_0c8b7de2:
                puVar14 = (uint *)*puVar14;
                if (puVar14 == (uint *)0x0) {
LAB_0c8b7de8:
                  puVar12 = (uint *)unaff_r7[4];
                  puVar16 = (uint *)unaff_r7[5];
                  param_3 = (uint *)unaff_r7[2];
                  pbVar25 = (byte *)unaff_r7[3];
                  fVar31 = (float)unaff_r11[4];
                  fVar33 = (float)(unaff_r11[3] + 1);
                  fVar32 = (float)puVar23 * fVar31;
                  uVar21 = unaff_r7[7];
                  iVar7 = unaff_r7[1];
                  if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32)))
                  goto LAB_0c8b7f6e;
                  goto LAB_0c8b7e20;
                }
              } while( true );
            }
            fVar31 = (float)unaff_r11[4];
            fVar33 = (float)(unaff_r11[3] + 1);
            if (-1 < (int)((uint)((float)puVar23 * fVar31 < fVar33) << 0x1f)) goto LAB_0c8b7f6e;
LAB_0c8b7e20:
            puVar19 = (uint *)((int)puVar23 * 2);
            if ((uint *)0x2 < puVar23) {
              fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
              puVar34 = (uint *)((uint)(0.0 < fVar31) * (int)fVar31);
              if ((unaff_r7[6] & (uint)puVar23) != 0) {
                puVar19 = (uint *)((int)puVar19 + 1);
              }
              if (puVar19 < puVar34) {
                puVar19 = puVar34;
              }
              if (puVar19 != (uint *)0x1) goto LAB_0c8b7e50;
              puVar19 = (uint *)0x2;
              goto LAB_0c8b951c;
            }
LAB_0c8b991a:
            puVar34 = (uint *)((int)puVar19 + 1);
LAB_0c8b94be:
            fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
            puVar19 = (uint *)((uint)(0.0 < fVar31) * (int)fVar31);
            if (puVar19 < puVar34) {
              puVar19 = puVar34;
            }
            if (puVar19 == (uint *)0x1) {
              if ((uint *)0x1 < puVar23) {
                puVar19 = (uint *)0x2;
                goto LAB_0c8b9516;
              }
              unaff_r7[6] = puVar12;
              unaff_r7[7] = param_3;
              puVar6 = (undefined4 *)FUN_0c689664(8);
              puVar12 = (uint *)unaff_r7[6];
              param_3 = (uint *)unaff_r7[7];
              iVar7 = *unaff_r11;
              *unaff_r11 = (int)puVar6;
              if (iVar7 != 0) {
                puVar19 = (uint *)0x2;
LAB_0c8b7e80:
                iVar17 = unaff_r11[1];
                unaff_r7[6] = puVar12;
                unaff_r7[7] = param_3;
                FUN_0c688864(iVar7,iVar17 << 2);
                puVar12 = (uint *)unaff_r7[6];
                param_3 = (uint *)unaff_r7[7];
                puVar6 = (undefined4 *)*unaff_r11;
                goto LAB_0c8b7e96;
              }
              puVar19 = (uint *)0x2;
              *puVar6 = 0;
              unaff_r11[1] = 2;
LAB_0c8b7ea4:
              iVar7 = 4;
              do {
                *(undefined4 *)(*unaff_r11 + iVar7) = 0;
                iVar7 = iVar7 + 4;
              } while ((int)puVar19 * 4 - iVar7 != 0);
              piVar15 = (int *)unaff_r11[2];
              if (piVar15 != (int *)0x0) {
                pbVar25 = (byte *)((int)puVar19 + -1);
                puVar14 = (uint *)piVar15[1];
                if (((uint)pbVar25 & (uint)puVar19) != 0) {
                  if (puVar19 <= puVar14) {
                    puVar14 = (uint *)((int)puVar14 - (int)puVar19 * ((uint)puVar14 / (uint)puVar19)
                                      );
                  }
                  *(undefined4 *)(*unaff_r11 + (int)puVar14 * 4) = 0x2013d2e8;
                  piVar26 = (int *)*piVar15;
joined_r0x0c8b7ee6:
                  if (piVar26 != (int *)0x0) {
                    do {
                      puVar23 = (uint *)piVar26[1];
                      if (puVar19 <= puVar23) {
                        puVar23 = (uint *)((int)puVar23 -
                                          (int)puVar19 * ((uint)puVar23 / (uint)puVar19));
                      }
                      if (puVar23 != puVar14) {
                        if (*(int *)(*unaff_r11 + (int)puVar23 * 4) != 0) goto code_r0x0c8b7f1e;
                        *(int **)(*unaff_r11 + (int)puVar23 * 4) = piVar15;
                      }
                      piVar20 = (int *)*piVar26;
                      piVar15 = piVar26;
                      piVar26 = piVar20;
                      puVar14 = puVar23;
                      if (piVar20 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8b7f5c;
                }
LAB_0c8b9cce:
                *(undefined4 *)(*unaff_r11 + ((uint)puVar14 & (uint)pbVar25) * 4) = 0x2013d2e8;
                uVar21 = (uint)puVar14 & (uint)pbVar25;
                piVar26 = (int *)*piVar15;
                while (piVar20 = piVar26, piVar20 != (int *)0x0) {
                  uVar22 = piVar20[1] & (uint)pbVar25;
                  if (uVar22 != uVar21) {
                    if (*(int *)(*unaff_r11 + uVar22 * 4) == 0) {
                      *(int **)(*unaff_r11 + uVar22 * 4) = piVar15;
                    }
                    else {
                      *piVar15 = *piVar20;
                      *piVar20 = **(undefined4 **)(*unaff_r11 + uVar22 * 4);
                      **(int **)(*unaff_r11 + uVar22 * 4) = (int)piVar20;
                      piVar20 = piVar15;
                      uVar22 = uVar21;
                    }
                  }
                  uVar21 = uVar22;
                  piVar15 = piVar20;
                  piVar26 = (int *)*piVar20;
                }
              }
              goto LAB_0c8b7f5c;
            }
LAB_0c8b7e50:
            if (((uint)((int)puVar19 + -1) & (uint)puVar19) != 0) {
              unaff_r7[6] = puVar12;
              unaff_r7[7] = param_3;
              puVar19 = (uint *)FUN_0c14b6ec(puVar19);
              puVar12 = (uint *)unaff_r7[6];
              param_3 = (uint *)unaff_r7[7];
              puVar23 = (uint *)unaff_r11[1];
            }
            if (puVar23 < puVar19) {
              cVar30 = (uint *)0x3fffffff < puVar19;
              unaff_r7[6] = puVar12;
              unaff_r7[7] = param_3;
              if ((bool)cVar30) goto LAB_0c8ba4d6;
              puVar6 = (undefined4 *)FUN_0c689664((int)puVar19 << 2);
              puVar12 = (uint *)unaff_r7[6];
              param_3 = (uint *)unaff_r7[7];
              iVar7 = *unaff_r11;
              *unaff_r11 = (int)puVar6;
              if (iVar7 != 0) goto LAB_0c8b7e80;
LAB_0c8b7e96:
              pbVar25 = (byte *)0x0;
              unaff_r11[1] = (int)puVar19;
              *puVar6 = 0;
              if (puVar19 != (uint *)0x1) goto LAB_0c8b7ea4;
              piVar15 = (int *)unaff_r11[2];
              if (piVar15 == (int *)0x0) goto LAB_0c8b7f5c;
              puVar14 = (uint *)piVar15[1];
              goto LAB_0c8b9cce;
            }
LAB_0c8b9516:
            if (puVar23 <= puVar19) goto LAB_0c8b7f60;
LAB_0c8b951c:
            fVar31 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
            puVar34 = (uint *)((uint)(0.0 < fVar31) * (int)fVar31);
            puVar14 = puVar19;
            if ((puVar23 < (uint *)0x3) || (((uint)((int)puVar23 + -1) & (uint)puVar23) != 0)) {
              unaff_r7[6] = puVar12;
              unaff_r7[7] = param_3;
              puVar34 = (uint *)FUN_0c14b6ec(puVar34);
              puVar12 = (uint *)unaff_r7[6];
              param_3 = (uint *)unaff_r7[7];
              if (puVar19 < puVar34) {
LAB_0c8b9a2e:
                puVar14 = puVar34;
                if (puVar23 <= puVar34) goto LAB_0c8b7f5c;
LAB_0c8b9a34:
                cVar30 = (uint *)0x3fffffff < puVar14;
                if (!(bool)cVar30) goto LAB_0c8b9a3c;
                goto LAB_0c8ba4d6;
              }
LAB_0c8b9552:
              if (puVar19 != (uint *)0x0) goto LAB_0c8b9a34;
              iVar7 = *unaff_r11;
              *unaff_r11 = 0;
              if (iVar7 == 0) {
                unaff_r11[1] = 0;
                iVar7 = 0;
              }
              else {
                iVar17 = unaff_r11[1];
                unaff_r7[6] = puVar12;
                unaff_r7[7] = param_3;
                FUN_0c688864(iVar7,iVar17 << 2);
                puVar12 = (uint *)unaff_r7[6];
                param_3 = (uint *)unaff_r7[7];
                iVar7 = *unaff_r11;
                unaff_r11[1] = 0;
              }
              puVar23 = (uint *)0x0;
              pbVar25 = (byte *)0xffffffff;
              puVar19 = (uint *)param_3[1];
LAB_0c8b9588:
              puVar19 = (uint *)((uint)puVar19 & (uint)pbVar25);
              puVar14 = *(uint **)(iVar7 + (int)puVar19 * 4);
              uVar21 = 0;
              if (puVar14 == (uint *)0x0) goto LAB_0c8b959a;
LAB_0c8b7f8c:
              *param_3 = *puVar14;
              *puVar14 = (uint)param_3;
              goto LAB_0c8b7f92;
            }
            if ((uint *)0x1 < puVar34) {
              puVar34 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar34 + -1)) & 0xff));
              if (puVar19 < puVar34) goto LAB_0c8b9a2e;
              goto LAB_0c8b9a34;
            }
            if (puVar34 <= puVar19) goto LAB_0c8b9552;
            puVar14 = (uint *)0x1;
LAB_0c8b9a3c:
            unaff_r7[6] = puVar12;
            unaff_r7[7] = param_3;
            puVar6 = (undefined4 *)FUN_0c689664((int)puVar14 * 4);
            puVar12 = (uint *)unaff_r7[6];
            param_3 = (uint *)unaff_r7[7];
            iVar7 = *unaff_r11;
            *unaff_r11 = (int)puVar6;
            if (iVar7 == 0) {
              unaff_r11[1] = (int)puVar14;
            }
            else {
              iVar17 = unaff_r11[1];
              unaff_r7[6] = puVar12;
              unaff_r7[7] = param_3;
              FUN_0c688864(iVar7,iVar17 << 2);
              puVar12 = (uint *)unaff_r7[6];
              param_3 = (uint *)unaff_r7[7];
              puVar6 = (undefined4 *)*unaff_r11;
              unaff_r11[1] = (int)puVar14;
            }
            pbVar25 = (byte *)0x0;
            *puVar6 = 0;
            if (puVar14 == (uint *)0x1) {
              piVar26 = (int *)unaff_r11[2];
              if (piVar26 == (int *)0x0) goto LAB_0c8b7f5c;
              puVar23 = (uint *)piVar26[1];
              goto LAB_0c8ba440;
            }
            iVar7 = 4;
            do {
              *(undefined4 *)(*unaff_r11 + iVar7) = 0;
              iVar7 = iVar7 + 4;
            } while ((int)puVar14 * 4 - iVar7 != 0);
            piVar26 = (int *)unaff_r11[2];
            if (piVar26 == (int *)0x0) goto LAB_0c8b7f5c;
            pbVar25 = (byte *)((int)puVar14 + -1);
            puVar23 = (uint *)piVar26[1];
            if (((uint)pbVar25 & (uint)puVar14) == 0) goto LAB_0c8ba440;
            if (puVar23 < puVar14) goto LAB_0c8b9aa8;
            goto LAB_0c8ba4b2;
          }
          bVar1 = (byte)param_3[2];
          puVar23 = (uint *)*unaff_r7;
          puVar16 = (uint *)*param_3;
          while( true ) {
            puVar19 = puVar16;
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              FUN_0c688864(param_3[4],param_3[2] & 0xfffffffe);
              FUN_0c688864(param_3,0x1c);
            }
            else {
              FUN_0c688864(param_3,0x1c);
            }
            puVar16 = param_3;
            if (puVar19 == (uint *)0x0) break;
            bVar1 = (byte)puVar19[2];
            puVar16 = (uint *)*puVar19;
            param_3 = puVar19;
          }
          goto LAB_0c8b8434;
        }
        uRam00000023._3_1_ = (undefined1)((uint6)uVar35 >> 0x20);
        uRam00000027 = (undefined1)((uint6)uVar35 >> 0x28);
code_r0x0c8ba4e6:
        uStack_14 = uRam00000023;
        uRam00000023 = 0x3f800000;
        iRam00000013 = 0;
        iRam0000001f = 0;
        uRam00000017 = 0;
        piStack_1c = piRam0000001b;
        piRam0000001b = (int *)0x0;
        if (iStack_18 != 0) {
          uVar22 = piVar15[1];
          if ((uVar21 & uVar21 - 1) == 0) {
            uVar22 = uVar22 & uVar21 - 1;
          }
          else if (uVar21 <= uVar22) {
            uVar22 = uVar22 - uVar21 * (uVar22 / uVar21);
          }
          *(int ***)(iVar7 + uVar22 * 4) = &piStack_1c;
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
        puStack_10 = puVar19;
        puStack_c = puVar14;
        if (piVar15 != (int *)0x0) {
          piVar26 = (int *)*piVar15;
          if ((int)((uint)*(byte *)(piVar15 + 5) << 0x1f) < 0) goto LAB_0c8ba574;
          do {
            FUN_0c688864(piVar15,0x24);
            piVar15 = piVar26;
            while( true ) {
              if (piVar15 == (int *)0x0) goto LAB_0c8ba58c;
              piVar26 = (int *)*piVar15;
              if (-1 < (int)((uint)*(byte *)(piVar15 + 5) << 0x1f)) break;
LAB_0c8ba574:
              FUN_0c688864(piVar15[7],piVar15[5] & 0xfffffffe);
              FUN_0c688864(piVar15,0x24);
              piVar15 = piVar26;
            }
          } while( true );
        }
LAB_0c8ba58c:
        if (iVar7 != 0) {
          FUN_0c688864(iVar7,uVar21 << 2);
        }
        return;
      }
      goto LAB_0c8b8148;
    }
  }
  unaff_r7[7] = unaff_r7 + 0x1b;
LAB_0c8b8148:
  puVar16 = (undefined4 *)unaff_r7[7] + 7;
  puVar14 = *(uint **)unaff_r7[7];
  param_3 = puVar12;
  puVar19 = puRam2013d2f8;
  do {
    puVar24 = puVar19;
    puRam2013d2f8 = puVar19;
    if (puVar19 != (uint *)0x0) {
      pbVar25 = (byte *)((int)puVar19 + -1);
      param_3 = (uint *)((uint)puVar19 & (uint)pbVar25);
      if (param_3 == (uint *)0x0) {
        puVar12 = (uint *)((uint)puVar14 & (uint)pbVar25);
      }
      else {
        puVar12 = puVar14;
        if (puVar19 <= puVar14) {
          puVar12 = (uint *)((int)puVar14 - (int)puVar19 * ((uint)puVar14 / (uint)puVar19));
        }
      }
      puVar24 = (uint *)((int)puVar12 << 2);
      if (((int *)puRam2013d2f4[(int)puVar12] != (int *)0x0) &&
         (piVar15 = *(int **)puRam2013d2f4[(int)puVar12], piVar15 != (int *)0x0)) {
        if (param_3 == (uint *)0x0) {
          do {
            if (puVar14 == (uint *)piVar15[1]) {
              param_3 = (uint *)piVar15[2];
              if (puVar14 == param_3) goto joined_r0x0c8b8282;
            }
            else {
              param_3 = (uint *)((uint)piVar15[1] & (uint)pbVar25);
              if (puVar12 != param_3) break;
            }
            piVar15 = (int *)*piVar15;
          } while (piVar15 != (int *)0x0);
        }
        else {
          do {
            param_3 = (uint *)piVar15[1];
            if (puVar14 == param_3) {
              param_3 = (uint *)piVar15[2];
              if (puVar14 == param_3) goto joined_r0x0c8b8282;
            }
            else {
              if (puVar19 <= param_3) {
                param_3 = (uint *)((int)param_3 - (int)puVar19 * ((uint)param_3 / (uint)puVar19));
              }
              if (puVar12 != param_3) break;
            }
            piVar15 = (int *)*piVar15;
          } while (piVar15 != (int *)0x0);
        }
      }
    }
    puVar23 = (uint *)FUN_0c689664(0x24);
    puVar12 = puVar23 + 2;
    if (puVar12 != (uint *)0x0) {
      uVar21 = puVar16[-5];
      puVar23[2] = puVar16[-7];
      puVar23[4] = uVar21;
      uVar21 = puVar16[-4];
      puVar23[3] = puVar16[-6];
      if ((int)((uint)(byte)uVar21 << 0x1f) < 0) {
        param_3 = (uint *)puVar16[-3];
        unaff_r7[7] = puVar16[-2];
        if (param_3 < (uint *)0xb) {
          *(byte *)(puVar23 + 5) = (byte)((int)param_3 << 1);
          pbVar25 = (byte *)((int)puVar23 + 0x15);
        }
        else {
          cVar30 = (uint *)0xffffffee < param_3;
          unaff_r7[4] = puVar12;
          if ((uint *)0xffffffef < param_3) goto LAB_0c8ba4d6;
          unaff_r7[5] = param_3;
          unaff_r7[6] = (uint)(param_3 + 4) & 0xfffffff0;
          pbVar25 = (byte *)FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
          uVar21 = unaff_r7[6];
          puVar12 = (uint *)unaff_r7[4];
          param_3 = (uint *)unaff_r7[5];
          puVar12[4] = (uint)param_3;
          puVar12[5] = (uint)pbVar25;
          puVar12[3] = uVar21 | 1;
        }
        unaff_r7[6] = puVar12;
        func_0x0c4c7d80(pbVar25,unaff_r7[7],(byte *)((int)param_3 + 1));
        puVar12 = (uint *)unaff_r7[6];
      }
      else {
        uVar21 = puVar16[-3];
        uVar22 = puVar16[-2];
        puVar23[5] = puVar16[-4];
        puVar23[6] = uVar21;
        puVar23[7] = uVar22;
      }
      param_3 = (uint *)(uint)(byte)puVar16[-1];
      *(byte *)(puVar12 + 6) = (byte)puVar16[-1];
    }
    fVar31 = fRam2013d304;
    fVar33 = (float)(uRam2013d300 + 1);
    fVar32 = (float)puVar19 * fRam2013d304;
    puVar23[1] = (uint)puVar14;
    *puVar23 = 0;
    if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) {
      puVar12 = puRam2013d2f4;
      if (puVar19 == (uint *)0x0) {
        puVar12 = (uint *)0x1;
        goto LAB_0c8b881e;
      }
LAB_0c8b8238:
      puVar6 = *(undefined4 **)((int)puVar12 + (int)puVar24);
      if (puVar6 != (undefined4 *)0x0) goto LAB_0c8b8242;
LAB_0c8b893e:
      puVar14 = puVar23;
      *puVar23 = (uint)puRam2013d2fc;
      puRam2013d2fc = puVar14;
      pbVar25 = (byte *)((int)puVar12 + (int)puVar24);
      pbVar25[0] = 0xfc;
      puVar14 = puRam2013d2f4;
      pbVar25[1] = 0xd2;
      pbVar25[2] = 0x13;
      pbVar25[3] = 0x20;
      if (*puVar23 != 0) {
        puVar12 = *(uint **)(*puVar23 + 4);
        if (((uint)puVar19 & (uint)((int)puVar19 + -1)) == 0) {
          puVar12 = (uint *)((uint)puVar12 & (uint)((int)puVar19 + -1));
        }
        else if (puVar19 <= puVar12) {
          puVar12 = (uint *)((int)puVar12 - (int)puVar19 * ((uint)puVar12 / (uint)puVar19));
        }
        puRam2013d2f4[(int)puVar12] = (uint)puVar23;
        param_3 = puVar14;
      }
    }
    else {
      puVar12 = (uint *)((int)puVar19 * 2);
      if (puVar19 < (uint *)0x3) {
        puVar12 = (uint *)((int)puVar12 + 1);
      }
      else if (((uint)((int)puVar19 + -1) & (uint)puVar19) != 0) {
        puVar12 = (uint *)((int)puVar12 + 1);
      }
LAB_0c8b881e:
      fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
      puVar34 = (uint *)((uint)(0.0 < fVar31) * (int)fVar31);
      if (puVar34 < puVar12) {
        puVar34 = puVar12;
      }
      if (puVar34 == (uint *)0x1) {
        if ((uint *)0x1 < puRam2013d2f8) {
          puVar34 = (uint *)0x2;
          goto LAB_0c8b8ae6;
        }
        puVar19 = (uint *)FUN_0c689664(8);
        if (puRam2013d2f4 != (uint *)0x0) {
          puVar34 = (uint *)0x2;
          puVar12 = puRam2013d2f4;
          puRam2013d2f4 = puVar19;
          goto LAB_0c8b886c;
        }
        puRam2013d2f4 = puVar19;
        *puVar19 = 0;
        puVar34 = (uint *)0x2;
        puRam2013d2f8 = (uint *)0x2;
LAB_0c8b888a:
        iVar7 = 4;
        do {
          param_3 = puRam2013d2f4;
          pbVar25 = (byte *)((int)puRam2013d2f4 + iVar7);
          pbVar25[0] = 0;
          puVar19 = puRam2013d2fc;
          pbVar25[1] = 0;
          pbVar25[2] = 0;
          pbVar25[3] = 0;
          iVar7 = iVar7 + 4;
        } while (iVar7 != (int)puVar34 * 4);
        if (puRam2013d2fc != (uint *)0x0) {
          param_3 = (uint *)((int)puVar34 + -1);
          puVar12 = (uint *)puRam2013d2fc[1];
          if (((uint)param_3 & (uint)puVar34) != 0) {
            if (puVar34 <= puVar12) {
              puVar12 = (uint *)((int)puVar12 - (int)puVar34 * ((uint)puVar12 / (uint)puVar34));
            }
            param_3 = (uint *)0x2013d2fc;
            puRam2013d2f4[(int)puVar12] = 0x2013d2fc;
            puVar24 = (uint *)*puVar19;
joined_r0x0c8b88c8:
            if (puVar24 != (uint *)0x0) {
              do {
                puVar5 = puRam2013d2f4;
                puVar28 = (uint *)puVar24[1];
                if (puVar34 <= puVar28) {
                  param_3 = (uint *)((uint)puVar28 / (uint)puVar34);
                  puVar28 = (uint *)((int)puVar28 - (int)puVar34 * (int)param_3);
                }
                if (puVar28 != puVar12) {
                  if (puRam2013d2f4[(int)puVar28] != 0) goto code_r0x0c8b88da;
                  puRam2013d2f4[(int)puVar28] = (uint)puVar19;
                  param_3 = puVar5;
                }
                puVar5 = (uint *)*puVar24;
                puVar12 = puVar28;
                puVar19 = puVar24;
                puVar24 = puVar5;
                if (puVar5 == (uint *)0x0) break;
              } while( true );
            }
            goto LAB_0c8b891a;
          }
LAB_0c8b8f1e:
          puVar19 = puRam2013d2fc;
          puRam2013d2f4[(uint)puVar12 & (uint)param_3] = 0x2013d2fc;
          uVar21 = (uint)puVar12 & (uint)param_3;
          puVar12 = (uint *)*puVar19;
          while (puVar24 = puVar12, puVar24 != (uint *)0x0) {
            uVar22 = puVar24[1] & (uint)param_3;
            if (uVar22 != uVar21) {
              if (puRam2013d2f4[uVar22] == 0) {
                puRam2013d2f4[uVar22] = (uint)puVar19;
              }
              else {
                *puVar19 = *puVar24;
                *puVar24 = *(uint *)puRam2013d2f4[uVar22];
                *(uint **)puRam2013d2f4[uVar22] = puVar24;
                uVar22 = uVar21;
                puVar24 = puVar19;
              }
            }
            uVar21 = uVar22;
            puVar19 = puVar24;
            puVar12 = (uint *)*puVar24;
          }
        }
      }
      else {
        puVar12 = (uint *)((int)puVar34 + -1);
        if (((uint)puVar12 & (uint)puVar34) != 0) {
          puVar34 = (uint *)FUN_0c14b6ec(puVar34);
        }
        if (puRam2013d2f8 < puVar34) {
          cVar30 = (uint *)0x3fffffff < puVar34;
          puVar19 = puRam2013d2f8;
          puVar24 = puVar34;
          if ((bool)cVar30) goto LAB_0c8ba4d6;
          puVar19 = (uint *)FUN_0c689664((int)puVar34 << 2);
          bVar29 = puRam2013d2f4 != (uint *)0x0;
          puVar12 = puRam2013d2f4;
          puRam2013d2f4 = puVar19;
          if (bVar29) {
LAB_0c8b886c:
            FUN_0c688864(puVar12,(int)puRam2013d2f8 << 2);
          }
          param_3 = (uint *)0x0;
          puRam2013d2f8 = puVar34;
          *puRam2013d2f4 = 0;
          if (puVar34 != (uint *)0x1) goto LAB_0c8b888a;
          if (puRam2013d2fc != (uint *)0x0) {
            param_3 = (uint *)0x0;
            puVar12 = (uint *)puRam2013d2fc[1];
            goto LAB_0c8b8f1e;
          }
        }
        else {
LAB_0c8b8ae6:
          puVar19 = puRam2013d2f8;
          if (puVar34 < puRam2013d2f8) {
            fVar31 = (float)FPRoundInt((float)uRam2013d300 / fRam2013d304,0x20,1,0);
            puVar24 = (uint *)((uint)(0.0 < fVar31) * (int)fVar31);
            puVar12 = puVar34;
            if ((puRam2013d2f8 < (uint *)0x3) ||
               (((uint)((int)puRam2013d2f8 + -1) & (uint)puRam2013d2f8) != 0)) {
              puVar24 = (uint *)FUN_0c14b6ec();
              if (puVar34 < puVar24) {
LAB_0c8b8c14:
                puVar12 = puVar24;
                if (puVar19 <= puVar24) goto LAB_0c8b891a;
              }
              else {
LAB_0c8b9116:
                puVar24 = puRam2013d2f4;
                if (puVar34 == (uint *)0x0) {
                  if (puRam2013d2f4 == (uint *)0x0) {
                    puVar12 = (uint *)0x0;
                    puRam2013d2f4 = puVar34;
                  }
                  else {
                    puRam2013d2f4 = puVar34;
                    FUN_0c688864(puVar24,(int)puRam2013d2f8 << 2);
                    puVar12 = puRam2013d2f4;
                  }
                  puVar19 = (uint *)0x0;
                  puVar24 = (uint *)((int)puVar14 << 2);
                  puRam2013d2f8 = puVar34;
                  goto LAB_0c8b8238;
                }
              }
LAB_0c8b8b2c:
              cVar30 = (uint *)0x3fffffff < puVar12;
              puVar24 = puVar34;
              if ((bool)cVar30) goto LAB_0c8ba4d6;
            }
            else {
              if ((uint *)0x1 < puVar24) {
                param_3 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar24 + -1)));
                puVar24 = (uint *)(1 << ((uint)param_3 & 0xff));
                if (puVar34 < puVar24) goto LAB_0c8b8c14;
                goto LAB_0c8b8b2c;
              }
              if (puVar24 <= puVar34) goto LAB_0c8b9116;
              puVar12 = (uint *)0x1;
            }
            unaff_r7[7] = puVar12;
            puVar34 = (uint *)FUN_0c689664((int)puVar12 * 4);
            puVar24 = puRam2013d2f8;
            puVar19 = puRam2013d2f4;
            puVar5 = (uint *)unaff_r7[7];
            bVar29 = puRam2013d2f4 != (uint *)0x0;
            puRam2013d2f4 = puVar34;
            if (bVar29) {
              unaff_r7[7] = puVar5;
              FUN_0c688864(puVar19,(int)puVar24 << 2);
              puVar5 = (uint *)unaff_r7[7];
            }
            param_3 = (uint *)0x0;
            puRam2013d2f8 = puVar5;
            *puRam2013d2f4 = 0;
            if (puVar5 == (uint *)0x1) {
              if (puRam2013d2fc != (uint *)0x0) {
                puVar19 = (uint *)puRam2013d2fc[1];
                goto LAB_0c8ba272;
              }
            }
            else {
              iVar7 = 4;
              do {
                pbVar25 = (byte *)((int)puRam2013d2f4 + iVar7);
                pbVar25[0] = 0;
                puVar24 = puRam2013d2fc;
                puVar34 = puRam2013d2f4;
                pbVar25[1] = 0;
                pbVar25[2] = 0;
                pbVar25[3] = 0;
                iVar7 = iVar7 + 4;
              } while ((int)puVar12 * 4 - iVar7 != 0);
              if (puRam2013d2fc != (uint *)0x0) {
                param_3 = (uint *)((int)puVar5 + -1);
                puVar19 = (uint *)puRam2013d2fc[1];
                if (((uint)param_3 & (uint)puVar5) != 0) {
                  if (puVar5 <= puVar19) {
                    puVar19 = (uint *)((int)puVar19 - (int)puVar5 * ((uint)puVar19 / (uint)puVar5));
                  }
                  puRam2013d2f4[(int)puVar19] = 0x2013d2fc;
                  puVar12 = (uint *)*puVar24;
                  param_3 = puVar34;
joined_r0x0c8b8bb0:
                  if (puVar12 != (uint *)0x0) {
                    do {
                      param_3 = (uint *)puVar12[1];
                      if (puVar5 <= param_3) {
                        param_3 = (uint *)((int)param_3 -
                                          (int)puVar5 * ((uint)param_3 / (uint)puVar5));
                      }
                      if (param_3 != puVar19) {
                        if (puRam2013d2f4[(int)param_3] != 0) goto code_r0x0c8b8bc8;
                        puRam2013d2f4[(int)param_3] = (uint)puVar24;
                      }
                      puVar34 = (uint *)*puVar12;
                      puVar24 = puVar12;
                      puVar12 = puVar34;
                      puVar19 = param_3;
                      if (puVar34 == (uint *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8b891a;
                }
LAB_0c8ba272:
                puVar12 = puRam2013d2fc;
                puRam2013d2f4[(uint)puVar19 & (uint)param_3] = 0x2013d2fc;
                uVar21 = (uint)puVar19 & (uint)param_3;
                puVar19 = (uint *)*puVar12;
                while (puVar24 = puVar19, puVar24 != (uint *)0x0) {
                  uVar22 = puVar24[1] & (uint)param_3;
                  if (uVar22 != uVar21) {
                    if (puRam2013d2f4[uVar22] == 0) {
                      puRam2013d2f4[uVar22] = (uint)puVar12;
                    }
                    else {
                      *puVar12 = *puVar24;
                      *puVar24 = *(uint *)puRam2013d2f4[uVar22];
                      *(uint **)puRam2013d2f4[uVar22] = puVar24;
                      puVar24 = puVar12;
                      uVar22 = uVar21;
                    }
                  }
                  uVar21 = uVar22;
                  puVar12 = puVar24;
                  puVar19 = (uint *)*puVar24;
                }
              }
            }
          }
        }
      }
LAB_0c8b891a:
      puVar19 = puRam2013d2f8;
      puVar12 = puRam2013d2f4;
      if (((uint)((int)puRam2013d2f8 + -1) & (uint)puRam2013d2f8) == 0) {
        puVar14 = (uint *)((uint)puVar14 & (uint)((int)puRam2013d2f8 + -1));
LAB_0c8b8990:
        puVar24 = (uint *)((int)puVar14 << 2);
        goto LAB_0c8b8238;
      }
      if (puVar14 < puRam2013d2f8) goto LAB_0c8b8990;
      iVar7 = (int)puVar14 - (int)puRam2013d2f8 * ((uint)puVar14 / (uint)puRam2013d2f8);
      puVar24 = (uint *)(iVar7 * 4);
      puVar6 = (undefined4 *)puRam2013d2f4[iVar7];
      if (puVar6 == (undefined4 *)0x0) goto LAB_0c8b893e;
LAB_0c8b8242:
      param_3 = (uint *)*puVar6;
      *puVar23 = (uint)param_3;
      *puVar6 = puVar23;
    }
    uRam2013d300 = uRam2013d300 + 1;
joined_r0x0c8b8282:
    if (puVar16 == unaff_r7 + 0x29) goto LAB_0c8b7c06;
    puVar16 = puVar16 + 7;
    puVar14 = (uint *)puVar16[-7];
    puVar19 = puRam2013d2f8;
  } while( true );
joined_r0x0c8b813e:
  bVar29 = puVar16 == unaff_r7 + 0x5a;
  puVar16 = puVar16 + 7;
  if (bVar29) goto LAB_0c8b7a4a;
  goto LAB_0c8b806c;
code_r0x0c8b877a:
  *piVar15 = *piVar26;
  *piVar26 = **(int **)(*unaff_r11 + (int)puVar12 * 4);
  param_3 = (uint *)*unaff_r11;
  *(int **)param_3[(int)puVar12] = piVar26;
  piVar26 = (int *)*piVar15;
  goto joined_r0x0c8b8768;
code_r0x0c8b9416:
  *puVar16 = *puVar12;
  *puVar12 = *(uint *)puRam2013d2f4[(int)puVar34];
  *(uint **)puRam2013d2f4[(int)puVar34] = puVar12;
  puVar12 = (uint *)*puVar16;
  goto joined_r0x0c8b9404;
code_r0x0c8b8bc8:
  *puVar24 = *puVar12;
  *puVar12 = *(uint *)puRam2013d2f4[(int)param_3];
  param_3 = (uint *)puRam2013d2f4[(int)param_3];
  *param_3 = (uint)puVar12;
  puVar12 = (uint *)*puVar24;
  goto joined_r0x0c8b8bb0;
code_r0x0c8b88da:
  *puVar19 = *puVar24;
  *puVar24 = *(uint *)puRam2013d2f4[(int)puVar28];
  param_3 = puRam2013d2f4;
  *(uint **)puRam2013d2f4[(int)puVar28] = puVar24;
  puVar24 = (uint *)*puVar19;
  goto joined_r0x0c8b88c8;
code_r0x0c8b85fe:
  *piVar26 = *piVar9;
  *piVar9 = **(int **)(*unaff_r11 + (int)puVar24 * 4);
  **(undefined4 **)(*unaff_r11 + (int)puVar24 * 4) = piVar9;
  piVar20 = (int *)*piVar26;
  goto joined_r0x0c8b85ec;
LAB_0c8b91f8:
  param_3 = (uint *)unaff_r7[5];
  puVar12 = (uint *)(unaff_r7[4] + 0x14);
  goto joined_r0x0c8b7fa2;
code_r0x0c8b7f1e:
  *piVar15 = *piVar26;
  *piVar26 = **(int **)(*unaff_r11 + (int)puVar23 * 4);
  **(undefined4 **)(*unaff_r11 + (int)puVar23 * 4) = piVar26;
  piVar26 = (int *)*piVar15;
  goto joined_r0x0c8b7ee6;
LAB_0c8ba440:
  *(undefined4 *)(*unaff_r11 + ((uint)puVar23 & (uint)pbVar25) * 4) = 0x2013d2e8;
  uVar21 = (uint)puVar23 & (uint)pbVar25;
  piVar15 = (int *)*piVar26;
  while (piVar20 = piVar15, piVar20 != (int *)0x0) {
    uVar22 = piVar20[1] & (uint)pbVar25;
    if (uVar22 != uVar21) {
      if (*(int *)(*unaff_r11 + uVar22 * 4) == 0) {
        *(int **)(*unaff_r11 + uVar22 * 4) = piVar26;
      }
      else {
        *piVar26 = *piVar20;
        *piVar20 = **(undefined4 **)(*unaff_r11 + uVar22 * 4);
        **(int **)(*unaff_r11 + uVar22 * 4) = (int)piVar20;
        piVar20 = piVar26;
        uVar22 = uVar21;
      }
    }
    uVar21 = uVar22;
    piVar26 = piVar20;
    piVar15 = (int *)*piVar20;
  }
  goto LAB_0c8b7f5c;
}


