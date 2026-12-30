// FUN_0c9686e8 @ 0xc9686e8  (thumb)

/* WARNING: Instruction at (ram,0x0c96a3f6) overlaps instruction at (ram,0x0c96a3f4)
    */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c9686e8(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  byte bVar1;
  undefined2 uVar2;
  int *piVar3;
  int iVar4;
  byte *pbVar5;
  undefined4 uVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  int *piVar11;
  byte *pbVar12;
  char *pcVar13;
  int *extraout_r1;
  undefined4 uVar14;
  int *piVar15;
  int iVar16;
  int *piVar17;
  undefined4 *puVar18;
  int *piVar19;
  undefined4 *unaff_r4;
  int *piVar20;
  int iVar21;
  uint uVar22;
  int *piVar23;
  undefined4 unaff_r6;
  int unaff_r7;
  int *piVar24;
  int *piVar25;
  int *piVar26;
  int *piVar27;
  int *piVar28;
  uint uVar29;
  bool bVar30;
  char cVar31;
  char cVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined1 auStack_28 [24];
  int *piStack_10;
  int *piStack_c;
  byte *pbVar10;
  
  *(undefined4 *)(unaff_r7 + 0xac) = param_2;
  uVar6 = *(undefined4 *)(unaff_r7 + 0x24);
  uVar14 = *(undefined4 *)(unaff_r7 + 0x28);
  *unaff_r4 = *(undefined4 *)(unaff_r7 + 0x20);
  unaff_r4[1] = uVar6;
  unaff_r4[2] = uVar14;
  *(undefined **)(unaff_r7 + 0xb0) = &UNK_0ca26581;
  *(undefined **)(unaff_r7 + 0xb4) = &UNK_0ca26599;
  uVar6 = unaff_r4[1];
  uVar14 = unaff_r4[2];
  *(undefined4 *)(unaff_r7 + 0xb8) = *unaff_r4;
  *(undefined4 *)(unaff_r7 + 0xbc) = uVar6;
  *(undefined4 *)(unaff_r7 + 0xc0) = uVar14;
  uVar6 = uRam2cc9d19c;
  *(undefined4 *)(unaff_r7 + 0x2c) = unaff_r6;
  piVar26 = (int *)0x5c;
  *(undefined4 *)(unaff_r7 + 200) = 0xa1;
  *(char *)(unaff_r7 + 0x31) = (char)param_4;
  *(undefined4 *)(unaff_r7 + 0x2d) = uVar6;
  *(undefined1 *)(unaff_r7 + 0xc4) = 2;
  *(undefined **)(unaff_r7 + 0xcc) = &UNK_0ca271cd;
  *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 0x2c);
  *(undefined4 *)(unaff_r7 + 0x68) = *(undefined4 *)(unaff_r7 + 0x30);
  *(undefined4 *)(unaff_r7 + 0x6c) = *(undefined4 *)(unaff_r7 + 0x34);
  uVar2 = uRam2cca6634;
  *(undefined4 *)(unaff_r7 + 0x38) = 4;
  *(undefined2 *)(unaff_r7 + 0x39) = uVar2;
  uVar6 = _FUN_0c968888;
  *(undefined1 *)(unaff_r7 + 0xe0) = 2;
  *(undefined4 *)(unaff_r7 + 0xe8) = uVar6;
  *(undefined **)(unaff_r7 + 0xec) = &UNK_0ca26621;
  piVar20 = (int *)0x2013dafc;
  *(undefined **)(unaff_r7 + 0x104) = &UNK_0ca266b9;
  *(undefined4 *)(unaff_r7 + 0x100) = 0xa0;
  *(undefined **)(unaff_r7 + 0x108) = &UNK_0ca275cd;
  *(undefined4 *)(unaff_r7 + 0x11c) = 0x5d;
  *(undefined **)(unaff_r7 + 0x120) = &UNK_0ca265f1;
  uVar6 = _FUN_0c9688a0;
  *(char *)(unaff_r7 + 0x3b) = (char)param_4;
  *(undefined4 *)(unaff_r7 + 0x124) = uVar6;
  *(undefined **)(unaff_r7 + 0xd0) = &UNK_0ca2667d;
  *(undefined4 *)(unaff_r7 + 0xe4) = 0x5c;
  *(int **)(unaff_r7 + 0xf0) = param_4;
  *(undefined1 *)(unaff_r7 + 0xfc) = 0x12;
  *(int **)(unaff_r7 + 0x10c) = param_4;
  *(undefined1 *)(unaff_r7 + 0x118) = 0x12;
  *(undefined4 *)(unaff_r7 + 0xd4) = *(undefined4 *)(unaff_r7 + 100);
  *(undefined4 *)(unaff_r7 + 0xd8) = *(undefined4 *)(unaff_r7 + 0x68);
  *(undefined4 *)(unaff_r7 + 0xdc) = *(undefined4 *)(unaff_r7 + 0x6c);
  piVar15 = *(int **)(unaff_r7 + 0x40);
  *(undefined4 *)(unaff_r7 + 0x7c) = *(undefined4 *)(unaff_r7 + 0x38);
  *(undefined4 *)(unaff_r7 + 0x80) = *(undefined4 *)(unaff_r7 + 0x3c);
  *(int **)(unaff_r7 + 0x84) = piVar15;
  *(undefined4 *)(unaff_r7 + 0x128) = *(undefined4 *)(unaff_r7 + 0x38);
  *(undefined4 *)(unaff_r7 + 300) = *(undefined4 *)(unaff_r7 + 0x3c);
  *(int **)(unaff_r7 + 0x130) = piVar15;
  piVar25 = piRam2013db00;
  *(undefined1 *)(unaff_r7 + 0x134) = 0x12;
  piVar17 = param_4;
  piVar23 = piRam2013db04;
  if (piVar25 != (int *)0x0) {
    do {
      piVar15 = piRam2013dafc;
      piRam2013dafc[(int)piVar17] = (int)param_4;
      piVar17 = (int *)((int)piVar17 + 1);
    } while (piVar25 != piVar17);
    piVar23 = param_4;
    piRam2013db08 = param_4;
    if (piRam2013db04 != (int *)0x0) {
      piVar25 = (int *)(unaff_r7 + 200);
      piVar17 = piRam2013db04;
      piRam2013db04 = param_4;
      goto FUN_0c968800;
    }
  }
  piRam2013db04 = piVar23;
  *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0xac;
LAB_0c968d10:
  piVar23 = (int *)piVar20[1];
  piVar26 = *(undefined4 **)(unaff_r7 + 0x1c) + 7;
  piVar24 = (int *)**(undefined4 **)(unaff_r7 + 0x1c);
  do {
    piVar25 = piVar23;
    if (piVar23 != (int *)0x0) {
      uVar7 = (int)piVar23 - 1;
      piVar15 = (int *)((uint)piVar23 & uVar7);
      if (piVar15 == (int *)0x0) {
        piVar17 = (int *)((uint)piVar24 & uVar7);
      }
      else {
        piVar17 = piVar24;
        if (piVar23 <= piVar24) {
          piVar17 = (int *)((int)piVar24 - (int)piVar23 * ((uint)piVar24 / (uint)piVar23));
        }
      }
      piVar25 = (int *)((int)piVar17 << 2);
      piVar3 = *(int **)(*piVar20 + (int)piVar17 * 4);
      if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
        if (piVar15 == (int *)0x0) {
          do {
            if (piVar24 == (int *)piVar3[1]) {
              piVar15 = (int *)piVar3[2];
              if (piVar24 == piVar15) goto joined_r0x0c968e44;
            }
            else {
              piVar15 = (int *)((uint)piVar3[1] & uVar7);
              if (piVar17 != piVar15) break;
            }
            piVar3 = (int *)*piVar3;
          } while (piVar3 != (int *)0x0);
        }
        else {
          do {
            piVar15 = (int *)piVar3[1];
            if (piVar24 == piVar15) {
              piVar15 = (int *)piVar3[2];
              if (piVar24 == piVar15) goto joined_r0x0c968e44;
            }
            else {
              if (piVar23 <= piVar15) {
                piVar15 = (int *)((int)piVar15 - (int)piVar23 * ((uint)piVar15 / (uint)piVar23));
              }
              if (piVar17 != piVar15) break;
            }
            piVar3 = (int *)*piVar3;
          } while (piVar3 != (int *)0x0);
        }
      }
    }
    piVar3 = (int *)FUN_0c689664(0x24);
    piVar27 = piVar3 + 2;
    piVar17 = piVar26;
    if (piVar27 != (int *)0x0) {
      iVar21 = piVar26[-6];
      piVar3[2] = piVar26[-7];
      iVar4 = piVar26[-5];
      piVar3[3] = iVar21;
      piVar3[4] = iVar4;
      if ((int)((uint)*(byte *)(piVar26 + -4) << 0x1f) < 0) {
        piVar15 = (int *)piVar26[-3];
        *(int *)(unaff_r7 + 0x1c) = piVar26[-2];
        if (piVar15 < (int *)0xb) {
          *(char *)(piVar3 + 5) = (char)((int)piVar15 << 1);
          iVar21 = (int)piVar3 + 0x15;
        }
        else {
          cVar32 = SCARRY4((int)piVar15,0x11);
          cVar31 = (int)piVar15 + 0x11 < 0;
          *(int **)(unaff_r7 + 0x10) = piVar27;
          if ((int *)0xffffffef < piVar15) goto LAB_0c96a406;
          *(int **)(unaff_r7 + 0x14) = piVar15;
          *(uint *)(unaff_r7 + 0x18) = (uint)(piVar15 + 4) & 0xfffffff0;
          iVar21 = FUN_0c689664((uint)(piVar15 + 4) & 0xfffffff0);
          uVar7 = *(uint *)(unaff_r7 + 0x18);
          piVar27 = *(int **)(unaff_r7 + 0x10);
          piVar15 = *(int **)(unaff_r7 + 0x14);
          piVar27[4] = (int)piVar15;
          piVar27[5] = iVar21;
          piVar27[3] = uVar7 | 1;
        }
        *(int **)(unaff_r7 + 0x18) = piVar27;
        func_0x0ca00680(iVar21,*(undefined4 *)(unaff_r7 + 0x1c),(int)piVar15 + 1);
        piVar27 = *(int **)(unaff_r7 + 0x18);
      }
      else {
        iVar21 = piVar26[-3];
        iVar4 = piVar26[-2];
        piVar3[5] = piVar26[-4];
        piVar3[6] = iVar21;
        piVar3[7] = iVar4;
      }
      piVar15 = (int *)(uint)*(byte *)(piVar26 + -1);
      *(byte *)(piVar27 + 6) = *(byte *)(piVar26 + -1);
    }
    fVar34 = (float)piVar20[4];
    fVar35 = (float)(piVar20[3] + 1);
    fVar33 = (float)piVar23 * fVar34;
    piVar3[1] = (int)piVar24;
    *piVar3 = 0;
    if (fVar35 == fVar33 || fVar35 < fVar33 != (NAN(fVar35) || NAN(fVar33))) {
      if (piVar23 == (int *)0x0) {
        piVar27 = (int *)0x1;
        goto LAB_0c9691c4;
      }
      iVar21 = *piVar20;
LAB_0c968dfa:
      puVar18 = *(undefined4 **)(iVar21 + (int)piVar25);
      if (puVar18 != (undefined4 *)0x0) goto LAB_0c968e04;
LAB_0c9692ca:
      iVar4 = piVar20[2];
      piVar20[2] = (int)piVar3;
      *piVar3 = iVar4;
      *(undefined4 *)(iVar21 + (int)piVar25) = 0x2013db04;
      if (*piVar3 != 0) {
        piVar17 = *(int **)(*piVar3 + 4);
        if (((uint)piVar23 & (int)piVar23 - 1U) == 0) {
          piVar17 = (int *)((uint)piVar17 & (int)piVar23 - 1U);
        }
        else if (piVar23 <= piVar17) {
          piVar17 = (int *)((int)piVar17 - (int)piVar23 * ((uint)piVar17 / (uint)piVar23));
        }
        piVar15 = (int *)*piVar20;
        piVar15[(int)piVar17] = (int)piVar3;
      }
    }
    else {
      piVar27 = (int *)((int)piVar23 * 2);
      if (piVar23 < (int *)0x3) {
        piVar27 = (int *)((int)piVar27 + 1);
      }
      else if (((int)piVar23 - 1U & (uint)piVar23) != 0) {
        piVar27 = (int *)((int)piVar27 + 1);
      }
LAB_0c9691c4:
      fVar34 = (float)FPRoundInt(fVar35 / fVar34,0x20,1,0);
      piVar25 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
      if (piVar25 < piVar27) {
        piVar25 = piVar27;
      }
      if (piVar25 == (int *)0x1) {
        piVar23 = (int *)piVar20[1];
        if ((int *)0x1 < piVar23) {
          piVar25 = (int *)0x2;
          goto LAB_0c969480;
        }
        puVar18 = (undefined4 *)FUN_0c689664(8);
        iVar21 = *piVar20;
        *piVar20 = (int)puVar18;
        if (iVar21 != 0) {
          piVar25 = (int *)0x2;
          goto LAB_0c96920c;
        }
        *puVar18 = 0;
        piVar25 = (int *)0x2;
        piVar20[1] = 2;
LAB_0c969226:
        iVar21 = 4;
        do {
          piVar15 = (int *)*piVar20;
          *(undefined4 *)((int)piVar15 + iVar21) = 0;
          iVar21 = iVar21 + 4;
        } while (iVar21 != (int)piVar25 * 4);
        piVar17 = (int *)piVar20[2];
        if (piVar17 != (int *)0x0) {
          piVar15 = (int *)((int)piVar25 + -1);
          piVar23 = (int *)piVar17[1];
          if (((uint)piVar15 & (uint)piVar25) != 0) {
            if (piVar25 <= piVar23) {
              piVar23 = (int *)((int)piVar23 - (int)piVar25 * ((uint)piVar23 / (uint)piVar25));
            }
            piVar15 = (int *)0x2013db04;
            *(undefined4 *)(*piVar20 + (int)piVar23 * 4) = 0x2013db04;
            piVar27 = (int *)*piVar17;
joined_r0x0c96925e:
            if (piVar27 != (int *)0x0) {
              do {
                piVar11 = (int *)piVar27[1];
                if (piVar25 <= piVar11) {
                  piVar15 = (int *)((uint)piVar11 / (uint)piVar25);
                  piVar11 = (int *)((int)piVar11 - (int)piVar25 * (int)piVar15);
                }
                if (piVar11 != piVar23) {
                  piVar15 = (int *)*piVar20;
                  if (piVar15[(int)piVar11] != 0) goto code_r0x0c96926e;
                  piVar15[(int)piVar11] = (int)piVar17;
                }
                piVar28 = (int *)*piVar27;
                piVar23 = piVar11;
                piVar17 = piVar27;
                piVar27 = piVar28;
                if (piVar28 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c9692a6;
          }
LAB_0c969708:
          *(undefined4 *)(*piVar20 + ((uint)piVar23 & (uint)piVar15) * 4) = 0x2013db04;
          uVar7 = (uint)piVar23 & (uint)piVar15;
          piVar25 = (int *)*piVar17;
          while (piVar23 = piVar25, piVar23 != (int *)0x0) {
            uVar29 = piVar23[1] & (uint)piVar15;
            if (uVar29 != uVar7) {
              if (*(int *)(*piVar20 + uVar29 * 4) == 0) {
                *(int **)(*piVar20 + uVar29 * 4) = piVar17;
              }
              else {
                *piVar17 = *piVar23;
                *piVar23 = **(int **)(*piVar20 + uVar29 * 4);
                **(undefined4 **)(*piVar20 + uVar29 * 4) = piVar23;
                uVar29 = uVar7;
                piVar23 = piVar17;
              }
            }
            uVar7 = uVar29;
            piVar17 = piVar23;
            piVar25 = (int *)*piVar23;
          }
        }
LAB_0c9692a6:
        piVar23 = (int *)piVar20[1];
      }
      else {
        if (((int)piVar25 - 1U & (uint)piVar25) != 0) {
          piVar25 = (int *)FUN_0c14b6ec(piVar25);
        }
        piVar23 = (int *)piVar20[1];
        if (piVar23 < piVar25) {
          cVar32 = SBORROW4((int)piVar25,0x40000000);
          cVar31 = (int)(piVar25 + -0x10000000) < 0;
          if ((int *)0x3fffffff < piVar25) goto LAB_0c96a406;
          puVar18 = (undefined4 *)FUN_0c689664((int)piVar25 << 2);
          iVar21 = *piVar20;
          *piVar20 = (int)puVar18;
          if (iVar21 != 0) {
LAB_0c96920c:
            FUN_0c688864(iVar21,piVar20[1] << 2);
            puVar18 = (undefined4 *)*piVar20;
          }
          piVar15 = (int *)0x0;
          piVar20[1] = (int)piVar25;
          *puVar18 = 0;
          if (piVar25 != (int *)0x1) goto LAB_0c969226;
          piVar17 = (int *)piVar20[2];
          if (piVar17 != (int *)0x0) {
            piVar15 = (int *)0x0;
            piVar23 = (int *)piVar17[1];
            goto LAB_0c969708;
          }
          goto LAB_0c9692a6;
        }
LAB_0c969480:
        if (piVar25 < piVar23) {
          fVar34 = (float)FPRoundInt((float)(uint)piVar20[3] / (float)piVar20[4],0x20,1,0);
          piVar11 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
          piVar27 = piVar25;
          if ((piVar23 < (int *)0x3) || (((int)piVar23 - 1U & (uint)piVar23) != 0)) {
            piVar11 = (int *)FUN_0c14b6ec();
            if (piVar25 < piVar11) {
LAB_0c96959a:
              piVar27 = piVar11;
              if (piVar23 <= piVar11) goto LAB_0c9692a6;
            }
            else {
LAB_0c96982e:
              if (piVar25 == (int *)0x0) {
                iVar21 = *piVar20;
                *piVar20 = 0;
                if (iVar21 == 0) {
                  piVar20[1] = 0;
                  iVar21 = 0;
                }
                else {
                  FUN_0c688864(iVar21,piVar20[1] << 2);
                  iVar21 = *piVar20;
                  piVar20[1] = 0;
                }
                piVar23 = (int *)0x0;
                piVar25 = (int *)((int)piVar24 << 2);
                goto LAB_0c968dfa;
              }
            }
LAB_0c9694c6:
            cVar32 = SBORROW4((int)piVar27,0x40000000);
            cVar31 = (int)(piVar27 + -0x10000000) < 0;
            if ((int *)0x3fffffff < piVar27) goto LAB_0c96a406;
          }
          else {
            if ((int *)0x1 < piVar11) {
              piVar15 = (int *)(0x20 - LZCOUNT((int)piVar11 + -1));
              piVar11 = (int *)(1 << ((uint)piVar15 & 0xff));
              if (piVar25 < piVar11) goto LAB_0c96959a;
              goto LAB_0c9694c6;
            }
            if (piVar11 <= piVar25) goto LAB_0c96982e;
            piVar27 = (int *)0x1;
          }
          *(int **)(unaff_r7 + 0x1c) = piVar27;
          puVar18 = (undefined4 *)FUN_0c689664((int)piVar27 * 4);
          iVar21 = *piVar20;
          piVar25 = *(int **)(unaff_r7 + 0x1c);
          *piVar20 = (int)puVar18;
          if (iVar21 == 0) {
            piVar20[1] = (int)piVar25;
          }
          else {
            iVar4 = piVar20[1];
            *(int **)(unaff_r7 + 0x1c) = piVar25;
            FUN_0c688864(iVar21,iVar4 << 2);
            piVar25 = *(int **)(unaff_r7 + 0x1c);
            puVar18 = (undefined4 *)*piVar20;
            piVar20[1] = (int)piVar25;
          }
          piVar15 = (int *)0x0;
          *puVar18 = 0;
          if (piVar25 == (int *)0x1) {
            piVar17 = (int *)piVar20[2];
            if (piVar17 != (int *)0x0) {
              piVar23 = (int *)piVar17[1];
              goto LAB_0c96a22c;
            }
          }
          else {
            iVar21 = 4;
            do {
              *(undefined4 *)(*piVar20 + iVar21) = 0;
              iVar21 = iVar21 + 4;
            } while ((int)piVar27 * 4 - iVar21 != 0);
            piVar17 = (int *)piVar20[2];
            if (piVar17 != (int *)0x0) {
              piVar15 = (int *)((int)piVar25 + -1);
              piVar23 = (int *)piVar17[1];
              if (((uint)piVar15 & (uint)piVar25) != 0) {
                if (piVar25 <= piVar23) {
                  piVar23 = (int *)((int)piVar23 - (int)piVar25 * ((uint)piVar23 / (uint)piVar25));
                }
                piVar15 = (int *)*piVar20;
                piVar15[(int)piVar23] = 0x2013db04;
                piVar27 = (int *)*piVar17;
joined_r0x0c96953a:
                if (piVar27 != (int *)0x0) {
                  do {
                    piVar15 = (int *)piVar27[1];
                    if (piVar25 <= piVar15) {
                      piVar15 = (int *)((int)piVar15 -
                                       (int)piVar25 * ((uint)piVar15 / (uint)piVar25));
                    }
                    if (piVar15 != piVar23) {
                      if (*(int *)(*piVar20 + (int)piVar15 * 4) != 0) goto code_r0x0c969552;
                      *(int **)(*piVar20 + (int)piVar15 * 4) = piVar17;
                    }
                    piVar11 = (int *)*piVar27;
                    piVar17 = piVar27;
                    piVar27 = piVar11;
                    piVar23 = piVar15;
                    if (piVar11 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c9692a6;
              }
LAB_0c96a22c:
              *(undefined4 *)(*piVar20 + ((uint)piVar23 & (uint)piVar15) * 4) = 0x2013db04;
              uVar7 = (uint)piVar23 & (uint)piVar15;
              piVar25 = (int *)*piVar17;
              while (piVar23 = piVar25, piVar23 != (int *)0x0) {
                uVar29 = piVar23[1] & (uint)piVar15;
                if (uVar29 != uVar7) {
                  if (*(int *)(*piVar20 + uVar29 * 4) == 0) {
                    *(int **)(*piVar20 + uVar29 * 4) = piVar17;
                  }
                  else {
                    *piVar17 = *piVar23;
                    *piVar23 = **(undefined4 **)(*piVar20 + uVar29 * 4);
                    **(int **)(*piVar20 + uVar29 * 4) = (int)piVar23;
                    piVar23 = piVar17;
                    uVar29 = uVar7;
                  }
                }
                uVar7 = uVar29;
                piVar17 = piVar23;
                piVar25 = (int *)*piVar23;
              }
            }
          }
          goto LAB_0c9692a6;
        }
      }
      iVar21 = *piVar20;
      if (((int)piVar23 - 1U & (uint)piVar23) == 0) {
        piVar24 = (int *)((uint)piVar24 & (int)piVar23 - 1U);
LAB_0c96931c:
        piVar25 = (int *)((int)piVar24 << 2);
        goto LAB_0c968dfa;
      }
      if (piVar24 < piVar23) goto LAB_0c96931c;
      piVar25 = (int *)(((int)piVar24 - (int)piVar23 * ((uint)piVar24 / (uint)piVar23)) * 4);
      puVar18 = *(undefined4 **)(iVar21 + (int)piVar25);
      if (puVar18 == (undefined4 *)0x0) goto LAB_0c9692ca;
LAB_0c968e04:
      piVar15 = (int *)*puVar18;
      *piVar3 = (int)piVar15;
      *puVar18 = piVar3;
    }
    piVar20[3] = piVar20[3] + 1;
joined_r0x0c968e44:
    if (piVar26 == (int *)(unaff_r7 + 0x138)) goto LAB_0c96890c;
    piVar26 = piVar26 + 7;
    piVar23 = (int *)piVar20[1];
    piVar24 = (int *)piVar26[-7];
  } while( true );
code_r0x0c96926e:
  *piVar17 = *piVar27;
  *piVar27 = **(int **)(*piVar20 + (int)piVar11 * 4);
  piVar15 = (int *)*piVar20;
  *(int **)piVar15[(int)piVar11] = piVar27;
  piVar27 = (int *)*piVar17;
  goto joined_r0x0c96925e;
code_r0x0c969552:
  *piVar17 = *piVar27;
  *piVar27 = **(int **)(*piVar20 + (int)piVar15 * 4);
  piVar15 = *(int **)(*piVar20 + (int)piVar15 * 4);
  *piVar15 = (int)piVar27;
  piVar27 = (int *)*piVar17;
  goto joined_r0x0c96953a;
LAB_0c96890c:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x128) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x130),*(uint *)(unaff_r7 + 0x128) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x10c);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0x10c);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x114),*(uint *)(unaff_r7 + 0x10c) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0xf0);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0xf0);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xf8),*(uint *)(unaff_r7 + 0xf0) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0xd4);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0xd4);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xdc),*(uint *)(unaff_r7 + 0xd4) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0xb8);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0xb8);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xc0),*(uint *)(unaff_r7 + 0xb8) & 0xfffffffe);
  }
  uVar6 = uRam2cc9d19c;
  piVar15 = (int *)0x0;
  piVar17 = (int *)0x2013dae8;
  *(undefined4 *)(unaff_r7 + 0x8c) = 8;
  piVar26 = piRam2013daec;
  puVar18 = _FUN_0c968bc8;
  *(undefined4 *)(unaff_r7 + 0x9c) = 0x10;
  *(undefined4 *)(unaff_r7 + 0x8d) = uVar6;
  *(undefined1 *)(unaff_r7 + 0xa8) = 1;
  uVar6 = *puVar18;
  uVar14 = puVar18[1];
  *(undefined1 *)(unaff_r7 + 0x91) = 0;
  *(undefined1 *)(unaff_r7 + 0x98) = 0;
  *(undefined4 *)(unaff_r7 + 0x9d) = uVar6;
  *(undefined4 *)(unaff_r7 + 0xa1) = uVar14;
  *(undefined1 *)(unaff_r7 + 0xa5) = 0;
  if (piVar26 != (int *)0x0) {
    do {
      piRam2013dae8[(int)piVar15] = 0;
      piVar24 = piRam2013daf0;
      piVar15 = (int *)((int)piVar15 + 1);
    } while (piVar26 != piVar15);
    piRam2013daf0 = (int *)0x0;
    uRam2013daf4 = 0;
    if (piVar24 != (int *)0x0) {
      piVar25 = (int *)0x5bd1e995;
      *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c9689ae:
      iVar21 = *(int *)(unaff_r7 + 0x1c);
      pbVar5 = (byte *)(piVar24 + 2);
      FUN_0c15daf8(pbVar5,iVar21);
      piVar15 = (int *)(uint)*pbVar5;
      bVar30 = -1 < (int)piVar15 << 0x1f;
      if (bVar30) {
        piVar15 = (int *)(uint)(*pbVar5 >> 1);
      }
      *(undefined1 *)(piVar24 + 5) = *(undefined1 *)(iVar21 + 0xc);
      if (bVar30) {
        pbVar8 = (byte *)((int)piVar24 + 9);
      }
      else {
        piVar15 = (int *)piVar24[3];
        pbVar8 = (byte *)piVar24[4];
      }
      piVar26 = (int *)*piVar24;
      piVar23 = piVar15;
      if ((int *)0x3 < piVar15) {
        pbVar10 = pbVar8;
        piVar20 = piVar15;
        do {
          pbVar9 = pbVar10 + 4;
          piVar20 = (int *)((int)piVar20 * 0x5bd1e995 ^
                           (*(int *)pbVar10 * 0x5bd1e995 ^
                           (uint)(*(int *)pbVar10 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
          pbVar10 = pbVar9;
        } while (pbVar9 != pbVar8 + ((uint)(piVar15 + -1) & 0xfffffffc) + 4);
        piVar23 = (int *)((uint)piVar15 & 3);
        pbVar8 = pbVar8 + ((uint)(piVar15 + -1) & 0xfffffffc) + 4;
        piVar15 = piVar20;
      }
      if (piVar23 == (int *)0x2) {
LAB_0c969a64:
        piVar15 = (int *)((uint)piVar15 ^ (uint)pbVar8[1] << 8);
LAB_0c968a1e:
        piVar15 = (int *)(((uint)*pbVar8 ^ (uint)piVar15) * 0x5bd1e995);
      }
      else {
        if (piVar23 == (int *)0x3) {
          piVar15 = (int *)((uint)piVar15 ^ (uint)pbVar8[2] << 0x10);
          goto LAB_0c969a64;
        }
        if (piVar23 == (int *)0x1) goto LAB_0c968a1e;
      }
      uVar7 = ((uint)piVar15 ^ (uint)piVar15 >> 0xd) * 0x5bd1e995;
      piVar15 = (int *)(uVar7 ^ uVar7 >> 0xf);
      piVar24[1] = (int)piVar15;
      piVar3 = piRam2013daec;
      if (piRam2013daec != (int *)0x0) {
        uVar7 = (int)piRam2013daec - 1;
        uVar29 = (uint)piRam2013daec & uVar7;
        *(uint *)(unaff_r7 + 0x14) = uVar7;
        piVar20 = piRam2013dae8;
        if (uVar29 == 0) {
          piVar27 = (int *)(uVar7 & (uint)piVar15);
        }
        else {
          piVar27 = piVar15;
          if (piVar3 <= piVar15) {
            piVar27 = (int *)((int)piVar15 - (int)piVar3 * ((uint)piVar15 / (uint)piVar3));
          }
        }
        piVar11 = piRam2013dae8;
        if (((undefined4 *)piRam2013dae8[(int)piVar27] != (undefined4 *)0x0) &&
           (piVar23 = *(int **)piRam2013dae8[(int)piVar27], piVar23 != (int *)0x0)) {
          *(int **)(unaff_r7 + 0x10) = piVar26;
          *(uint *)(unaff_r7 + 8) = uVar7;
          *(int **)(unaff_r7 + 0xc) = piVar24;
          *(uint *)(unaff_r7 + 0x18) = uVar29;
          *(int **)(unaff_r7 + 4) = piVar20;
          do {
            piVar26 = (int *)piVar23[1];
            if (piVar15 != piVar26) {
              if (*(int *)(unaff_r7 + 0x18) == 0) {
                do {
                  if ((piVar27 != (int *)((uint)piVar26 & *(uint *)(unaff_r7 + 0x14))) ||
                     (piVar23 = (int *)*piVar23, piVar23 == (int *)0x0)) goto LAB_0c968ad0;
                  piVar26 = (int *)piVar23[1];
                } while (piVar15 != piVar26);
              }
              else {
                do {
                  if (piVar3 <= piVar26) {
                    piVar26 = (int *)((int)piVar26 - (int)piVar3 * ((uint)piVar26 / (uint)piVar3));
                  }
                  if ((piVar27 != piVar26) || (piVar23 = (int *)*piVar23, piVar23 == (int *)0x0))
                  goto LAB_0c968ad0;
                  piVar26 = (int *)piVar23[1];
                } while (piVar15 != piVar26);
              }
            }
            bVar1 = *(byte *)(piVar23 + 2);
            if ((bVar1 & 1) == 0) {
              uVar7 = (uint)(bVar1 >> 1);
              if ((int)((uint)*pbVar5 << 0x1f) < 0) goto LAB_0c969864;
              if (uVar7 != *pbVar5 >> 1) goto LAB_0c968aca;
              iVar21 = (int)piVar24 + 9;
LAB_0c96989a:
              if (uVar7 != 0) {
                pcVar13 = (char *)(iVar21 + -1);
                piVar26 = piVar23 + 2;
                while( true ) {
                  piVar26 = (int *)((int)piVar26 + 1);
                  pcVar13 = pcVar13 + 1;
                  if (*(char *)piVar26 != *pcVar13) break;
                  if ((int)piVar23 + (uVar7 - (int)piVar26) + 8 == 0) goto LAB_0c9698bc;
                }
                goto LAB_0c968aca;
              }
LAB_0c9698bc:
              piVar26 = *(int **)(unaff_r7 + 0x10);
              goto LAB_0c968c64;
            }
            uVar7 = piVar23[3];
            if ((int)((uint)*pbVar5 << 0x1f) < 0) {
LAB_0c969864:
              if (piVar24[3] == uVar7) {
                iVar21 = piVar24[4];
                if ((bVar1 & 1) == 0) goto LAB_0c96989a;
                iVar4 = piVar23[4];
                goto FUN_0c968ac0;
              }
            }
            else if (uVar7 == *pbVar5 >> 1) {
              iVar4 = piVar23[4];
              iVar21 = (int)piVar24 + 9;
FUN_0c968ac0:
              iVar21 = FUN_0c130b48(iVar4,iVar21);
              if (iVar21 == 0) goto LAB_0c9698bc;
            }
LAB_0c968aca:
            piVar23 = (int *)*piVar23;
          } while (piVar23 != (int *)0x0);
LAB_0c968ad0:
          uVar7 = *(uint *)(unaff_r7 + 8);
          uVar29 = *(uint *)(unaff_r7 + 0x18);
          piVar11 = *(int **)(unaff_r7 + 4);
          piVar24 = *(int **)(unaff_r7 + 0xc);
          piVar26 = *(int **)(unaff_r7 + 0x10);
        }
        fVar34 = (float)(uRam2013daf4 + 1);
        fVar33 = (float)piVar3 * fRam2013daf8;
        if (fVar34 == fVar33 || fVar34 < fVar33 != (NAN(fVar34) || NAN(fVar33))) {
LAB_0c968c36:
          if (uVar29 == 0) goto LAB_0c969ae0;
          if (piVar3 <= piVar15) {
            piVar15 = (int *)((int)piVar15 - (int)piVar3 * ((uint)piVar15 / (uint)piVar3));
          }
          piVar20 = (int *)piVar11[(int)piVar15];
          if (piVar20 == (int *)0x0) goto LAB_0c969af0;
LAB_0c968c54:
          *piVar24 = *piVar20;
          *piVar20 = (int)piVar24;
        }
        else {
          piVar20 = (int *)((int)piVar3 * 2);
          if (piVar3 < (int *)0x3) goto LAB_0c969cca;
          fVar34 = (float)FPRoundInt(fVar34 / fRam2013daf8,0x20,1,0);
          piVar15 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
          if ((*(uint *)(unaff_r7 + 0x14) & (uint)piVar3) != 0) {
            piVar20 = (int *)((int)piVar20 + 1);
          }
          if (piVar20 < piVar15) {
            piVar20 = piVar15;
          }
          if (piVar20 != (int *)0x1) goto LAB_0c968b36;
          piVar20 = (int *)0x2;
LAB_0c969a76:
          fVar34 = (float)FPRoundInt((float)uRam2013daf4 / fRam2013daf8,0x20,1,0);
          piVar27 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
          piVar23 = piVar20;
          if (((int *)0x2 < piVar3) &&
             (piVar15 = (int *)((int)piVar3 + -1), ((uint)piVar15 & (uint)piVar3) == 0)) {
            if ((int *)0x1 < piVar27) {
              piVar15 = (int *)(0x20 - LZCOUNT((int)piVar27 + -1));
              piVar27 = (int *)(1 << ((uint)piVar15 & 0xff));
              if (piVar20 < piVar27) goto LAB_0c969d7e;
              goto LAB_0c969d84;
            }
            piVar15 = piVar27;
            if (piVar27 <= piVar20) goto LAB_0c969aac;
            piVar23 = (int *)0x1;
LAB_0c969d8c:
            *(int **)(unaff_r7 + 0x18) = piVar24;
            piVar3 = (int *)FUN_0c689664((int)piVar23 * 4);
            piVar20 = piRam2013daec;
            piVar15 = piRam2013dae8;
            piVar24 = *(int **)(unaff_r7 + 0x18);
            bVar30 = piRam2013dae8 != (int *)0x0;
            piRam2013dae8 = piVar3;
            if (bVar30) {
              *(int **)(unaff_r7 + 0x18) = piVar24;
              FUN_0c688864(piVar15,(int)piVar20 << 2);
              piVar24 = *(int **)(unaff_r7 + 0x18);
            }
            uVar7 = 0;
            piRam2013daec = piVar23;
            *piRam2013dae8 = 0;
            if (piVar23 == (int *)0x1) {
              piVar3 = piRam2013daec;
              if (piRam2013daf0 != (int *)0x0) {
                piVar15 = (int *)piRam2013daf0[1];
LAB_0c96a31e:
                piVar20 = piRam2013daf0;
                piRam2013dae8[(uint)piVar15 & uVar7] = 0x2013daf0;
                uVar29 = (uint)piVar15 & uVar7;
                piVar15 = (int *)*piVar20;
                while (piVar23 = piVar15, piVar3 = piRam2013daec, piVar23 != (int *)0x0) {
                  uVar22 = piVar23[1] & uVar7;
                  if (uVar22 != uVar29) {
                    if (piRam2013dae8[uVar22] == 0) {
                      piRam2013dae8[uVar22] = (int)piVar20;
                    }
                    else {
                      *piVar20 = *piVar23;
                      *piVar23 = *(int *)piRam2013dae8[uVar22];
                      *(int **)piRam2013dae8[uVar22] = piVar23;
                      piVar23 = piVar20;
                      uVar22 = uVar29;
                    }
                  }
                  uVar29 = uVar22;
                  piVar20 = piVar23;
                  piVar15 = (int *)*piVar23;
                }
              }
            }
            else {
              iVar21 = 4;
              do {
                *(undefined4 *)((int)piRam2013dae8 + iVar21) = 0;
                piVar20 = piRam2013daf0;
                iVar21 = iVar21 + 4;
              } while ((int)piVar23 * 4 - iVar21 != 0);
              piVar3 = piRam2013daec;
              if (piRam2013daf0 != (int *)0x0) {
                uVar7 = (int)piVar23 - 1;
                piVar15 = (int *)piRam2013daf0[1];
                if ((uVar7 & (uint)piVar23) == 0) goto LAB_0c96a31e;
                if (piVar23 <= piVar15) {
                  piVar15 = (int *)((int)piVar15 - (int)piVar23 * ((uint)piVar15 / (uint)piVar23));
                }
                piRam2013dae8[(int)piVar15] = 0x2013daf0;
                piVar27 = (int *)*piVar20;
                piVar3 = piRam2013daec;
                while (piVar11 = piVar27, piRam2013daec = piVar3, piVar11 != (int *)0x0) {
                  piVar3 = (int *)piVar11[1];
                  if (piVar23 <= piVar3) {
                    piVar3 = (int *)((int)piVar3 - (int)piVar23 * ((uint)piVar3 / (uint)piVar23));
                  }
                  if (piVar3 != piVar15) {
                    if (piRam2013dae8[(int)piVar3] == 0) {
                      piRam2013dae8[(int)piVar3] = (int)piVar20;
                    }
                    else {
                      *piVar20 = *piVar11;
                      *piVar11 = *(int *)piRam2013dae8[(int)piVar3];
                      *(int **)piRam2013dae8[(int)piVar3] = piVar11;
                      piVar11 = piVar20;
                      piVar3 = piVar15;
                    }
                  }
                  piVar15 = piVar3;
                  piVar3 = piRam2013daec;
                  piVar20 = piVar11;
                  piVar27 = (int *)*piVar11;
                }
              }
            }
            goto LAB_0c968c2a;
          }
          *(int **)(unaff_r7 + 0x18) = piVar24;
          piVar27 = (int *)FUN_0c14b6ec(piVar27);
          piVar24 = *(int **)(unaff_r7 + 0x18);
          if (piVar20 < piVar27) {
LAB_0c969d7e:
            bVar30 = piVar3 <= piVar27;
            piVar23 = piVar27;
            piVar3 = piRam2013daec;
            if (bVar30) goto LAB_0c968c2a;
LAB_0c969d84:
            cVar32 = SBORROW4((int)piVar23,0x40000000);
            cVar31 = (int)(piVar23 + -0x10000000) < 0;
            if (piVar23 < (int *)0x40000000) goto LAB_0c969d8c;
            goto LAB_0c96a406;
          }
LAB_0c969aac:
          piVar27 = piRam2013daec;
          piVar3 = piRam2013dae8;
          if (piVar20 != (int *)0x0) goto LAB_0c969d84;
          bVar30 = piRam2013dae8 != (int *)0x0;
          piVar11 = piRam2013dae8;
          piRam2013dae8 = piVar20;
          if (bVar30) {
            *(int **)(unaff_r7 + 0x18) = piVar24;
            FUN_0c688864(piVar3,(int)piVar27 << 2);
            piVar24 = *(int **)(unaff_r7 + 0x18);
            piVar11 = piRam2013dae8;
          }
          piVar3 = (int *)0x0;
          uVar7 = 0xffffffff;
          piVar15 = (int *)piVar24[1];
          piRam2013daec = piVar20;
LAB_0c969ae0:
          piVar15 = (int *)((uint)piVar15 & uVar7);
          piVar20 = (int *)piVar11[(int)piVar15];
          uVar29 = 0;
          if (piVar20 != (int *)0x0) goto LAB_0c968c54;
LAB_0c969af0:
          *piVar24 = (int)piRam2013daf0;
          piRam2013daf0 = piVar24;
          piRam2013dae8[(int)piVar15] = 0x2013daf0;
          if (*piVar24 != 0) {
            piVar15 = *(int **)(*piVar24 + 4);
            if (uVar29 == 0) {
              piVar15 = (int *)((uint)piVar15 & uVar7);
            }
            else if (piVar3 <= piVar15) {
              piVar15 = (int *)((int)piVar15 - (int)piVar3 * ((uint)piVar15 / (uint)piVar3));
            }
            piRam2013dae8[(int)piVar15] = (int)piVar24;
          }
        }
        uRam2013daf4 = uRam2013daf4 + 1;
LAB_0c968c64:
        iVar21 = *(int *)(unaff_r7 + 0x1c) + 0x10;
        *(int *)(unaff_r7 + 0x1c) = iVar21;
        if (piVar26 == (int *)0x0) {
          if (iVar21 == unaff_r7 + 0xac) goto LAB_0c968cbe;
          goto LAB_0c968e56;
        }
        piVar24 = piVar26;
        if (iVar21 == unaff_r7 + 0xac) goto code_r0x0c968c7c;
        goto LAB_0c9689ae;
      }
      fVar34 = (float)(uRam2013daf4 + 1);
      if ((int)((uint)(fRam2013daf8 * 0.0 < fVar34) << 0x1f) < 0) {
        piVar20 = (int *)0x0;
LAB_0c969cca:
        piVar15 = (int *)((int)piVar20 + 1);
      }
      else {
        piVar15 = (int *)0x1;
      }
      fVar34 = (float)FPRoundInt(fVar34 / fRam2013daf8,0x20,1,0);
      piVar20 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
      if (piVar20 < piVar15) {
        piVar20 = piVar15;
      }
      if (piVar20 == (int *)0x1) {
        if ((int *)0x1 < piVar3) {
          piVar20 = (int *)0x2;
          piVar15 = (int *)0x1;
          goto LAB_0c969a70;
        }
        *(int **)(unaff_r7 + 0x18) = piVar24;
        piVar15 = (int *)FUN_0c689664(8);
        piVar24 = *(int **)(unaff_r7 + 0x18);
        if (piRam2013dae8 != (int *)0x0) {
          piVar20 = (int *)0x2;
          piVar23 = piRam2013dae8;
          piRam2013dae8 = piVar15;
          goto LAB_0c968b62;
        }
        piVar20 = (int *)0x2;
        piRam2013dae8 = piVar15;
        *piVar15 = 0;
        piRam2013daec = (int *)0x2;
LAB_0c968b82:
        iVar21 = 4;
        do {
          *(undefined4 *)((int)piRam2013dae8 + iVar21) = 0;
          piVar15 = piRam2013daf0;
          iVar21 = iVar21 + 4;
        } while (iVar21 != (int)piVar20 * 4);
        piVar3 = piRam2013daec;
        if (piRam2013daf0 != (int *)0x0) {
          uVar7 = (int)piVar20 - 1;
          piVar23 = (int *)piRam2013daf0[1];
          if ((uVar7 & (uint)piVar20) != 0) {
            if (piVar20 <= piVar23) {
              piVar23 = (int *)((int)piVar23 - (int)piVar20 * ((uint)piVar23 / (uint)piVar20));
            }
            piRam2013dae8[(int)piVar23] = 0x2013daf0;
            piVar27 = (int *)*piVar15;
joined_r0x0c968bc0:
            piVar3 = piRam2013daec;
            if (piVar27 != (int *)0x0) {
              do {
                piVar3 = (int *)piVar27[1];
                if (piVar20 <= piVar3) {
                  piVar3 = (int *)((int)piVar3 - (int)piVar20 * ((uint)piVar3 / (uint)piVar20));
                }
                if (piVar3 != piVar23) {
                  if (piRam2013dae8[(int)piVar3] != 0) goto code_r0x0c968bea;
                  piRam2013dae8[(int)piVar3] = (int)piVar15;
                }
                piVar11 = (int *)*piVar27;
                piVar15 = piVar27;
                piVar27 = piVar11;
                piVar23 = piVar3;
                piVar3 = piRam2013daec;
                if (piVar11 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c968c2a;
          }
LAB_0c969f28:
          piVar15 = piRam2013daf0;
          piRam2013dae8[(uint)piVar23 & uVar7] = 0x2013daf0;
          uVar29 = (uint)piVar23 & uVar7;
          piVar20 = (int *)*piVar15;
          while (piVar23 = piVar20, piVar3 = piRam2013daec, piVar23 != (int *)0x0) {
            uVar22 = piVar23[1] & uVar7;
            if (uVar22 != uVar29) {
              if (piRam2013dae8[uVar22] == 0) {
                piRam2013dae8[uVar22] = (int)piVar15;
              }
              else {
                *piVar15 = *piVar23;
                *piVar23 = *(int *)piRam2013dae8[uVar22];
                *(int **)piRam2013dae8[uVar22] = piVar23;
                piVar23 = piVar15;
                uVar22 = uVar29;
              }
            }
            uVar29 = uVar22;
            piVar15 = piVar23;
            piVar20 = (int *)*piVar23;
          }
        }
      }
      else {
LAB_0c968b36:
        piVar15 = (int *)((int)piVar20 + -1);
        if (((uint)piVar15 & (uint)piVar20) != 0) {
          *(int **)(unaff_r7 + 0x18) = piVar24;
          piVar20 = (int *)FUN_0c14b6ec(piVar20);
          piVar24 = *(int **)(unaff_r7 + 0x18);
          piVar3 = piRam2013daec;
        }
        if (piVar20 <= piVar3) {
LAB_0c969a70:
          if (piVar20 < piVar3) goto LAB_0c969a76;
          goto LAB_0c968c2a;
        }
        cVar32 = SBORROW4((int)piVar20,0x40000000);
        cVar31 = (int)(piVar20 + -0x10000000) < 0;
        *(int **)(unaff_r7 + 0x18) = piVar24;
        if ((int *)0x3fffffff < piVar20) goto LAB_0c96a406;
        piVar15 = (int *)FUN_0c689664((int)piVar20 << 2);
        piVar24 = *(int **)(unaff_r7 + 0x18);
        bVar30 = piRam2013dae8 != (int *)0x0;
        piVar23 = piRam2013dae8;
        piRam2013dae8 = piVar15;
        if (bVar30) {
LAB_0c968b62:
          piVar15 = piRam2013daec;
          *(int **)(unaff_r7 + 0x18) = piVar24;
          FUN_0c688864(piVar23,(int)piVar15 << 2);
          piVar24 = *(int **)(unaff_r7 + 0x18);
        }
        uVar7 = 0;
        piRam2013daec = piVar20;
        *piRam2013dae8 = 0;
        if (piVar20 != (int *)0x1) goto LAB_0c968b82;
        piVar3 = piRam2013daec;
        if (piRam2013daf0 != (int *)0x0) {
          piVar23 = (int *)piRam2013daf0[1];
          goto LAB_0c969f28;
        }
      }
LAB_0c968c2a:
      uVar7 = (int)piVar3 - 1;
      piVar15 = (int *)piVar24[1];
      uVar29 = (uint)piVar3 & uVar7;
      piVar11 = piRam2013dae8;
      goto LAB_0c968c36;
    }
  }
  *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c968e56:
  piVar26 = (int *)0x5bd1e995;
  pbVar8 = *(byte **)(unaff_r7 + 0x1c) + 1;
  pbVar5 = pbVar8;
  piVar24 = piVar25;
  if (-1 < (int)((uint)**(byte **)(unaff_r7 + 0x1c) << 0x1f)) goto LAB_0c968ff2;
LAB_0c968e66:
  uVar29 = *(uint *)(pbVar8 + 3);
  pbVar5 = *(byte **)(pbVar8 + 7);
  uVar7 = uVar29;
  if (uVar29 < 4) goto LAB_0c969006;
LAB_0c968e76:
  pbVar9 = pbVar5 + (uVar29 - 4 & 0xfffffffc) + 4;
  pbVar10 = pbVar5;
  uVar22 = uVar29;
  do {
    pbVar12 = pbVar10 + 4;
    uVar22 = uVar22 * 0x5bd1e995 ^
             (*(int *)pbVar10 * 0x5bd1e995 ^ (uint)(*(int *)pbVar10 * 0x5bd1e995) >> 0x18) *
             0x5bd1e995;
    pbVar10 = pbVar12;
  } while (pbVar12 != pbVar9);
  uVar7 = uVar29 & 3;
  if (uVar7 == 2) goto LAB_0c969012;
LAB_0c968eac:
  if (uVar7 == 3) {
    uVar22 = uVar22 ^ (uint)pbVar9[2] << 0x10 ^ (uint)pbVar9[1] << 8;
  }
  else {
    piVar25 = piVar24;
    if (uVar7 != 1) goto LAB_0c968ebe;
  }
  do {
    uVar22 = (*pbVar9 ^ uVar22) * 0x5bd1e995;
    piVar25 = piVar24;
LAB_0c968ebe:
    piVar3 = piRam2013daec;
    uVar7 = (uVar22 ^ uVar22 >> 0xd) * 0x5bd1e995;
    piVar20 = (int *)(uVar7 ^ uVar7 >> 0xf);
    if (piRam2013daec == (int *)0x0) {
      *(undefined4 *)(unaff_r7 + 0x18) = 0;
    }
    else {
      uVar22 = (int)piRam2013daec - 1;
      uVar7 = (uint)piRam2013daec & uVar22;
      *(uint *)(unaff_r7 + 0x14) = uVar7;
      if (uVar7 == 0) {
        piVar24 = (int *)((uint)piVar20 & uVar22);
      }
      else {
        piVar24 = piVar20;
        if (piVar3 <= piVar20) {
          piVar24 = (int *)((int)piVar20 - (int)piVar3 * ((uint)piVar20 / (uint)piVar3));
        }
      }
      piVar15 = (int *)piRam2013dae8[(int)piVar24];
      *(int *)(unaff_r7 + 0x18) = (int)piVar24 << 2;
      piVar25 = piVar24;
      if ((piVar15 != (int *)0x0) && (piVar15 = (int *)*piVar15, piVar15 != (int *)0x0)) {
        *(uint *)(unaff_r7 + 8) = uVar22;
        *(byte **)(unaff_r7 + 0xc) = pbVar8;
        *(byte **)(unaff_r7 + 0x10) = pbVar5;
        do {
          piVar23 = (int *)piVar15[1];
          if (piVar20 != piVar23) {
            if (*(int *)(unaff_r7 + 0x14) == 0) {
              do {
                if ((piVar24 != (int *)((uint)piVar23 & *(uint *)(unaff_r7 + 8))) ||
                   (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0)) goto LAB_0c968f50;
                piVar23 = (int *)piVar15[1];
              } while (piVar20 != piVar23);
            }
            else {
              do {
                if (piVar3 <= piVar23) {
                  piVar23 = (int *)((int)piVar23 - (int)piVar3 * ((uint)piVar23 / (uint)piVar3));
                }
                if ((piVar24 != piVar23) || (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0))
                goto LAB_0c968f50;
                piVar23 = (int *)piVar15[1];
              } while (piVar20 != piVar23);
            }
          }
          bVar1 = *(byte *)(piVar15 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if ((piVar15[3] == uVar29) &&
               (iVar21 = FUN_0c130b48(piVar15[4],*(undefined4 *)(unaff_r7 + 0x10),uVar29),
               iVar21 == 0)) {
LAB_0c969046:
              iVar21 = *(int *)(unaff_r7 + 0xc);
              goto LAB_0c968fd4;
            }
          }
          else if (uVar29 == bVar1 >> 1) {
            if (uVar29 == 0) goto LAB_0c969046;
            pcVar13 = (char *)(*(int *)(unaff_r7 + 0x10) + -1);
            piVar23 = piVar15 + 2;
            while( true ) {
              piVar23 = (int *)((int)piVar23 + 1);
              pcVar13 = pcVar13 + 1;
              if (*(char *)piVar23 != *pcVar13) break;
              if ((char *)((int)(piVar15 + 2) + ((uint)(bVar1 >> 1) - (int)piVar23)) == (char *)0x0)
              goto LAB_0c969046;
            }
          }
          piVar15 = (int *)*piVar15;
        } while (piVar15 != (int *)0x0);
LAB_0c968f50:
        pbVar8 = *(byte **)(unaff_r7 + 0xc);
      }
    }
    *(byte **)(unaff_r7 + 0x14) = pbVar8;
    piVar27 = (int *)FUN_0c689664(0x18);
    piVar23 = piVar27 + 2;
    iVar21 = *(int *)(unaff_r7 + 0x14);
    if (piVar23 != (int *)0x0) {
      piVar15 = (int *)((uint)*(byte *)(iVar21 + -1) << 0x1f);
      if ((int)piVar15 < 0) {
        piVar25 = *(int **)(iVar21 + 3);
        uVar6 = *(undefined4 *)(iVar21 + 7);
        if (piVar25 < (int *)0xb) {
          *(char *)(piVar27 + 2) = (char)((int)piVar25 << 1);
          iVar4 = (int)piVar27 + 9;
        }
        else {
          cVar32 = SCARRY4((int)piVar25,0x11);
          cVar31 = (int)piVar25 + 0x11 < 0;
          *(int *)(unaff_r7 + 0xc) = iVar21;
          *(undefined4 *)(unaff_r7 + 0x10) = uVar6;
          if ((int *)0xffffffef < piVar25) goto LAB_0c96a406;
          *(uint *)(unaff_r7 + 0x14) = (uint)(piVar25 + 4) & 0xfffffff0;
          iVar4 = FUN_0c689664((uint)(piVar25 + 4) & 0xfffffff0);
          iVar21 = *(int *)(unaff_r7 + 0xc);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x10);
          uVar7 = *(uint *)(unaff_r7 + 0x14);
          piVar27[4] = iVar4;
          piVar27[2] = uVar7 | 1;
          piVar27[3] = (int)piVar25;
        }
        *(int *)(unaff_r7 + 0x14) = iVar21;
        func_0x0ca00680(iVar4,uVar6,(int)piVar25 + 1);
        iVar21 = *(int *)(unaff_r7 + 0x14);
      }
      else {
        iVar4 = *(int *)(iVar21 + 3);
        iVar16 = *(int *)(iVar21 + 7);
        *piVar23 = *(int *)(iVar21 + -1);
        piVar27[3] = iVar4;
        piVar27[4] = iVar16;
      }
      *(undefined1 *)(piVar27 + 5) = *(undefined1 *)(iVar21 + 0xb);
    }
    fVar34 = fRam2013daf8;
    fVar35 = (float)(uRam2013daf4 + 1);
    fVar33 = (float)piVar3 * fRam2013daf8;
    piVar27[1] = (int)piVar20;
    *piVar27 = 0;
    piVar24 = piVar25;
    if (fVar35 == fVar33 || fVar35 < fVar33 != (NAN(fVar35) || NAN(fVar33))) {
      if (piVar3 == (int *)0x0) {
        piVar15 = (int *)0x1;
        goto LAB_0c96905e;
      }
      iVar4 = *(int *)(unaff_r7 + 0x18);
      piVar15 = piRam2013dae8;
LAB_0c968fb8:
      piVar20 = *(int **)((int)piVar15 + iVar4);
      if (piVar20 != (int *)0x0) goto FUN_0c968fc0;
LAB_0c969184:
      *piVar27 = (int)piRam2013daf0;
      piRam2013daf0 = piVar27;
      *(undefined4 *)((int)piVar15 + *(int *)(unaff_r7 + 0x18)) = 0x2013daf0;
      if (*piVar27 != 0) {
        piVar15 = *(int **)(*piVar27 + 4);
        if (((uint)piVar3 & (int)piVar3 - 1U) == 0) {
          piVar15 = (int *)((uint)piVar15 & (int)piVar3 - 1U);
        }
        else if (piVar3 <= piVar15) {
          piVar15 = (int *)((int)piVar15 - (int)piVar3 * ((uint)piVar15 / (uint)piVar3));
        }
        piRam2013dae8[(int)piVar15] = (int)piVar27;
      }
    }
    else {
      piVar15 = (int *)((int)piVar3 * 2);
      if (piVar3 < (int *)0x3) {
        piVar15 = (int *)((int)piVar15 + 1);
      }
      else if (((int)piVar3 - 1U & (uint)piVar3) != 0) {
        piVar15 = (int *)((int)piVar15 + 1);
      }
LAB_0c96905e:
      fVar34 = (float)FPRoundInt(fVar35 / fVar34,0x20,1,0);
      piVar23 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
      if (piVar23 < piVar15) {
        piVar23 = piVar15;
      }
      if (piVar23 == (int *)0x1) {
        if ((int *)0x1 < piRam2013daec) {
          piVar23 = (int *)0x2;
          piVar15 = (int *)0x1;
          goto LAB_0c96933c;
        }
        *(int *)(unaff_r7 + 0x18) = iVar21;
        piVar15 = (int *)FUN_0c689664(8);
        iVar21 = *(int *)(unaff_r7 + 0x18);
        if (piRam2013dae8 != (int *)0x0) {
          piVar23 = (int *)0x2;
          piVar25 = piRam2013dae8;
          piRam2013dae8 = piVar15;
          goto LAB_0c9690ac;
        }
        piVar23 = (int *)0x2;
        piRam2013dae8 = piVar15;
        *piVar15 = 0;
        piRam2013daec = (int *)0x2;
LAB_0c9690cc:
        iVar4 = 4;
        do {
          *(undefined4 *)((int)piRam2013dae8 + iVar4) = 0;
          piVar15 = piRam2013daf0;
          iVar4 = iVar4 + 4;
        } while ((int)piVar23 * 4 - iVar4 != 0);
        if (piRam2013daf0 != (int *)0x0) {
          uVar7 = (int)piVar23 - 1;
          piVar25 = (int *)piRam2013daf0[1];
          if ((uVar7 & (uint)piVar23) != 0) {
            if (piVar23 <= piVar25) {
              piVar25 = (int *)((int)piVar25 - (int)piVar23 * ((uint)piVar25 / (uint)piVar23));
            }
            piRam2013dae8[(int)piVar25] = 0x2013daf0;
            piVar3 = (int *)*piVar15;
joined_r0x0c96910c:
            if (piVar3 != (int *)0x0) {
              do {
                piVar11 = (int *)piVar3[1];
                if (piVar23 <= piVar11) {
                  piVar11 = (int *)((int)piVar11 - (int)piVar23 * ((uint)piVar11 / (uint)piVar23));
                }
                if (piVar11 != piVar25) {
                  if (piRam2013dae8[(int)piVar11] != 0) goto code_r0x0c96911e;
                  piRam2013dae8[(int)piVar11] = (int)piVar15;
                }
                piVar28 = (int *)*piVar3;
                piVar15 = piVar3;
                piVar3 = piVar28;
                piVar25 = piVar11;
                if (piVar28 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c96915e;
          }
LAB_0c96967a:
          piVar15 = piRam2013daf0;
          piRam2013dae8[(uint)piVar25 & uVar7] = 0x2013daf0;
          uVar29 = (uint)piVar25 & uVar7;
          piVar25 = (int *)*piVar15;
          while (piVar23 = piVar25, piVar23 != (int *)0x0) {
            uVar22 = piVar23[1] & uVar7;
            if (uVar22 != uVar29) {
              if (piRam2013dae8[uVar22] == 0) {
                piRam2013dae8[uVar22] = (int)piVar15;
              }
              else {
                *piVar15 = *piVar23;
                *piVar23 = *(int *)piRam2013dae8[uVar22];
                *(int **)piRam2013dae8[uVar22] = piVar23;
                piVar23 = piVar15;
                uVar22 = uVar29;
              }
            }
            uVar29 = uVar22;
            piVar15 = piVar23;
            piVar25 = (int *)*piVar23;
          }
        }
      }
      else {
        piVar15 = (int *)((int)piVar23 + -1);
        if (((uint)piVar15 & (uint)piVar23) != 0) {
          *(int *)(unaff_r7 + 0x18) = iVar21;
          piVar23 = (int *)FUN_0c14b6ec(piVar23);
          iVar21 = *(int *)(unaff_r7 + 0x18);
        }
        if (piRam2013daec < piVar23) {
          cVar32 = SBORROW4((int)piVar23,0x40000000);
          cVar31 = (int)(piVar23 + -0x10000000) < 0;
          *(int *)(unaff_r7 + 0x18) = iVar21;
          if ((int *)0x3fffffff < piVar23) goto LAB_0c96a406;
          piVar15 = (int *)FUN_0c689664((int)piVar23 << 2);
          iVar21 = *(int *)(unaff_r7 + 0x18);
          bVar30 = piRam2013dae8 != (int *)0x0;
          piVar25 = piRam2013dae8;
          piRam2013dae8 = piVar15;
          if (bVar30) {
LAB_0c9690ac:
            piVar15 = piRam2013daec;
            *(int *)(unaff_r7 + 0x18) = iVar21;
            FUN_0c688864(piVar25,(int)piVar15 << 2);
            iVar21 = *(int *)(unaff_r7 + 0x18);
          }
          uVar7 = 0;
          piRam2013daec = piVar23;
          *piRam2013dae8 = 0;
          if (piVar23 != (int *)0x1) goto LAB_0c9690cc;
          if (piRam2013daf0 != (int *)0x0) {
            piVar25 = (int *)piRam2013daf0[1];
            goto LAB_0c96967a;
          }
        }
        else {
LAB_0c96933c:
          piVar3 = piRam2013daec;
          if (piVar23 < piRam2013daec) {
            fVar34 = (float)FPRoundInt((float)uRam2013daf4 / fRam2013daf8,0x20,1,0);
            piVar25 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
            if ((piRam2013daec < (int *)0x3) ||
               (piVar15 = (int *)((int)piRam2013daec + -1),
               ((uint)piVar15 & (uint)piRam2013daec) != 0)) {
              *(int *)(unaff_r7 + 0x18) = iVar21;
              piVar24 = (int *)FUN_0c14b6ec();
              iVar21 = *(int *)(unaff_r7 + 0x18);
              if (piVar23 < piVar24) {
LAB_0c96946e:
                piVar25 = piVar24;
                if (piVar3 <= piVar24) goto LAB_0c96915e;
              }
              else {
LAB_0c9697fa:
                piVar11 = piRam2013daec;
                piVar3 = piRam2013dae8;
                piVar25 = piVar23;
                if (piVar23 == (int *)0x0) {
                  bVar30 = piRam2013dae8 != (int *)0x0;
                  piVar15 = piRam2013dae8;
                  piRam2013dae8 = piVar23;
                  if (bVar30) {
                    *(int *)(unaff_r7 + 0x18) = iVar21;
                    FUN_0c688864(piVar3,(int)piVar11 << 2);
                    iVar21 = *(int *)(unaff_r7 + 0x18);
                    piVar15 = piRam2013dae8;
                  }
                  iVar4 = (int)piVar20 << 2;
                  piVar3 = (int *)0x0;
                  piRam2013daec = piVar23;
                  *(int *)(unaff_r7 + 0x18) = iVar4;
                  goto LAB_0c968fb8;
                }
              }
LAB_0c969386:
              cVar32 = SBORROW4((int)piVar25,0x40000000);
              cVar31 = (int)(piVar25 + -0x10000000) < 0;
              if ((int *)0x3fffffff < piVar25) goto LAB_0c96a406;
            }
            else {
              if ((int *)0x1 < piVar25) {
                piVar15 = (int *)(0x20 - LZCOUNT((int)piVar25 + -1));
                piVar24 = (int *)(1 << ((uint)piVar15 & 0xff));
                piVar25 = piVar23;
                if (piVar23 < piVar24) goto LAB_0c96946e;
                goto LAB_0c969386;
              }
              if (piVar25 <= piVar23) goto LAB_0c9697fa;
              piVar25 = (int *)0x1;
            }
            *(int *)(unaff_r7 + 0x18) = iVar21;
            piVar24 = (int *)FUN_0c689664((int)piVar25 * 4);
            piVar23 = piRam2013daec;
            piVar15 = piRam2013dae8;
            iVar21 = *(int *)(unaff_r7 + 0x18);
            bVar30 = piRam2013dae8 != (int *)0x0;
            piRam2013dae8 = piVar24;
            if (bVar30) {
              *(int *)(unaff_r7 + 0x18) = iVar21;
              FUN_0c688864(piVar15,(int)piVar23 << 2);
              iVar21 = *(int *)(unaff_r7 + 0x18);
            }
            uVar7 = 0;
            piRam2013daec = piVar25;
            *piRam2013dae8 = 0;
            piVar24 = piVar25;
            if (piVar25 == (int *)0x1) {
              if (piRam2013daf0 != (int *)0x0) {
                piVar15 = (int *)piRam2013daf0[1];
                goto LAB_0c96a296;
              }
            }
            else {
              iVar4 = 4;
              do {
                *(undefined4 *)((int)piRam2013dae8 + iVar4) = 0;
                piVar23 = piRam2013daf0;
                iVar4 = iVar4 + 4;
              } while ((int)piVar25 * 4 != iVar4);
              if (piRam2013daf0 != (int *)0x0) {
                uVar7 = (int)piVar25 - 1;
                piVar15 = (int *)piRam2013daf0[1];
                if ((uVar7 & (uint)piVar25) != 0) {
                  if (piVar25 <= piVar15) {
                    piVar15 = (int *)((int)piVar15 - (int)piVar25 * ((uint)piVar15 / (uint)piVar25))
                    ;
                  }
                  piRam2013dae8[(int)piVar15] = 0x2013daf0;
                  piVar3 = (int *)*piVar23;
joined_r0x0c96940e:
                  if (piVar3 != (int *)0x0) {
                    do {
                      piVar11 = (int *)piVar3[1];
                      if (piVar25 <= piVar11) {
                        piVar11 = (int *)((int)piVar11 -
                                         (int)piVar25 * ((uint)piVar11 / (uint)piVar25));
                      }
                      if (piVar11 != piVar15) {
                        if (piRam2013dae8[(int)piVar11] != 0) goto code_r0x0c969420;
                        piRam2013dae8[(int)piVar11] = (int)piVar23;
                      }
                      piVar28 = (int *)*piVar3;
                      piVar23 = piVar3;
                      piVar3 = piVar28;
                      piVar15 = piVar11;
                      if (piVar28 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c96915e;
                }
LAB_0c96a296:
                piVar25 = piRam2013daf0;
                piRam2013dae8[(uint)piVar15 & uVar7] = 0x2013daf0;
                uVar29 = (uint)piVar15 & uVar7;
                piVar15 = (int *)*piVar25;
                while (piVar23 = piVar15, piVar23 != (int *)0x0) {
                  uVar22 = piVar23[1] & uVar7;
                  if (uVar22 != uVar29) {
                    if (piRam2013dae8[uVar22] == 0) {
                      piRam2013dae8[uVar22] = (int)piVar25;
                    }
                    else {
                      *piVar25 = *piVar23;
                      *piVar23 = *(int *)piRam2013dae8[uVar22];
                      *(int **)piRam2013dae8[uVar22] = piVar23;
                      piVar23 = piVar25;
                      uVar22 = uVar29;
                    }
                  }
                  uVar29 = uVar22;
                  piVar25 = piVar23;
                  piVar15 = (int *)*piVar23;
                }
              }
            }
          }
        }
      }
LAB_0c96915e:
      piVar3 = piRam2013daec;
      piVar15 = piRam2013dae8;
      if (((int)piRam2013daec - 1U & (uint)piRam2013daec) == 0) {
        piVar20 = (int *)((uint)piVar20 & (int)piRam2013daec - 1U);
LAB_0c9692fa:
        iVar4 = (int)piVar20 << 2;
        *(int *)(unaff_r7 + 0x18) = iVar4;
        goto LAB_0c968fb8;
      }
      if (piVar20 < piRam2013daec) goto LAB_0c9692fa;
      iVar4 = (int)piVar20 - (int)piRam2013daec * ((uint)piVar20 / (uint)piRam2013daec);
      *(int *)(unaff_r7 + 0x18) = iVar4 * 4;
      piVar20 = (int *)piVar15[iVar4];
      if (piVar20 == (int *)0x0) goto LAB_0c969184;
FUN_0c968fc0:
      *piVar27 = *piVar20;
      *piVar20 = (int)piVar27;
    }
    uRam2013daf4 = uRam2013daf4 + 1;
LAB_0c968fd4:
    iVar4 = *(int *)(unaff_r7 + 0x1c) + 0x10;
    *(int *)(unaff_r7 + 0x1c) = iVar4;
    pbVar8 = (byte *)(iVar21 + 0x10);
    piVar25 = piVar24;
    if (iVar4 == unaff_r7 + 0xac) goto LAB_0c968cbe;
    pbVar5 = pbVar8;
    if ((int)((uint)*(byte *)(iVar21 + 0xf) << 0x1f) < 0) goto LAB_0c968e66;
LAB_0c968ff2:
    uVar29 = (uint)(**(byte **)(unaff_r7 + 0x1c) >> 1);
    pbVar8 = pbVar5;
    uVar7 = uVar29;
    if (3 < uVar29) goto LAB_0c968e76;
LAB_0c969006:
    uVar22 = uVar7;
    pbVar9 = pbVar5;
    uVar29 = uVar7;
    if (uVar7 != 2) goto LAB_0c968eac;
LAB_0c969012:
    uVar22 = uVar22 ^ (uint)pbVar9[1] << 8;
  } while( true );
code_r0x0c968bea:
  *piVar15 = *piVar27;
  *piVar27 = *(int *)piRam2013dae8[(int)piVar3];
  *(int **)piRam2013dae8[(int)piVar3] = piVar27;
  piVar27 = (int *)*piVar15;
  goto joined_r0x0c968bc0;
code_r0x0c969420:
  *piVar23 = *piVar3;
  *piVar3 = *(int *)piRam2013dae8[(int)piVar11];
  *(int **)piRam2013dae8[(int)piVar11] = piVar3;
  piVar3 = (int *)*piVar23;
  goto joined_r0x0c96940e;
code_r0x0c96911e:
  *piVar15 = *piVar3;
  *piVar3 = *(int *)piRam2013dae8[(int)piVar11];
  *(int **)piRam2013dae8[(int)piVar11] = piVar3;
  piVar3 = (int *)*piVar15;
  goto joined_r0x0c96910c;
  while (FUN_0c688864(piVar17,0x24), piVar17 = piVar26, piVar26 != (int *)0x0) {
LAB_0c9688e4:
    piVar26 = (int *)*piVar17;
    if ((int)((uint)*(byte *)(piVar17 + 5) << 0x1f) < 0) {
      FUN_0c688864(piVar17[7],piVar17[5] & 0xfffffffe);
      FUN_0c688864(piVar17,0x24);
      piVar17 = piVar26;
      if (piVar26 == (int *)0x0) {
        piVar15 = (int *)(unaff_r7 + 0x138);
        if (*(int **)(unaff_r7 + 0x1c) == piVar15) goto LAB_0c96890c;
        goto LAB_0c968d10;
      }
      goto LAB_0c9688e4;
    }
  }
LAB_0c968900:
  piVar15 = (int *)(unaff_r7 + 0x138);
  if (*(int **)(unaff_r7 + 0x1c) != piVar15) goto LAB_0c968d10;
  goto LAB_0c96890c;
LAB_0c9688c0:
  piVar19 = (int *)*piVar19;
  if (piVar19 == (int *)0x0) {
LAB_0c969b2a:
    uVar7 = *(uint *)(unaff_r7 + 0x18);
    goto LAB_0c969b2c;
  }
  goto LAB_0c9688c8;
LAB_0c96a16e:
  piVar26 = (int *)*piVar20;
  uVar7 = (uint)piVar24 & (uint)piVar27;
  goto LAB_0c9699c4;
LAB_0c969d10:
  fVar34 = (float)FPRoundInt(fVar35 / fVar34,0x20,1,0);
  piVar3 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
  if (piVar3 < (int *)((int)piVar27 + 1)) {
    piVar3 = (int *)((int)piVar27 + 1);
  }
  uVar7 = (int)piVar3 - 1U & (uint)piVar3;
joined_r0x0c9698f4:
  if (uVar7 != 0) {
LAB_0c969d32:
    piVar3 = (int *)FUN_0c14b6ec(piVar3);
    piVar24 = (int *)piVar20[1];
    goto LAB_0c969b8a;
  }
LAB_0c9698f8:
  cVar32 = SBORROW4((int)piVar3,0x40000000);
  cVar31 = (int)(piVar3 + -0x10000000) < 0;
  if ((int *)0x3fffffff < piVar3) goto LAB_0c96a406;
  puVar18 = (undefined4 *)FUN_0c689664((int)piVar3 << 2);
  iVar21 = *piVar20;
  *piVar20 = (int)puVar18;
  if (iVar21 != 0) {
LAB_0c96990e:
    FUN_0c688864(iVar21,piVar20[1] << 2);
    puVar18 = (undefined4 *)*piVar20;
  }
  piVar20[1] = (int)piVar3;
  *puVar18 = 0;
  if (piVar3 == (int *)0x1) {
    piVar26 = (int *)piVar20[2];
    if (piVar26 == (int *)0x0) goto LAB_0c9699b0;
    uVar7 = 0;
    piVar15 = (int *)piVar26[1];
    goto LAB_0c969f8e;
  }
LAB_0c969924:
  iVar21 = 4;
  do {
    *(undefined4 *)(*piVar20 + iVar21) = 0;
    iVar21 = iVar21 + 4;
  } while (iVar21 != (int)piVar3 * 4);
  piVar26 = (int *)piVar20[2];
  if (piVar26 == (int *)0x0) goto LAB_0c9699b0;
  uVar7 = (int)piVar3 - 1;
  piVar15 = (int *)piVar26[1];
  if ((uVar7 & (uint)piVar3) != 0) {
    if (piVar3 <= piVar15) {
      piVar15 = (int *)((int)piVar15 - (int)piVar3 * ((uint)piVar15 / (uint)piVar3));
    }
    *(undefined4 *)(*piVar20 + (int)piVar15 * 4) = 0x2013db04;
    piVar24 = (int *)*piVar26;
joined_r0x0c969960:
    if (piVar24 != (int *)0x0) {
      do {
        piVar27 = piVar24;
        piVar11 = (int *)piVar27[1];
        if (piVar3 <= piVar11) {
          piVar11 = (int *)((int)piVar11 - (int)piVar3 * ((uint)piVar11 / (uint)piVar3));
        }
        if (piVar11 != piVar15) {
          if (*(int *)(*piVar20 + (int)piVar11 * 4) != 0) goto code_r0x0c969976;
          *(int **)(*piVar20 + (int)piVar11 * 4) = piVar26;
        }
        piVar24 = (int *)*piVar27;
        piVar15 = piVar11;
        piVar26 = piVar27;
        if ((int *)*piVar27 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c9699b0;
  }
LAB_0c969f8e:
  *(undefined4 *)(*piVar20 + ((uint)piVar15 & uVar7) * 4) = 0x2013db04;
  uVar29 = (uint)piVar15 & uVar7;
  piVar15 = (int *)*piVar26;
  while (piVar24 = piVar15, piVar24 != (int *)0x0) {
    uVar22 = piVar24[1] & uVar7;
    if (uVar22 != uVar29) {
      if (*(int *)(*piVar20 + uVar22 * 4) == 0) {
        *(int **)(*piVar20 + uVar22 * 4) = piVar26;
      }
      else {
        *piVar26 = *piVar24;
        *piVar24 = **(undefined4 **)(*piVar20 + uVar22 * 4);
        **(int **)(*piVar20 + uVar22 * 4) = (int)piVar24;
        piVar24 = piVar26;
        uVar22 = uVar29;
      }
    }
    uVar29 = uVar22;
    piVar26 = piVar24;
    piVar15 = (int *)*piVar24;
  }
  goto LAB_0c9699b0;
code_r0x0c969976:
  *piVar26 = *piVar27;
  *piVar27 = **(int **)(*piVar20 + (int)piVar11 * 4);
  **(undefined4 **)(*piVar20 + (int)piVar11 * 4) = piVar27;
  piVar24 = (int *)*piVar26;
  goto joined_r0x0c969960;
LAB_0c96a488:
  FUN_0c688864(piVar26,0x24);
  piVar26 = piVar15;
  do {
    if (piVar26 == (int *)0x0) {
LAB_0c96a4b8:
      iVar21 = *(int *)((int)register0x00000054 + 4);
      *(undefined4 *)((int)register0x00000054 + 4) = 0;
      if (iVar21 != 0) {
        FUN_0c688864(iVar21,*(int *)((int)register0x00000054 + 8) << 2);
      }
      return;
    }
    piVar15 = (int *)*piVar26;
    if (-1 < (int)((uint)*(byte *)(piVar26 + 5) << 0x1f)) goto LAB_0c96a488;
LAB_0c96a4a0:
    FUN_0c688864(piVar26[7],piVar26[5] & 0xfffffffe);
    FUN_0c688864(piVar26,0x24);
    piVar26 = piVar15;
  } while( true );
code_r0x0c968c7c:
  bVar1 = *(byte *)(piVar26 + 2);
  piVar15 = (int *)*piVar26;
  while( true ) {
    piVar20 = piVar15;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(piVar26[4],piVar26[2] & 0xfffffffe);
      FUN_0c688864(piVar26,0x18);
    }
    else {
      FUN_0c688864(piVar26,0x18);
    }
    if (piVar20 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar20 + 2);
    piVar15 = (int *)*piVar20;
    piVar26 = piVar20;
  }
LAB_0c968cbe:
  piVar20 = (int *)(unaff_r7 + 0xac);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x9c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xa4),*(uint *)(unaff_r7 + 0x9c) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x8c);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0x8c);
  }
  piVar23 = piRam2013dae0;
  uVar6 = uRam2013dae4;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x94),*(uint *)(unaff_r7 + 0x8c) & 0xfffffffe);
    piVar23 = piRam2013dae0;
    uVar6 = uRam2013dae4;
  }
  piVar15 = (int *)(iRam2013dadc << 0x1f);
  piRam2013dae0 = piVar23;
  uRam2013dae4 = uVar6;
  if ((int)piVar15 < 0) {
    if (piVar23 < (int *)0xb) {
      *(char *)(unaff_r7 + 0xac) = (char)((int)piVar23 << 1);
      iVar21 = unaff_r7 + 0xad;
    }
    else {
      cVar32 = SCARRY4((int)piVar23,0x11);
      cVar31 = (int)piVar23 + 0x11 < 0;
      if ((int *)0xffffffef < piVar23) {
LAB_0c96a406:
        piVar24 = (int *)heapcheck();
        if (cVar31 == cVar32) {
          if (cVar32 == '\0') {
            func_0x0cd64a0c();
            piVar24 = extraout_r1;
            do {
              *(undefined4 *)(*piVar20 + (int)piVar24 * 4) = 0x2013db04;
              piVar3 = (int *)*piVar15;
              while (piVar27 = piVar3, piVar27 != (int *)0x0) {
                piVar11 = (int *)piVar27[1];
                if (piVar26 <= piVar11) {
                  piVar11 = (int *)((int)piVar11 - (int)piVar26 * ((uint)piVar11 / (uint)piVar26));
                }
                if (piVar11 != piVar24) {
                  if (*(int *)(*piVar20 + (int)piVar11 * 4) == 0) {
                    *(int **)(*piVar20 + (int)piVar11 * 4) = piVar15;
                  }
                  else {
                    *piVar15 = *piVar27;
                    *piVar27 = **(int **)(*piVar20 + (int)piVar11 * 4);
                    **(undefined4 **)(*piVar20 + (int)piVar11 * 4) = piVar27;
                    piVar11 = piVar24;
                    piVar27 = piVar15;
                  }
                }
                piVar24 = piVar11;
                piVar15 = piVar27;
                piVar3 = (int *)*piVar27;
              }
LAB_0c9699b0:
              piVar24 = (int *)piVar20[1];
LAB_0c9699b4:
              piVar27 = (int *)((int)piVar24 + -1);
              piVar3 = (int *)piVar17[1];
              piVar26 = (int *)*piVar20;
              uVar7 = (uint)piVar24 & (uint)piVar27;
LAB_0c9699c4:
              if (uVar7 == 0) goto LAB_0c969c00;
              if (piVar24 <= piVar3) {
                piVar3 = (int *)((int)piVar3 - (int)piVar24 * ((uint)piVar3 / (uint)piVar24));
              }
              puVar18 = (undefined4 *)piVar26[(int)piVar3];
              piVar15 = piVar27;
joined_r0x0c9699dc:
              if (puVar18 == (undefined4 *)0x0) {
                *piVar17 = piVar20[2];
                piVar20[2] = (int)piVar17;
                *(undefined4 *)(*piVar20 + (int)piVar3 * 4) = 0x2013db04;
                if (*piVar17 != 0) {
                  piVar3 = *(int **)(*piVar17 + 4);
                  if (uVar7 == 0) {
                    piVar3 = (int *)((uint)piVar3 & (uint)piVar15);
                  }
                  else if (piVar24 <= piVar3) {
                    piVar3 = (int *)((int)piVar3 - (int)piVar24 * ((uint)piVar3 / (uint)piVar24));
                  }
                  piVar15 = (int *)*piVar20;
                  piVar15[(int)piVar3] = (int)piVar17;
                }
              }
              else {
                piVar15 = (int *)*puVar18;
                *piVar17 = (int)piVar15;
                *puVar18 = piVar17;
              }
              piVar20[3] = piVar20[3] + 1;
LAB_0c9688d6:
              piVar17 = piVar23;
              if (piVar17 == (int *)0x0) goto LAB_0c968900;
              piVar25 = piVar25 + 7;
              if (piVar25 == (int *)(unaff_r7 + 0x154)) goto LAB_0c9688e4;
FUN_0c968800:
              piVar11 = piVar17 + 2;
              piVar17[2] = piVar25[-7];
              piVar17[3] = piVar25[-6];
              piVar17[4] = piVar25[-5];
              *(int **)(unaff_r7 + 0x1c) = piVar25;
              FUN_0c15daf8(piVar17 + 5,piVar25 + -4);
              piVar3 = (int *)*piVar11;
              *(char *)(piVar17 + 8) = (char)piVar25[-1];
              piVar23 = (int *)*piVar17;
              piVar17[1] = (int)piVar3;
              piVar24 = (int *)piVar20[1];
              if (piVar24 == (int *)0x0) {
                fVar34 = (float)FPRoundInt((float)(piVar20[3] + 1) / (float)piVar20[4],0x20,1,0);
                piVar3 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
                if (piVar3 < (int *)0x2) {
                  puVar18 = (undefined4 *)FUN_0c689664(8);
                  iVar21 = *piVar20;
                  *piVar20 = (int)puVar18;
                  if (iVar21 == 0) {
                    piVar3 = (int *)0x2;
                    *puVar18 = 0;
                    piVar20[1] = 2;
                    goto LAB_0c969924;
                  }
                  piVar3 = (int *)0x2;
                  goto LAB_0c96990e;
                }
                if (piVar3 == (int *)0x0) {
                  piVar3 = (int *)0x1;
                }
                uVar7 = (int)piVar3 - 1U & (uint)piVar3;
                goto joined_r0x0c9698f4;
              }
              piVar27 = (int *)((int)piVar24 + -1);
              uVar7 = (uint)piVar24 & (uint)piVar27;
              if (uVar7 == 0) {
                piVar26 = (int *)*piVar20;
                piVar28 = (int *)((uint)piVar3 & (uint)piVar27);
                puVar18 = (undefined4 *)piVar26[(int)piVar28];
              }
              else {
                piVar28 = piVar3;
                if (piVar24 <= piVar3) {
                  piVar28 = (int *)((int)piVar3 - (int)piVar24 * ((uint)piVar3 / (uint)piVar24));
                }
                piVar26 = (int *)*piVar20;
                puVar18 = (undefined4 *)piVar26[(int)piVar28];
              }
              if ((puVar18 == (undefined4 *)0x0) ||
                 (piVar19 = (int *)*puVar18, piVar19 == (int *)0x0)) {
                fVar34 = (float)piVar20[4];
                fVar35 = (float)(piVar20[3] + 1);
                fVar33 = (float)piVar24 * fVar34;
                piVar15 = piVar27;
                if (fVar35 == fVar33 || fVar35 < fVar33 != (NAN(fVar35) || NAN(fVar33)))
                goto LAB_0c9699c4;
                goto LAB_0c969b54;
              }
              if (uVar7 != 0) {
                *(uint *)(unaff_r7 + 0x18) = uVar7;
LAB_0c9688c8:
                piVar15 = (int *)piVar19[1];
                if (piVar3 != piVar15) {
                  if (piVar24 <= piVar15) {
                    piVar26 = (int *)((uint)piVar15 / (uint)piVar24);
                    piVar15 = (int *)((int)piVar15 - (int)piVar24 * (int)piVar26);
                  }
                  if (piVar28 == piVar15) goto LAB_0c9688c0;
                  goto LAB_0c969b2a;
                }
                piVar15 = (int *)piVar19[2];
                if ((int *)*piVar11 != piVar15) goto LAB_0c9688c0;
                goto LAB_0c9688d6;
              }
              do {
                if (piVar3 != (int *)piVar19[1]) {
                  piVar15 = (int *)((uint)piVar27 & (uint)piVar19[1]);
                  if (piVar28 == piVar15) {
                    piVar19 = (int *)*piVar19;
                    goto joined_r0x0c969d4e;
                  }
                  break;
                }
                piVar15 = (int *)*piVar11;
                piVar26 = (int *)0x0;
                if ((int *)piVar19[2] == piVar15) goto LAB_0c9688d6;
                piVar19 = (int *)*piVar19;
joined_r0x0c969d4e:
              } while (piVar19 != (int *)0x0);
              piVar26 = (int *)0x0;
LAB_0c969b2c:
              fVar34 = (float)piVar20[4];
              fVar35 = (float)(piVar20[3] + 1);
              fVar33 = (float)piVar24 * fVar34;
              if (fVar35 == fVar33 || fVar35 < fVar33 != (NAN(fVar35) || NAN(fVar33)))
              goto LAB_0c96a16e;
LAB_0c969b54:
              piVar27 = (int *)((int)piVar24 * 2);
              if (piVar24 < (int *)0x3) goto LAB_0c969d10;
              fVar34 = (float)FPRoundInt(fVar35 / fVar34,0x20,1,0);
              piVar11 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
              if (uVar7 != 0) {
                piVar27 = (int *)((int)piVar27 + 1);
              }
              piVar3 = piVar27;
              if (piVar27 < piVar11) {
                piVar3 = piVar11;
              }
              if (piVar3 == (int *)0x1) {
                piVar3 = (int *)0x2;
              }
              else {
                if (((int)piVar3 - 1U & (uint)piVar3) != 0) goto LAB_0c969d32;
LAB_0c969b8a:
                if (piVar24 < piVar3) goto LAB_0c9698f8;
                if (piVar24 <= piVar3) goto LAB_0c9699b4;
              }
              fVar34 = (float)FPRoundInt((float)(uint)piVar20[3] / (float)piVar20[4],0x20,1,0);
              piVar27 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
              piVar26 = piVar3;
              if ((piVar24 < (int *)0x3) || (((int)piVar24 - 1U & (uint)piVar24) != 0)) {
                piVar27 = (int *)FUN_0c14b6ec(piVar27);
                if (piVar3 < piVar27) {
LAB_0c969e64:
                  piVar26 = piVar27;
                  if (piVar24 <= piVar27) goto LAB_0c9699b0;
LAB_0c969e6a:
                  cVar32 = SBORROW4((int)piVar26,0x40000000);
                  cVar31 = (int)(piVar26 + -0x10000000) < 0;
                  if (piVar26 < (int *)0x40000000) goto LAB_0c969e72;
                  goto LAB_0c96a406;
                }
LAB_0c969bd0:
                if (piVar3 != (int *)0x0) goto LAB_0c969e6a;
                iVar21 = *piVar20;
                *piVar20 = 0;
                if (iVar21 == 0) {
                  piVar20[1] = 0;
                  piVar26 = (int *)0x0;
                }
                else {
                  FUN_0c688864(iVar21,piVar20[1] << 2);
                  piVar26 = (int *)*piVar20;
                  piVar20[1] = 0;
                }
                piVar24 = (int *)0x0;
                piVar27 = (int *)0xffffffff;
                piVar3 = (int *)piVar17[1];
LAB_0c969c00:
                piVar3 = (int *)((uint)piVar3 & (uint)piVar27);
                puVar18 = (undefined4 *)piVar26[(int)piVar3];
                uVar7 = 0;
                piVar15 = piVar27;
                goto joined_r0x0c9699dc;
              }
              if ((int *)0x1 < piVar27) {
                piVar27 = (int *)(1 << (0x20U - LZCOUNT((int)piVar27 + -1) & 0xff));
                if (piVar3 < piVar27) goto LAB_0c969e64;
                goto LAB_0c969e6a;
              }
              if (piVar27 <= piVar3) goto LAB_0c969bd0;
              piVar26 = (int *)0x1;
LAB_0c969e72:
              puVar18 = (undefined4 *)FUN_0c689664((int)piVar26 * 4);
              iVar21 = *piVar20;
              *piVar20 = (int)puVar18;
              if (iVar21 == 0) {
                piVar20[1] = (int)piVar26;
              }
              else {
                FUN_0c688864(iVar21,piVar20[1] << 2);
                puVar18 = (undefined4 *)*piVar20;
                piVar20[1] = (int)piVar26;
              }
              uVar7 = 0;
              *puVar18 = 0;
              if (piVar26 == (int *)0x1) {
                piVar15 = (int *)piVar20[2];
                if (piVar15 == (int *)0x0) goto LAB_0c9699b0;
                piVar24 = (int *)piVar15[1];
                goto LAB_0c96a382;
              }
              iVar21 = 4;
              do {
                *(undefined4 *)(*piVar20 + iVar21) = 0;
                iVar21 = iVar21 + 4;
              } while ((int)piVar26 * 4 != iVar21);
              piVar15 = (int *)piVar20[2];
              if (piVar15 == (int *)0x0) goto LAB_0c9699b0;
              uVar7 = (int)piVar26 - 1;
              piVar24 = (int *)piVar15[1];
              if ((uVar7 & (uint)piVar26) == 0) {
LAB_0c96a382:
                *(undefined4 *)(*piVar20 + ((uint)piVar24 & uVar7) * 4) = 0x2013db04;
                uVar29 = (uint)piVar24 & uVar7;
                piVar26 = (int *)*piVar15;
                while (piVar24 = piVar26, piVar24 != (int *)0x0) {
                  uVar22 = piVar24[1] & uVar7;
                  if (uVar22 != uVar29) {
                    if (*(int *)(*piVar20 + uVar22 * 4) == 0) {
                      *(int **)(*piVar20 + uVar22 * 4) = piVar15;
                    }
                    else {
                      *piVar15 = *piVar24;
                      *piVar24 = **(int **)(*piVar20 + uVar22 * 4);
                      **(undefined4 **)(*piVar20 + uVar22 * 4) = piVar24;
                      piVar24 = piVar15;
                      uVar22 = uVar29;
                    }
                  }
                  uVar29 = uVar22;
                  piVar15 = piVar24;
                  piVar26 = (int *)*piVar24;
                }
                goto LAB_0c9699b0;
              }
              if (piVar26 <= piVar24) {
                piVar24 = (int *)((int)piVar24 - (int)piVar26 * ((uint)piVar24 / (uint)piVar26));
              }
            } while( true );
          }
          piVar24 = (int *)0x13;
          piStack_c = piVar23;
          piStack_10 = piVar20;
          register0x00000054 = (BADSPACEBASE *)auStack_28;
        }
        iVar4 = *piVar24;
        *(int *)((int)register0x00000054 + 0x14) = piVar24[4];
        iVar21 = piVar24[3];
        piVar24[4] = 0x3f800000;
        *piVar24 = 0;
        uVar7 = piVar24[1];
        piVar26 = (int *)piVar24[2];
        piVar24[3] = 0;
        *(int *)((int)register0x00000054 + 4) = iVar4;
        *(uint *)((int)register0x00000054 + 8) = uVar7;
        piVar24[1] = 0;
        *(int **)((int)register0x00000054 + 0xc) = piVar26;
        piVar24[2] = 0;
        *(int *)((int)register0x00000054 + 0x10) = iVar21;
        if (iVar21 != 0) {
          uVar29 = piVar26[1];
          if ((uVar7 & uVar7 - 1) == 0) {
            uVar29 = uVar29 & uVar7 - 1;
          }
          else if (uVar7 <= uVar29) {
            uVar29 = uVar29 - uVar7 * (uVar29 / uVar7);
          }
          *(undefined1 **)(iVar4 + uVar29 * 4) = (undefined1 *)((int)register0x00000054 + 0xc);
          if (piVar24[3] != 0) {
            uVar7 = piVar24[1];
            uVar29 = *(uint *)(piVar24[2] + 4);
            if ((uVar7 & uVar7 - 1) == 0) {
              uVar29 = uVar29 & uVar7 - 1;
            }
            else if (uVar7 <= uVar29) {
              uVar29 = uVar29 - uVar7 * (uVar29 / uVar7);
            }
            *(int **)(*piVar24 + uVar29 * 4) = piVar24 + 2;
          }
          piVar26 = *(int **)((int)register0x00000054 + 0xc);
        }
        if (piVar26 == (int *)0x0) goto LAB_0c96a4b8;
        piVar15 = (int *)*piVar26;
        if ((int)((uint)*(byte *)(piVar26 + 5) << 0x1f) < 0) goto LAB_0c96a4a0;
        goto LAB_0c96a488;
      }
      iVar21 = FUN_0c689664((uint)(piVar23 + 4) & 0xfffffff0);
      *(uint *)(unaff_r7 + 0xac) = (uint)(piVar23 + 4) & 0xfffffff0 | 1;
      *(int **)(unaff_r7 + 0xb0) = piVar23;
      *(int *)(unaff_r7 + 0xb4) = iVar21;
    }
    func_0x0ca00680(iVar21,uVar6,(int)piVar23 + 1);
  }
  else {
    *piVar20 = iRam2013dadc;
    *(int **)(unaff_r7 + 0xb0) = piVar23;
    *(undefined4 *)(unaff_r7 + 0xb4) = uVar6;
  }
  uVar6 = FUN_0c8cb898();
  FUN_0c967b00(piVar20,_FUN_0c968e4c,uVar6);
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xac) << 0x1f)) {
    return;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xb4),*(uint *)(unaff_r7 + 0xac) & 0xfffffffe);
  return;
}


