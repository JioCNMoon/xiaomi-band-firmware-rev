// FUN_0c88bff8 @ 0xc88bff8  (thumb)

int * FUN_0c88bff8(uint param_1,undefined4 param_2,uint param_3,uint param_4,int param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  uint *puVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint *puVar10;
  uint uVar11;
  int *piVar12;
  int unaff_r4;
  int iVar13;
  uint *puVar14;
  undefined4 unaff_r5;
  uint *puVar15;
  uint *puVar16;
  uint uVar17;
  int unaff_r7;
  undefined4 unaff_r8;
  int *unaff_r9;
  uint *puVar18;
  uint unaff_r10;
  undefined4 *unaff_r11;
  uint uVar19;
  uint *puVar20;
  uint *puVar21;
  int *piVar22;
  bool in_ZR;
  bool in_CY;
  float in_s13;
  float fVar23;
  float in_s15;
  float fVar24;
  uint uVar25;
  float fVar26;
  undefined8 uVar27;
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
  
  uVar17 = unaff_r10 * 2;
  if (!in_CY || in_ZR) {
    fVar24 = (float)FPRoundInt(in_s15 / in_s13,0x20,1,0);
    uVar25 = (uint)(0.0 < fVar24) * (int)fVar24;
    if (uVar25 < uVar17 + 1) {
      uVar25 = uVar17 + 1;
    }
    if (uVar25 != 1) goto LAB_0c88bd9c;
    if (1 < unaff_r10) {
      uVar25 = 2;
      goto LAB_0c88c02c;
    }
    puVar1 = (undefined4 *)FUN_0c689664(8);
    iVar2 = *(int *)(unaff_r4 + 0x50);
    *(undefined4 **)(unaff_r4 + 0x50) = puVar1;
    if (iVar2 != 0) {
      uVar25 = 2;
LAB_0c88bdc0:
      FUN_0c688864(iVar2,*(int *)(unaff_r4 + 0x54) << 2);
      puVar1 = *(undefined4 **)(unaff_r4 + 0x50);
      goto LAB_0c88bdca;
    }
    uVar25 = 2;
    *puVar1 = 0;
    *(undefined4 *)(unaff_r4 + 0x54) = 2;
LAB_0c88bdd8:
    iVar2 = 4;
    while( true ) {
      *(undefined4 *)((int)puVar1 + iVar2) = 0;
      iVar2 = iVar2 + 4;
      if (uVar25 * 4 - iVar2 == 0) break;
      puVar1 = *(undefined4 **)(unaff_r4 + 0x50);
    }
    piVar5 = *(int **)(unaff_r4 + 0x58);
    if (piVar5 != (int *)0x0) {
      uVar17 = uVar25 - 1;
      uVar8 = piVar5[1];
      if ((uVar17 & uVar25) == 0) goto LAB_0c88c10c;
      if (uVar25 <= uVar8) {
        uVar8 = uVar8 - uVar25 * (uVar8 / uVar25);
      }
      *(int *)(*(int *)(unaff_r4 + 0x50) + uVar8 * 4) = unaff_r4 + 0x58;
      for (piVar22 = (int *)*piVar5; piVar22 != (int *)0x0; piVar22 = (int *)*piVar22) {
        uVar17 = piVar22[1];
        if (uVar25 <= uVar17) {
          uVar17 = uVar17 - uVar25 * (uVar17 / uVar25);
        }
        if (uVar17 != uVar8) {
          if (*(int *)(*(int *)(unaff_r4 + 0x50) + uVar17 * 4) == 0) {
            *(int **)(*(int *)(unaff_r4 + 0x50) + uVar17 * 4) = piVar5;
          }
          else {
            *piVar5 = *piVar22;
            *piVar22 = **(undefined4 **)(*(int *)(unaff_r4 + 0x50) + uVar17 * 4);
            **(int **)(*(int *)(unaff_r4 + 0x50) + uVar17 * 4) = (int)piVar22;
            piVar22 = piVar5;
            uVar17 = uVar8;
          }
        }
        piVar5 = piVar22;
        uVar8 = uVar17;
      }
    }
    goto LAB_0c88be6e;
  }
  fVar24 = (float)FPRoundInt(in_s15 / in_s13,0x20,1,0);
  param_3 = (uint)(0.0 < fVar24) * (int)fVar24;
  if ((param_1 & unaff_r10) != 0) {
    uVar17 = uVar17 + 1;
  }
  uVar25 = uVar17;
  if (uVar17 < param_3) {
    uVar25 = param_3;
  }
  if (uVar25 == 1) {
    uVar17 = 2;
LAB_0c88c038:
    fVar24 = (float)FPRoundInt((float)param_4 / in_s13,0x20,1,0);
    uVar25 = (uint)(0.0 < fVar24) * (int)fVar24;
    if ((2 < unaff_r10) && ((unaff_r10 - 1 & unaff_r10) == 0)) {
      if (1 < uVar25) {
        param_3 = 0x20 - LZCOUNT(uVar25 - 1);
        uVar25 = 1 << (param_3 & 0xff);
        if (uVar17 < uVar25) goto LAB_0c88c178;
        goto LAB_0c88c17e;
      }
      if (uVar25 < uVar17 || uVar25 - uVar17 == 0) goto LAB_0c88bf4c;
      uVar17 = 1;
LAB_0c88c186:
      *(uint *)(unaff_r7 + 0x14) = uVar17;
      puVar1 = (undefined4 *)FUN_0c689664(uVar17 * 4);
      iVar2 = *(int *)(unaff_r4 + 0x50);
      uVar25 = *(uint *)(unaff_r7 + 0x14);
      *(undefined4 **)(unaff_r4 + 0x50) = puVar1;
      if (iVar2 == 0) {
        *(uint *)(unaff_r4 + 0x54) = uVar25;
      }
      else {
        iVar4 = *(int *)(unaff_r4 + 0x54);
        *(uint *)(unaff_r7 + 0x14) = uVar25;
        FUN_0c688864(iVar2,iVar4 << 2);
        uVar25 = *(uint *)(unaff_r7 + 0x14);
        puVar1 = *(undefined4 **)(unaff_r4 + 0x50);
        *(uint *)(unaff_r4 + 0x54) = uVar25;
      }
      uVar8 = 0;
      *puVar1 = 0;
      if (uVar25 == 1) {
        piVar5 = *(int **)(unaff_r4 + 0x58);
        if (piVar5 != (int *)0x0) {
          uVar17 = piVar5[1];
LAB_0c88c25e:
          *(int *)(*(int *)(unaff_r4 + 0x50) + (uVar8 & uVar17) * 4) = unaff_r4 + 0x58;
          uVar17 = uVar8 & uVar17;
          piVar22 = (int *)*piVar5;
          while (piVar12 = piVar22, piVar12 != (int *)0x0) {
            uVar25 = piVar12[1] & uVar8;
            if (uVar25 != uVar17) {
              if (*(int *)(*(int *)(unaff_r4 + 0x50) + uVar25 * 4) == 0) {
                *(int **)(*(int *)(unaff_r4 + 0x50) + uVar25 * 4) = piVar5;
              }
              else {
                *piVar5 = *piVar12;
                *piVar12 = **(undefined4 **)(*(int *)(unaff_r4 + 0x50) + uVar25 * 4);
                **(int **)(*(int *)(unaff_r4 + 0x50) + uVar25 * 4) = (int)piVar12;
                piVar12 = piVar5;
                uVar25 = uVar17;
              }
            }
            uVar17 = uVar25;
            piVar5 = piVar12;
            piVar22 = (int *)*piVar12;
          }
        }
      }
      else {
        iVar2 = 4;
        do {
          *(undefined4 *)(*(int *)(unaff_r4 + 0x50) + iVar2) = 0;
          iVar2 = iVar2 + 4;
        } while (uVar17 * 4 - iVar2 != 0);
        piVar5 = *(int **)(unaff_r4 + 0x58);
        if (piVar5 != (int *)0x0) {
          uVar8 = uVar25 - 1;
          uVar17 = piVar5[1];
          if ((uVar25 & uVar8) == 0) goto LAB_0c88c25e;
          if (uVar25 <= uVar17) {
            uVar17 = uVar17 - uVar25 * (uVar17 / uVar25);
          }
          *(int *)(*(int *)(unaff_r4 + 0x50) + uVar17 * 4) = unaff_r4 + 0x58;
          for (piVar22 = (int *)*piVar5; piVar22 != (int *)0x0; piVar22 = (int *)*piVar22) {
            uVar8 = piVar22[1];
            if (uVar25 <= uVar8) {
              uVar8 = uVar8 - uVar25 * (uVar8 / uVar25);
            }
            if (uVar8 != uVar17) {
              if (*(int *)(*(int *)(unaff_r4 + 0x50) + uVar8 * 4) == 0) {
                *(int **)(*(int *)(unaff_r4 + 0x50) + uVar8 * 4) = piVar5;
              }
              else {
                *piVar5 = *piVar22;
                *piVar22 = **(int **)(*(int *)(unaff_r4 + 0x50) + uVar8 * 4);
                **(undefined4 **)(*(int *)(unaff_r4 + 0x50) + uVar8 * 4) = piVar22;
                piVar22 = piVar5;
                uVar8 = uVar17;
              }
            }
            piVar5 = piVar22;
            uVar17 = uVar8;
          }
        }
      }
LAB_0c88be6e:
      unaff_r10 = *(uint *)(unaff_r4 + 0x54);
      goto LAB_0c88be72;
    }
    uVar25 = FUN_0c14b6ec();
    if (uVar17 < uVar25) {
LAB_0c88c178:
      uVar17 = uVar25;
      if (unaff_r10 <= uVar25) goto LAB_0c88be6e;
LAB_0c88c17e:
      if (0x3fffffff < uVar17) {
LAB_0c88c2aa:
        iVar2 = heapcheck();
        uVar25 = 0;
        puStack_54 = (uint *)0x0;
        iStack_50 = 0;
        uStack_58 = 0;
        iStack_4c = 0;
        uStack_60 = uVar17;
        uStack_5c = param_3;
LAB_0c88c2e4:
        do {
          puVar15 = (uint *)(1 << (uVar25 - 0x20 & 0xff) | 1U >> (0x20 - uVar25 & 0xff));
          uVar17 = 1 << (uVar25 & 0xff);
          if ((uStack_5c & uVar17) != 0 || (uStack_60 & (uint)puVar15) != 0) {
            iStack_50 = param_5;
            piStack_38 = (int *)param_5;
            iStack_34 = iStack_4c;
            uStack_58 = uVar17;
            puStack_54 = puVar15;
            uStack_40 = uVar17;
            puStack_3c = puVar15;
            piStack_64 = (int *)FUN_0c689664(0x20);
            puVar14 = (uint *)(piStack_64 + 2);
            puVar16 = puVar15;
            if (puVar14 != (uint *)0x0) {
              piStack_64[2] = uVar17;
              piStack_64[3] = (int)puVar15;
              piStack_38 = (int *)param_5;
              puVar16 = (uint *)(piStack_64 + 4);
              *puVar16 = uVar17;
              piStack_64[5] = (int)puVar15;
              piStack_64[6] = param_5;
              piStack_64[7] = iStack_34;
              uStack_40 = uVar17;
              puStack_3c = puVar15;
            }
            uVar17 = (piStack_64[3] * 0x5bd1e995 ^ (uint)(piStack_64[3] * 0x5bd1e995) >> 0x18) *
                     0x5bd1e995 ^
                     ((piStack_64[2] * 0x5bd1e995 ^ (uint)(piStack_64[2] * 0x5bd1e995) >> 0x18) *
                      0x5bd1e995 ^ 0xde8f4ca8) * 0x5bd1e995;
            uVar17 = (uVar17 ^ uVar17 >> 0xd) * 0x5bd1e995;
            piStack_64[1] = uVar17 ^ uVar17 >> 0xf;
            *piStack_64 = 0;
            uVar17 = (piStack_64[3] * 0x5bd1e995 ^ (uint)(piStack_64[3] * 0x5bd1e995) >> 0x18) *
                     0x5bd1e995 ^
                     ((piStack_64[2] * 0x5bd1e995 ^ (uint)(piStack_64[2] * 0x5bd1e995) >> 0x18) *
                      0x5bd1e995 ^ 0xde8f4ca8) * 0x5bd1e995;
            uVar17 = (uVar17 ^ uVar17 >> 0xd) * 0x5bd1e995;
            puVar18 = *(uint **)(iVar2 + 0x54);
            puVar15 = (uint *)(uVar17 ^ uVar17 >> 0xf);
            piStack_64[1] = (int)puVar15;
            if (puVar18 == (uint *)0x0) {
              fVar24 = *(float *)(iVar2 + 0x60);
              fVar23 = fVar24 * 0.0;
              fVar26 = (float)(*(int *)(iVar2 + 0x5c) + 1);
              if (fVar26 == fVar23 || fVar26 < fVar23 != (NAN(fVar26) || NAN(fVar23))) {
                puVar6 = (uint *)0x1;
              }
              else {
                puVar14 = (uint *)0x0;
LAB_0c88c80e:
                puVar6 = (uint *)((int)puVar14 + 1);
              }
              fVar24 = (float)FPRoundInt(fVar26 / fVar24,0x20,1,0);
              puVar14 = (uint *)((uint)(0.0 < fVar24) * (int)fVar24);
              if (puVar14 < puVar6) {
                puVar14 = puVar6;
              }
              if (puVar14 == (uint *)0x1) {
                if ((uint *)0x1 < puVar18) {
                  puVar14 = (uint *)0x2;
                  goto LAB_0c88c5fa;
                }
                puVar1 = (undefined4 *)FUN_0c689664(8);
                iVar4 = *(int *)(iVar2 + 0x50);
                *(undefined4 **)(iVar2 + 0x50) = puVar1;
                if (iVar4 != 0) {
                  puVar14 = (uint *)0x2;
LAB_0c88c50e:
                  FUN_0c688864(iVar4,*(int *)(iVar2 + 0x54) << 2);
                  puVar1 = *(undefined4 **)(iVar2 + 0x50);
                  goto LAB_0c88c51c;
                }
                puVar14 = (uint *)0x2;
                *puVar1 = 0;
                *(undefined4 *)(iVar2 + 0x54) = 2;
LAB_0c88c52e:
                iVar4 = 4;
                while( true ) {
                  *(undefined4 *)((int)puVar1 + iVar4) = 0;
                  iVar4 = iVar4 + 4;
                  if ((int)puVar14 * 4 - iVar4 == 0) break;
                  puVar1 = *(undefined4 **)(iVar2 + 0x50);
                }
                piVar5 = *(int **)(iVar2 + 0x58);
                if (piVar5 != (int *)0x0) {
                  uVar17 = (int)puVar14 - 1;
                  puVar15 = (uint *)piVar5[1];
                  if ((uVar17 & (uint)puVar14) == 0) {
LAB_0c88c890:
                    *(int *)(*(int *)(iVar2 + 0x50) + ((uint)puVar15 & uVar17) * 4) = iVar2 + 0x58;
                    uVar8 = (uint)puVar15 & uVar17;
                    piVar22 = (int *)*piVar5;
                    while (piVar12 = piVar22, piVar12 != (int *)0x0) {
                      uVar11 = piVar12[1] & uVar17;
                      if (uVar11 != uVar8) {
                        if (*(int *)(*(int *)(iVar2 + 0x50) + uVar11 * 4) == 0) {
                          *(int **)(*(int *)(iVar2 + 0x50) + uVar11 * 4) = piVar5;
                        }
                        else {
                          *piVar5 = *piVar12;
                          *piVar12 = **(undefined4 **)(*(int *)(iVar2 + 0x50) + uVar11 * 4);
                          **(int **)(*(int *)(iVar2 + 0x50) + uVar11 * 4) = (int)piVar12;
                          piVar12 = piVar5;
                          uVar11 = uVar8;
                        }
                      }
                      uVar8 = uVar11;
                      piVar5 = piVar12;
                      piVar22 = (int *)*piVar12;
                    }
                  }
                  else {
                    if (puVar14 <= puVar15) {
                      puVar15 = (uint *)((int)puVar15 -
                                        (int)puVar14 * ((uint)puVar15 / (uint)puVar14));
                    }
                    *(int *)(*(int *)(iVar2 + 0x50) + (int)puVar15 * 4) = iVar2 + 0x58;
LAB_0c88c572:
                    puVar16 = puVar15;
                    piVar22 = piVar5;
                    piVar5 = (int *)*piVar22;
                    if (piVar5 != (int *)0x0) {
                      while( true ) {
                        puVar15 = (uint *)piVar5[1];
                        if (puVar14 <= puVar15) {
                          puVar15 = (uint *)((int)puVar15 -
                                            (int)puVar14 * ((uint)puVar15 / (uint)puVar14));
                        }
                        if (puVar15 == puVar16) goto LAB_0c88c572;
                        if (*(int *)(*(int *)(iVar2 + 0x50) + (int)puVar15 * 4) == 0) break;
                        *piVar22 = *piVar5;
                        *piVar5 = **(int **)(*(int *)(iVar2 + 0x50) + (int)puVar15 * 4);
                        **(undefined4 **)(*(int *)(iVar2 + 0x50) + (int)puVar15 * 4) = piVar5;
                        piVar5 = (int *)*piVar22;
                        if (piVar5 == (int *)0x0) goto LAB_0c88c5b8;
                      }
                      *(int **)(*(int *)(iVar2 + 0x50) + (int)puVar15 * 4) = piVar22;
                      goto LAB_0c88c572;
                    }
                  }
                }
                goto LAB_0c88c5b8;
              }
LAB_0c88c4e6:
              if (((int)puVar14 - 1U & (uint)puVar14) != 0) {
                puVar14 = (uint *)FUN_0c14b6ec(puVar14);
                puVar18 = *(uint **)(iVar2 + 0x54);
              }
              if (puVar18 < puVar14) {
                if (puVar14 < (uint *)0x40000000) {
                  puVar1 = (undefined4 *)FUN_0c689664((int)puVar14 << 2);
                  iVar4 = *(int *)(iVar2 + 0x50);
                  *(undefined4 **)(iVar2 + 0x50) = puVar1;
                  if (iVar4 != 0) goto LAB_0c88c50e;
LAB_0c88c51c:
                  uVar17 = 0;
                  *(uint **)(iVar2 + 0x54) = puVar14;
                  *puVar1 = 0;
                  if (puVar14 != (uint *)0x1) {
                    puVar1 = *(undefined4 **)(iVar2 + 0x50);
                    goto LAB_0c88c52e;
                  }
                  piVar5 = *(int **)(iVar2 + 0x58);
                  if (piVar5 != (int *)0x0) {
                    puVar15 = (uint *)piVar5[1];
                    goto LAB_0c88c890;
                  }
                  goto LAB_0c88c5b8;
                }
LAB_0c88c996:
                uVar3 = 0xc88c99b;
                uVar27 = heapcheck();
                puVar6 = (uint *)((ulonglong)uVar27 >> 0x20);
                uStack_84 = 0x5bd1e995;
                puStack_94 = puVar14;
                puStack_90 = puVar16;
                puStack_8c = puVar15;
                puStack_88 = (undefined1 *)&iStack_70;
                puStack_80 = puVar18;
                uStack_7c = uVar25;
                iStack_78 = iVar2;
                uStack_74 = uVar3;
                iVar2 = (**(code **)(*(int *)uVar27 + 0x40))();
                iVar13 = ((int *)uVar27)[1];
                iVar4 = FUN_0c8aadf4(iVar13);
                piVar5 = (int *)FUN_0c129b1c();
                if ((iVar2 == 0) ||
                   (piVar5 = (int *)FUN_0c8aade8(iVar13,iVar2), piVar5 == (int *)0x0))
                goto LAB_0c88ca88;
                piVar22 = (int *)*puVar6;
                uVar17 = puVar6[1];
                uVar25 = *(uint *)(iVar2 + 0x54);
                if (uVar25 == 0) goto LAB_0c88ca88;
                uVar8 = (uVar17 * 0x5bd1e995 ^ uVar17 * 0x5bd1e995 >> 0x18) * 0x5bd1e995 ^
                        (((int)piVar22 * 0x5bd1e995 ^ (uint)((int)piVar22 * 0x5bd1e995) >> 0x18) *
                         0x5bd1e995 ^ 0xde8f4ca8) * 0x5bd1e995;
                uVar8 = (uVar8 ^ uVar8 >> 0xd) * 0x5bd1e995;
                uVar11 = uVar25 - 1;
                uVar8 = uVar8 ^ uVar8 >> 0xf;
                if ((uVar25 & uVar11) == 0) {
                  uVar19 = uVar8 & uVar11;
                }
                else {
                  uVar19 = uVar8;
                  if (uVar25 <= uVar8) {
                    uVar19 = uVar8 - uVar25 * (uVar8 / uVar25);
                  }
                }
                piVar12 = *(int **)(*(int *)(iVar2 + 0x50) + uVar19 * 4);
                if ((piVar12 == (int *)0x0) || (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0))
                goto LAB_0c88ca88;
                if ((uVar25 & uVar11) == 0) goto LAB_0c88caa2;
                goto LAB_0c88ca4c;
              }
LAB_0c88c5fa:
              if (puVar14 < puVar18) {
                fVar24 = *(float *)(iVar2 + 0x60);
                uVar17 = *(uint *)(iVar2 + 0x5c);
                goto LAB_0c88c606;
              }
LAB_0c88c5bc:
              puVar21 = (uint *)((int)puVar18 + -1);
              puVar15 = (uint *)piStack_64[1];
              iVar4 = *(int *)(iVar2 + 0x50);
              puVar6 = (uint *)((uint)puVar18 & (uint)puVar21);
LAB_0c88c5cc:
              if (puVar6 == (uint *)0x0) goto LAB_0c88c66a;
              if (puVar18 <= puVar15) {
                puVar15 = (uint *)((int)puVar15 - (int)puVar18 * ((uint)puVar15 / (uint)puVar18));
              }
              piVar5 = *(int **)(iVar4 + (int)puVar15 * 4);
              if (piVar5 != (int *)0x0) goto LAB_0c88c5e4;
LAB_0c88c676:
              iVar13 = *(int *)(iVar2 + 0x58);
              *(undefined4 *)(iVar2 + 0x58) = piStack_64;
              *piStack_64 = iVar13;
              *(undefined4 **)(iVar4 + (int)puVar15 * 4) = (undefined4 *)(iVar2 + 0x58);
              if (*piStack_64 != 0) {
                puVar15 = *(uint **)(*piStack_64 + 4);
                if (puVar6 == (uint *)0x0) {
                  puVar15 = (uint *)((uint)puVar15 & (uint)puVar21);
                }
                else if (puVar18 <= puVar15) {
                  puVar15 = (uint *)((int)puVar15 - (int)puVar18 * ((uint)puVar15 / (uint)puVar18));
                }
                *(int **)(*(int *)(iVar2 + 0x50) + (int)puVar15 * 4) = piStack_64;
              }
            }
            else {
              puVar21 = (uint *)((int)puVar18 + -1);
              puVar6 = (uint *)((uint)puVar18 & (uint)puVar21);
              if (puVar6 == (uint *)0x0) {
                puVar20 = (uint *)((uint)puVar15 & (uint)puVar21);
              }
              else {
                puVar20 = puVar15;
                if (puVar18 <= puVar15) {
                  puVar20 = (uint *)((int)puVar15 - (int)puVar18 * ((uint)puVar15 / (uint)puVar18));
                }
              }
              iVar4 = *(int *)(iVar2 + 0x50);
              puVar1 = *(undefined4 **)(iVar4 + (int)puVar20 * 4);
              if ((puVar1 != (undefined4 *)0x0) &&
                 (puVar16 = (uint *)*puVar1, puVar16 != (uint *)0x0)) {
                iStack_70 = iVar4;
                if (puVar6 == (uint *)0x0) {
                  do {
                    while (puStack_6c = puVar21, puStack_68 = puVar18, puVar15 != (uint *)puVar16[1]
                          ) {
                      if (((uint *)((uint)puVar21 & puVar16[1]) != puVar20) ||
                         (puVar16 = (uint *)*puVar16, puVar16 == (uint *)0x0)) goto LAB_0c88c6b0;
                    }
                    if (puVar16[3] == piStack_64[3] && puVar16[2] == *puVar14) goto LAB_0c88c43c;
                    puVar16 = (uint *)*puVar16;
                  } while (puVar16 != (uint *)0x0);
                }
                else {
                  do {
                    puVar10 = (uint *)puVar16[1];
                    puStack_6c = puVar6;
                    puStack_68 = puVar21;
                    if (puVar15 == puVar10) {
                      if (piStack_64[3] == puVar16[3] && *puVar14 == puVar16[2]) goto LAB_0c88c43c;
                    }
                    else {
                      if (puVar18 <= puVar10) {
                        puVar10 = (uint *)((int)puVar10 -
                                          (int)puVar18 * ((uint)puVar10 / (uint)puVar18));
                      }
                      if (puVar20 != puVar10) break;
                    }
                    puVar16 = (uint *)*puVar16;
                  } while (puVar16 != (uint *)0x0);
                }
              }
LAB_0c88c6b0:
              uVar17 = *(uint *)(iVar2 + 0x5c);
              fVar24 = *(float *)(iVar2 + 0x60);
              fVar26 = (float)(uVar17 + 1);
              fVar23 = (float)puVar18 * fVar24;
              if (fVar26 == fVar23 || fVar26 < fVar23 != (NAN(fVar26) || NAN(fVar23)))
              goto LAB_0c88c5cc;
              puVar14 = (uint *)((int)puVar18 * 2);
              if (puVar18 < (uint *)0x3) goto LAB_0c88c80e;
              fVar23 = (float)FPRoundInt(fVar26 / fVar24,0x20,1,0);
              puVar6 = (uint *)((uint)(0.0 < fVar23) * (int)fVar23);
              if (((uint)puVar21 & (uint)puVar18) != 0) {
                puVar14 = (uint *)((int)puVar14 + 1);
              }
              if (puVar14 < puVar6) {
                puVar14 = puVar6;
              }
              if (puVar14 != (uint *)0x1) goto LAB_0c88c4e6;
              puVar14 = (uint *)0x2;
LAB_0c88c606:
              fVar24 = (float)FPRoundInt((float)uVar17 / fVar24,0x20,1,0);
              puVar6 = (uint *)((uint)(0.0 < fVar24) * (int)fVar24);
              puVar16 = puVar14;
              if (((uint *)0x2 < puVar18) && (((int)puVar18 - 1U & (uint)puVar18) == 0)) {
                if ((uint *)0x1 < puVar6) {
                  puVar6 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar6 + -1) & 0xff));
                  if (puVar14 < puVar6) goto LAB_0c88c734;
                  goto LAB_0c88c73a;
                }
                if (puVar6 < puVar14 || (int)puVar6 - (int)puVar14 == 0) goto LAB_0c88c638;
                puVar16 = (uint *)0x1;
LAB_0c88c742:
                puVar1 = (undefined4 *)FUN_0c689664((int)puVar16 * 4);
                iVar4 = *(int *)(iVar2 + 0x50);
                *(undefined4 **)(iVar2 + 0x50) = puVar1;
                if (iVar4 == 0) {
                  *(uint **)(iVar2 + 0x54) = puVar16;
                }
                else {
                  FUN_0c688864(iVar4,*(int *)(iVar2 + 0x54) << 2);
                  puVar1 = *(undefined4 **)(iVar2 + 0x50);
                  *(uint **)(iVar2 + 0x54) = puVar16;
                }
                uVar17 = 0;
                *puVar1 = 0;
                if (puVar16 == (uint *)0x1) {
                  piVar5 = *(int **)(iVar2 + 0x58);
                  if (piVar5 != (int *)0x0) {
                    puVar15 = (uint *)piVar5[1];
LAB_0c88c93e:
                    *(int *)(*(int *)(iVar2 + 0x50) + ((uint)puVar15 & uVar17) * 4) = iVar2 + 0x58;
                    uVar8 = (uint)puVar15 & uVar17;
                    piVar22 = (int *)*piVar5;
                    while (piVar12 = piVar22, piVar12 != (int *)0x0) {
                      uVar11 = piVar12[1] & uVar17;
                      if (uVar11 != uVar8) {
                        if (*(int *)(*(int *)(iVar2 + 0x50) + uVar11 * 4) == 0) {
                          *(int **)(*(int *)(iVar2 + 0x50) + uVar11 * 4) = piVar5;
                        }
                        else {
                          *piVar5 = *piVar12;
                          *piVar12 = **(undefined4 **)(*(int *)(iVar2 + 0x50) + uVar11 * 4);
                          **(int **)(*(int *)(iVar2 + 0x50) + uVar11 * 4) = (int)piVar12;
                          piVar12 = piVar5;
                          uVar11 = uVar8;
                        }
                      }
                      uVar8 = uVar11;
                      piVar5 = piVar12;
                      piVar22 = (int *)*piVar12;
                    }
                  }
                }
                else {
                  iVar4 = 4;
                  do {
                    *(undefined4 *)(*(int *)(iVar2 + 0x50) + iVar4) = 0;
                    iVar4 = iVar4 + 4;
                  } while ((int)puVar16 * 4 - iVar4 != 0);
                  piVar5 = *(int **)(iVar2 + 0x58);
                  if (piVar5 != (int *)0x0) {
                    uVar17 = (int)puVar16 - 1;
                    puVar15 = (uint *)piVar5[1];
                    if ((uVar17 & (uint)puVar16) == 0) goto LAB_0c88c93e;
                    if (puVar16 <= puVar15) {
                      puVar15 = (uint *)((int)puVar15 -
                                        (int)puVar16 * ((uint)puVar15 / (uint)puVar16));
                    }
                    *(int *)(*(int *)(iVar2 + 0x50) + (int)puVar15 * 4) = iVar2 + 0x58;
LAB_0c88c7b0:
                    puVar14 = puVar15;
                    piVar22 = piVar5;
                    piVar5 = (int *)*piVar22;
                    if (piVar5 != (int *)0x0) {
                      while( true ) {
                        puVar15 = (uint *)piVar5[1];
                        if (puVar16 <= puVar15) {
                          puVar15 = (uint *)((int)puVar15 -
                                            (int)puVar16 * ((uint)puVar15 / (uint)puVar16));
                        }
                        if (puVar15 == puVar14) goto LAB_0c88c7b0;
                        if (*(int *)(*(int *)(iVar2 + 0x50) + (int)puVar15 * 4) == 0) break;
                        *piVar22 = *piVar5;
                        *piVar5 = **(int **)(*(int *)(iVar2 + 0x50) + (int)puVar15 * 4);
                        **(undefined4 **)(*(int *)(iVar2 + 0x50) + (int)puVar15 * 4) = piVar5;
                        piVar5 = (int *)*piVar22;
                        if (piVar5 == (int *)0x0) goto LAB_0c88c5b8;
                      }
                      *(int **)(*(int *)(iVar2 + 0x50) + (int)puVar15 * 4) = piVar22;
                      goto LAB_0c88c7b0;
                    }
                  }
                }
LAB_0c88c5b8:
                puVar18 = *(uint **)(iVar2 + 0x54);
                goto LAB_0c88c5bc;
              }
              puVar6 = (uint *)FUN_0c14b6ec();
              if (puVar14 < puVar6) {
LAB_0c88c734:
                puVar16 = puVar6;
                if (puVar18 <= puVar6) goto LAB_0c88c5b8;
LAB_0c88c73a:
                if ((uint *)0x3fffffff < puVar16) goto LAB_0c88c996;
                goto LAB_0c88c742;
              }
LAB_0c88c638:
              if (puVar14 != (uint *)0x0) goto LAB_0c88c73a;
              iVar4 = *(int *)(iVar2 + 0x50);
              *(undefined4 *)(iVar2 + 0x50) = 0;
              if (iVar4 == 0) {
                *(undefined4 *)(iVar2 + 0x54) = 0;
                iVar4 = 0;
              }
              else {
                FUN_0c688864(iVar4,*(int *)(iVar2 + 0x54) << 2);
                iVar4 = *(int *)(iVar2 + 0x50);
                *(undefined4 *)(iVar2 + 0x54) = 0;
              }
              puVar18 = (uint *)0x0;
              puVar21 = (uint *)0xffffffff;
              puVar15 = (uint *)piStack_64[1];
LAB_0c88c66a:
              puVar15 = (uint *)((uint)puVar15 & (uint)puVar21);
              piVar5 = *(int **)(iVar4 + (int)puVar15 * 4);
              puVar6 = (uint *)0x0;
              if (piVar5 == (int *)0x0) goto LAB_0c88c676;
LAB_0c88c5e4:
              *piStack_64 = *piVar5;
              *piVar5 = (int)piStack_64;
            }
            *(int *)(iVar2 + 0x5c) = *(int *)(iVar2 + 0x5c) + 1;
          }
          uVar25 = uVar25 + 1;
        } while (uVar25 != 0x25);
        goto LAB_0c88c450;
      }
      goto LAB_0c88c186;
    }
LAB_0c88bf4c:
    if (uVar17 != 0) goto LAB_0c88c17e;
    iVar2 = *(int *)(unaff_r4 + 0x50);
    *(undefined4 *)(unaff_r4 + 0x50) = 0;
    if (iVar2 == 0) {
      *(undefined4 *)(unaff_r4 + 0x54) = 0;
      iVar2 = 0;
    }
    else {
      FUN_0c688864(iVar2,*(int *)(unaff_r4 + 0x54) << 2);
      iVar2 = *(int *)(unaff_r4 + 0x50);
      *(undefined4 *)(unaff_r4 + 0x54) = 0;
    }
    unaff_r10 = 0;
    uVar17 = unaff_r9[1];
    *(undefined4 *)(unaff_r7 + 0x10) = 0xffffffff;
  }
  else {
LAB_0c88bd9c:
    uVar17 = uVar25 - 1;
    if ((uVar17 & uVar25) != 0) {
      uVar25 = FUN_0c14b6ec(uVar25);
      unaff_r10 = *(uint *)(unaff_r4 + 0x54);
    }
    if (unaff_r10 < uVar25) {
      if (0x3fffffff < uVar25) goto LAB_0c88c2aa;
      puVar1 = (undefined4 *)FUN_0c689664(uVar25 << 2);
      iVar2 = *(int *)(unaff_r4 + 0x50);
      *(undefined4 **)(unaff_r4 + 0x50) = puVar1;
      if (iVar2 != 0) goto LAB_0c88bdc0;
LAB_0c88bdca:
      uVar17 = 0;
      *(uint *)(unaff_r4 + 0x54) = uVar25;
      *puVar1 = 0;
      if (uVar25 != 1) {
        puVar1 = *(undefined4 **)(unaff_r4 + 0x50);
        goto LAB_0c88bdd8;
      }
      piVar5 = *(int **)(unaff_r4 + 0x58);
      if (piVar5 != (int *)0x0) {
        uVar8 = piVar5[1];
LAB_0c88c10c:
        *(int *)(*(int *)(unaff_r4 + 0x50) + (uVar17 & uVar8) * 4) = unaff_r4 + 0x58;
        uVar25 = uVar17 & uVar8;
        piVar22 = (int *)*piVar5;
        while (piVar12 = piVar22, piVar12 != (int *)0x0) {
          uVar8 = piVar12[1] & uVar17;
          if (uVar8 != uVar25) {
            if (*(int *)(*(int *)(unaff_r4 + 0x50) + uVar8 * 4) == 0) {
              *(int **)(*(int *)(unaff_r4 + 0x50) + uVar8 * 4) = piVar5;
            }
            else {
              *piVar5 = *piVar12;
              *piVar12 = **(int **)(*(int *)(unaff_r4 + 0x50) + uVar8 * 4);
              **(undefined4 **)(*(int *)(unaff_r4 + 0x50) + uVar8 * 4) = piVar12;
              piVar12 = piVar5;
              uVar8 = uVar25;
            }
          }
          uVar25 = uVar8;
          piVar5 = piVar12;
          piVar22 = (int *)*piVar12;
        }
      }
      goto LAB_0c88be6e;
    }
LAB_0c88c02c:
    if (uVar25 < unaff_r10) {
      in_s13 = *(float *)(unaff_r4 + 0x60);
      param_4 = *(uint *)(unaff_r4 + 0x5c);
      uVar17 = uVar25;
      goto LAB_0c88c038;
    }
LAB_0c88be72:
    *(uint *)(unaff_r7 + 0x10) = unaff_r10 - 1;
    uVar17 = unaff_r9[1];
    iVar2 = *(int *)(unaff_r4 + 0x50);
    *(uint *)(unaff_r7 + 0x14) = unaff_r10 & unaff_r10 - 1;
    if (*(int *)(unaff_r7 + 0x14) != 0) {
      if (unaff_r10 <= uVar17) {
        uVar17 = uVar17 - unaff_r10 * (uVar17 / unaff_r10);
      }
      piVar5 = *(int **)(iVar2 + uVar17 * 4);
      goto joined_r0x0c88bf86;
    }
  }
  uVar17 = uVar17 & *(uint *)(unaff_r7 + 0x10);
  *(undefined4 *)(unaff_r7 + 0x14) = 0;
  piVar5 = *(int **)(iVar2 + uVar17 * 4);
joined_r0x0c88bf86:
  if (piVar5 == (int *)0x0) {
    iVar4 = *(int *)(unaff_r4 + 0x58);
    *(undefined4 *)(unaff_r4 + 0x58) = unaff_r9;
    *unaff_r9 = iVar4;
    *(undefined4 **)(iVar2 + uVar17 * 4) = (undefined4 *)(unaff_r4 + 0x58);
    if (*unaff_r9 != 0) {
      uVar17 = *(uint *)(*unaff_r9 + 4);
      if (*(int *)(unaff_r7 + 0x14) == 0) {
        uVar17 = uVar17 & *(uint *)(unaff_r7 + 0x10);
      }
      else if (unaff_r10 <= uVar17) {
        uVar17 = uVar17 - unaff_r10 * (uVar17 / unaff_r10);
      }
      *(int **)(*(int *)(unaff_r4 + 0x50) + uVar17 * 4) = unaff_r9;
    }
  }
  else {
    *unaff_r9 = *piVar5;
    *piVar5 = (int)unaff_r9;
  }
  *(int *)(unaff_r4 + 0x5c) = *(int *)(unaff_r4 + 0x5c) + 1;
  *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r4 + 0x25c);
  iVar2 = *(int *)(unaff_r4 + 4);
  *(undefined **)(unaff_r7 + 0x20) = &UNK_0c94c99d;
  *(undefined4 *)(unaff_r7 + 0x48) = unaff_r8;
  *(undefined4 *)(unaff_r7 + 0x4c) = unaff_r5;
  uVar3 = unaff_r11[1];
  uVar7 = unaff_r11[2];
  uVar9 = unaff_r11[3];
  *(undefined4 *)(unaff_r7 + 0x50) = *unaff_r11;
  *(undefined4 *)(unaff_r7 + 0x54) = uVar3;
  *(undefined4 *)(unaff_r7 + 0x58) = uVar7;
  *(undefined4 *)(unaff_r7 + 0x5c) = uVar9;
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
  puVar1 = (undefined4 *)FUN_0c689664(0x28);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0x2cdb2014;
    uVar3 = *(undefined4 *)(unaff_r7 + 100);
    uVar7 = *(undefined4 *)(unaff_r7 + 0x68);
    uVar9 = *(undefined4 *)(unaff_r7 + 0x6c);
    puVar1[2] = *(undefined4 *)(unaff_r7 + 0x60);
    puVar1[3] = uVar3;
    puVar1[4] = uVar7;
    puVar1[5] = uVar9;
    uVar3 = *(undefined4 *)(unaff_r7 + 0x74);
    uVar7 = *(undefined4 *)(unaff_r7 + 0x78);
    uVar9 = *(undefined4 *)(unaff_r7 + 0x7c);
    puVar1[6] = *(undefined4 *)(unaff_r7 + 0x70);
    puVar1[7] = uVar3;
    puVar1[8] = uVar7;
    puVar1[9] = uVar9;
  }
  *(undefined4 **)(unaff_r7 + 0x38) = puVar1;
  FUN_0c88e374(iVar2 + 0x4c,(int *)(unaff_r7 + 0x28));
  piVar5 = *(int **)(unaff_r7 + 0x38);
  if (piVar5 == (int *)(unaff_r7 + 0x28)) {
    (**(code **)(*(int *)(unaff_r7 + 0x28) + 0x10))();
  }
  else if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 0x14))();
  }
  return (int *)0x0;
LAB_0c88c43c:
  uVar25 = uVar25 + 1;
  FUN_0c688864(piStack_64,0x20);
  if (uVar25 == 0x25) {
LAB_0c88c450:
    uVar17 = uStack_60;
    iVar4 = *(int *)(iVar2 + 4);
    piStack_38 = (int *)0x0;
    iVar2 = *(int *)(iVar2 + 0x25c);
    piStack_38 = (int *)FUN_0c689664(0x18);
    if (piStack_38 != (int *)0x0) {
      piStack_38[2] = iVar2;
      *piStack_38 = 0x2cdb2038;
      piStack_38[4] = uStack_5c;
      piStack_38[5] = uVar17;
    }
    FUN_0c88e374(iVar4 + 0x4c,aiStack_48);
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
    uVar11 = piVar12[1];
    if (uVar11 == uVar8) {
      piVar5 = (int *)piVar12[2];
      if (uVar17 == piVar12[3] && piVar22 == piVar5) goto LAB_0c88ca62;
    }
    else {
      if (uVar25 <= uVar11) {
        piVar5 = (int *)(uVar11 / uVar25);
        uVar11 = uVar11 - uVar25 * (int)piVar5;
      }
      if (uVar11 != uVar19) break;
    }
    piVar12 = (int *)*piVar12;
  } while (piVar12 != (int *)0x0);
  goto LAB_0c88ca88;
LAB_0c88ca62:
  piVar5 = *(int **)(iVar2 + 0x25c);
  piStack_9c = piVar12 + 4;
  iStack_a4 = iVar2;
  puStack_a0 = puVar6;
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 0xd4))(piVar5,*(int *)(iVar2 + 4) + 0x9c,&iStack_a4);
    piVar5 = (int *)FUN_0c88f4d4(*(int *)(iVar2 + 4) + 200);
  }
  goto LAB_0c88ca88;
LAB_0c88caa2:
  do {
    if (uVar8 == piVar12[1]) {
      piVar5 = (int *)piVar12[2];
      if (uVar17 == piVar12[3] && piVar22 == piVar5) goto LAB_0c88ca62;
    }
    else if (uVar19 != (uVar11 & piVar12[1])) break;
    piVar12 = (int *)*piVar12;
  } while (piVar12 != (int *)0x0);
LAB_0c88ca88:
  if (iVar4 != 0) {
    piVar5 = (int *)FUN_0c144f08(iVar4);
  }
  return piVar5;
}


