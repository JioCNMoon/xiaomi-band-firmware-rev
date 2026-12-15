// FUN_0c4dcd48 @ 0xc4dcd48  (thumb)

void FUN_0c4dcd48(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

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
  undefined4 uVar10;
  uint uVar11;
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
  undefined4 *puVar26;
  int iVar27;
  undefined4 *puVar28;
  int *piVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  uint uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  
  *(undefined4 *)(param_1 + 0xc) = param_2;
  uVar34 = FUN_0c4c1a20(param_2,param_2,param_5,param_6);
  *(undefined8 *)(param_1 + 0x10) = uVar34;
  uVar34 = FUN_0c4c1a20(param_2,(int)((ulonglong)uVar34 >> 0x20),param_7,param_8);
  *(undefined8 *)(param_1 + 0x18) = uVar34;
  uVar8 = uRam2cdb49d8;
  uVar7 = uRam2cdb49d4;
  uVar6 = uRam2cdb49d0;
  uVar5 = uRam2cdb49cc;
  uVar4 = uRam2cdb49c8;
  uVar3 = uRam2cdb49c4;
  uVar2 = uRam2cdb49c0;
  uVar1 = uRam2cdb49bc;
  uVar14 = uRam2cdb49b8;
  uVar10 = uRam2cdb49b4;
  puVar9 = (undefined4 *)FUN_0c9c1e5c(0x28);
  if (puVar9 == (undefined4 *)0x0) {
    puVar28 = (undefined4 *)0x8;
  }
  else {
    *puVar9 = uVar10;
    puVar9[1] = uVar14;
    puVar28 = puVar9 + 2;
  }
  *puVar28 = uVar1;
  puVar28[1] = uVar2;
  puVar28[2] = uVar3;
  puVar28[3] = uVar4;
  puVar28[4] = uVar5;
  puVar28[5] = uVar6;
  puVar28[6] = uVar7;
  puVar28[7] = uVar8;
  uVar34 = FUN_0c4c204c(*(undefined4 *)(param_1 + 0xc),uVar8,param_5,param_6,0x2cc21614);
  puVar13 = (undefined4 *)((ulonglong)uVar34 >> 0x20);
  puVar15 = puVar13;
  do {
    puVar26 = (undefined4 *)puVar28[-2];
    iVar18 = puVar28[-1];
    uVar35 = FUN_0c4c204c(param_2,puVar15,param_3,param_4,iVar18);
    uVar14 = (undefined4)((ulonglong)uVar35 >> 0x20);
    uVar10 = (undefined4)uVar35;
    uVar36 = FUN_0c4c1004(*(undefined4 *)(param_1 + 0xc),uVar14,uVar10,uVar14);
    if ((int)uVar36 != 0) {
      uVar35 = FUN_0c4c268c(param_2,(int)((ulonglong)uVar36 >> 0x20),uVar10,uVar14,uVar34);
      FUN_0c4c1044(param_2,(int)((ulonglong)uVar35 >> 0x20),uVar10,uVar14);
    }
    puVar16 = *(undefined4 **)(param_1 + 0x24);
    if (puVar16 == (undefined4 *)0x0) {
      iVar27 = 0;
    }
    else {
      uVar11 = (int)puVar16 - 1;
      if (((uint)puVar16 & uVar11) == 0) {
        puVar15 = (undefined4 *)((uint)puVar26 & uVar11);
      }
      else {
        puVar15 = puVar26;
        if (puVar16 <= puVar26) {
          puVar15 = (undefined4 *)((int)puVar26 - (int)puVar16 * ((uint)puVar26 / (uint)puVar16));
        }
      }
      iVar27 = (int)puVar15 << 2;
      piVar19 = *(int **)(*(int *)(param_1 + 0x20) + (int)puVar15 * 4);
      if ((piVar19 != (int *)0x0) && (piVar19 = (int *)*piVar19, piVar19 != (int *)0x0)) {
        if (((uint)puVar16 & uVar11) == 0) {
          do {
            while (puVar26 != (undefined4 *)piVar19[1]) {
              if ((puVar15 != (undefined4 *)((uint)piVar19[1] & uVar11)) ||
                 (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0)) goto LAB_0c4dcf02;
            }
            piVar29 = piVar19 + 2;
            if (puVar26 == (undefined4 *)piVar19[2]) goto LAB_0c4dcea8;
            piVar19 = (int *)*piVar19;
          } while (piVar19 != (int *)0x0);
        }
        else {
          do {
            puVar20 = (undefined4 *)piVar19[1];
            if (puVar26 == puVar20) {
              piVar29 = piVar19 + 2;
              if (puVar26 == (undefined4 *)piVar19[2]) goto LAB_0c4dcea8;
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
LAB_0c4dcf02:
    uVar36 = FUN_0c9c1e5c(0x20);
    puVar15 = (undefined4 *)((ulonglong)uVar36 >> 0x20);
    piVar19 = (int *)uVar36;
    piVar29 = piVar19 + 2;
    if (piVar29 != (int *)0x0) {
      piVar19[2] = (int)puVar26;
      piVar19[6] = 0;
      piVar19[7] = 0;
      piVar19[4] = 0;
    }
    fVar30 = *(float *)(param_1 + 0x30);
    fVar32 = (float)(*(int *)(param_1 + 0x2c) + 1);
    fVar31 = (float)puVar16 * fVar30;
    *piVar19 = 0;
    piVar19[1] = (int)puVar26;
    if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31))) {
      if (puVar16 == (undefined4 *)0x0) {
        uVar11 = 1;
        goto LAB_0c4dcf94;
      }
      iVar12 = *(int *)(param_1 + 0x20);
LAB_0c4dcf54:
      piVar21 = *(int **)(iVar12 + iVar27);
      if (piVar21 == (int *)0x0) goto LAB_0c4dd0bc;
LAB_0c4dcf5c:
      *piVar19 = *piVar21;
      *piVar21 = (int)piVar19;
    }
    else {
      uVar11 = (int)puVar16 * 2;
      if (puVar16 < (undefined4 *)0x3) {
        uVar11 = uVar11 + 1;
      }
      else if (((int)puVar16 - 1U & (uint)puVar16) != 0) {
        uVar11 = uVar11 + 1;
      }
LAB_0c4dcf94:
      fVar30 = (float)FPRoundInt(fVar32 / fVar30,0x20,1,0);
      uVar33 = (uint)(0.0 < fVar30) * (int)fVar30;
      if (uVar33 < uVar11) {
        uVar33 = uVar11;
      }
      uVar36 = CONCAT44(puVar15,uVar33);
      if (uVar33 != 1) {
        if ((uVar33 - 1 & uVar33) != 0) {
          uVar36 = FUN_0c9b1a94(uVar33);
        }
        puVar20 = (undefined4 *)uVar36;
        puVar16 = *(undefined4 **)(param_1 + 0x24);
        if (puVar16 < puVar20) {
          if ((undefined4 *)0x3fffffff < puVar20) goto LAB_0c4dd41e;
          uVar36 = FUN_0c9c1e5c((int)puVar20 << 2);
          iVar27 = *(int *)(param_1 + 0x20);
          *(int *)(param_1 + 0x20) = (int)uVar36;
          if (iVar27 != 0) goto LAB_0c4dcfde;
LAB_0c4dcfec:
          puVar15 = (undefined4 *)((ulonglong)uVar36 >> 0x20);
          *(undefined4 **)(param_1 + 0x24) = puVar20;
          *(undefined4 *)uVar36 = 0;
          if (puVar20 != (undefined4 *)0x1) {
            puVar16 = *(undefined4 **)(param_1 + 0x20);
            goto LAB_0c4dcffe;
          }
          puVar16 = *(undefined4 **)(param_1 + 0x28);
          if (puVar16 != (undefined4 *)0x0) {
            puVar15 = (undefined4 *)0x0;
            puVar22 = (undefined4 *)puVar16[1];
            goto LAB_0c4dd2a6;
          }
          goto LAB_0c4dd094;
        }
LAB_0c4dd104:
        puVar15 = (undefined4 *)((ulonglong)uVar36 >> 0x20);
        puVar20 = (undefined4 *)uVar36;
        if (puVar16 <= puVar20) goto LAB_0c4dd098;
        fVar30 = (float)FPRoundInt((float)*(uint *)(param_1 + 0x2c) / *(float *)(param_1 + 0x30),
                                   0x20,1,0);
        puVar22 = (undefined4 *)((uint)(0.0 < fVar30) * (int)fVar30);
        if (((undefined4 *)0x2 < puVar16) && (((int)puVar16 - 1U & (uint)puVar16) == 0)) {
          if ((undefined4 *)0x1 < puVar22) {
            uVar11 = 0x20 - LZCOUNT((int)puVar22 + -1);
            puVar15 = (undefined4 *)(1 << (uVar11 & 0xff));
            uVar36 = CONCAT44(uVar11,puVar15);
            if (puVar20 < puVar15) goto LAB_0c4dd140;
            goto LAB_0c4dd144;
          }
          if (puVar22 <= puVar20) goto LAB_0c4dd330;
          puVar20 = (undefined4 *)0x1;
LAB_0c4dd14c:
          uVar36 = FUN_0c9c1e5c((int)puVar20 * 4);
          iVar27 = *(int *)(param_1 + 0x20);
          *(int *)(param_1 + 0x20) = (int)uVar36;
          if (iVar27 == 0) {
            *(undefined4 **)(param_1 + 0x24) = puVar20;
          }
          else {
            FUN_0c9c1eac(iVar27,*(int *)(param_1 + 0x24) << 2);
            uVar36 = CONCAT44(extraout_r1_00,*(undefined4 *)(param_1 + 0x20));
            *(undefined4 **)(param_1 + 0x24) = puVar20;
          }
          puVar15 = (undefined4 *)((ulonglong)uVar36 >> 0x20);
          *(undefined4 *)uVar36 = 0;
          if (puVar20 == (undefined4 *)0x1) {
            puVar16 = *(undefined4 **)(param_1 + 0x28);
            if (puVar16 != (undefined4 *)0x0) {
              uVar11 = 0;
              puVar22 = (undefined4 *)puVar16[1];
              goto LAB_0c4dd3bc;
            }
          }
          else {
            iVar27 = 4;
            do {
              puVar15 = *(undefined4 **)(param_1 + 0x20);
              *(undefined4 *)((int)puVar15 + iVar27) = 0;
              iVar27 = iVar27 + 4;
            } while ((int)puVar20 * 4 - iVar27 != 0);
            puVar16 = *(undefined4 **)(param_1 + 0x28);
            if (puVar16 != (undefined4 *)0x0) {
              uVar11 = (int)puVar20 - 1;
              puVar22 = (undefined4 *)puVar16[1];
              if ((uVar11 & (uint)puVar20) != 0) {
                if (puVar20 <= puVar22) {
                  puVar22 = (undefined4 *)
                            ((int)puVar22 - (int)puVar20 * ((uint)puVar22 / (uint)puVar20));
                }
                *(undefined4 **)(*(int *)(param_1 + 0x20) + (int)puVar22 * 4) =
                     (undefined4 *)(param_1 + 0x28);
                puVar23 = (undefined4 *)*puVar16;
                puVar15 = (undefined4 *)(param_1 + 0x28);
joined_r0x0c4dd1cc:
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
                      goto code_r0x0c4dd1e6;
                      *(undefined4 **)(*(int *)(param_1 + 0x20) + (int)puVar17 * 4) = puVar16;
                    }
                    puVar23 = (undefined4 *)*puVar15;
                    puVar16 = puVar15;
                    puVar22 = puVar17;
                    if ((undefined4 *)*puVar15 == (undefined4 *)0x0) break;
                  } while( true );
                }
                goto LAB_0c4dd094;
              }
LAB_0c4dd3bc:
              *(int *)(*(int *)(param_1 + 0x20) + (uVar11 & (uint)puVar22) * 4) = param_1 + 0x28;
              uVar33 = uVar11 & (uint)puVar22;
              puVar20 = (undefined4 *)*puVar16;
              while (puVar15 = puVar20, puVar15 != (undefined4 *)0x0) {
                uVar25 = puVar15[1] & uVar11;
                if (uVar25 != uVar33) {
                  if (*(int *)(*(int *)(param_1 + 0x20) + uVar25 * 4) == 0) {
                    *(undefined4 **)(*(int *)(param_1 + 0x20) + uVar25 * 4) = puVar16;
                  }
                  else {
                    *puVar16 = *puVar15;
                    *puVar15 = **(undefined4 **)(*(int *)(param_1 + 0x20) + uVar25 * 4);
                    **(undefined4 **)(*(int *)(param_1 + 0x20) + uVar25 * 4) = puVar15;
                    puVar15 = puVar16;
                    uVar25 = uVar33;
                  }
                }
                uVar33 = uVar25;
                puVar16 = puVar15;
                puVar20 = (undefined4 *)*puVar15;
              }
            }
          }
          goto LAB_0c4dd094;
        }
        uVar36 = FUN_0c9b1a94();
        puVar15 = (undefined4 *)((ulonglong)uVar36 >> 0x20);
        if (puVar20 < (undefined4 *)uVar36) {
LAB_0c4dd140:
          puVar15 = (undefined4 *)((ulonglong)uVar36 >> 0x20);
          puVar20 = (undefined4 *)uVar36;
          if (puVar16 <= puVar20) goto LAB_0c4dd094;
LAB_0c4dd144:
          if ((undefined4 *)0x3fffffff < puVar20) {
LAB_0c4dd41e:
            FUN_0ca47fd4();
            return;
          }
          goto LAB_0c4dd14c;
        }
LAB_0c4dd330:
        if (puVar20 != (undefined4 *)0x0) goto LAB_0c4dd144;
        iVar27 = *(int *)(param_1 + 0x20);
        *(undefined4 *)(param_1 + 0x20) = 0;
        if (iVar27 == 0) {
          *(undefined4 *)(param_1 + 0x24) = 0;
          iVar12 = 0;
        }
        else {
          FUN_0c9c1eac(iVar27,*(int *)(param_1 + 0x24) << 2);
          iVar12 = *(int *)(param_1 + 0x20);
          *(undefined4 *)(param_1 + 0x24) = 0;
          puVar15 = extraout_r1_01;
        }
        puVar16 = (undefined4 *)0x0;
LAB_0c4dd26c:
        iVar27 = (int)puVar26 << 2;
        goto LAB_0c4dcf54;
      }
      puVar16 = *(undefined4 **)(param_1 + 0x24);
      if ((undefined4 *)0x1 < puVar16) {
        uVar36 = CONCAT44(puVar15,2);
        goto LAB_0c4dd104;
      }
      puVar16 = (undefined4 *)FUN_0c9c1e5c(8);
      iVar27 = *(int *)(param_1 + 0x20);
      *(undefined4 **)(param_1 + 0x20) = puVar16;
      if (iVar27 != 0) {
        puVar20 = (undefined4 *)0x2;
LAB_0c4dcfde:
        FUN_0c9c1eac(iVar27,*(int *)(param_1 + 0x24) << 2);
        uVar36 = CONCAT44(extraout_r1,*(undefined4 *)(param_1 + 0x20));
        goto LAB_0c4dcfec;
      }
      puVar20 = (undefined4 *)0x2;
      *puVar16 = 0;
      *(undefined4 *)(param_1 + 0x24) = 2;
LAB_0c4dcffe:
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
joined_r0x0c4dd03e:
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
                goto code_r0x0c4dd056;
                *(undefined4 **)(*(int *)(param_1 + 0x20) + (int)puVar23 * 4) = puVar16;
              }
              puVar15 = (undefined4 *)*puVar17;
              puVar22 = puVar23;
              puVar23 = puVar15;
              puVar16 = puVar17;
              if (puVar15 == (undefined4 *)0x0) break;
            } while( true );
          }
          goto LAB_0c4dd094;
        }
LAB_0c4dd2a6:
        *(int *)(*(int *)(param_1 + 0x20) + ((uint)puVar15 & (uint)puVar22) * 4) = param_1 + 0x28;
        uVar11 = (uint)puVar15 & (uint)puVar22;
        puVar20 = (undefined4 *)*puVar16;
        while (puVar22 = puVar20, puVar22 != (undefined4 *)0x0) {
          uVar33 = puVar22[1] & (uint)puVar15;
          if (uVar33 != uVar11) {
            if (*(int *)(*(int *)(param_1 + 0x20) + uVar33 * 4) == 0) {
              *(undefined4 **)(*(int *)(param_1 + 0x20) + uVar33 * 4) = puVar16;
            }
            else {
              *puVar16 = *puVar22;
              *puVar22 = **(undefined4 **)(*(int *)(param_1 + 0x20) + uVar33 * 4);
              **(undefined4 **)(*(int *)(param_1 + 0x20) + uVar33 * 4) = puVar22;
              puVar22 = puVar16;
              uVar33 = uVar11;
            }
          }
          uVar11 = uVar33;
          puVar16 = puVar22;
          puVar20 = (undefined4 *)*puVar22;
        }
      }
LAB_0c4dd094:
      puVar16 = *(undefined4 **)(param_1 + 0x24);
LAB_0c4dd098:
      iVar12 = *(int *)(param_1 + 0x20);
      if (((int)puVar16 - 1U & (uint)puVar16) == 0) {
        puVar26 = (undefined4 *)((int)puVar16 - 1U & (uint)puVar26);
        goto LAB_0c4dd26c;
      }
      if (puVar26 < puVar16) {
        iVar27 = (int)puVar26 << 2;
      }
      else {
        iVar27 = ((int)puVar26 - (int)puVar16 * ((uint)puVar26 / (uint)puVar16)) * 4;
      }
      piVar21 = *(int **)(iVar12 + iVar27);
      if (piVar21 != (int *)0x0) goto LAB_0c4dcf5c;
LAB_0c4dd0bc:
      iVar24 = *(int *)(param_1 + 0x28);
      puVar15 = (undefined4 *)(param_1 + 0x28);
      *puVar15 = piVar19;
      *piVar19 = iVar24;
      *(undefined4 **)(iVar12 + iVar27) = puVar15;
      if (*piVar19 != 0) {
        puVar15 = (undefined4 *)((int)puVar16 + -1);
        puVar26 = *(undefined4 **)(*piVar19 + 4);
        if (((uint)puVar16 & (uint)puVar15) == 0) {
          puVar26 = (undefined4 *)((uint)puVar26 & (uint)puVar15);
        }
        else if (puVar16 <= puVar26) {
          puVar15 = (undefined4 *)((uint)puVar26 / (uint)puVar16);
          puVar26 = (undefined4 *)((int)puVar26 - (int)puVar16 * (int)puVar15);
        }
        *(int **)(*(int *)(param_1 + 0x20) + (int)puVar26 * 4) = piVar19;
      }
    }
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
LAB_0c4dcea8:
    puVar28 = puVar28 + 2;
    piVar29[2] = iVar18;
    *(undefined8 *)(piVar29 + 4) = uVar35;
    if (puVar9 + 0xc == puVar28) {
      FUN_0c4c1044(*(undefined4 *)(param_1 + 0xc),puVar15,(int)uVar34,puVar13);
      if (puVar9 != (undefined4 *)0x0) {
        FUN_0c9c1e9c(puVar9,0x28);
        return;
      }
      return;
    }
  } while( true );
code_r0x0c4dd1e6:
  *puVar16 = *puVar15;
  *puVar15 = **(undefined4 **)(*(int *)(param_1 + 0x20) + (int)puVar17 * 4);
  **(undefined4 **)(*(int *)(param_1 + 0x20) + (int)puVar17 * 4) = puVar15;
  puVar23 = (undefined4 *)*puVar16;
  puVar15 = puVar16;
  goto joined_r0x0c4dd1cc;
code_r0x0c4dd056:
  *puVar16 = *puVar17;
  *puVar17 = **(undefined4 **)(*(int *)(param_1 + 0x20) + (int)puVar23 * 4);
  **(undefined4 **)(*(int *)(param_1 + 0x20) + (int)puVar23 * 4) = puVar17;
  puVar15 = (undefined4 *)*puVar16;
  puVar23 = puVar15;
  goto joined_r0x0c4dd03e;
}


