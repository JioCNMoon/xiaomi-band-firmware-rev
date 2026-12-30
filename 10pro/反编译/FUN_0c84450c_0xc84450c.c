// FUN_0c84450c @ 0xc84450c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c84450c(int param_1,undefined4 param_2,int param_3,undefined4 *param_4,char param_5)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 extraout_r1;
  int *extraout_r1_00;
  int *extraout_r1_01;
  int *extraout_r1_02;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  uint uVar14;
  int *piVar15;
  int *piVar16;
  int iVar17;
  float extraout_s13;
  float fVar18;
  float fVar19;
  float extraout_s15;
  float fVar20;
  uint uVar21;
  undefined8 uVar22;
  int *piStack_48;
  int *piStack_3c;
  int iStack_30;
  int iStack_2c;
  
  iStack_30 = 0;
  iStack_2c = 0;
  if (*(char *)(param_1 + 0x15) != '\0') {
    uVar1 = FUN_0c7d6b98(param_2,param_2,0xffffffff,0xffffffff);
    return uVar1;
  }
  iVar2 = FUN_0c7d63b8(param_2,param_2,*param_4,param_4[1]);
  if ((iVar2 != 0) &&
     ((param_3 < 2 ||
      (iVar2 = fetch_home_list(param_2,&iStack_30,param_4[2],param_4[3]), iVar2 != 0)))) {
    if (param_3 < 2) {
      param_3 = 2;
    }
    iVar2 = param_3 + -2;
    piVar3 = (int *)async_complete_screen_state_change(1,(param_3 + 0x15) * 8);
    if (piVar3 != (int *)0x0) {
      piVar9 = piVar3 + 2;
      iVar4 = FUN_0c223994(*(undefined4 *)(param_1 + 0xc),piVar9);
      if (iVar4 != 0) {
        param_1 = 0x2cca36a8;
        FUN_0c85475c(3,0x2cc960e0,0x2cca3698,0x6b,0x2cca3704,0x2cca36a8,0x2cb343d8,0x2cc9f764);
        piVar15 = (int *)0xc844ba5;
        FUN_0c124180(0x2cca3658,0x6b);
        piVar7 = extraout_r1_01;
        goto LAB_0c8448f0;
      }
      piVar7 = (int *)((int)piRam2013cfe8 + 1);
      iVar5 = iRam2013cfec + (uint)((int *)0xfffffffe < piRam2013cfe8);
      uVar10 = (iVar5 * 0x5bd1e995 ^ (uint)(iVar5 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
               (((int)piVar7 * 0x5bd1e995 ^ (uint)((int)piVar7 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
               0xde8f4ca8) * 0x5bd1e995;
      uVar10 = (uVar10 ^ uVar10 >> 0xd) * 0x5bd1e995;
      piVar16 = *(int **)(param_1 + 0x1c);
      piStack_3c = (int *)(uVar10 ^ uVar10 >> 0xf);
      piRam2013cfe8 = piVar7;
      iRam2013cfec = iVar5;
      piVar3[2] = (int)piVar3;
      *piVar3 = param_1;
      piVar3[0x26] = (int)piVar7;
      piVar3[0x27] = iVar5;
      if (piVar16 == (int *)0x0) {
        iVar17 = 0;
      }
      else {
        uVar10 = (int)piVar16 - 1;
        if (((uint)piVar16 & uVar10) == 0) {
          piVar15 = (int *)((uint)piStack_3c & uVar10);
        }
        else {
          piVar15 = piStack_3c;
          if (piVar16 <= piStack_3c) {
            piVar15 = (int *)((int)piStack_3c - (int)piVar16 * ((uint)piStack_3c / (uint)piVar16));
          }
        }
        iVar17 = (int)piVar15 << 2;
        piVar11 = *(int **)(*(int *)(param_1 + 0x18) + (int)piVar15 * 4);
        if ((piVar11 != (int *)0x0) && (piVar11 = (int *)*piVar11, piVar11 != (int *)0x0)) {
          if (((uint)piVar16 & uVar10) == 0) {
            do {
              if (piStack_3c == (int *)piVar11[1]) {
                piStack_48 = piVar11 + 2;
                piVar8 = piStack_48;
                if (iVar5 == piVar11[3] && piVar7 == (int *)piVar11[2]) goto LAB_0c8446ee;
              }
              else if ((int *)(uVar10 & (uint)piVar11[1]) != piVar15) break;
              piVar11 = (int *)*piVar11;
            } while (piVar11 != (int *)0x0);
          }
          else {
            do {
              piVar8 = (int *)piVar11[1];
              if (piStack_3c == piVar8) {
                piStack_48 = piVar11 + 2;
                piVar8 = piVar16;
                if (iVar5 == piVar11[3] && piVar7 == (int *)piVar11[2]) goto LAB_0c8446ee;
              }
              else {
                if (piVar16 <= piVar8) {
                  piVar8 = (int *)((int)piVar8 - (int)piVar16 * ((uint)piVar8 / (uint)piVar16));
                }
                if (piVar15 != piVar8) break;
              }
              piVar11 = (int *)*piVar11;
            } while (piVar11 != (int *)0x0);
          }
        }
      }
      uVar22 = FUN_0c689664(0x18);
      piVar7 = (int *)((ulonglong)uVar22 >> 0x20);
      piVar15 = (int *)uVar22;
      piStack_48 = piVar15 + 2;
      if (piStack_48 != (int *)0x0) {
        piVar7 = (int *)piVar3[0x27];
        piVar15[2] = piVar3[0x26];
        piVar15[3] = (int)piVar7;
        piVar15[4] = 0;
      }
      fVar20 = *(float *)(param_1 + 0x28);
      piVar15[1] = (int)piStack_3c;
      fVar18 = (float)piVar16 * fVar20;
      fVar19 = (float)(*(int *)(param_1 + 0x24) + 1);
      *piVar15 = 0;
      if (fVar19 != fVar18 && fVar19 < fVar18 == (NAN(fVar19) || NAN(fVar18))) goto LAB_0c8447b8;
      if (piVar16 != (int *)0x0) {
        iVar5 = *(int *)(param_1 + 0x18);
        goto LAB_0c8446d8;
      }
      uVar10 = 1;
      do {
        fVar20 = (float)FPRoundInt(fVar19 / fVar20,0x20,1,0);
        uVar21 = (uint)(0.0 < fVar20) * (int)fVar20;
        if (uVar21 < uVar10) {
          uVar21 = uVar10;
        }
        uVar22 = CONCAT44(piVar7,uVar21);
        if (uVar21 == 1) {
          piVar16 = *(int **)(param_1 + 0x1c);
          if ((int *)0x1 < piVar16) {
            uVar22 = CONCAT44(piVar7,2);
            goto LAB_0c844928;
          }
          puVar6 = (undefined4 *)FUN_0c689664(8);
          iVar5 = *(int *)(param_1 + 0x18);
          *(undefined4 **)(param_1 + 0x18) = puVar6;
          if (iVar5 != 0) {
            piVar11 = (int *)0x2;
LAB_0c844812:
            FUN_0c688864(iVar5,*(int *)(param_1 + 0x1c) << 2);
            puVar6 = *(undefined4 **)(param_1 + 0x18);
            goto LAB_0c84481c;
          }
          piVar11 = (int *)0x2;
          *puVar6 = 0;
          *(undefined4 *)(param_1 + 0x1c) = 2;
LAB_0c84482e:
          iVar5 = 4;
          while( true ) {
            *(undefined4 *)((int)puVar6 + iVar5) = 0;
            iVar5 = iVar5 + 4;
            if ((int)piVar11 * 4 == iVar5) break;
            puVar6 = *(undefined4 **)(param_1 + 0x18);
          }
          piVar7 = *(int **)(param_1 + 0x20);
          if (piVar7 != (int *)0x0) {
            uVar10 = (int)piVar11 - 1;
            piVar16 = (int *)piVar7[1];
            if ((uVar10 & (uint)piVar11) == 0) goto LAB_0c844b14;
            if (piVar11 <= piVar16) {
              piVar16 = (int *)((int)piVar16 - (int)piVar11 * ((uint)piVar16 / (uint)piVar11));
            }
            *(int *)(*(int *)(param_1 + 0x18) + (int)piVar16 * 4) = param_1 + 0x20;
            for (piVar8 = (int *)*piVar7; piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
              piVar12 = (int *)piVar8[1];
              if (piVar11 <= piVar12) {
                piVar12 = (int *)((int)piVar12 - (int)piVar11 * ((uint)piVar12 / (uint)piVar11));
              }
              if (piVar16 != piVar12) {
                if (*(int *)(*(int *)(param_1 + 0x18) + (int)piVar12 * 4) == 0) {
                  *(int **)(*(int *)(param_1 + 0x18) + (int)piVar12 * 4) = piVar7;
                }
                else {
                  *piVar7 = *piVar8;
                  *piVar8 = **(undefined4 **)(*(int *)(param_1 + 0x18) + (int)piVar12 * 4);
                  **(int **)(*(int *)(param_1 + 0x18) + (int)piVar12 * 4) = (int)piVar8;
                  piVar12 = piVar16;
                  piVar8 = piVar7;
                }
              }
              piVar7 = piVar8;
              piVar16 = piVar12;
            }
          }
LAB_0c8448f0:
          piVar16 = *(int **)(param_1 + 0x1c);
LAB_0c8448f4:
          iVar5 = *(int *)(param_1 + 0x18);
          if (((int)piVar16 - 1U & (uint)piVar16) == 0) {
            piStack_3c = (int *)((uint)piStack_3c & (int)piVar16 - 1U);
            piVar11 = piStack_3c;
          }
          else {
            piVar11 = piStack_3c;
            if (piVar16 <= piStack_3c) {
              piVar11 = (int *)((int)piStack_3c - (int)piVar16 * ((uint)piStack_3c / (uint)piVar16))
              ;
            }
          }
        }
        else {
          if ((uVar21 - 1 & uVar21) != 0) {
            uVar22 = FUN_0c14b6ec(uVar21);
          }
          piVar11 = (int *)uVar22;
          piVar16 = *(int **)(param_1 + 0x1c);
          if (piVar16 < piVar11) {
            if ((int *)0x3fffffff < piVar11) goto LAB_0c844c5a;
            puVar6 = (undefined4 *)FUN_0c689664((int)piVar11 << 2);
            iVar5 = *(int *)(param_1 + 0x18);
            *(undefined4 **)(param_1 + 0x18) = puVar6;
            if (iVar5 != 0) goto LAB_0c844812;
LAB_0c84481c:
            *(int **)(param_1 + 0x1c) = piVar11;
            *puVar6 = 0;
            if (piVar11 != (int *)0x1) {
              puVar6 = *(undefined4 **)(param_1 + 0x18);
              goto LAB_0c84482e;
            }
            piVar7 = *(int **)(param_1 + 0x20);
            if (piVar7 != (int *)0x0) {
              piVar16 = (int *)piVar7[1];
              uVar10 = 0;
LAB_0c844b14:
              *(int *)(*(int *)(param_1 + 0x18) + (uVar10 & (uint)piVar16) * 4) = param_1 + 0x20;
              uVar21 = uVar10 & (uint)piVar16;
              piVar16 = (int *)*piVar7;
              while (piVar11 = piVar16, piVar11 != (int *)0x0) {
                uVar14 = uVar10 & piVar11[1];
                if (uVar21 != uVar14) {
                  if (*(int *)(*(int *)(param_1 + 0x18) + uVar14 * 4) == 0) {
                    *(int **)(*(int *)(param_1 + 0x18) + uVar14 * 4) = piVar7;
                  }
                  else {
                    *piVar7 = *piVar11;
                    *piVar11 = **(int **)(*(int *)(param_1 + 0x18) + uVar14 * 4);
                    **(undefined4 **)(*(int *)(param_1 + 0x18) + uVar14 * 4) = piVar11;
                    uVar14 = uVar21;
                    piVar11 = piVar7;
                  }
                }
                uVar21 = uVar14;
                piVar7 = piVar11;
                piVar16 = (int *)*piVar11;
              }
            }
            goto LAB_0c8448f0;
          }
LAB_0c844928:
          piVar7 = (int *)((ulonglong)uVar22 >> 0x20);
          piVar11 = (int *)uVar22;
          if (piVar16 <= piVar11) goto LAB_0c8448f4;
          fVar20 = (float)FPRoundInt((float)*(uint *)(param_1 + 0x24) / *(float *)(param_1 + 0x28),
                                     0x20,1,0);
          piVar8 = (int *)((uint)(0.0 < fVar20) * (int)fVar20);
          if (((int *)0x2 < piVar16) && (((int)piVar16 - 1U & (uint)piVar16) == 0)) {
            if ((int *)0x1 < piVar8) {
              piVar8 = (int *)(1 << (0x20U - LZCOUNT((int)piVar8 + -1) & 0xff));
              uVar22 = CONCAT44(piVar7,piVar8);
              if (piVar11 < piVar8) goto LAB_0c84495c;
              goto LAB_0c844960;
            }
            if (piVar8 <= piVar11) goto LAB_0c844ba8;
            piVar11 = (int *)0x1;
LAB_0c844968:
            puVar6 = (undefined4 *)FUN_0c689664((int)piVar11 * 4);
            iVar5 = *(int *)(param_1 + 0x18);
            *(undefined4 **)(param_1 + 0x18) = puVar6;
            if (iVar5 == 0) {
              *(int **)(param_1 + 0x1c) = piVar11;
            }
            else {
              FUN_0c688864(iVar5,*(int *)(param_1 + 0x1c) << 2);
              puVar6 = *(undefined4 **)(param_1 + 0x18);
              *(int **)(param_1 + 0x1c) = piVar11;
            }
            piVar7 = (int *)0x0;
            *puVar6 = 0;
            if (piVar11 == (int *)0x1) {
              piVar16 = *(int **)(param_1 + 0x20);
              if (piVar16 != (int *)0x0) {
                piVar8 = (int *)piVar16[1];
                uVar10 = 0;
LAB_0c844c04:
                uVar21 = (uint)piVar8 & uVar10;
                *(int *)(*(int *)(param_1 + 0x18) + uVar21 * 4) = param_1 + 0x20;
                piVar7 = (int *)*piVar16;
                if (piVar7 != (int *)0x0) {
                  do {
                    uVar14 = uVar10 & piVar7[1];
                    piVar11 = piVar7;
                    if (uVar21 != uVar14) {
                      if (*(int *)(*(int *)(param_1 + 0x18) + uVar14 * 4) == 0) {
                        *(int **)(*(int *)(param_1 + 0x18) + uVar14 * 4) = piVar16;
                      }
                      else {
                        *piVar16 = *piVar7;
                        *piVar7 = **(int **)(*(int *)(param_1 + 0x18) + uVar14 * 4);
                        **(undefined4 **)(*(int *)(param_1 + 0x18) + uVar14 * 4) = piVar7;
                        piVar11 = piVar16;
                        uVar14 = uVar21;
                      }
                    }
                    piVar7 = (int *)*piVar11;
                    piVar16 = piVar11;
                    uVar21 = uVar14;
                  } while (piVar7 != (int *)0x0);
                  piVar7 = (int *)0x0;
                }
              }
            }
            else {
              iVar5 = 4;
              do {
                *(undefined4 *)(*(int *)(param_1 + 0x18) + iVar5) = 0;
                iVar5 = iVar5 + 4;
              } while ((int)piVar11 * 4 != iVar5);
              piVar16 = *(int **)(param_1 + 0x20);
              if (piVar16 != (int *)0x0) {
                uVar10 = (int)piVar11 - 1;
                piVar8 = (int *)piVar16[1];
                if ((uVar10 & (uint)piVar11) == 0) goto LAB_0c844c04;
                if (piVar11 <= piVar8) {
                  piVar8 = (int *)((int)piVar8 - (int)piVar11 * ((uint)piVar8 / (uint)piVar11));
                }
                *(int *)(*(int *)(param_1 + 0x18) + (int)piVar8 * 4) = param_1 + 0x20;
                for (piVar7 = (int *)*piVar16; piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
                  piVar12 = (int *)piVar7[1];
                  if (piVar11 <= piVar12) {
                    piVar12 = (int *)((int)piVar12 - (int)piVar11 * ((uint)piVar12 / (uint)piVar11))
                    ;
                  }
                  if (piVar12 != piVar8) {
                    if (*(int *)(*(int *)(param_1 + 0x18) + (int)piVar12 * 4) == 0) {
                      *(int **)(*(int *)(param_1 + 0x18) + (int)piVar12 * 4) = piVar16;
                    }
                    else {
                      *piVar16 = *piVar7;
                      *piVar7 = **(int **)(*(int *)(param_1 + 0x18) + (int)piVar12 * 4);
                      **(undefined4 **)(*(int *)(param_1 + 0x18) + (int)piVar12 * 4) = piVar7;
                      piVar7 = piVar16;
                      piVar12 = piVar8;
                    }
                  }
                  piVar16 = piVar7;
                  piVar8 = piVar12;
                }
              }
            }
            goto LAB_0c8448f0;
          }
          uVar22 = FUN_0c14b6ec();
          piVar7 = (int *)((ulonglong)uVar22 >> 0x20);
          if (piVar11 < (int *)uVar22) {
LAB_0c84495c:
            piVar7 = (int *)((ulonglong)uVar22 >> 0x20);
            piVar11 = (int *)uVar22;
            if (piVar16 <= piVar11) goto LAB_0c8448f0;
LAB_0c844960:
            if ((int *)0x3fffffff < piVar11) {
LAB_0c844c5a:
              heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
            goto LAB_0c844968;
          }
LAB_0c844ba8:
          if (piVar11 != (int *)0x0) goto LAB_0c844960;
          iVar5 = *(int *)(param_1 + 0x18);
          *(undefined4 *)(param_1 + 0x18) = 0;
          if (iVar5 == 0) {
            *(undefined4 *)(param_1 + 0x1c) = 0;
            iVar5 = 0;
          }
          else {
            FUN_0c688864(iVar5,*(int *)(param_1 + 0x1c) << 2);
            iVar5 = *(int *)(param_1 + 0x18);
            *(undefined4 *)(param_1 + 0x1c) = 0;
            piVar7 = extraout_r1_02;
          }
          piVar16 = (int *)0x0;
          piVar11 = piStack_3c;
        }
        iVar17 = (int)piVar11 << 2;
LAB_0c8446d8:
        piVar11 = *(int **)(iVar5 + iVar17);
        if (piVar11 == (int *)0x0) {
          iVar13 = *(int *)(param_1 + 0x20);
          *(undefined4 *)(param_1 + 0x20) = piVar15;
          *piVar15 = iVar13;
          *(undefined4 **)(iVar5 + iVar17) = (undefined4 *)(param_1 + 0x20);
          if (*piVar15 != 0) {
            piVar11 = *(int **)(*piVar15 + 4);
            if (((uint)piVar16 & (int)piVar16 - 1U) == 0) {
              piVar11 = (int *)((uint)piVar11 & (int)piVar16 - 1U);
            }
            else if (piVar16 <= piVar11) {
              piVar11 = (int *)((int)piVar11 - (int)piVar16 * ((uint)piVar11 / (uint)piVar16));
            }
            *(int **)(*(int *)(param_1 + 0x18) + (int)piVar11 * 4) = piVar15;
          }
        }
        else {
          *piVar15 = *piVar11;
          *piVar11 = (int)piVar15;
        }
        *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
        piVar8 = piVar16;
LAB_0c8446ee:
        piStack_48[2] = (int)piVar3;
        if (param_5 == '\0') {
          iVar5 = 0;
          iVar17 = 0;
        }
        else {
          *(byte *)(piVar3 + 0x24) = *(byte *)(piVar3 + 0x24) | 1;
          iVar5 = iStack_30;
          iVar17 = iStack_2c;
        }
        FUN_0c223d64(piVar9,piVar7,iVar5,iVar17);
        uVar22 = common_settings_ecb(param_2,extraout_r1,*param_4,param_4[1]);
        uVar1 = (undefined4)((ulonglong)uVar22 >> 0x20);
        *(undefined8 *)(piVar3 + 0x2a) = uVar22;
        piVar3[0x2c] = iVar2;
        if (iVar2 != 0) {
          piVar7 = piVar3 + 0x2c;
          piVar15 = param_4 + 2;
          do {
            piVar8 = piVar15 + 2;
            uVar22 = common_settings_ecb(param_2,uVar1,*piVar8,piVar15[3]);
            uVar1 = (undefined4)((ulonglong)uVar22 >> 0x20);
            iVar4 = iVar4 + 1;
            piVar7 = piVar7 + 2;
            *(undefined8 *)piVar7 = uVar22;
            piVar15 = piVar8;
          } while (iVar2 != iVar4);
        }
        uVar10 = (uint)*(byte *)(param_1 + 0x14);
        if (uVar10 != 0) {
          piVar3[0x28] = iStack_30;
          piVar3[0x29] = iStack_2c;
LAB_0c844754:
          uVar1 = FUN_0c7d6b98(param_2,uVar10,piVar3[0x26],piVar3[0x27]);
          return uVar1;
        }
        iVar5 = iStack_30;
        iVar17 = iStack_2c;
        if (param_5 == '\0') {
          iVar5 = 0;
          iVar17 = 0;
        }
        uVar22 = FUN_0c223b84(piVar9,&UNK_0c904175,iStack_30,iStack_2c,iVar5,iVar17);
        uVar10 = (uint)((ulonglong)uVar22 >> 0x20);
        if ((int)uVar22 == 0) goto LAB_0c844754;
        param_1 = 0x2cca36a8;
        piVar15 = (int *)0x2cca3748;
        FUN_0c85475c(3,0x2cc960e0,0x2cca3698,0x7f,0x2cca3748,0x2cca36a8,0x2cb343d8,0x2cc9f764);
        FUN_0c124180(0x2cca3658,0x7f);
        piVar7 = extraout_r1_00;
        piVar16 = piVar8;
        fVar20 = extraout_s13;
        fVar19 = extraout_s15;
LAB_0c8447b8:
        uVar10 = (int)piVar16 * 2;
        if (piVar16 < (int *)0x3) {
          uVar10 = uVar10 + 1;
        }
        else if (((int)piVar16 - 1U & (uint)piVar16) != 0) {
          uVar10 = uVar10 + 1;
        }
      } while( true );
    }
  }
  return 0;
}


