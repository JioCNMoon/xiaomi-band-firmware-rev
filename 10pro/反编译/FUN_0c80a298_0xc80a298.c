// FUN_0c80a298 @ 0xc80a298  (thumb)

undefined4
FUN_0c80a298(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  undefined4 extraout_r1;
  undefined4 *puVar15;
  undefined4 extraout_r1_00;
  undefined4 *extraout_r1_01;
  undefined4 *puVar16;
  undefined4 *puVar17;
  int iVar18;
  int *piVar19;
  undefined4 *puVar20;
  int *piVar21;
  undefined4 *puVar22;
  undefined4 *puVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  undefined4 *puVar27;
  int *piVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  uint uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined4 *puStack_6c;
  
  *(undefined4 *)(param_1 + 0xc) = param_2;
  uVar33 = common_settings_ecb(param_2,param_2,param_5,param_6);
  *(undefined8 *)(param_1 + 0x10) = uVar33;
  uVar33 = common_settings_ecb(param_2,(int)((ulonglong)uVar33 >> 0x20),param_7,param_8);
  *(undefined8 *)(param_1 + 0x18) = uVar33;
  uVar8 = uRam2cda7a50;
  uVar7 = uRam2cda7a4c;
  uVar6 = uRam2cda7a48;
  uVar5 = uRam2cda7a44;
  uVar4 = uRam2cda7a40;
  uVar3 = uRam2cda7a3c;
  uVar2 = uRam2cda7a38;
  uVar1 = uRam2cda7a34;
  uVar14 = uRam2cda7a30;
  uVar11 = uRam2cda7a2c;
  puVar9 = (undefined4 *)FUN_0c689664(0x28);
  if (puVar9 == (undefined4 *)0x0) {
    puVar27 = (undefined4 *)0x8;
  }
  else {
    *puVar9 = uVar11;
    puVar9[1] = uVar14;
    puVar27 = puVar9 + 2;
  }
  *puVar27 = uVar1;
  puVar27[1] = uVar2;
  puVar27[2] = uVar3;
  puVar27[3] = uVar4;
  puVar27[4] = uVar5;
  puVar27[5] = uVar6;
  puVar27[6] = uVar7;
  puVar27[7] = uVar8;
  uVar33 = app_flashlight_subscribe_task
                     (*(undefined4 *)(param_1 + 0xc),uVar8,param_5,param_6,0x2cc9b1a4);
  puVar13 = (undefined4 *)((ulonglong)uVar33 >> 0x20);
  puVar15 = puVar13;
  do {
    puStack_6c = (undefined4 *)puVar27[-2];
    iVar18 = puVar27[-1];
    uVar34 = app_flashlight_subscribe_task(param_2,puVar15,param_3,param_4,iVar18);
    uVar14 = (undefined4)((ulonglong)uVar34 >> 0x20);
    uVar11 = (undefined4)uVar34;
    uVar35 = FUN_0c7d63b8(*(undefined4 *)(param_1 + 0xc),uVar14,uVar11,uVar14);
    if ((int)uVar35 != 0) {
      uVar34 = FUN_0c7d7a30(param_2,(int)((ulonglong)uVar35 >> 0x20),uVar11,uVar14,uVar33);
      FUN_0c7d63f8(param_2,(int)((ulonglong)uVar34 >> 0x20),uVar11,uVar14);
    }
    puVar16 = *(undefined4 **)(param_1 + 0x24);
    if (puVar16 == (undefined4 *)0x0) {
      iVar26 = 0;
    }
    else {
      uVar10 = (int)puVar16 - 1;
      if (((uint)puVar16 & uVar10) == 0) {
        puVar15 = (undefined4 *)((uint)puStack_6c & uVar10);
      }
      else {
        puVar15 = puStack_6c;
        if (puVar16 <= puStack_6c) {
          puVar15 = (undefined4 *)
                    ((int)puStack_6c - (int)puVar16 * ((uint)puStack_6c / (uint)puVar16));
        }
      }
      iVar26 = (int)puVar15 << 2;
      piVar19 = *(int **)(*(int *)(param_1 + 0x20) + (int)puVar15 * 4);
      if ((piVar19 != (int *)0x0) && (piVar19 = (int *)*piVar19, piVar19 != (int *)0x0)) {
        if (((uint)puVar16 & uVar10) == 0) {
          do {
            while (puStack_6c != (undefined4 *)piVar19[1]) {
              if ((puVar15 != (undefined4 *)((uint)piVar19[1] & uVar10)) ||
                 (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0)) goto LAB_0c80a44e;
            }
            piVar28 = piVar19 + 2;
            if (puStack_6c == (undefined4 *)piVar19[2]) goto LAB_0c80a3f4;
            piVar19 = (int *)*piVar19;
          } while (piVar19 != (int *)0x0);
        }
        else {
          do {
            puVar20 = (undefined4 *)piVar19[1];
            if (puStack_6c == puVar20) {
              piVar28 = piVar19 + 2;
              if (puStack_6c == (undefined4 *)piVar19[2]) goto LAB_0c80a3f4;
            }
            else {
              if (puVar16 <= puVar20) {
                puVar20 = (undefined4 *)
                          ((int)puVar20 - (int)puVar16 * ((uint)puVar20 / (uint)puVar16));
              }
              if (puVar15 != puVar20) break;
            }
            piVar19 = (int *)*piVar19;
          } while (piVar19 != (int *)0x0);
        }
      }
    }
LAB_0c80a44e:
    uVar35 = FUN_0c689664(0x20);
    puVar15 = (undefined4 *)((ulonglong)uVar35 >> 0x20);
    piVar19 = (int *)uVar35;
    piVar28 = piVar19 + 2;
    if (piVar28 != (int *)0x0) {
      piVar19[2] = (int)puStack_6c;
      piVar19[6] = 0;
      piVar19[7] = 0;
      piVar19[4] = 0;
    }
    fVar29 = *(float *)(param_1 + 0x30);
    fVar31 = (float)(*(int *)(param_1 + 0x2c) + 1);
    fVar30 = (float)puVar16 * fVar29;
    *piVar19 = 0;
    piVar19[1] = (int)puStack_6c;
    if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
      if (puVar16 == (undefined4 *)0x0) {
        uVar10 = 1;
        goto LAB_0c80a4e0;
      }
      iVar12 = *(int *)(param_1 + 0x20);
LAB_0c80a4a0:
      piVar21 = *(int **)(iVar12 + iVar26);
      if (piVar21 == (int *)0x0) goto LAB_0c80a608;
LAB_0c80a4a8:
      *piVar19 = *piVar21;
      *piVar21 = (int)piVar19;
    }
    else {
      uVar10 = (int)puVar16 * 2;
      if (puVar16 < (undefined4 *)0x3) {
        uVar10 = uVar10 + 1;
      }
      else if (((int)puVar16 - 1U & (uint)puVar16) != 0) {
        uVar10 = uVar10 + 1;
      }
LAB_0c80a4e0:
      fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
      uVar32 = (uint)(0.0 < fVar29) * (int)fVar29;
      if (uVar32 < uVar10) {
        uVar32 = uVar10;
      }
      uVar35 = CONCAT44(puVar15,uVar32);
      if (uVar32 != 1) {
        if ((uVar32 - 1 & uVar32) != 0) {
          uVar35 = FUN_0c14b6ec(uVar32);
        }
        puVar20 = (undefined4 *)uVar35;
        puVar16 = *(undefined4 **)(param_1 + 0x24);
        if (puVar16 < puVar20) {
          if ((undefined4 *)0x3fffffff < puVar20) goto LAB_0c80a96e;
          uVar35 = FUN_0c689664((int)puVar20 << 2);
          iVar26 = *(int *)(param_1 + 0x20);
          *(int *)(param_1 + 0x20) = (int)uVar35;
          if (iVar26 != 0) goto LAB_0c80a52a;
LAB_0c80a538:
          puVar15 = (undefined4 *)((ulonglong)uVar35 >> 0x20);
          *(undefined4 **)(param_1 + 0x24) = puVar20;
          *(undefined4 *)uVar35 = 0;
          if (puVar20 != (undefined4 *)0x1) {
            puVar16 = *(undefined4 **)(param_1 + 0x20);
            goto LAB_0c80a54a;
          }
          puVar16 = *(undefined4 **)(param_1 + 0x28);
          if (puVar16 != (undefined4 *)0x0) {
            puVar15 = (undefined4 *)0x0;
            puVar22 = (undefined4 *)puVar16[1];
            goto LAB_0c80a7f6;
          }
          goto LAB_0c80a5e0;
        }
LAB_0c80a654:
        puVar15 = (undefined4 *)((ulonglong)uVar35 >> 0x20);
        puVar20 = (undefined4 *)uVar35;
        if (puVar16 <= puVar20) goto LAB_0c80a5e4;
        fVar29 = (float)FPRoundInt((float)*(uint *)(param_1 + 0x2c) / *(float *)(param_1 + 0x30),
                                   0x20,1,0);
        puVar22 = (undefined4 *)((uint)(0.0 < fVar29) * (int)fVar29);
        if (((undefined4 *)0x2 < puVar16) && (((int)puVar16 - 1U & (uint)puVar16) == 0)) {
          if ((undefined4 *)0x1 < puVar22) {
            uVar10 = 0x20 - LZCOUNT((int)puVar22 + -1);
            puVar15 = (undefined4 *)(1 << (uVar10 & 0xff));
            uVar35 = CONCAT44(uVar10,puVar15);
            if (puVar20 < puVar15) goto LAB_0c80a690;
            goto LAB_0c80a694;
          }
          if (puVar22 <= puVar20) goto LAB_0c80a880;
          puVar20 = (undefined4 *)0x1;
LAB_0c80a69c:
          uVar35 = FUN_0c689664((int)puVar20 * 4);
          iVar26 = *(int *)(param_1 + 0x20);
          *(int *)(param_1 + 0x20) = (int)uVar35;
          if (iVar26 == 0) {
            *(undefined4 **)(param_1 + 0x24) = puVar20;
          }
          else {
            FUN_0c688864(iVar26,*(int *)(param_1 + 0x24) << 2);
            uVar35 = CONCAT44(extraout_r1_00,*(undefined4 *)(param_1 + 0x20));
            *(undefined4 **)(param_1 + 0x24) = puVar20;
          }
          puVar15 = (undefined4 *)((ulonglong)uVar35 >> 0x20);
          *(undefined4 *)uVar35 = 0;
          if (puVar20 == (undefined4 *)0x1) {
            puVar16 = *(undefined4 **)(param_1 + 0x28);
            if (puVar16 != (undefined4 *)0x0) {
              uVar10 = 0;
              puVar22 = (undefined4 *)puVar16[1];
              goto LAB_0c80a90c;
            }
          }
          else {
            iVar26 = 4;
            do {
              puVar15 = *(undefined4 **)(param_1 + 0x20);
              *(undefined4 *)((int)puVar15 + iVar26) = 0;
              iVar26 = iVar26 + 4;
            } while ((int)puVar20 * 4 - iVar26 != 0);
            puVar16 = *(undefined4 **)(param_1 + 0x28);
            if (puVar16 != (undefined4 *)0x0) {
              uVar10 = (int)puVar20 - 1;
              puVar22 = (undefined4 *)puVar16[1];
              if ((uVar10 & (uint)puVar20) != 0) {
                if (puVar20 <= puVar22) {
                  puVar22 = (undefined4 *)
                            ((int)puVar22 - (int)puVar20 * ((uint)puVar22 / (uint)puVar20));
                }
                *(undefined4 **)(*(int *)(param_1 + 0x20) + (int)puVar22 * 4) =
                     (undefined4 *)(param_1 + 0x28);
                puVar23 = (undefined4 *)*puVar16;
                puVar15 = (undefined4 *)(param_1 + 0x28);
joined_r0x0c80a71c:
                if (puVar23 != (undefined4 *)0x0) {
                  do {
                    puVar15 = puVar23;
                    puVar17 = (undefined4 *)puVar15[1];
                    if (puVar20 <= puVar17) {
                      puVar17 = (undefined4 *)
                                ((int)puVar17 - (int)puVar20 * ((uint)puVar17 / (uint)puVar20));
                    }
                    if (puVar17 != puVar22) {
                      if (*(int *)(*(int *)(param_1 + 0x20) + (int)puVar17 * 4) != 0)
                      goto code_r0x0c80a736;
                      *(undefined4 **)(*(int *)(param_1 + 0x20) + (int)puVar17 * 4) = puVar16;
                    }
                    puVar23 = (undefined4 *)*puVar15;
                    puVar16 = puVar15;
                    puVar22 = puVar17;
                    if ((undefined4 *)*puVar15 == (undefined4 *)0x0) break;
                  } while( true );
                }
                goto LAB_0c80a5e0;
              }
LAB_0c80a90c:
              *(int *)(*(int *)(param_1 + 0x20) + (uVar10 & (uint)puVar22) * 4) = param_1 + 0x28;
              uVar32 = uVar10 & (uint)puVar22;
              puVar20 = (undefined4 *)*puVar16;
              while (puVar15 = puVar20, puVar15 != (undefined4 *)0x0) {
                uVar25 = puVar15[1] & uVar10;
                if (uVar25 != uVar32) {
                  if (*(int *)(*(int *)(param_1 + 0x20) + uVar25 * 4) == 0) {
                    *(undefined4 **)(*(int *)(param_1 + 0x20) + uVar25 * 4) = puVar16;
                  }
                  else {
                    *puVar16 = *puVar15;
                    *puVar15 = **(undefined4 **)(*(int *)(param_1 + 0x20) + uVar25 * 4);
                    **(undefined4 **)(*(int *)(param_1 + 0x20) + uVar25 * 4) = puVar15;
                    puVar15 = puVar16;
                    uVar25 = uVar32;
                  }
                }
                uVar32 = uVar25;
                puVar16 = puVar15;
                puVar20 = (undefined4 *)*puVar15;
              }
            }
          }
          goto LAB_0c80a5e0;
        }
        uVar35 = FUN_0c14b6ec();
        puVar15 = (undefined4 *)((ulonglong)uVar35 >> 0x20);
        if (puVar20 < (undefined4 *)uVar35) {
LAB_0c80a690:
          puVar15 = (undefined4 *)((ulonglong)uVar35 >> 0x20);
          puVar20 = (undefined4 *)uVar35;
          if (puVar16 <= puVar20) goto LAB_0c80a5e0;
LAB_0c80a694:
          if ((undefined4 *)0x3fffffff < puVar20) {
LAB_0c80a96e:
            heapcheck();
            app_mijia_create_empty_page();
            app_mijia_show_loaderr_page();
            return 0;
          }
          goto LAB_0c80a69c;
        }
LAB_0c80a880:
        if (puVar20 != (undefined4 *)0x0) goto LAB_0c80a694;
        iVar26 = *(int *)(param_1 + 0x20);
        *(undefined4 *)(param_1 + 0x20) = 0;
        if (iVar26 == 0) {
          *(undefined4 *)(param_1 + 0x24) = 0;
          iVar12 = 0;
        }
        else {
          FUN_0c688864(iVar26,*(int *)(param_1 + 0x24) << 2);
          iVar12 = *(int *)(param_1 + 0x20);
          *(undefined4 *)(param_1 + 0x24) = 0;
          puVar15 = extraout_r1_01;
        }
        puVar16 = (undefined4 *)0x0;
LAB_0c80a7bc:
        iVar26 = (int)puStack_6c << 2;
        goto LAB_0c80a4a0;
      }
      puVar16 = *(undefined4 **)(param_1 + 0x24);
      if ((undefined4 *)0x1 < puVar16) {
        uVar35 = CONCAT44(puVar15,2);
        goto LAB_0c80a654;
      }
      puVar16 = (undefined4 *)FUN_0c689664(8);
      iVar26 = *(int *)(param_1 + 0x20);
      *(undefined4 **)(param_1 + 0x20) = puVar16;
      if (iVar26 != 0) {
        puVar20 = (undefined4 *)0x2;
LAB_0c80a52a:
        FUN_0c688864(iVar26,*(int *)(param_1 + 0x24) << 2);
        uVar35 = CONCAT44(extraout_r1,*(undefined4 *)(param_1 + 0x20));
        goto LAB_0c80a538;
      }
      puVar20 = (undefined4 *)0x2;
      *puVar16 = 0;
      *(undefined4 *)(param_1 + 0x24) = 2;
LAB_0c80a54a:
      puVar22 = (undefined4 *)0x4;
      puVar15 = (undefined4 *)((int)puVar20 * 4);
      while( true ) {
        *(undefined4 *)((int)puVar16 + (int)puVar22) = 0;
        puVar22 = puVar22 + 1;
        if (puVar22 == puVar15) break;
        puVar16 = *(undefined4 **)(param_1 + 0x20);
      }
      puVar16 = *(undefined4 **)(param_1 + 0x28);
      if (puVar16 != (undefined4 *)0x0) {
        puVar15 = (undefined4 *)((int)puVar20 + -1);
        puVar22 = (undefined4 *)puVar16[1];
        if (((uint)puVar15 & (uint)puVar20) != 0) {
          if (puVar20 <= puVar22) {
            puVar22 = (undefined4 *)((int)puVar22 - (int)puVar20 * ((uint)puVar22 / (uint)puVar20));
          }
          *(int *)(*(int *)(param_1 + 0x20) + (int)puVar22 * 4) = param_1 + 0x28;
          puVar23 = (undefined4 *)*puVar16;
joined_r0x0c80a58a:
          if (puVar23 != (undefined4 *)0x0) {
            do {
              puVar17 = puVar23;
              puVar23 = (undefined4 *)puVar17[1];
              if (puVar20 <= puVar23) {
                puVar23 = (undefined4 *)
                          ((int)puVar23 - (int)puVar20 * ((uint)puVar23 / (uint)puVar20));
              }
              if (puVar23 != puVar22) {
                if (*(int *)(*(int *)(param_1 + 0x20) + (int)puVar23 * 4) != 0)
                goto code_r0x0c80a5a2;
                *(undefined4 **)(*(int *)(param_1 + 0x20) + (int)puVar23 * 4) = puVar16;
              }
              puVar15 = (undefined4 *)*puVar17;
              puVar22 = puVar23;
              puVar23 = puVar15;
              puVar16 = puVar17;
              if (puVar15 == (undefined4 *)0x0) break;
            } while( true );
          }
          goto LAB_0c80a5e0;
        }
LAB_0c80a7f6:
        *(int *)(*(int *)(param_1 + 0x20) + ((uint)puVar15 & (uint)puVar22) * 4) = param_1 + 0x28;
        uVar10 = (uint)puVar15 & (uint)puVar22;
        puVar20 = (undefined4 *)*puVar16;
        while (puVar22 = puVar20, puVar22 != (undefined4 *)0x0) {
          uVar32 = puVar22[1] & (uint)puVar15;
          if (uVar32 != uVar10) {
            if (*(int *)(*(int *)(param_1 + 0x20) + uVar32 * 4) == 0) {
              *(undefined4 **)(*(int *)(param_1 + 0x20) + uVar32 * 4) = puVar16;
            }
            else {
              *puVar16 = *puVar22;
              *puVar22 = **(undefined4 **)(*(int *)(param_1 + 0x20) + uVar32 * 4);
              **(undefined4 **)(*(int *)(param_1 + 0x20) + uVar32 * 4) = puVar22;
              puVar22 = puVar16;
              uVar32 = uVar10;
            }
          }
          uVar10 = uVar32;
          puVar16 = puVar22;
          puVar20 = (undefined4 *)*puVar22;
        }
      }
LAB_0c80a5e0:
      puVar16 = *(undefined4 **)(param_1 + 0x24);
LAB_0c80a5e4:
      iVar12 = *(int *)(param_1 + 0x20);
      if (((int)puVar16 - 1U & (uint)puVar16) == 0) {
        puStack_6c = (undefined4 *)((int)puVar16 - 1U & (uint)puStack_6c);
        goto LAB_0c80a7bc;
      }
      if (puStack_6c < puVar16) {
        iVar26 = (int)puStack_6c << 2;
      }
      else {
        iVar26 = ((int)puStack_6c - (int)puVar16 * ((uint)puStack_6c / (uint)puVar16)) * 4;
      }
      piVar21 = *(int **)(iVar12 + iVar26);
      if (piVar21 != (int *)0x0) goto LAB_0c80a4a8;
LAB_0c80a608:
      iVar24 = *(int *)(param_1 + 0x28);
      puVar15 = (undefined4 *)(param_1 + 0x28);
      *puVar15 = piVar19;
      *piVar19 = iVar24;
      *(undefined4 **)(iVar12 + iVar26) = puVar15;
      if (*piVar19 != 0) {
        puVar15 = (undefined4 *)((int)puVar16 + -1);
        puVar20 = *(undefined4 **)(*piVar19 + 4);
        if (((uint)puVar16 & (uint)puVar15) == 0) {
          puVar20 = (undefined4 *)((uint)puVar20 & (uint)puVar15);
        }
        else if (puVar16 <= puVar20) {
          puVar15 = (undefined4 *)((uint)puVar20 / (uint)puVar16);
          puVar20 = (undefined4 *)((int)puVar20 - (int)puVar16 * (int)puVar15);
        }
        *(int **)(*(int *)(param_1 + 0x20) + (int)puVar20 * 4) = piVar19;
      }
    }
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
LAB_0c80a3f4:
    puVar27 = puVar27 + 2;
    piVar28[2] = iVar18;
    *(undefined8 *)(piVar28 + 4) = uVar34;
    if (puVar9 + 0xc == puVar27) {
      uVar11 = FUN_0c7d63f8(*(undefined4 *)(param_1 + 0xc),puVar15,(int)uVar33,puVar13);
      if (puVar9 != (undefined4 *)0x0) {
        uVar11 = FUN_0c688864(puVar9,0x28);
        return uVar11;
      }
      return uVar11;
    }
  } while( true );
code_r0x0c80a736:
  *puVar16 = *puVar15;
  *puVar15 = **(undefined4 **)(*(int *)(param_1 + 0x20) + (int)puVar17 * 4);
  **(undefined4 **)(*(int *)(param_1 + 0x20) + (int)puVar17 * 4) = puVar15;
  puVar23 = (undefined4 *)*puVar16;
  puVar15 = puVar16;
  goto joined_r0x0c80a71c;
code_r0x0c80a5a2:
  *puVar16 = *puVar17;
  *puVar17 = **(undefined4 **)(*(int *)(param_1 + 0x20) + (int)puVar23 * 4);
  **(undefined4 **)(*(int *)(param_1 + 0x20) + (int)puVar23 * 4) = puVar17;
  puVar15 = (undefined4 *)*puVar16;
  puVar23 = puVar15;
  goto joined_r0x0c80a58a;
}


