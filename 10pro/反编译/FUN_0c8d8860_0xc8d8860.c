// FUN_0c8d8860 @ 0xc8d8860  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c8d8860(int *param_1,int *param_2,int param_3,uint param_4)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  byte *pbVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  undefined1 uVar13;
  int *piVar14;
  uint uVar15;
  char *pcVar16;
  int *piVar17;
  int *piVar18;
  int *piVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  int *unaff_r4;
  int *piVar23;
  uint unaff_r5;
  int *piVar24;
  undefined4 *unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  int unaff_r10;
  int unaff_r11;
  uint in_r12;
  char cVar25;
  bool bVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  int *piVar30;
  undefined8 uVar31;
  undefined4 auStack_28 [6];
  int *piStack_10;
  int *piStack_c;
  
  do {
    *param_1 = param_3;
    *param_2 = **(int **)(*unaff_r8 + param_4 * 4);
    **(undefined4 **)(*unaff_r8 + param_4 * 4) = param_2;
    param_2 = param_1;
    param_4 = unaff_r5;
LAB_0c8d8878:
    do {
      unaff_r5 = param_4;
      param_1 = param_2;
      param_2 = (int *)*param_1;
      if (param_2 == (int *)0x0) {
LAB_0c8d541a:
        do {
          piVar23 = (int *)unaff_r8[1];
LAB_0c8d541e:
          iVar6 = *unaff_r8;
          if (((uint)((int)piVar23 + -1) & (uint)piVar23) == 0) {
            unaff_r9 = (int *)((uint)unaff_r9 & (uint)((int)piVar23 + -1));
          }
          else if (piVar23 <= unaff_r9) {
            unaff_r7[8] = ((int)unaff_r9 - (int)piVar23 * ((uint)unaff_r9 / (uint)piVar23)) * 4;
            piVar19 = *(int **)(iVar6 + unaff_r7[8]);
            goto joined_r0x0c8d5442;
          }
          unaff_r7[8] = (int)unaff_r9 << 2;
LAB_0c8d4d88:
          piVar19 = *(int **)(iVar6 + unaff_r7[8]);
joined_r0x0c8d5442:
          if (piVar19 == (int *)0x0) {
            *unaff_r4 = unaff_r8[2];
            iVar20 = unaff_r7[8];
            unaff_r8[2] = (int)unaff_r4;
            *(undefined4 *)(iVar6 + iVar20) = 0x2013d3d4;
            if (*unaff_r4 != 0) {
              piVar19 = *(int **)(*unaff_r4 + 4);
              if (((uint)piVar23 & (uint)((int)piVar23 + -1)) == 0) {
                piVar19 = (int *)((uint)piVar19 & (uint)((int)piVar23 + -1));
              }
              else if (piVar23 <= piVar19) {
                piVar19 = (int *)((int)piVar19 - (int)piVar23 * ((uint)piVar19 / (uint)piVar23));
              }
              *(int **)(*unaff_r8 + (int)piVar19 * 4) = unaff_r4;
            }
          }
          else {
            *unaff_r4 = *piVar19;
            *piVar19 = (int)unaff_r4;
          }
          unaff_r8[3] = unaff_r8[3] + 1;
LAB_0c8d4da2:
          iVar6 = unaff_r7[10];
          unaff_r7[0xb] = unaff_r7[0xb] + 0x14;
          unaff_r7[10] = (undefined4 *)(iVar6 + 0x14);
          if ((undefined4 *)(iVar6 + 0x14) == unaff_r7 + 0x2c1) {
            if ((int)((uint)*(byte *)(unaff_r7 + 700) << 0x1f) < 0) {
              FUN_0c688864(unaff_r7[0x2be],unaff_r7[700] & 0xfffffffe);
            }
            if ((int)((uint)*(byte *)(unaff_r7 + 0x2b7) << 0x1f) < 0) {
              FUN_0c688864(unaff_r7[0x2b9],unaff_r7[0x2b7] & 0xfffffffe);
            }
            if ((int)((uint)*(byte *)(unaff_r7 + 0x2b2) << 0x1f) < 0) {
              FUN_0c688864(unaff_r7[0x2b4],unaff_r7[0x2b2] & 0xfffffffe);
            }
            if ((int)((uint)*(byte *)(unaff_r7 + 0x2ad) << 0x1f) < 0) {
              FUN_0c688864(unaff_r7[0x2af],unaff_r7[0x2ad] & 0xfffffffe);
            }
            if ((int)((uint)*(byte *)(unaff_r7 + 0x2a8) << 0x1f) < 0) {
              FUN_0c688864(unaff_r7[0x2aa],unaff_r7[0x2a8] & 0xfffffffe);
            }
            puVar5 = (undefined4 *)FUN_0c689664(0x20);
            piVar19 = (int *)0x0;
            *(undefined1 *)((int)puVar5 + 0x15) = 0;
            uVar3 = uRam2cc99238;
            uVar2 = uRam2cc99234;
            uVar8 = uRam2cc99230;
            *puVar5 = uRam2cc9922c;
            puVar5[3] = uVar3;
            uVar13 = uRam2cc99240;
            uVar3 = uRam2cc9923c;
            puVar5[1] = uVar8;
            puVar5[2] = uVar2;
            puVar5[4] = uVar3;
            *(undefined1 *)(puVar5 + 5) = uVar13;
            puVar4 = (undefined4 *)FUN_0c689664(0x20);
            puVar9 = (undefined4 *)unaff_r7[6];
            *puVar9 = 0x21;
            puVar9[1] = 0x15;
            puVar9[2] = puVar4;
            uVar8 = *puVar5;
            *(undefined1 *)(puVar9 + 4) = 0;
            *puVar4 = uVar8;
            puVar4[1] = puVar5[1];
            puVar4[2] = puVar5[2];
            puVar4[3] = puVar5[3];
            puVar4[4] = puVar5[4];
            *(undefined2 *)(puVar4 + 5) = *(undefined2 *)(puVar5 + 5);
            puVar9[3] = &UNK_0c986aa9;
            puVar4 = (undefined4 *)FUN_0c689664(0x10);
            *(undefined1 *)((int)puVar4 + 0xd) = 0;
            uVar13 = uRam2cc99228;
            uVar2 = uRam2cc99224;
            uVar8 = uRam2cc99220;
            *puVar4 = uRam2cc9921c;
            puVar4[1] = uVar8;
            puVar4[2] = uVar2;
            *(undefined1 *)(puVar4 + 3) = uVar13;
            unaff_r7[3] = puVar4;
            puVar4 = (undefined4 *)FUN_0c689664(0x10);
            *(undefined4 *)(unaff_r7[6] + 0x18) = 0xd;
            unaff_r7[0xbb] = 10;
            iVar20 = unaff_r7[6];
            *puVar4 = *(undefined4 *)unaff_r7[3];
            *(undefined4 *)(iVar20 + 0x14) = 0x11;
            iVar6 = unaff_r7[6];
            *(undefined1 *)(iVar20 + 0x24) = 0;
            *(undefined4 **)(iVar6 + 0x1c) = puVar4;
            uVar13 = uRam2cb9ec50;
            *(undefined4 *)((int)unaff_r7 + 0x2ed) = uRam2cb9ec4c;
            iVar6 = unaff_r7[3];
            *(undefined1 *)((int)unaff_r7 + 0x2f1) = uVar13;
            uVar8 = *(undefined4 *)(iVar6 + 4);
            *(undefined1 *)((int)unaff_r7 + 0x2f2) = 0;
            puVar4[1] = uVar8;
            puVar4[2] = *(undefined4 *)(iVar6 + 8);
            *(undefined2 *)(puVar4 + 3) = *(undefined2 *)(iVar6 + 0xc);
            *(undefined **)(unaff_r7[6] + 0x20) = &UNK_0c986b19;
            unaff_r7[0x29e] = unaff_r7[0xbb];
            unaff_r7[0x29f] = unaff_r7[0xbc];
            unaff_r7[0x2a0] = unaff_r7[0xbd];
            iVar6 = unaff_r7[6];
            *(undefined **)(iVar6 + 0x34) = &UNK_0c9878d1;
            *(undefined1 *)(iVar6 + 0x38) = 0;
            puVar4 = (undefined4 *)FUN_0c689664(0x10);
            *(undefined1 *)(puVar4 + 3) = 0;
            uVar2 = uRam2cc99274;
            uVar8 = uRam2cc99270;
            *puVar4 = uRam2cc9926c;
            puVar4[1] = uVar8;
            puVar4[2] = uVar2;
            unaff_r7[2] = puVar4;
            puVar4 = (undefined4 *)FUN_0c689664(0x10,uVar8,uVar2,0x2cc99278);
            iVar6 = unaff_r7[6];
            puVar9 = (undefined4 *)unaff_r7[2];
            *(undefined4 *)(iVar6 + 0x40) = 0xc;
            *(undefined4 **)(iVar6 + 0x44) = puVar4;
            uVar8 = *puVar9;
            *(undefined4 *)(iVar6 + 0x3c) = 0x11;
            *puVar4 = uVar8;
            uVar8 = puVar9[1];
            *(undefined1 *)(iVar6 + 0x4c) = 0;
            puVar4[1] = uVar8;
            puVar4[2] = puVar9[2];
            *(undefined1 *)(puVar4 + 3) = *(undefined1 *)(puVar9 + 3);
            *(undefined **)(iVar6 + 0x48) = &UNK_0c9878b1;
            piVar23 = piRam2013d3bc;
            if (piRam2013d3bc != (int *)0x0) goto LAB_0c8d4814;
            goto LAB_0c8d4de6;
          }
          pbVar11 = (byte *)unaff_r7[0xb];
          if ((int)((uint)pbVar11[-1] << 0x1f) < 0) {
            piVar24 = *(int **)(pbVar11 + 3);
            pbVar11 = *(byte **)(pbVar11 + 7);
            piVar19 = piVar24;
            if (piVar24 < (int *)0x4) goto LAB_0c8d4dd2;
LAB_0c8d4c46:
            pbVar7 = pbVar11 + ((uint)(piVar24 + -1) & 0xfffffffc) + 4;
            pbVar12 = pbVar11;
            piVar23 = piVar24;
            do {
              pbVar10 = pbVar12 + 4;
              piVar23 = (int *)(unaff_r10 * (int)piVar23 ^
                               unaff_r10 *
                               (unaff_r10 * *(int *)pbVar12 ^
                               (uint)(unaff_r10 * *(int *)pbVar12) >> 0x18));
              pbVar12 = pbVar10;
            } while (pbVar10 != pbVar7);
            piVar19 = (int *)((uint)piVar24 & 3);
            if (piVar19 == (int *)0x2) goto LAB_0c8d4dde;
LAB_0c8d4c7a:
            if (piVar19 == (int *)0x3) {
              piVar23 = (int *)((uint)piVar23 ^ (uint)pbVar7[2] << 0x10 ^ (uint)pbVar7[1] << 8);
              goto LAB_0c8d4c84;
            }
            if (piVar19 == (int *)0x1) goto LAB_0c8d4c84;
          }
          else {
            piVar24 = (int *)(uint)(*(byte *)unaff_r7[10] >> 1);
            piVar19 = piVar24;
            if ((int *)0x3 < piVar24) goto LAB_0c8d4c46;
LAB_0c8d4dd2:
            pbVar7 = pbVar11;
            piVar23 = piVar19;
            piVar24 = piVar19;
            if (piVar19 != (int *)0x2) goto LAB_0c8d4c7a;
LAB_0c8d4dde:
            piVar23 = (int *)((uint)piVar23 ^ (uint)pbVar7[1] << 8);
LAB_0c8d4c84:
            piVar19 = (int *)(uint)*pbVar7;
            piVar23 = (int *)(unaff_r10 * ((uint)piVar23 ^ (uint)piVar19));
          }
          uVar15 = unaff_r10 * ((uint)piVar23 ^ (uint)piVar23 >> 0xd);
          piVar23 = (int *)unaff_r8[1];
          unaff_r9 = (int *)(uVar15 ^ uVar15 >> 0xf);
          if (piVar23 == (int *)0x0) {
            unaff_r7[8] = 0;
          }
          else {
            pcVar16 = (char *)((int)piVar23 + -1);
            unaff_r7[4] = pcVar16;
            unaff_r7[7] = (uint)piVar23 & (uint)pcVar16;
            if (((uint)piVar23 & (uint)pcVar16) == 0) {
              piVar30 = (int *)((uint)unaff_r9 & (uint)pcVar16);
            }
            else {
              piVar30 = unaff_r9;
              if (piVar23 <= unaff_r9) {
                piVar30 = (int *)((int)unaff_r9 - (int)piVar23 * ((uint)unaff_r9 / (uint)piVar23));
              }
            }
            piVar19 = (int *)((int)piVar30 << 2);
            piVar17 = *(int **)(*unaff_r8 + (int)piVar30 * 4);
            unaff_r7[8] = piVar19;
            if ((piVar17 != (int *)0x0) && (piVar17 = (int *)*piVar17, piVar17 != (int *)0x0)) {
              unaff_r7[9] = piVar24;
              unaff_r7[5] = pbVar11;
              do {
                piVar24 = (int *)piVar17[1];
                if (unaff_r9 != piVar24) {
                  piVar19 = (int *)unaff_r7[7];
                  if (piVar19 == (int *)0x0) {
                    piVar19 = (int *)unaff_r7[4];
                    do {
                      if ((piVar30 != (int *)((uint)piVar24 & (uint)piVar19)) ||
                         (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0)) goto LAB_0c8d4d1a;
                      piVar24 = (int *)piVar17[1];
                    } while (unaff_r9 != piVar24);
                  }
                  else {
                    do {
                      if (piVar23 <= piVar24) {
                        piVar19 = (int *)((uint)piVar24 / (uint)piVar23);
                        piVar24 = (int *)((int)piVar24 - (int)piVar23 * (int)piVar19);
                      }
                      if ((piVar30 != piVar24) || (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0)
                         ) goto LAB_0c8d4d1a;
                      piVar24 = (int *)piVar17[1];
                    } while (unaff_r9 != piVar24);
                  }
                }
                bVar1 = *(byte *)(piVar17 + 2);
                if ((int)((uint)bVar1 << 0x1f) < 0) {
                  piVar19 = (int *)unaff_r7[9];
                  if (((int *)piVar17[3] == piVar19) &&
                     (iVar6 = FUN_0c130b48(piVar17[4],unaff_r7[5]), iVar6 == 0)) goto LAB_0c8d4da2;
                }
                else {
                  piVar19 = (int *)unaff_r7[9];
                  if (piVar19 == (int *)(uint)(bVar1 >> 1)) {
                    if (piVar19 == (int *)0x0) goto LAB_0c8d4da2;
                    piVar19 = (int *)(unaff_r7[5] + -1);
                    piVar24 = piVar17 + 2;
                    while( true ) {
                      piVar24 = (int *)((int)piVar24 + 1);
                      piVar19 = (int *)((int)piVar19 + 1);
                      if (*(char *)piVar24 != *(char *)piVar19) break;
                      if ((char *)((int)(piVar17 + 2) + ((uint)(bVar1 >> 1) - (int)piVar24)) ==
                          (char *)0x0) goto LAB_0c8d4da2;
                    }
                  }
                }
                piVar17 = (int *)*piVar17;
                if (piVar17 == (int *)0x0) break;
              } while( true );
            }
          }
LAB_0c8d4d1a:
          unaff_r4 = (int *)FUN_0c689664(0x1c);
          if (unaff_r4 + 2 != (int *)0x0) {
            piVar24 = (int *)unaff_r7[0xb];
            if ((int)((uint)*(byte *)((int)piVar24 + -1) << 0x1f) < 0) {
              piVar19 = *(int **)((int)piVar24 + 3);
              uVar8 = *(undefined4 *)((int)piVar24 + 7);
              if (piVar19 < (int *)0xb) {
                *(char *)(unaff_r4 + 2) = (char)((int)piVar19 << 1);
                pcVar16 = (char *)((int)unaff_r4 + 9);
              }
              else {
                cVar25 = (int)((int)piVar19 + 0x11) < 0;
                unaff_r7[5] = uVar8;
                if ((int *)0xffffffef < piVar19) goto LAB_0c8d8c1a;
                unaff_r7[7] = piVar19;
                unaff_r7[9] = (uint)(piVar19 + 4) & 0xfffffff0;
                pcVar16 = (char *)FUN_0c689664((uint)(piVar19 + 4) & 0xfffffff0);
                uVar15 = unaff_r7[9];
                piVar19 = (int *)unaff_r7[7];
                unaff_r4[4] = (int)pcVar16;
                uVar8 = unaff_r7[5];
                unaff_r4[2] = uVar15 | 1;
                unaff_r4[3] = (int)piVar19;
              }
              piVar19 = (int *)((int)piVar19 + 1);
              func_0x0ca00680(pcVar16,uVar8);
            }
            else {
              iVar6 = *(int *)((int)piVar24 + 3);
              piVar19 = *(int **)((int)piVar24 + 7);
              unaff_r4[2] = *(int *)((int)piVar24 + -1);
              unaff_r4[3] = iVar6;
              unaff_r4[4] = (int)piVar19;
            }
            iVar6 = *(int *)(unaff_r7[0xb] + 0xf);
            unaff_r4[5] = *(int *)(unaff_r7[0xb] + 0xb);
            unaff_r4[6] = iVar6;
          }
          fVar27 = (float)unaff_r8[4];
          fVar29 = (float)(unaff_r8[3] + 1);
          fVar28 = (float)piVar23 * fVar27;
          unaff_r4[1] = (int)unaff_r9;
          *unaff_r4 = 0;
          if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) {
            if (piVar23 == (int *)0x0) {
              piVar24 = (int *)0x1;
              goto LAB_0c8d5328;
            }
            iVar6 = *unaff_r8;
            goto LAB_0c8d4d88;
          }
          piVar24 = (int *)((int)piVar23 * 2);
          if (piVar23 < (int *)0x3) {
            piVar24 = (int *)((int)piVar24 + 1);
          }
          else if (((uint)((int)piVar23 + -1) & (uint)piVar23) != 0) {
            piVar24 = (int *)((int)piVar24 + 1);
          }
LAB_0c8d5328:
          fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
          piVar30 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
          if (piVar30 < piVar24) {
            piVar30 = piVar24;
          }
          if (piVar30 != (int *)0x1) {
            piVar24 = (int *)((int)piVar30 + -1);
            if (((uint)piVar24 & (uint)piVar30) != 0) {
              piVar30 = (int *)FUN_0c14b6ec(piVar30);
            }
            piVar23 = (int *)unaff_r8[1];
            if (piVar30 <= piVar23) goto LAB_0c8d5b9a;
            cVar25 = (int)(piVar30 + -0x10000000) < 0;
            if ((int *)0x3fffffff < piVar30) goto LAB_0c8d8c1a;
            puVar5 = (undefined4 *)FUN_0c689664((int)piVar30 << 2);
            iVar6 = *unaff_r8;
            *unaff_r8 = (int)puVar5;
            if (iVar6 != 0) goto LAB_0c8d5372;
LAB_0c8d5380:
            pcVar16 = (char *)0x0;
            unaff_r8[1] = (int)piVar30;
            *puVar5 = 0;
            if (piVar30 != (int *)0x1) goto LAB_0c8d538e;
            piVar23 = (int *)unaff_r8[2];
            if (piVar23 != (int *)0x0) {
              piVar19 = (int *)piVar23[1];
LAB_0c8d62b4:
              *(undefined4 *)(*unaff_r8 + ((uint)piVar19 & (uint)pcVar16) * 4) = 0x2013d3d4;
              uVar15 = (uint)piVar19 & (uint)pcVar16;
              piVar19 = (int *)*piVar23;
              while (piVar24 = piVar19, piVar24 != (int *)0x0) {
                uVar22 = piVar24[1] & (uint)pcVar16;
                if (uVar22 != uVar15) {
                  if (*(int *)(*unaff_r8 + uVar22 * 4) == 0) {
                    *(int **)(*unaff_r8 + uVar22 * 4) = piVar23;
                  }
                  else {
                    *piVar23 = *piVar24;
                    *piVar24 = **(undefined4 **)(*unaff_r8 + uVar22 * 4);
                    **(int **)(*unaff_r8 + uVar22 * 4) = (int)piVar24;
                    piVar24 = piVar23;
                    uVar22 = uVar15;
                  }
                }
                uVar15 = uVar22;
                piVar23 = piVar24;
                piVar19 = (int *)*piVar24;
              }
            }
            goto LAB_0c8d541a;
          }
          piVar23 = (int *)unaff_r8[1];
          if ((int *)0x1 < piVar23) {
            piVar24 = (int *)0x1;
            piVar30 = (int *)0x2;
LAB_0c8d5b9a:
            piVar19 = piVar30;
            if (piVar23 <= piVar19) goto LAB_0c8d541e;
            fVar27 = (float)FPRoundInt((float)(uint)unaff_r8[3] / (float)unaff_r8[4],0x20,1,0);
            piVar30 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
            if ((piVar23 < (int *)0x3) ||
               (piVar24 = (int *)((int)piVar23 + -1), ((uint)piVar24 & (uint)piVar23) != 0)) {
              piVar30 = (int *)FUN_0c14b6ec();
              if (piVar19 < piVar30) {
LAB_0c8d5cbe:
                piVar19 = piVar30;
                if (piVar23 <= piVar30) goto LAB_0c8d541a;
              }
              else {
LAB_0c8d66a2:
                if (piVar19 == (int *)0x0) {
                  iVar6 = *unaff_r8;
                  *unaff_r8 = 0;
                  if (iVar6 == 0) {
                    unaff_r8[1] = 0;
                    iVar6 = 0;
                  }
                  else {
                    FUN_0c688864(iVar6,unaff_r8[1] << 2);
                    iVar6 = *unaff_r8;
                    unaff_r8[1] = 0;
                  }
                  piVar23 = (int *)0x0;
                  unaff_r7[8] = (int)unaff_r9 << 2;
                  goto LAB_0c8d4d88;
                }
              }
LAB_0c8d5be0:
              cVar25 = (int)(piVar19 + -0x10000000) < 0;
              if ((int *)0x3fffffff < piVar19) goto LAB_0c8d8c1a;
            }
            else {
              if ((int *)0x1 < piVar30) {
                piVar24 = (int *)(0x20 - LZCOUNT((char *)((int)piVar30 + -1)));
                piVar30 = (int *)(1 << ((uint)piVar24 & 0xff));
                if (piVar19 < piVar30) goto LAB_0c8d5cbe;
                goto LAB_0c8d5be0;
              }
              if (piVar30 < piVar19 || (int)piVar30 - (int)piVar19 == 0) goto LAB_0c8d66a2;
              piVar19 = (int *)0x1;
            }
            unaff_r7[9] = piVar19;
            puVar5 = (undefined4 *)FUN_0c689664((int)piVar19 * 4);
            iVar6 = *unaff_r8;
            uVar15 = unaff_r7[9];
            *unaff_r8 = (int)puVar5;
            if (iVar6 == 0) {
              unaff_r8[1] = uVar15;
            }
            else {
              iVar20 = unaff_r8[1];
              unaff_r7[9] = uVar15;
              FUN_0c688864(iVar6,iVar20 << 2);
              uVar15 = unaff_r7[9];
              puVar5 = (undefined4 *)*unaff_r8;
              unaff_r8[1] = uVar15;
            }
            *puVar5 = 0;
            if (uVar15 == 1) {
              param_1 = (int *)unaff_r8[2];
              if (param_1 == (int *)0x0) goto LAB_0c8d541a;
              in_r12 = 0;
              uVar22 = param_1[1];
              goto FUN_0c8d882c;
            }
            iVar6 = 4;
            do {
              *(undefined4 *)(*unaff_r8 + iVar6) = 0;
              iVar6 = iVar6 + 4;
            } while ((int)piVar19 * 4 - iVar6 != 0);
            param_1 = (int *)unaff_r8[2];
            if (param_1 != (int *)0x0) {
              in_r12 = uVar15 - 1;
              uVar22 = param_1[1];
              if ((in_r12 & uVar15) == 0) {
FUN_0c8d882c:
                unaff_r5 = in_r12 & uVar22;
                *(undefined4 *)(*unaff_r8 + unaff_r5 * 4) = 0x2013d3d4;
                param_2 = (int *)*param_1;
                if (param_2 != (int *)0x0) goto LAB_0c8d8880;
              }
              else {
                if (uVar15 <= uVar22) {
                  uVar22 = uVar22 - uVar15 * (uVar22 / uVar15);
                }
                *(undefined4 *)(*unaff_r8 + uVar22 * 4) = 0x2013d3d4;
                for (piVar23 = (int *)*param_1; piVar23 != (int *)0x0; piVar23 = (int *)*piVar23) {
                  uVar21 = piVar23[1];
                  if (uVar15 <= uVar21) {
                    uVar21 = uVar21 - uVar15 * (uVar21 / uVar15);
                  }
                  if (uVar21 != uVar22) {
                    if (*(int *)(*unaff_r8 + uVar21 * 4) == 0) {
                      *(int **)(*unaff_r8 + uVar21 * 4) = param_1;
                    }
                    else {
                      *param_1 = *piVar23;
                      *piVar23 = **(undefined4 **)(*unaff_r8 + uVar21 * 4);
                      **(int **)(*unaff_r8 + uVar21 * 4) = (int)piVar23;
                      piVar23 = param_1;
                      uVar21 = uVar22;
                    }
                  }
                  param_1 = piVar23;
                  uVar22 = uVar21;
                }
              }
            }
            goto LAB_0c8d541a;
          }
          puVar5 = (undefined4 *)FUN_0c689664(8);
          iVar6 = *unaff_r8;
          *unaff_r8 = (int)puVar5;
          if (iVar6 != 0) {
            piVar30 = (int *)0x2;
LAB_0c8d5372:
            FUN_0c688864(iVar6,unaff_r8[1] << 2);
            puVar5 = (undefined4 *)*unaff_r8;
            goto LAB_0c8d5380;
          }
          piVar30 = (int *)0x2;
          *puVar5 = 0;
          unaff_r8[1] = 2;
LAB_0c8d538e:
          iVar6 = 4;
          do {
            *(undefined4 *)(*unaff_r8 + iVar6) = 0;
            iVar6 = iVar6 + 4;
          } while ((int)piVar30 * 4 - iVar6 != 0);
          piVar23 = (int *)unaff_r8[2];
        } while (piVar23 == (int *)0x0);
        pcVar16 = (char *)((int)piVar30 + -1);
        piVar19 = (int *)piVar23[1];
        if (((uint)pcVar16 & (uint)piVar30) == 0) goto LAB_0c8d62b4;
        if (piVar30 <= piVar19) {
          piVar19 = (int *)((int)piVar19 - (int)piVar30 * ((uint)piVar19 / (uint)piVar30));
        }
        *(undefined4 *)(*unaff_r8 + (int)piVar19 * 4) = 0x2013d3d4;
        piVar24 = (int *)*piVar23;
joined_r0x0c8d53cc:
        do {
          if (piVar24 == (int *)0x0) goto LAB_0c8d541a;
          piVar17 = (int *)piVar24[1];
          if (piVar30 <= piVar17) {
            piVar17 = (int *)((int)piVar17 - (int)piVar30 * ((uint)piVar17 / (uint)piVar30));
          }
          if (piVar17 != piVar19) {
            if (*(int *)(*unaff_r8 + (int)piVar17 * 4) != 0) {
              *piVar23 = *piVar24;
              *piVar24 = **(int **)(*unaff_r8 + (int)piVar17 * 4);
              **(undefined4 **)(*unaff_r8 + (int)piVar17 * 4) = piVar24;
              piVar24 = (int *)*piVar23;
              goto joined_r0x0c8d53cc;
            }
            *(int **)(*unaff_r8 + (int)piVar17 * 4) = piVar23;
          }
          piVar23 = piVar24;
          piVar24 = (int *)*piVar24;
          piVar19 = piVar17;
        } while( true );
      }
LAB_0c8d8880:
      param_4 = in_r12 & param_2[1];
    } while (unaff_r5 == param_4);
    if (*(int *)(*unaff_r8 + param_4 * 4) == 0) {
      *(int **)(*unaff_r8 + param_4 * 4) = param_1;
      goto LAB_0c8d8878;
    }
    param_3 = *param_2;
  } while( true );
LAB_0c8d4814:
  do {
    piRam2013d3b8[(int)piVar19] = 0;
    piVar24 = piRam2013d3c0;
    piVar19 = (int *)((int)piVar19 + 1);
  } while (piVar23 != piVar19);
  uRam2013d3c4 = 0;
  piRam2013d3c0 = (int *)0x0;
  if (piVar24 != (int *)0x0) {
    unaff_r7[10] = unaff_r7[6];
    *unaff_r7 = puVar5;
LAB_0c8d4846:
    iVar6 = unaff_r7[10];
    pbVar11 = (byte *)(piVar24 + 2);
    unaff_r7[0xb] = piVar24;
    FUN_0c15daf8(pbVar11,iVar6);
    puVar5 = (undefined4 *)unaff_r7[0xb];
    puVar5[5] = *(undefined4 *)(iVar6 + 0xc);
    *(undefined1 *)(puVar5 + 6) = *(undefined1 *)(iVar6 + 0x10);
    piVar19 = (int *)*puVar5;
    if ((int)((uint)*pbVar11 << 0x1f) < 0) {
      piVar30 = (int *)piVar24[3];
      pbVar7 = (byte *)piVar24[4];
    }
    else {
      piVar30 = (int *)(uint)(*pbVar11 >> 1);
      pbVar7 = (byte *)((int)piVar24 + 9);
    }
    piVar23 = piVar30;
    if ((int *)0x3 < piVar30) {
      pbVar12 = pbVar7;
      piVar17 = piVar30;
      do {
        pbVar10 = pbVar12 + 4;
        piVar17 = (int *)((int)piVar17 * 0x5bd1e995 ^
                         (*(int *)pbVar12 * 0x5bd1e995 ^
                         (uint)(*(int *)pbVar12 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        pbVar12 = pbVar10;
      } while (pbVar10 != pbVar7 + ((uint)(piVar30 + -1) & 0xfffffffc) + 4);
      piVar23 = (int *)((uint)piVar30 & 3);
      pbVar7 = pbVar7 + ((uint)(piVar30 + -1) & 0xfffffffc) + 4;
      piVar30 = piVar17;
    }
    if (piVar23 == (int *)0x2) {
LAB_0c8d7124:
      piVar30 = (int *)((uint)piVar30 ^ (uint)pbVar7[1] << 8);
LAB_0c8d48b6:
      piVar30 = (int *)(((uint)piVar30 ^ (uint)*pbVar7) * 0x5bd1e995);
    }
    else {
      if (piVar23 == (int *)0x3) {
        piVar30 = (int *)((uint)piVar30 ^ (uint)pbVar7[2] << 0x10);
        goto LAB_0c8d7124;
      }
      if (piVar23 == (int *)0x1) goto LAB_0c8d48b6;
    }
    uVar15 = ((uint)piVar30 ^ (uint)piVar30 >> 0xd) * 0x5bd1e995;
    piVar17 = (int *)(uVar15 ^ uVar15 >> 0xf);
    *(int **)(unaff_r7[0xb] + 4) = piVar17;
    piVar30 = piRam2013d3bc;
    if (piRam2013d3bc == (int *)0x0) {
      fVar27 = fRam2013d3c8 * 0.0;
      fVar28 = (float)(uRam2013d3c4 + 1);
      if (fVar28 == fVar27 || fVar28 < fVar27 != (NAN(fVar28) || NAN(fVar27))) {
        piVar24 = (int *)0x1;
      }
      else {
        unaff_r4 = (int *)0x0;
LAB_0c8d76e2:
        piVar24 = (int *)((int)unaff_r4 + 1);
      }
      fVar27 = (float)FPRoundInt(fVar28 / fRam2013d3c8,0x20,1,0);
      unaff_r4 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
      if (unaff_r4 < piVar24) {
        unaff_r4 = piVar24;
      }
      if (unaff_r4 == (int *)0x1) {
        if ((int *)0x1 < piVar30) {
          unaff_r4 = (int *)0x2;
          piVar24 = (int *)0x1;
          goto LAB_0c8d7140;
        }
        unaff_r7[9] = piVar19;
        piVar23 = (int *)FUN_0c689664(8);
        piVar19 = (int *)unaff_r7[9];
        if (piRam2013d3b8 != (int *)0x0) {
          unaff_r4 = (int *)0x2;
          piVar24 = piRam2013d3b8;
          piRam2013d3b8 = piVar23;
          goto LAB_0c8d4a28;
        }
        unaff_r4 = (int *)0x2;
        piRam2013d3b8 = piVar23;
        *piVar23 = 0;
        piRam2013d3bc = (int *)0x2;
LAB_0c8d4a48:
        iVar6 = 4;
        do {
          pcVar16 = (char *)((int)piRam2013d3b8 + iVar6);
          pcVar16[0] = '\0';
          piVar23 = piRam2013d3c0;
          pcVar16[1] = '\0';
          pcVar16[2] = '\0';
          pcVar16[3] = '\0';
          iVar6 = iVar6 + 4;
        } while ((int)unaff_r4 * 4 - iVar6 != 0);
        piVar30 = piRam2013d3bc;
        if (piRam2013d3c0 != (int *)0x0) {
          pcVar16 = (char *)((int)unaff_r4 + -1);
          piVar24 = (int *)piRam2013d3c0[1];
          if (((uint)pcVar16 & (uint)unaff_r4) == 0) goto LAB_0c8d7a40;
          if (unaff_r4 <= piVar24) {
            piVar24 = (int *)((int)piVar24 - (int)unaff_r4 * ((uint)piVar24 / (uint)unaff_r4));
          }
          piRam2013d3b8[(int)piVar24] = 0x2013d3c0;
          piVar17 = (int *)*piVar23;
          piVar30 = piRam2013d3bc;
          while (piVar18 = piVar17, piRam2013d3bc = piVar30, piVar18 != (int *)0x0) {
            piVar30 = (int *)piVar18[1];
            if (unaff_r4 <= piVar30) {
              piVar30 = (int *)((int)piVar30 - (int)unaff_r4 * ((uint)piVar30 / (uint)unaff_r4));
            }
            if (piVar30 == piVar24) {
LAB_0c8d4acc:
              piVar17 = (int *)*piVar18;
              piVar24 = piVar30;
              piVar30 = piRam2013d3bc;
              piVar23 = piVar18;
            }
            else {
              if (piRam2013d3b8[(int)piVar30] == 0) {
                piRam2013d3b8[(int)piVar30] = (int)piVar23;
                goto LAB_0c8d4acc;
              }
              *piVar23 = *piVar18;
              *piVar18 = *(int *)piRam2013d3b8[(int)piVar30];
              *(int **)piRam2013d3b8[(int)piVar30] = piVar18;
              piVar17 = (int *)*piVar23;
              piVar30 = piRam2013d3bc;
            }
          }
        }
      }
      else {
LAB_0c8d49cc:
        piVar24 = (int *)((int)unaff_r4 + -1);
        if (((uint)piVar24 & (uint)unaff_r4) != 0) {
          unaff_r7[9] = piVar19;
          unaff_r4 = (int *)FUN_0c14b6ec(unaff_r4);
          piVar19 = (int *)unaff_r7[9];
          piVar30 = piRam2013d3bc;
        }
        if (unaff_r4 <= piVar30) {
LAB_0c8d7140:
          if (unaff_r4 < piVar30) goto LAB_0c8d7146;
          goto LAB_0c8d4ad8;
        }
        cVar25 = (int)(unaff_r4 + -0x10000000) < 0;
        unaff_r7[9] = piVar19;
        if ((int *)0x3fffffff < unaff_r4) goto LAB_0c8d8c1a;
        piVar23 = (int *)FUN_0c689664((int)unaff_r4 << 2);
        piVar19 = (int *)unaff_r7[9];
        bVar26 = piRam2013d3b8 != (int *)0x0;
        piVar24 = piRam2013d3b8;
        piRam2013d3b8 = piVar23;
        if (bVar26) {
LAB_0c8d4a28:
          piVar23 = piRam2013d3bc;
          unaff_r7[9] = piVar19;
          FUN_0c688864(piVar24,(int)piVar23 << 2);
          piVar19 = (int *)unaff_r7[9];
        }
        pcVar16 = (char *)0x0;
        piRam2013d3bc = unaff_r4;
        *piRam2013d3b8 = 0;
        if (unaff_r4 != (int *)0x1) goto LAB_0c8d4a48;
        piVar30 = piRam2013d3bc;
        if (piRam2013d3c0 != (int *)0x0) {
          piVar24 = (int *)piRam2013d3c0[1];
LAB_0c8d7a40:
          piVar23 = piRam2013d3c0;
          piRam2013d3b8[(uint)piVar24 & (uint)pcVar16] = 0x2013d3c0;
          uVar15 = (uint)piVar24 & (uint)pcVar16;
          piVar24 = (int *)*piVar23;
          piVar30 = piRam2013d3bc;
          while (piVar17 = piVar24, piRam2013d3bc = piVar30, piVar17 != (int *)0x0) {
            uVar22 = piVar17[1] & (uint)pcVar16;
            if (uVar22 != uVar15) {
              if (piRam2013d3b8[uVar22] == 0) {
                piRam2013d3b8[uVar22] = (int)piVar23;
              }
              else {
                *piVar23 = *piVar17;
                *piVar17 = *(int *)piRam2013d3b8[uVar22];
                *(int **)piRam2013d3b8[uVar22] = piVar17;
                piVar17 = piVar23;
                uVar22 = uVar15;
              }
            }
            uVar15 = uVar22;
            piVar30 = piRam2013d3bc;
            piVar23 = piVar17;
            piVar24 = (int *)*piVar17;
          }
        }
      }
LAB_0c8d4ad8:
      pcVar16 = (char *)((int)piVar30 + -1);
      piVar17 = *(int **)(unaff_r7[0xb] + 4);
      uVar15 = (uint)pcVar16 & (uint)piVar30;
      piVar14 = piRam2013d3b8;
      goto LAB_0c8d4ae6;
    }
    pcVar16 = (char *)((int)piRam2013d3bc + -1);
    uVar15 = (uint)piRam2013d3bc & (uint)pcVar16;
    unaff_r7[7] = pcVar16;
    if (uVar15 == 0) {
      unaff_r7[9] = (int *)((uint)pcVar16 & (uint)piVar17);
      piVar18 = (int *)((uint)pcVar16 & (uint)piVar17);
    }
    else if (piVar17 < piVar30) {
      unaff_r7[9] = piVar17;
      piVar18 = piVar17;
    }
    else {
      piVar18 = (int *)((int)piVar17 - (int)piVar30 * ((uint)piVar17 / (uint)piVar30));
      unaff_r7[9] = piVar18;
    }
    piVar14 = piRam2013d3b8;
    if (((undefined4 *)piRam2013d3b8[(int)piVar18] != (undefined4 *)0x0) &&
       (piVar23 = *(int **)piRam2013d3b8[(int)piVar18], piVar23 != (int *)0x0)) {
      unaff_r7[4] = pcVar16;
      unaff_r7[5] = piVar19;
      unaff_r7[1] = piVar14;
      unaff_r7[8] = uVar15;
      do {
        piVar19 = (int *)piVar23[1];
        if (piVar17 != piVar19) {
          if (unaff_r7[8] == 0) {
            do {
              if ((unaff_r7[9] != ((uint)piVar19 & unaff_r7[7])) ||
                 (piVar23 = (int *)*piVar23, piVar23 == (int *)0x0)) goto LAB_0c8d4968;
              piVar19 = (int *)piVar23[1];
            } while (piVar19 != piVar17);
          }
          else {
            do {
              if (piVar30 <= piVar19) {
                piVar19 = (int *)((int)piVar19 - (int)piVar30 * ((uint)piVar19 / (uint)piVar30));
              }
              if (((int *)unaff_r7[9] != piVar19) ||
                 (piVar23 = (int *)*piVar23, piVar23 == (int *)0x0)) goto LAB_0c8d4968;
              piVar19 = (int *)piVar23[1];
            } while (piVar17 != piVar19);
          }
        }
        bVar1 = *(byte *)(piVar23 + 2);
        if ((bVar1 & 1) != 0) {
          uVar15 = piVar23[3];
          if ((int)((uint)*pbVar11 << 0x1f) < 0) goto LAB_0c8d6b90;
          if (uVar15 != *pbVar11 >> 1) goto LAB_0c8d4962;
          iVar6 = piVar23[4];
          pcVar16 = (char *)((int)piVar24 + 9);
LAB_0c8d4958:
          iVar6 = FUN_0c130b48(iVar6,pcVar16);
          if (iVar6 != 0) goto LAB_0c8d4962;
LAB_0c8d6be8:
          piVar24 = (int *)unaff_r7[5];
          puVar4 = (undefined4 *)(unaff_r7[10] + 0x14);
          unaff_r7[10] = puVar4;
          goto joined_r0x0c8d4b1e;
        }
        uVar15 = (uint)(bVar1 >> 1);
        if ((int)((uint)*pbVar11 << 0x1f) < 0) {
LAB_0c8d6b90:
          if (uVar15 == piVar24[3]) {
            pcVar16 = (char *)piVar24[4];
            if ((bVar1 & 1) != 0) {
              iVar6 = piVar23[4];
              goto LAB_0c8d4958;
            }
            goto LAB_0c8d6bc6;
          }
        }
        else if (uVar15 == *pbVar11 >> 1) {
          pcVar16 = (char *)((int)piVar24 + 9);
LAB_0c8d6bc6:
          if (uVar15 == 0) goto LAB_0c8d6be8;
          pcVar16 = pcVar16 + -1;
          piVar19 = piVar23 + 2;
          while( true ) {
            piVar19 = (int *)((int)piVar19 + 1);
            pcVar16 = pcVar16 + 1;
            if (*(char *)piVar19 != *pcVar16) break;
            if ((char *)((int)piVar23 + (uVar15 - (int)piVar19) + 8) == (char *)0x0)
            goto LAB_0c8d6be8;
          }
        }
LAB_0c8d4962:
        piVar23 = (int *)*piVar23;
      } while (piVar23 != (int *)0x0);
LAB_0c8d4968:
      piVar14 = (int *)unaff_r7[1];
      uVar15 = unaff_r7[8];
      pcVar16 = (char *)unaff_r7[4];
      piVar19 = (int *)unaff_r7[5];
    }
    fVar28 = (float)(uRam2013d3c4 + 1);
    fVar27 = (float)piVar30 * fRam2013d3c8;
    if (fVar28 == fVar27 || fVar28 < fVar27 != (NAN(fVar28) || NAN(fVar27))) {
LAB_0c8d4ae6:
      if (uVar15 == 0) goto LAB_0c8d71b2;
      if (piVar30 <= piVar17) {
        piVar17 = (int *)((int)piVar17 - (int)piVar30 * ((uint)piVar17 / (uint)piVar30));
      }
      puVar5 = (undefined4 *)piVar14[(int)piVar17];
      if (puVar5 != (undefined4 *)0x0) goto LAB_0c8d4b04;
LAB_0c8d71c2:
      piVar23 = (int *)unaff_r7[0xb];
      *piVar23 = (int)piRam2013d3c0;
      piRam2013d3c0 = piVar23;
      piRam2013d3b8[(int)piVar17] = 0x2013d3c0;
      if (*piVar23 != 0) {
        piVar23 = *(int **)(*piVar23 + 4);
        if (uVar15 == 0) {
          piVar23 = (int *)((uint)piVar23 & (uint)pcVar16);
        }
        else if (piVar30 <= piVar23) {
          piVar23 = (int *)((int)piVar23 - (int)piVar30 * ((uint)piVar23 / (uint)piVar30));
        }
        piRam2013d3b8[(int)piVar23] = unaff_r7[0xb];
      }
    }
    else {
      unaff_r4 = (int *)((int)piVar30 * 2);
      if (piVar30 < (int *)0x3) goto LAB_0c8d76e2;
      fVar27 = (float)FPRoundInt(fVar28 / fRam2013d3c8,0x20,1,0);
      piVar24 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
      if ((unaff_r7[7] & (uint)piVar30) != 0) {
        unaff_r4 = (int *)((int)unaff_r4 + 1);
      }
      if (unaff_r4 < piVar24) {
        unaff_r4 = piVar24;
      }
      if (unaff_r4 != (int *)0x1) goto LAB_0c8d49cc;
      unaff_r4 = (int *)0x2;
LAB_0c8d7146:
      fVar27 = (float)FPRoundInt((float)uRam2013d3c4 / fRam2013d3c8,0x20,1,0);
      piVar17 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
      piVar23 = unaff_r4;
      if (((int *)0x2 < piVar30) &&
         (piVar24 = (int *)((int)piVar30 + -1), ((uint)piVar24 & (uint)piVar30) == 0)) {
        if ((int *)0x1 < piVar17) {
          piVar24 = (int *)(0x20 - LZCOUNT((char *)((int)piVar17 + -1)));
          piVar17 = (int *)(1 << ((uint)piVar24 & 0xff));
          if (unaff_r4 < piVar17) goto LAB_0c8d7852;
          goto LAB_0c8d7858;
        }
        if (piVar17 < unaff_r4 || (int)piVar17 - (int)unaff_r4 == 0) goto LAB_0c8d717c;
        piVar23 = (int *)0x1;
LAB_0c8d7860:
        unaff_r7[9] = piVar19;
        piVar17 = (int *)FUN_0c689664((int)piVar23 * 4);
        piVar30 = piRam2013d3bc;
        piVar24 = piRam2013d3b8;
        piVar19 = (int *)unaff_r7[9];
        bVar26 = piRam2013d3b8 != (int *)0x0;
        piRam2013d3b8 = piVar17;
        if (bVar26) {
          unaff_r7[9] = piVar19;
          FUN_0c688864(piVar24,(int)piVar30 << 2);
          piVar19 = (int *)unaff_r7[9];
        }
        piRam2013d3bc = piVar23;
        *piRam2013d3b8 = 0;
        if (piVar23 == (int *)0x1) {
          piVar30 = piRam2013d3bc;
          if (piRam2013d3c0 != (int *)0x0) {
            pcVar16 = (char *)0x0;
            piVar24 = (int *)piRam2013d3c0[1];
            goto LAB_0c8d8ae4;
          }
        }
        else {
          iVar6 = 4;
          do {
            pcVar16 = (char *)((int)piRam2013d3b8 + iVar6);
            pcVar16[0] = '\0';
            piVar17 = piRam2013d3c0;
            pcVar16[1] = '\0';
            pcVar16[2] = '\0';
            pcVar16[3] = '\0';
            iVar6 = iVar6 + 4;
          } while ((int)piVar23 * 4 - iVar6 != 0);
          piVar30 = piRam2013d3bc;
          if (piRam2013d3c0 != (int *)0x0) {
            pcVar16 = (char *)((int)piVar23 + -1);
            piVar24 = (int *)piRam2013d3c0[1];
            if (((uint)pcVar16 & (uint)piVar23) != 0) {
              if (piVar23 <= piVar24) {
                piVar24 = (int *)((int)piVar24 - (int)piVar23 * ((uint)piVar24 / (uint)piVar23));
              }
              piRam2013d3b8[(int)piVar24] = 0x2013d3c0;
LAB_0c8d78d4:
              do {
                piVar14 = piVar24;
                piVar18 = piVar17;
                piVar17 = (int *)*piVar18;
                while( true ) {
                  piVar30 = piRam2013d3bc;
                  if (piVar17 == (int *)0x0) goto LAB_0c8d4ad8;
                  piVar24 = (int *)piVar17[1];
                  if (piVar23 <= piVar24) {
                    piVar24 = (int *)((int)piVar24 - (int)piVar23 * ((uint)piVar24 / (uint)piVar23))
                    ;
                  }
                  if (piVar24 == piVar14) goto LAB_0c8d78d4;
                  if (piRam2013d3b8[(int)piVar24] == 0) break;
                  *piVar18 = *piVar17;
                  *piVar17 = *(int *)piRam2013d3b8[(int)piVar24];
                  *(int **)piRam2013d3b8[(int)piVar24] = piVar17;
                  piVar17 = (int *)*piVar18;
                }
                piRam2013d3b8[(int)piVar24] = (int)piVar18;
              } while( true );
            }
LAB_0c8d8ae4:
            piVar23 = piRam2013d3c0;
            piRam2013d3b8[(uint)piVar24 & (uint)pcVar16] = 0x2013d3c0;
            uVar15 = (uint)piVar24 & (uint)pcVar16;
            piVar24 = (int *)*piVar23;
            while (piVar17 = piVar24, piVar30 = piRam2013d3bc, piVar17 != (int *)0x0) {
              uVar22 = piVar17[1] & (uint)pcVar16;
              if (uVar22 != uVar15) {
                if (piRam2013d3b8[uVar22] == 0) {
                  piRam2013d3b8[uVar22] = (int)piVar23;
                }
                else {
                  *piVar23 = *piVar17;
                  *piVar17 = *(int *)piRam2013d3b8[uVar22];
                  *(int **)piRam2013d3b8[uVar22] = piVar17;
                  piVar17 = piVar23;
                  uVar22 = uVar15;
                }
              }
              uVar15 = uVar22;
              piVar23 = piVar17;
              piVar24 = (int *)*piVar17;
            }
          }
        }
        goto LAB_0c8d4ad8;
      }
      unaff_r7[9] = piVar19;
      piVar17 = (int *)FUN_0c14b6ec();
      piVar19 = (int *)unaff_r7[9];
      if (unaff_r4 < piVar17) {
LAB_0c8d7852:
        bVar26 = piVar30 <= piVar17;
        piVar23 = piVar17;
        piVar30 = piRam2013d3bc;
        if (bVar26) goto LAB_0c8d4ad8;
LAB_0c8d7858:
        cVar25 = (int)(piVar23 + -0x10000000) < 0;
        if (piVar23 < (int *)0x40000000) goto LAB_0c8d7860;
        goto LAB_0c8d8c1a;
      }
LAB_0c8d717c:
      piVar30 = piRam2013d3b8;
      if (unaff_r4 != (int *)0x0) goto LAB_0c8d7858;
      if (piRam2013d3b8 == (int *)0x0) {
        piVar14 = (int *)0x0;
        piRam2013d3b8 = unaff_r4;
      }
      else {
        iVar6 = (int)piRam2013d3bc << 2;
        piRam2013d3b8 = unaff_r4;
        unaff_r7[9] = piVar19;
        FUN_0c688864(piVar30,iVar6);
        piVar19 = (int *)unaff_r7[9];
        piVar14 = piRam2013d3b8;
      }
      piVar30 = (int *)0x0;
      pcVar16 = (char *)0xffffffff;
      piVar17 = *(int **)(unaff_r7[0xb] + 4);
      piRam2013d3bc = unaff_r4;
LAB_0c8d71b2:
      piVar17 = (int *)((uint)piVar17 & (uint)pcVar16);
      puVar5 = (undefined4 *)piVar14[(int)piVar17];
      uVar15 = 0;
      if (puVar5 == (undefined4 *)0x0) goto LAB_0c8d71c2;
LAB_0c8d4b04:
      puVar4 = (undefined4 *)unaff_r7[0xb];
      *puVar4 = *puVar5;
      *puVar5 = puVar4;
    }
    uRam2013d3c4 = uRam2013d3c4 + 1;
    puVar4 = (undefined4 *)(unaff_r7[10] + 0x14);
    unaff_r7[10] = puVar4;
    piVar24 = piVar19;
joined_r0x0c8d4b1e:
    if (piVar24 == (int *)0x0) {
      puVar5 = (undefined4 *)*unaff_r7;
      if (puVar4 != unaff_r7 + 0x2a8) goto LAB_0c8d4dea;
      goto LAB_0c8d4f84;
    }
    if (puVar4 == unaff_r7 + 0x2a8) goto code_r0x0c8d4b2c;
    goto LAB_0c8d4846;
  }
LAB_0c8d4de6:
  unaff_r7[10] = unaff_r7[6];
LAB_0c8d4dea:
  unaff_r7[0xb] = unaff_r7[10] + 1;
  unaff_r7[1] = puVar5;
  do {
    piVar23 = piRam2013d3bc;
    pbVar11 = (byte *)unaff_r7[0xb];
    if ((int)((uint)pbVar11[-1] << 0x1f) < 0) {
      piVar24 = *(int **)(pbVar11 + 3);
      pbVar11 = *(byte **)(pbVar11 + 7);
    }
    else {
      piVar24 = (int *)(uint)(*(byte *)unaff_r7[10] >> 1);
    }
    pbVar7 = pbVar11;
    piVar19 = piVar24;
    piVar30 = piVar24;
    if ((int *)0x3 < piVar24) {
      do {
        pbVar12 = pbVar7 + 4;
        piVar30 = (int *)((int)piVar30 * 0x5bd1e995 ^
                         (*(int *)pbVar7 * 0x5bd1e995 ^ (uint)(*(int *)pbVar7 * 0x5bd1e995) >> 0x18)
                         * 0x5bd1e995);
        pbVar7 = pbVar12;
      } while (pbVar12 != pbVar11 + ((uint)(piVar24 + -1) & 0xfffffffc) + 4);
      pbVar7 = pbVar11 + ((uint)(piVar24 + -1) & 0xfffffffc) + 4;
      piVar19 = (int *)((uint)piVar24 & 3);
    }
    if (piVar19 == (int *)0x2) {
LAB_0c8d52fe:
      piVar30 = (int *)((uint)piVar30 ^ (uint)pbVar7[1] << 8);
LAB_0c8d4e4e:
      piVar19 = (int *)(uint)*pbVar7;
      piVar30 = (int *)(((uint)piVar30 ^ (uint)piVar19) * 0x5bd1e995);
    }
    else {
      if (piVar19 == (int *)0x3) {
        piVar30 = (int *)((uint)piVar30 ^ (uint)pbVar7[2] << 0x10);
        goto LAB_0c8d52fe;
      }
      if (piVar19 == (int *)0x1) goto LAB_0c8d4e4e;
    }
    uVar15 = ((uint)piVar30 ^ (uint)piVar30 >> 0xd) * 0x5bd1e995;
    piVar30 = (int *)(uVar15 ^ uVar15 >> 0xf);
    if (piRam2013d3bc == (int *)0x0) {
      unaff_r7[8] = 0;
    }
    else {
      pcVar16 = (char *)((int)piRam2013d3bc + -1);
      uVar15 = (uint)piRam2013d3bc & (uint)pcVar16;
      unaff_r7[4] = pcVar16;
      unaff_r7[7] = uVar15;
      if (uVar15 == 0) {
        piVar17 = (int *)((uint)piVar30 & (uint)pcVar16);
      }
      else {
        piVar17 = piVar30;
        if (piVar23 <= piVar30) {
          piVar17 = (int *)((int)piVar30 - (int)piVar23 * ((uint)piVar30 / (uint)piVar23));
        }
      }
      piVar19 = (int *)((int)piVar17 << 2);
      piVar18 = (int *)piRam2013d3b8[(int)piVar17];
      unaff_r7[8] = piVar19;
      if ((piVar18 != (int *)0x0) && (piVar18 = (int *)*piVar18, piVar18 != (int *)0x0)) {
        unaff_r7[9] = piVar24;
        unaff_r7[5] = pbVar11;
        do {
          piVar24 = (int *)piVar18[1];
          if (piVar30 != piVar24) {
            piVar19 = (int *)unaff_r7[7];
            if (piVar19 == (int *)0x0) {
              piVar19 = (int *)unaff_r7[4];
              do {
                if ((piVar17 != (int *)((uint)piVar24 & (uint)piVar19)) ||
                   (piVar18 = (int *)*piVar18, piVar18 == (int *)0x0)) goto LAB_0c8d4ee4;
                piVar24 = (int *)piVar18[1];
              } while (piVar30 != piVar24);
            }
            else {
              do {
                while (piVar23 <= piVar24) {
                  piVar19 = (int *)((uint)piVar24 / (uint)piVar23);
                  if ((piVar17 != (int *)((int)piVar24 - (int)piVar23 * (int)piVar19)) ||
                     (piVar18 = (int *)*piVar18, piVar18 == (int *)0x0)) goto LAB_0c8d4ee4;
                  piVar24 = (int *)piVar18[1];
                  if (piVar24 == piVar30) goto LAB_0c8d4eba;
                }
                if ((piVar17 != piVar24) || (piVar18 = (int *)*piVar18, piVar18 == (int *)0x0))
                goto LAB_0c8d4ee4;
                piVar24 = (int *)piVar18[1];
              } while (piVar30 != piVar24);
            }
          }
LAB_0c8d4eba:
          bVar1 = *(byte *)(piVar18 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            piVar19 = (int *)unaff_r7[9];
            if (((int *)piVar18[3] == piVar19) &&
               (iVar6 = FUN_0c130b48(piVar18[4],unaff_r7[5]), iVar6 == 0)) goto LAB_0c8d4f6c;
          }
          else {
            piVar19 = (int *)unaff_r7[9];
            if (piVar19 == (int *)(uint)(bVar1 >> 1)) {
              if (piVar19 == (int *)0x0) goto LAB_0c8d4f6c;
              piVar19 = (int *)(unaff_r7[5] + -1);
              piVar24 = piVar18 + 2;
              while( true ) {
                piVar24 = (int *)((int)piVar24 + 1);
                piVar19 = (int *)((int)piVar19 + 1);
                if (*(char *)piVar24 != *(char *)piVar19) break;
                if ((char *)((int)(piVar18 + 2) + ((uint)(bVar1 >> 1) - (int)piVar24)) ==
                    (char *)0x0) goto LAB_0c8d4f6c;
              }
            }
          }
          piVar18 = (int *)*piVar18;
        } while (piVar18 != (int *)0x0);
      }
    }
LAB_0c8d4ee4:
    unaff_r4 = (int *)FUN_0c689664(0x1c);
    if (unaff_r4 + 2 != (int *)0x0) {
      piVar24 = (int *)unaff_r7[0xb];
      if ((int)((uint)*(byte *)((int)piVar24 + -1) << 0x1f) < 0) {
        piVar19 = *(int **)((int)piVar24 + 3);
        uVar8 = *(undefined4 *)((int)piVar24 + 7);
        if (piVar19 < (int *)0xb) {
          *(char *)(unaff_r4 + 2) = (char)((int)piVar19 << 1);
          pcVar16 = (char *)((int)unaff_r4 + 9);
        }
        else {
          cVar25 = (int)((int)piVar19 + 0x11) < 0;
          unaff_r7[5] = uVar8;
          if ((int *)0xffffffef < piVar19) {
LAB_0c8d8c1a:
            uVar31 = heapcheck();
            if (cVar25 == '\0') {
              uVar31 = CONCAT44(uRam00000023,0x13);
              piStack_c = piVar23;
              piStack_10 = unaff_r4;
              unaff_r7 = auStack_28;
              piVar24 = (int *)0x0;
              piVar19 = (int *)0x3f800000;
              piVar23 = piRam00000013;
            }
            piVar30 = (int *)uVar31;
            unaff_r7[5] = (int)((ulonglong)uVar31 >> 0x20);
            iVar6 = piVar30[3];
            piVar30[4] = (int)piVar19;
            *piVar30 = (int)piVar24;
            uVar15 = piVar30[1];
            piVar19 = (int *)piVar30[2];
            piVar30[3] = (int)piVar24;
            unaff_r7[1] = piVar23;
            unaff_r7[2] = uVar15;
            piVar30[1] = (int)piVar24;
            unaff_r7[3] = piVar19;
            piVar30[2] = (int)piVar24;
            unaff_r7[4] = iVar6;
            if (iVar6 != 0) {
              uVar22 = piVar19[1];
              if ((uVar15 & uVar15 - 1) == 0) {
                uVar22 = uVar22 & uVar15 - 1;
              }
              else if (uVar15 <= uVar22) {
                uVar22 = uVar22 - uVar15 * (uVar22 / uVar15);
              }
              piVar23[uVar22] = (int)(unaff_r7 + 3);
              if (piVar30[3] != 0) {
                uVar15 = piVar30[1];
                uVar22 = *(uint *)(piVar30[2] + 4);
                if ((uVar15 & uVar15 - 1) == 0) {
                  uVar22 = uVar22 & uVar15 - 1;
                }
                else if (uVar15 <= uVar22) {
                  uVar22 = uVar22 - uVar15 * (uVar22 / uVar15);
                }
                *(int **)(*piVar30 + uVar22 * 4) = piVar30 + 2;
              }
              piVar19 = (int *)unaff_r7[3];
            }
            if (piVar19 != (int *)0x0) {
              bVar1 = *(byte *)(piVar19 + 5);
              piVar23 = (int *)*piVar19;
              while( true ) {
                piVar24 = piVar23;
                if ((int)((uint)bVar1 << 0x1f) < 0) {
                  FUN_0c688864(piVar19[7],piVar19[5] & 0xfffffffe);
                  FUN_0c688864(piVar19,0x24);
                }
                else {
                  FUN_0c688864(piVar19,0x24);
                }
                if (piVar24 == (int *)0x0) break;
                bVar1 = *(byte *)(piVar24 + 5);
                piVar23 = (int *)*piVar24;
                piVar19 = piVar24;
              }
            }
            iVar6 = unaff_r7[1];
            unaff_r7[1] = 0;
            if (iVar6 != 0) {
              FUN_0c688864(iVar6,unaff_r7[2] << 2);
            }
            return;
          }
          unaff_r7[7] = piVar19;
          unaff_r7[9] = (uint)(piVar19 + 4) & 0xfffffff0;
          pcVar16 = (char *)FUN_0c689664((uint)(piVar19 + 4) & 0xfffffff0);
          uVar15 = unaff_r7[9];
          piVar19 = (int *)unaff_r7[7];
          unaff_r4[4] = (int)pcVar16;
          uVar8 = unaff_r7[5];
          unaff_r4[2] = uVar15 | 1;
          unaff_r4[3] = (int)piVar19;
        }
        piVar19 = (int *)((int)piVar19 + 1);
        func_0x0ca00680(pcVar16,uVar8);
      }
      else {
        iVar6 = *(int *)((int)piVar24 + 3);
        piVar19 = *(int **)((int)piVar24 + 7);
        unaff_r4[2] = *(int *)((int)piVar24 + -1);
        unaff_r4[3] = iVar6;
        unaff_r4[4] = (int)piVar19;
      }
      iVar6 = *(int *)(unaff_r7[0xb] + 0xf);
      unaff_r4[5] = *(int *)(unaff_r7[0xb] + 0xb);
      unaff_r4[6] = iVar6;
    }
    fVar27 = fRam2013d3c8;
    fVar29 = (float)(uRam2013d3c4 + 1);
    fVar28 = (float)piVar23 * fRam2013d3c8;
    unaff_r4[1] = (int)piVar30;
    *unaff_r4 = 0;
    if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) {
      if (piVar23 == (int *)0x0) {
        piVar24 = (int *)0x1;
        goto LAB_0c8d5480;
      }
      iVar6 = unaff_r7[8];
      piVar24 = piRam2013d3b8;
LAB_0c8d4f54:
      piVar19 = *(int **)((int)piVar24 + iVar6);
      if (piVar19 == (int *)0x0) goto LAB_0c8d559c;
LAB_0c8d4f5c:
      *unaff_r4 = *piVar19;
      *piVar19 = (int)unaff_r4;
    }
    else {
      piVar24 = (int *)((int)piVar23 * 2);
      if (piVar23 < (int *)0x3) {
        piVar24 = (int *)((int)piVar24 + 1);
      }
      else if (((uint)((int)piVar23 + -1) & (uint)piVar23) != 0) {
        piVar24 = (int *)((int)piVar24 + 1);
      }
LAB_0c8d5480:
      fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
      piVar17 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
      if (piVar17 < piVar24) {
        piVar17 = piVar24;
      }
      if (piVar17 == (int *)0x1) {
        if ((int *)0x1 < piRam2013d3bc) {
          piVar24 = (int *)0x1;
          piVar17 = (int *)0x2;
          goto LAB_0c8d5a5a;
        }
        piVar23 = (int *)FUN_0c689664(8);
        if (piRam2013d3b8 != (int *)0x0) {
          piVar17 = (int *)0x2;
          piVar19 = piRam2013d3b8;
          piRam2013d3b8 = piVar23;
          goto LAB_0c8d54ca;
        }
        piVar17 = (int *)0x2;
        piRam2013d3b8 = piVar23;
        *piVar23 = 0;
        piRam2013d3bc = (int *)0x2;
LAB_0c8d54e6:
        iVar6 = 4;
        do {
          pcVar16 = (char *)((int)piRam2013d3b8 + iVar6);
          pcVar16[0] = '\0';
          piVar23 = piRam2013d3c0;
          pcVar16[1] = '\0';
          pcVar16[2] = '\0';
          pcVar16[3] = '\0';
          iVar6 = iVar6 + 4;
        } while (iVar6 != (int)piVar17 * 4);
        if (piRam2013d3c0 != (int *)0x0) {
          pcVar16 = (char *)((int)piVar17 + -1);
          piVar19 = (int *)piRam2013d3c0[1];
          if (((uint)pcVar16 & (uint)piVar17) == 0) goto LAB_0c8d631c;
          if (piVar17 <= piVar19) {
            piVar19 = (int *)((int)piVar19 - (int)piVar17 * ((uint)piVar19 / (uint)piVar17));
          }
          piRam2013d3b8[(int)piVar19] = 0x2013d3c0;
          piVar24 = (int *)*piVar23;
          while (piVar18 = piVar24, piVar18 != (int *)0x0) {
            piVar14 = (int *)piVar18[1];
            if (piVar17 <= piVar14) {
              piVar14 = (int *)((int)piVar14 - (int)piVar17 * ((uint)piVar14 / (uint)piVar17));
            }
            if (piVar14 == piVar19) {
LAB_0c8d556a:
              piVar24 = (int *)*piVar18;
              piVar19 = piVar14;
              piVar23 = piVar18;
            }
            else {
              if (piRam2013d3b8[(int)piVar14] == 0) {
                piRam2013d3b8[(int)piVar14] = (int)piVar23;
                goto LAB_0c8d556a;
              }
              *piVar23 = *piVar18;
              *piVar18 = *(int *)piRam2013d3b8[(int)piVar14];
              *(int **)piRam2013d3b8[(int)piVar14] = piVar18;
              piVar24 = (int *)*piVar23;
            }
          }
        }
      }
      else {
        piVar24 = (int *)((int)piVar17 + -1);
        if (((uint)piVar24 & (uint)piVar17) != 0) {
          piVar17 = (int *)FUN_0c14b6ec(piVar17);
        }
        if (piRam2013d3bc < piVar17) {
          cVar25 = (int)(piVar17 + -0x10000000) < 0;
          piVar23 = piRam2013d3bc;
          if ((int *)0x3fffffff < piVar17) goto LAB_0c8d8c1a;
          piVar23 = (int *)FUN_0c689664((int)piVar17 << 2);
          bVar26 = piRam2013d3b8 != (int *)0x0;
          piVar19 = piRam2013d3b8;
          piRam2013d3b8 = piVar23;
          if (bVar26) {
LAB_0c8d54ca:
            FUN_0c688864(piVar19,(int)piRam2013d3bc << 2);
          }
          pcVar16 = (char *)0x0;
          piRam2013d3bc = piVar17;
          *piRam2013d3b8 = 0;
          if (piVar17 != (int *)0x1) goto LAB_0c8d54e6;
          if (piRam2013d3c0 != (int *)0x0) {
            piVar19 = (int *)piRam2013d3c0[1];
LAB_0c8d631c:
            piVar23 = piRam2013d3c0;
            piRam2013d3b8[(uint)piVar19 & (uint)pcVar16] = 0x2013d3c0;
            uVar15 = (uint)piVar19 & (uint)pcVar16;
            piVar19 = (int *)*piVar23;
            while (piVar24 = piVar19, piVar24 != (int *)0x0) {
              uVar22 = piVar24[1] & (uint)pcVar16;
              if (uVar22 != uVar15) {
                if (piRam2013d3b8[uVar22] == 0) {
                  piRam2013d3b8[uVar22] = (int)piVar23;
                }
                else {
                  *piVar23 = *piVar24;
                  *piVar24 = *(int *)piRam2013d3b8[uVar22];
                  *(int **)piRam2013d3b8[uVar22] = piVar24;
                  piVar24 = piVar23;
                  uVar22 = uVar15;
                }
              }
              uVar15 = uVar22;
              piVar23 = piVar24;
              piVar19 = (int *)*piVar24;
            }
          }
        }
        else {
LAB_0c8d5a5a:
          piVar19 = piVar17;
          piVar23 = piRam2013d3bc;
          if (piVar19 < piRam2013d3bc) {
            fVar27 = (float)FPRoundInt((float)uRam2013d3c4 / fRam2013d3c8,0x20,1,0);
            piVar17 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
            if ((piRam2013d3bc < (int *)0x3) ||
               (piVar24 = (int *)((int)piRam2013d3bc + -1),
               ((uint)piVar24 & (uint)piRam2013d3bc) != 0)) {
              piVar17 = (int *)FUN_0c14b6ec();
              if (piVar19 < piVar17) {
LAB_0c8d5b88:
                piVar19 = piVar17;
                if (piVar23 <= piVar17) goto LAB_0c8d5576;
              }
              else {
LAB_0c8d6670:
                piVar17 = piRam2013d3b8;
                if (piVar19 == (int *)0x0) {
                  if (piRam2013d3b8 == (int *)0x0) {
                    piVar24 = (int *)0x0;
                    piRam2013d3b8 = piVar19;
                  }
                  else {
                    piRam2013d3b8 = piVar19;
                    FUN_0c688864(piVar17,(int)piRam2013d3bc << 2);
                    piVar24 = piRam2013d3b8;
                  }
                  iVar6 = (int)piVar30 << 2;
                  piVar23 = (int *)0x0;
                  piRam2013d3bc = piVar19;
                  unaff_r7[8] = iVar6;
                  goto LAB_0c8d4f54;
                }
              }
LAB_0c8d5aa0:
              cVar25 = (int)(piVar19 + -0x10000000) < 0;
              if ((int *)0x3fffffff < piVar19) goto LAB_0c8d8c1a;
            }
            else {
              if ((int *)0x1 < piVar17) {
                piVar24 = (int *)(0x20 - LZCOUNT((char *)((int)piVar17 + -1)));
                piVar17 = (int *)(1 << ((uint)piVar24 & 0xff));
                if (piVar19 < piVar17) goto LAB_0c8d5b88;
                goto LAB_0c8d5aa0;
              }
              if (piVar17 < piVar19 || (int)piVar17 - (int)piVar19 == 0) goto LAB_0c8d6670;
              piVar19 = (int *)0x1;
            }
            unaff_r7[9] = piVar19;
            piVar17 = (int *)FUN_0c689664((int)piVar19 * 4);
            piVar24 = piRam2013d3bc;
            piVar23 = piRam2013d3b8;
            piVar18 = (int *)unaff_r7[9];
            bVar26 = piRam2013d3b8 != (int *)0x0;
            piRam2013d3b8 = piVar17;
            if (bVar26) {
              unaff_r7[9] = piVar18;
              FUN_0c688864(piVar23,(int)piVar24 << 2);
              piVar18 = (int *)unaff_r7[9];
            }
            piRam2013d3bc = piVar18;
            *piRam2013d3b8 = 0;
            if (piVar18 == (int *)0x1) {
              if (piRam2013d3c0 != (int *)0x0) {
                pcVar16 = (char *)0x0;
                piVar23 = (int *)piRam2013d3c0[1];
LAB_0c8d8750:
                piVar19 = piRam2013d3c0;
                piRam2013d3b8[(uint)piVar23 & (uint)pcVar16] = 0x2013d3c0;
                uVar15 = (uint)piVar23 & (uint)pcVar16;
                piVar23 = (int *)*piVar19;
                while (piVar24 = piVar23, piVar24 != (int *)0x0) {
                  uVar22 = (uint)pcVar16 & piVar24[1];
                  if (uVar22 != uVar15) {
                    if (piRam2013d3b8[uVar22] == 0) {
                      piRam2013d3b8[uVar22] = (int)piVar19;
                    }
                    else {
                      *piVar19 = *piVar24;
                      *piVar24 = *(int *)piRam2013d3b8[uVar22];
                      *(int **)piRam2013d3b8[uVar22] = piVar24;
                      piVar24 = piVar19;
                      uVar22 = uVar15;
                    }
                  }
                  uVar15 = uVar22;
                  piVar19 = piVar24;
                  piVar23 = (int *)*piVar24;
                }
              }
            }
            else {
              iVar6 = 4;
              do {
                pcVar16 = (char *)((int)piRam2013d3b8 + iVar6);
                pcVar16[0] = '\0';
                piVar24 = piRam2013d3c0;
                pcVar16[1] = '\0';
                pcVar16[2] = '\0';
                pcVar16[3] = '\0';
                iVar6 = iVar6 + 4;
              } while ((int)piVar19 * 4 - iVar6 != 0);
              if (piRam2013d3c0 != (int *)0x0) {
                pcVar16 = (char *)((int)piVar18 + -1);
                piVar23 = (int *)piRam2013d3c0[1];
                if (((uint)pcVar16 & (uint)piVar18) == 0) goto LAB_0c8d8750;
                if (piVar18 <= piVar23) {
                  piVar23 = (int *)((int)piVar23 - (int)piVar18 * ((uint)piVar23 / (uint)piVar18));
                }
                piRam2013d3b8[(int)piVar23] = 0x2013d3c0;
                piVar19 = (int *)*piVar24;
                while (piVar17 = piVar19, piVar17 != (int *)0x0) {
                  piVar14 = (int *)piVar17[1];
                  if (piVar18 <= piVar14) {
                    piVar14 = (int *)((int)piVar14 - (int)piVar18 * ((uint)piVar14 / (uint)piVar18))
                    ;
                  }
                  if (piVar14 != piVar23) {
                    if (piRam2013d3b8[(int)piVar14] == 0) {
                      piRam2013d3b8[(int)piVar14] = (int)piVar24;
                    }
                    else {
                      *piVar24 = *piVar17;
                      *piVar17 = *(int *)piRam2013d3b8[(int)piVar14];
                      *(int **)piRam2013d3b8[(int)piVar14] = piVar17;
                      piVar17 = piVar24;
                      piVar14 = piVar23;
                    }
                  }
                  piVar23 = piVar14;
                  piVar24 = piVar17;
                  piVar19 = (int *)*piVar17;
                }
              }
            }
          }
        }
      }
LAB_0c8d5576:
      piVar23 = piRam2013d3bc;
      piVar24 = piRam2013d3b8;
      if (((uint)((int)piRam2013d3bc + -1) & (uint)piRam2013d3bc) == 0) {
        piVar30 = (int *)((uint)piVar30 & (uint)((int)piRam2013d3bc + -1));
LAB_0c8d59d0:
        iVar6 = (int)piVar30 << 2;
        unaff_r7[8] = iVar6;
        goto LAB_0c8d4f54;
      }
      if (piVar30 < piRam2013d3bc) goto LAB_0c8d59d0;
      iVar6 = (int)piVar30 - (int)piRam2013d3bc * ((uint)piVar30 / (uint)piRam2013d3bc);
      unaff_r7[8] = iVar6 * 4;
      piVar19 = (int *)piVar24[iVar6];
      if (piVar19 != (int *)0x0) goto LAB_0c8d4f5c;
LAB_0c8d559c:
      *unaff_r4 = (int)piRam2013d3c0;
      pcVar16 = (char *)((int)piVar24 + unaff_r7[8]);
      piRam2013d3c0 = unaff_r4;
      pcVar16[0] = -0x40;
      pcVar16[1] = -0x2d;
      pcVar16[2] = '\x13';
      pcVar16[3] = ' ';
      if (*unaff_r4 != 0) {
        piVar19 = *(int **)(*unaff_r4 + 4);
        if (((uint)piVar23 & (uint)((int)piVar23 + -1)) == 0) {
          piVar19 = (int *)((uint)piVar19 & (uint)((int)piVar23 + -1));
        }
        else if (piVar23 <= piVar19) {
          piVar19 = (int *)((int)piVar19 - (int)piVar23 * ((uint)piVar19 / (uint)piVar23));
        }
        piRam2013d3b8[(int)piVar19] = (int)unaff_r4;
      }
    }
    uRam2013d3c4 = uRam2013d3c4 + 1;
LAB_0c8d4f6c:
    iVar6 = unaff_r7[10];
    unaff_r7[0xb] = unaff_r7[0xb] + 0x14;
    unaff_r7[10] = (undefined4 *)(iVar6 + 0x14);
  } while ((undefined4 *)(iVar6 + 0x14) != unaff_r7 + 0x2a8);
  puVar5 = (undefined4 *)unaff_r7[1];
  goto LAB_0c8d4f84;
code_r0x0c8d4b2c:
  bVar1 = *(byte *)(piVar24 + 2);
  puVar5 = (undefined4 *)*unaff_r7;
  piVar23 = (int *)*piVar24;
  while( true ) {
    piVar19 = piVar23;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(piVar24[4],piVar24[2] & 0xfffffffe);
      FUN_0c688864(piVar24,0x1c);
    }
    else {
      FUN_0c688864(piVar24,0x1c);
    }
    if (piVar19 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar19 + 2);
    piVar23 = (int *)*piVar19;
    piVar24 = piVar19;
  }
LAB_0c8d4f84:
  if ((int)((uint)*(byte *)(unaff_r7[6] + 0x3c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7[6] + 0x44),*(uint *)(unaff_r7[6] + 0x3c) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7[6] + 0x28) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7[6] + 0x30),*(uint *)(unaff_r7[6] + 0x28) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7[6] + 0x14) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7[6] + 0x1c),*(uint *)(unaff_r7[6] + 0x14) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)unaff_r7[6] << 0x1f) < 0) {
    FUN_0c688864(((uint *)unaff_r7[6])[2],*(uint *)unaff_r7[6] & 0xfffffffe);
  }
  FUN_0c688864(unaff_r7[2],0x10);
  FUN_0c688864(unaff_r7[3],0x10);
  FUN_0c688864(puVar5,0x20);
  if (piRam2013d410 != (int *)0x0) {
    piVar19 = (int *)0x2013d3b0;
    piVar23 = piRam2013d410;
    do {
      piVar30 = piVar19;
      piVar24 = piVar19;
      if (piRam2013d3b0 != (int *)0x0) {
        iVar6 = piRam2013d3b0[4];
        piVar30 = piRam2013d3b0;
        do {
          if (piVar23[2] < iVar6) {
            piVar17 = (int *)*piVar30;
            piVar24 = piVar30;
          }
          else {
            if (piVar23[2] <= iVar6) {
              if (*piVar24 != 0) {
                piVar23 = (int *)*piVar23;
                goto joined_r0x0c8d6144;
              }
              break;
            }
            piVar17 = (int *)piVar30[1];
            piVar24 = piVar30 + 1;
          }
          if (piVar17 == (int *)0x0) break;
          iVar6 = piVar17[4];
          piVar30 = piVar17;
        } while( true );
      }
      piVar17 = (int *)FUN_0c689664(0x14);
      iVar6 = piVar23[2];
      *piVar17 = 0;
      piVar17[1] = 0;
      piVar17[4] = iVar6;
      piVar17[2] = (int)piVar30;
      *piVar24 = (int)piVar17;
      piVar30 = piRam2013d3b0;
      piVar18 = (int *)*piRam2013d3ac;
      if (piVar18 != (int *)0x0) {
        piVar17 = (int *)*piVar24;
        piRam2013d3ac = piVar18;
      }
      bVar26 = piVar17 == piRam2013d3b0;
      if (bVar26) {
        piVar18 = (int *)0x1;
      }
      uVar13 = SUB41(piVar18,0);
      if (!bVar26) {
        uVar13 = 0;
      }
      *(undefined1 *)(piVar17 + 3) = uVar13;
      if (!bVar26) {
        do {
          piVar24 = (int *)piVar17[2];
          if ((char)piVar24[3] != '\0') break;
          piVar14 = (int *)piVar24[2];
          piVar18 = (int *)*piVar14;
          if (piVar24 == piVar18) {
            piVar18 = (int *)piVar14[1];
            if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
              if ((int *)*piVar24 != piVar17) {
                piVar30 = (int *)piVar24[1];
                iVar6 = *piVar30;
                piVar24[1] = iVar6;
                if (iVar6 != 0) {
                  *(int **)(iVar6 + 8) = piVar24;
                  piVar14 = (int *)piVar24[2];
                }
                piVar30[2] = (int)piVar14;
                piVar17 = (int *)*piVar14;
                if (piVar24 == piVar17) {
                  *piVar14 = (int)piVar30;
                }
                if (piVar24 != piVar17) {
                  piVar14[1] = (int)piVar30;
                }
                *piVar30 = (int)piVar24;
                piVar24[2] = (int)piVar30;
                piVar14 = (int *)piVar30[2];
                piVar24 = piVar30;
              }
              *(undefined1 *)(piVar24 + 3) = 1;
              iVar20 = *piVar14;
              *(undefined1 *)(piVar14 + 3) = 0;
              iVar6 = *(int *)(iVar20 + 4);
              *piVar14 = iVar6;
              if (iVar6 != 0) {
                *(int **)(iVar6 + 8) = piVar14;
              }
              piVar30 = (int *)piVar14[2];
              *(int **)(iVar20 + 8) = piVar30;
              piVar24 = (int *)*piVar30;
              if (piVar14 == piVar24) {
                *piVar30 = iVar20;
              }
              if (piVar14 != piVar24) {
                piVar30[1] = iVar20;
              }
              *(int **)(iVar20 + 4) = piVar14;
              piVar14[2] = iVar20;
              break;
            }
          }
          else if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
            if ((int *)*piVar24 == piVar17) {
              iVar6 = piVar17[1];
              *piVar24 = iVar6;
              if (iVar6 != 0) {
                *(int **)(iVar6 + 8) = piVar24;
                piVar14 = (int *)piVar24[2];
              }
              piVar17[2] = (int)piVar14;
              piVar30 = (int *)*piVar14;
              if (piVar24 == piVar30) {
                *piVar14 = (int)piVar17;
              }
              if (piVar24 != piVar30) {
                piVar14[1] = (int)piVar17;
              }
              piVar17[1] = (int)piVar24;
              piVar24[2] = (int)piVar17;
              piVar14 = (int *)piVar17[2];
              piVar24 = piVar17;
            }
            *(undefined1 *)(piVar24 + 3) = 1;
            piVar24 = (int *)piVar14[1];
            *(undefined1 *)(piVar14 + 3) = 0;
            iVar6 = *piVar24;
            piVar14[1] = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar14;
            }
            puVar5 = (undefined4 *)piVar14[2];
            piVar24[2] = (int)puVar5;
            piVar30 = (int *)*puVar5;
            if (piVar14 == piVar30) {
              *puVar5 = piVar24;
            }
            if (piVar14 != piVar30) {
              puVar5[1] = piVar24;
            }
            *piVar24 = (int)piVar14;
            piVar14[2] = (int)piVar24;
            break;
          }
          *(undefined1 *)(piVar24 + 3) = 1;
          *(bool *)(piVar14 + 3) = piVar30 == piVar14;
          *(undefined1 *)(piVar18 + 3) = 1;
          piVar17 = piVar14;
        } while (piVar30 != piVar14);
      }
      iRam2013d3b4 = iRam2013d3b4 + 1;
      piVar23 = (int *)*piVar23;
joined_r0x0c8d6144:
    } while (piVar23 != (int *)0x0);
  }
  piVar23 = *(int **)(unaff_r11 + 8);
  if (piVar23 != (int *)0x0) {
    piVar19 = (int *)0x2013d3b0;
    do {
      piVar30 = piVar19;
      piVar24 = piVar19;
      if (piRam2013d3b0 != (int *)0x0) {
        iVar6 = piRam2013d3b0[4];
        piVar30 = piRam2013d3b0;
        do {
          if (piVar23[2] < iVar6) {
            piVar17 = (int *)*piVar30;
            piVar24 = piVar30;
          }
          else {
            if (piVar23[2] <= iVar6) {
              if (*piVar24 != 0) {
                piVar23 = (int *)*piVar23;
                goto joined_r0x0c8d6160;
              }
              break;
            }
            piVar17 = (int *)piVar30[1];
            piVar24 = piVar30 + 1;
          }
          if (piVar17 == (int *)0x0) break;
          iVar6 = piVar17[4];
          piVar30 = piVar17;
        } while( true );
      }
      piVar17 = (int *)FUN_0c689664(0x14);
      iVar6 = piVar23[2];
      *piVar17 = 0;
      piVar17[1] = 0;
      piVar17[4] = iVar6;
      piVar17[2] = (int)piVar30;
      *piVar24 = (int)piVar17;
      piVar30 = piRam2013d3b0;
      piVar18 = (int *)*piRam2013d3ac;
      if (piVar18 != (int *)0x0) {
        piVar17 = (int *)*piVar24;
        piRam2013d3ac = piVar18;
      }
      bVar26 = piVar17 == piRam2013d3b0;
      if (bVar26) {
        piVar18 = (int *)0x1;
      }
      uVar13 = SUB41(piVar18,0);
      if (!bVar26) {
        uVar13 = 0;
      }
      *(undefined1 *)(piVar17 + 3) = uVar13;
      if (!bVar26) {
        do {
          piVar24 = (int *)piVar17[2];
          if ((char)piVar24[3] != '\0') break;
          piVar14 = (int *)piVar24[2];
          piVar18 = (int *)*piVar14;
          if (piVar24 == piVar18) {
            piVar18 = (int *)piVar14[1];
            if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
              if (piVar17 != (int *)*piVar24) {
                piVar30 = (int *)piVar24[1];
                iVar6 = *piVar30;
                piVar24[1] = iVar6;
                if (iVar6 != 0) {
                  *(int **)(iVar6 + 8) = piVar24;
                  piVar14 = (int *)piVar24[2];
                }
                piVar30[2] = (int)piVar14;
                piVar17 = (int *)*piVar14;
                if (piVar24 == piVar17) {
                  *piVar14 = (int)piVar30;
                }
                if (piVar24 != piVar17) {
                  piVar14[1] = (int)piVar30;
                }
                *piVar30 = (int)piVar24;
                piVar24[2] = (int)piVar30;
                piVar14 = (int *)piVar30[2];
                piVar24 = piVar30;
              }
              *(undefined1 *)(piVar24 + 3) = 1;
              iVar20 = *piVar14;
              *(undefined1 *)(piVar14 + 3) = 0;
              iVar6 = *(int *)(iVar20 + 4);
              *piVar14 = iVar6;
              if (iVar6 != 0) {
                *(int **)(iVar6 + 8) = piVar14;
              }
              piVar30 = (int *)piVar14[2];
              *(int **)(iVar20 + 8) = piVar30;
              piVar24 = (int *)*piVar30;
              if (piVar14 == piVar24) {
                *piVar30 = iVar20;
              }
              if (piVar14 != piVar24) {
                piVar30[1] = iVar20;
              }
              *(int **)(iVar20 + 4) = piVar14;
              piVar14[2] = iVar20;
              break;
            }
          }
          else if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
            piVar30 = (int *)*piVar24;
            if (piVar17 == piVar30) {
              iVar6 = piVar30[1];
              *piVar24 = iVar6;
              if (iVar6 != 0) {
                *(int **)(iVar6 + 8) = piVar24;
                piVar14 = (int *)piVar24[2];
              }
              piVar30[2] = (int)piVar14;
              piVar17 = (int *)*piVar14;
              if (piVar24 == piVar17) {
                *piVar14 = (int)piVar30;
              }
              if (piVar24 != piVar17) {
                piVar14[1] = (int)piVar30;
              }
              piVar30[1] = (int)piVar24;
              piVar24[2] = (int)piVar30;
              piVar14 = (int *)piVar30[2];
              piVar24 = piVar30;
            }
            *(undefined1 *)(piVar24 + 3) = 1;
            piVar24 = (int *)piVar14[1];
            *(undefined1 *)(piVar14 + 3) = 0;
            iVar6 = *piVar24;
            piVar14[1] = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar14;
            }
            puVar5 = (undefined4 *)piVar14[2];
            piVar24[2] = (int)puVar5;
            piVar30 = (int *)*puVar5;
            if (piVar14 == piVar30) {
              *puVar5 = piVar24;
            }
            if (piVar14 != piVar30) {
              puVar5[1] = piVar24;
            }
            *piVar24 = (int)piVar14;
            piVar14[2] = (int)piVar24;
            break;
          }
          *(undefined1 *)(piVar24 + 3) = 1;
          *(bool *)(piVar14 + 3) = piVar30 == piVar14;
          *(undefined1 *)(piVar18 + 3) = 1;
          piVar17 = piVar14;
        } while (piVar30 != piVar14);
      }
      iRam2013d3b4 = iRam2013d3b4 + 1;
      piVar23 = (int *)*piVar23;
joined_r0x0c8d6160:
    } while (piVar23 != (int *)0x0);
  }
  FUN_0c8d1d60(0x2013d3cc,0x2013d38c);
  FUN_0c8d2058(0x2013d3b8,0x2013d38c);
  return;
}


