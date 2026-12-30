// FUN_0c8ba3d8 @ 0xc8ba3d8  (thumb)

/* WARNING: Instruction at (ram,0x0c8ba508) overlaps instruction at (ram,0x0c8ba506)
    */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c8ba3d8(undefined4 param_1,int *param_2,byte *param_3)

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
  uint *puVar10;
  uint uVar11;
  char *pcVar12;
  byte *pbVar13;
  uint *puVar14;
  uint *puVar15;
  int *piVar16;
  int iVar17;
  uint *puVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  int *piVar21;
  uint *unaff_r5;
  uint uVar22;
  uint uVar23;
  uint *puVar24;
  undefined4 *unaff_r7;
  uint *unaff_r8;
  uint *unaff_r9;
  uint *puVar25;
  int *unaff_r11;
  int *piVar26;
  byte *pbVar27;
  uint *puVar28;
  byte *pbVar29;
  bool bVar30;
  char cVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float unaff_s16;
  undefined6 uVar35;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  uint *puStack_10;
  uint *puStack_c;
  
code_r0x0c8ba3d8:
  puVar10 = (uint *)param_2[1];
LAB_0c8ba3da:
  *(undefined4 *)(*unaff_r11 + ((uint)puVar10 & (uint)param_3) * 4) = 0x2013d310;
  uVar22 = (uint)puVar10 & (uint)param_3;
  piVar16 = (int *)*param_2;
  while (piVar26 = piVar16, piVar26 != (int *)0x0) {
    uVar23 = piVar26[1] & (uint)param_3;
    if (uVar23 != uVar22) {
      if (*(int *)(*unaff_r11 + uVar23 * 4) == 0) {
        *(int **)(*unaff_r11 + uVar23 * 4) = param_2;
      }
      else {
        *param_2 = *piVar26;
        *piVar26 = **(undefined4 **)(*unaff_r11 + uVar23 * 4);
        **(int **)(*unaff_r11 + uVar23 * 4) = (int)piVar26;
        uVar23 = uVar22;
        piVar26 = param_2;
      }
    }
    uVar22 = uVar23;
    param_2 = piVar26;
    piVar16 = (int *)*piVar26;
  }
LAB_0c8b9312:
  puVar10 = (uint *)unaff_r11[1];
LAB_0c8b9316:
  pbVar29 = (byte *)((int)puVar10 + -1);
  puVar8 = (uint *)unaff_r9[1];
  puVar25 = (uint *)*unaff_r11;
  puVar14 = (uint *)((uint)puVar10 & (uint)pbVar29);
LAB_0c8b9326:
  if (puVar14 == (uint *)0x0) goto LAB_0c8b96b6;
  if (puVar10 <= puVar8) {
    puVar8 = (uint *)((int)puVar8 - (int)puVar10 * ((uint)puVar8 / (uint)puVar10));
  }
  puVar19 = (undefined4 *)puVar25[(int)puVar8];
  puVar15 = puVar14;
joined_r0x0c8b933e:
  if (puVar19 == (undefined4 *)0x0) {
    *unaff_r9 = unaff_r11[2];
    unaff_r11[2] = (int)unaff_r9;
    *(undefined4 *)(*unaff_r11 + (int)puVar8 * 4) = 0x2013d310;
    if (*unaff_r9 != 0) {
      puVar14 = *(uint **)(*unaff_r9 + 4);
      if (puVar15 == (uint *)0x0) {
        puVar14 = (uint *)((uint)puVar14 & (uint)pbVar29);
      }
      else if (puVar10 <= puVar14) {
        puVar14 = (uint *)((int)puVar14 - (int)puVar10 * ((uint)puVar14 / (uint)puVar10));
      }
      puVar15 = (uint *)*unaff_r11;
      puVar15[(int)puVar14] = (uint)unaff_r9;
    }
  }
  else {
    puVar15 = (uint *)*puVar19;
    *unaff_r9 = (uint)puVar15;
    *puVar19 = unaff_r9;
  }
  unaff_r11[3] = unaff_r11[3] + 1;
  puVar24 = unaff_r8;
  puVar14 = puVar25;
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
      puVar10 = (uint *)unaff_r11[1];
      if (puVar10 != (uint *)0x0) {
        pbVar29 = (byte *)((int)puVar10 + -1);
        puVar14 = (uint *)((uint)puVar10 & (uint)pbVar29);
        if (puVar14 == (uint *)0x0) {
          unaff_r7[6] = (uint *)((uint)puVar8 & (uint)pbVar29);
          puVar15 = (uint *)((uint)puVar8 & (uint)pbVar29);
LAB_0c8b7964:
          puVar25 = (uint *)*unaff_r11;
          puVar19 = (undefined4 *)puVar25[(int)puVar15];
        }
        else {
          if (puVar8 < puVar10) {
            unaff_r7[6] = puVar8;
            puVar15 = puVar8;
            goto LAB_0c8b7964;
          }
          iVar6 = (int)puVar8 - (int)puVar10 * ((uint)puVar8 / (uint)puVar10);
          puVar25 = (uint *)*unaff_r11;
          unaff_r7[6] = iVar6;
          puVar19 = (undefined4 *)puVar25[iVar6];
        }
        if ((puVar19 != (undefined4 *)0x0) && (piVar16 = (int *)*puVar19, piVar16 != (int *)0x0)) {
          puVar28 = (uint *)unaff_r7[6];
          puVar24 = unaff_r8;
          if (puVar14 != (uint *)0x0) {
            unaff_r7[6] = puVar14;
LAB_0c8b79e4:
            puVar14 = (uint *)piVar16[1];
            if (puVar8 != puVar14) {
              if (puVar10 <= puVar14) {
                puVar25 = (uint *)((uint)puVar14 / (uint)puVar10);
                puVar14 = (uint *)((int)puVar14 - (int)puVar10 * (int)puVar25);
              }
              if (puVar28 == puVar14) goto LAB_0c8b79dc;
              goto LAB_0c8b95e2;
            }
            puVar15 = (uint *)*puVar5;
            puVar14 = puVar25;
            if (puVar15 != (uint *)piVar16[2]) goto LAB_0c8b79dc;
            goto LAB_0c8b79f2;
          }
          do {
            puVar25 = puVar14;
            if (puVar8 == (uint *)piVar16[1]) {
              puVar15 = (uint *)piVar16[2];
              if (puVar15 == (uint *)*puVar5) goto LAB_0c8b79f2;
              piVar16 = (int *)*piVar16;
            }
            else {
              if (puVar28 != (uint *)((uint)pbVar29 & (uint)piVar16[1])) goto LAB_0c8b95e4;
              piVar16 = (int *)*piVar16;
            }
            if (piVar16 == (int *)0x0) goto LAB_0c8b95e4;
          } while( true );
        }
        fVar32 = (float)unaff_r11[4];
        fVar34 = (float)(unaff_r11[3] + 1);
        if (-1 < (int)((uint)((float)puVar10 * fVar32 < fVar34) << 0x1f)) goto LAB_0c8b9326;
        goto LAB_0c8b960e;
      }
      fVar32 = (float)FPRoundInt((float)(unaff_r11[3] + 1) / (float)unaff_r11[4],0x20,1,0);
      puVar24 = (uint *)((uint)(0.0 < fVar32) * (int)fVar32);
      if (puVar24 < (uint *)0x2) {
        puVar19 = (undefined4 *)FUN_0c689664(8);
        iVar6 = *unaff_r11;
        *unaff_r11 = (int)puVar19;
        if (iVar6 != 0) {
          puVar24 = (uint *)0x2;
          goto LAB_0c8b926a;
        }
        puVar24 = (uint *)0x2;
        *puVar19 = 0;
        unaff_r11[1] = 2;
        goto LAB_0c8b9286;
      }
      if (puVar24 == (uint *)0x0) {
        puVar24 = (uint *)0x1;
      }
      puVar5 = (uint *)((int)puVar24 + -1);
      uVar22 = (uint)puVar5 & (uint)puVar24;
      puVar25 = puVar14;
      goto joined_r0x0c8b9978;
    }
    bVar1 = (byte)unaff_r9[5];
    puVar10 = (uint *)*unaff_r9;
    while( true ) {
      puVar25 = puVar10;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(unaff_r9[7],unaff_r9[5] & 0xfffffffe);
        FUN_0c688864(unaff_r9,0x24);
      }
      else {
        FUN_0c688864(unaff_r9,0x24);
      }
      if (puVar25 == (uint *)0x0) break;
      bVar1 = (byte)puVar25[5];
      puVar10 = (uint *)*puVar25;
      unaff_r9 = puVar25;
    }
  }
  puVar14 = unaff_r7 + 0x5a;
  if ((uint *)unaff_r7[7] != puVar14) {
    puVar10 = (uint *)unaff_r11[1];
    puVar25 = (undefined4 *)unaff_r7[7] + 7;
    unaff_r5 = *(uint **)unaff_r7[7];
    do {
      unaff_r9 = puVar10;
      if (puVar10 == (uint *)0x0) {
LAB_0c8b807c:
        puVar24 = (uint *)FUN_0c689664(0x24);
        puVar5 = puVar24 + 2;
        if (puVar5 != (uint *)0x0) {
          uVar22 = puVar25[-5];
          puVar24[2] = puVar25[-7];
          puVar24[4] = uVar22;
          uVar22 = puVar25[-4];
          puVar24[3] = puVar25[-6];
          if ((int)((uint)(byte)uVar22 << 0x1f) < 0) {
            puVar14 = (uint *)puVar25[-3];
            unaff_r7[7] = puVar25[-2];
            if (puVar14 < (uint *)0xb) {
              *(byte *)(puVar24 + 5) = (byte)((int)puVar14 << 1);
              pbVar29 = (byte *)((int)puVar24 + 0x15);
            }
            else {
              cVar31 = (uint *)0xffffffee < puVar14;
              unaff_r7[4] = puVar5;
              if ((uint *)0xffffffef < puVar14) goto LAB_0c8ba4d6;
              unaff_r7[5] = puVar14;
              unaff_r7[6] = (uint)(puVar14 + 4) & 0xfffffff0;
              pbVar29 = (byte *)FUN_0c689664((uint)(puVar14 + 4) & 0xfffffff0);
              uVar22 = unaff_r7[6];
              puVar5 = (uint *)unaff_r7[4];
              puVar14 = (uint *)unaff_r7[5];
              puVar5[4] = (uint)puVar14;
              puVar5[5] = (uint)pbVar29;
              puVar5[3] = uVar22 | 1;
            }
            unaff_r7[6] = puVar5;
            func_0x0c4c7d80(pbVar29,unaff_r7[7],(byte *)((int)puVar14 + 1));
            puVar5 = (uint *)unaff_r7[6];
          }
          else {
            uVar22 = puVar25[-3];
            uVar23 = puVar25[-2];
            puVar24[5] = puVar25[-4];
            puVar24[6] = uVar22;
            puVar24[7] = uVar23;
          }
          puVar14 = (uint *)(uint)(byte)puVar25[-1];
          *(byte *)(puVar5 + 6) = (byte)puVar25[-1];
        }
        fVar32 = (float)unaff_r11[4];
        fVar34 = (float)(unaff_r11[3] + 1);
        fVar33 = (float)puVar10 * fVar32;
        puVar24[1] = (uint)unaff_r5;
        *puVar24 = 0;
        if (fVar34 == fVar33 || fVar34 < fVar33 != (NAN(fVar34) || NAN(fVar33))) {
          if (puVar10 == (uint *)0x0) {
            puVar8 = (uint *)0x1;
            goto LAB_0c8b86be;
          }
          iVar6 = *unaff_r11;
LAB_0c8b80f4:
          puVar19 = *(undefined4 **)(iVar6 + (int)unaff_r9);
          if (puVar19 != (undefined4 *)0x0) goto LAB_0c8b80fe;
LAB_0c8b87e2:
          uVar22 = unaff_r11[2];
          unaff_r11[2] = (int)puVar24;
          *puVar24 = uVar22;
          pbVar29 = (byte *)(iVar6 + (int)unaff_r9);
          pbVar29[0] = 0x10;
          pbVar29[1] = 0xd3;
          pbVar29[2] = 0x13;
          pbVar29[3] = 0x20;
          if (*puVar24 != 0) {
            puVar8 = *(uint **)(*puVar24 + 4);
            if (((uint)puVar10 & (uint)((int)puVar10 + -1)) == 0) {
              puVar8 = (uint *)((uint)puVar8 & (uint)((int)puVar10 + -1));
            }
            else if (puVar10 <= puVar8) {
              puVar8 = (uint *)((int)puVar8 - (int)puVar10 * ((uint)puVar8 / (uint)puVar10));
            }
            puVar14 = (uint *)*unaff_r11;
            puVar14[(int)puVar8] = (uint)puVar24;
          }
        }
        else {
          puVar8 = (uint *)((int)puVar10 * 2);
          if (puVar10 < (uint *)0x3) {
            puVar8 = (uint *)((int)puVar8 + 1);
          }
          else if (((uint)((int)puVar10 + -1) & (uint)puVar10) != 0) {
            puVar8 = (uint *)((int)puVar8 + 1);
          }
LAB_0c8b86be:
          fVar32 = (float)FPRoundInt(fVar34 / fVar32,0x20,1,0);
          unaff_r9 = (uint *)((uint)(0.0 < fVar32) * (int)fVar32);
          if (unaff_r9 < puVar8) {
            unaff_r9 = puVar8;
          }
          if (unaff_r9 == (uint *)0x1) {
            puVar10 = (uint *)unaff_r11[1];
            if ((uint *)0x1 < puVar10) {
              unaff_r9 = (uint *)0x2;
              goto LAB_0c8b8c28;
            }
            puVar19 = (undefined4 *)FUN_0c689664(8);
            iVar6 = *unaff_r11;
            *unaff_r11 = (int)puVar19;
            if (iVar6 != 0) {
              unaff_r9 = (uint *)0x2;
              goto LAB_0c8b870c;
            }
            *puVar19 = 0;
            unaff_r9 = (uint *)0x2;
            unaff_r11[1] = 2;
LAB_0c8b872a:
            iVar6 = 4;
            do {
              puVar14 = (uint *)*unaff_r11;
              pbVar29 = (byte *)((int)puVar14 + iVar6);
              pbVar29[0] = 0;
              pbVar29[1] = 0;
              pbVar29[2] = 0;
              pbVar29[3] = 0;
              iVar6 = iVar6 + 4;
            } while (iVar6 != (int)unaff_r9 * 4);
            piVar16 = (int *)unaff_r11[2];
            if (piVar16 != (int *)0x0) {
              puVar14 = (uint *)((int)unaff_r9 + -1);
              puVar10 = (uint *)piVar16[1];
              if (((uint)puVar14 & (uint)unaff_r9) == 0) goto LAB_0c8b8f90;
              if (unaff_r9 <= puVar10) {
                puVar10 = (uint *)((int)puVar10 - (int)unaff_r9 * ((uint)puVar10 / (uint)unaff_r9));
              }
              puVar14 = (uint *)0x2013d310;
              *(undefined4 *)(*unaff_r11 + (int)puVar10 * 4) = 0x2013d310;
              piVar26 = (int *)*piVar16;
joined_r0x0c8b8768:
              if (piVar26 != (int *)0x0) {
                do {
                  puVar8 = (uint *)piVar26[1];
                  if (unaff_r9 <= puVar8) {
                    puVar14 = (uint *)((uint)puVar8 / (uint)unaff_r9);
                    puVar8 = (uint *)((int)puVar8 - (int)unaff_r9 * (int)puVar14);
                  }
                  if (puVar8 != puVar10) {
                    puVar14 = (uint *)*unaff_r11;
                    if (puVar14[(int)puVar8] != 0) goto code_r0x0c8b877a;
                    puVar14[(int)puVar8] = (uint)piVar16;
                  }
                  piVar21 = (int *)*piVar26;
                  puVar10 = puVar8;
                  piVar16 = piVar26;
                  piVar26 = piVar21;
                  if (piVar21 == (int *)0x0) break;
                } while( true );
              }
            }
LAB_0c8b87b6:
            puVar10 = (uint *)unaff_r11[1];
          }
          else {
            puVar5 = (uint *)((int)unaff_r9 + -1);
            if (((uint)puVar5 & (uint)unaff_r9) != 0) {
              unaff_r9 = (uint *)FUN_0c14b6ec(unaff_r9);
            }
            puVar10 = (uint *)unaff_r11[1];
            if (puVar10 < unaff_r9) {
              cVar31 = (uint *)0x3fffffff < unaff_r9;
              if ((bool)cVar31) goto LAB_0c8ba4d6;
              puVar19 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
              iVar6 = *unaff_r11;
              *unaff_r11 = (int)puVar19;
              if (iVar6 != 0) {
LAB_0c8b870c:
                FUN_0c688864(iVar6,unaff_r11[1] << 2);
                puVar19 = (undefined4 *)*unaff_r11;
              }
              puVar14 = (uint *)0x0;
              unaff_r11[1] = (int)unaff_r9;
              *puVar19 = 0;
              if (unaff_r9 != (uint *)0x1) goto LAB_0c8b872a;
              piVar16 = (int *)unaff_r11[2];
              if (piVar16 != (int *)0x0) {
                puVar14 = (uint *)0x0;
                puVar10 = (uint *)piVar16[1];
LAB_0c8b8f90:
                *(undefined4 *)(*unaff_r11 + ((uint)puVar10 & (uint)puVar14) * 4) = 0x2013d310;
                uVar22 = (uint)puVar10 & (uint)puVar14;
                piVar26 = (int *)*piVar16;
                while (piVar21 = piVar26, piVar21 != (int *)0x0) {
                  uVar23 = piVar21[1] & (uint)puVar14;
                  if (uVar23 != uVar22) {
                    if (*(int *)(*unaff_r11 + uVar23 * 4) == 0) {
                      *(int **)(*unaff_r11 + uVar23 * 4) = piVar16;
                    }
                    else {
                      *piVar16 = *piVar21;
                      *piVar21 = **(undefined4 **)(*unaff_r11 + uVar23 * 4);
                      **(int **)(*unaff_r11 + uVar23 * 4) = (int)piVar21;
                      uVar23 = uVar22;
                      piVar21 = piVar16;
                    }
                  }
                  uVar22 = uVar23;
                  piVar16 = piVar21;
                  piVar26 = (int *)*piVar21;
                }
              }
              goto LAB_0c8b87b6;
            }
LAB_0c8b8c28:
            if (unaff_r9 < puVar10) {
              fVar32 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
              puVar8 = (uint *)((uint)(0.0 < fVar32) * (int)fVar32);
              puVar5 = unaff_r9;
              if ((puVar10 < (uint *)0x3) || (((uint)((int)puVar10 + -1) & (uint)puVar10) != 0)) {
                puVar8 = (uint *)FUN_0c14b6ec();
                if (unaff_r9 < puVar8) {
LAB_0c8b8d56:
                  puVar5 = puVar8;
                  if (puVar10 <= puVar8) goto LAB_0c8b87b6;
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
                    puVar10 = (uint *)0x0;
                    unaff_r9 = (uint *)((int)unaff_r5 << 2);
                    goto LAB_0c8b80f4;
                  }
                }
LAB_0c8b8c6e:
                cVar31 = (uint *)0x3fffffff < puVar5;
                if ((bool)cVar31) goto LAB_0c8ba4d6;
              }
              else {
                if ((uint *)0x1 < puVar8) {
                  puVar14 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar8 + -1)));
                  puVar8 = (uint *)(1 << ((uint)puVar14 & 0xff));
                  if (unaff_r9 < puVar8) goto LAB_0c8b8d56;
                  goto LAB_0c8b8c6e;
                }
                if (puVar8 <= unaff_r9) goto LAB_0c8b9148;
                puVar5 = (uint *)0x1;
              }
              unaff_r7[7] = puVar5;
              puVar19 = (undefined4 *)FUN_0c689664((int)puVar5 * 4);
              iVar6 = *unaff_r11;
              puVar10 = (uint *)unaff_r7[7];
              *unaff_r11 = (int)puVar19;
              if (iVar6 == 0) {
                unaff_r11[1] = (int)puVar10;
              }
              else {
                iVar17 = unaff_r11[1];
                unaff_r7[7] = puVar10;
                FUN_0c688864(iVar6,iVar17 << 2);
                puVar10 = (uint *)unaff_r7[7];
                puVar19 = (undefined4 *)*unaff_r11;
                unaff_r11[1] = (int)puVar10;
              }
              puVar14 = (uint *)0x0;
              *puVar19 = 0;
              if (puVar10 == (uint *)0x1) {
                piVar16 = (int *)unaff_r11[2];
                if (piVar16 != (int *)0x0) {
                  puVar8 = (uint *)piVar16[1];
LAB_0c8ba2e2:
                  *(undefined4 *)(*unaff_r11 + ((uint)puVar8 & (uint)puVar14) * 4) = 0x2013d310;
                  uVar22 = (uint)puVar8 & (uint)puVar14;
                  piVar26 = (int *)*piVar16;
                  while (piVar21 = piVar26, piVar21 != (int *)0x0) {
                    uVar23 = piVar21[1] & (uint)puVar14;
                    if (uVar23 != uVar22) {
                      if (*(int *)(*unaff_r11 + uVar23 * 4) == 0) {
                        *(int **)(*unaff_r11 + uVar23 * 4) = piVar16;
                      }
                      else {
                        *piVar16 = *piVar21;
                        *piVar21 = **(int **)(*unaff_r11 + uVar23 * 4);
                        **(undefined4 **)(*unaff_r11 + uVar23 * 4) = piVar21;
                        piVar21 = piVar16;
                        uVar23 = uVar22;
                      }
                    }
                    uVar22 = uVar23;
                    piVar16 = piVar21;
                    piVar26 = (int *)*piVar21;
                  }
                }
              }
              else {
                iVar6 = 4;
                do {
                  *(undefined4 *)(*unaff_r11 + iVar6) = 0;
                  iVar6 = iVar6 + 4;
                } while ((int)puVar5 * 4 - iVar6 != 0);
                piVar16 = (int *)unaff_r11[2];
                if (piVar16 != (int *)0x0) {
                  puVar14 = (uint *)((int)puVar10 + -1);
                  puVar8 = (uint *)piVar16[1];
                  if (((uint)puVar14 & (uint)puVar10) == 0) goto LAB_0c8ba2e2;
                  if (puVar10 <= puVar8) {
                    puVar8 = (uint *)((int)puVar8 - (int)puVar10 * ((uint)puVar8 / (uint)puVar10));
                  }
                  puVar14 = (uint *)*unaff_r11;
                  puVar14[(int)puVar8] = 0x2013d310;
                  piVar26 = (int *)*piVar16;
                  if (piVar26 == (int *)0x0) goto LAB_0c8b87b6;
                  do {
                    puVar14 = (uint *)piVar26[1];
                    if (puVar10 <= puVar14) {
                      puVar14 = (uint *)((int)puVar14 -
                                        (int)puVar10 * ((uint)puVar14 / (uint)puVar10));
                    }
                    if (puVar14 == puVar8) {
LAB_0c8b8d40:
                      piVar21 = (int *)*piVar26;
                      piVar16 = piVar26;
                      puVar8 = puVar14;
                    }
                    else {
                      if (*(int *)(*unaff_r11 + (int)puVar14 * 4) == 0) {
                        *(int **)(*unaff_r11 + (int)puVar14 * 4) = piVar16;
                        goto LAB_0c8b8d40;
                      }
                      *piVar16 = *piVar26;
                      *piVar26 = **(int **)(*unaff_r11 + (int)puVar14 * 4);
                      puVar14 = *(uint **)(*unaff_r11 + (int)puVar14 * 4);
                      *puVar14 = (uint)piVar26;
                      piVar21 = (int *)*piVar16;
                    }
                    piVar26 = piVar21;
                  } while (piVar26 != (int *)0x0);
                }
              }
              goto LAB_0c8b87b6;
            }
          }
          iVar6 = *unaff_r11;
          if (((uint)((int)puVar10 + -1) & (uint)puVar10) == 0) {
            unaff_r5 = (uint *)((uint)unaff_r5 & (uint)((int)puVar10 + -1));
LAB_0c8b8998:
            unaff_r9 = (uint *)((int)unaff_r5 << 2);
            goto LAB_0c8b80f4;
          }
          if (unaff_r5 < puVar10) goto LAB_0c8b8998;
          unaff_r9 = (uint *)(((int)unaff_r5 - (int)puVar10 * ((uint)unaff_r5 / (uint)puVar10)) * 4)
          ;
          puVar19 = *(undefined4 **)(iVar6 + (int)unaff_r9);
          if (puVar19 == (undefined4 *)0x0) goto LAB_0c8b87e2;
LAB_0c8b80fe:
          puVar14 = (uint *)*puVar19;
          *puVar24 = (uint)puVar14;
          *puVar19 = puVar24;
        }
        unaff_r11[3] = unaff_r11[3] + 1;
      }
      else {
        pbVar29 = (byte *)((int)puVar10 + -1);
        puVar14 = (uint *)((uint)puVar10 & (uint)pbVar29);
        if (puVar14 == (uint *)0x0) {
          puVar8 = (uint *)((uint)unaff_r5 & (uint)pbVar29);
        }
        else {
          puVar8 = unaff_r5;
          if (puVar10 <= unaff_r5) {
            puVar8 = (uint *)((int)unaff_r5 - (int)puVar10 * ((uint)unaff_r5 / (uint)puVar10));
          }
        }
        unaff_r9 = (uint *)((int)puVar8 << 2);
        piVar16 = *(int **)(*unaff_r11 + (int)puVar8 * 4);
        if ((piVar16 == (int *)0x0) || (piVar16 = (int *)*piVar16, piVar16 == (int *)0x0))
        goto LAB_0c8b807c;
        if (puVar14 == (uint *)0x0) {
          do {
            if (unaff_r5 == (uint *)piVar16[1]) {
              puVar14 = (uint *)piVar16[2];
              if (unaff_r5 == puVar14) goto joined_r0x0c8b813e;
            }
            else {
              puVar14 = (uint *)((uint)piVar16[1] & (uint)pbVar29);
              if (puVar8 != puVar14) break;
            }
            piVar16 = (int *)*piVar16;
          } while (piVar16 != (int *)0x0);
          goto LAB_0c8b807c;
        }
        while( true ) {
          puVar14 = (uint *)piVar16[1];
          if (unaff_r5 != puVar14) {
            if (puVar10 <= puVar14) {
              puVar14 = (uint *)((int)puVar14 - (int)puVar10 * ((uint)puVar14 / (uint)puVar10));
            }
            if (puVar8 == puVar14) goto LAB_0c8b804e;
            goto LAB_0c8b807c;
          }
          puVar14 = (uint *)piVar16[2];
          if (unaff_r5 == puVar14) break;
LAB_0c8b804e:
          piVar16 = (int *)*piVar16;
          if (piVar16 == (int *)0x0) goto LAB_0c8b807c;
        }
      }
joined_r0x0c8b813e:
      if (puVar25 == unaff_r7 + 0x5a) break;
      puVar25 = puVar25 + 7;
      puVar10 = (uint *)unaff_r11[1];
      unaff_r5 = (uint *)puVar25[-7];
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
  puVar8 = (uint *)0x2;
  unaff_r11 = (int *)0x2013d2f4;
  unaff_r7[0x1c] = &UNK_0c973199;
  unaff_r7[0x1e] = 0;
  unaff_r7[0x1d] = &UNK_0c971dc9;
  *(undefined1 *)(unaff_r7 + 0x21) = 2;
  unaff_r7[0x23] = &UNK_0c9730e5;
  unaff_r7[0x1b] = 0x108;
  unaff_r7[0x24] = &UNK_0c971de9;
  puVar10 = puRam2013d2f8;
  unaff_r7[0x22] = 0xba;
  unaff_r7[0x25] = 0;
  *(undefined1 *)(unaff_r7 + 0x28) = 2;
  if (puVar10 == (uint *)0x0) {
LAB_0c8b8142:
    unaff_r7[7] = unaff_r7 + 0x1b;
LAB_0c8b8148:
    puVar25 = (undefined4 *)unaff_r7[7] + 7;
    unaff_r5 = *(uint **)unaff_r7[7];
    puVar14 = puVar8;
    puVar10 = puRam2013d2f8;
    do {
      unaff_r9 = puVar10;
      puRam2013d2f8 = puVar10;
      if (puVar10 == (uint *)0x0) {
LAB_0c8b81c0:
        puVar24 = (uint *)FUN_0c689664(0x24);
        puVar5 = puVar24 + 2;
        if (puVar5 != (uint *)0x0) {
          uVar22 = puVar25[-5];
          puVar24[2] = puVar25[-7];
          puVar24[4] = uVar22;
          uVar22 = puVar25[-4];
          puVar24[3] = puVar25[-6];
          if ((int)((uint)(byte)uVar22 << 0x1f) < 0) {
            puVar14 = (uint *)puVar25[-3];
            unaff_r7[7] = puVar25[-2];
            if (puVar14 < (uint *)0xb) {
              *(byte *)(puVar24 + 5) = (byte)((int)puVar14 << 1);
              pbVar29 = (byte *)((int)puVar24 + 0x15);
            }
            else {
              cVar31 = (uint *)0xffffffee < puVar14;
              unaff_r7[4] = puVar5;
              if ((uint *)0xffffffef < puVar14) goto LAB_0c8ba4d6;
              unaff_r7[5] = puVar14;
              unaff_r7[6] = (uint)(puVar14 + 4) & 0xfffffff0;
              pbVar29 = (byte *)FUN_0c689664((uint)(puVar14 + 4) & 0xfffffff0);
              uVar22 = unaff_r7[6];
              puVar5 = (uint *)unaff_r7[4];
              puVar14 = (uint *)unaff_r7[5];
              puVar5[4] = (uint)puVar14;
              puVar5[5] = (uint)pbVar29;
              puVar5[3] = uVar22 | 1;
            }
            unaff_r7[6] = puVar5;
            func_0x0c4c7d80(pbVar29,unaff_r7[7],(byte *)((int)puVar14 + 1));
            puVar5 = (uint *)unaff_r7[6];
          }
          else {
            uVar22 = puVar25[-3];
            uVar23 = puVar25[-2];
            puVar24[5] = puVar25[-4];
            puVar24[6] = uVar22;
            puVar24[7] = uVar23;
          }
          puVar14 = (uint *)(uint)(byte)puVar25[-1];
          *(byte *)(puVar5 + 6) = (byte)puVar25[-1];
        }
        fVar32 = fRam2013d304;
        fVar34 = (float)(uRam2013d300 + 1);
        fVar33 = (float)puVar10 * fRam2013d304;
        puVar24[1] = (uint)unaff_r5;
        *puVar24 = 0;
        if (fVar34 == fVar33 || fVar34 < fVar33 != (NAN(fVar34) || NAN(fVar33))) {
          puVar8 = puRam2013d2f4;
          if (puVar10 == (uint *)0x0) {
            puVar8 = (uint *)0x1;
            goto LAB_0c8b881e;
          }
LAB_0c8b8238:
          puVar19 = *(undefined4 **)((int)puVar8 + (int)unaff_r9);
          if (puVar19 != (undefined4 *)0x0) goto LAB_0c8b8242;
LAB_0c8b893e:
          puVar15 = puVar24;
          *puVar24 = (uint)puRam2013d2fc;
          puRam2013d2fc = puVar15;
          pbVar29 = (byte *)((int)puVar8 + (int)unaff_r9);
          pbVar29[0] = 0xfc;
          puVar8 = puRam2013d2f4;
          pbVar29[1] = 0xd2;
          pbVar29[2] = 0x13;
          pbVar29[3] = 0x20;
          if (*puVar24 != 0) {
            puVar14 = *(uint **)(*puVar24 + 4);
            if (((uint)puVar10 & (uint)((int)puVar10 + -1)) == 0) {
              puVar14 = (uint *)((uint)puVar14 & (uint)((int)puVar10 + -1));
            }
            else if (puVar10 <= puVar14) {
              puVar14 = (uint *)((int)puVar14 - (int)puVar10 * ((uint)puVar14 / (uint)puVar10));
            }
            puRam2013d2f4[(int)puVar14] = (uint)puVar24;
            puVar14 = puVar8;
          }
        }
        else {
          puVar8 = (uint *)((int)puVar10 * 2);
          if (puVar10 < (uint *)0x3) {
            puVar8 = (uint *)((int)puVar8 + 1);
          }
          else if (((uint)((int)puVar10 + -1) & (uint)puVar10) != 0) {
            puVar8 = (uint *)((int)puVar8 + 1);
          }
LAB_0c8b881e:
          fVar32 = (float)FPRoundInt(fVar34 / fVar32,0x20,1,0);
          puVar15 = (uint *)((uint)(0.0 < fVar32) * (int)fVar32);
          if (puVar15 < puVar8) {
            puVar15 = puVar8;
          }
          if (puVar15 == (uint *)0x1) {
            if ((uint *)0x1 < puRam2013d2f8) {
              puVar15 = (uint *)0x2;
              goto LAB_0c8b8ae6;
            }
            puVar10 = (uint *)FUN_0c689664(8);
            if (puRam2013d2f4 != (uint *)0x0) {
              puVar15 = (uint *)0x2;
              puVar14 = puRam2013d2f4;
              puRam2013d2f4 = puVar10;
              goto LAB_0c8b886c;
            }
            puRam2013d2f4 = puVar10;
            *puVar10 = 0;
            puVar15 = (uint *)0x2;
            puRam2013d2f8 = (uint *)0x2;
LAB_0c8b888a:
            iVar6 = 4;
            do {
              puVar14 = puRam2013d2f4;
              pbVar29 = (byte *)((int)puRam2013d2f4 + iVar6);
              pbVar29[0] = 0;
              puVar10 = puRam2013d2fc;
              pbVar29[1] = 0;
              pbVar29[2] = 0;
              pbVar29[3] = 0;
              iVar6 = iVar6 + 4;
            } while (iVar6 != (int)puVar15 * 4);
            if (puRam2013d2fc != (uint *)0x0) {
              puVar14 = (uint *)((int)puVar15 + -1);
              puVar8 = (uint *)puRam2013d2fc[1];
              if (((uint)puVar14 & (uint)puVar15) == 0) goto LAB_0c8b8f1e;
              if (puVar15 <= puVar8) {
                puVar8 = (uint *)((int)puVar8 - (int)puVar15 * ((uint)puVar8 / (uint)puVar15));
              }
              puVar14 = (uint *)0x2013d2fc;
              puRam2013d2f4[(int)puVar8] = 0x2013d2fc;
              puVar5 = (uint *)*puVar10;
              while (puVar28 = puVar5, puVar28 != (uint *)0x0) {
                while( true ) {
                  puVar5 = puRam2013d2f4;
                  puVar18 = (uint *)puVar28[1];
                  if (puVar15 <= puVar18) {
                    puVar14 = (uint *)((uint)puVar18 / (uint)puVar15);
                    puVar18 = (uint *)((int)puVar18 - (int)puVar15 * (int)puVar14);
                  }
                  if (puVar18 == puVar8) goto LAB_0c8b890e;
                  if (puRam2013d2f4[(int)puVar18] == 0) break;
                  *puVar10 = *puVar28;
                  *puVar28 = *(uint *)puRam2013d2f4[(int)puVar18];
                  puVar14 = puRam2013d2f4;
                  *(uint **)puRam2013d2f4[(int)puVar18] = puVar28;
                  puVar28 = (uint *)*puVar10;
                  if (puVar28 == (uint *)0x0) goto LAB_0c8b891a;
                }
                puRam2013d2f4[(int)puVar18] = (uint)puVar10;
                puVar14 = puVar5;
LAB_0c8b890e:
                puVar8 = puVar18;
                puVar10 = puVar28;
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
              cVar31 = (uint *)0x3fffffff < puVar15;
              puVar10 = puRam2013d2f8;
              unaff_r9 = puVar15;
              if ((bool)cVar31) goto LAB_0c8ba4d6;
              puVar10 = (uint *)FUN_0c689664((int)puVar15 << 2);
              bVar30 = puRam2013d2f4 != (uint *)0x0;
              puVar14 = puRam2013d2f4;
              puRam2013d2f4 = puVar10;
              if (bVar30) {
LAB_0c8b886c:
                FUN_0c688864(puVar14,(int)puRam2013d2f8 << 2);
              }
              puRam2013d2f8 = puVar15;
              *puRam2013d2f4 = 0;
              if (puVar15 != (uint *)0x1) goto LAB_0c8b888a;
              puVar14 = (uint *)0x0;
              if (puRam2013d2fc != (uint *)0x0) {
                puVar14 = (uint *)0x0;
                puVar8 = (uint *)puRam2013d2fc[1];
LAB_0c8b8f1e:
                puVar10 = puRam2013d2fc;
                puRam2013d2f4[(uint)puVar8 & (uint)puVar14] = 0x2013d2fc;
                uVar22 = (uint)puVar8 & (uint)puVar14;
                puVar8 = (uint *)*puVar10;
                while (puVar15 = puVar8, puVar15 != (uint *)0x0) {
                  uVar23 = puVar15[1] & (uint)puVar14;
                  if (uVar23 != uVar22) {
                    if (puRam2013d2f4[uVar23] == 0) {
                      puRam2013d2f4[uVar23] = (uint)puVar10;
                    }
                    else {
                      *puVar10 = *puVar15;
                      *puVar15 = *(uint *)puRam2013d2f4[uVar23];
                      *(uint **)puRam2013d2f4[uVar23] = puVar15;
                      uVar23 = uVar22;
                      puVar15 = puVar10;
                    }
                  }
                  uVar22 = uVar23;
                  puVar10 = puVar15;
                  puVar8 = (uint *)*puVar15;
                }
              }
              goto LAB_0c8b891a;
            }
LAB_0c8b8ae6:
            puVar10 = puRam2013d2f8;
            if (puVar15 < puRam2013d2f8) {
              fVar32 = (float)FPRoundInt((float)uRam2013d300 / fRam2013d304,0x20,1,0);
              puVar8 = (uint *)((uint)(0.0 < fVar32) * (int)fVar32);
              puVar5 = puVar15;
              if ((puRam2013d2f8 < (uint *)0x3) ||
                 (((uint)((int)puRam2013d2f8 + -1) & (uint)puRam2013d2f8) != 0)) {
                puVar8 = (uint *)FUN_0c14b6ec();
                if (puVar15 < puVar8) {
LAB_0c8b8c14:
                  puVar5 = puVar8;
                  if (puVar10 <= puVar8) goto LAB_0c8b891a;
                }
                else {
LAB_0c8b9116:
                  puVar8 = puRam2013d2f4;
                  if (puVar15 == (uint *)0x0) {
                    if (puRam2013d2f4 == (uint *)0x0) {
                      puVar8 = (uint *)0x0;
                      puRam2013d2f4 = puVar15;
                    }
                    else {
                      puRam2013d2f4 = puVar15;
                      FUN_0c688864(puVar8,(int)puRam2013d2f8 << 2);
                      puVar8 = puRam2013d2f4;
                    }
                    puVar10 = (uint *)0x0;
                    unaff_r9 = (uint *)((int)unaff_r5 << 2);
                    puRam2013d2f8 = puVar15;
                    goto LAB_0c8b8238;
                  }
                }
LAB_0c8b8b2c:
                cVar31 = (uint *)0x3fffffff < puVar5;
                unaff_r9 = puVar15;
                if ((bool)cVar31) goto LAB_0c8ba4d6;
              }
              else {
                if ((uint *)0x1 < puVar8) {
                  puVar14 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar8 + -1)));
                  puVar8 = (uint *)(1 << ((uint)puVar14 & 0xff));
                  if (puVar15 < puVar8) goto LAB_0c8b8c14;
                  goto LAB_0c8b8b2c;
                }
                if (puVar8 <= puVar15) goto LAB_0c8b9116;
                puVar5 = (uint *)0x1;
              }
              unaff_r7[7] = puVar5;
              puVar8 = (uint *)FUN_0c689664((int)puVar5 * 4);
              puVar14 = puRam2013d2f8;
              puVar10 = puRam2013d2f4;
              puVar15 = (uint *)unaff_r7[7];
              bVar30 = puRam2013d2f4 != (uint *)0x0;
              puRam2013d2f4 = puVar8;
              if (bVar30) {
                unaff_r7[7] = puVar15;
                FUN_0c688864(puVar10,(int)puVar14 << 2);
                puVar15 = (uint *)unaff_r7[7];
              }
              puVar14 = (uint *)0x0;
              puRam2013d2f8 = puVar15;
              *puRam2013d2f4 = 0;
              if (puVar15 == (uint *)0x1) {
                if (puRam2013d2fc != (uint *)0x0) {
                  puVar10 = (uint *)puRam2013d2fc[1];
LAB_0c8ba272:
                  puVar8 = puRam2013d2fc;
                  puRam2013d2f4[(uint)puVar10 & (uint)puVar14] = 0x2013d2fc;
                  uVar22 = (uint)puVar10 & (uint)puVar14;
                  puVar10 = (uint *)*puVar8;
                  while (puVar15 = puVar10, puVar15 != (uint *)0x0) {
                    uVar23 = puVar15[1] & (uint)puVar14;
                    if (uVar23 != uVar22) {
                      if (puRam2013d2f4[uVar23] == 0) {
                        puRam2013d2f4[uVar23] = (uint)puVar8;
                      }
                      else {
                        *puVar8 = *puVar15;
                        *puVar15 = *(uint *)puRam2013d2f4[uVar23];
                        *(uint **)puRam2013d2f4[uVar23] = puVar15;
                        puVar15 = puVar8;
                        uVar23 = uVar22;
                      }
                    }
                    uVar22 = uVar23;
                    puVar8 = puVar15;
                    puVar10 = (uint *)*puVar15;
                  }
                }
              }
              else {
                iVar6 = 4;
                do {
                  pbVar29 = (byte *)((int)puRam2013d2f4 + iVar6);
                  pbVar29[0] = 0;
                  puVar8 = puRam2013d2fc;
                  puVar28 = puRam2013d2f4;
                  pbVar29[1] = 0;
                  pbVar29[2] = 0;
                  pbVar29[3] = 0;
                  iVar6 = iVar6 + 4;
                } while ((int)puVar5 * 4 - iVar6 != 0);
                if (puRam2013d2fc != (uint *)0x0) {
                  puVar14 = (uint *)((int)puVar15 + -1);
                  puVar10 = (uint *)puRam2013d2fc[1];
                  if (((uint)puVar14 & (uint)puVar15) == 0) goto LAB_0c8ba272;
                  if (puVar15 <= puVar10) {
                    puVar10 = (uint *)((int)puVar10 - (int)puVar15 * ((uint)puVar10 / (uint)puVar15)
                                      );
                  }
                  puRam2013d2f4[(int)puVar10] = 0x2013d2fc;
                  puVar5 = (uint *)*puVar8;
                  puVar14 = puVar28;
                  if (puVar5 == (uint *)0x0) goto LAB_0c8b891a;
                  do {
                    puVar14 = (uint *)puVar5[1];
                    if (puVar15 <= puVar14) {
                      puVar14 = (uint *)((int)puVar14 -
                                        (int)puVar15 * ((uint)puVar14 / (uint)puVar15));
                    }
                    if (puVar14 == puVar10) {
LAB_0c8b8bfe:
                      puVar28 = (uint *)*puVar5;
                      puVar8 = puVar5;
                      puVar10 = puVar14;
                    }
                    else {
                      if (puRam2013d2f4[(int)puVar14] == 0) {
                        puRam2013d2f4[(int)puVar14] = (uint)puVar8;
                        goto LAB_0c8b8bfe;
                      }
                      *puVar8 = *puVar5;
                      *puVar5 = *(uint *)puRam2013d2f4[(int)puVar14];
                      puVar14 = (uint *)puRam2013d2f4[(int)puVar14];
                      *puVar14 = (uint)puVar5;
                      puVar28 = (uint *)*puVar8;
                    }
                    puVar5 = puVar28;
                  } while (puVar5 != (uint *)0x0);
                }
              }
            }
          }
LAB_0c8b891a:
          puVar10 = puRam2013d2f8;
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
          puVar19 = (undefined4 *)puRam2013d2f4[iVar6];
          if (puVar19 == (undefined4 *)0x0) goto LAB_0c8b893e;
LAB_0c8b8242:
          puVar14 = (uint *)*puVar19;
          *puVar24 = (uint)puVar14;
          *puVar19 = puVar24;
        }
        uRam2013d300 = uRam2013d300 + 1;
      }
      else {
        pbVar29 = (byte *)((int)puVar10 + -1);
        puVar14 = (uint *)((uint)puVar10 & (uint)pbVar29);
        if (puVar14 == (uint *)0x0) {
          puVar8 = (uint *)((uint)unaff_r5 & (uint)pbVar29);
        }
        else {
          puVar8 = unaff_r5;
          if (puVar10 <= unaff_r5) {
            puVar8 = (uint *)((int)unaff_r5 - (int)puVar10 * ((uint)unaff_r5 / (uint)puVar10));
          }
        }
        unaff_r9 = (uint *)((int)puVar8 << 2);
        if (((int *)puRam2013d2f4[(int)puVar8] == (int *)0x0) ||
           (piVar16 = *(int **)puRam2013d2f4[(int)puVar8], piVar16 == (int *)0x0))
        goto LAB_0c8b81c0;
        if (puVar14 == (uint *)0x0) {
          do {
            if (unaff_r5 == (uint *)piVar16[1]) {
              puVar14 = (uint *)piVar16[2];
              if (unaff_r5 == puVar14) goto joined_r0x0c8b8282;
            }
            else {
              puVar14 = (uint *)((uint)piVar16[1] & (uint)pbVar29);
              if (puVar8 != puVar14) break;
            }
            piVar16 = (int *)*piVar16;
          } while (piVar16 != (int *)0x0);
          goto LAB_0c8b81c0;
        }
        while( true ) {
          puVar14 = (uint *)piVar16[1];
          if (unaff_r5 != puVar14) {
            if (puVar10 <= puVar14) {
              puVar14 = (uint *)((int)puVar14 - (int)puVar10 * ((uint)puVar14 / (uint)puVar10));
            }
            if (puVar8 == puVar14) goto LAB_0c8b8192;
            goto LAB_0c8b81c0;
          }
          puVar14 = (uint *)piVar16[2];
          if (unaff_r5 == puVar14) break;
LAB_0c8b8192:
          piVar16 = (int *)*piVar16;
          if (piVar16 == (int *)0x0) goto LAB_0c8b81c0;
        }
      }
joined_r0x0c8b8282:
      if (puVar25 == unaff_r7 + 0x29) goto LAB_0c8b7c06;
      puVar25 = puVar25 + 7;
      unaff_r5 = (uint *)puVar25[-7];
      puVar10 = puRam2013d2f8;
    } while( true );
  }
  do {
    puVar8 = puRam2013d2f4;
    puRam2013d2f4[(int)puVar14] = 0;
    puVar25 = puRam2013d2fc;
    puVar14 = (uint *)((int)puVar14 + 1);
  } while (puVar10 != puVar14);
  puRam2013d2fc = (uint *)0x0;
  uRam2013d300 = 0;
  if (puVar25 == (uint *)0x0) goto LAB_0c8b8142;
  puVar19 = unaff_r7 + 0x22;
  puVar14 = puVar8;
  unaff_r5 = puVar25;
  do {
    unaff_r9 = unaff_r5;
    puVar24 = unaff_r9 + 2;
    unaff_r9[2] = puVar19[-7];
    unaff_r9[3] = puVar19[-6];
    unaff_r9[4] = puVar19[-5];
    unaff_r7[7] = puVar19;
    FUN_0c15daf8(unaff_r9 + 5,puVar19 + -4);
    puVar5 = (uint *)*puVar24;
    *(byte *)(unaff_r9 + 8) = *(byte *)(puVar19 + -1);
    unaff_r5 = (uint *)*unaff_r9;
    unaff_r9[1] = (uint)puVar5;
    puVar10 = puRam2013d2f8;
    puVar15 = puRam2013d2f4;
    if (puRam2013d2f8 != (uint *)0x0) {
      pbVar29 = (byte *)((int)puRam2013d2f8 + -1);
      puVar14 = (uint *)((uint)puRam2013d2f8 & (uint)pbVar29);
      if (puVar14 != (uint *)0x0) {
        if (puVar5 < puRam2013d2f8) {
          unaff_r7[6] = puVar5;
          puVar25 = puVar5;
          goto LAB_0c8b7b4a;
        }
        iVar6 = (int)puVar5 - (int)puRam2013d2f8 * ((uint)puVar5 / (uint)puRam2013d2f8);
        unaff_r7[6] = iVar6;
        piVar16 = (int *)puVar15[iVar6];
        if (piVar16 != (int *)0x0) goto LAB_0c8b7b58;
LAB_0c8b98ec:
        fVar32 = (float)(uRam2013d300 + 1);
        if (-1 < (int)((uint)((float)puVar10 * fRam2013d304 < fVar32) << 0x1f)) goto LAB_0c8b9466;
LAB_0c8b972e:
        puVar8 = (uint *)((int)puVar10 * 2);
        puVar25 = puVar15;
        if (puVar10 < (uint *)0x3) {
          fVar32 = (float)FPRoundInt(fVar32 / fRam2013d304,0x20,1,0);
          puVar24 = (uint *)((uint)(0.0 < fVar32) * (int)fVar32);
          if (puVar24 < (uint *)((int)puVar8 + 1)) {
            puVar24 = (uint *)((int)puVar8 + 1);
          }
          puVar5 = (uint *)((int)puVar24 + -1);
          if (((uint)puVar5 & (uint)puVar24) == 0) goto LAB_0c8b9390;
LAB_0c8b99ac:
          puVar24 = (uint *)FUN_0c14b6ec(puVar24);
          puVar10 = puRam2013d2f8;
LAB_0c8b9762:
          if (puVar10 < puVar24) goto LAB_0c8b9390;
          puVar8 = puVar10;
          if (puVar24 < puVar10) goto LAB_0c8b976c;
          goto LAB_0c8b9456;
        }
        fVar32 = (float)FPRoundInt(fVar32 / fRam2013d304,0x20,1,0);
        puVar5 = (uint *)((uint)(0.0 < fVar32) * (int)fVar32);
        if (puVar14 != (uint *)0x0) {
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
        fVar32 = (float)FPRoundInt((float)uRam2013d300 / fRam2013d304,0x20,1,0);
        puVar8 = (uint *)((uint)(0.0 < fVar32) * (int)fVar32);
        puVar25 = puVar24;
        if ((puVar10 < (uint *)0x3) ||
           (puVar5 = (uint *)((int)puVar10 + -1), ((uint)puVar5 & (uint)puVar10) != 0)) {
          puVar15 = (uint *)FUN_0c14b6ec(puVar8);
          if (puVar24 < puVar15) {
LAB_0c8b9bf8:
            puVar8 = puRam2013d2f8;
            puVar25 = puVar15;
            if (puVar10 <= puVar15) goto LAB_0c8b9456;
LAB_0c8b9bfe:
            cVar31 = (uint *)0x3fffffff < puVar25;
            if ((bool)cVar31) goto LAB_0c8ba4d6;
            goto LAB_0c8b9c06;
          }
LAB_0c8b97a2:
          puVar8 = puRam2013d2f4;
          if (puVar24 != (uint *)0x0) goto LAB_0c8b9bfe;
          if (puRam2013d2f4 == (uint *)0x0) {
            puVar15 = (uint *)0x0;
            puRam2013d2f4 = puVar24;
          }
          else {
            puRam2013d2f4 = puVar24;
            FUN_0c688864(puVar8,(int)puRam2013d2f8 << 2);
            puVar15 = puRam2013d2f4;
          }
          puVar10 = (uint *)0x0;
          pbVar29 = (byte *)0xffffffff;
          puVar5 = (uint *)unaff_r9[1];
          puRam2013d2f8 = puVar24;
          goto LAB_0c8b97d6;
        }
        if ((uint *)0x1 < puVar8) {
          puVar5 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar8 + -1)));
          puVar15 = (uint *)(1 << ((uint)puVar5 & 0xff));
          if (puVar24 < puVar15) goto LAB_0c8b9bf8;
          goto LAB_0c8b9bfe;
        }
        puVar5 = puVar8;
        if (puVar8 <= puVar24) goto LAB_0c8b97a2;
        puVar25 = (uint *)0x1;
LAB_0c8b9c06:
        puVar14 = (uint *)FUN_0c689664((int)puVar25 * 4);
        puVar10 = puRam2013d2f4;
        bVar30 = puRam2013d2f4 != (uint *)0x0;
        puRam2013d2f4 = puVar14;
        if (bVar30) {
          FUN_0c688864(puVar10,(int)puRam2013d2f8 << 2);
        }
        pbVar29 = (byte *)0x0;
        puRam2013d2f8 = puVar25;
        *puRam2013d2f4 = 0;
        if (puVar25 == (uint *)0x1) {
          puVar8 = puRam2013d2f8;
          if (puRam2013d2fc != (uint *)0x0) {
            puVar10 = (uint *)puRam2013d2fc[1];
LAB_0c8ba374:
            puVar25 = puRam2013d2fc;
            puRam2013d2f4[(uint)puVar10 & (uint)pbVar29] = 0x2013d2fc;
            uVar22 = (uint)puVar10 & (uint)pbVar29;
            puVar10 = (uint *)*puVar25;
            while (puVar14 = puVar10, puVar8 = puRam2013d2f8, puVar14 != (uint *)0x0) {
              uVar23 = puVar14[1] & (uint)pbVar29;
              if (uVar23 != uVar22) {
                if (puRam2013d2f4[uVar23] == 0) {
                  puRam2013d2f4[uVar23] = (uint)puVar25;
                }
                else {
                  *puVar25 = *puVar14;
                  *puVar14 = *(uint *)puRam2013d2f4[uVar23];
                  *(uint **)puRam2013d2f4[uVar23] = puVar14;
                  uVar23 = uVar22;
                  puVar14 = puVar25;
                }
              }
              uVar22 = uVar23;
              puVar25 = puVar14;
              puVar10 = (uint *)*puVar14;
            }
          }
          goto LAB_0c8b9456;
        }
        iVar6 = 4;
        do {
          pbVar29 = (byte *)((int)puRam2013d2f4 + iVar6);
          pbVar29[0] = 0;
          puVar14 = puRam2013d2fc;
          pbVar29[1] = 0;
          pbVar29[2] = 0;
          pbVar29[3] = 0;
          iVar6 = iVar6 + 4;
        } while ((int)puVar25 * 4 != iVar6);
        puVar8 = puRam2013d2f8;
        if (puRam2013d2fc == (uint *)0x0) goto LAB_0c8b9456;
        pbVar29 = (byte *)((int)puVar25 + -1);
        puVar10 = (uint *)puRam2013d2fc[1];
        if (((uint)pbVar29 & (uint)puVar25) == 0) goto LAB_0c8ba374;
        if (puVar25 <= puVar10) {
          puVar10 = (uint *)((int)puVar10 - (int)puVar25 * ((uint)puVar10 / (uint)puVar25));
        }
        puRam2013d2f4[(int)puVar10] = 0x2013d2fc;
LAB_0c8b9c74:
        do {
          puVar24 = puVar14;
          puVar15 = puVar10;
          puVar14 = (uint *)*puVar24;
          while( true ) {
            puVar8 = puRam2013d2f8;
            if (puVar14 == (uint *)0x0) goto LAB_0c8b9456;
            puVar10 = (uint *)puVar14[1];
            if (puVar25 <= puVar10) {
              puVar10 = (uint *)((int)puVar10 - (int)puVar25 * ((uint)puVar10 / (uint)puVar25));
            }
            if (puVar10 == puVar15) goto LAB_0c8b9c74;
            if (puRam2013d2f4[(int)puVar10] == 0) break;
            *puVar24 = *puVar14;
            *puVar14 = *(uint *)puRam2013d2f4[(int)puVar10];
            *(uint **)puRam2013d2f4[(int)puVar10] = puVar14;
            puVar14 = (uint *)*puVar24;
          }
          puRam2013d2f4[(int)puVar10] = (uint)puVar24;
        } while( true );
      }
      unaff_r7[6] = (uint *)((uint)puVar5 & (uint)pbVar29);
      puVar25 = (uint *)((uint)puVar5 & (uint)pbVar29);
LAB_0c8b7b4a:
      piVar16 = (int *)puRam2013d2f4[(int)puVar25];
      puVar15 = puRam2013d2f4;
      if (piVar16 == (int *)0x0) goto LAB_0c8b98ec;
LAB_0c8b7b58:
      piVar16 = (int *)*piVar16;
      if (piVar16 == (int *)0x0) goto LAB_0c8b98ec;
      puVar28 = (uint *)unaff_r7[6];
      if (puVar14 == (uint *)0x0) {
        do {
          while (puVar15 = puVar14, puVar5 != (uint *)piVar16[1]) {
            if ((puVar28 != (uint *)((uint)pbVar29 & (uint)piVar16[1])) ||
               (piVar16 = (int *)*piVar16, piVar16 == (int *)0x0)) goto LAB_0c8b9704;
          }
          puVar8 = (uint *)piVar16[2];
          puVar25 = puVar14;
          if (puVar8 == (uint *)*puVar24) goto LAB_0c8b7bae;
          piVar16 = (int *)*piVar16;
        } while (piVar16 != (int *)0x0);
LAB_0c8b9704:
        fVar32 = (float)(uRam2013d300 + 1);
        fVar33 = (float)puVar10 * fRam2013d304;
        if (fVar32 != fVar33 && fVar32 < fVar33 == (NAN(fVar32) || NAN(fVar33))) goto LAB_0c8b972e;
        puVar14 = (uint *)((uint)puVar10 & (uint)pbVar29);
        puVar15 = puRam2013d2f4;
        goto LAB_0c8b9466;
      }
      unaff_r7[6] = puVar14;
      do {
        puVar25 = (uint *)piVar16[1];
        if (puVar5 != puVar25) {
          if (puVar10 <= puVar25) {
            puVar15 = (uint *)((uint)puVar25 / (uint)puVar10);
            puVar25 = (uint *)((int)puVar25 - (int)puVar10 * (int)puVar15);
          }
          if (puVar28 == puVar25) goto LAB_0c8b7b98;
LAB_0c8b9702:
          puVar14 = (uint *)unaff_r7[6];
          goto LAB_0c8b9704;
        }
        puVar8 = (uint *)*puVar24;
        puVar25 = puVar15;
        if (puVar8 == (uint *)piVar16[2]) goto LAB_0c8b7bae;
LAB_0c8b7b98:
        piVar16 = (int *)*piVar16;
        if (piVar16 == (int *)0x0) goto LAB_0c8b9702;
      } while( true );
    }
    fVar32 = (float)FPRoundInt((float)(uRam2013d300 + 1) / fRam2013d304,0x20,1,0);
    puVar24 = (uint *)((uint)(0.0 < fVar32) * (int)fVar32);
    if (puVar24 < (uint *)0x2) {
      puVar10 = (uint *)FUN_0c689664(8);
      if (puRam2013d2f4 != (uint *)0x0) {
        puVar24 = (uint *)0x2;
        puVar25 = puRam2013d2f4;
        puRam2013d2f4 = puVar10;
        goto LAB_0c8b93aa;
      }
      puVar24 = (uint *)0x2;
      puRam2013d2f4 = puVar10;
      *puVar10 = 0;
      puRam2013d2f8 = (uint *)0x2;
LAB_0c8b93c6:
      iVar6 = 4;
      do {
        pbVar29 = (byte *)((int)puRam2013d2f4 + iVar6);
        pbVar29[0] = 0;
        puVar10 = puRam2013d2fc;
        pbVar29[1] = 0;
        pbVar29[2] = 0;
        pbVar29[3] = 0;
        iVar6 = iVar6 + 4;
      } while (iVar6 != (int)puVar24 * 4);
      puVar8 = puRam2013d2f8;
      if (puRam2013d2fc != (uint *)0x0) {
        pbVar29 = (byte *)((int)puVar24 + -1);
        puVar25 = (uint *)puRam2013d2fc[1];
        if (((uint)pbVar29 & (uint)puVar24) == 0) goto LAB_0c8b9dae;
        if (puVar24 <= puVar25) {
          puVar25 = (uint *)((int)puVar25 - (int)puVar24 * ((uint)puVar25 / (uint)puVar24));
        }
        puRam2013d2f4[(int)puVar25] = 0x2013d2fc;
        puVar14 = (uint *)*puVar10;
        puVar8 = puRam2013d2f8;
        if (puVar14 == (uint *)0x0) goto LAB_0c8b9456;
        do {
          puVar8 = (uint *)puVar14[1];
          if (puVar24 <= puVar8) {
            puVar8 = (uint *)((int)puVar8 - (int)puVar24 * ((uint)puVar8 / (uint)puVar24));
          }
          if (puVar8 == puVar25) {
LAB_0c8b944a:
            puVar15 = (uint *)*puVar14;
            puVar25 = puVar8;
            puVar10 = puVar14;
            puVar8 = puRam2013d2f8;
          }
          else {
            if (puRam2013d2f4[(int)puVar8] == 0) {
              puRam2013d2f4[(int)puVar8] = (uint)puVar10;
              goto LAB_0c8b944a;
            }
            *puVar10 = *puVar14;
            *puVar14 = *(uint *)puRam2013d2f4[(int)puVar8];
            *(uint **)puRam2013d2f4[(int)puVar8] = puVar14;
            puVar15 = (uint *)*puVar10;
            puVar8 = puRam2013d2f8;
          }
          puVar14 = puVar15;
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
      cVar31 = (uint *)0x3fffffff < puVar24;
      if ((bool)cVar31) goto LAB_0c8ba4d6;
      puVar10 = (uint *)FUN_0c689664((int)puVar24 << 2);
      bVar30 = puRam2013d2f4 != (uint *)0x0;
      puVar25 = puRam2013d2f4;
      puRam2013d2f4 = puVar10;
      if (bVar30) {
LAB_0c8b93aa:
        FUN_0c688864(puVar25,(int)puRam2013d2f8 << 2);
      }
      puRam2013d2f8 = puVar24;
      *puRam2013d2f4 = 0;
      if (puVar24 != (uint *)0x1) goto LAB_0c8b93c6;
      puVar8 = puRam2013d2f8;
      if (puRam2013d2fc == (uint *)0x0) goto LAB_0c8b9456;
      pbVar29 = (byte *)0x0;
      puVar25 = (uint *)puRam2013d2fc[1];
LAB_0c8b9dae:
      puVar10 = puRam2013d2fc;
      puRam2013d2f4[(uint)puVar25 & (uint)pbVar29] = 0x2013d2fc;
      uVar22 = (uint)puVar25 & (uint)pbVar29;
      puVar25 = (uint *)*puVar10;
      puVar8 = puRam2013d2f8;
      while (puVar14 = puVar25, puRam2013d2f8 = puVar8, puVar14 != (uint *)0x0) {
        uVar23 = puVar14[1] & (uint)pbVar29;
        if (uVar23 != uVar22) {
          if (puRam2013d2f4[uVar23] == 0) {
            puRam2013d2f4[uVar23] = (uint)puVar10;
          }
          else {
            *puVar10 = *puVar14;
            *puVar14 = *(uint *)puRam2013d2f4[uVar23];
            *(uint **)puRam2013d2f4[uVar23] = puVar14;
            uVar23 = uVar22;
            puVar14 = puVar10;
          }
        }
        uVar22 = uVar23;
        puVar8 = puRam2013d2f8;
        puVar10 = puVar14;
        puVar25 = (uint *)*puVar14;
      }
    }
LAB_0c8b9456:
    pbVar29 = (byte *)((int)puVar8 + -1);
    puVar5 = (uint *)unaff_r9[1];
    puVar14 = (uint *)((uint)puVar8 & (uint)pbVar29);
    puVar10 = puVar8;
    puVar15 = puRam2013d2f4;
LAB_0c8b9466:
    if (puVar14 == (uint *)0x0) {
LAB_0c8b97d6:
      puVar5 = (uint *)((uint)puVar5 & (uint)pbVar29);
      puVar20 = (undefined4 *)puVar15[(int)puVar5];
      puVar14 = (uint *)0x0;
      if (puVar20 == (undefined4 *)0x0) goto LAB_0c8b97e6;
LAB_0c8b9482:
      puVar8 = (uint *)*puVar20;
      *unaff_r9 = (uint)puVar8;
      *puVar20 = unaff_r9;
    }
    else {
      if (puVar10 <= puVar5) {
        puVar5 = (uint *)((int)puVar5 - (int)puVar10 * ((uint)puVar5 / (uint)puVar10));
      }
      puVar20 = (undefined4 *)puVar15[(int)puVar5];
      if (puVar20 != (undefined4 *)0x0) goto LAB_0c8b9482;
LAB_0c8b97e6:
      *unaff_r9 = (uint)puRam2013d2fc;
      puRam2013d2fc = unaff_r9;
      puRam2013d2f4[(int)puVar5] = 0x2013d2fc;
      puVar25 = puRam2013d2f4;
      puVar8 = puVar14;
      if (*unaff_r9 != 0) {
        puVar8 = *(uint **)(*unaff_r9 + 4);
        if (puVar14 == (uint *)0x0) {
          puVar8 = (uint *)((uint)puVar8 & (uint)pbVar29);
        }
        else if (puVar10 <= puVar8) {
          puVar8 = (uint *)((int)puVar8 - (int)puVar10 * ((uint)puVar8 / (uint)puVar10));
        }
        puRam2013d2f4[(int)puVar8] = (uint)unaff_r9;
        puVar8 = puVar25;
      }
    }
    uRam2013d300 = uRam2013d300 + 1;
    puVar25 = puVar15;
LAB_0c8b7bae:
    if (unaff_r5 == (uint *)0x0) goto LAB_0c8b7bfa;
    puVar19 = puVar19 + 7;
    puVar14 = puVar8;
  } while (unaff_r7 + 0x30 != puVar19);
  puVar10 = (uint *)*unaff_r5;
  puVar8 = (uint *)(uint)(byte)unaff_r5[5];
  if ((int)puVar8 << 0x1f < 0) goto LAB_0c8b7be2;
  while (FUN_0c688864(unaff_r5,0x24), unaff_r5 = puVar10, puVar10 != (uint *)0x0) {
    while( true ) {
      puVar10 = (uint *)*unaff_r5;
      puVar8 = (uint *)(uint)(byte)unaff_r5[5];
      if (-1 < (int)puVar8 << 0x1f) break;
LAB_0c8b7be2:
      FUN_0c688864(unaff_r5[7],unaff_r5[5] & 0xfffffffe);
      FUN_0c688864(unaff_r5,0x24);
      unaff_r5 = puVar10;
      if (puVar10 == (uint *)0x0) goto LAB_0c8b7bfa;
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
  puVar19 = (undefined4 *)FUN_0c689664(0x10);
  unaff_r7[0x12] = 0xe;
  *(undefined1 *)((int)puVar19 + 0xe) = 0;
  unaff_r7[0x14] = &UNK_0c971e09;
  unaff_r7[0x13] = puVar19;
  uVar2 = uRam2cca6e68;
  uVar7 = uRam2cca6e64;
  puVar19[2] = uRam2cca6e6c;
  uVar3 = uRam2cca6e70;
  *puVar19 = uVar7;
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
  uVar7 = uRam2cca6e74;
  iVar6 = iRam2013d2e4;
  puVar19[2] = uRam2cca6e7c;
  uVar4 = uRam2cca6e80;
  *(undefined1 *)(unaff_r7 + 0x1a) = 2;
  *puVar19 = uVar7;
  puVar19[1] = uVar2;
  *(undefined1 *)(puVar19 + 3) = uVar4;
  if (iVar6 != 0) {
    iVar17 = 0;
    do {
      *(undefined4 *)(iRam2013d2e0 + iVar17 * 4) = 0;
      puVar14 = puRam2013d2e8;
      iVar17 = iVar17 + 1;
    } while (iVar6 != iVar17);
    puRam2013d2e8 = (uint *)0x0;
    uRam2013d2ec = 0;
    if (puVar14 != (uint *)0x0) {
      unaff_s16 = 0.0;
      unaff_r9 = (uint *)0x5bd1e995;
      puVar5 = unaff_r7 + 0x11;
      *unaff_r7 = puVar24;
      goto LAB_0c8b7cb8;
    }
  }
  unaff_r7[5] = unaff_r7 + 0x11;
LAB_0c8b828c:
  puVar25 = (uint *)0x5bd1e995;
  unaff_r7[7] = unaff_r7[5] + 1;
  unaff_r7[1] = puVar24;
  puVar8 = unaff_r9;
  do {
    pbVar29 = (byte *)unaff_r7[7];
    if ((int)((uint)pbVar29[-1] << 0x1f) < 0) {
      uVar22 = *(uint *)(pbVar29 + 3);
      pbVar29 = *(byte **)(pbVar29 + 7);
    }
    else {
      uVar22 = (uint)(*(byte *)unaff_r7[5] >> 1);
    }
    pbVar27 = pbVar29;
    uVar23 = uVar22;
    uVar11 = uVar22;
    if (3 < uVar22) {
      do {
        pbVar13 = pbVar27 + 4;
        uVar11 = uVar11 * 0x5bd1e995 ^
                 (*(int *)pbVar27 * 0x5bd1e995 ^ (uint)(*(int *)pbVar27 * 0x5bd1e995) >> 0x18) *
                 0x5bd1e995;
        pbVar27 = pbVar13;
      } while (pbVar29 + (uVar22 - 4 & 0xfffffffc) + 4 != pbVar13);
      pbVar27 = pbVar29 + (uVar22 - 4 & 0xfffffffc) + 4;
      uVar23 = uVar22 & 3;
    }
    if (uVar23 == 2) {
LAB_0c8b8518:
      uVar11 = uVar11 ^ (uint)pbVar27[1] << 8;
LAB_0c8b82f4:
      uVar11 = (*pbVar27 ^ uVar11) * 0x5bd1e995;
    }
    else {
      if (uVar23 == 3) {
        uVar11 = uVar11 ^ (uint)pbVar27[2] << 0x10;
        goto LAB_0c8b8518;
      }
      if (uVar23 == 1) goto LAB_0c8b82f4;
    }
    uVar23 = (uVar11 ^ uVar11 >> 0xd) * 0x5bd1e995;
    puVar24 = (uint *)unaff_r11[1];
    puVar10 = (uint *)(uVar23 ^ uVar23 >> 0xf);
    if (puVar24 != (uint *)0x0) {
      pbVar27 = (byte *)((int)puVar24 + -1);
      unaff_r7[4] = (uint)puVar24 & (uint)pbVar27;
      if (((uint)puVar24 & (uint)pbVar27) == 0) {
        unaff_r9 = (uint *)((uint)puVar10 & (uint)pbVar27);
      }
      else {
        unaff_r9 = puVar10;
        if (puVar24 <= puVar10) {
          unaff_r9 = (uint *)((int)puVar10 - (int)puVar24 * ((uint)puVar10 / (uint)puVar24));
        }
      }
      piVar16 = *(int **)(*unaff_r11 + (int)unaff_r9 * 4);
      unaff_r7[6] = (int)unaff_r9 << 2;
      puVar8 = unaff_r9;
      if ((piVar16 == (int *)0x0) || (piVar16 = (int *)*piVar16, piVar16 == (int *)0x0))
      goto LAB_0c8b838e;
      unaff_r7[2] = pbVar27;
      unaff_r7[3] = pbVar29;
      do {
        puVar14 = (uint *)piVar16[1];
        if (puVar10 != puVar14) {
          if (unaff_r7[4] == 0) {
            while ((unaff_r9 == (uint *)((uint)puVar14 & unaff_r7[2]) &&
                   (piVar16 = (int *)*piVar16, piVar16 != (int *)0x0))) {
              puVar14 = (uint *)piVar16[1];
              if (puVar10 == puVar14) goto LAB_0c8b8364;
            }
          }
          else {
            while( true ) {
              if (puVar24 <= puVar14) {
                puVar14 = (uint *)((int)puVar14 - (int)puVar24 * ((uint)puVar14 / (uint)puVar24));
              }
              if ((unaff_r9 != puVar14) || (piVar16 = (int *)*piVar16, piVar16 == (int *)0x0))
              break;
              puVar14 = (uint *)piVar16[1];
              if (puVar10 == puVar14) goto LAB_0c8b8364;
            }
          }
          goto LAB_0c8b838e;
        }
LAB_0c8b8364:
        bVar1 = *(byte *)(piVar16 + 2);
        if (-1 < (int)((uint)bVar1 << 0x1f)) {
          if (uVar22 != bVar1 >> 1) goto LAB_0c8b8388;
          if (uVar22 != 0) {
            pcVar12 = (char *)(unaff_r7[3] + -1);
            piVar26 = piVar16 + 2;
            do {
              piVar26 = (int *)((int)piVar26 + 1);
              pcVar12 = pcVar12 + 1;
              if (*(char *)piVar26 != *pcVar12) goto LAB_0c8b8388;
            } while ((char *)((int)(piVar16 + 2) + ((uint)(bVar1 >> 1) - (int)piVar26)) !=
                     (char *)0x0);
          }
          goto LAB_0c8b841c;
        }
        if ((piVar16[3] == uVar22) &&
           (iVar6 = FUN_0c130b48(piVar16[4],unaff_r7[3],uVar22), iVar6 == 0)) goto LAB_0c8b841c;
LAB_0c8b8388:
        piVar16 = (int *)*piVar16;
        if (piVar16 == (int *)0x0) goto LAB_0c8b838e;
      } while( true );
    }
    unaff_r7[6] = 0;
LAB_0c8b838e:
    piVar16 = (int *)FUN_0c689664(0x1c);
    unaff_r5 = (uint *)(piVar16 + 2);
    if (unaff_r5 != (uint *)0x0) {
      puVar14 = (uint *)unaff_r7[7];
      puVar5 = (uint *)(uint)*(byte *)((int)puVar14 + -1);
      if ((int)puVar5 << 0x1f < 0) {
        puVar8 = *(uint **)((int)puVar14 + 3);
        uVar7 = *(undefined4 *)((int)puVar14 + 7);
        if (puVar8 < (uint *)0xb) {
          *(char *)(piVar16 + 2) = (char)((int)puVar8 << 1);
          iVar6 = (int)piVar16 + 9;
        }
        else {
          cVar31 = (uint *)0xffffffee < puVar8;
          unaff_r7[3] = uVar7;
          unaff_r9 = puVar8;
          if ((uint *)0xffffffef < puVar8) goto LAB_0c8ba4d6;
          unaff_r7[4] = (uint)(puVar8 + 4) & 0xfffffff0;
          iVar6 = FUN_0c689664((uint)(puVar8 + 4) & 0xfffffff0);
          uVar22 = unaff_r7[4];
          piVar16[4] = iVar6;
          piVar16[2] = uVar22 | 1;
          uVar7 = unaff_r7[3];
          piVar16[3] = (int)puVar8;
        }
        func_0x0c4c7d80(iVar6,uVar7,(byte *)((int)puVar8 + 1));
      }
      else {
        iVar6 = *(int *)((int)puVar14 + 3);
        iVar17 = *(int *)((int)puVar14 + 7);
        *unaff_r5 = *(uint *)((int)puVar14 + -1);
        piVar16[3] = iVar6;
        piVar16[4] = iVar17;
      }
      iVar6 = *(int *)(unaff_r7[7] + 0xf);
      piVar16[5] = *(int *)(unaff_r7[7] + 0xb);
      piVar16[6] = iVar6;
    }
    fVar32 = (float)unaff_r11[4];
    fVar34 = (float)(unaff_r11[3] + 1);
    fVar33 = (float)puVar24 * fVar32;
    puVar14 = (uint *)0x0;
    piVar16[1] = (int)puVar10;
    *piVar16 = 0;
    unaff_r9 = puVar8;
    if (fVar34 == fVar33 || fVar34 < fVar33 != (NAN(fVar34) || NAN(fVar33))) {
      if (puVar24 == (uint *)0x0) {
        puVar15 = (uint *)0x1;
        goto LAB_0c8b8548;
      }
      iVar6 = *unaff_r11;
      iVar17 = unaff_r7[6];
LAB_0c8b8400:
      piVar26 = *(int **)(iVar6 + iVar17);
      if (piVar26 != (int *)0x0) goto LAB_0c8b8408;
LAB_0c8b8664:
      *piVar16 = unaff_r11[2];
      iVar17 = unaff_r7[6];
      unaff_r11[2] = (int)piVar16;
      *(undefined4 *)(iVar6 + iVar17) = 0x2013d2e8;
      if (*piVar16 != 0) {
        puVar10 = *(uint **)(*piVar16 + 4);
        if (((uint)puVar24 & (uint)((int)puVar24 + -1)) == 0) {
          puVar10 = (uint *)((uint)puVar10 & (uint)((int)puVar24 + -1));
        }
        else if (puVar24 <= puVar10) {
          puVar10 = (uint *)((int)puVar10 - (int)puVar24 * ((uint)puVar10 / (uint)puVar24));
        }
        *(int **)(*unaff_r11 + (int)puVar10 * 4) = piVar16;
      }
    }
    else {
      puVar15 = (uint *)((int)puVar24 * 2);
      if (puVar24 < (uint *)0x3) {
        puVar15 = (uint *)((int)puVar15 + 1);
      }
      else if (((uint)((int)puVar24 + -1) & (uint)puVar24) != 0) {
        puVar15 = (uint *)((int)puVar15 + 1);
      }
LAB_0c8b8548:
      fVar32 = (float)FPRoundInt(fVar34 / fVar32,0x20,1,0);
      unaff_r5 = (uint *)((uint)(0.0 < fVar32) * (int)fVar32);
      if (unaff_r5 < puVar15) {
        unaff_r5 = puVar15;
      }
      if (unaff_r5 == (uint *)0x1) {
        puVar24 = (uint *)unaff_r11[1];
        if ((uint *)0x1 < puVar24) {
          unaff_r5 = (uint *)0x2;
          puVar5 = (uint *)0x1;
          goto LAB_0c8b89b4;
        }
        puVar19 = (undefined4 *)FUN_0c689664(8);
        iVar6 = *unaff_r11;
        *unaff_r11 = (int)puVar19;
        if (iVar6 != 0) {
          unaff_r5 = (uint *)0x2;
          goto LAB_0c8b8592;
        }
        unaff_r5 = (uint *)0x2;
        *puVar19 = 0;
        unaff_r11[1] = 2;
LAB_0c8b85ae:
        iVar6 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar6) = 0;
          iVar6 = iVar6 + 4;
        } while (iVar6 != (int)unaff_r5 * 4);
        piVar26 = (int *)unaff_r11[2];
        if (piVar26 != (int *)0x0) {
          pbVar29 = (byte *)((int)unaff_r5 + -1);
          puVar14 = (uint *)piVar26[1];
          if (((uint)pbVar29 & (uint)unaff_r5) == 0) goto LAB_0c8b8e9a;
          if (unaff_r5 <= puVar14) {
            puVar14 = (uint *)((int)puVar14 - (int)unaff_r5 * ((uint)puVar14 / (uint)unaff_r5));
          }
          *(undefined4 *)(*unaff_r11 + (int)puVar14 * 4) = 0x2013d2e8;
          piVar21 = (int *)*piVar26;
          if (piVar21 == (int *)0x0) goto LAB_0c8b863a;
          do {
            puVar15 = (uint *)piVar21[1];
            if (unaff_r5 <= puVar15) {
              puVar15 = (uint *)((int)puVar15 - (int)unaff_r5 * ((uint)puVar15 / (uint)unaff_r5));
            }
            if (puVar15 == puVar14) {
LAB_0c8b8632:
              piVar9 = (int *)*piVar21;
              piVar26 = piVar21;
              puVar14 = puVar15;
            }
            else {
              if (*(int *)(*unaff_r11 + (int)puVar15 * 4) == 0) {
                *(int **)(*unaff_r11 + (int)puVar15 * 4) = piVar26;
                goto LAB_0c8b8632;
              }
              *piVar26 = *piVar21;
              *piVar21 = **(int **)(*unaff_r11 + (int)puVar15 * 4);
              **(undefined4 **)(*unaff_r11 + (int)puVar15 * 4) = piVar21;
              piVar9 = (int *)*piVar26;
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
          cVar31 = (uint *)0x3fffffff < unaff_r5;
          if ((bool)cVar31) goto LAB_0c8ba4d6;
          puVar19 = (undefined4 *)FUN_0c689664((int)unaff_r5 << 2);
          iVar6 = *unaff_r11;
          *unaff_r11 = (int)puVar19;
          if (iVar6 != 0) {
LAB_0c8b8592:
            FUN_0c688864(iVar6,unaff_r11[1] << 2);
            puVar19 = (undefined4 *)*unaff_r11;
          }
          pbVar29 = (byte *)0x0;
          unaff_r11[1] = (int)unaff_r5;
          *puVar19 = 0;
          if (unaff_r5 != (uint *)0x1) goto LAB_0c8b85ae;
          piVar26 = (int *)unaff_r11[2];
          if (piVar26 != (int *)0x0) {
            puVar14 = (uint *)piVar26[1];
LAB_0c8b8e9a:
            *(undefined4 *)(*unaff_r11 + ((uint)puVar14 & (uint)pbVar29) * 4) = 0x2013d2e8;
            uVar22 = (uint)puVar14 & (uint)pbVar29;
            piVar21 = (int *)*piVar26;
            while (piVar9 = piVar21, piVar9 != (int *)0x0) {
              uVar23 = piVar9[1] & (uint)pbVar29;
              if (uVar23 != uVar22) {
                if (*(int *)(*unaff_r11 + uVar23 * 4) == 0) {
                  *(int **)(*unaff_r11 + uVar23 * 4) = piVar26;
                }
                else {
                  *piVar26 = *piVar9;
                  *piVar9 = **(int **)(*unaff_r11 + uVar23 * 4);
                  **(undefined4 **)(*unaff_r11 + uVar23 * 4) = piVar9;
                  piVar9 = piVar26;
                  uVar23 = uVar22;
                }
              }
              uVar22 = uVar23;
              piVar26 = piVar9;
              piVar21 = (int *)*piVar9;
            }
          }
          goto LAB_0c8b863a;
        }
LAB_0c8b89b4:
        if (unaff_r5 < puVar24) {
          fVar32 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
          puVar15 = (uint *)((uint)(0.0 < fVar32) * (int)fVar32);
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
                iVar17 = (int)puVar10 << 2;
                puVar24 = (uint *)0x0;
                unaff_r7[6] = iVar17;
                goto LAB_0c8b8400;
              }
            }
LAB_0c8b89fe:
            cVar31 = (uint *)0x3fffffff < puVar8;
            unaff_r9 = puVar8;
            if ((bool)cVar31) goto LAB_0c8ba4d6;
          }
          else {
            if ((uint *)0x1 < puVar15) {
              puVar5 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar15 + -1)));
              unaff_r9 = (uint *)(1 << ((uint)puVar5 & 0xff));
              if (unaff_r5 < unaff_r9) goto LAB_0c8b8ad2;
              goto LAB_0c8b89fe;
            }
            if (puVar15 <= unaff_r5) goto LAB_0c8b90e6;
            puVar8 = (uint *)0x1;
          }
          puVar19 = (undefined4 *)FUN_0c689664((int)puVar8 * 4);
          iVar6 = *unaff_r11;
          *unaff_r11 = (int)puVar19;
          if (iVar6 == 0) {
            unaff_r11[1] = (int)puVar8;
          }
          else {
            FUN_0c688864(iVar6,unaff_r11[1] << 2);
            puVar19 = (undefined4 *)*unaff_r11;
            unaff_r11[1] = (int)puVar8;
          }
          pbVar29 = (byte *)0x0;
          *puVar19 = 0;
          if (puVar8 == (uint *)0x1) {
            piVar26 = (int *)unaff_r11[2];
            if (piVar26 != (int *)0x0) {
              puVar14 = (uint *)piVar26[1];
LAB_0c8ba20a:
              *(undefined4 *)(*unaff_r11 + ((uint)puVar14 & (uint)pbVar29) * 4) = 0x2013d2e8;
              uVar22 = (uint)puVar14 & (uint)pbVar29;
              piVar21 = (int *)*piVar26;
              while (piVar9 = piVar21, piVar9 != (int *)0x0) {
                uVar23 = piVar9[1] & (uint)pbVar29;
                if (uVar23 != uVar22) {
                  if (*(int *)(*unaff_r11 + uVar23 * 4) == 0) {
                    *(int **)(*unaff_r11 + uVar23 * 4) = piVar26;
                  }
                  else {
                    *piVar26 = *piVar9;
                    *piVar9 = **(undefined4 **)(*unaff_r11 + uVar23 * 4);
                    **(int **)(*unaff_r11 + uVar23 * 4) = (int)piVar9;
                    piVar9 = piVar26;
                    uVar23 = uVar22;
                  }
                }
                uVar22 = uVar23;
                piVar26 = piVar9;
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
          piVar26 = (int *)unaff_r11[2];
          if (piVar26 == (int *)0x0) goto LAB_0c8b863a;
          pbVar29 = (byte *)((int)puVar8 + -1);
          puVar14 = (uint *)piVar26[1];
          if (((uint)pbVar29 & (uint)puVar8) == 0) goto LAB_0c8ba20a;
          if (puVar8 <= puVar14) {
            puVar14 = (uint *)((int)puVar14 - (int)puVar8 * ((uint)puVar14 / (uint)puVar8));
          }
          *(undefined4 *)(*unaff_r11 + (int)puVar14 * 4) = 0x2013d2e8;
LAB_0c8b8a7a:
          do {
            puVar15 = puVar14;
            piVar21 = piVar26;
            piVar26 = (int *)*piVar21;
            while( true ) {
              if (piVar26 == (int *)0x0) goto LAB_0c8b863a;
              puVar14 = (uint *)piVar26[1];
              if (puVar8 <= puVar14) {
                puVar14 = (uint *)((int)puVar14 - (int)puVar8 * ((uint)puVar14 / (uint)puVar8));
              }
              if (puVar14 == puVar15) goto LAB_0c8b8a7a;
              if (*(int *)(*unaff_r11 + (int)puVar14 * 4) == 0) break;
              *piVar21 = *piVar26;
              *piVar26 = **(int **)(*unaff_r11 + (int)puVar14 * 4);
              **(undefined4 **)(*unaff_r11 + (int)puVar14 * 4) = piVar26;
              piVar26 = (int *)*piVar21;
            }
            *(int **)(*unaff_r11 + (int)puVar14 * 4) = piVar21;
          } while( true );
        }
      }
      iVar6 = *unaff_r11;
      if (((uint)((int)puVar24 + -1) & (uint)puVar24) == 0) {
        puVar10 = (uint *)((uint)puVar10 & (uint)((int)puVar24 + -1));
LAB_0c8b896e:
        iVar17 = (int)puVar10 << 2;
        unaff_r7[6] = iVar17;
        goto LAB_0c8b8400;
      }
      if (puVar10 < puVar24) goto LAB_0c8b896e;
      iVar17 = ((int)puVar10 - (int)puVar24 * ((uint)puVar10 / (uint)puVar24)) * 4;
      unaff_r7[6] = iVar17;
      piVar26 = *(int **)(iVar6 + iVar17);
      if (piVar26 == (int *)0x0) goto LAB_0c8b8664;
LAB_0c8b8408:
      *piVar16 = *piVar26;
      *piVar26 = (int)piVar16;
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
  puVar14 = (uint *)((uint)*(byte *)(unaff_r7 + 0x11) << 0x1f);
  unaff_r5 = puRam2013d2d8;
  puVar8 = puRam2013d2dc;
  if ((int)puVar14 < 0) {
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
    puVar14 = (uint *)FUN_0c8cb898();
    FUN_0c8b5370(puVar24,0x2013d308);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
    }
    unaff_r9 = puRam2013d2dc;
    puVar15 = puRam2013d2d8;
    puVar5 = (uint *)(uRam2013d2d4 & 0xff);
    puVar10 = (uint *)0x2013d2d4;
    if ((int)puVar5 << 0x1f < 0) {
      if (puRam2013d2d8 < (uint *)0xb) {
        *(char *)(unaff_r7 + 0x29) = (char)((int)puRam2013d2d8 << 1);
        iVar6 = (int)unaff_r7 + 0xa5;
      }
      else {
        cVar31 = (uint *)0xffffffee < puRam2013d2d8;
        unaff_r5 = puRam2013d2d8;
        if ((uint *)0xffffffef < puRam2013d2d8) goto LAB_0c8ba4d6;
        puVar14 = puRam2013d2d8 + 4;
        iVar6 = FUN_0c689664((uint)puVar14 & 0xfffffff0);
        unaff_r7[0x29] = (uint)puVar14 & 0xfffffff0 | 1;
        unaff_r7[0x2a] = puVar15;
        unaff_r7[0x2b] = iVar6;
      }
      func_0x0c4c7d80(iVar6,unaff_r9,(byte *)((int)puVar15 + 1));
    }
    else {
      *puVar24 = uRam2013d2d4;
      puVar24[1] = (uint)puVar15;
      puVar24[2] = (uint)unaff_r9;
      unaff_r9 = puVar8;
    }
    uVar7 = FUN_0c8cb898();
    FUN_0c8b5f34(puVar24,0x2013d2f4,uVar7);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
    }
    puVar15 = puRam2013d2dc;
    puVar8 = puRam2013d2d8;
    puVar5 = (uint *)(uRam2013d2d4 & 0xff);
    puVar14 = (uint *)((int)puVar5 << 0x1f);
    if (-1 < (int)puVar14) {
      *puVar24 = uRam2013d2d4;
      puVar24[1] = (uint)puVar8;
      puVar24[2] = (uint)puVar15;
      goto LAB_0c8b84aa;
    }
    if (puRam2013d2d8 < (uint *)0xb) {
      *(char *)(unaff_r7 + 0x29) = (char)((int)puRam2013d2d8 << 1);
      iVar6 = (int)unaff_r7 + 0xa5;
    }
    else {
      cVar31 = (uint *)0xffffffee < puRam2013d2d8;
      unaff_r5 = puRam2013d2d8;
      if ((uint *)0xffffffef < puRam2013d2d8) goto LAB_0c8ba4d6;
      puVar10 = puRam2013d2d8 + 4;
      iVar6 = FUN_0c689664((uint)puVar10 & 0xfffffff0);
      unaff_r7[0x29] = (uint)puVar10 & 0xfffffff0 | 1;
      unaff_r7[0x2a] = puVar8;
      unaff_r7[0x2b] = iVar6;
    }
    func_0x0c4c7d80(iVar6,puVar15,(byte *)((int)puVar8 + 1));
LAB_0c8b84aa:
    uVar7 = FUN_0c8cb8ac();
    FUN_0c8b6af8(puVar24,0x2013d2e0,uVar7);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f)) {
      return;
    }
    FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
    return;
  }
  if (unaff_r5 < (uint *)0xb) {
    *(char *)(unaff_r7 + 0x29) = (char)((int)unaff_r5 << 1);
    iVar6 = (int)unaff_r7 + 0xa5;
LAB_0c8b9efc:
    func_0x0c4c7d80(iVar6,puVar8,(byte *)((int)unaff_r5 + 1));
    goto LAB_0c8b845a;
  }
  cVar31 = (uint *)0xffffffee < unaff_r5;
  puVar10 = (uint *)0x2013d2d4;
  unaff_r9 = puVar8;
  if (unaff_r5 < (uint *)0xfffffff0) {
    iVar6 = FUN_0c689664((uint)(unaff_r5 + 4) & 0xfffffff0);
    unaff_r7[0x29] = (uint)(unaff_r5 + 4) & 0xfffffff0 | 1;
    unaff_r7[0x2a] = unaff_r5;
    unaff_r7[0x2b] = iVar6;
    goto LAB_0c8b9efc;
  }
LAB_0c8ba4d6:
  uVar35 = heapcheck();
  iStack_18 = iRam0000001f;
  piVar16 = piRam0000001b;
  uVar22 = uRam00000017;
  iVar6 = iRam00000013;
  piVar26 = (int *)uVar35;
  if (cVar31 != '\0') {
    if (unaff_r5 != (uint *)0x0) {
      puVar10 = (uint *)0x1;
      goto code_r0x0c8ba4e6;
    }
LAB_0c8ba4b2:
    puVar24 = (uint *)((int)puVar24 - (int)unaff_r5 * ((uint)puVar24 / (uint)unaff_r5));
LAB_0c8b9aa8:
    *(undefined4 *)(*unaff_r11 + (int)puVar24 * 4) = 0x2013d2e8;
    piVar16 = (int *)*piVar26;
    while (piVar21 = piVar16, piVar21 != (int *)0x0) {
      puVar10 = (uint *)piVar21[1];
      if (unaff_r5 <= puVar10) {
        puVar10 = (uint *)((int)puVar10 - (int)unaff_r5 * ((uint)puVar10 / (uint)unaff_r5));
      }
      if (puVar10 != puVar24) {
        if (*(int *)(*unaff_r11 + (int)puVar10 * 4) == 0) {
          *(int **)(*unaff_r11 + (int)puVar10 * 4) = piVar26;
        }
        else {
          *piVar26 = *piVar21;
          *piVar21 = **(int **)(*unaff_r11 + (int)puVar10 * 4);
          **(undefined4 **)(*unaff_r11 + (int)puVar10 * 4) = piVar21;
          piVar21 = piVar26;
          puVar10 = puVar24;
        }
      }
      piVar26 = piVar21;
      puVar24 = puVar10;
      piVar16 = (int *)*piVar21;
    }
LAB_0c8b7f5c:
    puVar24 = (uint *)unaff_r11[1];
LAB_0c8b7f60:
    pbVar29 = (byte *)((int)puVar24 + -1);
    puVar10 = (uint *)puVar14[1];
    iVar6 = *unaff_r11;
    uVar22 = (uint)puVar24 & (uint)pbVar29;
LAB_0c8b7f6e:
    if (uVar22 == 0) goto LAB_0c8b9588;
    if (puVar24 <= puVar10) {
      puVar10 = (uint *)((int)puVar10 - (int)puVar24 * ((uint)puVar10 / (uint)puVar24));
    }
    puVar8 = *(uint **)(iVar6 + (int)puVar10 * 4);
    if (puVar8 != (uint *)0x0) goto LAB_0c8b7f8c;
LAB_0c8b959a:
    *puVar14 = unaff_r11[2];
    unaff_r11[2] = (int)puVar14;
    *(undefined4 *)(*unaff_r11 + (int)puVar10 * 4) = 0x2013d2e8;
    if (*puVar14 != 0) {
      puVar10 = *(uint **)(*puVar14 + 4);
      if (uVar22 == 0) {
        puVar10 = (uint *)((uint)puVar10 & (uint)pbVar29);
      }
      else if (puVar24 <= puVar10) {
        puVar10 = (uint *)((int)puVar10 - (int)puVar24 * ((uint)puVar10 / (uint)puVar24));
      }
      *(uint **)(*unaff_r11 + (int)puVar10 * 4) = puVar14;
    }
LAB_0c8b7f92:
    puVar5 = puVar5 + 5;
    unaff_r11[3] = unaff_r11[3] + 1;
    puVar14 = puVar25;
joined_r0x0c8b7fa2:
    if (puVar14 == (uint *)0x0) {
      unaff_r7[5] = puVar5;
      puVar24 = (uint *)*unaff_r7;
      puVar25 = puVar14;
      if (puVar5 == unaff_r7 + 0x1b) goto LAB_0c8b8434;
      goto LAB_0c8b828c;
    }
    if (puVar5 != unaff_r7 + 0x1b) {
LAB_0c8b7cb8:
      puVar8 = puVar14 + 2;
      unaff_r7[7] = puVar5;
      FUN_0c15daf8(puVar8,puVar5);
      puVar5 = (uint *)unaff_r7[7];
      puVar14[5] = puVar5[3];
      *(byte *)(puVar14 + 6) = (byte)puVar5[4];
      puVar25 = (uint *)*puVar14;
      if ((int)((uint)(byte)*puVar8 << 0x1f) < 0) {
        uVar22 = puVar14[3];
        unaff_r5 = (uint *)puVar14[4];
      }
      else {
        uVar22 = (uint)(byte)((byte)*puVar8 >> 1);
        unaff_r5 = (uint *)((int)puVar14 + 9);
      }
      uVar23 = uVar22;
      if (3 < uVar22) {
        puVar10 = (uint *)((uVar22 - 4 & 0xfffffffc) + 4 + (int)unaff_r5);
        uVar11 = uVar22;
        do {
          puVar15 = unaff_r5 + 1;
          uVar11 = (int)unaff_r9 * uVar11 ^
                   (int)unaff_r9 * ((int)unaff_r9 * *unaff_r5 ^ (int)unaff_r9 * *unaff_r5 >> 0x18);
          unaff_r5 = puVar15;
        } while (puVar15 != puVar10);
        uVar23 = uVar22 & 3;
        uVar22 = uVar11;
        unaff_r5 = puVar10;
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
      puVar10 = (uint *)(uVar22 ^ uVar22 >> 0xf);
      puVar14[1] = (uint)puVar10;
      puVar24 = (uint *)unaff_r11[1];
      if (puVar24 == (uint *)0x0) {
        fVar32 = (float)unaff_r11[4];
        fVar34 = (float)(unaff_r11[3] + 1);
        if ((int)((uint)(fVar32 * unaff_s16 < fVar34) << 0x1f) < 0) {
          puVar10 = (uint *)0x0;
          goto LAB_0c8b991a;
        }
        puVar8 = (uint *)0x1;
        goto LAB_0c8b94be;
      }
      pbVar29 = (byte *)((int)puVar24 + -1);
      uVar22 = (uint)puVar24 & (uint)pbVar29;
      unaff_r7[6] = pbVar29;
      if (uVar22 == 0) {
        unaff_r7[7] = (uint *)((uint)pbVar29 & (uint)puVar10);
        puVar15 = (uint *)((uint)pbVar29 & (uint)puVar10);
LAB_0c8b7d60:
        iVar6 = *unaff_r11;
        puVar19 = *(undefined4 **)(iVar6 + (int)puVar15 * 4);
      }
      else {
        if (puVar10 < puVar24) {
          unaff_r7[7] = puVar10;
          puVar15 = puVar10;
          goto LAB_0c8b7d60;
        }
        iVar17 = (int)puVar10 - (int)puVar24 * ((uint)puVar10 / (uint)puVar24);
        iVar6 = *unaff_r11;
        unaff_r7[7] = iVar17;
        puVar19 = *(undefined4 **)(iVar6 + iVar17 * 4);
      }
      if ((puVar19 != (undefined4 *)0x0) && (unaff_r5 = (uint *)*puVar19, unaff_r5 != (uint *)0x0))
      {
        unaff_r7[3] = pbVar29;
        unaff_r7[4] = puVar5;
        unaff_r7[5] = puVar25;
        unaff_r7[2] = puVar14;
        puVar25 = (uint *)unaff_r7[7];
        unaff_r7[1] = iVar6;
        unaff_r7[7] = uVar22;
        do {
          puVar15 = (uint *)unaff_r5[1];
          if (puVar10 != puVar15) {
            if (unaff_r7[7] == 0) {
              do {
                if ((puVar25 != (uint *)((uint)puVar15 & unaff_r7[6])) ||
                   (unaff_r5 = (uint *)*unaff_r5, unaff_r5 == (uint *)0x0)) goto LAB_0c8b7de8;
                puVar15 = (uint *)unaff_r5[1];
              } while (puVar10 != puVar15);
            }
            else {
              do {
                if (puVar24 <= puVar15) {
                  puVar15 = (uint *)((int)puVar15 - (int)puVar24 * ((uint)puVar15 / (uint)puVar24));
                }
                if ((puVar25 != puVar15) || (unaff_r5 = (uint *)*unaff_r5, unaff_r5 == (uint *)0x0))
                goto LAB_0c8b7de8;
                puVar15 = (uint *)unaff_r5[1];
              } while (puVar10 != puVar15);
            }
          }
          bVar1 = (byte)unaff_r5[2];
          if ((bVar1 & 1) == 0) {
            uVar22 = (uint)(bVar1 >> 1);
            if ((int)((uint)(byte)*puVar8 << 0x1f) < 0) goto LAB_0c8b9192;
            if (uVar22 != (byte)((byte)*puVar8 >> 1)) goto LAB_0c8b7de2;
            pbVar29 = (byte *)((int)puVar14 + 9);
LAB_0c8b91d6:
            if (uVar22 == 0) goto LAB_0c8b91f8;
            pbVar29 = pbVar29 + -1;
            puVar15 = unaff_r5 + 2;
            while( true ) {
              puVar15 = (uint *)((int)puVar15 + 1);
              pbVar29 = pbVar29 + 1;
              if (*(byte *)puVar15 != *pbVar29) break;
              if ((byte *)((int)unaff_r5 + (uVar22 - (int)puVar15) + 8) == (byte *)0x0)
              goto LAB_0c8b91f8;
            }
          }
          else {
            uVar22 = unaff_r5[3];
            if ((int)((uint)(byte)*puVar8 << 0x1f) < 0) {
LAB_0c8b9192:
              if (puVar14[3] == uVar22) {
                pbVar29 = (byte *)puVar14[4];
                if ((bVar1 & 1) == 0) goto LAB_0c8b91d6;
                uVar22 = unaff_r5[4];
                goto LAB_0c8b7dd8;
              }
            }
            else if (uVar22 == (byte)((byte)*puVar8 >> 1)) {
              uVar22 = unaff_r5[4];
              pbVar29 = (byte *)((int)puVar14 + 9);
LAB_0c8b7dd8:
              iVar6 = FUN_0c130b48(uVar22,pbVar29);
              if (iVar6 == 0) goto LAB_0c8b91f8;
            }
          }
LAB_0c8b7de2:
          unaff_r5 = (uint *)*unaff_r5;
          if (unaff_r5 == (uint *)0x0) {
LAB_0c8b7de8:
            puVar5 = (uint *)unaff_r7[4];
            puVar25 = (uint *)unaff_r7[5];
            puVar14 = (uint *)unaff_r7[2];
            pbVar29 = (byte *)unaff_r7[3];
            fVar32 = (float)unaff_r11[4];
            fVar34 = (float)(unaff_r11[3] + 1);
            fVar33 = (float)puVar24 * fVar32;
            uVar22 = unaff_r7[7];
            iVar6 = unaff_r7[1];
            if (fVar34 == fVar33 || fVar34 < fVar33 != (NAN(fVar34) || NAN(fVar33)))
            goto LAB_0c8b7f6e;
            goto LAB_0c8b7e20;
          }
        } while( true );
      }
      fVar32 = (float)unaff_r11[4];
      fVar34 = (float)(unaff_r11[3] + 1);
      if (-1 < (int)((uint)((float)puVar24 * fVar32 < fVar34) << 0x1f)) goto LAB_0c8b7f6e;
LAB_0c8b7e20:
      puVar10 = (uint *)((int)puVar24 * 2);
      if ((uint *)0x2 < puVar24) {
        fVar32 = (float)FPRoundInt(fVar34 / fVar32,0x20,1,0);
        puVar8 = (uint *)((uint)(0.0 < fVar32) * (int)fVar32);
        if ((unaff_r7[6] & (uint)puVar24) != 0) {
          puVar10 = (uint *)((int)puVar10 + 1);
        }
        if (puVar10 < puVar8) {
          puVar10 = puVar8;
        }
        if (puVar10 != (uint *)0x1) goto LAB_0c8b7e50;
        puVar10 = (uint *)0x2;
        goto LAB_0c8b951c;
      }
LAB_0c8b991a:
      puVar8 = (uint *)((int)puVar10 + 1);
LAB_0c8b94be:
      fVar32 = (float)FPRoundInt(fVar34 / fVar32,0x20,1,0);
      puVar10 = (uint *)((uint)(0.0 < fVar32) * (int)fVar32);
      if (puVar10 < puVar8) {
        puVar10 = puVar8;
      }
      if (puVar10 == (uint *)0x1) {
        if ((uint *)0x1 < puVar24) {
          puVar10 = (uint *)0x2;
          goto LAB_0c8b9516;
        }
        unaff_r7[6] = puVar5;
        unaff_r7[7] = puVar14;
        puVar19 = (undefined4 *)FUN_0c689664(8);
        puVar5 = (uint *)unaff_r7[6];
        puVar14 = (uint *)unaff_r7[7];
        iVar6 = *unaff_r11;
        *unaff_r11 = (int)puVar19;
        if (iVar6 != 0) {
          puVar10 = (uint *)0x2;
LAB_0c8b7e80:
          iVar17 = unaff_r11[1];
          unaff_r7[6] = puVar5;
          unaff_r7[7] = puVar14;
          FUN_0c688864(iVar6,iVar17 << 2);
          puVar5 = (uint *)unaff_r7[6];
          puVar14 = (uint *)unaff_r7[7];
          puVar19 = (undefined4 *)*unaff_r11;
          goto LAB_0c8b7e96;
        }
        puVar10 = (uint *)0x2;
        *puVar19 = 0;
        unaff_r11[1] = 2;
LAB_0c8b7ea4:
        iVar6 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar6) = 0;
          iVar6 = iVar6 + 4;
        } while ((int)puVar10 * 4 - iVar6 != 0);
        piVar16 = (int *)unaff_r11[2];
        if (piVar16 != (int *)0x0) {
          pbVar29 = (byte *)((int)puVar10 + -1);
          puVar8 = (uint *)piVar16[1];
          if (((uint)pbVar29 & (uint)puVar10) != 0) {
            if (puVar10 <= puVar8) {
              puVar8 = (uint *)((int)puVar8 - (int)puVar10 * ((uint)puVar8 / (uint)puVar10));
            }
            *(undefined4 *)(*unaff_r11 + (int)puVar8 * 4) = 0x2013d2e8;
            piVar26 = (int *)*piVar16;
joined_r0x0c8b7ee6:
            if (piVar26 != (int *)0x0) {
              do {
                puVar15 = (uint *)piVar26[1];
                if (puVar10 <= puVar15) {
                  puVar15 = (uint *)((int)puVar15 - (int)puVar10 * ((uint)puVar15 / (uint)puVar10));
                }
                if (puVar15 != puVar8) {
                  if (*(int *)(*unaff_r11 + (int)puVar15 * 4) != 0) goto code_r0x0c8b7f1e;
                  *(int **)(*unaff_r11 + (int)puVar15 * 4) = piVar16;
                }
                piVar21 = (int *)*piVar26;
                piVar16 = piVar26;
                piVar26 = piVar21;
                puVar8 = puVar15;
                if (piVar21 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8b7f5c;
          }
LAB_0c8b9cce:
          *(undefined4 *)(*unaff_r11 + ((uint)puVar8 & (uint)pbVar29) * 4) = 0x2013d2e8;
          uVar22 = (uint)puVar8 & (uint)pbVar29;
          piVar26 = (int *)*piVar16;
          while (piVar21 = piVar26, piVar21 != (int *)0x0) {
            uVar23 = piVar21[1] & (uint)pbVar29;
            if (uVar23 != uVar22) {
              if (*(int *)(*unaff_r11 + uVar23 * 4) == 0) {
                *(int **)(*unaff_r11 + uVar23 * 4) = piVar16;
              }
              else {
                *piVar16 = *piVar21;
                *piVar21 = **(undefined4 **)(*unaff_r11 + uVar23 * 4);
                **(int **)(*unaff_r11 + uVar23 * 4) = (int)piVar21;
                piVar21 = piVar16;
                uVar23 = uVar22;
              }
            }
            uVar22 = uVar23;
            piVar16 = piVar21;
            piVar26 = (int *)*piVar21;
          }
        }
        goto LAB_0c8b7f5c;
      }
LAB_0c8b7e50:
      if (((uint)((int)puVar10 + -1) & (uint)puVar10) != 0) {
        unaff_r7[6] = puVar5;
        unaff_r7[7] = puVar14;
        puVar10 = (uint *)FUN_0c14b6ec(puVar10);
        puVar5 = (uint *)unaff_r7[6];
        puVar14 = (uint *)unaff_r7[7];
        puVar24 = (uint *)unaff_r11[1];
      }
      if (puVar24 < puVar10) {
        cVar31 = (uint *)0x3fffffff < puVar10;
        unaff_r7[6] = puVar5;
        unaff_r7[7] = puVar14;
        if ((bool)cVar31) goto LAB_0c8ba4d6;
        puVar19 = (undefined4 *)FUN_0c689664((int)puVar10 << 2);
        puVar5 = (uint *)unaff_r7[6];
        puVar14 = (uint *)unaff_r7[7];
        iVar6 = *unaff_r11;
        *unaff_r11 = (int)puVar19;
        if (iVar6 != 0) goto LAB_0c8b7e80;
LAB_0c8b7e96:
        pbVar29 = (byte *)0x0;
        unaff_r11[1] = (int)puVar10;
        *puVar19 = 0;
        if (puVar10 != (uint *)0x1) goto LAB_0c8b7ea4;
        piVar16 = (int *)unaff_r11[2];
        if (piVar16 == (int *)0x0) goto LAB_0c8b7f5c;
        puVar8 = (uint *)piVar16[1];
        goto LAB_0c8b9cce;
      }
LAB_0c8b9516:
      if (puVar24 <= puVar10) goto LAB_0c8b7f60;
LAB_0c8b951c:
      fVar32 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
      puVar8 = (uint *)((uint)(0.0 < fVar32) * (int)fVar32);
      unaff_r5 = puVar10;
      if ((puVar24 < (uint *)0x3) || (((uint)((int)puVar24 + -1) & (uint)puVar24) != 0)) {
        unaff_r7[6] = puVar5;
        unaff_r7[7] = puVar14;
        puVar8 = (uint *)FUN_0c14b6ec(puVar8);
        puVar5 = (uint *)unaff_r7[6];
        puVar14 = (uint *)unaff_r7[7];
        if (puVar10 < puVar8) {
LAB_0c8b9a2e:
          unaff_r5 = puVar8;
          if (puVar24 <= puVar8) goto LAB_0c8b7f5c;
LAB_0c8b9a34:
          cVar31 = (uint *)0x3fffffff < unaff_r5;
          if (!(bool)cVar31) goto LAB_0c8b9a3c;
          goto LAB_0c8ba4d6;
        }
LAB_0c8b9552:
        if (puVar10 != (uint *)0x0) goto LAB_0c8b9a34;
        iVar6 = *unaff_r11;
        *unaff_r11 = 0;
        if (iVar6 == 0) {
          unaff_r11[1] = 0;
          iVar6 = 0;
        }
        else {
          iVar17 = unaff_r11[1];
          unaff_r7[6] = puVar5;
          unaff_r7[7] = puVar14;
          FUN_0c688864(iVar6,iVar17 << 2);
          puVar5 = (uint *)unaff_r7[6];
          puVar14 = (uint *)unaff_r7[7];
          iVar6 = *unaff_r11;
          unaff_r11[1] = 0;
        }
        puVar24 = (uint *)0x0;
        pbVar29 = (byte *)0xffffffff;
        puVar10 = (uint *)puVar14[1];
LAB_0c8b9588:
        puVar10 = (uint *)((uint)puVar10 & (uint)pbVar29);
        puVar8 = *(uint **)(iVar6 + (int)puVar10 * 4);
        uVar22 = 0;
        if (puVar8 == (uint *)0x0) goto LAB_0c8b959a;
LAB_0c8b7f8c:
        *puVar14 = *puVar8;
        *puVar8 = (uint)puVar14;
        goto LAB_0c8b7f92;
      }
      if ((uint *)0x1 < puVar8) {
        puVar8 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar8 + -1)) & 0xff));
        if (puVar10 < puVar8) goto LAB_0c8b9a2e;
        goto LAB_0c8b9a34;
      }
      if (puVar8 <= puVar10) goto LAB_0c8b9552;
      unaff_r5 = (uint *)0x1;
LAB_0c8b9a3c:
      unaff_r7[6] = puVar5;
      unaff_r7[7] = puVar14;
      puVar19 = (undefined4 *)FUN_0c689664((int)unaff_r5 * 4);
      puVar5 = (uint *)unaff_r7[6];
      puVar14 = (uint *)unaff_r7[7];
      iVar6 = *unaff_r11;
      *unaff_r11 = (int)puVar19;
      if (iVar6 == 0) {
        unaff_r11[1] = (int)unaff_r5;
      }
      else {
        iVar17 = unaff_r11[1];
        unaff_r7[6] = puVar5;
        unaff_r7[7] = puVar14;
        FUN_0c688864(iVar6,iVar17 << 2);
        puVar5 = (uint *)unaff_r7[6];
        puVar14 = (uint *)unaff_r7[7];
        puVar19 = (undefined4 *)*unaff_r11;
        unaff_r11[1] = (int)unaff_r5;
      }
      pbVar29 = (byte *)0x0;
      *puVar19 = 0;
      if (unaff_r5 == (uint *)0x1) {
        piVar26 = (int *)unaff_r11[2];
        if (piVar26 == (int *)0x0) goto LAB_0c8b7f5c;
        puVar24 = (uint *)piVar26[1];
        goto LAB_0c8ba440;
      }
      iVar6 = 4;
      do {
        *(undefined4 *)(*unaff_r11 + iVar6) = 0;
        iVar6 = iVar6 + 4;
      } while ((int)unaff_r5 * 4 - iVar6 != 0);
      piVar26 = (int *)unaff_r11[2];
      if (piVar26 == (int *)0x0) goto LAB_0c8b7f5c;
      pbVar29 = (byte *)((int)unaff_r5 + -1);
      puVar24 = (uint *)piVar26[1];
      if (((uint)pbVar29 & (uint)unaff_r5) == 0) goto LAB_0c8ba440;
      if (puVar24 < unaff_r5) goto LAB_0c8b9aa8;
      goto LAB_0c8ba4b2;
    }
    bVar1 = (byte)puVar14[2];
    puVar24 = (uint *)*unaff_r7;
    puVar10 = (uint *)*puVar14;
    while( true ) {
      puVar8 = puVar10;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(puVar14[4],puVar14[2] & 0xfffffffe);
        FUN_0c688864(puVar14,0x1c);
      }
      else {
        FUN_0c688864(puVar14,0x1c);
      }
      puVar25 = puVar14;
      if (puVar8 == (uint *)0x0) break;
      bVar1 = (byte)puVar8[2];
      puVar10 = (uint *)*puVar8;
      puVar14 = puVar8;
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
    uVar23 = piVar16[1];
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
  puStack_10 = puVar10;
  puStack_c = unaff_r5;
  if (piVar16 != (int *)0x0) {
    piVar26 = (int *)*piVar16;
    if ((int)((uint)*(byte *)(piVar16 + 5) << 0x1f) < 0) goto LAB_0c8ba574;
    do {
      FUN_0c688864(piVar16,0x24);
      piVar16 = piVar26;
      while( true ) {
        if (piVar16 == (int *)0x0) goto LAB_0c8ba58c;
        piVar26 = (int *)*piVar16;
        if (-1 < (int)((uint)*(byte *)(piVar16 + 5) << 0x1f)) break;
LAB_0c8ba574:
        FUN_0c688864(piVar16[7],piVar16[5] & 0xfffffffe);
        FUN_0c688864(piVar16,0x24);
        piVar16 = piVar26;
      }
    } while( true );
  }
LAB_0c8ba58c:
  if (iVar6 != 0) {
    FUN_0c688864(iVar6,uVar22 << 2);
  }
  return;
LAB_0c8b79dc:
  piVar16 = (int *)*piVar16;
  if (piVar16 == (int *)0x0) {
LAB_0c8b95e2:
    puVar14 = (uint *)unaff_r7[6];
    goto LAB_0c8b95e4;
  }
  goto LAB_0c8b79e4;
LAB_0c8b95e4:
  fVar32 = (float)unaff_r11[4];
  fVar34 = (float)(unaff_r11[3] + 1);
  fVar33 = (float)puVar10 * fVar32;
  if (fVar34 == fVar33 || fVar34 < fVar33 != (NAN(fVar34) || NAN(fVar33))) goto LAB_0c8ba0cc;
LAB_0c8b960e:
  puVar8 = (uint *)((int)puVar10 * 2);
  if (puVar10 < (uint *)0x3) {
    fVar32 = (float)FPRoundInt(fVar34 / fVar32,0x20,1,0);
    puVar24 = (uint *)((uint)(0.0 < fVar32) * (int)fVar32);
    if (puVar24 < (uint *)((int)puVar8 + 1)) {
      puVar24 = (uint *)((int)puVar8 + 1);
    }
    puVar5 = (uint *)((int)puVar24 + -1);
    uVar22 = (uint)puVar5 & (uint)puVar24;
    puVar15 = puVar14;
joined_r0x0c8b9978:
    puVar14 = puVar15;
    if (uVar22 == 0) goto LAB_0c8b9250;
LAB_0c8b997c:
    puVar24 = (uint *)FUN_0c14b6ec(puVar24);
    puVar10 = (uint *)unaff_r11[1];
LAB_0c8b9642:
    if (puVar10 < puVar24) goto LAB_0c8b9250;
    if (puVar10 <= puVar24) goto LAB_0c8b9316;
  }
  else {
    fVar32 = (float)FPRoundInt(fVar34 / fVar32,0x20,1,0);
    puVar5 = (uint *)((uint)(0.0 < fVar32) * (int)fVar32);
    if (puVar14 != (uint *)0x0) {
      puVar8 = (uint *)((int)puVar8 + 1);
    }
    puVar24 = puVar8;
    if (puVar8 < puVar5) {
      puVar24 = puVar5;
    }
    if (puVar24 != (uint *)0x1) {
      puVar5 = (uint *)((int)puVar24 + -1);
      if (((uint)puVar5 & (uint)puVar24) != 0) goto LAB_0c8b997c;
      goto LAB_0c8b9642;
    }
    puVar24 = (uint *)0x2;
  }
  fVar32 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
  puVar8 = (uint *)((uint)(0.0 < fVar32) * (int)fVar32);
  puVar25 = puVar24;
  if ((puVar10 < (uint *)0x3) ||
     (puVar5 = (uint *)((int)puVar10 + -1), ((uint)puVar5 & (uint)puVar10) != 0)) {
    puVar8 = (uint *)FUN_0c14b6ec(puVar8);
    if (puVar8 <= puVar24) goto LAB_0c8b9682;
LAB_0c8b9b1e:
    puVar25 = puVar8;
    if (puVar10 <= puVar8) goto LAB_0c8b9312;
  }
  else if (puVar8 < (uint *)0x2) {
    puVar5 = puVar8;
    if (puVar24 < puVar8) {
      puVar25 = (uint *)0x1;
      goto LAB_0c8b9b2c;
    }
LAB_0c8b9682:
    if (puVar24 == (uint *)0x0) {
      iVar6 = *unaff_r11;
      *unaff_r11 = 0;
      if (iVar6 == 0) {
        unaff_r11[1] = 0;
        puVar25 = (uint *)0x0;
      }
      else {
        FUN_0c688864(iVar6,unaff_r11[1] << 2);
        puVar25 = (uint *)*unaff_r11;
        unaff_r11[1] = 0;
      }
      puVar10 = (uint *)0x0;
      pbVar29 = (byte *)0xffffffff;
      puVar8 = (uint *)unaff_r9[1];
LAB_0c8b96b6:
      puVar8 = (uint *)((uint)puVar8 & (uint)pbVar29);
      puVar19 = (undefined4 *)puVar25[(int)puVar8];
      puVar15 = (uint *)0x0;
      goto joined_r0x0c8b933e;
    }
  }
  else {
    puVar5 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar8 + -1)));
    puVar8 = (uint *)(1 << ((uint)puVar5 & 0xff));
    if (puVar24 < puVar8) goto LAB_0c8b9b1e;
  }
  cVar31 = (uint *)0x3fffffff < puVar25;
  if ((bool)cVar31) goto LAB_0c8ba4d6;
LAB_0c8b9b2c:
  puVar19 = (undefined4 *)FUN_0c689664((int)puVar25 * 4);
  iVar6 = *unaff_r11;
  *unaff_r11 = (int)puVar19;
  if (iVar6 == 0) {
    unaff_r11[1] = (int)puVar25;
  }
  else {
    FUN_0c688864(iVar6,unaff_r11[1] << 2);
    puVar19 = (undefined4 *)*unaff_r11;
    unaff_r11[1] = (int)puVar25;
  }
  param_3 = (byte *)0x0;
  *puVar19 = 0;
  if (puVar25 == (uint *)0x1) {
    param_2 = (int *)unaff_r11[2];
    if (param_2 != (int *)0x0) goto code_r0x0c8ba3d8;
    goto LAB_0c8b9312;
  }
  iVar6 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar6) = 0;
    iVar6 = iVar6 + 4;
  } while ((int)puVar25 * 4 != iVar6);
  param_2 = (int *)unaff_r11[2];
  if (param_2 == (int *)0x0) goto LAB_0c8b9312;
  param_3 = (byte *)((int)puVar25 + -1);
  puVar10 = (uint *)param_2[1];
  if (((uint)param_3 & (uint)puVar25) != 0) {
    if (puVar25 <= puVar10) {
      puVar10 = (uint *)((int)puVar10 - (int)puVar25 * ((uint)puVar10 / (uint)puVar25));
    }
    *(undefined4 *)(*unaff_r11 + (int)puVar10 * 4) = 0x2013d310;
LAB_0c8b9b9a:
    piVar16 = param_2;
    puVar14 = puVar10;
    param_2 = (int *)*piVar16;
    if (param_2 != (int *)0x0) {
      while( true ) {
        puVar10 = (uint *)param_2[1];
        if (puVar25 <= puVar10) {
          puVar10 = (uint *)((int)puVar10 - (int)puVar25 * ((uint)puVar10 / (uint)puVar25));
        }
        if (puVar10 == puVar14) goto LAB_0c8b9b9a;
        if (*(int *)(*unaff_r11 + (int)puVar10 * 4) == 0) break;
        *piVar16 = *param_2;
        *param_2 = **(int **)(*unaff_r11 + (int)puVar10 * 4);
        **(undefined4 **)(*unaff_r11 + (int)puVar10 * 4) = param_2;
        param_2 = (int *)*piVar16;
        if (param_2 == (int *)0x0) goto LAB_0c8b9312;
      }
      *(int **)(*unaff_r11 + (int)puVar10 * 4) = piVar16;
      goto LAB_0c8b9b9a;
    }
    goto LAB_0c8b9312;
  }
  goto LAB_0c8ba3da;
LAB_0c8ba0cc:
  puVar25 = (uint *)*unaff_r11;
  puVar14 = (uint *)((uint)puVar10 & (uint)pbVar29);
  goto LAB_0c8b9326;
LAB_0c8b9250:
  cVar31 = (uint *)0x3fffffff < puVar24;
  if ((bool)cVar31) goto LAB_0c8ba4d6;
  puVar19 = (undefined4 *)FUN_0c689664((int)puVar24 << 2);
  iVar6 = *unaff_r11;
  *unaff_r11 = (int)puVar19;
  if (iVar6 != 0) {
LAB_0c8b926a:
    FUN_0c688864(iVar6,unaff_r11[1] << 2);
    puVar19 = (undefined4 *)*unaff_r11;
  }
  unaff_r11[1] = (int)puVar24;
  *puVar19 = 0;
  if (puVar24 == (uint *)0x1) {
    piVar16 = (int *)unaff_r11[2];
    if (piVar16 == (int *)0x0) goto LAB_0c8b9312;
    pbVar29 = (byte *)0x0;
    puVar10 = (uint *)piVar16[1];
    goto LAB_0c8b9d38;
  }
LAB_0c8b9286:
  iVar6 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar6) = 0;
    iVar6 = iVar6 + 4;
  } while ((int)puVar24 * 4 - iVar6 != 0);
  piVar16 = (int *)unaff_r11[2];
  if (piVar16 == (int *)0x0) goto LAB_0c8b9312;
  pbVar29 = (byte *)((int)puVar24 + -1);
  puVar10 = (uint *)piVar16[1];
  if (((uint)pbVar29 & (uint)puVar24) != 0) {
    if (puVar24 <= puVar10) {
      puVar10 = (uint *)((int)puVar10 - (int)puVar24 * ((uint)puVar10 / (uint)puVar24));
    }
    *(undefined4 *)(*unaff_r11 + (int)puVar10 * 4) = 0x2013d310;
    piVar26 = (int *)*piVar16;
joined_r0x0c8b92c4:
    if (piVar26 != (int *)0x0) {
      do {
        puVar25 = (uint *)piVar26[1];
        if (puVar24 <= puVar25) {
          puVar25 = (uint *)((int)puVar25 - (int)puVar24 * ((uint)puVar25 / (uint)puVar24));
        }
        if (puVar25 != puVar10) {
          if (*(int *)(*unaff_r11 + (int)puVar25 * 4) != 0) goto code_r0x0c8b92d6;
          *(int **)(*unaff_r11 + (int)puVar25 * 4) = piVar16;
        }
        piVar21 = (int *)*piVar26;
        puVar10 = puVar25;
        piVar16 = piVar26;
        piVar26 = piVar21;
        if (piVar21 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c8b9312;
  }
LAB_0c8b9d38:
  *(undefined4 *)(*unaff_r11 + ((uint)puVar10 & (uint)pbVar29) * 4) = 0x2013d310;
  uVar22 = (uint)puVar10 & (uint)pbVar29;
  piVar26 = (int *)*piVar16;
  while (piVar21 = piVar26, piVar21 != (int *)0x0) {
    uVar23 = piVar21[1] & (uint)pbVar29;
    if (uVar23 != uVar22) {
      if (*(int *)(*unaff_r11 + uVar23 * 4) == 0) {
        *(int **)(*unaff_r11 + uVar23 * 4) = piVar16;
      }
      else {
        *piVar16 = *piVar21;
        *piVar21 = **(undefined4 **)(*unaff_r11 + uVar23 * 4);
        **(int **)(*unaff_r11 + uVar23 * 4) = (int)piVar21;
        uVar23 = uVar22;
        piVar21 = piVar16;
      }
    }
    uVar22 = uVar23;
    piVar16 = piVar21;
    piVar26 = (int *)*piVar21;
  }
  goto LAB_0c8b9312;
code_r0x0c8b92d6:
  *piVar16 = *piVar26;
  *piVar26 = **(int **)(*unaff_r11 + (int)puVar25 * 4);
  **(undefined4 **)(*unaff_r11 + (int)puVar25 * 4) = piVar26;
  piVar26 = (int *)*piVar16;
  goto joined_r0x0c8b92c4;
code_r0x0c8b877a:
  *piVar16 = *piVar26;
  *piVar26 = **(int **)(*unaff_r11 + (int)puVar8 * 4);
  puVar14 = (uint *)*unaff_r11;
  *(int **)puVar14[(int)puVar8] = piVar26;
  piVar26 = (int *)*piVar16;
  goto joined_r0x0c8b8768;
LAB_0c8b91f8:
  puVar14 = (uint *)unaff_r7[5];
  puVar5 = (uint *)(unaff_r7[4] + 0x14);
  goto joined_r0x0c8b7fa2;
code_r0x0c8b7f1e:
  *piVar16 = *piVar26;
  *piVar26 = **(int **)(*unaff_r11 + (int)puVar15 * 4);
  **(undefined4 **)(*unaff_r11 + (int)puVar15 * 4) = piVar26;
  piVar26 = (int *)*piVar16;
  goto joined_r0x0c8b7ee6;
LAB_0c8ba440:
  *(undefined4 *)(*unaff_r11 + ((uint)puVar24 & (uint)pbVar29) * 4) = 0x2013d2e8;
  uVar22 = (uint)puVar24 & (uint)pbVar29;
  piVar16 = (int *)*piVar26;
  while (piVar21 = piVar16, piVar21 != (int *)0x0) {
    uVar23 = piVar21[1] & (uint)pbVar29;
    if (uVar23 != uVar22) {
      if (*(int *)(*unaff_r11 + uVar23 * 4) == 0) {
        *(int **)(*unaff_r11 + uVar23 * 4) = piVar26;
      }
      else {
        *piVar26 = *piVar21;
        *piVar21 = **(undefined4 **)(*unaff_r11 + uVar23 * 4);
        **(int **)(*unaff_r11 + uVar23 * 4) = (int)piVar21;
        piVar21 = piVar26;
        uVar23 = uVar22;
      }
    }
    uVar22 = uVar23;
    piVar26 = piVar21;
    piVar16 = (int *)*piVar21;
  }
  goto LAB_0c8b7f5c;
}


