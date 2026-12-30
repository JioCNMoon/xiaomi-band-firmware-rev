// FUN_0c80a5f8 @ 0xc80a5f8  (thumb)

undefined4 FUN_0c80a5f8(int param_1,undefined4 param_2,int *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  int *piVar3;
  int *piVar4;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int *unaff_r4;
  int *unaff_r5;
  undefined4 unaff_r6;
  int iVar12;
  int iVar13;
  int *unaff_r7;
  int *unaff_r8;
  int iVar14;
  undefined4 *unaff_r9;
  int unaff_r10;
  int unaff_r11;
  char in_CY;
  float fVar15;
  float fVar16;
  float fVar17;
  uint uVar18;
  undefined8 unaff_d8;
  undefined8 uVar19;
  undefined8 uVar20;
  
  uVar19 = CONCAT44(param_2,unaff_r6);
code_r0x0c80a5f8:
  uVar20 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),unaff_r4);
  if (in_CY == '\0') {
    iVar12 = (int)unaff_r5 << 2;
  }
  else {
    iVar12 = ((int)unaff_r5 - (int)param_3 * (int)uVar19) * 4;
  }
  puVar8 = *(undefined4 **)(param_1 + iVar12);
  if (puVar8 != (undefined4 *)0x0) goto LAB_0c80a4a8;
LAB_0c80a608:
  iVar9 = *(int *)(unaff_r11 + 0x28);
  piVar4 = (int *)(unaff_r11 + 0x28);
  *piVar4 = (int)unaff_r4;
  *unaff_r4 = iVar9;
  *(int **)(param_1 + iVar12) = piVar4;
  if (*unaff_r4 != 0) {
    piVar4 = (int *)((int)param_3 + -1);
    piVar10 = *(int **)(*unaff_r4 + 4);
    if (((uint)param_3 & (uint)piVar4) == 0) {
      piVar10 = (int *)((uint)piVar10 & (uint)piVar4);
    }
    else if (param_3 <= piVar10) {
      piVar4 = (int *)((uint)piVar10 / (uint)param_3);
      piVar10 = (int *)((int)piVar10 - (int)param_3 * (int)piVar4);
    }
    *(int **)(*(int *)(unaff_r11 + 0x20) + (int)piVar10 * 4) = unaff_r4;
  }
  do {
    *(int *)(unaff_r11 + 0x2c) = *(int *)(unaff_r11 + 0x2c) + 1;
    puVar8 = unaff_r9;
LAB_0c80a3f4:
    unaff_r9 = puVar8 + 2;
    unaff_r8[2] = unaff_r7[9];
    unaff_r8[4] = unaff_r7[0xb];
    unaff_r8[5] = unaff_r7[10];
    if ((undefined4 *)unaff_r7[5] == unaff_r9) {
      uVar2 = FUN_0c7d63f8(*(undefined4 *)(unaff_r11 + 0xc),piVar4,unaff_r7[2],unaff_r7[1]);
      if (*unaff_r7 == 0) {
        return uVar2;
      }
      uVar2 = FUN_0c688864(*unaff_r7,0x28);
      return uVar2;
    }
    unaff_r5 = (int *)*puVar8;
    unaff_r7[9] = puVar8[1];
    uVar19 = app_flashlight_subscribe_task(unaff_r7[6],piVar4,unaff_r7[4],unaff_r7[3]);
    iVar12 = (int)((ulonglong)uVar19 >> 0x20);
    unaff_r7[0xb] = (int)uVar19;
    uVar2 = *(undefined4 *)(unaff_r11 + 0xc);
    unaff_r7[10] = iVar12;
    uVar19 = FUN_0c7d63b8(uVar2,iVar12,(int)uVar19,iVar12);
    if ((int)uVar19 != 0) {
      iVar13 = unaff_r7[0xb];
      iVar9 = unaff_r7[10];
      iVar14 = unaff_r7[6];
      uVar19 = FUN_0c7d7a30(iVar14,(int)((ulonglong)uVar19 >> 0x20),iVar13,iVar9);
      iVar12 = (int)((ulonglong)uVar19 >> 0x20);
      FUN_0c7d63f8(iVar14,iVar12,iVar13,iVar9);
      unaff_r7[10] = iVar12;
      unaff_r7[0xb] = (int)uVar19;
    }
    piVar10 = *(int **)(unaff_r11 + 0x24);
    unaff_r7[7] = (int)unaff_r5;
    if (piVar10 == (int *)0x0) {
      iVar12 = 0;
    }
    else {
      uVar1 = (int)piVar10 - 1;
      if (((uint)piVar10 & uVar1) == 0) {
        piVar4 = (int *)((uint)unaff_r5 & uVar1);
      }
      else {
        piVar4 = unaff_r5;
        if (piVar10 <= unaff_r5) {
          piVar4 = (int *)((int)unaff_r5 - (int)piVar10 * ((uint)unaff_r5 / (uint)piVar10));
        }
      }
      iVar12 = (int)piVar4 << 2;
      puVar8 = *(undefined4 **)(*(int *)(unaff_r11 + 0x20) + (int)piVar4 * 4);
      if ((puVar8 != (undefined4 *)0x0) && (piVar11 = (int *)*puVar8, piVar11 != (int *)0x0)) {
        puVar8 = unaff_r9;
        if (((uint)piVar10 & uVar1) != 0) {
          do {
            piVar6 = (int *)piVar11[1];
            if (unaff_r5 == piVar6) {
              unaff_r8 = piVar11 + 2;
              if (unaff_r5 == (int *)piVar11[2]) goto LAB_0c80a3f4;
            }
            else {
              if (piVar10 <= piVar6) {
                piVar6 = (int *)((int)piVar6 - (int)piVar10 * ((uint)piVar6 / (uint)piVar10));
              }
              if (piVar4 != piVar6) goto LAB_0c80a44e;
            }
            piVar11 = (int *)*piVar11;
            if (piVar11 == (int *)0x0) goto LAB_0c80a44e;
          } while( true );
        }
        do {
          if (unaff_r5 == (int *)piVar11[1]) {
            unaff_r8 = piVar11 + 2;
            if (unaff_r5 == (int *)piVar11[2]) goto LAB_0c80a3f4;
            piVar11 = (int *)*piVar11;
          }
          else {
            if (piVar4 != (int *)((uint)piVar11[1] & uVar1)) break;
            piVar11 = (int *)*piVar11;
          }
          if (piVar11 == (int *)0x0) break;
        } while( true );
      }
    }
LAB_0c80a44e:
    unaff_r7[8] = (int)piVar10;
    uVar20 = FUN_0c689664(0x20);
    uVar2 = (undefined4)((ulonglong)uVar20 >> 0x20);
    unaff_r4 = (int *)uVar20;
    unaff_r8 = unaff_r4 + 2;
    param_3 = (int *)unaff_r7[8];
    if (unaff_r8 != (int *)0x0) {
      unaff_r4[2] = (int)unaff_r5;
      *(undefined8 *)(unaff_r4 + 6) = unaff_d8;
      unaff_r4[4] = unaff_r10;
    }
    fVar15 = *(float *)(unaff_r11 + 0x30);
    fVar17 = (float)(*(int *)(unaff_r11 + 0x2c) + 1);
    fVar16 = (float)param_3 * fVar15;
    *unaff_r4 = unaff_r10;
    unaff_r4[1] = (int)unaff_r5;
    if (fVar17 == fVar16 || fVar17 < fVar16 != (NAN(fVar17) || NAN(fVar16))) {
      if (param_3 == (int *)0x0) {
        uVar1 = 1;
        goto LAB_0c80a4e0;
      }
      param_1 = *(int *)(unaff_r11 + 0x20);
    }
    else {
      uVar1 = (int)param_3 * 2;
      if (param_3 < (int *)0x3) {
        uVar1 = uVar1 + 1;
      }
      else if (((int)param_3 - 1U & (uint)param_3) != 0) {
        uVar1 = uVar1 + 1;
      }
LAB_0c80a4e0:
      fVar15 = (float)FPRoundInt(fVar17 / fVar15,0x20,1,0);
      uVar18 = (uint)(0.0 < fVar15) * (int)fVar15;
      if (uVar18 < uVar1) {
        uVar18 = uVar1;
      }
      uVar19 = CONCAT44(uVar2,uVar18);
      if (uVar18 == 1) {
        param_3 = *(int **)(unaff_r11 + 0x24);
        if ((int *)0x1 < param_3) {
          uVar19 = CONCAT44(uVar2,2);
          goto LAB_0c80a654;
        }
        puVar8 = (undefined4 *)FUN_0c689664(8);
        iVar12 = *(int *)(unaff_r11 + 0x20);
        *(undefined4 **)(unaff_r11 + 0x20) = puVar8;
        if (iVar12 != 0) {
          piVar4 = (int *)0x2;
LAB_0c80a52a:
          FUN_0c688864(iVar12,*(int *)(unaff_r11 + 0x24) << 2);
          uVar19 = CONCAT44(extraout_r1,*(undefined4 *)(unaff_r11 + 0x20));
          goto LAB_0c80a538;
        }
        piVar4 = (int *)0x2;
        *puVar8 = 0;
        *(undefined4 *)(unaff_r11 + 0x24) = 2;
LAB_0c80a54a:
        piVar11 = (int *)0x4;
        piVar10 = (int *)((int)piVar4 * 4);
        while( true ) {
          *(int *)((int)puVar8 + (int)piVar11) = unaff_r10;
          piVar11 = piVar11 + 1;
          if (piVar11 == piVar10) break;
          puVar8 = *(undefined4 **)(unaff_r11 + 0x20);
        }
        piVar11 = *(int **)(unaff_r11 + 0x28);
        if (piVar11 != (int *)0x0) {
          piVar10 = (int *)((int)piVar4 + -1);
          piVar6 = (int *)piVar11[1];
          if (((uint)piVar10 & (uint)piVar4) != 0) {
            if (piVar4 <= piVar6) {
              piVar6 = (int *)((int)piVar6 - (int)piVar4 * ((uint)piVar6 / (uint)piVar4));
            }
            *(int *)(*(int *)(unaff_r11 + 0x20) + (int)piVar6 * 4) = unaff_r11 + 0x28;
            piVar7 = (int *)*piVar11;
joined_r0x0c80a58a:
            if (piVar7 != (int *)0x0) {
              do {
                piVar3 = piVar7;
                piVar7 = (int *)piVar3[1];
                if (piVar4 <= piVar7) {
                  piVar7 = (int *)((int)piVar7 - (int)piVar4 * ((uint)piVar7 / (uint)piVar4));
                }
                if (piVar7 != piVar6) {
                  if (*(int *)(*(int *)(unaff_r11 + 0x20) + (int)piVar7 * 4) != 0)
                  goto code_r0x0c80a5a2;
                  *(int **)(*(int *)(unaff_r11 + 0x20) + (int)piVar7 * 4) = piVar11;
                }
                piVar10 = (int *)*piVar3;
                piVar6 = piVar7;
                piVar7 = piVar10;
                piVar11 = piVar3;
                if (piVar10 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c80a5e0;
          }
LAB_0c80a7f6:
          *(int *)(*(int *)(unaff_r11 + 0x20) + (int)((uint)piVar10 & (uint)piVar6) * 4) =
               unaff_r11 + 0x28;
          piVar4 = (int *)((uint)piVar10 & (uint)piVar6);
          piVar6 = (int *)*piVar11;
          while (piVar7 = piVar6, piVar7 != (int *)0x0) {
            piVar6 = (int *)(piVar7[1] & (uint)piVar10);
            if (piVar6 != piVar4) {
              if (*(int *)(*(int *)(unaff_r11 + 0x20) + (int)piVar6 * 4) == 0) {
                *(int **)(*(int *)(unaff_r11 + 0x20) + (int)piVar6 * 4) = piVar11;
              }
              else {
                *piVar11 = *piVar7;
                *piVar7 = **(int **)(*(int *)(unaff_r11 + 0x20) + (int)piVar6 * 4);
                **(undefined4 **)(*(int *)(unaff_r11 + 0x20) + (int)piVar6 * 4) = piVar7;
                piVar7 = piVar11;
                piVar6 = piVar4;
              }
            }
            piVar4 = piVar6;
            piVar11 = piVar7;
            piVar6 = (int *)*piVar7;
          }
        }
LAB_0c80a5e0:
        uVar19 = CONCAT44(piVar10,piVar4);
        param_3 = *(int **)(unaff_r11 + 0x24);
LAB_0c80a5e4:
        uVar2 = (undefined4)((ulonglong)uVar19 >> 0x20);
        param_1 = *(int *)(unaff_r11 + 0x20);
        if (((int)param_3 - 1U & (uint)param_3) != 0) {
          in_CY = param_3 <= unaff_r5;
          if ((bool)in_CY) {
            uVar19 = CONCAT44(uVar2,(uint)unaff_r5 / (uint)param_3);
          }
          goto code_r0x0c80a5f8;
        }
        uVar1 = (int)param_3 - 1U & (uint)unaff_r5;
        unaff_r7[7] = uVar1;
      }
      else {
        if ((uVar18 - 1 & uVar18) != 0) {
          uVar19 = FUN_0c14b6ec(uVar18);
        }
        piVar4 = (int *)uVar19;
        param_3 = *(int **)(unaff_r11 + 0x24);
        if (param_3 < piVar4) {
          if ((int *)0x3fffffff < piVar4) goto LAB_0c80a96e;
          uVar19 = FUN_0c689664((int)piVar4 << 2);
          iVar12 = *(int *)(unaff_r11 + 0x20);
          *(int *)(unaff_r11 + 0x20) = (int)uVar19;
          if (iVar12 != 0) goto LAB_0c80a52a;
LAB_0c80a538:
          piVar10 = (int *)((ulonglong)uVar19 >> 0x20);
          *(int **)(unaff_r11 + 0x24) = piVar4;
          *(int *)uVar19 = unaff_r10;
          if (piVar4 != (int *)0x1) {
            puVar8 = *(undefined4 **)(unaff_r11 + 0x20);
            goto LAB_0c80a54a;
          }
          piVar11 = *(int **)(unaff_r11 + 0x28);
          if (piVar11 != (int *)0x0) {
            piVar10 = (int *)0x0;
            piVar6 = (int *)piVar11[1];
            goto LAB_0c80a7f6;
          }
          goto LAB_0c80a5e0;
        }
LAB_0c80a654:
        uVar2 = (undefined4)((ulonglong)uVar19 >> 0x20);
        piVar4 = (int *)uVar19;
        if (param_3 <= piVar4) goto LAB_0c80a5e4;
        fVar15 = (float)FPRoundInt((float)*(uint *)(unaff_r11 + 0x2c) / *(float *)(unaff_r11 + 0x30)
                                   ,0x20,1,0);
        piVar10 = (int *)((uint)(0.0 < fVar15) * (int)fVar15);
        piVar11 = piVar4;
        if (((int *)0x2 < param_3) && (((int)param_3 - 1U & (uint)param_3) == 0)) {
          if ((int *)0x1 < piVar10) {
            uVar1 = 0x20 - LZCOUNT((int)piVar10 + -1);
            piVar10 = (int *)(1 << (uVar1 & 0xff));
            uVar19 = CONCAT44(uVar1,piVar10);
            if (piVar4 < piVar10) goto LAB_0c80a690;
            goto LAB_0c80a694;
          }
          if (piVar10 <= piVar4) goto LAB_0c80a880;
          piVar11 = (int *)0x1;
LAB_0c80a69c:
          piVar4 = (int *)((int)piVar11 * 4);
          unaff_r7[8] = (int)piVar11;
          uVar19 = FUN_0c689664(piVar4);
          iVar12 = *(int *)(unaff_r11 + 0x20);
          uVar1 = unaff_r7[8];
          *(int *)(unaff_r11 + 0x20) = (int)uVar19;
          if (iVar12 == 0) {
            *(uint *)(unaff_r11 + 0x24) = uVar1;
          }
          else {
            iVar9 = *(int *)(unaff_r11 + 0x24);
            unaff_r7[8] = uVar1;
            FUN_0c688864(iVar12,iVar9 << 2);
            uVar1 = unaff_r7[8];
            uVar19 = CONCAT44(extraout_r1_00,*(undefined4 *)(unaff_r11 + 0x20));
            *(uint *)(unaff_r11 + 0x24) = uVar1;
          }
          piVar10 = (int *)((ulonglong)uVar19 >> 0x20);
          *(undefined4 *)uVar19 = 0;
          if (uVar1 == 1) {
            piVar11 = *(int **)(unaff_r11 + 0x28);
            if (piVar11 != (int *)0x0) {
              uVar5 = 0;
              uVar18 = piVar11[1];
LAB_0c80a90c:
              *(int *)(*(int *)(unaff_r11 + 0x20) + (int)(uVar5 & uVar18) * 4) = unaff_r11 + 0x28;
              piVar4 = (int *)(uVar5 & uVar18);
              piVar6 = (int *)*piVar11;
              while (piVar10 = piVar6, piVar10 != (int *)0x0) {
                piVar6 = (int *)(piVar10[1] & uVar5);
                if (piVar6 != piVar4) {
                  if (*(int *)(*(int *)(unaff_r11 + 0x20) + (int)piVar6 * 4) == 0) {
                    *(int **)(*(int *)(unaff_r11 + 0x20) + (int)piVar6 * 4) = piVar11;
                  }
                  else {
                    *piVar11 = *piVar10;
                    *piVar10 = **(int **)(*(int *)(unaff_r11 + 0x20) + (int)piVar6 * 4);
                    **(undefined4 **)(*(int *)(unaff_r11 + 0x20) + (int)piVar6 * 4) = piVar10;
                    piVar10 = piVar11;
                    piVar6 = piVar4;
                  }
                }
                piVar4 = piVar6;
                piVar11 = piVar10;
                piVar6 = (int *)*piVar10;
              }
            }
          }
          else {
            iVar12 = 4;
            do {
              piVar10 = *(int **)(unaff_r11 + 0x20);
              *(undefined4 *)((int)piVar10 + iVar12) = 0;
              iVar12 = iVar12 + 4;
            } while ((int)piVar4 - iVar12 != 0);
            piVar11 = *(int **)(unaff_r11 + 0x28);
            if (piVar11 != (int *)0x0) {
              uVar5 = uVar1 - 1;
              uVar18 = piVar11[1];
              piVar10 = (int *)(unaff_r11 + 0x28);
              if ((uVar5 & uVar1) == 0) goto LAB_0c80a90c;
              if (uVar1 <= uVar18) {
                uVar18 = uVar18 - uVar1 * (uVar18 / uVar1);
              }
              *(int **)(*(int *)(unaff_r11 + 0x20) + uVar18 * 4) = piVar10;
              piVar6 = (int *)*piVar11;
              if (piVar6 != (int *)0x0) {
                unaff_r7[8] = (int)unaff_r4;
                piVar10 = piVar11;
                do {
                  while( true ) {
                    piVar4 = piVar6;
                    uVar5 = piVar4[1];
                    if (uVar1 <= uVar5) {
                      uVar5 = uVar5 - uVar1 * (uVar5 / uVar1);
                    }
                    if (uVar5 != uVar18) break;
LAB_0c80a76a:
                    piVar6 = (int *)*piVar4;
                    piVar10 = piVar4;
                    uVar18 = uVar5;
                    if ((int *)*piVar4 == (int *)0x0) goto LAB_0c80a770;
                  }
                  if (*(int *)(*(int *)(unaff_r11 + 0x20) + uVar5 * 4) == 0) {
                    *(int **)(*(int *)(unaff_r11 + 0x20) + uVar5 * 4) = piVar10;
                    goto LAB_0c80a76a;
                  }
                  *piVar10 = *piVar4;
                  *piVar4 = **(int **)(*(int *)(unaff_r11 + 0x20) + uVar5 * 4);
                  **(undefined4 **)(*(int *)(unaff_r11 + 0x20) + uVar5 * 4) = piVar4;
                  piVar6 = (int *)*piVar10;
                } while ((int *)*piVar10 != (int *)0x0);
LAB_0c80a770:
                unaff_r4 = (int *)unaff_r7[8];
                piVar4 = unaff_r5;
              }
            }
          }
          goto LAB_0c80a5e0;
        }
        unaff_r7[8] = (int)param_3;
        uVar19 = FUN_0c14b6ec();
        uVar2 = (undefined4)((ulonglong)uVar19 >> 0x20);
        if (piVar4 < (int *)uVar19) {
          param_3 = (int *)unaff_r7[8];
LAB_0c80a690:
          piVar10 = (int *)((ulonglong)uVar19 >> 0x20);
          piVar11 = (int *)uVar19;
          if (param_3 <= (int *)uVar19) goto LAB_0c80a5e0;
LAB_0c80a694:
          if ((int *)0x3fffffff < piVar11) {
LAB_0c80a96e:
            heapcheck();
            app_mijia_create_empty_page();
            app_mijia_show_loaderr_page();
            return 0;
          }
          goto LAB_0c80a69c;
        }
LAB_0c80a880:
        if (piVar4 != (int *)0x0) goto LAB_0c80a694;
        iVar12 = *(int *)(unaff_r11 + 0x20);
        *(undefined4 *)(unaff_r11 + 0x20) = 0;
        if (iVar12 == 0) {
          *(undefined4 *)(unaff_r11 + 0x24) = 0;
          param_1 = 0;
        }
        else {
          FUN_0c688864(iVar12,*(int *)(unaff_r11 + 0x24) << 2);
          param_1 = *(int *)(unaff_r11 + 0x20);
          *(undefined4 *)(unaff_r11 + 0x24) = 0;
          uVar2 = extraout_r1_01;
        }
        param_3 = (int *)0x0;
        uVar1 = unaff_r7[7];
      }
      uVar20 = CONCAT44(uVar2,unaff_r4);
      iVar12 = uVar1 << 2;
    }
    unaff_r4 = (int *)uVar20;
    puVar8 = *(undefined4 **)(param_1 + iVar12);
    if (puVar8 == (undefined4 *)0x0) goto LAB_0c80a608;
LAB_0c80a4a8:
    piVar4 = (int *)((ulonglong)uVar20 >> 0x20);
    *(undefined4 *)uVar20 = *puVar8;
    *puVar8 = (undefined4 *)uVar20;
  } while( true );
code_r0x0c80a5a2:
  *piVar11 = *piVar3;
  *piVar3 = **(int **)(*(int *)(unaff_r11 + 0x20) + (int)piVar7 * 4);
  **(undefined4 **)(*(int *)(unaff_r11 + 0x20) + (int)piVar7 * 4) = piVar3;
  piVar10 = (int *)*piVar11;
  piVar7 = piVar10;
  goto joined_r0x0c80a58a;
}


