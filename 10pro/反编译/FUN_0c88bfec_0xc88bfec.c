// FUN_0c88bfec @ 0xc88bfec  (thumb)

int * FUN_0c88bfec(uint param_1,int param_2,uint param_3,uint param_4,int param_5)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  uint *puVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  uint *puVar11;
  uint uVar12;
  int *piVar13;
  int unaff_r4;
  int iVar14;
  uint *puVar15;
  undefined4 unaff_r5;
  uint *puVar16;
  uint *puVar17;
  uint unaff_r6;
  uint uVar18;
  int unaff_r7;
  undefined4 unaff_r8;
  int *unaff_r9;
  uint *puVar19;
  uint unaff_r10;
  undefined4 *unaff_r11;
  uint uVar20;
  uint *puVar21;
  uint *puVar22;
  int *piVar23;
  undefined4 in_fpscr;
  float in_s13;
  float fVar24;
  float in_s15;
  float fVar25;
  uint uVar26;
  float fVar27;
  undefined8 uVar28;
  int iStack_a4;
  uint *puStack_a0;
  int *piStack_9c;
  uint *puStack_94;
  uint *puStack_90;
  uint *puStack_8c;
  undefined1 *puStack_88;
  undefined4 uStack_84;
  uint *puStack_80;
  uint uStack_7c;
  int iStack_78;
  undefined4 uStack_74;
  int iStack_70;
  uint *puStack_6c;
  uint *puStack_68;
  int *piStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint *puStack_54;
  int iStack_50;
  int iStack_4c;
  int aiStack_48 [2];
  uint uStack_40;
  uint *puStack_3c;
  int *piStack_38;
  int iStack_34;
  
  bVar1 = (byte)((uint)in_fpscr >> 0x18);
  if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != (bVar1 >> 4 & 1)) {
LAB_0c88be84:
    if (*(int *)(unaff_r7 + 0x14) != 0) {
      if (unaff_r10 <= unaff_r6) {
        unaff_r6 = unaff_r6 - unaff_r10 * (unaff_r6 / unaff_r10);
      }
      piVar6 = *(int **)(param_2 + unaff_r6 * 4);
      goto joined_r0x0c88be9c;
    }
  }
  else {
    uVar18 = unaff_r10 * 2;
    if (unaff_r10 < 3) {
      fVar25 = (float)FPRoundInt(in_s15 / in_s13,0x20,1,0);
      uVar26 = (uint)(0.0 < fVar25) * (int)fVar25;
      if (uVar26 < uVar18 + 1) {
        uVar26 = uVar18 + 1;
      }
      if (uVar26 != 1) goto LAB_0c88bd9c;
      if (1 < unaff_r10) {
        uVar26 = 2;
        goto LAB_0c88c02c;
      }
      puVar2 = (undefined4 *)FUN_0c689664(8);
      iVar3 = *(int *)(unaff_r4 + 0x50);
      *(undefined4 **)(unaff_r4 + 0x50) = puVar2;
      if (iVar3 != 0) {
        uVar26 = 2;
LAB_0c88bdc0:
        FUN_0c688864(iVar3,*(int *)(unaff_r4 + 0x54) << 2);
        puVar2 = *(undefined4 **)(unaff_r4 + 0x50);
        goto LAB_0c88bdca;
      }
      uVar26 = 2;
      *puVar2 = 0;
      *(undefined4 *)(unaff_r4 + 0x54) = 2;
LAB_0c88bdd8:
      iVar3 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar2 + iVar3) = 0;
        iVar3 = iVar3 + 4;
        if (uVar26 * 4 - iVar3 == 0) break;
        puVar2 = *(undefined4 **)(unaff_r4 + 0x50);
      }
      piVar6 = *(int **)(unaff_r4 + 0x58);
      if (piVar6 != (int *)0x0) {
        uVar18 = uVar26 - 1;
        uVar9 = piVar6[1];
        if ((uVar18 & uVar26) == 0) goto LAB_0c88c10c;
        if (uVar26 <= uVar9) {
          uVar9 = uVar9 - uVar26 * (uVar9 / uVar26);
        }
        *(int *)(*(int *)(unaff_r4 + 0x50) + uVar9 * 4) = unaff_r4 + 0x58;
        for (piVar23 = (int *)*piVar6; piVar23 != (int *)0x0; piVar23 = (int *)*piVar23) {
          uVar18 = piVar23[1];
          if (uVar26 <= uVar18) {
            uVar18 = uVar18 - uVar26 * (uVar18 / uVar26);
          }
          if (uVar18 != uVar9) {
            if (*(int *)(*(int *)(unaff_r4 + 0x50) + uVar18 * 4) == 0) {
              *(int **)(*(int *)(unaff_r4 + 0x50) + uVar18 * 4) = piVar6;
            }
            else {
              *piVar6 = *piVar23;
              *piVar23 = **(int **)(*(int *)(unaff_r4 + 0x50) + uVar18 * 4);
              **(undefined4 **)(*(int *)(unaff_r4 + 0x50) + uVar18 * 4) = piVar23;
              piVar23 = piVar6;
              uVar18 = uVar9;
            }
          }
          piVar6 = piVar23;
          uVar9 = uVar18;
        }
      }
      goto LAB_0c88be6e;
    }
    fVar25 = (float)FPRoundInt(in_s15 / in_s13,0x20,1,0);
    param_3 = (uint)(0.0 < fVar25) * (int)fVar25;
    if ((param_1 & unaff_r10) != 0) {
      uVar18 = uVar18 + 1;
    }
    uVar26 = uVar18;
    if (uVar18 < param_3) {
      uVar26 = param_3;
    }
    if (uVar26 != 1) {
LAB_0c88bd9c:
      uVar18 = uVar26 - 1;
      if ((uVar18 & uVar26) != 0) {
        uVar26 = FUN_0c14b6ec(uVar26);
        unaff_r10 = *(uint *)(unaff_r4 + 0x54);
      }
      if (unaff_r10 < uVar26) {
        if (0x3fffffff < uVar26) goto LAB_0c88c2aa;
        puVar2 = (undefined4 *)FUN_0c689664(uVar26 << 2);
        iVar3 = *(int *)(unaff_r4 + 0x50);
        *(undefined4 **)(unaff_r4 + 0x50) = puVar2;
        if (iVar3 != 0) goto LAB_0c88bdc0;
LAB_0c88bdca:
        uVar18 = 0;
        *(uint *)(unaff_r4 + 0x54) = uVar26;
        *puVar2 = 0;
        if (uVar26 != 1) {
          puVar2 = *(undefined4 **)(unaff_r4 + 0x50);
          goto LAB_0c88bdd8;
        }
        piVar6 = *(int **)(unaff_r4 + 0x58);
        if (piVar6 != (int *)0x0) {
          uVar9 = piVar6[1];
LAB_0c88c10c:
          *(int *)(*(int *)(unaff_r4 + 0x50) + (uVar18 & uVar9) * 4) = unaff_r4 + 0x58;
          uVar26 = uVar18 & uVar9;
          piVar23 = (int *)*piVar6;
          while (piVar13 = piVar23, piVar13 != (int *)0x0) {
            uVar9 = piVar13[1] & uVar18;
            if (uVar9 != uVar26) {
              if (*(int *)(*(int *)(unaff_r4 + 0x50) + uVar9 * 4) == 0) {
                *(int **)(*(int *)(unaff_r4 + 0x50) + uVar9 * 4) = piVar6;
              }
              else {
                *piVar6 = *piVar13;
                *piVar13 = **(undefined4 **)(*(int *)(unaff_r4 + 0x50) + uVar9 * 4);
                **(int **)(*(int *)(unaff_r4 + 0x50) + uVar9 * 4) = (int)piVar13;
                piVar13 = piVar6;
                uVar9 = uVar26;
              }
            }
            uVar26 = uVar9;
            piVar6 = piVar13;
            piVar23 = (int *)*piVar13;
          }
        }
        goto LAB_0c88be6e;
      }
LAB_0c88c02c:
      if (uVar26 < unaff_r10) {
        in_s13 = *(float *)(unaff_r4 + 0x60);
        param_4 = *(uint *)(unaff_r4 + 0x5c);
        uVar18 = uVar26;
        goto LAB_0c88c038;
      }
LAB_0c88be72:
      *(uint *)(unaff_r7 + 0x10) = unaff_r10 - 1;
      unaff_r6 = unaff_r9[1];
      param_2 = *(int *)(unaff_r4 + 0x50);
      *(uint *)(unaff_r7 + 0x14) = unaff_r10 & unaff_r10 - 1;
      goto LAB_0c88be84;
    }
    uVar18 = 2;
LAB_0c88c038:
    fVar25 = (float)FPRoundInt((float)param_4 / in_s13,0x20,1,0);
    uVar26 = (uint)(0.0 < fVar25) * (int)fVar25;
    if ((2 < unaff_r10) && ((unaff_r10 - 1 & unaff_r10) == 0)) {
      if (1 < uVar26) {
        param_3 = 0x20 - LZCOUNT(uVar26 - 1);
        uVar26 = 1 << (param_3 & 0xff);
        if (uVar18 < uVar26) goto LAB_0c88c178;
        goto LAB_0c88c17e;
      }
      if (uVar26 < uVar18 || uVar26 - uVar18 == 0) goto LAB_0c88bf4c;
      uVar18 = 1;
LAB_0c88c186:
      *(uint *)(unaff_r7 + 0x14) = uVar18;
      puVar2 = (undefined4 *)FUN_0c689664(uVar18 * 4);
      iVar3 = *(int *)(unaff_r4 + 0x50);
      uVar26 = *(uint *)(unaff_r7 + 0x14);
      *(undefined4 **)(unaff_r4 + 0x50) = puVar2;
      if (iVar3 == 0) {
        *(uint *)(unaff_r4 + 0x54) = uVar26;
      }
      else {
        iVar5 = *(int *)(unaff_r4 + 0x54);
        *(uint *)(unaff_r7 + 0x14) = uVar26;
        FUN_0c688864(iVar3,iVar5 << 2);
        uVar26 = *(uint *)(unaff_r7 + 0x14);
        puVar2 = *(undefined4 **)(unaff_r4 + 0x50);
        *(uint *)(unaff_r4 + 0x54) = uVar26;
      }
      uVar9 = 0;
      *puVar2 = 0;
      if (uVar26 == 1) {
        piVar6 = *(int **)(unaff_r4 + 0x58);
        if (piVar6 != (int *)0x0) {
          uVar18 = piVar6[1];
LAB_0c88c25e:
          *(int *)(*(int *)(unaff_r4 + 0x50) + (uVar9 & uVar18) * 4) = unaff_r4 + 0x58;
          uVar18 = uVar9 & uVar18;
          piVar23 = (int *)*piVar6;
          while (piVar13 = piVar23, piVar13 != (int *)0x0) {
            uVar26 = piVar13[1] & uVar9;
            if (uVar26 != uVar18) {
              if (*(int *)(*(int *)(unaff_r4 + 0x50) + uVar26 * 4) == 0) {
                *(int **)(*(int *)(unaff_r4 + 0x50) + uVar26 * 4) = piVar6;
              }
              else {
                *piVar6 = *piVar13;
                *piVar13 = **(undefined4 **)(*(int *)(unaff_r4 + 0x50) + uVar26 * 4);
                **(int **)(*(int *)(unaff_r4 + 0x50) + uVar26 * 4) = (int)piVar13;
                piVar13 = piVar6;
                uVar26 = uVar18;
              }
            }
            uVar18 = uVar26;
            piVar6 = piVar13;
            piVar23 = (int *)*piVar13;
          }
        }
      }
      else {
        iVar3 = 4;
        do {
          *(undefined4 *)(*(int *)(unaff_r4 + 0x50) + iVar3) = 0;
          iVar3 = iVar3 + 4;
        } while (uVar18 * 4 - iVar3 != 0);
        piVar6 = *(int **)(unaff_r4 + 0x58);
        if (piVar6 != (int *)0x0) {
          uVar9 = uVar26 - 1;
          uVar18 = piVar6[1];
          if ((uVar26 & uVar9) == 0) goto LAB_0c88c25e;
          if (uVar26 <= uVar18) {
            uVar18 = uVar18 - uVar26 * (uVar18 / uVar26);
          }
          *(int *)(*(int *)(unaff_r4 + 0x50) + uVar18 * 4) = unaff_r4 + 0x58;
          for (piVar23 = (int *)*piVar6; piVar23 != (int *)0x0; piVar23 = (int *)*piVar23) {
            uVar9 = piVar23[1];
            if (uVar26 <= uVar9) {
              uVar9 = uVar9 - uVar26 * (uVar9 / uVar26);
            }
            if (uVar9 != uVar18) {
              if (*(int *)(*(int *)(unaff_r4 + 0x50) + uVar9 * 4) == 0) {
                *(int **)(*(int *)(unaff_r4 + 0x50) + uVar9 * 4) = piVar6;
              }
              else {
                *piVar6 = *piVar23;
                *piVar23 = **(int **)(*(int *)(unaff_r4 + 0x50) + uVar9 * 4);
                **(undefined4 **)(*(int *)(unaff_r4 + 0x50) + uVar9 * 4) = piVar23;
                piVar23 = piVar6;
                uVar9 = uVar18;
              }
            }
            piVar6 = piVar23;
            uVar18 = uVar9;
          }
        }
      }
LAB_0c88be6e:
      unaff_r10 = *(uint *)(unaff_r4 + 0x54);
      goto LAB_0c88be72;
    }
    uVar26 = FUN_0c14b6ec();
    if (uVar18 < uVar26) {
LAB_0c88c178:
      uVar18 = uVar26;
      if (unaff_r10 <= uVar26) goto LAB_0c88be6e;
LAB_0c88c17e:
      if (0x3fffffff < uVar18) {
LAB_0c88c2aa:
        iVar3 = heapcheck();
        uVar26 = 0;
        puStack_54 = (uint *)0x0;
        iStack_50 = 0;
        uStack_58 = 0;
        iStack_4c = 0;
        uStack_60 = uVar18;
        uStack_5c = param_3;
LAB_0c88c2e4:
        do {
          puVar16 = (uint *)(1 << (uVar26 - 0x20 & 0xff) | 1U >> (0x20 - uVar26 & 0xff));
          uVar18 = 1 << (uVar26 & 0xff);
          if ((uStack_5c & uVar18) != 0 || (uStack_60 & (uint)puVar16) != 0) {
            iStack_50 = param_5;
            piStack_38 = (int *)param_5;
            iStack_34 = iStack_4c;
            uStack_58 = uVar18;
            puStack_54 = puVar16;
            uStack_40 = uVar18;
            puStack_3c = puVar16;
            piStack_64 = (int *)FUN_0c689664(0x20);
            puVar15 = (uint *)(piStack_64 + 2);
            puVar17 = puVar16;
            if (puVar15 != (uint *)0x0) {
              piStack_64[2] = uVar18;
              piStack_64[3] = (int)puVar16;
              piStack_38 = (int *)param_5;
              puVar17 = (uint *)(piStack_64 + 4);
              *puVar17 = uVar18;
              piStack_64[5] = (int)puVar16;
              piStack_64[6] = param_5;
              piStack_64[7] = iStack_34;
              uStack_40 = uVar18;
              puStack_3c = puVar16;
            }
            uVar18 = (piStack_64[3] * 0x5bd1e995 ^ (uint)(piStack_64[3] * 0x5bd1e995) >> 0x18) *
                     0x5bd1e995 ^
                     ((piStack_64[2] * 0x5bd1e995 ^ (uint)(piStack_64[2] * 0x5bd1e995) >> 0x18) *
                      0x5bd1e995 ^ 0xde8f4ca8) * 0x5bd1e995;
            uVar18 = (uVar18 ^ uVar18 >> 0xd) * 0x5bd1e995;
            piStack_64[1] = uVar18 ^ uVar18 >> 0xf;
            *piStack_64 = 0;
            uVar18 = (piStack_64[3] * 0x5bd1e995 ^ (uint)(piStack_64[3] * 0x5bd1e995) >> 0x18) *
                     0x5bd1e995 ^
                     ((piStack_64[2] * 0x5bd1e995 ^ (uint)(piStack_64[2] * 0x5bd1e995) >> 0x18) *
                      0x5bd1e995 ^ 0xde8f4ca8) * 0x5bd1e995;
            uVar18 = (uVar18 ^ uVar18 >> 0xd) * 0x5bd1e995;
            puVar19 = *(uint **)(iVar3 + 0x54);
            puVar16 = (uint *)(uVar18 ^ uVar18 >> 0xf);
            piStack_64[1] = (int)puVar16;
            if (puVar19 == (uint *)0x0) {
              fVar25 = *(float *)(iVar3 + 0x60);
              fVar24 = fVar25 * 0.0;
              fVar27 = (float)(*(int *)(iVar3 + 0x5c) + 1);
              if (fVar27 == fVar24 || fVar27 < fVar24 != (NAN(fVar27) || NAN(fVar24))) {
                puVar7 = (uint *)0x1;
              }
              else {
                puVar15 = (uint *)0x0;
LAB_0c88c80e:
                puVar7 = (uint *)((int)puVar15 + 1);
              }
              fVar25 = (float)FPRoundInt(fVar27 / fVar25,0x20,1,0);
              puVar15 = (uint *)((uint)(0.0 < fVar25) * (int)fVar25);
              if (puVar15 < puVar7) {
                puVar15 = puVar7;
              }
              if (puVar15 == (uint *)0x1) {
                if ((uint *)0x1 < puVar19) {
                  puVar15 = (uint *)0x2;
                  goto LAB_0c88c5fa;
                }
                puVar2 = (undefined4 *)FUN_0c689664(8);
                iVar5 = *(int *)(iVar3 + 0x50);
                *(undefined4 **)(iVar3 + 0x50) = puVar2;
                if (iVar5 != 0) {
                  puVar15 = (uint *)0x2;
LAB_0c88c50e:
                  FUN_0c688864(iVar5,*(int *)(iVar3 + 0x54) << 2);
                  puVar2 = *(undefined4 **)(iVar3 + 0x50);
                  goto LAB_0c88c51c;
                }
                puVar15 = (uint *)0x2;
                *puVar2 = 0;
                *(undefined4 *)(iVar3 + 0x54) = 2;
LAB_0c88c52e:
                iVar5 = 4;
                while( true ) {
                  *(undefined4 *)((int)puVar2 + iVar5) = 0;
                  iVar5 = iVar5 + 4;
                  if ((int)puVar15 * 4 - iVar5 == 0) break;
                  puVar2 = *(undefined4 **)(iVar3 + 0x50);
                }
                piVar6 = *(int **)(iVar3 + 0x58);
                if (piVar6 != (int *)0x0) {
                  uVar18 = (int)puVar15 - 1;
                  puVar16 = (uint *)piVar6[1];
                  if ((uVar18 & (uint)puVar15) == 0) {
LAB_0c88c890:
                    *(int *)(*(int *)(iVar3 + 0x50) + ((uint)puVar16 & uVar18) * 4) = iVar3 + 0x58;
                    uVar9 = (uint)puVar16 & uVar18;
                    piVar23 = (int *)*piVar6;
                    while (piVar13 = piVar23, piVar13 != (int *)0x0) {
                      uVar12 = piVar13[1] & uVar18;
                      if (uVar12 != uVar9) {
                        if (*(int *)(*(int *)(iVar3 + 0x50) + uVar12 * 4) == 0) {
                          *(int **)(*(int *)(iVar3 + 0x50) + uVar12 * 4) = piVar6;
                        }
                        else {
                          *piVar6 = *piVar13;
                          *piVar13 = **(undefined4 **)(*(int *)(iVar3 + 0x50) + uVar12 * 4);
                          **(int **)(*(int *)(iVar3 + 0x50) + uVar12 * 4) = (int)piVar13;
                          piVar13 = piVar6;
                          uVar12 = uVar9;
                        }
                      }
                      uVar9 = uVar12;
                      piVar6 = piVar13;
                      piVar23 = (int *)*piVar13;
                    }
                  }
                  else {
                    if (puVar15 <= puVar16) {
                      puVar16 = (uint *)((int)puVar16 -
                                        (int)puVar15 * ((uint)puVar16 / (uint)puVar15));
                    }
                    *(int *)(*(int *)(iVar3 + 0x50) + (int)puVar16 * 4) = iVar3 + 0x58;
LAB_0c88c572:
                    puVar17 = puVar16;
                    piVar23 = piVar6;
                    piVar6 = (int *)*piVar23;
                    if (piVar6 != (int *)0x0) {
                      while( true ) {
                        puVar16 = (uint *)piVar6[1];
                        if (puVar15 <= puVar16) {
                          puVar16 = (uint *)((int)puVar16 -
                                            (int)puVar15 * ((uint)puVar16 / (uint)puVar15));
                        }
                        if (puVar16 == puVar17) goto LAB_0c88c572;
                        if (*(int *)(*(int *)(iVar3 + 0x50) + (int)puVar16 * 4) == 0) break;
                        *piVar23 = *piVar6;
                        *piVar6 = **(int **)(*(int *)(iVar3 + 0x50) + (int)puVar16 * 4);
                        **(undefined4 **)(*(int *)(iVar3 + 0x50) + (int)puVar16 * 4) = piVar6;
                        piVar6 = (int *)*piVar23;
                        if (piVar6 == (int *)0x0) goto LAB_0c88c5b8;
                      }
                      *(int **)(*(int *)(iVar3 + 0x50) + (int)puVar16 * 4) = piVar23;
                      goto LAB_0c88c572;
                    }
                  }
                }
                goto LAB_0c88c5b8;
              }
LAB_0c88c4e6:
              if (((int)puVar15 - 1U & (uint)puVar15) != 0) {
                puVar15 = (uint *)FUN_0c14b6ec(puVar15);
                puVar19 = *(uint **)(iVar3 + 0x54);
              }
              if (puVar19 < puVar15) {
                if (puVar15 < (uint *)0x40000000) {
                  puVar2 = (undefined4 *)FUN_0c689664((int)puVar15 << 2);
                  iVar5 = *(int *)(iVar3 + 0x50);
                  *(undefined4 **)(iVar3 + 0x50) = puVar2;
                  if (iVar5 != 0) goto LAB_0c88c50e;
LAB_0c88c51c:
                  uVar18 = 0;
                  *(uint **)(iVar3 + 0x54) = puVar15;
                  *puVar2 = 0;
                  if (puVar15 != (uint *)0x1) {
                    puVar2 = *(undefined4 **)(iVar3 + 0x50);
                    goto LAB_0c88c52e;
                  }
                  piVar6 = *(int **)(iVar3 + 0x58);
                  if (piVar6 != (int *)0x0) {
                    puVar16 = (uint *)piVar6[1];
                    goto LAB_0c88c890;
                  }
                  goto LAB_0c88c5b8;
                }
LAB_0c88c996:
                uVar4 = 0xc88c99b;
                uVar28 = heapcheck();
                puVar7 = (uint *)((ulonglong)uVar28 >> 0x20);
                uStack_84 = 0x5bd1e995;
                puStack_94 = puVar15;
                puStack_90 = puVar17;
                puStack_8c = puVar16;
                puStack_88 = (undefined1 *)&iStack_70;
                puStack_80 = puVar19;
                uStack_7c = uVar26;
                iStack_78 = iVar3;
                uStack_74 = uVar4;
                iVar3 = (**(code **)(*(int *)uVar28 + 0x40))();
                iVar14 = ((int *)uVar28)[1];
                iVar5 = FUN_0c8aadf4(iVar14);
                piVar6 = (int *)FUN_0c129b1c();
                if ((iVar3 == 0) ||
                   (piVar6 = (int *)FUN_0c8aade8(iVar14,iVar3), piVar6 == (int *)0x0))
                goto LAB_0c88ca88;
                piVar23 = (int *)*puVar7;
                uVar18 = puVar7[1];
                uVar26 = *(uint *)(iVar3 + 0x54);
                if (uVar26 == 0) goto LAB_0c88ca88;
                uVar9 = (uVar18 * 0x5bd1e995 ^ uVar18 * 0x5bd1e995 >> 0x18) * 0x5bd1e995 ^
                        (((int)piVar23 * 0x5bd1e995 ^ (uint)((int)piVar23 * 0x5bd1e995) >> 0x18) *
                         0x5bd1e995 ^ 0xde8f4ca8) * 0x5bd1e995;
                uVar9 = (uVar9 ^ uVar9 >> 0xd) * 0x5bd1e995;
                uVar12 = uVar26 - 1;
                uVar9 = uVar9 ^ uVar9 >> 0xf;
                if ((uVar26 & uVar12) == 0) {
                  uVar20 = uVar9 & uVar12;
                }
                else {
                  uVar20 = uVar9;
                  if (uVar26 <= uVar9) {
                    uVar20 = uVar9 - uVar26 * (uVar9 / uVar26);
                  }
                }
                piVar13 = *(int **)(*(int *)(iVar3 + 0x50) + uVar20 * 4);
                if ((piVar13 == (int *)0x0) || (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0))
                goto LAB_0c88ca88;
                if ((uVar26 & uVar12) == 0) goto LAB_0c88caa2;
                goto LAB_0c88ca4c;
              }
LAB_0c88c5fa:
              if (puVar15 < puVar19) {
                fVar25 = *(float *)(iVar3 + 0x60);
                uVar18 = *(uint *)(iVar3 + 0x5c);
                goto LAB_0c88c606;
              }
LAB_0c88c5bc:
              puVar22 = (uint *)((int)puVar19 + -1);
              puVar16 = (uint *)piStack_64[1];
              iVar5 = *(int *)(iVar3 + 0x50);
              puVar7 = (uint *)((uint)puVar19 & (uint)puVar22);
LAB_0c88c5cc:
              if (puVar7 == (uint *)0x0) goto LAB_0c88c66a;
              if (puVar19 <= puVar16) {
                puVar16 = (uint *)((int)puVar16 - (int)puVar19 * ((uint)puVar16 / (uint)puVar19));
              }
              piVar6 = *(int **)(iVar5 + (int)puVar16 * 4);
              if (piVar6 != (int *)0x0) goto LAB_0c88c5e4;
LAB_0c88c676:
              iVar14 = *(int *)(iVar3 + 0x58);
              *(undefined4 *)(iVar3 + 0x58) = piStack_64;
              *piStack_64 = iVar14;
              *(undefined4 **)(iVar5 + (int)puVar16 * 4) = (undefined4 *)(iVar3 + 0x58);
              if (*piStack_64 != 0) {
                puVar16 = *(uint **)(*piStack_64 + 4);
                if (puVar7 == (uint *)0x0) {
                  puVar16 = (uint *)((uint)puVar16 & (uint)puVar22);
                }
                else if (puVar19 <= puVar16) {
                  puVar16 = (uint *)((int)puVar16 - (int)puVar19 * ((uint)puVar16 / (uint)puVar19));
                }
                *(int **)(*(int *)(iVar3 + 0x50) + (int)puVar16 * 4) = piStack_64;
              }
            }
            else {
              puVar22 = (uint *)((int)puVar19 + -1);
              puVar7 = (uint *)((uint)puVar19 & (uint)puVar22);
              if (puVar7 == (uint *)0x0) {
                puVar21 = (uint *)((uint)puVar16 & (uint)puVar22);
              }
              else {
                puVar21 = puVar16;
                if (puVar19 <= puVar16) {
                  puVar21 = (uint *)((int)puVar16 - (int)puVar19 * ((uint)puVar16 / (uint)puVar19));
                }
              }
              iVar5 = *(int *)(iVar3 + 0x50);
              puVar2 = *(undefined4 **)(iVar5 + (int)puVar21 * 4);
              if ((puVar2 != (undefined4 *)0x0) &&
                 (puVar17 = (uint *)*puVar2, puVar17 != (uint *)0x0)) {
                iStack_70 = iVar5;
                if (puVar7 == (uint *)0x0) {
                  do {
                    while (puStack_6c = puVar22, puStack_68 = puVar19, puVar16 != (uint *)puVar17[1]
                          ) {
                      if (((uint *)((uint)puVar22 & puVar17[1]) != puVar21) ||
                         (puVar17 = (uint *)*puVar17, puVar17 == (uint *)0x0)) goto LAB_0c88c6b0;
                    }
                    if (puVar17[3] == piStack_64[3] && puVar17[2] == *puVar15) goto LAB_0c88c43c;
                    puVar17 = (uint *)*puVar17;
                  } while (puVar17 != (uint *)0x0);
                }
                else {
                  do {
                    puVar11 = (uint *)puVar17[1];
                    puStack_6c = puVar7;
                    puStack_68 = puVar22;
                    if (puVar16 == puVar11) {
                      if (piStack_64[3] == puVar17[3] && *puVar15 == puVar17[2]) goto LAB_0c88c43c;
                    }
                    else {
                      if (puVar19 <= puVar11) {
                        puVar11 = (uint *)((int)puVar11 -
                                          (int)puVar19 * ((uint)puVar11 / (uint)puVar19));
                      }
                      if (puVar21 != puVar11) break;
                    }
                    puVar17 = (uint *)*puVar17;
                  } while (puVar17 != (uint *)0x0);
                }
              }
LAB_0c88c6b0:
              uVar18 = *(uint *)(iVar3 + 0x5c);
              fVar25 = *(float *)(iVar3 + 0x60);
              fVar27 = (float)(uVar18 + 1);
              fVar24 = (float)puVar19 * fVar25;
              if (fVar27 == fVar24 || fVar27 < fVar24 != (NAN(fVar27) || NAN(fVar24)))
              goto LAB_0c88c5cc;
              puVar15 = (uint *)((int)puVar19 * 2);
              if (puVar19 < (uint *)0x3) goto LAB_0c88c80e;
              fVar24 = (float)FPRoundInt(fVar27 / fVar25,0x20,1,0);
              puVar7 = (uint *)((uint)(0.0 < fVar24) * (int)fVar24);
              if (((uint)puVar22 & (uint)puVar19) != 0) {
                puVar15 = (uint *)((int)puVar15 + 1);
              }
              if (puVar15 < puVar7) {
                puVar15 = puVar7;
              }
              if (puVar15 != (uint *)0x1) goto LAB_0c88c4e6;
              puVar15 = (uint *)0x2;
LAB_0c88c606:
              fVar25 = (float)FPRoundInt((float)uVar18 / fVar25,0x20,1,0);
              puVar7 = (uint *)((uint)(0.0 < fVar25) * (int)fVar25);
              puVar17 = puVar15;
              if (((uint *)0x2 < puVar19) && (((int)puVar19 - 1U & (uint)puVar19) == 0)) {
                if ((uint *)0x1 < puVar7) {
                  puVar7 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar7 + -1) & 0xff));
                  if (puVar15 < puVar7) goto LAB_0c88c734;
                  goto LAB_0c88c73a;
                }
                if (puVar7 < puVar15 || (int)puVar7 - (int)puVar15 == 0) goto LAB_0c88c638;
                puVar17 = (uint *)0x1;
LAB_0c88c742:
                puVar2 = (undefined4 *)FUN_0c689664((int)puVar17 * 4);
                iVar5 = *(int *)(iVar3 + 0x50);
                *(undefined4 **)(iVar3 + 0x50) = puVar2;
                if (iVar5 == 0) {
                  *(uint **)(iVar3 + 0x54) = puVar17;
                }
                else {
                  FUN_0c688864(iVar5,*(int *)(iVar3 + 0x54) << 2);
                  puVar2 = *(undefined4 **)(iVar3 + 0x50);
                  *(uint **)(iVar3 + 0x54) = puVar17;
                }
                uVar18 = 0;
                *puVar2 = 0;
                if (puVar17 == (uint *)0x1) {
                  piVar6 = *(int **)(iVar3 + 0x58);
                  if (piVar6 != (int *)0x0) {
                    puVar16 = (uint *)piVar6[1];
LAB_0c88c93e:
                    *(int *)(*(int *)(iVar3 + 0x50) + ((uint)puVar16 & uVar18) * 4) = iVar3 + 0x58;
                    uVar9 = (uint)puVar16 & uVar18;
                    piVar23 = (int *)*piVar6;
                    while (piVar13 = piVar23, piVar13 != (int *)0x0) {
                      uVar12 = piVar13[1] & uVar18;
                      if (uVar12 != uVar9) {
                        if (*(int *)(*(int *)(iVar3 + 0x50) + uVar12 * 4) == 0) {
                          *(int **)(*(int *)(iVar3 + 0x50) + uVar12 * 4) = piVar6;
                        }
                        else {
                          *piVar6 = *piVar13;
                          *piVar13 = **(undefined4 **)(*(int *)(iVar3 + 0x50) + uVar12 * 4);
                          **(int **)(*(int *)(iVar3 + 0x50) + uVar12 * 4) = (int)piVar13;
                          piVar13 = piVar6;
                          uVar12 = uVar9;
                        }
                      }
                      uVar9 = uVar12;
                      piVar6 = piVar13;
                      piVar23 = (int *)*piVar13;
                    }
                  }
                }
                else {
                  iVar5 = 4;
                  do {
                    *(undefined4 *)(*(int *)(iVar3 + 0x50) + iVar5) = 0;
                    iVar5 = iVar5 + 4;
                  } while ((int)puVar17 * 4 - iVar5 != 0);
                  piVar6 = *(int **)(iVar3 + 0x58);
                  if (piVar6 != (int *)0x0) {
                    uVar18 = (int)puVar17 - 1;
                    puVar16 = (uint *)piVar6[1];
                    if ((uVar18 & (uint)puVar17) == 0) goto LAB_0c88c93e;
                    if (puVar17 <= puVar16) {
                      puVar16 = (uint *)((int)puVar16 -
                                        (int)puVar17 * ((uint)puVar16 / (uint)puVar17));
                    }
                    *(int *)(*(int *)(iVar3 + 0x50) + (int)puVar16 * 4) = iVar3 + 0x58;
LAB_0c88c7b0:
                    puVar15 = puVar16;
                    piVar23 = piVar6;
                    piVar6 = (int *)*piVar23;
                    if (piVar6 != (int *)0x0) {
                      while( true ) {
                        puVar16 = (uint *)piVar6[1];
                        if (puVar17 <= puVar16) {
                          puVar16 = (uint *)((int)puVar16 -
                                            (int)puVar17 * ((uint)puVar16 / (uint)puVar17));
                        }
                        if (puVar16 == puVar15) goto LAB_0c88c7b0;
                        if (*(int *)(*(int *)(iVar3 + 0x50) + (int)puVar16 * 4) == 0) break;
                        *piVar23 = *piVar6;
                        *piVar6 = **(int **)(*(int *)(iVar3 + 0x50) + (int)puVar16 * 4);
                        **(undefined4 **)(*(int *)(iVar3 + 0x50) + (int)puVar16 * 4) = piVar6;
                        piVar6 = (int *)*piVar23;
                        if (piVar6 == (int *)0x0) goto LAB_0c88c5b8;
                      }
                      *(int **)(*(int *)(iVar3 + 0x50) + (int)puVar16 * 4) = piVar23;
                      goto LAB_0c88c7b0;
                    }
                  }
                }
LAB_0c88c5b8:
                puVar19 = *(uint **)(iVar3 + 0x54);
                goto LAB_0c88c5bc;
              }
              puVar7 = (uint *)FUN_0c14b6ec();
              if (puVar15 < puVar7) {
LAB_0c88c734:
                puVar17 = puVar7;
                if (puVar19 <= puVar7) goto LAB_0c88c5b8;
LAB_0c88c73a:
                if ((uint *)0x3fffffff < puVar17) goto LAB_0c88c996;
                goto LAB_0c88c742;
              }
LAB_0c88c638:
              if (puVar15 != (uint *)0x0) goto LAB_0c88c73a;
              iVar5 = *(int *)(iVar3 + 0x50);
              *(undefined4 *)(iVar3 + 0x50) = 0;
              if (iVar5 == 0) {
                *(undefined4 *)(iVar3 + 0x54) = 0;
                iVar5 = 0;
              }
              else {
                FUN_0c688864(iVar5,*(int *)(iVar3 + 0x54) << 2);
                iVar5 = *(int *)(iVar3 + 0x50);
                *(undefined4 *)(iVar3 + 0x54) = 0;
              }
              puVar19 = (uint *)0x0;
              puVar22 = (uint *)0xffffffff;
              puVar16 = (uint *)piStack_64[1];
LAB_0c88c66a:
              puVar16 = (uint *)((uint)puVar16 & (uint)puVar22);
              piVar6 = *(int **)(iVar5 + (int)puVar16 * 4);
              puVar7 = (uint *)0x0;
              if (piVar6 == (int *)0x0) goto LAB_0c88c676;
LAB_0c88c5e4:
              *piStack_64 = *piVar6;
              *piVar6 = (int)piStack_64;
            }
            *(int *)(iVar3 + 0x5c) = *(int *)(iVar3 + 0x5c) + 1;
          }
          uVar26 = uVar26 + 1;
        } while (uVar26 != 0x25);
        goto LAB_0c88c450;
      }
      goto LAB_0c88c186;
    }
LAB_0c88bf4c:
    if (uVar18 != 0) goto LAB_0c88c17e;
    iVar3 = *(int *)(unaff_r4 + 0x50);
    *(undefined4 *)(unaff_r4 + 0x50) = 0;
    if (iVar3 == 0) {
      *(undefined4 *)(unaff_r4 + 0x54) = 0;
      param_2 = 0;
    }
    else {
      FUN_0c688864(iVar3,*(int *)(unaff_r4 + 0x54) << 2);
      param_2 = *(int *)(unaff_r4 + 0x50);
      *(undefined4 *)(unaff_r4 + 0x54) = 0;
    }
    unaff_r10 = 0;
    unaff_r6 = unaff_r9[1];
    *(undefined4 *)(unaff_r7 + 0x10) = 0xffffffff;
  }
  unaff_r6 = unaff_r6 & *(uint *)(unaff_r7 + 0x10);
  *(undefined4 *)(unaff_r7 + 0x14) = 0;
  piVar6 = *(int **)(param_2 + unaff_r6 * 4);
joined_r0x0c88be9c:
  if (piVar6 == (int *)0x0) {
    iVar3 = *(int *)(unaff_r4 + 0x58);
    *(undefined4 *)(unaff_r4 + 0x58) = unaff_r9;
    *unaff_r9 = iVar3;
    *(undefined4 **)(param_2 + unaff_r6 * 4) = (undefined4 *)(unaff_r4 + 0x58);
    if (*unaff_r9 != 0) {
      uVar18 = *(uint *)(*unaff_r9 + 4);
      if (*(int *)(unaff_r7 + 0x14) == 0) {
        uVar18 = uVar18 & *(uint *)(unaff_r7 + 0x10);
      }
      else if (unaff_r10 <= uVar18) {
        uVar18 = uVar18 - unaff_r10 * (uVar18 / unaff_r10);
      }
      *(int **)(*(int *)(unaff_r4 + 0x50) + uVar18 * 4) = unaff_r9;
    }
  }
  else {
    *unaff_r9 = *piVar6;
    *piVar6 = (int)unaff_r9;
  }
  *(int *)(unaff_r4 + 0x5c) = *(int *)(unaff_r4 + 0x5c) + 1;
  *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r4 + 0x25c);
  iVar3 = *(int *)(unaff_r4 + 4);
  *(undefined **)(unaff_r7 + 0x20) = &UNK_0c94c99d;
  *(undefined4 *)(unaff_r7 + 0x48) = unaff_r8;
  *(undefined4 *)(unaff_r7 + 0x4c) = unaff_r5;
  uVar4 = unaff_r11[1];
  uVar8 = unaff_r11[2];
  uVar10 = unaff_r11[3];
  *(undefined4 *)(unaff_r7 + 0x50) = *unaff_r11;
  *(undefined4 *)(unaff_r7 + 0x54) = uVar4;
  *(undefined4 *)(unaff_r7 + 0x58) = uVar8;
  *(undefined4 *)(unaff_r7 + 0x5c) = uVar10;
  *(undefined4 *)(unaff_r7 + 0x50) = unaff_r8;
  *(undefined4 *)(unaff_r7 + 0x54) = unaff_r5;
  *(undefined **)(unaff_r7 + 0x58) = &UNK_0c94c99d;
  *(undefined4 *)(unaff_r7 + 0x60) = *(undefined4 *)(unaff_r7 + 0x40);
  *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 0x44);
  *(undefined4 *)(unaff_r7 + 0x68) = *(undefined4 *)(unaff_r7 + 0x48);
  *(undefined4 *)(unaff_r7 + 0x6c) = *(undefined4 *)(unaff_r7 + 0x4c);
  *(undefined4 *)(unaff_r7 + 0x70) = *(undefined4 *)(unaff_r7 + 0x50);
  *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r7 + 0x54);
  *(undefined4 *)(unaff_r7 + 0x78) = *(undefined4 *)(unaff_r7 + 0x58);
  *(undefined4 *)(unaff_r7 + 0x7c) = *(undefined4 *)(unaff_r7 + 0x5c);
  *(undefined4 *)(unaff_r7 + 0x38) = 0;
  puVar2 = (undefined4 *)FUN_0c689664(0x28);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 0x2cdb2014;
    uVar4 = *(undefined4 *)(unaff_r7 + 100);
    uVar8 = *(undefined4 *)(unaff_r7 + 0x68);
    uVar10 = *(undefined4 *)(unaff_r7 + 0x6c);
    puVar2[2] = *(undefined4 *)(unaff_r7 + 0x60);
    puVar2[3] = uVar4;
    puVar2[4] = uVar8;
    puVar2[5] = uVar10;
    uVar4 = *(undefined4 *)(unaff_r7 + 0x74);
    uVar8 = *(undefined4 *)(unaff_r7 + 0x78);
    uVar10 = *(undefined4 *)(unaff_r7 + 0x7c);
    puVar2[6] = *(undefined4 *)(unaff_r7 + 0x70);
    puVar2[7] = uVar4;
    puVar2[8] = uVar8;
    puVar2[9] = uVar10;
  }
  *(undefined4 **)(unaff_r7 + 0x38) = puVar2;
  FUN_0c88e374(iVar3 + 0x4c,(int *)(unaff_r7 + 0x28));
  piVar6 = *(int **)(unaff_r7 + 0x38);
  if (piVar6 == (int *)(unaff_r7 + 0x28)) {
    (**(code **)(*(int *)(unaff_r7 + 0x28) + 0x10))();
  }
  else if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 0x14))();
  }
  return (int *)0x0;
LAB_0c88c43c:
  uVar26 = uVar26 + 1;
  FUN_0c688864(piStack_64,0x20);
  if (uVar26 == 0x25) {
LAB_0c88c450:
    uVar18 = uStack_60;
    iVar5 = *(int *)(iVar3 + 4);
    piStack_38 = (int *)0x0;
    iVar3 = *(int *)(iVar3 + 0x25c);
    piStack_38 = (int *)FUN_0c689664(0x18);
    if (piStack_38 != (int *)0x0) {
      piStack_38[2] = iVar3;
      *piStack_38 = 0x2cdb2038;
      piStack_38[4] = uStack_5c;
      piStack_38[5] = uVar18;
    }
    FUN_0c88e374(iVar5 + 0x4c,aiStack_48);
    if (piStack_38 == aiStack_48) {
      (**(code **)(aiStack_48[0] + 0x10))();
    }
    else if (piStack_38 != (int *)0x0) {
      (**(code **)(*piStack_38 + 0x14))();
    }
    return (int *)0x0;
  }
  goto LAB_0c88c2e4;
LAB_0c88ca4c:
  do {
    uVar12 = piVar13[1];
    if (uVar12 == uVar9) {
      piVar6 = (int *)piVar13[2];
      if (uVar18 == piVar13[3] && piVar23 == piVar6) goto LAB_0c88ca62;
    }
    else {
      if (uVar26 <= uVar12) {
        piVar6 = (int *)(uVar12 / uVar26);
        uVar12 = uVar12 - uVar26 * (int)piVar6;
      }
      if (uVar12 != uVar20) break;
    }
    piVar13 = (int *)*piVar13;
  } while (piVar13 != (int *)0x0);
  goto LAB_0c88ca88;
LAB_0c88ca62:
  piVar6 = *(int **)(iVar3 + 0x25c);
  piStack_9c = piVar13 + 4;
  iStack_a4 = iVar3;
  puStack_a0 = puVar7;
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 0xd4))(piVar6,*(int *)(iVar3 + 4) + 0x9c,&iStack_a4);
    piVar6 = (int *)FUN_0c88f4d4(*(int *)(iVar3 + 4) + 200);
  }
  goto LAB_0c88ca88;
LAB_0c88caa2:
  do {
    if (uVar9 == piVar13[1]) {
      piVar6 = (int *)piVar13[2];
      if (uVar18 == piVar13[3] && piVar23 == piVar6) goto LAB_0c88ca62;
    }
    else if (uVar20 != (uVar12 & piVar13[1])) break;
    piVar13 = (int *)*piVar13;
  } while (piVar13 != (int *)0x0);
LAB_0c88ca88:
  if (iVar5 != 0) {
    piVar6 = (int *)FUN_0c144f08(iVar5);
  }
  return piVar6;
}


