// FUN_0c8b9b4c @ 0xc8b9b4c  (thumb)

/* WARNING: Instruction at (ram,0x0c8ba508) overlaps instruction at (ram,0x0c8ba506)
    */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c8b9b4c(int param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined1 uVar4;
  uint *puVar5;
  undefined4 uVar6;
  uint *puVar7;
  uint *puVar8;
  int *piVar9;
  uint uVar10;
  char *pcVar11;
  int *piVar12;
  byte *pbVar13;
  uint *puVar14;
  uint *puVar15;
  byte *pbVar16;
  int iVar17;
  uint *puVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  int iVar21;
  int unaff_r4;
  int *piVar22;
  uint *unaff_r5;
  uint uVar23;
  uint uVar24;
  uint *puVar25;
  undefined4 *unaff_r7;
  uint *unaff_r8;
  uint *unaff_r9;
  uint *unaff_r10;
  int *unaff_r11;
  int *piVar26;
  byte *pbVar27;
  uint *puVar28;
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
  
code_r0x0c8b9b4c:
  FUN_0c688864(param_1,param_2);
  puVar20 = (undefined4 *)*unaff_r11;
  unaff_r11[1] = (int)unaff_r10;
LAB_0c8b9b58:
  pbVar16 = (byte *)0x0;
  *puVar20 = 0;
  if (unaff_r10 == (uint *)0x1) {
    piVar12 = (int *)unaff_r11[2];
    if (piVar12 != (int *)0x0) {
      puVar8 = (uint *)piVar12[1];
LAB_0c8ba3da:
      *(undefined4 *)(*unaff_r11 + ((uint)puVar8 & (uint)pbVar16) * 4) = 0x2013d310;
      uVar23 = (uint)puVar8 & (uint)pbVar16;
      piVar26 = (int *)*piVar12;
      while (piVar22 = piVar26, piVar22 != (int *)0x0) {
        uVar24 = piVar22[1] & (uint)pbVar16;
        if (uVar24 != uVar23) {
          if (*(int *)(*unaff_r11 + uVar24 * 4) == 0) {
            *(int **)(*unaff_r11 + uVar24 * 4) = piVar12;
          }
          else {
            *piVar12 = *piVar22;
            *piVar22 = **(undefined4 **)(*unaff_r11 + uVar24 * 4);
            **(int **)(*unaff_r11 + uVar24 * 4) = (int)piVar22;
            uVar24 = uVar23;
            piVar22 = piVar12;
          }
        }
        uVar23 = uVar24;
        piVar12 = piVar22;
        piVar26 = (int *)*piVar22;
      }
    }
  }
  else {
    iVar21 = 4;
    do {
      *(undefined4 *)(*unaff_r11 + iVar21) = 0;
      iVar21 = iVar21 + 4;
    } while (unaff_r4 != iVar21);
    piVar12 = (int *)unaff_r11[2];
    if (piVar12 != (int *)0x0) {
      pbVar16 = (byte *)((int)unaff_r10 + -1);
      puVar8 = (uint *)piVar12[1];
      if (((uint)pbVar16 & (uint)unaff_r10) == 0) goto LAB_0c8ba3da;
      if (unaff_r10 <= puVar8) {
        puVar8 = (uint *)((int)puVar8 - (int)unaff_r10 * ((uint)puVar8 / (uint)unaff_r10));
      }
      *(undefined4 *)(*unaff_r11 + (int)puVar8 * 4) = 0x2013d310;
LAB_0c8b9b9a:
      piVar26 = piVar12;
      puVar14 = puVar8;
      piVar12 = (int *)*piVar26;
      if (piVar12 != (int *)0x0) {
        while( true ) {
          puVar8 = (uint *)piVar12[1];
          if (unaff_r10 <= puVar8) {
            puVar8 = (uint *)((int)puVar8 - (int)unaff_r10 * ((uint)puVar8 / (uint)unaff_r10));
          }
          if (puVar8 == puVar14) goto LAB_0c8b9b9a;
          if (*(int *)(*unaff_r11 + (int)puVar8 * 4) == 0) break;
          *piVar26 = *piVar12;
          *piVar12 = **(int **)(*unaff_r11 + (int)puVar8 * 4);
          **(undefined4 **)(*unaff_r11 + (int)puVar8 * 4) = piVar12;
          piVar12 = (int *)*piVar26;
          if (piVar12 == (int *)0x0) goto LAB_0c8b9312;
        }
        *(int **)(*unaff_r11 + (int)puVar8 * 4) = piVar26;
        goto LAB_0c8b9b9a;
      }
    }
  }
LAB_0c8b9312:
  puVar8 = (uint *)unaff_r11[1];
LAB_0c8b9316:
  pbVar16 = (byte *)((int)puVar8 + -1);
  puVar7 = (uint *)unaff_r9[1];
  unaff_r10 = (uint *)*unaff_r11;
  puVar14 = (uint *)((uint)puVar8 & (uint)pbVar16);
LAB_0c8b9326:
  if (puVar14 == (uint *)0x0) goto LAB_0c8b96b6;
  if (puVar8 <= puVar7) {
    puVar7 = (uint *)((int)puVar7 - (int)puVar8 * ((uint)puVar7 / (uint)puVar8));
  }
  puVar20 = (undefined4 *)unaff_r10[(int)puVar7];
  puVar15 = puVar14;
joined_r0x0c8b933e:
  if (puVar20 == (undefined4 *)0x0) {
    *unaff_r9 = unaff_r11[2];
    unaff_r11[2] = (int)unaff_r9;
    *(undefined4 *)(*unaff_r11 + (int)puVar7 * 4) = 0x2013d310;
    if (*unaff_r9 != 0) {
      puVar14 = *(uint **)(*unaff_r9 + 4);
      if (puVar15 == (uint *)0x0) {
        puVar14 = (uint *)((uint)puVar14 & (uint)pbVar16);
      }
      else if (puVar8 <= puVar14) {
        puVar14 = (uint *)((int)puVar14 - (int)puVar8 * ((uint)puVar14 / (uint)puVar8));
      }
      puVar15 = (uint *)*unaff_r11;
      puVar15[(int)puVar14] = (uint)unaff_r9;
    }
  }
  else {
    puVar15 = (uint *)*puVar20;
    *unaff_r9 = (uint)puVar15;
    *puVar20 = unaff_r9;
  }
  unaff_r11[3] = unaff_r11[3] + 1;
  puVar5 = unaff_r8;
  puVar14 = unaff_r10;
LAB_0c8b79f2:
  unaff_r9 = unaff_r5;
  if (unaff_r9 != (uint *)0x0) {
    unaff_r8 = puVar5 + 7;
    if (unaff_r7 + 0x61 != unaff_r8) {
      puVar25 = unaff_r9 + 2;
      unaff_r9[2] = *puVar5;
      unaff_r9[3] = puVar5[1];
      unaff_r9[4] = puVar5[2];
      unaff_r7[7] = unaff_r8;
      FUN_0c15daf8(unaff_r9 + 5,puVar5 + 3);
      puVar7 = (uint *)*puVar25;
      *(byte *)(unaff_r9 + 8) = (byte)puVar5[6];
      unaff_r5 = (uint *)*unaff_r9;
      unaff_r9[1] = (uint)puVar7;
      puVar8 = (uint *)unaff_r11[1];
      if (puVar8 != (uint *)0x0) {
        pbVar16 = (byte *)((int)puVar8 + -1);
        puVar14 = (uint *)((uint)puVar8 & (uint)pbVar16);
        if (puVar14 == (uint *)0x0) {
          unaff_r7[6] = (uint *)((uint)puVar7 & (uint)pbVar16);
          puVar15 = (uint *)((uint)puVar7 & (uint)pbVar16);
LAB_0c8b7964:
          unaff_r10 = (uint *)*unaff_r11;
          puVar20 = (undefined4 *)unaff_r10[(int)puVar15];
        }
        else {
          if (puVar7 < puVar8) {
            unaff_r7[6] = puVar7;
            puVar15 = puVar7;
            goto LAB_0c8b7964;
          }
          iVar21 = (int)puVar7 - (int)puVar8 * ((uint)puVar7 / (uint)puVar8);
          unaff_r10 = (uint *)*unaff_r11;
          unaff_r7[6] = iVar21;
          puVar20 = (undefined4 *)unaff_r10[iVar21];
        }
        if ((puVar20 != (undefined4 *)0x0) && (piVar12 = (int *)*puVar20, piVar12 != (int *)0x0)) {
          puVar28 = (uint *)unaff_r7[6];
          puVar5 = unaff_r8;
          if (puVar14 != (uint *)0x0) {
            unaff_r7[6] = puVar14;
LAB_0c8b79e4:
            puVar14 = (uint *)piVar12[1];
            if (puVar7 != puVar14) {
              if (puVar8 <= puVar14) {
                unaff_r10 = (uint *)((uint)puVar14 / (uint)puVar8);
                puVar14 = (uint *)((int)puVar14 - (int)puVar8 * (int)unaff_r10);
              }
              if (puVar28 == puVar14) goto LAB_0c8b79dc;
              goto LAB_0c8b95e2;
            }
            puVar15 = (uint *)*puVar25;
            puVar14 = unaff_r10;
            if (puVar15 != (uint *)piVar12[2]) goto LAB_0c8b79dc;
            goto LAB_0c8b79f2;
          }
          do {
            unaff_r10 = puVar14;
            if (puVar7 == (uint *)piVar12[1]) {
              puVar15 = (uint *)piVar12[2];
              if (puVar15 == (uint *)*puVar25) goto LAB_0c8b79f2;
              piVar12 = (int *)*piVar12;
            }
            else {
              if (puVar28 != (uint *)((uint)pbVar16 & (uint)piVar12[1])) goto LAB_0c8b95e4;
              piVar12 = (int *)*piVar12;
            }
            if (piVar12 == (int *)0x0) goto LAB_0c8b95e4;
          } while( true );
        }
        fVar31 = (float)unaff_r11[4];
        fVar33 = (float)(unaff_r11[3] + 1);
        if (-1 < (int)((uint)((float)puVar8 * fVar31 < fVar33) << 0x1f)) goto LAB_0c8b9326;
        goto LAB_0c8b960e;
      }
      fVar31 = (float)FPRoundInt((float)(unaff_r11[3] + 1) / (float)unaff_r11[4],0x20,1,0);
      puVar25 = (uint *)((uint)(0.0 < fVar31) * (int)fVar31);
      if (puVar25 < (uint *)0x2) {
        puVar20 = (undefined4 *)FUN_0c689664(8);
        iVar21 = *unaff_r11;
        *unaff_r11 = (int)puVar20;
        if (iVar21 != 0) {
          puVar25 = (uint *)0x2;
          goto LAB_0c8b926a;
        }
        puVar25 = (uint *)0x2;
        *puVar20 = 0;
        unaff_r11[1] = 2;
        goto LAB_0c8b9286;
      }
      if (puVar25 == (uint *)0x0) {
        puVar25 = (uint *)0x1;
      }
      puVar5 = (uint *)((int)puVar25 + -1);
      uVar23 = (uint)puVar5 & (uint)puVar25;
      unaff_r10 = puVar14;
      goto joined_r0x0c8b9978;
    }
    bVar1 = (byte)unaff_r9[5];
    puVar8 = (uint *)*unaff_r9;
    while( true ) {
      puVar14 = puVar8;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(unaff_r9[7],unaff_r9[5] & 0xfffffffe);
        FUN_0c688864(unaff_r9,0x24);
      }
      else {
        FUN_0c688864(unaff_r9,0x24);
      }
      if (puVar14 == (uint *)0x0) break;
      bVar1 = (byte)puVar14[5];
      puVar8 = (uint *)*puVar14;
      unaff_r9 = puVar14;
    }
  }
  puVar14 = unaff_r7 + 0x5a;
  if ((uint *)unaff_r7[7] != puVar14) {
    puVar8 = (uint *)unaff_r11[1];
    unaff_r10 = (undefined4 *)unaff_r7[7] + 7;
    unaff_r5 = *(uint **)unaff_r7[7];
    do {
      unaff_r9 = puVar8;
      if (puVar8 == (uint *)0x0) {
LAB_0c8b807c:
        puVar25 = (uint *)FUN_0c689664(0x24);
        puVar5 = puVar25 + 2;
        if (puVar5 != (uint *)0x0) {
          uVar23 = unaff_r10[-5];
          puVar25[2] = unaff_r10[-7];
          puVar25[4] = uVar23;
          uVar23 = unaff_r10[-4];
          puVar25[3] = unaff_r10[-6];
          if ((int)((uint)(byte)uVar23 << 0x1f) < 0) {
            puVar14 = (uint *)unaff_r10[-3];
            unaff_r7[7] = unaff_r10[-2];
            if (puVar14 < (uint *)0xb) {
              *(byte *)(puVar25 + 5) = (byte)((int)puVar14 << 1);
              pbVar16 = (byte *)((int)puVar25 + 0x15);
            }
            else {
              cVar30 = (uint *)0xffffffee < puVar14;
              unaff_r7[4] = puVar5;
              if ((uint *)0xffffffef < puVar14) goto LAB_0c8ba4d6;
              unaff_r7[5] = puVar14;
              unaff_r7[6] = (uint)(puVar14 + 4) & 0xfffffff0;
              pbVar16 = (byte *)FUN_0c689664((uint)(puVar14 + 4) & 0xfffffff0);
              uVar23 = unaff_r7[6];
              puVar5 = (uint *)unaff_r7[4];
              puVar14 = (uint *)unaff_r7[5];
              puVar5[4] = (uint)puVar14;
              puVar5[5] = (uint)pbVar16;
              puVar5[3] = uVar23 | 1;
            }
            unaff_r7[6] = puVar5;
            func_0x0c4c7d80(pbVar16,unaff_r7[7],(byte *)((int)puVar14 + 1));
            puVar5 = (uint *)unaff_r7[6];
          }
          else {
            uVar23 = unaff_r10[-3];
            uVar24 = unaff_r10[-2];
            puVar25[5] = unaff_r10[-4];
            puVar25[6] = uVar23;
            puVar25[7] = uVar24;
          }
          puVar14 = (uint *)(uint)(byte)unaff_r10[-1];
          *(byte *)(puVar5 + 6) = (byte)unaff_r10[-1];
        }
        fVar31 = (float)unaff_r11[4];
        fVar33 = (float)(unaff_r11[3] + 1);
        fVar32 = (float)puVar8 * fVar31;
        puVar25[1] = (uint)unaff_r5;
        *puVar25 = 0;
        if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) {
          if (puVar8 == (uint *)0x0) {
            puVar7 = (uint *)0x1;
            goto LAB_0c8b86be;
          }
          iVar21 = *unaff_r11;
LAB_0c8b80f4:
          puVar20 = *(undefined4 **)(iVar21 + (int)unaff_r9);
          if (puVar20 != (undefined4 *)0x0) goto LAB_0c8b80fe;
LAB_0c8b87e2:
          uVar23 = unaff_r11[2];
          unaff_r11[2] = (int)puVar25;
          *puVar25 = uVar23;
          pbVar16 = (byte *)(iVar21 + (int)unaff_r9);
          pbVar16[0] = 0x10;
          pbVar16[1] = 0xd3;
          pbVar16[2] = 0x13;
          pbVar16[3] = 0x20;
          if (*puVar25 != 0) {
            puVar7 = *(uint **)(*puVar25 + 4);
            if (((uint)puVar8 & (uint)((int)puVar8 + -1)) == 0) {
              puVar7 = (uint *)((uint)puVar7 & (uint)((int)puVar8 + -1));
            }
            else if (puVar8 <= puVar7) {
              puVar7 = (uint *)((int)puVar7 - (int)puVar8 * ((uint)puVar7 / (uint)puVar8));
            }
            puVar14 = (uint *)*unaff_r11;
            puVar14[(int)puVar7] = (uint)puVar25;
          }
        }
        else {
          puVar7 = (uint *)((int)puVar8 * 2);
          if (puVar8 < (uint *)0x3) {
            puVar7 = (uint *)((int)puVar7 + 1);
          }
          else if (((uint)((int)puVar8 + -1) & (uint)puVar8) != 0) {
            puVar7 = (uint *)((int)puVar7 + 1);
          }
LAB_0c8b86be:
          fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
          unaff_r9 = (uint *)((uint)(0.0 < fVar31) * (int)fVar31);
          if (unaff_r9 < puVar7) {
            unaff_r9 = puVar7;
          }
          if (unaff_r9 == (uint *)0x1) {
            puVar8 = (uint *)unaff_r11[1];
            if ((uint *)0x1 < puVar8) {
              unaff_r9 = (uint *)0x2;
              goto LAB_0c8b8c28;
            }
            puVar20 = (undefined4 *)FUN_0c689664(8);
            iVar21 = *unaff_r11;
            *unaff_r11 = (int)puVar20;
            if (iVar21 != 0) {
              unaff_r9 = (uint *)0x2;
              goto LAB_0c8b870c;
            }
            *puVar20 = 0;
            unaff_r9 = (uint *)0x2;
            unaff_r11[1] = 2;
LAB_0c8b872a:
            iVar21 = 4;
            do {
              puVar14 = (uint *)*unaff_r11;
              pbVar16 = (byte *)((int)puVar14 + iVar21);
              pbVar16[0] = 0;
              pbVar16[1] = 0;
              pbVar16[2] = 0;
              pbVar16[3] = 0;
              iVar21 = iVar21 + 4;
            } while (iVar21 != (int)unaff_r9 * 4);
            piVar12 = (int *)unaff_r11[2];
            if (piVar12 != (int *)0x0) {
              puVar14 = (uint *)((int)unaff_r9 + -1);
              puVar8 = (uint *)piVar12[1];
              if (((uint)puVar14 & (uint)unaff_r9) == 0) goto LAB_0c8b8f90;
              if (unaff_r9 <= puVar8) {
                puVar8 = (uint *)((int)puVar8 - (int)unaff_r9 * ((uint)puVar8 / (uint)unaff_r9));
              }
              puVar14 = (uint *)0x2013d310;
              *(undefined4 *)(*unaff_r11 + (int)puVar8 * 4) = 0x2013d310;
              piVar26 = (int *)*piVar12;
joined_r0x0c8b8768:
              if (piVar26 != (int *)0x0) {
                do {
                  puVar7 = (uint *)piVar26[1];
                  if (unaff_r9 <= puVar7) {
                    puVar14 = (uint *)((uint)puVar7 / (uint)unaff_r9);
                    puVar7 = (uint *)((int)puVar7 - (int)unaff_r9 * (int)puVar14);
                  }
                  if (puVar7 != puVar8) {
                    puVar14 = (uint *)*unaff_r11;
                    if (puVar14[(int)puVar7] != 0) goto code_r0x0c8b877a;
                    puVar14[(int)puVar7] = (uint)piVar12;
                  }
                  piVar22 = (int *)*piVar26;
                  puVar8 = puVar7;
                  piVar12 = piVar26;
                  piVar26 = piVar22;
                  if (piVar22 == (int *)0x0) break;
                } while( true );
              }
            }
LAB_0c8b87b6:
            puVar8 = (uint *)unaff_r11[1];
          }
          else {
            puVar5 = (uint *)((int)unaff_r9 + -1);
            if (((uint)puVar5 & (uint)unaff_r9) != 0) {
              unaff_r9 = (uint *)FUN_0c14b6ec(unaff_r9);
            }
            puVar8 = (uint *)unaff_r11[1];
            if (puVar8 < unaff_r9) {
              cVar30 = (uint *)0x3fffffff < unaff_r9;
              if ((bool)cVar30) goto LAB_0c8ba4d6;
              puVar20 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
              iVar21 = *unaff_r11;
              *unaff_r11 = (int)puVar20;
              if (iVar21 != 0) {
LAB_0c8b870c:
                FUN_0c688864(iVar21,unaff_r11[1] << 2);
                puVar20 = (undefined4 *)*unaff_r11;
              }
              puVar14 = (uint *)0x0;
              unaff_r11[1] = (int)unaff_r9;
              *puVar20 = 0;
              if (unaff_r9 != (uint *)0x1) goto LAB_0c8b872a;
              piVar12 = (int *)unaff_r11[2];
              if (piVar12 != (int *)0x0) {
                puVar14 = (uint *)0x0;
                puVar8 = (uint *)piVar12[1];
LAB_0c8b8f90:
                *(undefined4 *)(*unaff_r11 + ((uint)puVar8 & (uint)puVar14) * 4) = 0x2013d310;
                uVar23 = (uint)puVar8 & (uint)puVar14;
                piVar26 = (int *)*piVar12;
                while (piVar22 = piVar26, piVar22 != (int *)0x0) {
                  uVar24 = piVar22[1] & (uint)puVar14;
                  if (uVar24 != uVar23) {
                    if (*(int *)(*unaff_r11 + uVar24 * 4) == 0) {
                      *(int **)(*unaff_r11 + uVar24 * 4) = piVar12;
                    }
                    else {
                      *piVar12 = *piVar22;
                      *piVar22 = **(undefined4 **)(*unaff_r11 + uVar24 * 4);
                      **(int **)(*unaff_r11 + uVar24 * 4) = (int)piVar22;
                      uVar24 = uVar23;
                      piVar22 = piVar12;
                    }
                  }
                  uVar23 = uVar24;
                  piVar12 = piVar22;
                  piVar26 = (int *)*piVar22;
                }
              }
              goto LAB_0c8b87b6;
            }
LAB_0c8b8c28:
            if (unaff_r9 < puVar8) {
              fVar31 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
              puVar7 = (uint *)((uint)(0.0 < fVar31) * (int)fVar31);
              puVar5 = unaff_r9;
              if ((puVar8 < (uint *)0x3) || (((uint)((int)puVar8 + -1) & (uint)puVar8) != 0)) {
                puVar7 = (uint *)FUN_0c14b6ec();
                if (unaff_r9 < puVar7) {
LAB_0c8b8d56:
                  puVar5 = puVar7;
                  if (puVar8 <= puVar7) goto LAB_0c8b87b6;
                }
                else {
LAB_0c8b9148:
                  if (unaff_r9 == (uint *)0x0) {
                    iVar21 = *unaff_r11;
                    *unaff_r11 = 0;
                    if (iVar21 == 0) {
                      unaff_r11[1] = 0;
                      iVar21 = 0;
                    }
                    else {
                      FUN_0c688864(iVar21,unaff_r11[1] << 2);
                      iVar21 = *unaff_r11;
                      unaff_r11[1] = 0;
                    }
                    puVar8 = (uint *)0x0;
                    unaff_r9 = (uint *)((int)unaff_r5 << 2);
                    goto LAB_0c8b80f4;
                  }
                }
LAB_0c8b8c6e:
                cVar30 = (uint *)0x3fffffff < puVar5;
                if ((bool)cVar30) goto LAB_0c8ba4d6;
              }
              else {
                if ((uint *)0x1 < puVar7) {
                  puVar14 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar7 + -1)));
                  puVar7 = (uint *)(1 << ((uint)puVar14 & 0xff));
                  if (unaff_r9 < puVar7) goto LAB_0c8b8d56;
                  goto LAB_0c8b8c6e;
                }
                if (puVar7 <= unaff_r9) goto LAB_0c8b9148;
                puVar5 = (uint *)0x1;
              }
              unaff_r7[7] = puVar5;
              puVar20 = (undefined4 *)FUN_0c689664((int)puVar5 * 4);
              iVar21 = *unaff_r11;
              puVar8 = (uint *)unaff_r7[7];
              *unaff_r11 = (int)puVar20;
              if (iVar21 == 0) {
                unaff_r11[1] = (int)puVar8;
              }
              else {
                iVar17 = unaff_r11[1];
                unaff_r7[7] = puVar8;
                FUN_0c688864(iVar21,iVar17 << 2);
                puVar8 = (uint *)unaff_r7[7];
                puVar20 = (undefined4 *)*unaff_r11;
                unaff_r11[1] = (int)puVar8;
              }
              puVar14 = (uint *)0x0;
              *puVar20 = 0;
              if (puVar8 == (uint *)0x1) {
                piVar12 = (int *)unaff_r11[2];
                if (piVar12 != (int *)0x0) {
                  puVar7 = (uint *)piVar12[1];
LAB_0c8ba2e2:
                  *(undefined4 *)(*unaff_r11 + ((uint)puVar7 & (uint)puVar14) * 4) = 0x2013d310;
                  uVar23 = (uint)puVar7 & (uint)puVar14;
                  piVar26 = (int *)*piVar12;
                  while (piVar22 = piVar26, piVar22 != (int *)0x0) {
                    uVar24 = piVar22[1] & (uint)puVar14;
                    if (uVar24 != uVar23) {
                      if (*(int *)(*unaff_r11 + uVar24 * 4) == 0) {
                        *(int **)(*unaff_r11 + uVar24 * 4) = piVar12;
                      }
                      else {
                        *piVar12 = *piVar22;
                        *piVar22 = **(int **)(*unaff_r11 + uVar24 * 4);
                        **(undefined4 **)(*unaff_r11 + uVar24 * 4) = piVar22;
                        piVar22 = piVar12;
                        uVar24 = uVar23;
                      }
                    }
                    uVar23 = uVar24;
                    piVar12 = piVar22;
                    piVar26 = (int *)*piVar22;
                  }
                }
              }
              else {
                iVar21 = 4;
                do {
                  *(undefined4 *)(*unaff_r11 + iVar21) = 0;
                  iVar21 = iVar21 + 4;
                } while ((int)puVar5 * 4 - iVar21 != 0);
                piVar12 = (int *)unaff_r11[2];
                if (piVar12 != (int *)0x0) {
                  puVar14 = (uint *)((int)puVar8 + -1);
                  puVar7 = (uint *)piVar12[1];
                  if (((uint)puVar14 & (uint)puVar8) == 0) goto LAB_0c8ba2e2;
                  if (puVar8 <= puVar7) {
                    puVar7 = (uint *)((int)puVar7 - (int)puVar8 * ((uint)puVar7 / (uint)puVar8));
                  }
                  puVar14 = (uint *)*unaff_r11;
                  puVar14[(int)puVar7] = 0x2013d310;
                  piVar26 = (int *)*piVar12;
                  if (piVar26 == (int *)0x0) goto LAB_0c8b87b6;
                  do {
                    puVar14 = (uint *)piVar26[1];
                    if (puVar8 <= puVar14) {
                      puVar14 = (uint *)((int)puVar14 - (int)puVar8 * ((uint)puVar14 / (uint)puVar8)
                                        );
                    }
                    if (puVar14 == puVar7) {
LAB_0c8b8d40:
                      piVar22 = (int *)*piVar26;
                      piVar12 = piVar26;
                      puVar7 = puVar14;
                    }
                    else {
                      if (*(int *)(*unaff_r11 + (int)puVar14 * 4) == 0) {
                        *(int **)(*unaff_r11 + (int)puVar14 * 4) = piVar12;
                        goto LAB_0c8b8d40;
                      }
                      *piVar12 = *piVar26;
                      *piVar26 = **(int **)(*unaff_r11 + (int)puVar14 * 4);
                      puVar14 = *(uint **)(*unaff_r11 + (int)puVar14 * 4);
                      *puVar14 = (uint)piVar26;
                      piVar22 = (int *)*piVar12;
                    }
                    piVar26 = piVar22;
                  } while (piVar26 != (int *)0x0);
                }
              }
              goto LAB_0c8b87b6;
            }
          }
          iVar21 = *unaff_r11;
          if (((uint)((int)puVar8 + -1) & (uint)puVar8) == 0) {
            unaff_r5 = (uint *)((uint)unaff_r5 & (uint)((int)puVar8 + -1));
LAB_0c8b8998:
            unaff_r9 = (uint *)((int)unaff_r5 << 2);
            goto LAB_0c8b80f4;
          }
          if (unaff_r5 < puVar8) goto LAB_0c8b8998;
          unaff_r9 = (uint *)(((int)unaff_r5 - (int)puVar8 * ((uint)unaff_r5 / (uint)puVar8)) * 4);
          puVar20 = *(undefined4 **)(iVar21 + (int)unaff_r9);
          if (puVar20 == (undefined4 *)0x0) goto LAB_0c8b87e2;
LAB_0c8b80fe:
          puVar14 = (uint *)*puVar20;
          *puVar25 = (uint)puVar14;
          *puVar20 = puVar25;
        }
        unaff_r11[3] = unaff_r11[3] + 1;
      }
      else {
        pbVar16 = (byte *)((int)puVar8 + -1);
        puVar14 = (uint *)((uint)puVar8 & (uint)pbVar16);
        if (puVar14 == (uint *)0x0) {
          puVar7 = (uint *)((uint)unaff_r5 & (uint)pbVar16);
        }
        else {
          puVar7 = unaff_r5;
          if (puVar8 <= unaff_r5) {
            puVar7 = (uint *)((int)unaff_r5 - (int)puVar8 * ((uint)unaff_r5 / (uint)puVar8));
          }
        }
        unaff_r9 = (uint *)((int)puVar7 << 2);
        piVar12 = *(int **)(*unaff_r11 + (int)puVar7 * 4);
        if ((piVar12 == (int *)0x0) || (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0))
        goto LAB_0c8b807c;
        if (puVar14 == (uint *)0x0) {
          do {
            if (unaff_r5 == (uint *)piVar12[1]) {
              puVar14 = (uint *)piVar12[2];
              if (unaff_r5 == puVar14) goto joined_r0x0c8b813e;
            }
            else {
              puVar14 = (uint *)((uint)piVar12[1] & (uint)pbVar16);
              if (puVar7 != puVar14) break;
            }
            piVar12 = (int *)*piVar12;
          } while (piVar12 != (int *)0x0);
          goto LAB_0c8b807c;
        }
        while( true ) {
          puVar14 = (uint *)piVar12[1];
          if (unaff_r5 != puVar14) {
            if (puVar8 <= puVar14) {
              puVar14 = (uint *)((int)puVar14 - (int)puVar8 * ((uint)puVar14 / (uint)puVar8));
            }
            if (puVar7 == puVar14) goto LAB_0c8b804e;
            goto LAB_0c8b807c;
          }
          puVar14 = (uint *)piVar12[2];
          if (unaff_r5 == puVar14) break;
LAB_0c8b804e:
          piVar12 = (int *)*piVar12;
          if (piVar12 == (int *)0x0) goto LAB_0c8b807c;
        }
      }
joined_r0x0c8b813e:
      if (unaff_r10 == unaff_r7 + 0x5a) break;
      unaff_r10 = unaff_r10 + 7;
      puVar8 = (uint *)unaff_r11[1];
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
  puVar7 = (uint *)0x2;
  unaff_r11 = (int *)0x2013d2f4;
  unaff_r7[0x1c] = &UNK_0c973199;
  unaff_r7[0x1e] = 0;
  unaff_r7[0x1d] = &UNK_0c971dc9;
  *(undefined1 *)(unaff_r7 + 0x21) = 2;
  unaff_r7[0x23] = &UNK_0c9730e5;
  unaff_r7[0x1b] = 0x108;
  unaff_r7[0x24] = &UNK_0c971de9;
  puVar8 = puRam2013d2f8;
  unaff_r7[0x22] = 0xba;
  unaff_r7[0x25] = 0;
  *(undefined1 *)(unaff_r7 + 0x28) = 2;
  if (puVar8 == (uint *)0x0) {
LAB_0c8b8142:
    unaff_r7[7] = unaff_r7 + 0x1b;
LAB_0c8b8148:
    unaff_r10 = (undefined4 *)unaff_r7[7] + 7;
    unaff_r5 = *(uint **)unaff_r7[7];
    puVar14 = puVar7;
    puVar8 = puRam2013d2f8;
    do {
      unaff_r9 = puVar8;
      puRam2013d2f8 = puVar8;
      if (puVar8 == (uint *)0x0) {
LAB_0c8b81c0:
        puVar25 = (uint *)FUN_0c689664(0x24);
        puVar5 = puVar25 + 2;
        if (puVar5 != (uint *)0x0) {
          uVar23 = unaff_r10[-5];
          puVar25[2] = unaff_r10[-7];
          puVar25[4] = uVar23;
          uVar23 = unaff_r10[-4];
          puVar25[3] = unaff_r10[-6];
          if ((int)((uint)(byte)uVar23 << 0x1f) < 0) {
            puVar14 = (uint *)unaff_r10[-3];
            unaff_r7[7] = unaff_r10[-2];
            if (puVar14 < (uint *)0xb) {
              *(byte *)(puVar25 + 5) = (byte)((int)puVar14 << 1);
              pbVar16 = (byte *)((int)puVar25 + 0x15);
            }
            else {
              cVar30 = (uint *)0xffffffee < puVar14;
              unaff_r7[4] = puVar5;
              if ((uint *)0xffffffef < puVar14) goto LAB_0c8ba4d6;
              unaff_r7[5] = puVar14;
              unaff_r7[6] = (uint)(puVar14 + 4) & 0xfffffff0;
              pbVar16 = (byte *)FUN_0c689664((uint)(puVar14 + 4) & 0xfffffff0);
              uVar23 = unaff_r7[6];
              puVar5 = (uint *)unaff_r7[4];
              puVar14 = (uint *)unaff_r7[5];
              puVar5[4] = (uint)puVar14;
              puVar5[5] = (uint)pbVar16;
              puVar5[3] = uVar23 | 1;
            }
            unaff_r7[6] = puVar5;
            func_0x0c4c7d80(pbVar16,unaff_r7[7],(byte *)((int)puVar14 + 1));
            puVar5 = (uint *)unaff_r7[6];
          }
          else {
            uVar23 = unaff_r10[-3];
            uVar24 = unaff_r10[-2];
            puVar25[5] = unaff_r10[-4];
            puVar25[6] = uVar23;
            puVar25[7] = uVar24;
          }
          puVar14 = (uint *)(uint)(byte)unaff_r10[-1];
          *(byte *)(puVar5 + 6) = (byte)unaff_r10[-1];
        }
        fVar31 = fRam2013d304;
        fVar33 = (float)(uRam2013d300 + 1);
        fVar32 = (float)puVar8 * fRam2013d304;
        puVar25[1] = (uint)unaff_r5;
        *puVar25 = 0;
        if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) {
          puVar7 = puRam2013d2f4;
          if (puVar8 == (uint *)0x0) {
            puVar7 = (uint *)0x1;
            goto LAB_0c8b881e;
          }
LAB_0c8b8238:
          puVar20 = *(undefined4 **)((int)puVar7 + (int)unaff_r9);
          if (puVar20 != (undefined4 *)0x0) goto LAB_0c8b8242;
LAB_0c8b893e:
          puVar15 = puVar25;
          *puVar25 = (uint)puRam2013d2fc;
          puRam2013d2fc = puVar15;
          pbVar16 = (byte *)((int)puVar7 + (int)unaff_r9);
          pbVar16[0] = 0xfc;
          puVar7 = puRam2013d2f4;
          pbVar16[1] = 0xd2;
          pbVar16[2] = 0x13;
          pbVar16[3] = 0x20;
          if (*puVar25 != 0) {
            puVar14 = *(uint **)(*puVar25 + 4);
            if (((uint)puVar8 & (uint)((int)puVar8 + -1)) == 0) {
              puVar14 = (uint *)((uint)puVar14 & (uint)((int)puVar8 + -1));
            }
            else if (puVar8 <= puVar14) {
              puVar14 = (uint *)((int)puVar14 - (int)puVar8 * ((uint)puVar14 / (uint)puVar8));
            }
            puRam2013d2f4[(int)puVar14] = (uint)puVar25;
            puVar14 = puVar7;
          }
        }
        else {
          puVar7 = (uint *)((int)puVar8 * 2);
          if (puVar8 < (uint *)0x3) {
            puVar7 = (uint *)((int)puVar7 + 1);
          }
          else if (((uint)((int)puVar8 + -1) & (uint)puVar8) != 0) {
            puVar7 = (uint *)((int)puVar7 + 1);
          }
LAB_0c8b881e:
          fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
          puVar15 = (uint *)((uint)(0.0 < fVar31) * (int)fVar31);
          if (puVar15 < puVar7) {
            puVar15 = puVar7;
          }
          if (puVar15 == (uint *)0x1) {
            if ((uint *)0x1 < puRam2013d2f8) {
              puVar15 = (uint *)0x2;
              goto LAB_0c8b8ae6;
            }
            puVar8 = (uint *)FUN_0c689664(8);
            if (puRam2013d2f4 != (uint *)0x0) {
              puVar15 = (uint *)0x2;
              puVar14 = puRam2013d2f4;
              puRam2013d2f4 = puVar8;
              goto LAB_0c8b886c;
            }
            puRam2013d2f4 = puVar8;
            *puVar8 = 0;
            puVar15 = (uint *)0x2;
            puRam2013d2f8 = (uint *)0x2;
LAB_0c8b888a:
            iVar21 = 4;
            do {
              puVar14 = puRam2013d2f4;
              pbVar16 = (byte *)((int)puRam2013d2f4 + iVar21);
              pbVar16[0] = 0;
              puVar8 = puRam2013d2fc;
              pbVar16[1] = 0;
              pbVar16[2] = 0;
              pbVar16[3] = 0;
              iVar21 = iVar21 + 4;
            } while (iVar21 != (int)puVar15 * 4);
            if (puRam2013d2fc != (uint *)0x0) {
              puVar14 = (uint *)((int)puVar15 + -1);
              puVar7 = (uint *)puRam2013d2fc[1];
              if (((uint)puVar14 & (uint)puVar15) == 0) goto LAB_0c8b8f1e;
              if (puVar15 <= puVar7) {
                puVar7 = (uint *)((int)puVar7 - (int)puVar15 * ((uint)puVar7 / (uint)puVar15));
              }
              puVar14 = (uint *)0x2013d2fc;
              puRam2013d2f4[(int)puVar7] = 0x2013d2fc;
              puVar5 = (uint *)*puVar8;
              while (puVar28 = puVar5, puVar28 != (uint *)0x0) {
                while( true ) {
                  puVar5 = puRam2013d2f4;
                  puVar18 = (uint *)puVar28[1];
                  if (puVar15 <= puVar18) {
                    puVar14 = (uint *)((uint)puVar18 / (uint)puVar15);
                    puVar18 = (uint *)((int)puVar18 - (int)puVar15 * (int)puVar14);
                  }
                  if (puVar18 == puVar7) goto LAB_0c8b890e;
                  if (puRam2013d2f4[(int)puVar18] == 0) break;
                  *puVar8 = *puVar28;
                  *puVar28 = *(uint *)puRam2013d2f4[(int)puVar18];
                  puVar14 = puRam2013d2f4;
                  *(uint **)puRam2013d2f4[(int)puVar18] = puVar28;
                  puVar28 = (uint *)*puVar8;
                  if (puVar28 == (uint *)0x0) goto LAB_0c8b891a;
                }
                puRam2013d2f4[(int)puVar18] = (uint)puVar8;
                puVar14 = puVar5;
LAB_0c8b890e:
                puVar7 = puVar18;
                puVar8 = puVar28;
                puVar5 = (uint *)*puVar28;
              }
            }
          }
          else {
            puVar5 = (uint *)((int)puVar15 + -1);
            if (((uint)puVar5 & (uint)puVar15) != 0) {
              puVar15 = (uint *)FUN_0c14b6ec(puVar15);
            }
            if (puRam2013d2f8 < puVar15) {
              cVar30 = (uint *)0x3fffffff < puVar15;
              puVar8 = puRam2013d2f8;
              unaff_r9 = puVar15;
              if ((bool)cVar30) goto LAB_0c8ba4d6;
              puVar8 = (uint *)FUN_0c689664((int)puVar15 << 2);
              bVar29 = puRam2013d2f4 != (uint *)0x0;
              puVar14 = puRam2013d2f4;
              puRam2013d2f4 = puVar8;
              if (bVar29) {
LAB_0c8b886c:
                FUN_0c688864(puVar14,(int)puRam2013d2f8 << 2);
              }
              puRam2013d2f8 = puVar15;
              *puRam2013d2f4 = 0;
              if (puVar15 != (uint *)0x1) goto LAB_0c8b888a;
              puVar14 = (uint *)0x0;
              if (puRam2013d2fc != (uint *)0x0) {
                puVar14 = (uint *)0x0;
                puVar7 = (uint *)puRam2013d2fc[1];
LAB_0c8b8f1e:
                puVar8 = puRam2013d2fc;
                puRam2013d2f4[(uint)puVar7 & (uint)puVar14] = 0x2013d2fc;
                uVar23 = (uint)puVar7 & (uint)puVar14;
                puVar7 = (uint *)*puVar8;
                while (puVar15 = puVar7, puVar15 != (uint *)0x0) {
                  uVar24 = puVar15[1] & (uint)puVar14;
                  if (uVar24 != uVar23) {
                    if (puRam2013d2f4[uVar24] == 0) {
                      puRam2013d2f4[uVar24] = (uint)puVar8;
                    }
                    else {
                      *puVar8 = *puVar15;
                      *puVar15 = *(uint *)puRam2013d2f4[uVar24];
                      *(uint **)puRam2013d2f4[uVar24] = puVar15;
                      uVar24 = uVar23;
                      puVar15 = puVar8;
                    }
                  }
                  uVar23 = uVar24;
                  puVar8 = puVar15;
                  puVar7 = (uint *)*puVar15;
                }
              }
              goto LAB_0c8b891a;
            }
LAB_0c8b8ae6:
            puVar8 = puRam2013d2f8;
            if (puVar15 < puRam2013d2f8) {
              fVar31 = (float)FPRoundInt((float)uRam2013d300 / fRam2013d304,0x20,1,0);
              puVar7 = (uint *)((uint)(0.0 < fVar31) * (int)fVar31);
              puVar5 = puVar15;
              if ((puRam2013d2f8 < (uint *)0x3) ||
                 (((uint)((int)puRam2013d2f8 + -1) & (uint)puRam2013d2f8) != 0)) {
                puVar7 = (uint *)FUN_0c14b6ec();
                if (puVar15 < puVar7) {
LAB_0c8b8c14:
                  puVar5 = puVar7;
                  if (puVar8 <= puVar7) goto LAB_0c8b891a;
                }
                else {
LAB_0c8b9116:
                  puVar7 = puRam2013d2f4;
                  if (puVar15 == (uint *)0x0) {
                    if (puRam2013d2f4 == (uint *)0x0) {
                      puVar7 = (uint *)0x0;
                      puRam2013d2f4 = puVar15;
                    }
                    else {
                      puRam2013d2f4 = puVar15;
                      FUN_0c688864(puVar7,(int)puRam2013d2f8 << 2);
                      puVar7 = puRam2013d2f4;
                    }
                    puVar8 = (uint *)0x0;
                    unaff_r9 = (uint *)((int)unaff_r5 << 2);
                    puRam2013d2f8 = puVar15;
                    goto LAB_0c8b8238;
                  }
                }
LAB_0c8b8b2c:
                cVar30 = (uint *)0x3fffffff < puVar5;
                unaff_r9 = puVar15;
                if ((bool)cVar30) goto LAB_0c8ba4d6;
              }
              else {
                if ((uint *)0x1 < puVar7) {
                  puVar14 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar7 + -1)));
                  puVar7 = (uint *)(1 << ((uint)puVar14 & 0xff));
                  if (puVar15 < puVar7) goto LAB_0c8b8c14;
                  goto LAB_0c8b8b2c;
                }
                if (puVar7 <= puVar15) goto LAB_0c8b9116;
                puVar5 = (uint *)0x1;
              }
              unaff_r7[7] = puVar5;
              puVar7 = (uint *)FUN_0c689664((int)puVar5 * 4);
              puVar14 = puRam2013d2f8;
              puVar8 = puRam2013d2f4;
              puVar15 = (uint *)unaff_r7[7];
              bVar29 = puRam2013d2f4 != (uint *)0x0;
              puRam2013d2f4 = puVar7;
              if (bVar29) {
                unaff_r7[7] = puVar15;
                FUN_0c688864(puVar8,(int)puVar14 << 2);
                puVar15 = (uint *)unaff_r7[7];
              }
              puVar14 = (uint *)0x0;
              puRam2013d2f8 = puVar15;
              *puRam2013d2f4 = 0;
              if (puVar15 == (uint *)0x1) {
                if (puRam2013d2fc != (uint *)0x0) {
                  puVar8 = (uint *)puRam2013d2fc[1];
LAB_0c8ba272:
                  puVar7 = puRam2013d2fc;
                  puRam2013d2f4[(uint)puVar8 & (uint)puVar14] = 0x2013d2fc;
                  uVar23 = (uint)puVar8 & (uint)puVar14;
                  puVar8 = (uint *)*puVar7;
                  while (puVar15 = puVar8, puVar15 != (uint *)0x0) {
                    uVar24 = puVar15[1] & (uint)puVar14;
                    if (uVar24 != uVar23) {
                      if (puRam2013d2f4[uVar24] == 0) {
                        puRam2013d2f4[uVar24] = (uint)puVar7;
                      }
                      else {
                        *puVar7 = *puVar15;
                        *puVar15 = *(uint *)puRam2013d2f4[uVar24];
                        *(uint **)puRam2013d2f4[uVar24] = puVar15;
                        puVar15 = puVar7;
                        uVar24 = uVar23;
                      }
                    }
                    uVar23 = uVar24;
                    puVar7 = puVar15;
                    puVar8 = (uint *)*puVar15;
                  }
                }
              }
              else {
                iVar21 = 4;
                do {
                  pbVar16 = (byte *)((int)puRam2013d2f4 + iVar21);
                  pbVar16[0] = 0;
                  puVar7 = puRam2013d2fc;
                  puVar28 = puRam2013d2f4;
                  pbVar16[1] = 0;
                  pbVar16[2] = 0;
                  pbVar16[3] = 0;
                  iVar21 = iVar21 + 4;
                } while ((int)puVar5 * 4 - iVar21 != 0);
                if (puRam2013d2fc != (uint *)0x0) {
                  puVar14 = (uint *)((int)puVar15 + -1);
                  puVar8 = (uint *)puRam2013d2fc[1];
                  if (((uint)puVar14 & (uint)puVar15) == 0) goto LAB_0c8ba272;
                  if (puVar15 <= puVar8) {
                    puVar8 = (uint *)((int)puVar8 - (int)puVar15 * ((uint)puVar8 / (uint)puVar15));
                  }
                  puRam2013d2f4[(int)puVar8] = 0x2013d2fc;
                  puVar5 = (uint *)*puVar7;
                  puVar14 = puVar28;
                  if (puVar5 == (uint *)0x0) goto LAB_0c8b891a;
                  do {
                    puVar14 = (uint *)puVar5[1];
                    if (puVar15 <= puVar14) {
                      puVar14 = (uint *)((int)puVar14 -
                                        (int)puVar15 * ((uint)puVar14 / (uint)puVar15));
                    }
                    if (puVar14 == puVar8) {
LAB_0c8b8bfe:
                      puVar28 = (uint *)*puVar5;
                      puVar7 = puVar5;
                      puVar8 = puVar14;
                    }
                    else {
                      if (puRam2013d2f4[(int)puVar14] == 0) {
                        puRam2013d2f4[(int)puVar14] = (uint)puVar7;
                        goto LAB_0c8b8bfe;
                      }
                      *puVar7 = *puVar5;
                      *puVar5 = *(uint *)puRam2013d2f4[(int)puVar14];
                      puVar14 = (uint *)puRam2013d2f4[(int)puVar14];
                      *puVar14 = (uint)puVar5;
                      puVar28 = (uint *)*puVar7;
                    }
                    puVar5 = puVar28;
                  } while (puVar5 != (uint *)0x0);
                }
              }
            }
          }
LAB_0c8b891a:
          puVar8 = puRam2013d2f8;
          puVar7 = puRam2013d2f4;
          if (((uint)((int)puRam2013d2f8 + -1) & (uint)puRam2013d2f8) == 0) {
            unaff_r5 = (uint *)((uint)unaff_r5 & (uint)((int)puRam2013d2f8 + -1));
LAB_0c8b8990:
            unaff_r9 = (uint *)((int)unaff_r5 << 2);
            goto LAB_0c8b8238;
          }
          if (unaff_r5 < puRam2013d2f8) goto LAB_0c8b8990;
          iVar21 = (int)unaff_r5 - (int)puRam2013d2f8 * ((uint)unaff_r5 / (uint)puRam2013d2f8);
          unaff_r9 = (uint *)(iVar21 * 4);
          puVar20 = (undefined4 *)puRam2013d2f4[iVar21];
          if (puVar20 == (undefined4 *)0x0) goto LAB_0c8b893e;
LAB_0c8b8242:
          puVar14 = (uint *)*puVar20;
          *puVar25 = (uint)puVar14;
          *puVar20 = puVar25;
        }
        uRam2013d300 = uRam2013d300 + 1;
      }
      else {
        pbVar16 = (byte *)((int)puVar8 + -1);
        puVar14 = (uint *)((uint)puVar8 & (uint)pbVar16);
        if (puVar14 == (uint *)0x0) {
          puVar7 = (uint *)((uint)unaff_r5 & (uint)pbVar16);
        }
        else {
          puVar7 = unaff_r5;
          if (puVar8 <= unaff_r5) {
            puVar7 = (uint *)((int)unaff_r5 - (int)puVar8 * ((uint)unaff_r5 / (uint)puVar8));
          }
        }
        unaff_r9 = (uint *)((int)puVar7 << 2);
        if (((int *)puRam2013d2f4[(int)puVar7] == (int *)0x0) ||
           (piVar12 = *(int **)puRam2013d2f4[(int)puVar7], piVar12 == (int *)0x0))
        goto LAB_0c8b81c0;
        if (puVar14 == (uint *)0x0) {
          do {
            if (unaff_r5 == (uint *)piVar12[1]) {
              puVar14 = (uint *)piVar12[2];
              if (unaff_r5 == puVar14) goto joined_r0x0c8b8282;
            }
            else {
              puVar14 = (uint *)((uint)piVar12[1] & (uint)pbVar16);
              if (puVar7 != puVar14) break;
            }
            piVar12 = (int *)*piVar12;
          } while (piVar12 != (int *)0x0);
          goto LAB_0c8b81c0;
        }
        while( true ) {
          puVar14 = (uint *)piVar12[1];
          if (unaff_r5 != puVar14) {
            if (puVar8 <= puVar14) {
              puVar14 = (uint *)((int)puVar14 - (int)puVar8 * ((uint)puVar14 / (uint)puVar8));
            }
            if (puVar7 == puVar14) goto LAB_0c8b8192;
            goto LAB_0c8b81c0;
          }
          puVar14 = (uint *)piVar12[2];
          if (unaff_r5 == puVar14) break;
LAB_0c8b8192:
          piVar12 = (int *)*piVar12;
          if (piVar12 == (int *)0x0) goto LAB_0c8b81c0;
        }
      }
joined_r0x0c8b8282:
      if (unaff_r10 == unaff_r7 + 0x29) goto LAB_0c8b7c06;
      unaff_r10 = unaff_r10 + 7;
      unaff_r5 = (uint *)unaff_r10[-7];
      puVar8 = puRam2013d2f8;
    } while( true );
  }
  do {
    puVar7 = puRam2013d2f4;
    puRam2013d2f4[(int)puVar14] = 0;
    unaff_r10 = puRam2013d2fc;
    puVar14 = (uint *)((int)puVar14 + 1);
  } while (puVar8 != puVar14);
  puRam2013d2fc = (uint *)0x0;
  uRam2013d300 = 0;
  if (unaff_r10 == (uint *)0x0) goto LAB_0c8b8142;
  puVar20 = unaff_r7 + 0x22;
  puVar14 = puVar7;
  unaff_r5 = unaff_r10;
  do {
    unaff_r9 = unaff_r5;
    puVar25 = unaff_r9 + 2;
    unaff_r9[2] = puVar20[-7];
    unaff_r9[3] = puVar20[-6];
    unaff_r9[4] = puVar20[-5];
    unaff_r7[7] = puVar20;
    FUN_0c15daf8(unaff_r9 + 5,puVar20 + -4);
    puVar5 = (uint *)*puVar25;
    *(byte *)(unaff_r9 + 8) = *(byte *)(puVar20 + -1);
    unaff_r5 = (uint *)*unaff_r9;
    unaff_r9[1] = (uint)puVar5;
    puVar8 = puRam2013d2f8;
    puVar15 = puRam2013d2f4;
    if (puRam2013d2f8 != (uint *)0x0) {
      pbVar16 = (byte *)((int)puRam2013d2f8 + -1);
      puVar14 = (uint *)((uint)puRam2013d2f8 & (uint)pbVar16);
      if (puVar14 != (uint *)0x0) {
        if (puVar5 < puRam2013d2f8) {
          unaff_r7[6] = puVar5;
          puVar7 = puVar5;
          goto LAB_0c8b7b4a;
        }
        iVar21 = (int)puVar5 - (int)puRam2013d2f8 * ((uint)puVar5 / (uint)puRam2013d2f8);
        unaff_r7[6] = iVar21;
        piVar12 = (int *)puVar15[iVar21];
        if (piVar12 != (int *)0x0) goto LAB_0c8b7b58;
LAB_0c8b98ec:
        fVar31 = (float)(uRam2013d300 + 1);
        if (-1 < (int)((uint)((float)puVar8 * fRam2013d304 < fVar31) << 0x1f)) goto LAB_0c8b9466;
LAB_0c8b972e:
        puVar7 = (uint *)((int)puVar8 * 2);
        unaff_r10 = puVar15;
        if (puVar8 < (uint *)0x3) {
          fVar31 = (float)FPRoundInt(fVar31 / fRam2013d304,0x20,1,0);
          puVar25 = (uint *)((uint)(0.0 < fVar31) * (int)fVar31);
          if (puVar25 < (uint *)((int)puVar7 + 1)) {
            puVar25 = (uint *)((int)puVar7 + 1);
          }
          puVar5 = (uint *)((int)puVar25 + -1);
          if (((uint)puVar5 & (uint)puVar25) == 0) goto LAB_0c8b9390;
LAB_0c8b99ac:
          puVar25 = (uint *)FUN_0c14b6ec(puVar25);
          puVar8 = puRam2013d2f8;
LAB_0c8b9762:
          if (puVar8 < puVar25) goto LAB_0c8b9390;
          puVar7 = puVar8;
          if (puVar25 < puVar8) goto LAB_0c8b976c;
          goto LAB_0c8b9456;
        }
        fVar31 = (float)FPRoundInt(fVar31 / fRam2013d304,0x20,1,0);
        puVar5 = (uint *)((uint)(0.0 < fVar31) * (int)fVar31);
        if (puVar14 != (uint *)0x0) {
          puVar7 = (uint *)((int)puVar7 + 1);
        }
        puVar25 = puVar7;
        if (puVar7 < puVar5) {
          puVar25 = puVar5;
        }
        if (puVar25 != (uint *)0x1) {
          puVar5 = (uint *)((int)puVar25 + -1);
          if (((uint)puVar5 & (uint)puVar25) != 0) goto LAB_0c8b99ac;
          goto LAB_0c8b9762;
        }
        puVar25 = (uint *)0x2;
LAB_0c8b976c:
        fVar31 = (float)FPRoundInt((float)uRam2013d300 / fRam2013d304,0x20,1,0);
        puVar7 = (uint *)((uint)(0.0 < fVar31) * (int)fVar31);
        unaff_r10 = puVar25;
        if ((puVar8 < (uint *)0x3) ||
           (puVar5 = (uint *)((int)puVar8 + -1), ((uint)puVar5 & (uint)puVar8) != 0)) {
          puVar15 = (uint *)FUN_0c14b6ec(puVar7);
          if (puVar25 < puVar15) {
LAB_0c8b9bf8:
            puVar7 = puRam2013d2f8;
            unaff_r10 = puVar15;
            if (puVar8 <= puVar15) goto LAB_0c8b9456;
LAB_0c8b9bfe:
            cVar30 = (uint *)0x3fffffff < unaff_r10;
            if ((bool)cVar30) goto LAB_0c8ba4d6;
            goto LAB_0c8b9c06;
          }
LAB_0c8b97a2:
          puVar7 = puRam2013d2f4;
          if (puVar25 != (uint *)0x0) goto LAB_0c8b9bfe;
          if (puRam2013d2f4 == (uint *)0x0) {
            puVar15 = (uint *)0x0;
            puRam2013d2f4 = puVar25;
          }
          else {
            puRam2013d2f4 = puVar25;
            FUN_0c688864(puVar7,(int)puRam2013d2f8 << 2);
            puVar15 = puRam2013d2f4;
          }
          puVar8 = (uint *)0x0;
          pbVar16 = (byte *)0xffffffff;
          puVar5 = (uint *)unaff_r9[1];
          puRam2013d2f8 = puVar25;
          goto LAB_0c8b97d6;
        }
        if ((uint *)0x1 < puVar7) {
          puVar5 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar7 + -1)));
          puVar15 = (uint *)(1 << ((uint)puVar5 & 0xff));
          if (puVar25 < puVar15) goto LAB_0c8b9bf8;
          goto LAB_0c8b9bfe;
        }
        puVar5 = puVar7;
        if (puVar7 <= puVar25) goto LAB_0c8b97a2;
        unaff_r10 = (uint *)0x1;
LAB_0c8b9c06:
        puVar14 = (uint *)FUN_0c689664((int)unaff_r10 * 4);
        puVar8 = puRam2013d2f4;
        bVar29 = puRam2013d2f4 != (uint *)0x0;
        puRam2013d2f4 = puVar14;
        if (bVar29) {
          FUN_0c688864(puVar8,(int)puRam2013d2f8 << 2);
        }
        pbVar16 = (byte *)0x0;
        puRam2013d2f8 = unaff_r10;
        *puRam2013d2f4 = 0;
        if (unaff_r10 == (uint *)0x1) {
          puVar7 = puRam2013d2f8;
          if (puRam2013d2fc != (uint *)0x0) {
            puVar8 = (uint *)puRam2013d2fc[1];
LAB_0c8ba374:
            puVar14 = puRam2013d2fc;
            puRam2013d2f4[(uint)puVar8 & (uint)pbVar16] = 0x2013d2fc;
            uVar23 = (uint)puVar8 & (uint)pbVar16;
            puVar8 = (uint *)*puVar14;
            while (puVar15 = puVar8, puVar7 = puRam2013d2f8, puVar15 != (uint *)0x0) {
              uVar24 = puVar15[1] & (uint)pbVar16;
              if (uVar24 != uVar23) {
                if (puRam2013d2f4[uVar24] == 0) {
                  puRam2013d2f4[uVar24] = (uint)puVar14;
                }
                else {
                  *puVar14 = *puVar15;
                  *puVar15 = *(uint *)puRam2013d2f4[uVar24];
                  *(uint **)puRam2013d2f4[uVar24] = puVar15;
                  uVar24 = uVar23;
                  puVar15 = puVar14;
                }
              }
              uVar23 = uVar24;
              puVar14 = puVar15;
              puVar8 = (uint *)*puVar15;
            }
          }
          goto LAB_0c8b9456;
        }
        iVar21 = 4;
        do {
          pbVar16 = (byte *)((int)puRam2013d2f4 + iVar21);
          pbVar16[0] = 0;
          puVar14 = puRam2013d2fc;
          pbVar16[1] = 0;
          pbVar16[2] = 0;
          pbVar16[3] = 0;
          iVar21 = iVar21 + 4;
        } while ((int)unaff_r10 * 4 != iVar21);
        puVar7 = puRam2013d2f8;
        if (puRam2013d2fc == (uint *)0x0) goto LAB_0c8b9456;
        pbVar16 = (byte *)((int)unaff_r10 + -1);
        puVar8 = (uint *)puRam2013d2fc[1];
        if (((uint)pbVar16 & (uint)unaff_r10) == 0) goto LAB_0c8ba374;
        if (unaff_r10 <= puVar8) {
          puVar8 = (uint *)((int)puVar8 - (int)unaff_r10 * ((uint)puVar8 / (uint)unaff_r10));
        }
        puRam2013d2f4[(int)puVar8] = 0x2013d2fc;
LAB_0c8b9c74:
        do {
          puVar5 = puVar14;
          puVar15 = puVar8;
          puVar14 = (uint *)*puVar5;
          while( true ) {
            puVar7 = puRam2013d2f8;
            if (puVar14 == (uint *)0x0) goto LAB_0c8b9456;
            puVar8 = (uint *)puVar14[1];
            if (unaff_r10 <= puVar8) {
              puVar8 = (uint *)((int)puVar8 - (int)unaff_r10 * ((uint)puVar8 / (uint)unaff_r10));
            }
            if (puVar8 == puVar15) goto LAB_0c8b9c74;
            if (puRam2013d2f4[(int)puVar8] == 0) break;
            *puVar5 = *puVar14;
            *puVar14 = *(uint *)puRam2013d2f4[(int)puVar8];
            *(uint **)puRam2013d2f4[(int)puVar8] = puVar14;
            puVar14 = (uint *)*puVar5;
          }
          puRam2013d2f4[(int)puVar8] = (uint)puVar5;
        } while( true );
      }
      unaff_r7[6] = (uint *)((uint)puVar5 & (uint)pbVar16);
      puVar7 = (uint *)((uint)puVar5 & (uint)pbVar16);
LAB_0c8b7b4a:
      piVar12 = (int *)puRam2013d2f4[(int)puVar7];
      puVar15 = puRam2013d2f4;
      if (piVar12 == (int *)0x0) goto LAB_0c8b98ec;
LAB_0c8b7b58:
      piVar12 = (int *)*piVar12;
      if (piVar12 == (int *)0x0) goto LAB_0c8b98ec;
      puVar28 = (uint *)unaff_r7[6];
      if (puVar14 == (uint *)0x0) {
        do {
          while (puVar15 = puVar14, puVar5 != (uint *)piVar12[1]) {
            if ((puVar28 != (uint *)((uint)pbVar16 & (uint)piVar12[1])) ||
               (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0)) goto LAB_0c8b9704;
          }
          puVar7 = (uint *)piVar12[2];
          unaff_r10 = puVar14;
          if (puVar7 == (uint *)*puVar25) goto LAB_0c8b7bae;
          piVar12 = (int *)*piVar12;
        } while (piVar12 != (int *)0x0);
LAB_0c8b9704:
        fVar31 = (float)(uRam2013d300 + 1);
        fVar32 = (float)puVar8 * fRam2013d304;
        if (fVar31 != fVar32 && fVar31 < fVar32 == (NAN(fVar31) || NAN(fVar32))) goto LAB_0c8b972e;
        puVar14 = (uint *)((uint)puVar8 & (uint)pbVar16);
        puVar15 = puRam2013d2f4;
        goto LAB_0c8b9466;
      }
      unaff_r7[6] = puVar14;
      do {
        puVar14 = (uint *)piVar12[1];
        if (puVar5 != puVar14) {
          if (puVar8 <= puVar14) {
            puVar15 = (uint *)((uint)puVar14 / (uint)puVar8);
            puVar14 = (uint *)((int)puVar14 - (int)puVar8 * (int)puVar15);
          }
          if (puVar28 == puVar14) goto LAB_0c8b7b98;
LAB_0c8b9702:
          puVar14 = (uint *)unaff_r7[6];
          goto LAB_0c8b9704;
        }
        puVar7 = (uint *)*puVar25;
        unaff_r10 = puVar15;
        if (puVar7 == (uint *)piVar12[2]) goto LAB_0c8b7bae;
LAB_0c8b7b98:
        piVar12 = (int *)*piVar12;
        if (piVar12 == (int *)0x0) goto LAB_0c8b9702;
      } while( true );
    }
    fVar31 = (float)FPRoundInt((float)(uRam2013d300 + 1) / fRam2013d304,0x20,1,0);
    puVar25 = (uint *)((uint)(0.0 < fVar31) * (int)fVar31);
    if (puVar25 < (uint *)0x2) {
      puVar8 = (uint *)FUN_0c689664(8);
      if (puRam2013d2f4 != (uint *)0x0) {
        puVar25 = (uint *)0x2;
        puVar14 = puRam2013d2f4;
        puRam2013d2f4 = puVar8;
        goto LAB_0c8b93aa;
      }
      puVar25 = (uint *)0x2;
      puRam2013d2f4 = puVar8;
      *puVar8 = 0;
      puRam2013d2f8 = (uint *)0x2;
LAB_0c8b93c6:
      iVar21 = 4;
      do {
        pbVar16 = (byte *)((int)puRam2013d2f4 + iVar21);
        pbVar16[0] = 0;
        puVar8 = puRam2013d2fc;
        pbVar16[1] = 0;
        pbVar16[2] = 0;
        pbVar16[3] = 0;
        iVar21 = iVar21 + 4;
      } while (iVar21 != (int)puVar25 * 4);
      puVar7 = puRam2013d2f8;
      if (puRam2013d2fc != (uint *)0x0) {
        pbVar16 = (byte *)((int)puVar25 + -1);
        puVar14 = (uint *)puRam2013d2fc[1];
        if (((uint)pbVar16 & (uint)puVar25) == 0) goto LAB_0c8b9dae;
        if (puVar25 <= puVar14) {
          puVar14 = (uint *)((int)puVar14 - (int)puVar25 * ((uint)puVar14 / (uint)puVar25));
        }
        puRam2013d2f4[(int)puVar14] = 0x2013d2fc;
        puVar15 = (uint *)*puVar8;
        puVar7 = puRam2013d2f8;
        if (puVar15 == (uint *)0x0) goto LAB_0c8b9456;
        do {
          puVar7 = (uint *)puVar15[1];
          if (puVar25 <= puVar7) {
            puVar7 = (uint *)((int)puVar7 - (int)puVar25 * ((uint)puVar7 / (uint)puVar25));
          }
          if (puVar7 == puVar14) {
LAB_0c8b944a:
            puVar5 = (uint *)*puVar15;
            puVar14 = puVar7;
            puVar8 = puVar15;
            puVar7 = puRam2013d2f8;
          }
          else {
            if (puRam2013d2f4[(int)puVar7] == 0) {
              puRam2013d2f4[(int)puVar7] = (uint)puVar8;
              goto LAB_0c8b944a;
            }
            *puVar8 = *puVar15;
            *puVar15 = *(uint *)puRam2013d2f4[(int)puVar7];
            *(uint **)puRam2013d2f4[(int)puVar7] = puVar15;
            puVar5 = (uint *)*puVar8;
            puVar7 = puRam2013d2f8;
          }
          puVar15 = puVar5;
          puRam2013d2f8 = puVar7;
        } while (puVar15 != (uint *)0x0);
      }
    }
    else {
      if (puVar25 == (uint *)0x0) {
        puVar25 = (uint *)0x1;
      }
      puVar5 = (uint *)((int)puVar25 + -1);
      if (((uint)puVar5 & (uint)puVar25) != 0) goto LAB_0c8b99ac;
LAB_0c8b9390:
      cVar30 = (uint *)0x3fffffff < puVar25;
      if ((bool)cVar30) goto LAB_0c8ba4d6;
      puVar8 = (uint *)FUN_0c689664((int)puVar25 << 2);
      bVar29 = puRam2013d2f4 != (uint *)0x0;
      puVar14 = puRam2013d2f4;
      puRam2013d2f4 = puVar8;
      if (bVar29) {
LAB_0c8b93aa:
        FUN_0c688864(puVar14,(int)puRam2013d2f8 << 2);
      }
      puRam2013d2f8 = puVar25;
      *puRam2013d2f4 = 0;
      if (puVar25 != (uint *)0x1) goto LAB_0c8b93c6;
      puVar7 = puRam2013d2f8;
      if (puRam2013d2fc == (uint *)0x0) goto LAB_0c8b9456;
      pbVar16 = (byte *)0x0;
      puVar14 = (uint *)puRam2013d2fc[1];
LAB_0c8b9dae:
      puVar8 = puRam2013d2fc;
      puRam2013d2f4[(uint)puVar14 & (uint)pbVar16] = 0x2013d2fc;
      uVar23 = (uint)puVar14 & (uint)pbVar16;
      puVar14 = (uint *)*puVar8;
      puVar7 = puRam2013d2f8;
      while (puVar15 = puVar14, puRam2013d2f8 = puVar7, puVar15 != (uint *)0x0) {
        uVar24 = puVar15[1] & (uint)pbVar16;
        if (uVar24 != uVar23) {
          if (puRam2013d2f4[uVar24] == 0) {
            puRam2013d2f4[uVar24] = (uint)puVar8;
          }
          else {
            *puVar8 = *puVar15;
            *puVar15 = *(uint *)puRam2013d2f4[uVar24];
            *(uint **)puRam2013d2f4[uVar24] = puVar15;
            uVar24 = uVar23;
            puVar15 = puVar8;
          }
        }
        uVar23 = uVar24;
        puVar7 = puRam2013d2f8;
        puVar8 = puVar15;
        puVar14 = (uint *)*puVar15;
      }
    }
LAB_0c8b9456:
    pbVar16 = (byte *)((int)puVar7 + -1);
    puVar5 = (uint *)unaff_r9[1];
    puVar14 = (uint *)((uint)puVar7 & (uint)pbVar16);
    puVar8 = puVar7;
    puVar15 = puRam2013d2f4;
LAB_0c8b9466:
    if (puVar14 == (uint *)0x0) {
LAB_0c8b97d6:
      puVar5 = (uint *)((uint)puVar5 & (uint)pbVar16);
      puVar19 = (undefined4 *)puVar15[(int)puVar5];
      puVar14 = (uint *)0x0;
      if (puVar19 == (undefined4 *)0x0) goto LAB_0c8b97e6;
LAB_0c8b9482:
      puVar7 = (uint *)*puVar19;
      *unaff_r9 = (uint)puVar7;
      *puVar19 = unaff_r9;
    }
    else {
      if (puVar8 <= puVar5) {
        puVar5 = (uint *)((int)puVar5 - (int)puVar8 * ((uint)puVar5 / (uint)puVar8));
      }
      puVar19 = (undefined4 *)puVar15[(int)puVar5];
      if (puVar19 != (undefined4 *)0x0) goto LAB_0c8b9482;
LAB_0c8b97e6:
      *unaff_r9 = (uint)puRam2013d2fc;
      puRam2013d2fc = unaff_r9;
      puRam2013d2f4[(int)puVar5] = 0x2013d2fc;
      puVar5 = puRam2013d2f4;
      puVar7 = puVar14;
      if (*unaff_r9 != 0) {
        puVar7 = *(uint **)(*unaff_r9 + 4);
        if (puVar14 == (uint *)0x0) {
          puVar7 = (uint *)((uint)puVar7 & (uint)pbVar16);
        }
        else if (puVar8 <= puVar7) {
          puVar7 = (uint *)((int)puVar7 - (int)puVar8 * ((uint)puVar7 / (uint)puVar8));
        }
        puRam2013d2f4[(int)puVar7] = (uint)unaff_r9;
        puVar7 = puVar5;
      }
    }
    uRam2013d300 = uRam2013d300 + 1;
    unaff_r10 = puVar15;
LAB_0c8b7bae:
    if (unaff_r5 == (uint *)0x0) goto LAB_0c8b7bfa;
    puVar20 = puVar20 + 7;
    puVar14 = puVar7;
  } while (unaff_r7 + 0x30 != puVar20);
  puVar8 = (uint *)*unaff_r5;
  puVar7 = (uint *)(uint)(byte)unaff_r5[5];
  if ((int)puVar7 << 0x1f < 0) goto LAB_0c8b7be2;
  while (FUN_0c688864(unaff_r5,0x24), unaff_r5 = puVar8, puVar8 != (uint *)0x0) {
    while( true ) {
      puVar8 = (uint *)*unaff_r5;
      puVar7 = (uint *)(uint)(byte)unaff_r5[5];
      if (-1 < (int)puVar7 << 0x1f) break;
LAB_0c8b7be2:
      FUN_0c688864(unaff_r5[7],unaff_r5[5] & 0xfffffffe);
      FUN_0c688864(unaff_r5,0x24);
      unaff_r5 = puVar8;
      if (puVar8 == (uint *)0x0) goto LAB_0c8b7bfa;
    }
  }
LAB_0c8b7bfa:
  if ((undefined4 *)unaff_r7[7] != unaff_r7 + 0x29) goto LAB_0c8b8148;
LAB_0c8b7c06:
  puVar25 = unaff_r7 + 0x29;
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
  uVar6 = uRam2cca6e64;
  puVar20[2] = uRam2cca6e6c;
  uVar3 = uRam2cca6e70;
  *puVar20 = uVar6;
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
  uVar6 = uRam2cca6e74;
  iVar21 = iRam2013d2e4;
  puVar20[2] = uRam2cca6e7c;
  uVar4 = uRam2cca6e80;
  *(undefined1 *)(unaff_r7 + 0x1a) = 2;
  *puVar20 = uVar6;
  puVar20[1] = uVar2;
  *(undefined1 *)(puVar20 + 3) = uVar4;
  if (iVar21 != 0) {
    iVar17 = 0;
    do {
      *(undefined4 *)(iRam2013d2e0 + iVar17 * 4) = 0;
      puVar14 = puRam2013d2e8;
      iVar17 = iVar17 + 1;
    } while (iVar21 != iVar17);
    puRam2013d2e8 = (uint *)0x0;
    uRam2013d2ec = 0;
    if (puVar14 != (uint *)0x0) {
      unaff_s16 = 0.0;
      unaff_r9 = (uint *)0x5bd1e995;
      puVar5 = unaff_r7 + 0x11;
      *unaff_r7 = puVar25;
      goto LAB_0c8b7cb8;
    }
  }
  unaff_r7[5] = unaff_r7 + 0x11;
LAB_0c8b828c:
  unaff_r10 = (uint *)0x5bd1e995;
  unaff_r7[7] = unaff_r7[5] + 1;
  unaff_r7[1] = puVar25;
  puVar7 = unaff_r9;
  do {
    pbVar16 = (byte *)unaff_r7[7];
    if ((int)((uint)pbVar16[-1] << 0x1f) < 0) {
      uVar23 = *(uint *)(pbVar16 + 3);
      pbVar16 = *(byte **)(pbVar16 + 7);
    }
    else {
      uVar23 = (uint)(*(byte *)unaff_r7[5] >> 1);
    }
    pbVar27 = pbVar16;
    uVar24 = uVar23;
    uVar10 = uVar23;
    if (3 < uVar23) {
      do {
        pbVar13 = pbVar27 + 4;
        uVar10 = uVar10 * 0x5bd1e995 ^
                 (*(int *)pbVar27 * 0x5bd1e995 ^ (uint)(*(int *)pbVar27 * 0x5bd1e995) >> 0x18) *
                 0x5bd1e995;
        pbVar27 = pbVar13;
      } while (pbVar16 + (uVar23 - 4 & 0xfffffffc) + 4 != pbVar13);
      pbVar27 = pbVar16 + (uVar23 - 4 & 0xfffffffc) + 4;
      uVar24 = uVar23 & 3;
    }
    if (uVar24 == 2) {
LAB_0c8b8518:
      uVar10 = uVar10 ^ (uint)pbVar27[1] << 8;
LAB_0c8b82f4:
      uVar10 = (*pbVar27 ^ uVar10) * 0x5bd1e995;
    }
    else {
      if (uVar24 == 3) {
        uVar10 = uVar10 ^ (uint)pbVar27[2] << 0x10;
        goto LAB_0c8b8518;
      }
      if (uVar24 == 1) goto LAB_0c8b82f4;
    }
    uVar24 = (uVar10 ^ uVar10 >> 0xd) * 0x5bd1e995;
    puVar25 = (uint *)unaff_r11[1];
    puVar8 = (uint *)(uVar24 ^ uVar24 >> 0xf);
    if (puVar25 != (uint *)0x0) {
      pbVar27 = (byte *)((int)puVar25 + -1);
      unaff_r7[4] = (uint)puVar25 & (uint)pbVar27;
      if (((uint)puVar25 & (uint)pbVar27) == 0) {
        unaff_r9 = (uint *)((uint)puVar8 & (uint)pbVar27);
      }
      else {
        unaff_r9 = puVar8;
        if (puVar25 <= puVar8) {
          unaff_r9 = (uint *)((int)puVar8 - (int)puVar25 * ((uint)puVar8 / (uint)puVar25));
        }
      }
      piVar12 = *(int **)(*unaff_r11 + (int)unaff_r9 * 4);
      unaff_r7[6] = (int)unaff_r9 << 2;
      puVar7 = unaff_r9;
      if ((piVar12 == (int *)0x0) || (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0))
      goto LAB_0c8b838e;
      unaff_r7[2] = pbVar27;
      unaff_r7[3] = pbVar16;
      do {
        puVar14 = (uint *)piVar12[1];
        if (puVar8 != puVar14) {
          if (unaff_r7[4] == 0) {
            while ((unaff_r9 == (uint *)((uint)puVar14 & unaff_r7[2]) &&
                   (piVar12 = (int *)*piVar12, piVar12 != (int *)0x0))) {
              puVar14 = (uint *)piVar12[1];
              if (puVar8 == puVar14) goto LAB_0c8b8364;
            }
          }
          else {
            while( true ) {
              if (puVar25 <= puVar14) {
                puVar14 = (uint *)((int)puVar14 - (int)puVar25 * ((uint)puVar14 / (uint)puVar25));
              }
              if ((unaff_r9 != puVar14) || (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0))
              break;
              puVar14 = (uint *)piVar12[1];
              if (puVar8 == puVar14) goto LAB_0c8b8364;
            }
          }
          goto LAB_0c8b838e;
        }
LAB_0c8b8364:
        bVar1 = *(byte *)(piVar12 + 2);
        if (-1 < (int)((uint)bVar1 << 0x1f)) {
          if (uVar23 != bVar1 >> 1) goto LAB_0c8b8388;
          if (uVar23 != 0) {
            pcVar11 = (char *)(unaff_r7[3] + -1);
            piVar26 = piVar12 + 2;
            do {
              piVar26 = (int *)((int)piVar26 + 1);
              pcVar11 = pcVar11 + 1;
              if (*(char *)piVar26 != *pcVar11) goto LAB_0c8b8388;
            } while ((char *)((int)(piVar12 + 2) + ((uint)(bVar1 >> 1) - (int)piVar26)) !=
                     (char *)0x0);
          }
          goto LAB_0c8b841c;
        }
        if ((piVar12[3] == uVar23) &&
           (iVar21 = FUN_0c130b48(piVar12[4],unaff_r7[3],uVar23), iVar21 == 0)) goto LAB_0c8b841c;
LAB_0c8b8388:
        piVar12 = (int *)*piVar12;
        if (piVar12 == (int *)0x0) goto LAB_0c8b838e;
      } while( true );
    }
    unaff_r7[6] = 0;
LAB_0c8b838e:
    piVar12 = (int *)FUN_0c689664(0x1c);
    unaff_r5 = (uint *)(piVar12 + 2);
    if (unaff_r5 != (uint *)0x0) {
      puVar14 = (uint *)unaff_r7[7];
      puVar5 = (uint *)(uint)*(byte *)((int)puVar14 + -1);
      if ((int)puVar5 << 0x1f < 0) {
        puVar7 = *(uint **)((int)puVar14 + 3);
        uVar6 = *(undefined4 *)((int)puVar14 + 7);
        if (puVar7 < (uint *)0xb) {
          *(char *)(piVar12 + 2) = (char)((int)puVar7 << 1);
          iVar21 = (int)piVar12 + 9;
        }
        else {
          cVar30 = (uint *)0xffffffee < puVar7;
          unaff_r7[3] = uVar6;
          unaff_r9 = puVar7;
          if ((uint *)0xffffffef < puVar7) goto LAB_0c8ba4d6;
          unaff_r7[4] = (uint)(puVar7 + 4) & 0xfffffff0;
          iVar21 = FUN_0c689664((uint)(puVar7 + 4) & 0xfffffff0);
          uVar23 = unaff_r7[4];
          piVar12[4] = iVar21;
          piVar12[2] = uVar23 | 1;
          uVar6 = unaff_r7[3];
          piVar12[3] = (int)puVar7;
        }
        func_0x0c4c7d80(iVar21,uVar6,(byte *)((int)puVar7 + 1));
      }
      else {
        iVar21 = *(int *)((int)puVar14 + 3);
        iVar17 = *(int *)((int)puVar14 + 7);
        *unaff_r5 = *(uint *)((int)puVar14 + -1);
        piVar12[3] = iVar21;
        piVar12[4] = iVar17;
      }
      iVar21 = *(int *)(unaff_r7[7] + 0xf);
      piVar12[5] = *(int *)(unaff_r7[7] + 0xb);
      piVar12[6] = iVar21;
    }
    fVar31 = (float)unaff_r11[4];
    fVar33 = (float)(unaff_r11[3] + 1);
    fVar32 = (float)puVar25 * fVar31;
    puVar14 = (uint *)0x0;
    piVar12[1] = (int)puVar8;
    *piVar12 = 0;
    unaff_r9 = puVar7;
    if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) {
      if (puVar25 == (uint *)0x0) {
        puVar15 = (uint *)0x1;
        goto LAB_0c8b8548;
      }
      iVar21 = *unaff_r11;
      iVar17 = unaff_r7[6];
LAB_0c8b8400:
      piVar26 = *(int **)(iVar21 + iVar17);
      if (piVar26 != (int *)0x0) goto LAB_0c8b8408;
LAB_0c8b8664:
      *piVar12 = unaff_r11[2];
      iVar17 = unaff_r7[6];
      unaff_r11[2] = (int)piVar12;
      *(undefined4 *)(iVar21 + iVar17) = 0x2013d2e8;
      if (*piVar12 != 0) {
        puVar8 = *(uint **)(*piVar12 + 4);
        if (((uint)puVar25 & (uint)((int)puVar25 + -1)) == 0) {
          puVar8 = (uint *)((uint)puVar8 & (uint)((int)puVar25 + -1));
        }
        else if (puVar25 <= puVar8) {
          puVar8 = (uint *)((int)puVar8 - (int)puVar25 * ((uint)puVar8 / (uint)puVar25));
        }
        *(int **)(*unaff_r11 + (int)puVar8 * 4) = piVar12;
      }
    }
    else {
      puVar15 = (uint *)((int)puVar25 * 2);
      if (puVar25 < (uint *)0x3) {
        puVar15 = (uint *)((int)puVar15 + 1);
      }
      else if (((uint)((int)puVar25 + -1) & (uint)puVar25) != 0) {
        puVar15 = (uint *)((int)puVar15 + 1);
      }
LAB_0c8b8548:
      fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
      unaff_r5 = (uint *)((uint)(0.0 < fVar31) * (int)fVar31);
      if (unaff_r5 < puVar15) {
        unaff_r5 = puVar15;
      }
      if (unaff_r5 == (uint *)0x1) {
        puVar25 = (uint *)unaff_r11[1];
        if ((uint *)0x1 < puVar25) {
          unaff_r5 = (uint *)0x2;
          puVar5 = (uint *)0x1;
          goto LAB_0c8b89b4;
        }
        puVar20 = (undefined4 *)FUN_0c689664(8);
        iVar21 = *unaff_r11;
        *unaff_r11 = (int)puVar20;
        if (iVar21 != 0) {
          unaff_r5 = (uint *)0x2;
          goto LAB_0c8b8592;
        }
        unaff_r5 = (uint *)0x2;
        *puVar20 = 0;
        unaff_r11[1] = 2;
LAB_0c8b85ae:
        iVar21 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar21) = 0;
          iVar21 = iVar21 + 4;
        } while (iVar21 != (int)unaff_r5 * 4);
        piVar26 = (int *)unaff_r11[2];
        if (piVar26 != (int *)0x0) {
          pbVar16 = (byte *)((int)unaff_r5 + -1);
          puVar14 = (uint *)piVar26[1];
          if (((uint)pbVar16 & (uint)unaff_r5) == 0) goto LAB_0c8b8e9a;
          if (unaff_r5 <= puVar14) {
            puVar14 = (uint *)((int)puVar14 - (int)unaff_r5 * ((uint)puVar14 / (uint)unaff_r5));
          }
          *(undefined4 *)(*unaff_r11 + (int)puVar14 * 4) = 0x2013d2e8;
          piVar22 = (int *)*piVar26;
          if (piVar22 == (int *)0x0) goto LAB_0c8b863a;
          do {
            puVar15 = (uint *)piVar22[1];
            if (unaff_r5 <= puVar15) {
              puVar15 = (uint *)((int)puVar15 - (int)unaff_r5 * ((uint)puVar15 / (uint)unaff_r5));
            }
            if (puVar15 == puVar14) {
LAB_0c8b8632:
              piVar9 = (int *)*piVar22;
              piVar26 = piVar22;
              puVar14 = puVar15;
            }
            else {
              if (*(int *)(*unaff_r11 + (int)puVar15 * 4) == 0) {
                *(int **)(*unaff_r11 + (int)puVar15 * 4) = piVar26;
                goto LAB_0c8b8632;
              }
              *piVar26 = *piVar22;
              *piVar22 = **(int **)(*unaff_r11 + (int)puVar15 * 4);
              **(undefined4 **)(*unaff_r11 + (int)puVar15 * 4) = piVar22;
              piVar9 = (int *)*piVar26;
            }
            piVar22 = piVar9;
          } while (piVar22 != (int *)0x0);
        }
LAB_0c8b863a:
        puVar25 = (uint *)unaff_r11[1];
        unaff_r9 = puVar7;
      }
      else {
        puVar5 = (uint *)((int)unaff_r5 + -1);
        if (((uint)puVar5 & (uint)unaff_r5) != 0) {
          unaff_r5 = (uint *)FUN_0c14b6ec(unaff_r5);
        }
        puVar25 = (uint *)unaff_r11[1];
        if (puVar25 < unaff_r5) {
          cVar30 = (uint *)0x3fffffff < unaff_r5;
          if ((bool)cVar30) goto LAB_0c8ba4d6;
          puVar20 = (undefined4 *)FUN_0c689664((int)unaff_r5 << 2);
          iVar21 = *unaff_r11;
          *unaff_r11 = (int)puVar20;
          if (iVar21 != 0) {
LAB_0c8b8592:
            FUN_0c688864(iVar21,unaff_r11[1] << 2);
            puVar20 = (undefined4 *)*unaff_r11;
          }
          pbVar16 = (byte *)0x0;
          unaff_r11[1] = (int)unaff_r5;
          *puVar20 = 0;
          if (unaff_r5 != (uint *)0x1) goto LAB_0c8b85ae;
          piVar26 = (int *)unaff_r11[2];
          if (piVar26 != (int *)0x0) {
            puVar14 = (uint *)piVar26[1];
LAB_0c8b8e9a:
            *(undefined4 *)(*unaff_r11 + ((uint)puVar14 & (uint)pbVar16) * 4) = 0x2013d2e8;
            uVar23 = (uint)puVar14 & (uint)pbVar16;
            piVar22 = (int *)*piVar26;
            while (piVar9 = piVar22, piVar9 != (int *)0x0) {
              uVar24 = piVar9[1] & (uint)pbVar16;
              if (uVar24 != uVar23) {
                if (*(int *)(*unaff_r11 + uVar24 * 4) == 0) {
                  *(int **)(*unaff_r11 + uVar24 * 4) = piVar26;
                }
                else {
                  *piVar26 = *piVar9;
                  *piVar9 = **(int **)(*unaff_r11 + uVar24 * 4);
                  **(undefined4 **)(*unaff_r11 + uVar24 * 4) = piVar9;
                  piVar9 = piVar26;
                  uVar24 = uVar23;
                }
              }
              uVar23 = uVar24;
              piVar26 = piVar9;
              piVar22 = (int *)*piVar9;
            }
          }
          goto LAB_0c8b863a;
        }
LAB_0c8b89b4:
        if (unaff_r5 < puVar25) {
          fVar31 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
          puVar15 = (uint *)((uint)(0.0 < fVar31) * (int)fVar31);
          puVar7 = unaff_r5;
          if ((puVar25 < (uint *)0x3) ||
             (puVar5 = (uint *)((int)puVar25 + -1), ((uint)puVar5 & (uint)puVar25) != 0)) {
            unaff_r9 = (uint *)FUN_0c14b6ec();
            if (unaff_r5 < unaff_r9) {
LAB_0c8b8ad2:
              puVar7 = unaff_r9;
              if (puVar25 <= unaff_r9) goto LAB_0c8b863a;
            }
            else {
LAB_0c8b90e6:
              if (unaff_r5 == (uint *)0x0) {
                iVar21 = *unaff_r11;
                *unaff_r11 = 0;
                if (iVar21 == 0) {
                  unaff_r11[1] = 0;
                  iVar21 = 0;
                }
                else {
                  FUN_0c688864(iVar21,unaff_r11[1] << 2);
                  iVar21 = *unaff_r11;
                  unaff_r11[1] = 0;
                }
                iVar17 = (int)puVar8 << 2;
                puVar25 = (uint *)0x0;
                unaff_r7[6] = iVar17;
                goto LAB_0c8b8400;
              }
            }
LAB_0c8b89fe:
            cVar30 = (uint *)0x3fffffff < puVar7;
            unaff_r9 = puVar7;
            if ((bool)cVar30) goto LAB_0c8ba4d6;
          }
          else {
            if ((uint *)0x1 < puVar15) {
              puVar5 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar15 + -1)));
              unaff_r9 = (uint *)(1 << ((uint)puVar5 & 0xff));
              if (unaff_r5 < unaff_r9) goto LAB_0c8b8ad2;
              goto LAB_0c8b89fe;
            }
            if (puVar15 <= unaff_r5) goto LAB_0c8b90e6;
            puVar7 = (uint *)0x1;
          }
          puVar20 = (undefined4 *)FUN_0c689664((int)puVar7 * 4);
          iVar21 = *unaff_r11;
          *unaff_r11 = (int)puVar20;
          if (iVar21 == 0) {
            unaff_r11[1] = (int)puVar7;
          }
          else {
            FUN_0c688864(iVar21,unaff_r11[1] << 2);
            puVar20 = (undefined4 *)*unaff_r11;
            unaff_r11[1] = (int)puVar7;
          }
          pbVar16 = (byte *)0x0;
          *puVar20 = 0;
          if (puVar7 == (uint *)0x1) {
            piVar26 = (int *)unaff_r11[2];
            if (piVar26 != (int *)0x0) {
              puVar14 = (uint *)piVar26[1];
LAB_0c8ba20a:
              *(undefined4 *)(*unaff_r11 + ((uint)puVar14 & (uint)pbVar16) * 4) = 0x2013d2e8;
              uVar23 = (uint)puVar14 & (uint)pbVar16;
              piVar22 = (int *)*piVar26;
              while (piVar9 = piVar22, piVar9 != (int *)0x0) {
                uVar24 = piVar9[1] & (uint)pbVar16;
                if (uVar24 != uVar23) {
                  if (*(int *)(*unaff_r11 + uVar24 * 4) == 0) {
                    *(int **)(*unaff_r11 + uVar24 * 4) = piVar26;
                  }
                  else {
                    *piVar26 = *piVar9;
                    *piVar9 = **(undefined4 **)(*unaff_r11 + uVar24 * 4);
                    **(int **)(*unaff_r11 + uVar24 * 4) = (int)piVar9;
                    piVar9 = piVar26;
                    uVar24 = uVar23;
                  }
                }
                uVar23 = uVar24;
                piVar26 = piVar9;
                piVar22 = (int *)*piVar9;
              }
            }
            goto LAB_0c8b863a;
          }
          iVar21 = 4;
          do {
            *(undefined4 *)(*unaff_r11 + iVar21) = 0;
            iVar21 = iVar21 + 4;
          } while ((int)puVar7 * 4 != iVar21);
          piVar26 = (int *)unaff_r11[2];
          if (piVar26 == (int *)0x0) goto LAB_0c8b863a;
          pbVar16 = (byte *)((int)puVar7 + -1);
          puVar14 = (uint *)piVar26[1];
          if (((uint)pbVar16 & (uint)puVar7) == 0) goto LAB_0c8ba20a;
          if (puVar7 <= puVar14) {
            puVar14 = (uint *)((int)puVar14 - (int)puVar7 * ((uint)puVar14 / (uint)puVar7));
          }
          *(undefined4 *)(*unaff_r11 + (int)puVar14 * 4) = 0x2013d2e8;
LAB_0c8b8a7a:
          do {
            puVar15 = puVar14;
            piVar22 = piVar26;
            piVar26 = (int *)*piVar22;
            while( true ) {
              if (piVar26 == (int *)0x0) goto LAB_0c8b863a;
              puVar14 = (uint *)piVar26[1];
              if (puVar7 <= puVar14) {
                puVar14 = (uint *)((int)puVar14 - (int)puVar7 * ((uint)puVar14 / (uint)puVar7));
              }
              if (puVar14 == puVar15) goto LAB_0c8b8a7a;
              if (*(int *)(*unaff_r11 + (int)puVar14 * 4) == 0) break;
              *piVar22 = *piVar26;
              *piVar26 = **(int **)(*unaff_r11 + (int)puVar14 * 4);
              **(undefined4 **)(*unaff_r11 + (int)puVar14 * 4) = piVar26;
              piVar26 = (int *)*piVar22;
            }
            *(int **)(*unaff_r11 + (int)puVar14 * 4) = piVar22;
          } while( true );
        }
      }
      iVar21 = *unaff_r11;
      if (((uint)((int)puVar25 + -1) & (uint)puVar25) == 0) {
        puVar8 = (uint *)((uint)puVar8 & (uint)((int)puVar25 + -1));
LAB_0c8b896e:
        iVar17 = (int)puVar8 << 2;
        unaff_r7[6] = iVar17;
        goto LAB_0c8b8400;
      }
      if (puVar8 < puVar25) goto LAB_0c8b896e;
      iVar17 = ((int)puVar8 - (int)puVar25 * ((uint)puVar8 / (uint)puVar25)) * 4;
      unaff_r7[6] = iVar17;
      piVar26 = *(int **)(iVar21 + iVar17);
      if (piVar26 == (int *)0x0) goto LAB_0c8b8664;
LAB_0c8b8408:
      *piVar12 = *piVar26;
      *piVar26 = (int)piVar12;
    }
    unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c8b841c:
    iVar21 = unaff_r7[5];
    unaff_r7[5] = (undefined4 *)(iVar21 + 0x14);
    unaff_r7[7] = unaff_r7[7] + 0x14;
    puVar7 = unaff_r9;
  } while ((undefined4 *)(iVar21 + 0x14) != unaff_r7 + 0x1b);
  puVar25 = (uint *)unaff_r7[1];
LAB_0c8b8434:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x16) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x18],unaff_r7[0x16] & 0xfffffffe);
  }
  puVar14 = (uint *)((uint)*(byte *)(unaff_r7 + 0x11) << 0x1f);
  unaff_r5 = puRam2013d2d8;
  puVar7 = puRam2013d2dc;
  if ((int)puVar14 < 0) {
    FUN_0c688864(unaff_r7[0x13],unaff_r7[0x11] & 0xfffffffe);
    unaff_r5 = puRam2013d2d8;
    puVar7 = puRam2013d2dc;
  }
  puVar5 = (uint *)(uRam2013d2d4 << 0x1f);
  puRam2013d2d8 = unaff_r5;
  puRam2013d2dc = puVar7;
  if (-1 < (int)puVar5) {
    *puVar25 = uRam2013d2d4;
    puVar25[1] = (uint)unaff_r5;
    puVar25[2] = (uint)puVar7;
    puVar7 = unaff_r9;
LAB_0c8b845a:
    puVar14 = (uint *)FUN_0c8cb898();
    FUN_0c8b5370(puVar25,0x2013d308);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
    }
    unaff_r9 = puRam2013d2dc;
    puVar15 = puRam2013d2d8;
    puVar5 = (uint *)(uRam2013d2d4 & 0xff);
    puVar8 = (uint *)0x2013d2d4;
    if ((int)puVar5 << 0x1f < 0) {
      if (puRam2013d2d8 < (uint *)0xb) {
        *(char *)(unaff_r7 + 0x29) = (char)((int)puRam2013d2d8 << 1);
        iVar21 = (int)unaff_r7 + 0xa5;
      }
      else {
        cVar30 = (uint *)0xffffffee < puRam2013d2d8;
        unaff_r5 = puRam2013d2d8;
        if ((uint *)0xffffffef < puRam2013d2d8) goto LAB_0c8ba4d6;
        puVar14 = puRam2013d2d8 + 4;
        iVar21 = FUN_0c689664((uint)puVar14 & 0xfffffff0);
        unaff_r7[0x29] = (uint)puVar14 & 0xfffffff0 | 1;
        unaff_r7[0x2a] = puVar15;
        unaff_r7[0x2b] = iVar21;
      }
      func_0x0c4c7d80(iVar21,unaff_r9,(byte *)((int)puVar15 + 1));
    }
    else {
      *puVar25 = uRam2013d2d4;
      puVar25[1] = (uint)puVar15;
      puVar25[2] = (uint)unaff_r9;
      unaff_r9 = puVar7;
    }
    uVar6 = FUN_0c8cb898();
    FUN_0c8b5f34(puVar25,0x2013d2f4,uVar6);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
    }
    puVar15 = puRam2013d2dc;
    puVar7 = puRam2013d2d8;
    puVar5 = (uint *)(uRam2013d2d4 & 0xff);
    puVar14 = (uint *)((int)puVar5 << 0x1f);
    if (-1 < (int)puVar14) {
      *puVar25 = uRam2013d2d4;
      puVar25[1] = (uint)puVar7;
      puVar25[2] = (uint)puVar15;
      goto LAB_0c8b84aa;
    }
    if (puRam2013d2d8 < (uint *)0xb) {
      *(char *)(unaff_r7 + 0x29) = (char)((int)puRam2013d2d8 << 1);
      iVar21 = (int)unaff_r7 + 0xa5;
    }
    else {
      cVar30 = (uint *)0xffffffee < puRam2013d2d8;
      unaff_r5 = puRam2013d2d8;
      if ((uint *)0xffffffef < puRam2013d2d8) goto LAB_0c8ba4d6;
      puVar8 = puRam2013d2d8 + 4;
      iVar21 = FUN_0c689664((uint)puVar8 & 0xfffffff0);
      unaff_r7[0x29] = (uint)puVar8 & 0xfffffff0 | 1;
      unaff_r7[0x2a] = puVar7;
      unaff_r7[0x2b] = iVar21;
    }
    func_0x0c4c7d80(iVar21,puVar15,(byte *)((int)puVar7 + 1));
LAB_0c8b84aa:
    uVar6 = FUN_0c8cb8ac();
    FUN_0c8b6af8(puVar25,0x2013d2e0,uVar6);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f)) {
      return;
    }
    FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
    return;
  }
  if (unaff_r5 < (uint *)0xb) {
    *(char *)(unaff_r7 + 0x29) = (char)((int)unaff_r5 << 1);
    iVar21 = (int)unaff_r7 + 0xa5;
LAB_0c8b9efc:
    func_0x0c4c7d80(iVar21,puVar7,(byte *)((int)unaff_r5 + 1));
    goto LAB_0c8b845a;
  }
  cVar30 = (uint *)0xffffffee < unaff_r5;
  puVar8 = (uint *)0x2013d2d4;
  unaff_r9 = puVar7;
  if (unaff_r5 < (uint *)0xfffffff0) {
    iVar21 = FUN_0c689664((uint)(unaff_r5 + 4) & 0xfffffff0);
    unaff_r7[0x29] = (uint)(unaff_r5 + 4) & 0xfffffff0 | 1;
    unaff_r7[0x2a] = unaff_r5;
    unaff_r7[0x2b] = iVar21;
    goto LAB_0c8b9efc;
  }
LAB_0c8ba4d6:
  uVar34 = heapcheck();
  iStack_18 = iRam0000001f;
  piVar12 = piRam0000001b;
  uVar23 = uRam00000017;
  iVar21 = iRam00000013;
  piVar26 = (int *)uVar34;
  if (cVar30 != '\0') {
    if (unaff_r5 != (uint *)0x0) {
      puVar8 = (uint *)0x1;
      goto code_r0x0c8ba4e6;
    }
LAB_0c8ba4b2:
    puVar25 = (uint *)((int)puVar25 - (int)unaff_r5 * ((uint)puVar25 / (uint)unaff_r5));
LAB_0c8b9aa8:
    *(undefined4 *)(*unaff_r11 + (int)puVar25 * 4) = 0x2013d2e8;
    piVar12 = (int *)*piVar26;
    while (piVar22 = piVar12, piVar22 != (int *)0x0) {
      puVar8 = (uint *)piVar22[1];
      if (unaff_r5 <= puVar8) {
        puVar8 = (uint *)((int)puVar8 - (int)unaff_r5 * ((uint)puVar8 / (uint)unaff_r5));
      }
      if (puVar8 != puVar25) {
        if (*(int *)(*unaff_r11 + (int)puVar8 * 4) == 0) {
          *(int **)(*unaff_r11 + (int)puVar8 * 4) = piVar26;
        }
        else {
          *piVar26 = *piVar22;
          *piVar22 = **(int **)(*unaff_r11 + (int)puVar8 * 4);
          **(undefined4 **)(*unaff_r11 + (int)puVar8 * 4) = piVar22;
          piVar22 = piVar26;
          puVar8 = puVar25;
        }
      }
      piVar26 = piVar22;
      puVar25 = puVar8;
      piVar12 = (int *)*piVar22;
    }
LAB_0c8b7f5c:
    puVar25 = (uint *)unaff_r11[1];
LAB_0c8b7f60:
    pbVar16 = (byte *)((int)puVar25 + -1);
    puVar8 = (uint *)puVar14[1];
    iVar21 = *unaff_r11;
    uVar23 = (uint)puVar25 & (uint)pbVar16;
LAB_0c8b7f6e:
    if (uVar23 == 0) goto LAB_0c8b9588;
    if (puVar25 <= puVar8) {
      puVar8 = (uint *)((int)puVar8 - (int)puVar25 * ((uint)puVar8 / (uint)puVar25));
    }
    puVar7 = *(uint **)(iVar21 + (int)puVar8 * 4);
    if (puVar7 != (uint *)0x0) goto LAB_0c8b7f8c;
LAB_0c8b959a:
    *puVar14 = unaff_r11[2];
    unaff_r11[2] = (int)puVar14;
    *(undefined4 *)(*unaff_r11 + (int)puVar8 * 4) = 0x2013d2e8;
    if (*puVar14 != 0) {
      puVar8 = *(uint **)(*puVar14 + 4);
      if (uVar23 == 0) {
        puVar8 = (uint *)((uint)puVar8 & (uint)pbVar16);
      }
      else if (puVar25 <= puVar8) {
        puVar8 = (uint *)((int)puVar8 - (int)puVar25 * ((uint)puVar8 / (uint)puVar25));
      }
      *(uint **)(*unaff_r11 + (int)puVar8 * 4) = puVar14;
    }
LAB_0c8b7f92:
    puVar5 = puVar5 + 5;
    unaff_r11[3] = unaff_r11[3] + 1;
    puVar14 = unaff_r10;
joined_r0x0c8b7fa2:
    if (puVar14 == (uint *)0x0) {
      unaff_r7[5] = puVar5;
      puVar25 = (uint *)*unaff_r7;
      unaff_r10 = puVar14;
      if (puVar5 == unaff_r7 + 0x1b) goto LAB_0c8b8434;
      goto LAB_0c8b828c;
    }
    if (puVar5 != unaff_r7 + 0x1b) {
LAB_0c8b7cb8:
      puVar7 = puVar14 + 2;
      unaff_r7[7] = puVar5;
      FUN_0c15daf8(puVar7,puVar5);
      puVar5 = (uint *)unaff_r7[7];
      puVar14[5] = puVar5[3];
      *(byte *)(puVar14 + 6) = (byte)puVar5[4];
      unaff_r10 = (uint *)*puVar14;
      if ((int)((uint)(byte)*puVar7 << 0x1f) < 0) {
        uVar23 = puVar14[3];
        unaff_r5 = (uint *)puVar14[4];
      }
      else {
        uVar23 = (uint)(byte)((byte)*puVar7 >> 1);
        unaff_r5 = (uint *)((int)puVar14 + 9);
      }
      uVar24 = uVar23;
      if (3 < uVar23) {
        puVar8 = (uint *)((uVar23 - 4 & 0xfffffffc) + 4 + (int)unaff_r5);
        uVar10 = uVar23;
        do {
          puVar15 = unaff_r5 + 1;
          uVar10 = (int)unaff_r9 * uVar10 ^
                   (int)unaff_r9 * ((int)unaff_r9 * *unaff_r5 ^ (int)unaff_r9 * *unaff_r5 >> 0x18);
          unaff_r5 = puVar15;
        } while (puVar15 != puVar8);
        uVar24 = uVar23 & 3;
        uVar23 = uVar10;
        unaff_r5 = puVar8;
      }
      if (uVar24 == 2) {
LAB_0c8b950a:
        uVar23 = uVar23 ^ (uint)*(byte *)((int)unaff_r5 + 1) << 8;
LAB_0c8b7d2e:
        uVar23 = (int)unaff_r9 * (uVar23 ^ (byte)*unaff_r5);
      }
      else {
        if (uVar24 == 3) {
          uVar23 = uVar23 ^ (uint)*(byte *)((int)unaff_r5 + 2) << 0x10;
          goto LAB_0c8b950a;
        }
        if (uVar24 == 1) goto LAB_0c8b7d2e;
      }
      uVar23 = (int)unaff_r9 * (uVar23 ^ uVar23 >> 0xd);
      puVar8 = (uint *)(uVar23 ^ uVar23 >> 0xf);
      puVar14[1] = (uint)puVar8;
      puVar25 = (uint *)unaff_r11[1];
      if (puVar25 == (uint *)0x0) {
        fVar31 = (float)unaff_r11[4];
        fVar33 = (float)(unaff_r11[3] + 1);
        if ((int)((uint)(fVar31 * unaff_s16 < fVar33) << 0x1f) < 0) {
          puVar8 = (uint *)0x0;
          goto LAB_0c8b991a;
        }
        puVar7 = (uint *)0x1;
        goto LAB_0c8b94be;
      }
      pbVar16 = (byte *)((int)puVar25 + -1);
      uVar23 = (uint)puVar25 & (uint)pbVar16;
      unaff_r7[6] = pbVar16;
      if (uVar23 == 0) {
        unaff_r7[7] = (uint *)((uint)pbVar16 & (uint)puVar8);
        puVar15 = (uint *)((uint)pbVar16 & (uint)puVar8);
LAB_0c8b7d60:
        iVar21 = *unaff_r11;
        puVar20 = *(undefined4 **)(iVar21 + (int)puVar15 * 4);
      }
      else {
        if (puVar8 < puVar25) {
          unaff_r7[7] = puVar8;
          puVar15 = puVar8;
          goto LAB_0c8b7d60;
        }
        iVar17 = (int)puVar8 - (int)puVar25 * ((uint)puVar8 / (uint)puVar25);
        iVar21 = *unaff_r11;
        unaff_r7[7] = iVar17;
        puVar20 = *(undefined4 **)(iVar21 + iVar17 * 4);
      }
      if ((puVar20 != (undefined4 *)0x0) && (unaff_r5 = (uint *)*puVar20, unaff_r5 != (uint *)0x0))
      {
        unaff_r7[3] = pbVar16;
        unaff_r7[4] = puVar5;
        unaff_r7[5] = unaff_r10;
        unaff_r7[2] = puVar14;
        puVar15 = (uint *)unaff_r7[7];
        unaff_r7[1] = iVar21;
        unaff_r7[7] = uVar23;
        do {
          puVar5 = (uint *)unaff_r5[1];
          if (puVar8 != puVar5) {
            if (unaff_r7[7] == 0) {
              do {
                if ((puVar15 != (uint *)((uint)puVar5 & unaff_r7[6])) ||
                   (unaff_r5 = (uint *)*unaff_r5, unaff_r5 == (uint *)0x0)) goto LAB_0c8b7de8;
                puVar5 = (uint *)unaff_r5[1];
              } while (puVar8 != puVar5);
            }
            else {
              do {
                if (puVar25 <= puVar5) {
                  puVar5 = (uint *)((int)puVar5 - (int)puVar25 * ((uint)puVar5 / (uint)puVar25));
                }
                if ((puVar15 != puVar5) || (unaff_r5 = (uint *)*unaff_r5, unaff_r5 == (uint *)0x0))
                goto LAB_0c8b7de8;
                puVar5 = (uint *)unaff_r5[1];
              } while (puVar8 != puVar5);
            }
          }
          bVar1 = (byte)unaff_r5[2];
          if ((bVar1 & 1) == 0) {
            uVar23 = (uint)(bVar1 >> 1);
            if ((int)((uint)(byte)*puVar7 << 0x1f) < 0) goto LAB_0c8b9192;
            if (uVar23 != (byte)((byte)*puVar7 >> 1)) goto LAB_0c8b7de2;
            pbVar16 = (byte *)((int)puVar14 + 9);
LAB_0c8b91d6:
            if (uVar23 == 0) goto LAB_0c8b91f8;
            pbVar16 = pbVar16 + -1;
            puVar5 = unaff_r5 + 2;
            while( true ) {
              puVar5 = (uint *)((int)puVar5 + 1);
              pbVar16 = pbVar16 + 1;
              if (*(byte *)puVar5 != *pbVar16) break;
              if ((byte *)((int)unaff_r5 + (uVar23 - (int)puVar5) + 8) == (byte *)0x0)
              goto LAB_0c8b91f8;
            }
          }
          else {
            uVar23 = unaff_r5[3];
            if ((int)((uint)(byte)*puVar7 << 0x1f) < 0) {
LAB_0c8b9192:
              if (puVar14[3] == uVar23) {
                pbVar16 = (byte *)puVar14[4];
                if ((bVar1 & 1) == 0) goto LAB_0c8b91d6;
                uVar23 = unaff_r5[4];
                goto LAB_0c8b7dd8;
              }
            }
            else if (uVar23 == (byte)((byte)*puVar7 >> 1)) {
              uVar23 = unaff_r5[4];
              pbVar16 = (byte *)((int)puVar14 + 9);
LAB_0c8b7dd8:
              iVar21 = FUN_0c130b48(uVar23,pbVar16);
              if (iVar21 == 0) goto LAB_0c8b91f8;
            }
          }
LAB_0c8b7de2:
          unaff_r5 = (uint *)*unaff_r5;
          if (unaff_r5 == (uint *)0x0) {
LAB_0c8b7de8:
            puVar5 = (uint *)unaff_r7[4];
            unaff_r10 = (uint *)unaff_r7[5];
            puVar14 = (uint *)unaff_r7[2];
            pbVar16 = (byte *)unaff_r7[3];
            fVar31 = (float)unaff_r11[4];
            fVar33 = (float)(unaff_r11[3] + 1);
            fVar32 = (float)puVar25 * fVar31;
            uVar23 = unaff_r7[7];
            iVar21 = unaff_r7[1];
            if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32)))
            goto LAB_0c8b7f6e;
            goto LAB_0c8b7e20;
          }
        } while( true );
      }
      fVar31 = (float)unaff_r11[4];
      fVar33 = (float)(unaff_r11[3] + 1);
      if (-1 < (int)((uint)((float)puVar25 * fVar31 < fVar33) << 0x1f)) goto LAB_0c8b7f6e;
LAB_0c8b7e20:
      puVar8 = (uint *)((int)puVar25 * 2);
      if ((uint *)0x2 < puVar25) {
        fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
        puVar7 = (uint *)((uint)(0.0 < fVar31) * (int)fVar31);
        if ((unaff_r7[6] & (uint)puVar25) != 0) {
          puVar8 = (uint *)((int)puVar8 + 1);
        }
        if (puVar8 < puVar7) {
          puVar8 = puVar7;
        }
        if (puVar8 != (uint *)0x1) goto LAB_0c8b7e50;
        puVar8 = (uint *)0x2;
        goto LAB_0c8b951c;
      }
LAB_0c8b991a:
      puVar7 = (uint *)((int)puVar8 + 1);
LAB_0c8b94be:
      fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
      puVar8 = (uint *)((uint)(0.0 < fVar31) * (int)fVar31);
      if (puVar8 < puVar7) {
        puVar8 = puVar7;
      }
      if (puVar8 == (uint *)0x1) {
        if ((uint *)0x1 < puVar25) {
          puVar8 = (uint *)0x2;
          goto LAB_0c8b9516;
        }
        unaff_r7[6] = puVar5;
        unaff_r7[7] = puVar14;
        puVar20 = (undefined4 *)FUN_0c689664(8);
        puVar5 = (uint *)unaff_r7[6];
        puVar14 = (uint *)unaff_r7[7];
        iVar21 = *unaff_r11;
        *unaff_r11 = (int)puVar20;
        if (iVar21 != 0) {
          puVar8 = (uint *)0x2;
LAB_0c8b7e80:
          iVar17 = unaff_r11[1];
          unaff_r7[6] = puVar5;
          unaff_r7[7] = puVar14;
          FUN_0c688864(iVar21,iVar17 << 2);
          puVar5 = (uint *)unaff_r7[6];
          puVar14 = (uint *)unaff_r7[7];
          puVar20 = (undefined4 *)*unaff_r11;
          goto LAB_0c8b7e96;
        }
        puVar8 = (uint *)0x2;
        *puVar20 = 0;
        unaff_r11[1] = 2;
LAB_0c8b7ea4:
        iVar21 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar21) = 0;
          iVar21 = iVar21 + 4;
        } while ((int)puVar8 * 4 - iVar21 != 0);
        piVar12 = (int *)unaff_r11[2];
        if (piVar12 != (int *)0x0) {
          pbVar16 = (byte *)((int)puVar8 + -1);
          puVar7 = (uint *)piVar12[1];
          if (((uint)pbVar16 & (uint)puVar8) != 0) {
            if (puVar8 <= puVar7) {
              puVar7 = (uint *)((int)puVar7 - (int)puVar8 * ((uint)puVar7 / (uint)puVar8));
            }
            *(undefined4 *)(*unaff_r11 + (int)puVar7 * 4) = 0x2013d2e8;
            piVar26 = (int *)*piVar12;
joined_r0x0c8b7ee6:
            if (piVar26 != (int *)0x0) {
              do {
                puVar15 = (uint *)piVar26[1];
                if (puVar8 <= puVar15) {
                  puVar15 = (uint *)((int)puVar15 - (int)puVar8 * ((uint)puVar15 / (uint)puVar8));
                }
                if (puVar15 != puVar7) {
                  if (*(int *)(*unaff_r11 + (int)puVar15 * 4) != 0) goto code_r0x0c8b7f1e;
                  *(int **)(*unaff_r11 + (int)puVar15 * 4) = piVar12;
                }
                piVar22 = (int *)*piVar26;
                piVar12 = piVar26;
                piVar26 = piVar22;
                puVar7 = puVar15;
                if (piVar22 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8b7f5c;
          }
LAB_0c8b9cce:
          *(undefined4 *)(*unaff_r11 + ((uint)puVar7 & (uint)pbVar16) * 4) = 0x2013d2e8;
          uVar23 = (uint)puVar7 & (uint)pbVar16;
          piVar26 = (int *)*piVar12;
          while (piVar22 = piVar26, piVar22 != (int *)0x0) {
            uVar24 = piVar22[1] & (uint)pbVar16;
            if (uVar24 != uVar23) {
              if (*(int *)(*unaff_r11 + uVar24 * 4) == 0) {
                *(int **)(*unaff_r11 + uVar24 * 4) = piVar12;
              }
              else {
                *piVar12 = *piVar22;
                *piVar22 = **(undefined4 **)(*unaff_r11 + uVar24 * 4);
                **(int **)(*unaff_r11 + uVar24 * 4) = (int)piVar22;
                piVar22 = piVar12;
                uVar24 = uVar23;
              }
            }
            uVar23 = uVar24;
            piVar12 = piVar22;
            piVar26 = (int *)*piVar22;
          }
        }
        goto LAB_0c8b7f5c;
      }
LAB_0c8b7e50:
      if (((uint)((int)puVar8 + -1) & (uint)puVar8) != 0) {
        unaff_r7[6] = puVar5;
        unaff_r7[7] = puVar14;
        puVar8 = (uint *)FUN_0c14b6ec(puVar8);
        puVar5 = (uint *)unaff_r7[6];
        puVar14 = (uint *)unaff_r7[7];
        puVar25 = (uint *)unaff_r11[1];
      }
      if (puVar25 < puVar8) {
        cVar30 = (uint *)0x3fffffff < puVar8;
        unaff_r7[6] = puVar5;
        unaff_r7[7] = puVar14;
        if ((bool)cVar30) goto LAB_0c8ba4d6;
        puVar20 = (undefined4 *)FUN_0c689664((int)puVar8 << 2);
        puVar5 = (uint *)unaff_r7[6];
        puVar14 = (uint *)unaff_r7[7];
        iVar21 = *unaff_r11;
        *unaff_r11 = (int)puVar20;
        if (iVar21 != 0) goto LAB_0c8b7e80;
LAB_0c8b7e96:
        pbVar16 = (byte *)0x0;
        unaff_r11[1] = (int)puVar8;
        *puVar20 = 0;
        if (puVar8 != (uint *)0x1) goto LAB_0c8b7ea4;
        piVar12 = (int *)unaff_r11[2];
        if (piVar12 == (int *)0x0) goto LAB_0c8b7f5c;
        puVar7 = (uint *)piVar12[1];
        goto LAB_0c8b9cce;
      }
LAB_0c8b9516:
      if (puVar25 <= puVar8) goto LAB_0c8b7f60;
LAB_0c8b951c:
      fVar31 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
      puVar7 = (uint *)((uint)(0.0 < fVar31) * (int)fVar31);
      unaff_r5 = puVar8;
      if ((puVar25 < (uint *)0x3) || (((uint)((int)puVar25 + -1) & (uint)puVar25) != 0)) {
        unaff_r7[6] = puVar5;
        unaff_r7[7] = puVar14;
        puVar7 = (uint *)FUN_0c14b6ec(puVar7);
        puVar5 = (uint *)unaff_r7[6];
        puVar14 = (uint *)unaff_r7[7];
        if (puVar8 < puVar7) {
LAB_0c8b9a2e:
          unaff_r5 = puVar7;
          if (puVar25 <= puVar7) goto LAB_0c8b7f5c;
LAB_0c8b9a34:
          cVar30 = (uint *)0x3fffffff < unaff_r5;
          if (!(bool)cVar30) goto LAB_0c8b9a3c;
          goto LAB_0c8ba4d6;
        }
LAB_0c8b9552:
        if (puVar8 != (uint *)0x0) goto LAB_0c8b9a34;
        iVar21 = *unaff_r11;
        *unaff_r11 = 0;
        if (iVar21 == 0) {
          unaff_r11[1] = 0;
          iVar21 = 0;
        }
        else {
          iVar17 = unaff_r11[1];
          unaff_r7[6] = puVar5;
          unaff_r7[7] = puVar14;
          FUN_0c688864(iVar21,iVar17 << 2);
          puVar5 = (uint *)unaff_r7[6];
          puVar14 = (uint *)unaff_r7[7];
          iVar21 = *unaff_r11;
          unaff_r11[1] = 0;
        }
        puVar25 = (uint *)0x0;
        pbVar16 = (byte *)0xffffffff;
        puVar8 = (uint *)puVar14[1];
LAB_0c8b9588:
        puVar8 = (uint *)((uint)puVar8 & (uint)pbVar16);
        puVar7 = *(uint **)(iVar21 + (int)puVar8 * 4);
        uVar23 = 0;
        if (puVar7 == (uint *)0x0) goto LAB_0c8b959a;
LAB_0c8b7f8c:
        *puVar14 = *puVar7;
        *puVar7 = (uint)puVar14;
        goto LAB_0c8b7f92;
      }
      if ((uint *)0x1 < puVar7) {
        puVar7 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar7 + -1)) & 0xff));
        if (puVar8 < puVar7) goto LAB_0c8b9a2e;
        goto LAB_0c8b9a34;
      }
      if (puVar7 <= puVar8) goto LAB_0c8b9552;
      unaff_r5 = (uint *)0x1;
LAB_0c8b9a3c:
      unaff_r7[6] = puVar5;
      unaff_r7[7] = puVar14;
      puVar20 = (undefined4 *)FUN_0c689664((int)unaff_r5 * 4);
      puVar5 = (uint *)unaff_r7[6];
      puVar14 = (uint *)unaff_r7[7];
      iVar21 = *unaff_r11;
      *unaff_r11 = (int)puVar20;
      if (iVar21 == 0) {
        unaff_r11[1] = (int)unaff_r5;
      }
      else {
        iVar17 = unaff_r11[1];
        unaff_r7[6] = puVar5;
        unaff_r7[7] = puVar14;
        FUN_0c688864(iVar21,iVar17 << 2);
        puVar5 = (uint *)unaff_r7[6];
        puVar14 = (uint *)unaff_r7[7];
        puVar20 = (undefined4 *)*unaff_r11;
        unaff_r11[1] = (int)unaff_r5;
      }
      pbVar16 = (byte *)0x0;
      *puVar20 = 0;
      if (unaff_r5 == (uint *)0x1) {
        piVar26 = (int *)unaff_r11[2];
        if (piVar26 == (int *)0x0) goto LAB_0c8b7f5c;
        puVar25 = (uint *)piVar26[1];
        goto LAB_0c8ba440;
      }
      iVar21 = 4;
      do {
        *(undefined4 *)(*unaff_r11 + iVar21) = 0;
        iVar21 = iVar21 + 4;
      } while ((int)unaff_r5 * 4 - iVar21 != 0);
      piVar26 = (int *)unaff_r11[2];
      if (piVar26 == (int *)0x0) goto LAB_0c8b7f5c;
      pbVar16 = (byte *)((int)unaff_r5 + -1);
      puVar25 = (uint *)piVar26[1];
      if (((uint)pbVar16 & (uint)unaff_r5) == 0) goto LAB_0c8ba440;
      if (puVar25 < unaff_r5) goto LAB_0c8b9aa8;
      goto LAB_0c8ba4b2;
    }
    bVar1 = (byte)puVar14[2];
    puVar25 = (uint *)*unaff_r7;
    puVar8 = (uint *)*puVar14;
    while( true ) {
      puVar7 = puVar8;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(puVar14[4],puVar14[2] & 0xfffffffe);
        FUN_0c688864(puVar14,0x1c);
      }
      else {
        FUN_0c688864(puVar14,0x1c);
      }
      unaff_r10 = puVar14;
      if (puVar7 == (uint *)0x0) break;
      bVar1 = (byte)puVar7[2];
      puVar8 = (uint *)*puVar7;
      puVar14 = puVar7;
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
    uVar24 = piVar12[1];
    if ((uVar23 & uVar23 - 1) == 0) {
      uVar24 = uVar24 & uVar23 - 1;
    }
    else if (uVar23 <= uVar24) {
      uVar24 = uVar24 - uVar23 * (uVar24 / uVar23);
    }
    *(int ***)(iVar21 + uVar24 * 4) = &piStack_1c;
    if (iRam0000001f != 0) {
      uVar24 = *(uint *)((int)piRam0000001b + 4);
      if ((uRam00000017 & uRam00000017 - 1) == 0) {
        uVar24 = uVar24 & uRam00000017 - 1;
      }
      else if (uRam00000017 <= uVar24) {
        uVar24 = uVar24 - uRam00000017 * (uVar24 / uRam00000017);
      }
      *(undefined4 *)(iRam00000013 + uVar24 * 4) = 0x1b;
    }
  }
  puStack_10 = puVar8;
  puStack_c = unaff_r5;
  if (piVar12 != (int *)0x0) {
    piVar26 = (int *)*piVar12;
    if ((int)((uint)*(byte *)(piVar12 + 5) << 0x1f) < 0) goto LAB_0c8ba574;
    do {
      FUN_0c688864(piVar12,0x24);
      piVar12 = piVar26;
      while( true ) {
        if (piVar12 == (int *)0x0) goto LAB_0c8ba58c;
        piVar26 = (int *)*piVar12;
        if (-1 < (int)((uint)*(byte *)(piVar12 + 5) << 0x1f)) break;
LAB_0c8ba574:
        FUN_0c688864(piVar12[7],piVar12[5] & 0xfffffffe);
        FUN_0c688864(piVar12,0x24);
        piVar12 = piVar26;
      }
    } while( true );
  }
LAB_0c8ba58c:
  if (iVar21 != 0) {
    FUN_0c688864(iVar21,uVar23 << 2);
  }
  return;
LAB_0c8b79dc:
  piVar12 = (int *)*piVar12;
  if (piVar12 == (int *)0x0) {
LAB_0c8b95e2:
    puVar14 = (uint *)unaff_r7[6];
    goto LAB_0c8b95e4;
  }
  goto LAB_0c8b79e4;
LAB_0c8b95e4:
  fVar31 = (float)unaff_r11[4];
  fVar33 = (float)(unaff_r11[3] + 1);
  fVar32 = (float)puVar8 * fVar31;
  if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) goto LAB_0c8ba0cc;
LAB_0c8b960e:
  puVar7 = (uint *)((int)puVar8 * 2);
  if (puVar8 < (uint *)0x3) {
    fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
    puVar25 = (uint *)((uint)(0.0 < fVar31) * (int)fVar31);
    if (puVar25 < (uint *)((int)puVar7 + 1)) {
      puVar25 = (uint *)((int)puVar7 + 1);
    }
    puVar5 = (uint *)((int)puVar25 + -1);
    uVar23 = (uint)puVar5 & (uint)puVar25;
    puVar15 = puVar14;
joined_r0x0c8b9978:
    puVar14 = puVar15;
    if (uVar23 == 0) goto LAB_0c8b9250;
LAB_0c8b997c:
    puVar25 = (uint *)FUN_0c14b6ec(puVar25);
    puVar8 = (uint *)unaff_r11[1];
LAB_0c8b9642:
    if (puVar8 < puVar25) goto LAB_0c8b9250;
    if (puVar8 <= puVar25) goto LAB_0c8b9316;
  }
  else {
    fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
    puVar5 = (uint *)((uint)(0.0 < fVar31) * (int)fVar31);
    if (puVar14 != (uint *)0x0) {
      puVar7 = (uint *)((int)puVar7 + 1);
    }
    puVar25 = puVar7;
    if (puVar7 < puVar5) {
      puVar25 = puVar5;
    }
    if (puVar25 != (uint *)0x1) {
      puVar5 = (uint *)((int)puVar25 + -1);
      if (((uint)puVar5 & (uint)puVar25) != 0) goto LAB_0c8b997c;
      goto LAB_0c8b9642;
    }
    puVar25 = (uint *)0x2;
  }
  fVar31 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
  puVar7 = (uint *)((uint)(0.0 < fVar31) * (int)fVar31);
  unaff_r10 = puVar25;
  if ((puVar8 < (uint *)0x3) ||
     (puVar5 = (uint *)((int)puVar8 + -1), ((uint)puVar5 & (uint)puVar8) != 0)) {
    puVar7 = (uint *)FUN_0c14b6ec(puVar7);
    if (puVar25 < puVar7) goto LAB_0c8b9b1e;
  }
  else {
    if ((uint *)0x1 < puVar7) {
      puVar5 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar7 + -1)));
      puVar7 = (uint *)(1 << ((uint)puVar5 & 0xff));
      if (puVar7 <= puVar25) goto LAB_0c8b9b24;
LAB_0c8b9b1e:
      unaff_r10 = puVar7;
      if (puVar8 <= puVar7) goto LAB_0c8b9312;
LAB_0c8b9b24:
      cVar30 = (uint *)0x3fffffff < unaff_r10;
      if ((bool)cVar30) goto LAB_0c8ba4d6;
LAB_0c8b9b2c:
      unaff_r4 = (int)unaff_r10 << 2;
      puVar20 = (undefined4 *)FUN_0c689664(unaff_r4);
      param_1 = *unaff_r11;
      *unaff_r11 = (int)puVar20;
      if (param_1 != 0) {
        param_2 = unaff_r11[1] << 2;
        goto code_r0x0c8b9b4c;
      }
      unaff_r11[1] = (int)unaff_r10;
      goto LAB_0c8b9b58;
    }
    puVar5 = puVar7;
    if (puVar25 < puVar7) {
      unaff_r10 = (uint *)0x1;
      goto LAB_0c8b9b2c;
    }
  }
  if (puVar25 == (uint *)0x0) {
    iVar21 = *unaff_r11;
    *unaff_r11 = 0;
    if (iVar21 == 0) {
      unaff_r11[1] = 0;
      unaff_r10 = (uint *)0x0;
    }
    else {
      FUN_0c688864(iVar21,unaff_r11[1] << 2);
      unaff_r10 = (uint *)*unaff_r11;
      unaff_r11[1] = 0;
    }
    puVar8 = (uint *)0x0;
    pbVar16 = (byte *)0xffffffff;
    puVar7 = (uint *)unaff_r9[1];
LAB_0c8b96b6:
    puVar7 = (uint *)((uint)puVar7 & (uint)pbVar16);
    puVar20 = (undefined4 *)unaff_r10[(int)puVar7];
    puVar15 = (uint *)0x0;
    goto joined_r0x0c8b933e;
  }
  goto LAB_0c8b9b24;
LAB_0c8ba0cc:
  unaff_r10 = (uint *)*unaff_r11;
  puVar14 = (uint *)((uint)puVar8 & (uint)pbVar16);
  goto LAB_0c8b9326;
LAB_0c8b9250:
  cVar30 = (uint *)0x3fffffff < puVar25;
  if ((bool)cVar30) goto LAB_0c8ba4d6;
  puVar20 = (undefined4 *)FUN_0c689664((int)puVar25 << 2);
  iVar21 = *unaff_r11;
  *unaff_r11 = (int)puVar20;
  if (iVar21 != 0) {
LAB_0c8b926a:
    FUN_0c688864(iVar21,unaff_r11[1] << 2);
    puVar20 = (undefined4 *)*unaff_r11;
  }
  unaff_r11[1] = (int)puVar25;
  *puVar20 = 0;
  if (puVar25 == (uint *)0x1) {
    piVar12 = (int *)unaff_r11[2];
    if (piVar12 == (int *)0x0) goto LAB_0c8b9312;
    pbVar16 = (byte *)0x0;
    puVar8 = (uint *)piVar12[1];
    goto LAB_0c8b9d38;
  }
LAB_0c8b9286:
  iVar21 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar21) = 0;
    iVar21 = iVar21 + 4;
  } while ((int)puVar25 * 4 - iVar21 != 0);
  piVar12 = (int *)unaff_r11[2];
  if (piVar12 == (int *)0x0) goto LAB_0c8b9312;
  pbVar16 = (byte *)((int)puVar25 + -1);
  puVar8 = (uint *)piVar12[1];
  if (((uint)pbVar16 & (uint)puVar25) != 0) {
    if (puVar25 <= puVar8) {
      puVar8 = (uint *)((int)puVar8 - (int)puVar25 * ((uint)puVar8 / (uint)puVar25));
    }
    *(undefined4 *)(*unaff_r11 + (int)puVar8 * 4) = 0x2013d310;
    piVar26 = (int *)*piVar12;
joined_r0x0c8b92c4:
    if (piVar26 != (int *)0x0) {
      do {
        puVar14 = (uint *)piVar26[1];
        if (puVar25 <= puVar14) {
          puVar14 = (uint *)((int)puVar14 - (int)puVar25 * ((uint)puVar14 / (uint)puVar25));
        }
        if (puVar14 != puVar8) {
          if (*(int *)(*unaff_r11 + (int)puVar14 * 4) != 0) goto code_r0x0c8b92d6;
          *(int **)(*unaff_r11 + (int)puVar14 * 4) = piVar12;
        }
        piVar22 = (int *)*piVar26;
        puVar8 = puVar14;
        piVar12 = piVar26;
        piVar26 = piVar22;
        if (piVar22 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c8b9312;
  }
LAB_0c8b9d38:
  *(undefined4 *)(*unaff_r11 + ((uint)puVar8 & (uint)pbVar16) * 4) = 0x2013d310;
  uVar23 = (uint)puVar8 & (uint)pbVar16;
  piVar26 = (int *)*piVar12;
  while (piVar22 = piVar26, piVar22 != (int *)0x0) {
    uVar24 = piVar22[1] & (uint)pbVar16;
    if (uVar24 != uVar23) {
      if (*(int *)(*unaff_r11 + uVar24 * 4) == 0) {
        *(int **)(*unaff_r11 + uVar24 * 4) = piVar12;
      }
      else {
        *piVar12 = *piVar22;
        *piVar22 = **(undefined4 **)(*unaff_r11 + uVar24 * 4);
        **(int **)(*unaff_r11 + uVar24 * 4) = (int)piVar22;
        uVar24 = uVar23;
        piVar22 = piVar12;
      }
    }
    uVar23 = uVar24;
    piVar12 = piVar22;
    piVar26 = (int *)*piVar22;
  }
  goto LAB_0c8b9312;
code_r0x0c8b92d6:
  *piVar12 = *piVar26;
  *piVar26 = **(int **)(*unaff_r11 + (int)puVar14 * 4);
  **(undefined4 **)(*unaff_r11 + (int)puVar14 * 4) = piVar26;
  piVar26 = (int *)*piVar12;
  goto joined_r0x0c8b92c4;
code_r0x0c8b877a:
  *piVar12 = *piVar26;
  *piVar26 = **(int **)(*unaff_r11 + (int)puVar7 * 4);
  puVar14 = (uint *)*unaff_r11;
  *(int **)puVar14[(int)puVar7] = piVar26;
  piVar26 = (int *)*piVar12;
  goto joined_r0x0c8b8768;
LAB_0c8b91f8:
  puVar14 = (uint *)unaff_r7[5];
  puVar5 = (uint *)(unaff_r7[4] + 0x14);
  goto joined_r0x0c8b7fa2;
code_r0x0c8b7f1e:
  *piVar12 = *piVar26;
  *piVar26 = **(int **)(*unaff_r11 + (int)puVar15 * 4);
  **(undefined4 **)(*unaff_r11 + (int)puVar15 * 4) = piVar26;
  piVar26 = (int *)*piVar12;
  goto joined_r0x0c8b7ee6;
LAB_0c8ba440:
  *(undefined4 *)(*unaff_r11 + ((uint)puVar25 & (uint)pbVar16) * 4) = 0x2013d2e8;
  uVar23 = (uint)puVar25 & (uint)pbVar16;
  piVar12 = (int *)*piVar26;
  while (piVar22 = piVar12, piVar22 != (int *)0x0) {
    uVar24 = piVar22[1] & (uint)pbVar16;
    if (uVar24 != uVar23) {
      if (*(int *)(*unaff_r11 + uVar24 * 4) == 0) {
        *(int **)(*unaff_r11 + uVar24 * 4) = piVar26;
      }
      else {
        *piVar26 = *piVar22;
        *piVar22 = **(undefined4 **)(*unaff_r11 + uVar24 * 4);
        **(int **)(*unaff_r11 + uVar24 * 4) = (int)piVar22;
        piVar22 = piVar26;
        uVar24 = uVar23;
      }
    }
    uVar23 = uVar24;
    piVar26 = piVar22;
    piVar12 = (int *)*piVar22;
  }
  goto LAB_0c8b7f5c;
}


