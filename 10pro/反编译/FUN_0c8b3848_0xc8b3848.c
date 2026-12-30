// FUN_0c8b3848 @ 0xc8b3848  (thumb)

void FUN_0c8b3848(int param_1,int *param_2,byte *param_3)

{
  byte bVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  int extraout_r1;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  undefined4 *puVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  undefined1 *puVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  undefined4 uVar23;
  uint uVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  int *piVar28;
  int *piVar29;
  undefined8 uVar30;
  undefined1 auStack_238 [48];
  undefined1 auStack_208 [48];
  undefined1 auStack_1d8 [48];
  uint uStack_1a8;
  uint uStack_1a4;
  int iStack_1a0;
  undefined1 *puStack_19c;
  int iStack_198;
  int iStack_194;
  int *piStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  uint uStack_184;
  int iStack_180;
  undefined4 uStack_17c;
  uint uStack_178;
  int iStack_174;
  int iStack_170;
  uint uStack_16c;
  uint uStack_168;
  undefined1 *puStack_164;
  int iStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  uint uStack_154;
  int iStack_150;
  undefined4 uStack_14c;
  uint uStack_148;
  int iStack_144;
  int iStack_140;
  uint uStack_13c;
  uint uStack_138;
  undefined1 *puStack_134;
  int iStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  uint uStack_124;
  int iStack_120;
  undefined4 uStack_11c;
  uint uStack_118;
  int iStack_114;
  undefined4 uStack_110;
  int iStack_10c;
  uint uStack_108;
  undefined1 *puStack_104;
  uint uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  uint uStack_f4;
  int iStack_f0;
  undefined4 uStack_ec;
  uint uStack_e8;
  int iStack_e4;
  undefined4 uStack_ac;
  uint uStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  uint uStack_9c;
  int iStack_98;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  int iStack_70;
  undefined2 uStack_5c;
  int *piStack_48;
  int iStack_44;
  int *piStack_40;
  undefined1 *puStack_3c;
  byte *pbStack_38;
  undefined4 uStack_34;
  int *piStack_30;
  int *piStack_2c;
  
  piVar7 = *(int **)(param_1 + 0x2ac);
  if (piVar7 == (int *)0x0) {
    iVar20 = 0;
  }
  else {
    uVar21 = (int)piVar7 - 1;
    uVar18 = (uint)piVar7 & uVar21;
    iVar15 = *(int *)(param_1 + 0x2a8);
    if (uVar18 == 0) {
      piVar2 = (int *)((uint)param_2 & uVar21);
      piVar8 = *(int **)(iVar15 + (int)piVar2 * 4);
      iVar20 = (int)piVar2 << 2;
      if (piVar8 != (int *)0x0) {
        for (piVar8 = (int *)*piVar8; piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
          if (param_2 == (int *)piVar8[1]) {
            if ((int *)piVar8[2] == param_2) goto LAB_0c8b38a4;
          }
          else if (piVar2 != (int *)(uVar21 & (uint)piVar8[1])) break;
        }
LAB_0c8b3cc0:
        puVar11 = *(undefined4 **)(iVar15 + (int)piVar2 * 4);
        iVar20 = (int)piVar2 << 2;
LAB_0c8b3c3c:
        if ((puVar11 != (undefined4 *)0x0) && (piVar8 = (int *)*puVar11, piVar8 != (int *)0x0)) {
          if (uVar18 == 0) {
            do {
              if (param_2 == (int *)piVar8[1]) {
                if ((int *)piVar8[2] == param_2) goto LAB_0c8b3b30;
              }
              else if (piVar2 != (int *)(uVar21 & (uint)piVar8[1])) break;
              piVar8 = (int *)*piVar8;
            } while (piVar8 != (int *)0x0);
          }
          else {
            do {
              piVar10 = (int *)piVar8[1];
              if (param_2 == piVar10) {
                if (param_2 == (int *)piVar8[2]) goto LAB_0c8b3b30;
              }
              else {
                if (piVar7 <= piVar10) {
                  piVar10 = (int *)((int)piVar10 - (int)piVar7 * ((uint)piVar10 / (uint)piVar7));
                }
                if (piVar2 != piVar10) break;
              }
              piVar8 = (int *)*piVar8;
            } while (piVar8 != (int *)0x0);
          }
        }
      }
    }
    else {
      if (param_2 < piVar7) {
        piVar10 = *(int **)(iVar15 + (int)param_2 * 4);
        iVar20 = (int)param_2 << 2;
        piVar8 = param_2;
      }
      else {
        piVar8 = (int *)((int)param_2 - (int)piVar7 * ((uint)param_2 / (uint)piVar7));
        piVar10 = *(int **)(iVar15 + (int)piVar8 * 4);
        iVar20 = (int)piVar8 * 4;
      }
      if (piVar10 != (int *)0x0) {
        for (piVar10 = (int *)*piVar10; piVar2 = param_2, piVar10 != (int *)0x0;
            piVar10 = (int *)*piVar10) {
          piVar28 = (int *)piVar10[1];
          if (param_2 == piVar28) {
            if (param_2 == (int *)piVar10[2]) {
              if (piVar7 <= param_2) {
                piVar2 = (int *)((int)param_2 - (int)piVar7 * ((uint)param_2 / (uint)piVar7));
              }
              goto LAB_0c8b38a4;
            }
          }
          else {
            if (piVar7 <= piVar28) {
              piVar28 = (int *)((int)piVar28 - (int)piVar7 * ((uint)piVar28 / (uint)piVar7));
            }
            if (piVar28 != piVar8) break;
          }
        }
        if (piVar7 <= param_2) {
          piVar2 = (int *)((int)param_2 - (int)piVar7 * ((uint)param_2 / (uint)piVar7));
          goto LAB_0c8b3cc0;
        }
        puVar11 = *(undefined4 **)(iVar15 + (int)param_2 * 4);
        iVar20 = (int)param_2 << 2;
        goto LAB_0c8b3c3c;
      }
    }
  }
  piStack_2c = piVar7;
  piVar8 = (int *)FUN_0c689664(0x18);
  if (piVar8 != (int *)0xfffffff8) {
    piVar8[3] = 0;
    piVar8[4] = 0;
    piVar8[2] = (int)param_2;
    piVar8[5] = 0;
  }
  fVar25 = *(float *)(param_1 + 0x2b8);
  fVar27 = (float)(*(int *)(param_1 + 0x2b4) + 1);
  fVar26 = (float)piStack_2c * fVar25;
  piVar8[1] = (int)param_2;
  *piVar8 = 0;
  if (fVar27 == fVar26 || fVar27 < fVar26 != (NAN(fVar27) || NAN(fVar26))) {
    if (piStack_2c == (int *)0x0) {
      piVar7 = (int *)0x1;
      goto LAB_0c8b39aa;
    }
    iVar15 = *(int *)(param_1 + 0x2a8);
    piVar7 = piStack_2c;
LAB_0c8b3b18:
    piVar10 = *(int **)(iVar15 + iVar20);
  }
  else {
    piVar7 = (int *)((int)piStack_2c * 2);
    if (piStack_2c < (int *)0x3) {
      piVar7 = (int *)((int)piVar7 + 1);
    }
    else if (((int)piStack_2c - 1U & (uint)piStack_2c) != 0) {
      piVar7 = (int *)((int)piVar7 + 1);
    }
LAB_0c8b39aa:
    fVar25 = (float)FPRoundInt(fVar27 / fVar25,0x20,1,0);
    piVar2 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
    if (piVar2 < piVar7) {
      piVar2 = piVar7;
    }
    if (piVar2 != (int *)0x1) {
      if (((int)piVar2 - 1U & (uint)piVar2) != 0) {
        piVar2 = (int *)FUN_0c14b6ec(piVar2);
      }
      piVar7 = *(int **)(param_1 + 0x2ac);
      if (piVar7 < piVar2) {
        if ((int *)0x3fffffff < piVar2) goto LAB_0c8b4a36;
        puVar11 = (undefined4 *)FUN_0c689664((int)piVar2 << 2);
        iVar20 = *(int *)(param_1 + 0x2a8);
        *(undefined4 **)(param_1 + 0x2a8) = puVar11;
        if (iVar20 != 0) goto LAB_0c8b39f8;
LAB_0c8b3a06:
        uVar18 = 0;
        *(int **)(param_1 + 0x2ac) = piVar2;
        *puVar11 = 0;
        if (piVar2 != (int *)0x1) {
          puVar11 = *(undefined4 **)(param_1 + 0x2a8);
          goto LAB_0c8b3a1a;
        }
        piVar7 = *(int **)(param_1 + 0x2b0);
        if (piVar7 != (int *)0x0) {
          piVar10 = (int *)piVar7[1];
LAB_0c8b4146:
          *(int *)(*(int *)(param_1 + 0x2a8) + ((uint)piVar10 & uVar18) * 4) = param_1 + 0x2b0;
          uVar21 = (uint)piVar10 & uVar18;
          piVar10 = (int *)*piVar7;
          while (piVar2 = piVar10, piVar2 != (int *)0x0) {
            uVar12 = piVar2[1] & uVar18;
            if (uVar21 != uVar12) {
              if (*(int *)(*(int *)(param_1 + 0x2a8) + uVar12 * 4) == 0) {
                *(int **)(*(int *)(param_1 + 0x2a8) + uVar12 * 4) = piVar7;
              }
              else {
                *piVar7 = *piVar2;
                *piVar2 = **(undefined4 **)(*(int *)(param_1 + 0x2a8) + uVar12 * 4);
                **(int **)(*(int *)(param_1 + 0x2a8) + uVar12 * 4) = (int)piVar2;
                uVar12 = uVar21;
                piVar2 = piVar7;
              }
            }
            uVar21 = uVar12;
            piVar7 = piVar2;
            piVar10 = (int *)*piVar2;
          }
        }
        goto LAB_0c8b3ab6;
      }
LAB_0c8b3cd8:
      if (piVar7 <= piVar2) goto LAB_0c8b3aba;
      fVar25 = (float)FPRoundInt((float)*(uint *)(param_1 + 0x2b4) / *(float *)(param_1 + 0x2b8),
                                 0x20,1,0);
      piVar28 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
      piVar10 = piVar2;
      if (((int *)0x2 < piVar7) && (((int)piVar7 - 1U & (uint)piVar7) == 0)) {
        if ((int *)0x1 < piVar28) {
          piVar28 = (int *)(1 << (0x20U - LZCOUNT((int)piVar28 + -1) & 0xff));
          if (piVar2 < piVar28) goto LAB_0c8b437c;
          goto LAB_0c8b4382;
        }
        if (piVar28 <= piVar2) goto LAB_0c8b3d34;
        piVar10 = (int *)0x1;
LAB_0c8b438a:
        puVar11 = (undefined4 *)FUN_0c689664((int)piVar10 * 4);
        iVar20 = *(int *)(param_1 + 0x2a8);
        *(undefined4 **)(param_1 + 0x2a8) = puVar11;
        if (iVar20 == 0) {
          *(int **)(param_1 + 0x2ac) = piVar10;
        }
        else {
          FUN_0c688864(iVar20,*(int *)(param_1 + 0x2ac) << 2);
          puVar11 = *(undefined4 **)(param_1 + 0x2a8);
          *(int **)(param_1 + 0x2ac) = piVar10;
        }
        uVar18 = 0;
        *puVar11 = 0;
        if (piVar10 == (int *)0x1) {
          piVar7 = *(int **)(param_1 + 0x2b0);
          if (piVar7 != (int *)0x0) {
            piVar2 = (int *)piVar7[1];
LAB_0c8b487a:
            *(int *)(*(int *)(param_1 + 0x2a8) + ((uint)piVar2 & uVar18) * 4) = param_1 + 0x2b0;
            uVar21 = (uint)piVar2 & uVar18;
            piVar10 = (int *)*piVar7;
            while (piVar2 = piVar10, piVar2 != (int *)0x0) {
              uVar12 = piVar2[1] & uVar18;
              if (uVar12 != uVar21) {
                if (*(int *)(*(int *)(param_1 + 0x2a8) + uVar12 * 4) == 0) {
                  *(int **)(*(int *)(param_1 + 0x2a8) + uVar12 * 4) = piVar7;
                }
                else {
                  *piVar7 = *piVar2;
                  *piVar2 = **(undefined4 **)(*(int *)(param_1 + 0x2a8) + uVar12 * 4);
                  **(int **)(*(int *)(param_1 + 0x2a8) + uVar12 * 4) = (int)piVar2;
                  uVar12 = uVar21;
                  piVar2 = piVar7;
                }
              }
              uVar21 = uVar12;
              piVar7 = piVar2;
              piVar10 = (int *)*piVar2;
            }
          }
        }
        else {
          iVar20 = 4;
          do {
            *(undefined4 *)(*(int *)(param_1 + 0x2a8) + iVar20) = 0;
            iVar20 = iVar20 + 4;
          } while ((int)piVar10 * 4 != iVar20);
          piVar7 = *(int **)(param_1 + 0x2b0);
          if (piVar7 != (int *)0x0) {
            uVar18 = (int)piVar10 - 1;
            piVar2 = (int *)piVar7[1];
            if ((uVar18 & (uint)piVar10) == 0) goto LAB_0c8b487a;
            if (piVar10 <= piVar2) {
              piVar2 = (int *)((int)piVar2 - (int)piVar10 * ((uint)piVar2 / (uint)piVar10));
            }
            *(int *)(*(int *)(param_1 + 0x2a8) + (int)piVar2 * 4) = param_1 + 0x2b0;
LAB_0c8b4404:
            piVar29 = piVar7;
            piVar28 = piVar2;
            piVar7 = (int *)*piVar29;
            if (piVar7 != (int *)0x0) {
              while( true ) {
                piVar2 = (int *)piVar7[1];
                if (piVar10 <= piVar2) {
                  piVar2 = (int *)((int)piVar2 - (int)piVar10 * ((uint)piVar2 / (uint)piVar10));
                }
                if (piVar2 == piVar28) goto LAB_0c8b4404;
                if (*(int *)(*(int *)(param_1 + 0x2a8) + (int)piVar2 * 4) == 0) break;
                *piVar29 = *piVar7;
                *piVar7 = **(int **)(*(int *)(param_1 + 0x2a8) + (int)piVar2 * 4);
                **(undefined4 **)(*(int *)(param_1 + 0x2a8) + (int)piVar2 * 4) = piVar7;
                piVar7 = (int *)*piVar29;
                if (piVar7 == (int *)0x0) goto LAB_0c8b3ab6;
              }
              *(int **)(*(int *)(param_1 + 0x2a8) + (int)piVar2 * 4) = piVar29;
              goto LAB_0c8b4404;
            }
          }
        }
        goto LAB_0c8b3ab6;
      }
      piStack_2c = piVar7;
      piVar28 = (int *)FUN_0c14b6ec();
      piVar7 = piStack_2c;
      if (piVar2 < piVar28) {
LAB_0c8b437c:
        piVar10 = piVar28;
        if (piVar7 <= piVar28) goto LAB_0c8b3ab6;
LAB_0c8b4382:
        if ((int *)0x3fffffff < piVar10) goto LAB_0c8b4a36;
        goto LAB_0c8b438a;
      }
LAB_0c8b3d34:
      if (piVar2 != (int *)0x0) goto LAB_0c8b4382;
      iVar15 = *(int *)(param_1 + 0x2a8);
      *(undefined4 *)(param_1 + 0x2a8) = 0;
      if (iVar15 != 0) {
        FUN_0c688864(iVar15,*(int *)(param_1 + 0x2ac) << 2);
        iVar15 = *(int *)(param_1 + 0x2a8);
      }
      piVar7 = (int *)0x0;
      *(undefined4 *)(param_1 + 0x2ac) = 0;
LAB_0c8b3d68:
      iVar20 = (int)param_2 << 2;
      goto LAB_0c8b3b18;
    }
    piVar7 = *(int **)(param_1 + 0x2ac);
    if ((int *)0x1 < piVar7) {
      piVar2 = (int *)0x2;
      goto LAB_0c8b3cd8;
    }
    puVar11 = (undefined4 *)FUN_0c689664(8);
    iVar20 = *(int *)(param_1 + 0x2a8);
    *(undefined4 **)(param_1 + 0x2a8) = puVar11;
    if (iVar20 != 0) {
      piVar2 = (int *)0x2;
LAB_0c8b39f8:
      FUN_0c688864(iVar20,*(int *)(param_1 + 0x2ac) << 2);
      puVar11 = *(undefined4 **)(param_1 + 0x2a8);
      goto LAB_0c8b3a06;
    }
    piVar2 = (int *)0x2;
    *puVar11 = 0;
    *(undefined4 *)(param_1 + 0x2ac) = 2;
LAB_0c8b3a1a:
    iVar20 = 4;
    while( true ) {
      *(undefined4 *)((int)puVar11 + iVar20) = 0;
      iVar20 = iVar20 + 4;
      if ((int)piVar2 * 4 == iVar20) break;
      puVar11 = *(undefined4 **)(param_1 + 0x2a8);
    }
    piVar7 = *(int **)(param_1 + 0x2b0);
    if (piVar7 != (int *)0x0) {
      uVar18 = (int)piVar2 - 1;
      piVar10 = (int *)piVar7[1];
      if ((uVar18 & (uint)piVar2) == 0) goto LAB_0c8b4146;
      if (piVar2 <= piVar10) {
        piVar10 = (int *)((int)piVar10 - (int)piVar2 * ((uint)piVar10 / (uint)piVar2));
      }
      *(int *)(*(int *)(param_1 + 0x2a8) + (int)piVar10 * 4) = param_1 + 0x2b0;
LAB_0c8b3a5c:
      piVar29 = piVar7;
      piVar28 = piVar10;
      piVar7 = (int *)*piVar29;
      if (piVar7 != (int *)0x0) {
        while( true ) {
          piVar10 = (int *)piVar7[1];
          if (piVar2 <= piVar10) {
            piVar10 = (int *)((int)piVar10 - (int)piVar2 * ((uint)piVar10 / (uint)piVar2));
          }
          if (piVar10 == piVar28) goto LAB_0c8b3a5c;
          if (*(int *)(*(int *)(param_1 + 0x2a8) + (int)piVar10 * 4) == 0) break;
          *piVar29 = *piVar7;
          *piVar7 = **(int **)(*(int *)(param_1 + 0x2a8) + (int)piVar10 * 4);
          **(undefined4 **)(*(int *)(param_1 + 0x2a8) + (int)piVar10 * 4) = piVar7;
          piVar7 = (int *)*piVar29;
          if (piVar7 == (int *)0x0) goto LAB_0c8b3ab6;
        }
        *(int **)(*(int *)(param_1 + 0x2a8) + (int)piVar10 * 4) = piVar29;
        goto LAB_0c8b3a5c;
      }
    }
LAB_0c8b3ab6:
    piVar7 = *(int **)(param_1 + 0x2ac);
LAB_0c8b3aba:
    iVar15 = *(int *)(param_1 + 0x2a8);
    if (((int)piVar7 - 1U & (uint)piVar7) == 0) {
      param_2 = (int *)((uint)param_2 & (int)piVar7 - 1U);
      goto LAB_0c8b3d68;
    }
    if (param_2 < piVar7) {
      iVar20 = (int)param_2 << 2;
    }
    else {
      iVar20 = ((int)param_2 - (int)piVar7 * ((uint)param_2 / (uint)piVar7)) * 4;
    }
    piVar10 = *(int **)(iVar15 + iVar20);
  }
  if (piVar10 == (int *)0x0) {
    iVar9 = *(int *)(param_1 + 0x2b0);
    *(int **)(param_1 + 0x2b0) = piVar8;
    *piVar8 = iVar9;
    *(int *)(iVar15 + iVar20) = param_1 + 0x2b0;
    if (*piVar8 != 0) {
      piVar10 = *(int **)(*piVar8 + 4);
      if (((uint)piVar7 & (int)piVar7 - 1U) == 0) {
        piVar10 = (int *)((uint)piVar10 & (int)piVar7 - 1U);
      }
      else if (piVar7 <= piVar10) {
        piVar10 = (int *)((int)piVar10 - (int)piVar7 * ((uint)piVar10 / (uint)piVar7));
      }
      *(int **)(*(int *)(param_1 + 0x2a8) + (int)piVar10 * 4) = piVar8;
    }
  }
  else {
    *piVar8 = *piVar10;
    *piVar10 = (int)piVar8;
  }
  goto LAB_0c8b3b26;
LAB_0c8b38a4:
  puVar11 = *(undefined4 **)(iVar15 + (int)piVar2 * 4);
  if ((puVar11 != (undefined4 *)0x0) && (piVar8 = (int *)*puVar11, piVar8 != (int *)0x0)) {
    if (uVar18 == 0) {
      do {
        if (param_2 == (int *)piVar8[1]) {
          if ((int *)piVar8[2] == param_2) goto LAB_0c8b38ee;
        }
        else if (piVar2 != (int *)(uVar21 & (uint)piVar8[1])) break;
        piVar8 = (int *)*piVar8;
      } while (piVar8 != (int *)0x0);
    }
    else {
      do {
        piVar10 = (int *)piVar8[1];
        if (param_2 == piVar10) {
          if (param_2 == (int *)piVar8[2]) goto LAB_0c8b38ee;
        }
        else {
          if (piVar7 <= piVar10) {
            piVar10 = (int *)((int)piVar10 - (int)piVar7 * ((uint)piVar10 / (uint)piVar7));
          }
          if (piVar2 != piVar10) break;
        }
        piVar8 = (int *)*piVar8;
      } while (piVar8 != (int *)0x0);
    }
  }
  piStack_30 = piVar7;
  piStack_2c = (int *)((int)piVar2 << 2);
  piVar8 = (int *)FUN_0c689664(0x18);
  piVar7 = piVar8 + 2;
  if (piVar7 != (int *)0x0) {
    piVar8[2] = (int)param_2;
    piVar8[3] = 0;
    piVar8[4] = 0;
    piVar8[5] = 0;
  }
  fVar25 = *(float *)(param_1 + 0x2b8);
  fVar27 = (float)(*(int *)(param_1 + 0x2b4) + 1);
  fVar26 = (float)piStack_30 * fVar25;
  piVar8[1] = (int)param_2;
  *piVar8 = 0;
  if (fVar27 == fVar26 || fVar27 < fVar26 != (NAN(fVar27) || NAN(fVar26))) {
    iVar20 = *(int *)(param_1 + 0x2a8);
    piVar10 = piStack_30;
    piVar2 = piStack_2c;
LAB_0c8b3dc6:
    piVar28 = *(int **)(iVar20 + (int)piVar2);
    if (piVar28 == (int *)0x0) {
      iVar15 = *(int *)(param_1 + 0x2b0);
      *(int **)(param_1 + 0x2b0) = piVar8;
      *piVar8 = iVar15;
      *(int *)(iVar20 + (int)piVar2) = param_1 + 0x2b0;
      if (*piVar8 != 0) {
        piVar2 = *(int **)(*piVar8 + 4);
        if (((uint)piVar10 & (int)piVar10 - 1U) == 0) {
          piVar2 = (int *)((uint)piVar2 & (int)piVar10 - 1U);
        }
        else if (piVar10 <= piVar2) {
          piVar2 = (int *)((int)piVar2 - (int)piVar10 * ((uint)piVar2 / (uint)piVar10));
        }
        *(int **)(*(int *)(param_1 + 0x2a8) + (int)piVar2 * 4) = piVar8;
      }
    }
    else {
      *piVar8 = *piVar28;
      *piVar28 = (int)piVar8;
    }
    *(int *)(param_1 + 0x2b4) = *(int *)(param_1 + 0x2b4) + 1;
    bVar1 = *(byte *)(piVar8 + 3);
    goto joined_r0x0c8b38f6;
  }
  if (piStack_30 < (int *)0x3) {
    uVar18 = 1;
  }
  else if (uVar18 != 0) {
    uVar18 = 1;
  }
  fVar25 = (float)FPRoundInt(fVar27 / fVar25,0x20,1,0);
  piVar10 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
  piVar2 = (int *)(uVar18 + (int)piStack_30 * 2);
  if (piVar2 < piVar10) {
    piVar2 = piVar10;
  }
  if (piVar2 == (int *)0x1) {
    piVar10 = *(int **)(param_1 + 0x2ac);
    if ((int *)0x1 < piVar10) {
      piVar2 = (int *)0x2;
      goto LAB_0c8b3ffe;
    }
    puVar11 = (undefined4 *)FUN_0c689664(8);
    iVar20 = *(int *)(param_1 + 0x2a8);
    *(undefined4 **)(param_1 + 0x2a8) = puVar11;
    if (iVar20 != 0) {
      piVar2 = (int *)0x2;
LAB_0c8b3f18:
      FUN_0c688864(iVar20,*(int *)(param_1 + 0x2ac) << 2);
      puVar11 = *(undefined4 **)(param_1 + 0x2a8);
      goto LAB_0c8b3f26;
    }
    piVar2 = (int *)0x2;
    *puVar11 = 0;
    *(undefined4 *)(param_1 + 0x2ac) = 2;
LAB_0c8b3f3a:
    iVar20 = 4;
    while( true ) {
      *(undefined4 *)((int)puVar11 + iVar20) = 0;
      iVar20 = iVar20 + 4;
      if ((int)piVar2 * 4 == iVar20) break;
      puVar11 = *(undefined4 **)(param_1 + 0x2a8);
    }
    piStack_2c = *(int **)(param_1 + 0x2b0);
    if (piStack_2c != (int *)0x0) {
      uVar18 = (int)piVar2 - 1;
      piVar10 = (int *)piStack_2c[1];
      if ((uVar18 & (uint)piVar2) == 0) {
LAB_0c8b4760:
        *(int *)(*(int *)(param_1 + 0x2a8) + ((uint)piVar10 & uVar18) * 4) = param_1 + 0x2b0;
        piVar2 = (int *)*piStack_2c;
        uVar21 = (uint)piVar10 & uVar18;
        while (piVar2 != (int *)0x0) {
          uVar12 = piVar2[1] & uVar18;
          if (uVar12 != uVar21) {
            if (*(int *)(*(int *)(param_1 + 0x2a8) + uVar12 * 4) == 0) {
              *(int **)(*(int *)(param_1 + 0x2a8) + uVar12 * 4) = piStack_2c;
            }
            else {
              *piStack_2c = *piVar2;
              *piVar2 = **(undefined4 **)(*(int *)(param_1 + 0x2a8) + uVar12 * 4);
              **(int **)(*(int *)(param_1 + 0x2a8) + uVar12 * 4) = (int)piVar2;
              uVar12 = uVar21;
              piVar2 = piStack_2c;
            }
          }
          piStack_2c = piVar2;
          uVar21 = uVar12;
          piVar2 = (int *)*piStack_2c;
        }
      }
      else {
        if (piVar2 <= piVar10) {
          piVar10 = (int *)((int)piVar10 - (int)piVar2 * ((uint)piVar10 / (uint)piVar2));
        }
        *(int *)(*(int *)(param_1 + 0x2a8) + (int)piVar10 * 4) = param_1 + 0x2b0;
        piVar28 = piStack_2c;
LAB_0c8b3f84:
        piVar29 = piVar10;
        piStack_2c = piVar28;
        piVar28 = (int *)*piStack_2c;
        if (piVar28 != (int *)0x0) {
          while( true ) {
            piVar10 = (int *)piVar28[1];
            if (piVar2 <= piVar10) {
              piVar10 = (int *)((int)piVar10 - (int)piVar2 * ((uint)piVar10 / (uint)piVar2));
            }
            if (piVar10 == piVar29) goto LAB_0c8b3f84;
            if (*(int *)(*(int *)(param_1 + 0x2a8) + (int)piVar10 * 4) == 0) break;
            *piStack_2c = *piVar28;
            *piVar28 = **(int **)(*(int *)(param_1 + 0x2a8) + (int)piVar10 * 4);
            **(undefined4 **)(*(int *)(param_1 + 0x2a8) + (int)piVar10 * 4) = piVar28;
            piVar28 = (int *)*piStack_2c;
            if (piVar28 == (int *)0x0) goto LAB_0c8b3fce;
          }
          *(int **)(*(int *)(param_1 + 0x2a8) + (int)piVar10 * 4) = piStack_2c;
          goto LAB_0c8b3f84;
        }
      }
    }
    goto LAB_0c8b3fce;
  }
  if (((int)piVar2 - 1U & (uint)piVar2) != 0) {
    piVar2 = (int *)FUN_0c14b6ec(piVar2);
  }
  piVar10 = *(int **)(param_1 + 0x2ac);
  if (piVar2 <= piVar10) {
LAB_0c8b3ffe:
    if (piVar2 < piVar10) {
      fVar25 = (float)FPRoundInt((float)*(uint *)(param_1 + 0x2b4) / *(float *)(param_1 + 0x2b8),
                                 0x20,1,0);
      piVar29 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
      piVar28 = piVar2;
      if (((int *)0x2 < piVar10) && (((int)piVar10 - 1U & (uint)piVar10) == 0)) {
        if ((int *)0x1 < piVar29) {
          piVar29 = (int *)(1 << (0x20U - LZCOUNT((int)piVar29 + -1) & 0xff));
          if (piVar2 < piVar29) goto LAB_0c8b4046;
          goto LAB_0c8b404a;
        }
        if (piVar29 <= piVar2) goto LAB_0c8b4838;
        piVar28 = (int *)0x1;
LAB_0c8b4052:
        piStack_2c = piVar28;
        puVar11 = (undefined4 *)FUN_0c689664((int)piVar28 * 4);
        iVar20 = *(int *)(param_1 + 0x2a8);
        *(undefined4 **)(param_1 + 0x2a8) = puVar11;
        if (iVar20 == 0) {
          *(int **)(param_1 + 0x2ac) = piStack_2c;
        }
        else {
          FUN_0c688864(iVar20,*(int *)(param_1 + 0x2ac) << 2);
          puVar11 = *(undefined4 **)(param_1 + 0x2a8);
          *(int **)(param_1 + 0x2ac) = piStack_2c;
        }
        uVar18 = 0;
        *puVar11 = 0;
        if (piStack_2c == (int *)0x1) {
          piVar10 = *(int **)(param_1 + 0x2b0);
          if (piVar10 != (int *)0x0) {
            piVar2 = (int *)piVar10[1];
LAB_0c8b49ce:
            *(int *)(*(int *)(param_1 + 0x2a8) + ((uint)piVar2 & uVar18) * 4) = param_1 + 0x2b0;
            uVar21 = (uint)piVar2 & uVar18;
            piVar2 = (int *)*piVar10;
            while (piVar28 = piVar2, piVar28 != (int *)0x0) {
              uVar12 = piVar28[1] & uVar18;
              if (uVar12 != uVar21) {
                if (*(int *)(*(int *)(param_1 + 0x2a8) + uVar12 * 4) == 0) {
                  *(int **)(*(int *)(param_1 + 0x2a8) + uVar12 * 4) = piVar10;
                }
                else {
                  *piVar10 = *piVar28;
                  *piVar28 = **(undefined4 **)(*(int *)(param_1 + 0x2a8) + uVar12 * 4);
                  **(int **)(*(int *)(param_1 + 0x2a8) + uVar12 * 4) = (int)piVar28;
                  piVar28 = piVar10;
                  uVar12 = uVar21;
                }
              }
              uVar21 = uVar12;
              piVar10 = piVar28;
              piVar2 = (int *)*piVar28;
            }
          }
        }
        else {
          iVar20 = 4;
          do {
            *(undefined4 *)(*(int *)(param_1 + 0x2a8) + iVar20) = 0;
            iVar20 = iVar20 + 4;
          } while ((int)piVar28 * 4 != iVar20);
          piVar10 = *(int **)(param_1 + 0x2b0);
          if (piVar10 != (int *)0x0) {
            uVar18 = (int)piStack_2c - 1;
            piVar2 = (int *)piVar10[1];
            if ((uVar18 & (uint)piStack_2c) == 0) goto LAB_0c8b49ce;
            if (piStack_2c <= piVar2) {
              piVar2 = (int *)((int)piVar2 - (int)piStack_2c * ((uint)piVar2 / (uint)piStack_2c));
            }
            *(int *)(*(int *)(param_1 + 0x2a8) + (int)piVar2 * 4) = param_1 + 0x2b0;
LAB_0c8b40cc:
            piVar29 = piVar2;
            piVar28 = piVar10;
            piVar10 = (int *)*piVar28;
            if (piVar10 != (int *)0x0) {
              while( true ) {
                piVar2 = (int *)piVar10[1];
                if (piStack_2c <= piVar2) {
                  piVar2 = (int *)((int)piVar2 - (int)piStack_2c * ((uint)piVar2 / (uint)piStack_2c)
                                  );
                }
                if (piVar2 == piVar29) goto LAB_0c8b40cc;
                if (*(int *)(*(int *)(param_1 + 0x2a8) + (int)piVar2 * 4) == 0) break;
                *piVar28 = *piVar10;
                *piVar10 = **(int **)(*(int *)(param_1 + 0x2a8) + (int)piVar2 * 4);
                **(undefined4 **)(*(int *)(param_1 + 0x2a8) + (int)piVar2 * 4) = piVar10;
                piVar10 = (int *)*piVar28;
                if (piVar10 == (int *)0x0) goto LAB_0c8b3fce;
              }
              *(int **)(*(int *)(param_1 + 0x2a8) + (int)piVar2 * 4) = piVar28;
              goto LAB_0c8b40cc;
            }
          }
        }
LAB_0c8b3fce:
        piVar10 = *(int **)(param_1 + 0x2ac);
        goto LAB_0c8b3fd2;
      }
      piStack_2c = piVar10;
      piVar29 = (int *)FUN_0c14b6ec();
      piVar10 = piStack_2c;
      if (piVar2 < piVar29) {
LAB_0c8b4046:
        piVar28 = piVar29;
        if (piVar10 <= piVar29) goto LAB_0c8b3fce;
LAB_0c8b404a:
        if ((int *)0x3fffffff < piVar28) goto LAB_0c8b4a36;
        goto LAB_0c8b4052;
      }
LAB_0c8b4838:
      if (piVar2 != (int *)0x0) goto LAB_0c8b404a;
      iVar20 = *(int *)(param_1 + 0x2a8);
      *(undefined4 *)(param_1 + 0x2a8) = 0;
      if (iVar20 == 0) {
        *(undefined4 *)(param_1 + 0x2ac) = 0;
        iVar20 = 0;
      }
      else {
        FUN_0c688864(iVar20,*(int *)(param_1 + 0x2ac) << 2);
        iVar20 = *(int *)(param_1 + 0x2a8);
        *(undefined4 *)(param_1 + 0x2ac) = 0;
      }
      piVar10 = (int *)0x0;
      piVar2 = param_2;
    }
    else {
LAB_0c8b3fd2:
      iVar20 = *(int *)(param_1 + 0x2a8);
      if (((int)piVar10 - 1U & (uint)piVar10) == 0) {
        piVar2 = (int *)((int)piVar10 - 1U & (uint)param_2);
      }
      else {
        if (param_2 < piVar10) {
          piVar2 = (int *)((int)param_2 << 2);
          goto LAB_0c8b3dc6;
        }
        piVar2 = (int *)((int)param_2 - (int)piVar10 * ((uint)param_2 / (uint)piVar10));
      }
    }
    piVar2 = (int *)((int)piVar2 << 2);
    goto LAB_0c8b3dc6;
  }
  if (piVar2 < (int *)0x40000000) {
    puVar11 = (undefined4 *)FUN_0c689664((int)piVar2 << 2);
    iVar20 = *(int *)(param_1 + 0x2a8);
    *(undefined4 **)(param_1 + 0x2a8) = puVar11;
    if (iVar20 != 0) goto LAB_0c8b3f18;
LAB_0c8b3f26:
    uVar18 = 0;
    *(int **)(param_1 + 0x2ac) = piVar2;
    *puVar11 = 0;
    if (piVar2 != (int *)0x1) {
      puVar11 = *(undefined4 **)(param_1 + 0x2a8);
      goto LAB_0c8b3f3a;
    }
    piStack_2c = *(int **)(param_1 + 0x2b0);
    if (piStack_2c != (int *)0x0) {
      piVar10 = (int *)piStack_2c[1];
      goto LAB_0c8b4760;
    }
    goto LAB_0c8b3fce;
  }
LAB_0c8b4a36:
  uVar23 = 0xc8b4a3b;
  uVar30 = heapcheck();
  uVar3 = (undefined4)((ulonglong)uVar30 >> 0x20);
  iVar20 = (int)uVar30;
  piStack_48 = param_2;
  iStack_44 = param_1;
  piStack_40 = piVar8;
  puStack_3c = (undefined1 *)&piStack_30;
  pbStack_38 = param_3;
  uStack_34 = uVar23;
  iVar15 = FUN_0c13083c(uVar3,0x2cb46e04);
  if (iVar15 != 0) {
    iVar15 = FUN_0c96fce8(uVar3);
    iVar20 = *(int *)(*(int *)(iVar20 + 0x2a4) + 0x20);
    if (iVar20 == 0) {
      return;
    }
    if (0 < iVar15) {
      func_0x0c4c8930(&uStack_a0);
      uStack_9c = 0xc9720e1;
      uStack_7c = 0;
      uStack_78 = 0x80000000;
      uStack_74 = 0xe10;
      uStack_5c = 0xffff;
      uStack_a0 = iVar20;
      iStack_70 = iVar15;
      func_0x0c4c7ce0(&uStack_a0);
      return;
    }
    func_0x0c4c88c8(iVar20,0xc9720e1);
    func_0x0c4c7bf0(iVar20,0);
    return;
  }
  uVar18 = func_0x0c4c85b0(uVar3);
  if (uVar18 < 0xb) {
    uStack_ac = CONCAT31(uStack_ac._1_3_,(char)(uVar18 << 1));
    iVar15 = (int)&uStack_ac + 1;
    if (uVar18 != 0) goto LAB_0c8b4b7a;
  }
  else {
    uVar21 = uVar18 + 0x10 & 0xfffffff0;
    iVar15 = FUN_0c689664(uVar21);
    uStack_ac = uVar21 | 1;
    uStack_a8 = uVar18;
    iStack_a4 = iVar15;
LAB_0c8b4b7a:
    iVar15 = func_0x0c4c8db0(iVar15,uVar3,uVar18);
  }
  *(undefined1 *)(iVar15 + uVar18) = 0;
  iVar15 = iStack_a4;
  uVar18 = uStack_a8;
  if (-1 < (int)(uStack_ac << 0x1f)) {
    uStack_a0 = uStack_ac;
    uStack_9c = uStack_a8;
    iStack_98 = iStack_a4;
    goto LAB_0c8b4ae2;
  }
  if (uStack_a8 < 0xb) {
    uStack_a0 = CONCAT31(uStack_a0._1_3_,(char)(uStack_a8 << 1));
    iVar9 = (int)&uStack_a0 + 1;
  }
  else {
    if (0xffffffef < uStack_a8) {
      heapcheck();
      iVar20 = *(int *)(iRam00000385 + 0x20);
      if (iVar20 == 0) {
        return;
      }
      if (extraout_r1 == 0) {
        puVar16 = (undefined1 *)((int)&uStack_f8 + 1);
        uStack_f8 = 0;
      }
      else {
        uVar18 = func_0x0c4c85b0(extraout_r1);
        if (uVar18 < 0xb) {
          puVar16 = (undefined1 *)((int)&uStack_f8 + uVar18 + 1);
          uStack_f8 = CONCAT31(uStack_f8._1_3_,(char)(uVar18 << 1));
          if (uVar18 == 0) goto LAB_0c8b4c46;
          iVar15 = (int)&uStack_f8 + 1;
        }
        else {
          uVar21 = uVar18 + 0x10 & 0xfffffff0;
          iVar15 = FUN_0c689664(uVar21);
          uStack_f8 = uVar21 | 1;
          puVar16 = (undefined1 *)(iVar15 + uVar18);
          uStack_f4 = uVar18;
          iStack_f0 = iVar15;
        }
        func_0x0c4c8db0(iVar15,extraout_r1);
      }
LAB_0c8b4c46:
      *puVar16 = 0;
      iVar15 = iStack_f0;
      uVar21 = uStack_f4;
      uVar18 = uStack_f8 & 1;
      uStack_100 = uStack_f8 & 1;
      if ((uStack_f8 & 1) == 0) {
        uStack_ec = uStack_f8;
        uStack_e8 = uStack_f4;
        iStack_e4 = iStack_f0;
        goto LAB_0c8b4c64;
      }
      if (uStack_f4 < 0xb) {
        uStack_ec = CONCAT31(uStack_ec._1_3_,(char)(uStack_f4 << 1));
        iVar9 = (int)&uStack_ec + 1;
      }
      else {
        if (0xffffffef < uStack_f4) {
          uVar3 = 0xc8b4dad;
          uVar30 = heapcheck();
          iVar9 = (int)((ulonglong)uVar30 >> 0x20);
          iVar15 = (int)uVar30;
          puStack_104 = auStack_1d8;
          uStack_108 = uVar21;
          uStack_110 = 0xe1;
          iStack_10c = extraout_r1;
          uStack_fc = uVar3;
          if (iVar9 == 0) {
            puVar16 = (undefined1 *)((int)&uStack_128 + 1);
            uStack_128 = 0;
          }
          else {
            uVar21 = func_0x0c4c85b0(iVar9);
            if (uVar21 < 0xb) {
              puVar16 = (undefined1 *)((int)&uStack_128 + uVar21 + 1);
              uStack_128 = CONCAT31(uStack_128._1_3_,(char)(uVar21 << 1));
              if (uVar21 == 0) goto LAB_0c8b4de4;
              iVar4 = (int)&uStack_128 + 1;
            }
            else {
              uVar18 = uVar21 + 0x10 & 0xfffffff0;
              iVar4 = FUN_0c689664(uVar18);
              uStack_128 = uVar18 | 1;
              puVar16 = (undefined1 *)(iVar4 + uVar21);
              uStack_124 = uVar21;
              iStack_120 = iVar4;
            }
            func_0x0c4c8db0(iVar4,iVar9);
          }
LAB_0c8b4de4:
          *puVar16 = 0;
          iVar9 = iStack_120;
          uVar18 = uStack_124;
          if (-1 < (int)(uStack_128 << 0x1f)) {
            uStack_11c = uStack_128;
            uStack_118 = uStack_124;
            iStack_114 = iStack_120;
            goto LAB_0c8b4dfc;
          }
          if (uStack_124 < 0xb) {
            uStack_11c = CONCAT31(uStack_11c._1_3_,(char)(uStack_124 << 1));
            iVar20 = (int)&uStack_11c + 1;
          }
          else {
            if (0xffffffef < uStack_124) {
              uVar3 = 0xc8b4f09;
              uVar30 = heapcheck();
              iVar19 = (int)((ulonglong)uVar30 >> 0x20);
              iVar4 = (int)uVar30;
              puStack_134 = auStack_208;
              iStack_130 = iVar9;
              uStack_13c = uVar18;
              iStack_140 = iVar15;
              uStack_138 = uVar21;
              uStack_12c = uVar3;
              if (iVar19 == 0) {
                puVar16 = (undefined1 *)((int)&uStack_158 + 1);
                uStack_158 = 0;
              }
              else {
                uVar21 = func_0x0c4c85b0(iVar19);
                if (uVar21 < 0xb) {
                  puVar16 = (undefined1 *)((int)&uStack_158 + uVar21 + 1);
                  uStack_158 = CONCAT31(uStack_158._1_3_,(char)(uVar21 << 1));
                  if (uVar21 == 0) goto LAB_0c8b4f40;
                  iVar15 = (int)&uStack_158 + 1;
                }
                else {
                  uVar18 = uVar21 + 0x10 & 0xfffffff0;
                  iVar15 = FUN_0c689664(uVar18);
                  uStack_158 = uVar18 | 1;
                  puVar16 = (undefined1 *)(iVar15 + uVar21);
                  uStack_154 = uVar21;
                  iStack_150 = iVar15;
                }
                func_0x0c4c8db0(iVar15,iVar19);
              }
LAB_0c8b4f40:
              *puVar16 = 0;
              iVar15 = iStack_150;
              uVar18 = uStack_154;
              if ((int)(uStack_158 << 0x1f) < 0) {
                if (uStack_154 < 0xb) {
                  uStack_14c = CONCAT31(uStack_14c._1_3_,(char)(uStack_154 << 1));
                  iVar20 = (int)&uStack_14c + 1;
                }
                else {
                  if (0xffffffef < uStack_154) {
                    uVar3 = 0xc8b5065;
                    uVar30 = heapcheck();
                    iVar19 = (int)((ulonglong)uVar30 >> 0x20);
                    iVar9 = (int)uVar30;
                    puStack_164 = auStack_238;
                    iStack_160 = iVar15;
                    uStack_16c = uVar18;
                    iStack_170 = iVar4;
                    uStack_168 = uVar21;
                    uStack_15c = uVar3;
                    if (iVar19 == 0) {
                      puVar16 = (undefined1 *)((int)&uStack_188 + 1);
                      uStack_188 = 0;
                    }
                    else {
                      uVar18 = func_0x0c4c85b0(iVar19);
                      if (uVar18 < 0xb) {
                        puVar16 = (undefined1 *)((int)&uStack_188 + uVar18 + 1);
                        uStack_188 = CONCAT31(uStack_188._1_3_,(char)(uVar18 << 1));
                        if (uVar18 == 0) goto LAB_0c8b509a;
                        iVar15 = (int)&uStack_188 + 1;
                      }
                      else {
                        uVar21 = uVar18 + 0x10 & 0xfffffff0;
                        iVar15 = FUN_0c689664(uVar21);
                        uStack_188 = uVar21 | 1;
                        puVar16 = (undefined1 *)(iVar15 + uVar18);
                        uStack_184 = uVar18;
                        iStack_180 = iVar15;
                      }
                      func_0x0c4c8db0(iVar15,iVar19);
                    }
LAB_0c8b509a:
                    *puVar16 = 0;
                    iVar15 = iStack_180;
                    uVar21 = uStack_184;
                    if ((int)(uStack_188 << 0x1f) < 0) {
                      if (uStack_184 < 0xb) {
                        uStack_17c = CONCAT31(uStack_17c._1_3_,(char)(uStack_184 << 1));
                        iVar20 = (int)&uStack_17c + 1;
                      }
                      else {
                        if (0xffffffef < uStack_184) {
                          uVar3 = 0xc8b517b;
                          uVar30 = heapcheck();
                          uVar12 = (uint)((ulonglong)uVar30 >> 0x20);
                          iVar4 = (int)uVar30;
                          iStack_198 = iVar15;
                          uStack_1a8 = uVar21;
                          uVar21 = *(uint *)(iVar4 + 0x2ac);
                          if (uVar21 != 0) {
                            uVar22 = uVar21 - 1;
                            uVar24 = uVar21 & uVar22;
                            if (uVar24 == 0) {
                              uVar14 = uVar12 & uVar22;
                            }
                            else {
                              uVar14 = uVar12;
                              if (uVar21 <= uVar12) {
                                uVar14 = uVar12 - uVar21 * (uVar12 / uVar21);
                              }
                            }
                            iVar15 = *(int *)(iVar4 + 0x2a8);
                            puVar11 = *(undefined4 **)(iVar15 + uVar14 * 4);
                            if ((puVar11 != (undefined4 *)0x0) &&
                               (piVar7 = (int *)*puVar11, piVar7 != (int *)0x0)) {
                              if (uVar24 == 0) {
                                do {
                                  if (uVar12 == piVar7[1]) {
                                    piVar8 = piVar7 + 2;
                                    if (piVar7[2] == uVar12) {
                                      iVar19 = *piVar7;
                                      uVar12 = uVar22 & uVar12;
LAB_0c8b51f2:
                                      iVar17 = uVar12 * 4;
                                      piVar10 = *(int **)(iVar15 + uVar12 * 4);
                                      do {
                                        piVar28 = piVar10;
                                        piVar10 = (int *)*piVar28;
                                      } while ((int *)*piVar28 != piVar7);
                                      if (piVar28 != (int *)(iVar4 + 0x2b0)) {
                                        uVar14 = piVar28[1];
                                        if (uVar24 == 0) {
                                          if (uVar12 == (uVar22 & uVar14)) {
                                            if (iVar19 != 0) {
                                              uVar14 = *(uint *)(iVar19 + 4);
                                              goto LAB_0c8b523e;
                                            }
                                          }
                                          else {
                                            if (iVar19 != 0) {
                                              uVar14 = *(uint *)(iVar19 + 4);
                                              goto LAB_0c8b5226;
                                            }
LAB_0c8b522e:
                                            *(undefined4 *)(iVar15 + iVar17) = 0;
                                            if (*piVar7 != 0) {
                                              uVar14 = *(uint *)(*piVar7 + 4);
                                              goto LAB_0c8b523e;
                                            }
                                          }
                                        }
                                        else {
                                          if (uVar14 < uVar21) {
                                            if (uVar12 == uVar14) goto LAB_0c8b5360;
                                            if (iVar19 != 0) {
                                              uVar14 = *(uint *)(iVar19 + 4);
                                              uVar22 = uVar14;
                                              if (uVar21 <= uVar14) goto FUN_0c8b52e8;
                                              goto joined_r0x0c8b532c;
                                            }
                                          }
                                          else {
                                            if (uVar12 == uVar14 - uVar21 * (uVar14 / uVar21)) {
LAB_0c8b5360:
                                              if (iVar19 != 0) {
                                                uVar14 = *(uint *)(iVar19 + 4);
                                                goto LAB_0c8b5300;
                                              }
                                              goto LAB_0c8b536c;
                                            }
                                            if (iVar19 != 0) {
                                              uVar14 = *(uint *)(iVar19 + 4);
                                              uVar22 = uVar14;
                                              if (uVar21 <= uVar14) {
                                                uVar22 = uVar14 - uVar21 * (uVar14 / uVar21);
                                              }
joined_r0x0c8b532c:
                                              if (uVar12 == uVar22) goto LAB_0c8b5300;
                                            }
                                          }
LAB_0c8b52f4:
                                          *(undefined4 *)(iVar15 + iVar17) = 0;
                                          if (*piVar7 != 0) {
                                            uVar14 = *(uint *)(*piVar7 + 4);
                                            goto LAB_0c8b5300;
                                          }
                                        }
LAB_0c8b536c:
                                        iVar15 = 0;
                                        goto LAB_0c8b5250;
                                      }
                                      if (iVar19 == 0) {
                                        *(undefined4 *)(iVar15 + iVar17) = 0;
                                        if (*piVar7 == 0) goto LAB_0c8b536c;
                                        uVar14 = *(uint *)(*piVar7 + 4);
                                        if (uVar24 == 0) goto LAB_0c8b523e;
LAB_0c8b5300:
                                        if (uVar21 <= uVar14) {
                                          uVar14 = uVar14 - uVar21 * (uVar14 / uVar21);
                                        }
                                      }
                                      else {
                                        uVar14 = *(uint *)(iVar19 + 4);
                                        if (uVar24 != 0) {
                                          uVar22 = uVar14;
                                          if (uVar14 < uVar21) goto joined_r0x0c8b532c;
FUN_0c8b52e8:
                                          if (uVar14 - uVar21 * (uVar14 / uVar21) != uVar12)
                                          goto LAB_0c8b52f4;
                                          goto LAB_0c8b5300;
                                        }
LAB_0c8b5226:
                                        if (uVar12 != (uVar22 & uVar14)) goto LAB_0c8b522e;
LAB_0c8b523e:
                                        uVar14 = uVar14 & uVar22;
                                      }
                                      if (uVar12 != uVar14) {
                                        *(int **)(*(int *)(iVar4 + 0x2a8) + uVar14 * 4) = piVar28;
                                      }
                                      iVar15 = *piVar7;
LAB_0c8b5250:
                                      *piVar28 = iVar15;
                                      *piVar7 = 0;
                                      *(int *)(iVar4 + 0x2b4) = *(int *)(iVar4 + 0x2b4) + -1;
                                      uStack_1a4 = uVar18;
                                      iStack_1a0 = iVar9;
                                      puStack_19c = (undefined1 *)&uStack_188;
                                      iStack_194 = iVar20;
                                      piStack_190 = piVar2;
                                      uStack_18c = uVar3;
                                      if ((int)((uint)*(byte *)(piVar8 + 1) << 0x1f) < 0) {
                                        puStack_19c = (undefined1 *)&uStack_188;
                                        FUN_0c688864(piVar8[3],piVar8[1] & 0xfffffffe);
                                      }
                                      FUN_0c688864(piVar7,0x18);
                                      return;
                                    }
                                  }
                                  else if (uVar14 != (uVar22 & piVar7[1])) {
                                    return;
                                  }
                                  piVar7 = (int *)*piVar7;
                                } while (piVar7 != (int *)0x0);
                              }
                              else {
                                uVar13 = piVar7[1];
                                if (uVar12 == uVar13) goto LAB_0c8b51de;
                                while( true ) {
                                  if (uVar21 <= uVar13) {
                                    uVar13 = uVar13 - uVar21 * (uVar13 / uVar21);
                                  }
                                  if (uVar14 != uVar13) break;
                                  while( true ) {
                                    piVar7 = (int *)*piVar7;
                                    if (piVar7 == (int *)0x0) {
                                      return;
                                    }
                                    uVar13 = piVar7[1];
                                    if (uVar12 != uVar13) break;
LAB_0c8b51de:
                                    piVar8 = piVar7 + 2;
                                    if (uVar12 == piVar7[2]) {
                                      iVar19 = *piVar7;
                                      if (uVar21 <= uVar12) {
                                        uVar12 = uVar12 - uVar21 * (uVar12 / uVar21);
                                      }
                                      goto LAB_0c8b51f2;
                                    }
                                  }
                                }
                              }
                            }
                          }
                          return;
                        }
                        uVar18 = uStack_184 + 0x10 & 0xfffffff0;
                        iVar20 = FUN_0c689664(uVar18);
                        uStack_17c = uVar18 | 1;
                        uStack_178 = uVar21;
                        iStack_174 = iVar20;
                      }
                      func_0x0c4c7d80(iVar20,iVar15,uVar21 + 1);
                    }
                    else {
                      uStack_17c = uStack_188;
                      uStack_178 = uStack_184;
                      iStack_174 = iStack_180;
                    }
                    FUN_0c8b3848(iVar9,0x6f,&uStack_17c);
                    if ((int)(uStack_17c << 0x1f) < 0) {
                      FUN_0c688864(iStack_174,uStack_17c & 0xfffffffe);
                    }
                    iVar20 = *(int *)(*(int *)(iVar9 + 0x2a4) + 0x20);
                    if (iVar20 != 0) {
                      iVar15 = iStack_180;
                      if (-1 < (int)(uStack_188 << 0x1f)) {
                        iVar15 = (int)&uStack_188 + 1;
                      }
                      uVar3 = FUN_0c96fde8(iVar15);
                      func_0x0c4c7d88(iVar20,uVar3,0);
                    }
                    if (-1 < (int)(uStack_188 << 0x1f)) {
                      return;
                    }
                    FUN_0c688864(iStack_180,uStack_188 & 0xfffffffe);
                    return;
                  }
                  uVar21 = uStack_154 + 0x10 & 0xfffffff0;
                  iVar20 = FUN_0c689664(uVar21);
                  uStack_14c = uVar21 | 1;
                  uStack_148 = uVar18;
                  iStack_144 = iVar20;
                }
                func_0x0c4c7d80(iVar20,iVar15,uVar18 + 1);
              }
              else {
                uStack_14c = uStack_158;
                uStack_148 = uStack_154;
                iStack_144 = iStack_150;
              }
              FUN_0c8b3848(iVar4,0x88,&uStack_14c);
              if ((int)(uStack_14c << 0x1f) < 0) {
                FUN_0c688864(iStack_144,uStack_14c & 0xfffffffe);
              }
              iVar20 = *(int *)(*(int *)(iVar4 + 0x2a4) + 0x20);
              if (iVar20 != 0) {
                iVar15 = iStack_150;
                if (-1 < (int)(uStack_158 << 0x1f)) {
                  iVar15 = (int)&uStack_158 + 1;
                }
                fVar25 = (float)FUN_0c96fbd4(iVar15);
                uVar30 = FUN_0c67ddfc((float)(longlong)*(int *)(iVar20 + 0x48) * fVar25);
                fusion_center_subscribe_all
                          ((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),0,0x3fe00000);
                uVar3 = FUN_0c67e40c();
                FUN_0c9717e0(&uStack_14c,uVar3);
                iVar20 = iStack_144;
                if (-1 < (int)(uStack_14c << 0x1f)) {
                  iVar20 = (int)&uStack_14c + 1;
                }
                FUN_0c8d0f40(iVar4,iVar20);
                if ((int)(uStack_14c << 0x1f) < 0) {
                  FUN_0c688864(iStack_144,uStack_14c & 0xfffffffe);
                }
              }
              if (-1 < (int)(uStack_158 << 0x1f)) {
                return;
              }
              FUN_0c688864(iStack_150,uStack_158 & 0xfffffffe);
              return;
            }
            uVar21 = uStack_124 + 0x10 & 0xfffffff0;
            iVar20 = FUN_0c689664(uVar21);
            uStack_11c = uVar21 | 1;
            uStack_118 = uVar18;
            iStack_114 = iVar20;
          }
          func_0x0c4c7d80(iVar20,iVar9,uVar18 + 1);
LAB_0c8b4dfc:
          FUN_0c8b3848(iVar15,0x87,&uStack_11c);
          if ((int)(uStack_11c << 0x1f) < 0) {
            FUN_0c688864(iStack_114,uStack_11c & 0xfffffffe);
          }
          iVar20 = *(int *)(*(int *)(iVar15 + 0x2a4) + 0x20);
          if (iVar20 != 0) {
            iVar9 = iStack_120;
            if (-1 < (int)(uStack_128 << 0x1f)) {
              iVar9 = (int)&uStack_128 + 1;
            }
            fVar25 = (float)FUN_0c96fbd4(iVar9);
            uVar30 = FUN_0c67ddfc((float)(longlong)*(int *)(iVar20 + 0x44) * fVar25);
            fusion_center_subscribe_all((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),0,0x3fe00000);
            uVar3 = FUN_0c67e40c();
            FUN_0c9717e0(&uStack_11c,uVar3);
            iVar20 = iStack_114;
            if (-1 < (int)(uStack_11c << 0x1f)) {
              iVar20 = (int)&uStack_11c + 1;
            }
            FUN_0c8d0ffc(iVar15,iVar20);
            if ((int)(uStack_11c << 0x1f) < 0) {
              FUN_0c688864(iStack_114,uStack_11c & 0xfffffffe);
            }
          }
          if (-1 < (int)(uStack_128 << 0x1f)) {
            return;
          }
          FUN_0c688864(iStack_120,uStack_128 & 0xfffffffe);
          return;
        }
        uVar12 = uStack_f4 + 0x10 & 0xfffffff0;
        iVar9 = FUN_0c689664(uVar12);
        uStack_ec = uVar12 | 1;
        uStack_e8 = uVar21;
        iStack_e4 = iVar9;
      }
      func_0x0c4c7d80(iVar9,iVar15,uVar21 + 1);
LAB_0c8b4c64:
      FUN_0c8b3848(0xe1,0x86,&uStack_ec);
      if ((int)(uStack_ec << 0x1f) < 0) {
        FUN_0c688864(iStack_e4,uStack_ec & 0xfffffffe);
      }
      fVar25 = (float)FUN_0c96fbd4(extraout_r1);
      uVar30 = FUN_0c67ddfc((float)(longlong)*(int *)(iVar20 + 0x44) * fVar25);
      fusion_center_subscribe_all((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),0,0x3fe00000);
      uVar3 = FUN_0c67e40c();
      iVar20 = *(int *)(iVar20 + 0x48);
      uVar3 = monitor_start(0xe1,uVar3,0);
      uVar30 = FUN_0c67ddfc((float)(longlong)iVar20 * fVar25);
      fusion_center_subscribe_all((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),0,0x3fe00000);
      uVar23 = FUN_0c67e40c();
      uVar23 = monitor_start(0xe1,uVar23,0);
      FUN_0c9717e0(&uStack_ec,uVar3);
      iVar20 = iStack_e4;
      if (-1 < (int)(uStack_ec << 0x1f)) {
        iVar20 = (int)&uStack_ec + 1;
      }
      FUN_0c8d0ffc(0xe1,iVar20);
      if ((int)(uStack_ec << 0x1f) < 0) {
        FUN_0c688864(iStack_e4,uStack_ec & 0xfffffffe);
      }
      FUN_0c9717e0(&uStack_ec,uVar23);
      iVar20 = iStack_e4;
      if (-1 < (int)(uStack_ec << 0x1f)) {
        iVar20 = (int)&uStack_ec + 1;
      }
      FUN_0c8d0f40(0xe1,iVar20);
      if ((int)(uStack_ec << 0x1f) < 0) {
        FUN_0c688864(iStack_e4,uStack_ec & 0xfffffffe);
      }
      if (uVar18 != 0) {
        FUN_0c688864(iStack_f0,uStack_f8 & 0xfffffffe);
      }
      return;
    }
    uVar21 = uStack_a8 + 0x10 & 0xfffffff0;
    iVar9 = FUN_0c689664(uVar21);
    uStack_a0 = uVar21 | 1;
    uStack_9c = uVar18;
    iStack_98 = iVar9;
  }
  func_0x0c4c7d80(iVar9,iVar15,uVar18 + 1);
LAB_0c8b4ae2:
  FUN_0c8b3848(iVar20,0x83,&uStack_a0);
  if ((int)(uStack_a0 << 0x1f) < 0) {
    FUN_0c688864(iStack_98,uStack_a0 & 0xfffffffe);
  }
  if (*(int *)(*(int *)(iVar20 + 0x2a4) + 0x20) != 0) {
    iVar15 = iStack_a4;
    if (-1 < (int)(uStack_ac << 0x1f)) {
      iVar15 = (int)&uStack_ac + 1;
    }
    fVar25 = (float)FUN_0c96fbd4(iVar15);
    if ((int)(fVar25 * 10.0) != 0) {
      iVar15 = *(int *)(*(int *)(iVar20 + 0x2a4) + 0x20);
      func_0x0c4c8188(iVar15,9);
      func_0x0c4c7bc0(iVar15,*(int *)(iVar15 + 0x44) / 2,*(int *)(iVar15 + 0x48) / 2);
    }
    func_0x0c4c7bf0(*(undefined4 *)(*(int *)(iVar20 + 0x2a4) + 0x20),(int)(fVar25 * 10.0));
  }
  if ((int)(uStack_ac << 0x1f) < 0) {
    FUN_0c688864(iStack_a4,uStack_ac & 0xfffffffe);
  }
  return;
LAB_0c8b38ee:
  piVar7 = piVar8 + 2;
  bVar1 = *(byte *)(piVar8 + 3);
joined_r0x0c8b38f6:
  if ((bVar1 & 1) == 0) {
    uVar18 = (uint)(bVar1 >> 1);
    if ((int)((uint)*param_3 << 0x1f) < 0) goto LAB_0c8b3e8e;
    if (uVar18 != *param_3 >> 1) goto LAB_0c8b3910;
    iVar20 = (int)piVar8 + 0xd;
    pbVar6 = param_3 + 1;
LAB_0c8b3e02:
    if (uVar18 != 0) {
      pbVar6 = pbVar6 + -1;
      pbVar5 = (byte *)(iVar20 + -1);
      do {
        pbVar5 = pbVar5 + 1;
        pbVar6 = pbVar6 + 1;
        if (*pbVar5 != *pbVar6) goto LAB_0c8b3910;
      } while (iVar20 + (uVar18 - (int)pbVar5) + -1 != 0);
    }
    goto LAB_0c8b3b3a;
  }
  uVar18 = piVar7[2];
  if ((int)((uint)*param_3 << 0x1f) < 0) {
LAB_0c8b3e8e:
    if (*(uint *)(param_3 + 4) == uVar18) {
      pbVar6 = *(byte **)(param_3 + 8);
      if ((bVar1 & 1) == 0) {
        iVar20 = (int)piVar7 + 5;
        goto LAB_0c8b3e02;
      }
      iVar20 = piVar7[3];
      goto LAB_0c8b449e;
    }
  }
  else if (uVar18 == *param_3 >> 1) {
    iVar20 = piVar7[3];
    pbVar6 = param_3 + 1;
LAB_0c8b449e:
    iVar20 = FUN_0c130b48(iVar20,pbVar6);
    if (iVar20 == 0) goto LAB_0c8b3b3a;
  }
LAB_0c8b3910:
  piVar7 = *(int **)(param_1 + 0x2ac);
  if (piVar7 == (int *)0x0) {
    iVar20 = 0;
  }
  else {
    uVar18 = (int)piVar7 - 1;
    if (((uint)piVar7 & uVar18) == 0) {
      piVar10 = (int *)((uint)param_2 & uVar18);
    }
    else {
      piVar10 = param_2;
      if (piVar7 <= param_2) {
        piVar10 = (int *)((int)param_2 - (int)piVar7 * ((uint)param_2 / (uint)piVar7));
      }
    }
    iVar20 = (int)piVar10 << 2;
    puVar11 = *(undefined4 **)(*(int *)(param_1 + 0x2a8) + (int)piVar10 * 4);
    if ((puVar11 != (undefined4 *)0x0) && (piVar8 = (int *)*puVar11, piVar8 != (int *)0x0)) {
      if (((uint)piVar7 & uVar18) == 0) {
        do {
          if (param_2 == (int *)piVar8[1]) {
            if ((int *)piVar8[2] == param_2) goto LAB_0c8b3b30;
          }
          else if (piVar10 != (int *)((uint)piVar8[1] & uVar18)) break;
          piVar8 = (int *)*piVar8;
        } while (piVar8 != (int *)0x0);
      }
      else {
        do {
          piVar2 = (int *)piVar8[1];
          if (param_2 == piVar2) {
            if (param_2 == (int *)piVar8[2]) goto LAB_0c8b3b30;
          }
          else {
            if (piVar7 <= piVar2) {
              piVar2 = (int *)((int)piVar2 - (int)piVar7 * ((uint)piVar2 / (uint)piVar7));
            }
            if (piVar10 != piVar2) break;
          }
          piVar8 = (int *)*piVar8;
        } while (piVar8 != (int *)0x0);
      }
    }
  }
  piVar8 = (int *)FUN_0c689664(0x18);
  if (piVar8 != (int *)0xfffffff8) {
    piVar8[3] = 0;
    piVar8[4] = 0;
    piVar8[2] = (int)param_2;
    piVar8[5] = 0;
  }
  fVar25 = *(float *)(param_1 + 0x2b8);
  fVar27 = (float)(*(int *)(param_1 + 0x2b4) + 1);
  fVar26 = (float)piVar7 * fVar25;
  piVar8[1] = (int)param_2;
  *piVar8 = 0;
  if (fVar27 == fVar26 || fVar27 < fVar26 != (NAN(fVar27) || NAN(fVar26))) {
    if (piVar7 == (int *)0x0) {
      piVar10 = (int *)0x1;
      goto LAB_0c8b41dc;
    }
    iVar15 = *(int *)(param_1 + 0x2a8);
  }
  else {
    piVar10 = (int *)((int)piVar7 * 2);
    if (piVar7 < (int *)0x3) {
      piVar10 = (int *)((int)piVar10 + 1);
    }
    else if (((int)piVar7 - 1U & (uint)piVar7) != 0) {
      piVar10 = (int *)((int)piVar10 + 1);
    }
LAB_0c8b41dc:
    fVar25 = (float)FPRoundInt(fVar27 / fVar25,0x20,1,0);
    piVar2 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
    if (piVar2 < piVar10) {
      piVar2 = piVar10;
    }
    if (piVar2 == (int *)0x1) {
      piVar7 = *(int **)(param_1 + 0x2ac);
      if ((int *)0x1 < piVar7) {
        piVar2 = (int *)0x2;
        goto FUN_0c8b44d4;
      }
      puVar11 = (undefined4 *)FUN_0c689664(8);
      iVar20 = *(int *)(param_1 + 0x2a8);
      *(undefined4 **)(param_1 + 0x2a8) = puVar11;
      if (iVar20 != 0) {
        piVar2 = (int *)0x2;
LAB_0c8b422a:
        FUN_0c688864(iVar20,*(int *)(param_1 + 0x2ac) << 2);
        puVar11 = *(undefined4 **)(param_1 + 0x2a8);
        goto LAB_0c8b4238;
      }
      piVar2 = (int *)0x2;
      *puVar11 = 0;
      *(undefined4 *)(param_1 + 0x2ac) = 2;
LAB_0c8b424c:
      iVar20 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar11 + iVar20) = 0;
        iVar20 = iVar20 + 4;
        if ((int)piVar2 * 4 == iVar20) break;
        puVar11 = *(undefined4 **)(param_1 + 0x2a8);
      }
      piVar7 = *(int **)(param_1 + 0x2b0);
      if (piVar7 != (int *)0x0) {
        uVar18 = (int)piVar2 - 1;
        piVar10 = (int *)piVar7[1];
        if ((uVar18 & (uint)piVar2) == 0) {
LAB_0c8b46ba:
          *(int *)(*(int *)(param_1 + 0x2a8) + ((uint)piVar10 & uVar18) * 4) = param_1 + 0x2b0;
          uVar21 = (uint)piVar10 & uVar18;
          piVar10 = (int *)*piVar7;
          while (piVar2 = piVar10, piVar2 != (int *)0x0) {
            uVar12 = piVar2[1] & uVar18;
            if (uVar12 != uVar21) {
              if (*(int *)(*(int *)(param_1 + 0x2a8) + uVar12 * 4) == 0) {
                *(int **)(*(int *)(param_1 + 0x2a8) + uVar12 * 4) = piVar7;
              }
              else {
                *piVar7 = *piVar2;
                *piVar2 = **(undefined4 **)(*(int *)(param_1 + 0x2a8) + uVar12 * 4);
                **(int **)(*(int *)(param_1 + 0x2a8) + uVar12 * 4) = (int)piVar2;
                uVar12 = uVar21;
                piVar2 = piVar7;
              }
            }
            uVar21 = uVar12;
            piVar7 = piVar2;
            piVar10 = (int *)*piVar2;
          }
        }
        else {
          if (piVar2 <= piVar10) {
            piVar10 = (int *)((int)piVar10 - (int)piVar2 * ((uint)piVar10 / (uint)piVar2));
          }
          *(int *)(*(int *)(param_1 + 0x2a8) + (int)piVar10 * 4) = param_1 + 0x2b0;
LAB_0c8b4294:
          piVar29 = piVar7;
          piVar28 = piVar10;
          piVar7 = (int *)*piVar29;
          if (piVar7 != (int *)0x0) {
            while( true ) {
              piVar10 = (int *)piVar7[1];
              if (piVar2 <= piVar10) {
                piVar10 = (int *)((int)piVar10 - (int)piVar2 * ((uint)piVar10 / (uint)piVar2));
              }
              if (piVar10 == piVar28) goto LAB_0c8b4294;
              if (*(int *)(*(int *)(param_1 + 0x2a8) + (int)piVar10 * 4) == 0) break;
              *piVar29 = *piVar7;
              *piVar7 = **(int **)(*(int *)(param_1 + 0x2a8) + (int)piVar10 * 4);
              **(undefined4 **)(*(int *)(param_1 + 0x2a8) + (int)piVar10 * 4) = piVar7;
              piVar7 = (int *)*piVar29;
              if (piVar7 == (int *)0x0) goto LAB_0c8b42ee;
            }
            *(int **)(*(int *)(param_1 + 0x2a8) + (int)piVar10 * 4) = piVar29;
            goto LAB_0c8b4294;
          }
        }
      }
LAB_0c8b42ee:
      piVar7 = *(int **)(param_1 + 0x2ac);
LAB_0c8b42f2:
      iVar15 = *(int *)(param_1 + 0x2a8);
      if (((int)piVar7 - 1U & (uint)piVar7) != 0) {
        if (param_2 < piVar7) {
          iVar20 = (int)param_2 << 2;
        }
        else {
          iVar20 = ((int)param_2 - (int)piVar7 * ((uint)param_2 / (uint)piVar7)) * 4;
        }
        goto LAB_0c8b3e7c;
      }
      param_2 = (int *)((uint)param_2 & (int)piVar7 - 1U);
    }
    else {
      if (((int)piVar2 - 1U & (uint)piVar2) != 0) {
        piVar2 = (int *)FUN_0c14b6ec(piVar2);
      }
      piVar7 = *(int **)(param_1 + 0x2ac);
      if (piVar7 < piVar2) {
        if ((int *)0x3fffffff < piVar2) goto LAB_0c8b4a36;
        puVar11 = (undefined4 *)FUN_0c689664((int)piVar2 << 2);
        iVar20 = *(int *)(param_1 + 0x2a8);
        *(undefined4 **)(param_1 + 0x2a8) = puVar11;
        if (iVar20 != 0) goto LAB_0c8b422a;
LAB_0c8b4238:
        uVar18 = 0;
        *(int **)(param_1 + 0x2ac) = piVar2;
        *puVar11 = 0;
        if (piVar2 != (int *)0x1) {
          puVar11 = *(undefined4 **)(param_1 + 0x2a8);
          goto LAB_0c8b424c;
        }
        piVar7 = *(int **)(param_1 + 0x2b0);
        if (piVar7 != (int *)0x0) {
          piVar10 = (int *)piVar7[1];
          goto LAB_0c8b46ba;
        }
        goto LAB_0c8b42ee;
      }
FUN_0c8b44d4:
      if (piVar7 <= piVar2) goto LAB_0c8b42f2;
      fVar25 = (float)FPRoundInt((float)*(uint *)(param_1 + 0x2b4) / *(float *)(param_1 + 0x2b8),
                                 0x20,1,0);
      piVar28 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
      piVar10 = piVar2;
      if (((int *)0x2 < piVar7) && (((int)piVar7 - 1U & (uint)piVar7) == 0)) {
        if ((int *)0x1 < piVar28) {
          piStack_2c = (int *)(1 << (0x20U - LZCOUNT((int)piVar28 + -1) & 0xff));
          if (piVar2 < piStack_2c) goto LAB_0c8b468e;
          goto LAB_0c8b452a;
        }
        if (piVar28 <= piVar2) goto LAB_0c8b480e;
        piStack_2c = (int *)0x1;
LAB_0c8b4534:
        iVar15 = (int)piStack_2c * 4;
        puVar11 = (undefined4 *)FUN_0c689664(iVar15);
        iVar20 = *(int *)(param_1 + 0x2a8);
        *(undefined4 **)(param_1 + 0x2a8) = puVar11;
        if (iVar20 == 0) {
          *(int **)(param_1 + 0x2ac) = piStack_2c;
        }
        else {
          FUN_0c688864(iVar20,*(int *)(param_1 + 0x2ac) << 2);
          *(int **)(param_1 + 0x2ac) = piStack_2c;
          puVar11 = *(undefined4 **)(param_1 + 0x2a8);
        }
        uVar18 = 0;
        *puVar11 = 0;
        if (piStack_2c == (int *)0x1) {
          piVar7 = *(int **)(param_1 + 0x2b0);
          if (piVar7 != (int *)0x0) {
            piVar10 = (int *)piVar7[1];
FUN_0c8b4940:
            *(int *)(*(int *)(param_1 + 0x2a8) + ((uint)piVar10 & uVar18) * 4) = param_1 + 0x2b0;
            uVar21 = (uint)piVar10 & uVar18;
            piVar10 = (int *)*piVar7;
            while (piVar2 = piVar10, piVar2 != (int *)0x0) {
              uVar12 = piVar2[1] & uVar18;
              if (uVar21 != uVar12) {
                if (*(int *)(*(int *)(param_1 + 0x2a8) + uVar12 * 4) == 0) {
                  *(int **)(*(int *)(param_1 + 0x2a8) + uVar12 * 4) = piVar7;
                }
                else {
                  *piVar7 = *piVar2;
                  *piVar2 = **(undefined4 **)(*(int *)(param_1 + 0x2a8) + uVar12 * 4);
                  **(int **)(*(int *)(param_1 + 0x2a8) + uVar12 * 4) = (int)piVar2;
                  uVar12 = uVar21;
                  piVar2 = piVar7;
                }
              }
              uVar21 = uVar12;
              piVar7 = piVar2;
              piVar10 = (int *)*piVar2;
            }
          }
        }
        else {
          iVar20 = 4;
          do {
            *(undefined4 *)(*(int *)(param_1 + 0x2a8) + iVar20) = 0;
            iVar20 = iVar20 + 4;
          } while (iVar15 != iVar20);
          piVar7 = *(int **)(param_1 + 0x2b0);
          if (piVar7 != (int *)0x0) {
            piVar10 = (int *)piVar7[1];
            uVar18 = (int)piStack_2c - 1;
            if ((uVar18 & (uint)piStack_2c) == 0) goto FUN_0c8b4940;
            if (piStack_2c <= piVar10) {
              piVar10 = (int *)((int)piVar10 - (int)piStack_2c * ((uint)piVar10 / (uint)piStack_2c))
              ;
            }
            *(int *)(*(int *)(param_1 + 0x2a8) + (int)piVar10 * 4) = param_1 + 0x2b0;
LAB_0c8b45b0:
            piVar28 = piVar7;
            piVar2 = piVar10;
            piVar7 = (int *)*piVar28;
            if (piVar7 != (int *)0x0) {
              while( true ) {
                piVar10 = (int *)piVar7[1];
                if (piStack_2c <= piVar10) {
                  piVar10 = (int *)((int)piVar10 -
                                   (int)piStack_2c * ((uint)piVar10 / (uint)piStack_2c));
                }
                if (piVar10 == piVar2) goto LAB_0c8b45b0;
                if (*(int *)(*(int *)(param_1 + 0x2a8) + (int)piVar10 * 4) == 0) break;
                *piVar28 = *piVar7;
                *piVar7 = **(int **)(*(int *)(param_1 + 0x2a8) + (int)piVar10 * 4);
                **(undefined4 **)(*(int *)(param_1 + 0x2a8) + (int)piVar10 * 4) = piVar7;
                piVar7 = (int *)*piVar28;
                if (piVar7 == (int *)0x0) goto LAB_0c8b42ee;
              }
              *(int **)(*(int *)(param_1 + 0x2a8) + (int)piVar10 * 4) = piVar28;
              goto LAB_0c8b45b0;
            }
          }
        }
        goto LAB_0c8b42ee;
      }
      piStack_2c = (int *)FUN_0c14b6ec();
      if (piVar2 < piStack_2c) {
LAB_0c8b468e:
        piVar10 = piStack_2c;
        if (piVar7 <= piStack_2c) goto LAB_0c8b42ee;
LAB_0c8b452a:
        piStack_2c = piVar10;
        if ((int *)0x3fffffff < piStack_2c) goto LAB_0c8b4a36;
        goto LAB_0c8b4534;
      }
LAB_0c8b480e:
      if (piVar2 != (int *)0x0) goto LAB_0c8b452a;
      iVar15 = *(int *)(param_1 + 0x2a8);
      *(undefined4 *)(param_1 + 0x2a8) = 0;
      if (iVar15 != 0) {
        FUN_0c688864(iVar15,*(int *)(param_1 + 0x2ac) << 2);
        iVar15 = *(int *)(param_1 + 0x2a8);
      }
      piVar7 = (int *)0x0;
      *(undefined4 *)(param_1 + 0x2ac) = 0;
    }
    iVar20 = (int)param_2 << 2;
  }
LAB_0c8b3e7c:
  piVar10 = *(int **)(iVar15 + iVar20);
  if (piVar10 == (int *)0x0) {
    iVar9 = *(int *)(param_1 + 0x2b0);
    *(int **)(param_1 + 0x2b0) = piVar8;
    *piVar8 = iVar9;
    *(int *)(iVar15 + iVar20) = param_1 + 0x2b0;
    if (*piVar8 != 0) {
      piVar10 = *(int **)(*piVar8 + 4);
      if (((uint)piVar7 & (int)piVar7 - 1U) == 0) {
        piVar10 = (int *)((uint)piVar10 & (int)piVar7 - 1U);
      }
      else if (piVar7 <= piVar10) {
        piVar10 = (int *)((int)piVar10 - (int)piVar7 * ((uint)piVar10 / (uint)piVar7));
      }
      *(int **)(*(int *)(param_1 + 0x2a8) + (int)piVar10 * 4) = piVar8;
    }
  }
  else {
    *piVar8 = *piVar10;
    *piVar10 = (int)piVar8;
  }
LAB_0c8b3b26:
  *(int *)(param_1 + 0x2b4) = *(int *)(param_1 + 0x2b4) + 1;
LAB_0c8b3b30:
  FUN_0c15daf8(piVar8 + 3,param_3);
LAB_0c8b3b3a:
  if ((*(int *)(*(int *)(param_1 + 0x2a4) + 0x20) == 0) && (*(char *)(param_1 + 0x29b) == '\0')) {
    *(undefined1 *)(param_1 + 0x29b) = 1;
    return;
  }
  return;
}


