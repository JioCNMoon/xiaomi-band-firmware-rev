// FUN_0c875798 @ 0xc875798  (thumb)

undefined4 * FUN_0c875798(void)

{
  uint *puVar1;
  byte bVar2;
  byte *pbVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  byte *pbVar8;
  undefined4 uVar9;
  char *pcVar10;
  int iVar11;
  int iVar12;
  byte *pbVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  int *piVar16;
  code *pcVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  undefined4 in_r3;
  undefined4 uVar21;
  int iVar22;
  int *piVar23;
  undefined4 *unaff_r4;
  uint *puVar24;
  int iVar25;
  int *unaff_r5;
  uint *puVar26;
  uint uVar27;
  undefined4 *unaff_r6;
  undefined4 *puVar28;
  int *unaff_r7;
  uint uVar29;
  undefined4 *puVar30;
  int *unaff_r10;
  int unaff_r11;
  undefined4 *puVar31;
  uint uVar32;
  undefined4 *puVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  int unaff_s16;
  undefined8 uVar37;
  
  do {
    unaff_r4[0x15] = in_r3;
    puVar5 = unaff_r4 + 0xd;
    do {
      unaff_r5[0x15] = (int)unaff_r4;
      *unaff_r4 = unaff_r6[0x16];
      uVar9 = unaff_r6[0x18];
      uVar14 = unaff_r6[0x19];
      uVar21 = unaff_r6[0x1a];
      unaff_r4[1] = unaff_r6[0x17];
      unaff_r4[2] = uVar9;
      unaff_r4[3] = uVar14;
      unaff_r4[4] = uVar21;
      uVar9 = unaff_r6[0x1c];
      uVar14 = unaff_r6[0x1d];
      uVar21 = unaff_r6[0x1e];
      unaff_r4[5] = unaff_r6[0x1b];
      unaff_r4[6] = uVar9;
      unaff_r4[7] = uVar14;
      unaff_r4[8] = uVar21;
      uVar9 = unaff_r6[0x20];
      uVar14 = unaff_r6[0x21];
      unaff_r4[9] = unaff_r6[0x1f];
      unaff_r4[10] = uVar9;
      unaff_r4[0xb] = uVar14;
      unaff_r4[0xc] = unaff_r6[0x22];
      puVar5 = (undefined4 *)FUN_0c15daf8(puVar5,unaff_r6 + 0x23);
      unaff_r4[0x10] = unaff_r6[0x26];
      iVar22 = *unaff_r10;
      unaff_r4[0x11] = unaff_r6[0x27];
      unaff_r4[0x12] = unaff_r6[0x28];
      unaff_r4[0x13] = unaff_r6[0x29];
      unaff_r4[0x14] = unaff_r6[0x2a];
      unaff_r4[0x15] = unaff_r6[0x2b];
      unaff_r5[0x13] = iVar22;
      while( true ) {
        iVar22 = unaff_r7[8];
        unaff_r7[9] = unaff_r7[9] + 0xc;
        unaff_r7[8] = iVar22 + 0xc;
        if (unaff_r7[3] == iVar22 + 0xc) {
          puVar24 = (uint *)unaff_r7[0xc];
          if (puVar24 != (uint *)0x0) {
            puVar26 = (uint *)unaff_r7[0xd];
            if (puVar24 != puVar26) {
              do {
                puVar1 = puVar26 + -3;
                if ((int)((uint)(byte)*puVar1 << 0x1f) < 0) {
                  FUN_0c688864(puVar26[-1],*puVar1 & 0xfffffffe);
                }
                puVar26 = puVar1;
              } while (puVar24 != puVar1);
              puVar26 = (uint *)unaff_r7[0xc];
            }
            unaff_r7[0xd] = (int)puVar24;
            puVar5 = (undefined4 *)FUN_0c688864(puVar26,unaff_r7[0xe] - (int)puVar26);
          }
          return puVar5;
        }
        iVar11 = unaff_r7[9];
        iVar22 = iVar11;
        if ((int)((uint)*(byte *)(iVar11 + -1) << 0x1f) < 0) {
          iVar22 = *(int *)(iVar11 + 7);
        }
        pcVar17 = *(code **)(*(int *)*unaff_r10 + 0x3c);
        iVar25 = unaff_r10[1];
        if (pcVar17 == (code *)&UNK_0c92fdd5) {
          iVar12 = ((int *)*unaff_r10)[0x12];
        }
        else {
          unaff_r7[7] = iVar22;
          iVar12 = (*pcVar17)();
          iVar22 = unaff_r7[7];
        }
        iVar22 = FUN_0c8aa190(iVar25,iVar22,iVar12);
        unaff_r7[7] = iVar22;
        if (iVar22 != 0) break;
        if ((int)((uint)*(byte *)(unaff_r7[9] + -1) << 0x1f) < 0) {
          iVar11 = *(int *)(unaff_r7[9] + 7);
        }
        puVar5 = (undefined4 *)FUN_0c9089b4(1,0x2cca6660,0x2cca6638,iVar11);
      }
      iVar22 = unaff_r7[9];
      piVar4 = unaff_r7 + 0xf;
      bVar2 = *(byte *)(iVar22 + -1);
      unaff_r7[0xf] = 0;
      unaff_r7[0x10] = 0;
      unaff_r7[0x11] = 0;
      if ((int)((uint)bVar2 << 0x1f) < 0) {
        unaff_r5 = *(int **)(iVar22 + 3);
        uVar27 = *(uint *)(iVar22 + 7);
        if (unaff_r5 < (int *)0xb) {
          *(char *)(unaff_r7 + 0x22) = (char)((int)unaff_r5 << 1);
          iVar22 = (int)unaff_r7 + 0x89;
        }
        else {
          if ((int *)0xffffffef < unaff_r5) goto LAB_0c875ec6;
          iVar22 = FUN_0c689664((uint)(unaff_r5 + 4) & 0xfffffff0);
          unaff_r7[0x22] = (uint)(unaff_r5 + 4) & 0xfffffff0 | 1;
          unaff_r7[0x23] = (int)unaff_r5;
          unaff_r7[0x24] = iVar22;
        }
        func_0x0c4c7d80(iVar22,uVar27,(char *)((int)unaff_r5 + 1));
      }
      else {
        iVar11 = *(int *)(iVar22 + 3);
        iVar25 = *(int *)(iVar22 + 7);
        unaff_r7[0x22] = *(int *)(iVar22 + -1);
        unaff_r7[0x23] = iVar11;
        unaff_r7[0x24] = iVar25;
      }
      unaff_r7[0x28] = 0;
      unaff_r7[0x29] = 0;
      unaff_r7[0x34] = 0;
      unaff_r7[0x35] = 0;
      unaff_r7[0x36] = 0;
      unaff_r7[0x37] = 0;
      *(undefined2 *)(unaff_r7 + 0x30) = 0;
      *(undefined1 *)(unaff_r7 + 0x32) = 0;
      *(undefined2 *)(unaff_r7 + 0x33) = 0;
      bVar2 = *(byte *)(unaff_r7 + 0x22);
      unaff_r7[0x2a] = 1;
      *(undefined1 *)(unaff_r7 + 0x2b) = 1;
      unaff_r7[0x31] = 1;
      unaff_r7[0x2c] = unaff_s16;
      unaff_r7[0x2d] = unaff_s16;
      unaff_r7[0x2e] = unaff_s16;
      unaff_r7[0x2f] = unaff_s16;
      unaff_r7[0x25] = *piVar4;
      unaff_r7[0x26] = unaff_r7[0x10];
      unaff_r7[0x27] = unaff_r7[0x11];
      if ((bVar2 & 1) == 0) {
        uVar29 = (uint)(bVar2 >> 1);
        pbVar8 = (byte *)((int)unaff_r7 + 0x89);
      }
      else {
        uVar29 = unaff_r7[0x23];
        pbVar8 = (byte *)unaff_r7[0x24];
      }
      unaff_r7[5] = bVar2 & 1;
      pbVar3 = pbVar8;
      uVar27 = uVar29;
      uVar18 = uVar29;
      if (3 < uVar29) {
        do {
          pbVar13 = pbVar3 + 4;
          uVar18 = unaff_r11 * uVar18 ^
                   unaff_r11 *
                   (unaff_r11 * *(int *)pbVar3 ^ (uint)(unaff_r11 * *(int *)pbVar3) >> 0x18);
          pbVar3 = pbVar13;
        } while (pbVar13 != pbVar8 + (uVar29 - 4 & 0xfffffffc) + 4);
        pbVar3 = pbVar8 + (uVar29 - 4 & 0xfffffffc) + 4;
        uVar27 = uVar29 & 3;
      }
      if (uVar27 == 2) {
LAB_0c875964:
        uVar18 = uVar18 ^ (uint)pbVar3[1] << 8;
LAB_0c8754c0:
        uVar18 = unaff_r11 * (uVar18 ^ *pbVar3);
      }
      else {
        if (uVar27 == 3) {
          uVar18 = uVar18 ^ (uint)pbVar3[2] << 0x10;
          goto LAB_0c875964;
        }
        if (uVar27 == 1) goto LAB_0c8754c0;
      }
      uVar18 = unaff_r11 * (uVar18 ^ uVar18 >> 0xd);
      uVar27 = unaff_r10[0x2c];
      uVar18 = uVar18 ^ uVar18 >> 0xf;
      if (uVar27 == 0) {
        unaff_r7[6] = 0;
      }
      else {
        uVar19 = uVar27 - 1;
        unaff_r7[4] = uVar27 & uVar19;
        if ((uVar27 & uVar19) == 0) {
          uVar32 = uVar18 & uVar19;
        }
        else {
          uVar32 = uVar18;
          if (uVar27 <= uVar18) {
            uVar32 = uVar18 - uVar27 * (uVar18 / uVar27);
          }
        }
        puVar5 = *(undefined4 **)(unaff_r10[0x2b] + uVar32 * 4);
        unaff_r7[6] = uVar32 << 2;
        if ((puVar5 != (undefined4 *)0x0) && (piVar23 = (int *)*puVar5, piVar23 != (int *)0x0)) {
          *unaff_r7 = (int)unaff_r10;
          unaff_r7[2] = (int)pbVar8;
          do {
            uVar20 = piVar23[1];
            if (uVar18 == uVar20) {
LAB_0c87553c:
              uVar20 = (uint)*(byte *)(piVar23 + 2);
              unaff_r5 = piVar23 + 2;
              if ((int)(uVar20 << 0x1f) < 0) goto LAB_0c875548;
LAB_0c875868:
              if (uVar29 == uVar20 >> 1) {
                if (uVar29 != 0) {
                  pcVar10 = (char *)(unaff_r7[2] + -1);
                  piVar4 = unaff_r5;
                  while( true ) {
                    piVar4 = (int *)((int)piVar4 + 1);
                    pcVar10 = pcVar10 + 1;
                    if (*(char *)piVar4 != *pcVar10) break;
                    if ((char *)((int)unaff_r5 + ((uVar20 >> 1) - (int)piVar4)) == (char *)0x0)
                    goto LAB_0c875892;
                  }
                  goto LAB_0c875560;
                }
                goto LAB_0c875892;
              }
            }
            else {
              if (unaff_r7[4] != 0) {
                do {
                  if (uVar27 <= uVar20) {
                    uVar20 = uVar20 - uVar27 * (uVar20 / uVar27);
                  }
                  if ((uVar32 != uVar20) || (piVar23 = (int *)*piVar23, piVar23 == (int *)0x0))
                  goto LAB_0c875566;
                  uVar20 = piVar23[1];
                } while (uVar18 != uVar20);
                goto LAB_0c87553c;
              }
              do {
                if ((uVar32 != (uVar19 & uVar20)) ||
                   (piVar23 = (int *)*piVar23, piVar23 == (int *)0x0)) goto LAB_0c875566;
                uVar20 = piVar23[1];
              } while (uVar18 != uVar20);
              uVar20 = (uint)*(byte *)(piVar23 + 2);
              unaff_r5 = piVar23 + 2;
              if (-1 < (int)(uVar20 << 0x1f)) goto LAB_0c875868;
LAB_0c875548:
              if (unaff_r5[1] == uVar29) {
                iVar22 = unaff_r5[2];
                unaff_r7[1] = uVar29;
                iVar22 = FUN_0c130b48(iVar22,unaff_r7[2]);
                uVar29 = unaff_r7[1];
                if (iVar22 == 0) {
LAB_0c875892:
                  iVar22 = unaff_r7[5];
                  unaff_r10 = (int *)*unaff_r7;
                  goto joined_r0x0c87589a;
                }
              }
            }
LAB_0c875560:
            piVar23 = (int *)*piVar23;
          } while (piVar23 != (int *)0x0);
LAB_0c875566:
          unaff_r10 = (int *)*unaff_r7;
        }
      }
      piVar4 = (int *)FUN_0c689664(0x60);
      unaff_r5 = piVar4 + 2;
      if (unaff_r5 != (int *)0x0) {
        iVar22 = unaff_r7[0x22];
        iVar11 = unaff_r7[0x23];
        iVar25 = unaff_r7[0x24];
        unaff_r7[0x22] = 0;
        unaff_r7[0x23] = 0;
        *unaff_r5 = iVar22;
        piVar4[3] = iVar11;
        piVar4[4] = iVar25;
        unaff_r7[0x24] = 0;
        iVar22 = unaff_r7[0x26];
        iVar11 = unaff_r7[0x27];
        piVar4[5] = unaff_r7[0x25];
        piVar4[6] = iVar22;
        piVar4[7] = iVar11;
        piVar4[10] = 1;
        piVar4[8] = 0;
        piVar4[9] = 0;
        iVar22 = unaff_r7[0x2c];
        iVar11 = unaff_r7[0x2d];
        iVar25 = unaff_r7[0x2e];
        piVar4[0xb] = unaff_r7[0x2b];
        piVar4[0xc] = iVar22;
        piVar4[0xd] = iVar11;
        piVar4[0xe] = iVar25;
        iVar22 = unaff_r7[0x30];
        iVar11 = unaff_r7[0x31];
        iVar25 = unaff_r7[0x32];
        unaff_r7[5] = 0;
        piVar4[0xf] = unaff_r7[0x2f];
        piVar4[0x10] = iVar22;
        piVar4[0x11] = iVar11;
        piVar4[0x12] = iVar25;
        piVar4[0x14] = 0;
        piVar4[0x15] = 0;
        piVar4[0x16] = 0;
        piVar4[0x17] = 0;
        *(undefined2 *)(piVar4 + 0x13) = 0;
      }
      fVar34 = (float)unaff_r10[0x2f];
      fVar36 = (float)(unaff_r10[0x2e] + 1);
      fVar35 = (float)uVar27 * fVar34;
      piVar4[1] = uVar18;
      *piVar4 = 0;
      if (fVar36 == fVar35 || fVar36 < fVar35 != (NAN(fVar36) || NAN(fVar35))) {
        if (uVar27 == 0) {
          uVar29 = 1;
          goto LAB_0c87597a;
        }
        iVar22 = unaff_r10[0x2b];
        iVar11 = unaff_r7[6];
LAB_0c87560a:
        piVar23 = *(int **)(iVar22 + iVar11);
        if (piVar23 != (int *)0x0) goto LAB_0c875612;
LAB_0c875aa0:
        iVar11 = unaff_r10[0x2d];
        unaff_r10[0x2d] = (int)piVar4;
        *piVar4 = iVar11;
        *(int **)(iVar22 + unaff_r7[6]) = unaff_r10 + 0x2d;
        if (*piVar4 != 0) {
          uVar29 = *(uint *)(*piVar4 + 4);
          if ((uVar27 & uVar27 - 1) == 0) {
            uVar29 = uVar29 & uVar27 - 1;
          }
          else if (uVar27 <= uVar29) {
            uVar29 = uVar29 - uVar27 * (uVar29 / uVar27);
          }
          *(int **)(unaff_r10[0x2b] + uVar29 * 4) = piVar4;
        }
      }
      else {
        uVar29 = uVar27 * 2;
        if (uVar27 < 3) {
          uVar29 = uVar29 + 1;
        }
        else if ((uVar27 - 1 & uVar27) != 0) {
          uVar29 = uVar29 + 1;
        }
LAB_0c87597a:
        fVar34 = (float)FPRoundInt(fVar36 / fVar34,0x20,1,0);
        uVar19 = (uint)(0.0 < fVar34) * (int)fVar34;
        if (uVar19 < uVar29) {
          uVar19 = uVar29;
        }
        if (uVar19 == 1) {
          uVar27 = unaff_r10[0x2c];
          if (1 < uVar27) {
            uVar19 = 2;
            goto LAB_0c875afc;
          }
          puVar5 = (undefined4 *)FUN_0c689664(8);
          iVar22 = unaff_r10[0x2b];
          unaff_r10[0x2b] = (int)puVar5;
          if (iVar22 != 0) {
            uVar19 = 2;
LAB_0c8759c8:
            FUN_0c688864(iVar22,unaff_r10[0x2c] << 2);
            puVar5 = (undefined4 *)unaff_r10[0x2b];
            goto LAB_0c8759d6;
          }
          *puVar5 = 0;
          uVar19 = 2;
          unaff_r10[0x2c] = 2;
LAB_0c8759ea:
          iVar22 = 4;
          while( true ) {
            *(undefined4 *)((int)puVar5 + iVar22) = 0;
            iVar22 = iVar22 + 4;
            if (uVar19 * 4 == iVar22) break;
            puVar5 = (undefined4 *)unaff_r10[0x2b];
          }
          piVar23 = (int *)unaff_r10[0x2d];
          if (piVar23 != (int *)0x0) {
            uVar27 = uVar19 - 1;
            uVar29 = piVar23[1];
            if ((uVar27 & uVar19) != 0) {
              if (uVar19 <= uVar29) {
                uVar29 = uVar29 - uVar19 * (uVar29 / uVar19);
              }
              *(int **)(unaff_r10[0x2b] + uVar29 * 4) = unaff_r10 + 0x2d;
              piVar7 = (int *)*piVar23;
joined_r0x0c875a2c:
              if (piVar7 != (int *)0x0) {
                do {
                  piVar16 = piVar7;
                  uVar27 = piVar16[1];
                  if (uVar19 <= uVar27) {
                    uVar27 = uVar27 - uVar19 * (uVar27 / uVar19);
                  }
                  if (uVar27 != uVar29) {
                    if (*(int *)(unaff_r10[0x2b] + uVar27 * 4) != 0) goto code_r0x0c875a3e;
                    *(int **)(unaff_r10[0x2b] + uVar27 * 4) = piVar23;
                  }
                  piVar7 = (int *)*piVar16;
                  piVar23 = piVar16;
                  uVar29 = uVar27;
                  if ((int *)*piVar16 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c875a7a;
            }
LAB_0c875cea:
            uVar29 = uVar27 & uVar29;
            *(int **)(unaff_r10[0x2b] + uVar29 * 4) = unaff_r10 + 0x2d;
            piVar7 = (int *)*piVar23;
joined_r0x0c875cfa:
            if (piVar7 != (int *)0x0) {
              do {
                piVar16 = piVar7;
                uVar19 = piVar16[1] & uVar27;
                if (uVar19 != uVar29) {
                  if (*(int *)(unaff_r10[0x2b] + uVar19 * 4) != 0) goto code_r0x0c875d08;
                  *(int **)(unaff_r10[0x2b] + uVar19 * 4) = piVar23;
                }
                piVar7 = (int *)*piVar16;
                piVar23 = piVar16;
                uVar29 = uVar19;
                if ((int *)*piVar16 == (int *)0x0) break;
              } while( true );
            }
          }
LAB_0c875a7a:
          uVar27 = unaff_r10[0x2c];
        }
        else {
          if ((uVar19 - 1 & uVar19) != 0) {
            uVar19 = FUN_0c14b6ec(uVar19);
          }
          uVar27 = unaff_r10[0x2c];
          if (uVar27 < uVar19) {
            if (0x3fffffff < uVar19) goto LAB_0c875ec6;
            puVar5 = (undefined4 *)FUN_0c689664(uVar19 << 2);
            iVar22 = unaff_r10[0x2b];
            unaff_r10[0x2b] = (int)puVar5;
            if (iVar22 != 0) goto LAB_0c8759c8;
LAB_0c8759d6:
            uVar27 = 0;
            unaff_r10[0x2c] = uVar19;
            *puVar5 = 0;
            if (uVar19 != 1) {
              puVar5 = (undefined4 *)unaff_r10[0x2b];
              goto LAB_0c8759ea;
            }
            piVar23 = (int *)unaff_r10[0x2d];
            if (piVar23 != (int *)0x0) {
              uVar29 = piVar23[1];
              goto LAB_0c875cea;
            }
            goto LAB_0c875a7a;
          }
LAB_0c875afc:
          if (uVar19 < uVar27) {
            fVar34 = (float)FPRoundInt((float)(uint)unaff_r10[0x2e] / (float)unaff_r10[0x2f],0x20,1,
                                       0);
            uVar29 = (uint)(0.0 < fVar34) * (int)fVar34;
            if ((uVar27 < 3) || ((uVar27 - 1 & uVar27) != 0)) {
              uVar29 = FUN_0c14b6ec();
              unaff_r7[6] = uVar29;
              if (uVar29 <= uVar19) {
LAB_0c875d96:
                if (uVar19 == 0) {
                  iVar22 = unaff_r10[0x2b];
                  unaff_r10[0x2b] = 0;
                  if (iVar22 == 0) {
                    unaff_r10[0x2c] = 0;
                    iVar22 = 0;
                  }
                  else {
                    FUN_0c688864(iVar22,unaff_r10[0x2c] << 2);
                    iVar22 = unaff_r10[0x2b];
                    unaff_r10[0x2c] = 0;
                  }
                  iVar11 = uVar18 << 2;
                  uVar27 = 0;
                  unaff_r7[6] = iVar11;
                  goto LAB_0c87560a;
                }
                goto LAB_0c875b42;
              }
LAB_0c875b60:
              if (uVar27 <= (uint)unaff_r7[6]) goto LAB_0c875a7a;
LAB_0c875b66:
              if (0x3fffffff < (uint)unaff_r7[6]) goto LAB_0c875ec6;
            }
            else {
              if (1 < uVar29) {
                uVar29 = 1 << (0x20U - LZCOUNT(uVar29 - 1) & 0xff);
                unaff_r7[6] = uVar29;
                if (uVar19 < uVar29) goto LAB_0c875b60;
LAB_0c875b42:
                unaff_r7[6] = uVar19;
                goto LAB_0c875b66;
              }
              if (uVar29 <= uVar19) goto LAB_0c875d96;
              unaff_r7[6] = 1;
            }
            iVar11 = unaff_r7[6];
            puVar5 = (undefined4 *)FUN_0c689664(iVar11 * 4);
            iVar22 = unaff_r10[0x2b];
            unaff_r10[0x2b] = (int)puVar5;
            if (iVar22 == 0) {
              unaff_r10[0x2c] = unaff_r7[6];
            }
            else {
              FUN_0c688864(iVar22,unaff_r10[0x2c] << 2);
              unaff_r10[0x2c] = unaff_r7[6];
              puVar5 = (undefined4 *)unaff_r10[0x2b];
            }
            *puVar5 = 0;
            if (unaff_r7[6] == 1) {
              piVar23 = (int *)unaff_r10[0x2d];
              if (piVar23 != (int *)0x0) {
                uVar29 = 0;
                uVar27 = piVar23[1];
LAB_0c875e5c:
                *(int **)(unaff_r10[0x2b] + (uVar29 & uVar27) * 4) = unaff_r10 + 0x2d;
                uVar27 = uVar29 & uVar27;
                piVar7 = (int *)*piVar23;
                while (piVar16 = piVar7, piVar16 != (int *)0x0) {
                  uVar19 = uVar29 & piVar16[1];
                  if (uVar19 != uVar27) {
                    if (*(int *)(unaff_r10[0x2b] + uVar19 * 4) == 0) {
                      *(int **)(unaff_r10[0x2b] + uVar19 * 4) = piVar23;
                    }
                    else {
                      *piVar23 = *piVar16;
                      *piVar16 = **(undefined4 **)(unaff_r10[0x2b] + uVar19 * 4);
                      **(int **)(unaff_r10[0x2b] + uVar19 * 4) = (int)piVar16;
                      piVar16 = piVar23;
                      uVar19 = uVar27;
                    }
                  }
                  uVar27 = uVar19;
                  piVar23 = piVar16;
                  piVar7 = (int *)*piVar16;
                }
              }
            }
            else {
              iVar22 = 4;
              do {
                *(undefined4 *)(unaff_r10[0x2b] + iVar22) = 0;
                iVar22 = iVar22 + 4;
              } while (iVar11 * 4 - iVar22 != 0);
              piVar23 = (int *)unaff_r10[0x2d];
              if (piVar23 != (int *)0x0) {
                uVar19 = unaff_r7[6];
                uVar27 = piVar23[1];
                uVar29 = uVar19 - 1;
                if ((uVar29 & uVar19) == 0) goto LAB_0c875e5c;
                if (uVar19 <= uVar27) {
                  uVar27 = uVar27 - uVar19 * (uVar27 / uVar19);
                }
                *(int **)(unaff_r10[0x2b] + uVar27 * 4) = unaff_r10 + 0x2d;
                if ((int *)*piVar23 != (int *)0x0) {
                  uVar29 = unaff_r7[6];
                  piVar7 = (int *)*piVar23;
                  do {
                    uVar19 = piVar7[1];
                    if (uVar29 <= uVar19) {
                      uVar19 = uVar19 - uVar29 * (uVar19 / uVar29);
                    }
                    if (uVar19 != uVar27) {
                      if (*(int *)(unaff_r10[0x2b] + uVar19 * 4) == 0) {
                        *(int **)(unaff_r10[0x2b] + uVar19 * 4) = piVar23;
                      }
                      else {
                        *piVar23 = *piVar7;
                        *piVar7 = **(int **)(unaff_r10[0x2b] + uVar19 * 4);
                        **(undefined4 **)(unaff_r10[0x2b] + uVar19 * 4) = piVar7;
                        piVar7 = piVar23;
                        uVar19 = uVar27;
                      }
                    }
                    piVar16 = (int *)*piVar7;
                    piVar23 = piVar7;
                    piVar7 = piVar16;
                    uVar27 = uVar19;
                  } while (piVar16 != (int *)0x0);
                }
              }
            }
            goto LAB_0c875a7a;
          }
        }
        iVar22 = unaff_r10[0x2b];
        if ((uVar27 - 1 & uVar27) == 0) {
          uVar18 = uVar18 & uVar27 - 1;
LAB_0c875ad2:
          iVar11 = uVar18 << 2;
          unaff_r7[6] = iVar11;
          goto LAB_0c87560a;
        }
        if (uVar18 < uVar27) goto LAB_0c875ad2;
        iVar11 = (uVar18 - uVar27 * (uVar18 / uVar27)) * 4;
        unaff_r7[6] = iVar11;
        piVar23 = *(int **)(iVar22 + iVar11);
        if (piVar23 == (int *)0x0) goto LAB_0c875aa0;
LAB_0c875612:
        *piVar4 = *piVar23;
        *piVar23 = (int)piVar4;
      }
      unaff_r10[0x2e] = unaff_r10[0x2e] + 1;
      iVar22 = unaff_r7[5];
      piVar23 = piVar4;
joined_r0x0c87589a:
      if (iVar22 == 0) {
        puVar5 = (undefined4 *)unaff_r10[0x31];
        puVar31 = (undefined4 *)unaff_r10[0x32];
        if (puVar5 != puVar31) goto LAB_0c875638;
LAB_0c8758bc:
        piVar4 = piVar23 + 5;
        puVar6 = (undefined4 *)unaff_r10[0x30];
        uVar27 = (int)puVar5 - (int)puVar6;
        uVar29 = (int)uVar27 >> 2;
        if (0x3fffffff < uVar29 + 1) {
LAB_0c875ec6:
          uVar37 = heapcheck();
          puVar5 = (undefined4 *)uVar37;
          *puVar5 = 0;
          puVar5[1] = 0;
          puVar5[2] = 0;
          piVar23 = *(int **)((int)((ulonglong)uVar37 >> 0x20) + 0xb4);
          if (piVar23 != (int *)0x0) {
            while( true ) {
              iVar22 = (uint)*(byte *)(piVar23 + 2) << 0x1f;
              if (iVar22 < 0) {
                FUN_0c15d1c0(puVar5,piVar23[4],piVar23[3],iVar22,piVar4,unaff_r5,uVar27);
                piVar23 = (int *)*piVar23;
              }
              else {
                FUN_0c15d1c0(puVar5,(int)piVar23 + 9,*(byte *)(piVar23 + 2) >> 1,iVar22,piVar4,
                             unaff_r5,uVar27);
                piVar23 = (int *)*piVar23;
              }
              if (piVar23 == (int *)0x0) break;
              FUN_0c15dc40(puVar5,0x2cc2b850);
            }
          }
          return puVar5;
        }
        if (uVar27 < 0x7ffffff9) {
          if (uVar29 * 2 < uVar29 + 1) {
            iVar22 = uVar27 + 4;
            goto LAB_0c8758e8;
          }
          if ((uVar29 & 0x7fffffff) != 0) {
            iVar22 = uVar29 << 3;
            goto LAB_0c8758e8;
          }
          iVar11 = 0;
          iVar22 = 0;
        }
        else {
          iVar22 = -4;
LAB_0c8758e8:
          iVar11 = FUN_0c689664(iVar22);
          puVar6 = (undefined4 *)unaff_r10[0x30];
          puVar5 = (undefined4 *)unaff_r10[0x31];
          puVar31 = (undefined4 *)unaff_r10[0x32];
          iVar22 = iVar22 + iVar11;
        }
        puVar33 = (undefined4 *)(iVar11 + uVar27);
        if (puVar33 != (undefined4 *)0x0) {
          *(int **)(iVar11 + uVar27) = piVar4;
        }
        puVar30 = puVar33 + 1;
        puVar15 = puVar5;
        puVar28 = puVar33;
        if (puVar5 != puVar6) {
          do {
            puVar15 = puVar15 + -1;
            puVar28[-1] = *puVar15;
            puVar28 = puVar28 + -1;
          } while (puVar15 != puVar6);
          puVar33 = (undefined4 *)
                    ((int)puVar33 + ~((int)puVar5 + (-4 - (int)puVar6) & 0xfffffffcU ^ 3));
        }
        unaff_r10[0x30] = (int)puVar33;
        unaff_r10[0x31] = (int)puVar30;
        unaff_r10[0x32] = iVar22;
        if (puVar6 != (undefined4 *)0x0) {
          FUN_0c688864(puVar6,(int)puVar31 - (int)puVar6);
        }
      }
      else {
        FUN_0c688864(unaff_r7[0x24],unaff_r7[0x22] & 0xfffffffe);
        puVar5 = (undefined4 *)unaff_r10[0x31];
        puVar31 = (undefined4 *)unaff_r10[0x32];
        if (puVar5 == puVar31) goto LAB_0c8758bc;
LAB_0c875638:
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = piVar23 + 5;
        }
        unaff_r10[0x31] = (int)(puVar5 + 1);
      }
      FUN_0c15daf8(piVar23 + 5,unaff_r7[8]);
      unaff_r6 = *(undefined4 **)unaff_r7[7];
      if (unaff_r6 != (undefined4 *)0x0) {
        iVar22 = unaff_r5[0x14];
        if (iVar22 != 0) {
          if ((int)((uint)*(byte *)(iVar22 + 0x34) << 0x1f) < 0) {
            FUN_0c688864(*(undefined4 *)(iVar22 + 0x3c),*(uint *)(iVar22 + 0x34) & 0xfffffffe);
          }
          FUN_0c688864(iVar22,0x58);
        }
        puVar5 = (undefined4 *)FUN_0c689664(0x58);
        puVar31 = (undefined4 *)0x34;
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = 0;
          puVar5[6] = 0x3f800000;
          puVar5[7] = 0x3f800000;
          puVar5[8] = 0x3f800000;
          puVar5[1] = 0;
          *(undefined1 *)(puVar5 + 2) = 0;
          puVar5[3] = 0;
          *(undefined1 *)(puVar5 + 4) = 0;
          puVar5[5] = 0;
          *(undefined2 *)(unaff_r7 + 10) = 0;
          *(undefined1 *)((int)unaff_r7 + 0x2a) = 0;
          puVar5[9] = unaff_s16;
          puVar5[10] = unaff_s16;
          puVar5[0xb] = unaff_s16;
          uVar9 = FUN_0c9718a4(unaff_r7[10]);
          puVar5[0xd] = 0;
          puVar5[0xe] = 0;
          puVar5[0x11] = 0;
          puVar5[0x12] = 0;
          puVar5[0x13] = 0;
          puVar5[0x14] = 0;
          puVar5[0x10] = 0x3f800000;
          puVar5[0xc] = uVar9;
          puVar5[0xf] = 0;
          puVar5[0x15] = 0;
          puVar31 = puVar5 + 0xd;
        }
        unaff_r5[0x14] = (int)puVar5;
        *puVar5 = *unaff_r6;
        uVar9 = unaff_r6[2];
        uVar14 = unaff_r6[3];
        uVar21 = unaff_r6[4];
        puVar5[1] = unaff_r6[1];
        puVar5[2] = uVar9;
        puVar5[3] = uVar14;
        puVar5[4] = uVar21;
        uVar9 = unaff_r6[6];
        uVar14 = unaff_r6[7];
        uVar21 = unaff_r6[8];
        puVar5[5] = unaff_r6[5];
        puVar5[6] = uVar9;
        puVar5[7] = uVar14;
        puVar5[8] = uVar21;
        uVar9 = unaff_r6[10];
        uVar14 = unaff_r6[0xb];
        puVar5[9] = unaff_r6[9];
        puVar5[10] = uVar9;
        puVar5[0xb] = uVar14;
        puVar5[0xc] = unaff_r6[0xc];
        FUN_0c15daf8(puVar31,unaff_r6 + 0xd);
        puVar5[0x10] = unaff_r6[0x10];
        puVar5[0x11] = unaff_r6[0x11];
        puVar5[0x12] = unaff_r6[0x12];
        puVar5[0x13] = unaff_r6[0x13];
        puVar5[0x14] = unaff_r6[0x14];
        puVar5[0x15] = unaff_r6[0x15];
        unaff_r6 = *(undefined4 **)unaff_r7[7];
      }
      iVar22 = unaff_r5[0x15];
      if (iVar22 != 0) {
        if ((int)((uint)*(byte *)(iVar22 + 0x34) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(iVar22 + 0x3c),*(uint *)(iVar22 + 0x34) & 0xfffffffe);
        }
        FUN_0c688864(iVar22,0x58);
      }
      unaff_r4 = (undefined4 *)FUN_0c689664(0x58);
      puVar5 = (undefined4 *)0x34;
    } while (unaff_r4 == (undefined4 *)0x0);
    *unaff_r4 = 0;
    unaff_r4[6] = 0x3f800000;
    unaff_r4[7] = 0x3f800000;
    unaff_r4[8] = 0x3f800000;
    unaff_r4[1] = 0;
    *(undefined1 *)(unaff_r4 + 2) = 0;
    unaff_r4[3] = 0;
    *(undefined1 *)(unaff_r4 + 4) = 0;
    unaff_r4[5] = 0;
    *(undefined2 *)(unaff_r7 + 0xb) = 0;
    *(undefined1 *)((int)unaff_r7 + 0x2e) = 0;
    unaff_r4[9] = unaff_s16;
    unaff_r4[10] = unaff_s16;
    unaff_r4[0xb] = unaff_s16;
    uVar9 = FUN_0c9718a4(unaff_r7[0xb]);
    in_r3 = 0;
    unaff_r4[0xd] = 0;
    unaff_r4[0xe] = 0;
    unaff_r4[0x11] = 0;
    unaff_r4[0x12] = 0;
    unaff_r4[0x13] = 0;
    unaff_r4[0x14] = 0;
    unaff_r4[0x10] = 0x3f800000;
    unaff_r4[0xc] = uVar9;
    unaff_r4[0xf] = 0;
  } while( true );
code_r0x0c875a3e:
  *piVar23 = *piVar16;
  *piVar16 = **(int **)(unaff_r10[0x2b] + uVar27 * 4);
  **(undefined4 **)(unaff_r10[0x2b] + uVar27 * 4) = piVar16;
  piVar7 = (int *)*piVar23;
  goto joined_r0x0c875a2c;
code_r0x0c875d08:
  *piVar23 = *piVar16;
  *piVar16 = **(int **)(unaff_r10[0x2b] + uVar19 * 4);
  **(undefined4 **)(unaff_r10[0x2b] + uVar19 * 4) = piVar16;
  piVar7 = (int *)*piVar23;
  goto joined_r0x0c875cfa;
}


