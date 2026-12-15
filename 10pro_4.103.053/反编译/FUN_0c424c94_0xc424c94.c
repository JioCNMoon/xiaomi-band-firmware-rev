// FUN_0c424c94 @ 0xc424c94  (thumb)

/* WARNING: Possible PIC construction at 0x0c425faa: Changing call to branch */

void FUN_0c424c94(int *param_1,int *param_2,byte *param_3)

{
  byte bVar1;
  undefined1 auVar2 [4];
  int *piVar3;
  byte *pbVar4;
  byte *pbVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  int **ppiVar14;
  int *piVar15;
  uint uVar16;
  int iVar17;
  int *in_r12;
  uint uVar18;
  undefined4 uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  int *piVar23;
  undefined8 uVar24;
  undefined1 auStack_d8 [4];
  undefined1 auStack_d4 [4];
  int *piStack_d0;
  int *piStack_cc;
  undefined1 auStack_c8 [4];
  int *piStack_c4;
  int *piStack_c0;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  undefined2 uStack_80;
  int *piStack_50;
  int *piStack_4c;
  int *piStack_48;
  undefined1 *puStack_44;
  byte *pbStack_40;
  int *piStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  int *piStack_30;
  int *piStack_2c;
  
  ppiVar14 = &piStack_30;
  piVar6 = (int *)param_1[0x3f];
  if (piVar6 == (int *)0x0) {
    iVar17 = 0;
  }
  else {
    in_r12 = (int *)((int)piVar6 + -1);
    uVar16 = (uint)piVar6 & (uint)in_r12;
    iVar13 = param_1[0x3e];
    if (uVar16 == 0) {
      piVar3 = (int *)((uint)param_2 & (uint)in_r12);
      piVar7 = *(int **)(iVar13 + (int)piVar3 * 4);
      iVar17 = (int)piVar3 << 2;
      if (piVar7 != (int *)0x0) {
        for (piVar7 = (int *)*piVar7; piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
          if (param_2 == (int *)piVar7[1]) {
            if ((int *)piVar7[2] == param_2) goto LAB_0c424cf0;
          }
          else if (piVar3 != (int *)((uint)in_r12 & (uint)piVar7[1])) break;
        }
LAB_0c42510c:
        puVar10 = *(undefined4 **)(iVar13 + (int)piVar3 * 4);
        iVar17 = (int)piVar3 << 2;
LAB_0c425088:
        if ((puVar10 != (undefined4 *)0x0) && (piVar7 = (int *)*puVar10, piVar7 != (int *)0x0)) {
          if (uVar16 == 0) {
            do {
              if (param_2 == (int *)piVar7[1]) {
                if ((int *)piVar7[2] == param_2) goto LAB_0c424f7c;
              }
              else if (piVar3 != (int *)((uint)in_r12 & (uint)piVar7[1])) break;
              piVar7 = (int *)*piVar7;
            } while (piVar7 != (int *)0x0);
          }
          else {
            do {
              piVar9 = (int *)piVar7[1];
              if (param_2 == piVar9) {
                if (param_2 == (int *)piVar7[2]) goto LAB_0c424f7c;
              }
              else {
                if (piVar6 <= piVar9) {
                  piVar9 = (int *)((int)piVar9 - (int)piVar6 * ((uint)piVar9 / (uint)piVar6));
                }
                if (piVar3 != piVar9) break;
              }
              piVar7 = (int *)*piVar7;
            } while (piVar7 != (int *)0x0);
          }
        }
      }
    }
    else {
      if (param_2 < piVar6) {
        piVar9 = *(int **)(iVar13 + (int)param_2 * 4);
        iVar17 = (int)param_2 << 2;
        piVar7 = param_2;
      }
      else {
        piVar7 = (int *)((int)param_2 - (int)piVar6 * ((uint)param_2 / (uint)piVar6));
        piVar9 = *(int **)(iVar13 + (int)piVar7 * 4);
        iVar17 = (int)piVar7 * 4;
      }
      if (piVar9 != (int *)0x0) {
        for (piVar9 = (int *)*piVar9; piVar3 = param_2, piVar9 != (int *)0x0;
            piVar9 = (int *)*piVar9) {
          piVar12 = (int *)piVar9[1];
          if (param_2 == piVar12) {
            if (param_2 == (int *)piVar9[2]) {
              if (piVar6 <= param_2) {
                piVar3 = (int *)((int)param_2 - (int)piVar6 * ((uint)param_2 / (uint)piVar6));
              }
              goto LAB_0c424cf0;
            }
          }
          else {
            if (piVar6 <= piVar12) {
              piVar12 = (int *)((int)piVar12 - (int)piVar6 * ((uint)piVar12 / (uint)piVar6));
            }
            if (piVar12 != piVar7) break;
          }
        }
        if (piVar6 <= param_2) {
          piVar3 = (int *)((int)param_2 - (int)piVar6 * ((uint)param_2 / (uint)piVar6));
          goto LAB_0c42510c;
        }
        puVar10 = *(undefined4 **)(iVar13 + (int)param_2 * 4);
        iVar17 = (int)param_2 << 2;
        goto LAB_0c425088;
      }
    }
  }
  piStack_2c = piVar6;
  piVar7 = (int *)FUN_0c9c1e5c(0x18);
  if (piVar7 != (int *)0xfffffff8) {
    piVar7[3] = 0;
    piVar7[4] = 0;
    piVar7[2] = (int)param_2;
    piVar7[5] = 0;
  }
  fVar20 = (float)param_1[0x42];
  fVar22 = (float)(param_1[0x41] + 1);
  fVar21 = (float)piStack_2c * fVar20;
  piVar7[1] = (int)param_2;
  *piVar7 = 0;
  if (fVar22 == fVar21 || fVar22 < fVar21 != (NAN(fVar22) || NAN(fVar21))) {
    if (piStack_2c == (int *)0x0) {
      piVar6 = (int *)0x1;
      goto LAB_0c424df6;
    }
    iVar13 = param_1[0x3e];
    piVar6 = piStack_2c;
LAB_0c424f64:
    piVar9 = *(int **)(iVar13 + iVar17);
  }
  else {
    piVar6 = (int *)((int)piStack_2c * 2);
    if (piStack_2c < (int *)0x3) {
      piVar6 = (int *)((int)piVar6 + 1);
    }
    else if (((int)piStack_2c - 1U & (uint)piStack_2c) != 0) {
      piVar6 = (int *)((int)piVar6 + 1);
    }
LAB_0c424df6:
    fVar20 = (float)FPRoundInt(fVar22 / fVar20,0x20,1,0);
    piVar3 = (int *)((uint)(0.0 < fVar20) * (int)fVar20);
    if (piVar3 < piVar6) {
      piVar3 = piVar6;
    }
    if (piVar3 != (int *)0x1) {
      if (((int)piVar3 - 1U & (uint)piVar3) != 0) {
        piVar3 = (int *)FUN_0c9b1a94(piVar3);
      }
      piVar6 = (int *)param_1[0x3f];
      if (piVar6 < piVar3) {
        if ((int *)0x3fffffff < piVar3) goto LAB_0c425e82;
        puVar10 = (undefined4 *)FUN_0c9c1e5c((int)piVar3 << 2);
        iVar17 = param_1[0x3e];
        param_1[0x3e] = (int)puVar10;
        if (iVar17 != 0) goto LAB_0c424e44;
LAB_0c424e52:
        uVar16 = 0;
        param_1[0x3f] = (int)piVar3;
        *puVar10 = 0;
        if (piVar3 != (int *)0x1) {
          puVar10 = (undefined4 *)param_1[0x3e];
          goto LAB_0c424e66;
        }
        piVar6 = (int *)param_1[0x40];
        if (piVar6 != (int *)0x0) {
          piVar9 = (int *)piVar6[1];
LAB_0c425592:
          *(int **)(param_1[0x3e] + ((uint)piVar9 & uVar16) * 4) = param_1 + 0x40;
          uVar18 = (uint)piVar9 & uVar16;
          piVar9 = (int *)*piVar6;
          while (piVar3 = piVar9, piVar3 != (int *)0x0) {
            uVar11 = piVar3[1] & uVar16;
            if (uVar18 != uVar11) {
              if (*(int *)(param_1[0x3e] + uVar11 * 4) == 0) {
                *(int **)(param_1[0x3e] + uVar11 * 4) = piVar6;
              }
              else {
                *piVar6 = *piVar3;
                *piVar3 = **(undefined4 **)(param_1[0x3e] + uVar11 * 4);
                **(int **)(param_1[0x3e] + uVar11 * 4) = (int)piVar3;
                uVar11 = uVar18;
                piVar3 = piVar6;
              }
            }
            uVar18 = uVar11;
            piVar6 = piVar3;
            piVar9 = (int *)*piVar3;
          }
        }
        goto LAB_0c424f02;
      }
LAB_0c425124:
      if (piVar6 <= piVar3) goto LAB_0c424f06;
      fVar20 = (float)FPRoundInt((float)(uint)param_1[0x41] / (float)param_1[0x42],0x20,1,0);
      piVar12 = (int *)((uint)(0.0 < fVar20) * (int)fVar20);
      piVar9 = piVar3;
      if (((int *)0x2 < piVar6) && (((int)piVar6 - 1U & (uint)piVar6) == 0)) {
        if ((int *)0x1 < piVar12) {
          piVar12 = (int *)(1 << (0x20U - LZCOUNT((int)piVar12 + -1) & 0xff));
          if (piVar3 < piVar12) goto LAB_0c4257c8;
          goto LAB_0c4257ce;
        }
        if (piVar12 <= piVar3) goto LAB_0c425180;
        piVar9 = (int *)0x1;
LAB_0c4257d6:
        puVar10 = (undefined4 *)FUN_0c9c1e5c((int)piVar9 * 4);
        iVar17 = param_1[0x3e];
        param_1[0x3e] = (int)puVar10;
        if (iVar17 == 0) {
          param_1[0x3f] = (int)piVar9;
        }
        else {
          FUN_0c9c1eac(iVar17,param_1[0x3f] << 2);
          puVar10 = (undefined4 *)param_1[0x3e];
          param_1[0x3f] = (int)piVar9;
        }
        uVar16 = 0;
        *puVar10 = 0;
        if (piVar9 == (int *)0x1) {
          piVar6 = (int *)param_1[0x40];
          if (piVar6 != (int *)0x0) {
            piVar3 = (int *)piVar6[1];
LAB_0c425cc6:
            *(int **)(param_1[0x3e] + ((uint)piVar3 & uVar16) * 4) = param_1 + 0x40;
            uVar18 = (uint)piVar3 & uVar16;
            piVar9 = (int *)*piVar6;
            while (piVar3 = piVar9, piVar3 != (int *)0x0) {
              uVar11 = piVar3[1] & uVar16;
              if (uVar11 != uVar18) {
                if (*(int *)(param_1[0x3e] + uVar11 * 4) == 0) {
                  *(int **)(param_1[0x3e] + uVar11 * 4) = piVar6;
                }
                else {
                  *piVar6 = *piVar3;
                  *piVar3 = **(undefined4 **)(param_1[0x3e] + uVar11 * 4);
                  **(int **)(param_1[0x3e] + uVar11 * 4) = (int)piVar3;
                  uVar11 = uVar18;
                  piVar3 = piVar6;
                }
              }
              uVar18 = uVar11;
              piVar6 = piVar3;
              piVar9 = (int *)*piVar3;
            }
          }
        }
        else {
          iVar17 = 4;
          do {
            *(undefined4 *)(param_1[0x3e] + iVar17) = 0;
            iVar17 = iVar17 + 4;
          } while ((int)piVar9 * 4 != iVar17);
          piVar6 = (int *)param_1[0x40];
          if (piVar6 != (int *)0x0) {
            uVar16 = (int)piVar9 - 1;
            piVar3 = (int *)piVar6[1];
            if ((uVar16 & (uint)piVar9) == 0) goto LAB_0c425cc6;
            if (piVar9 <= piVar3) {
              piVar3 = (int *)((int)piVar3 - (int)piVar9 * ((uint)piVar3 / (uint)piVar9));
            }
            *(int **)(param_1[0x3e] + (int)piVar3 * 4) = param_1 + 0x40;
LAB_0c425850:
            piVar23 = piVar6;
            piVar12 = piVar3;
            piVar6 = (int *)*piVar23;
            if (piVar6 != (int *)0x0) {
              while( true ) {
                piVar3 = (int *)piVar6[1];
                if (piVar9 <= piVar3) {
                  piVar3 = (int *)((int)piVar3 - (int)piVar9 * ((uint)piVar3 / (uint)piVar9));
                }
                if (piVar3 == piVar12) goto LAB_0c425850;
                if (*(int *)(param_1[0x3e] + (int)piVar3 * 4) == 0) break;
                *piVar23 = *piVar6;
                *piVar6 = **(int **)(param_1[0x3e] + (int)piVar3 * 4);
                **(undefined4 **)(param_1[0x3e] + (int)piVar3 * 4) = piVar6;
                piVar6 = (int *)*piVar23;
                if (piVar6 == (int *)0x0) goto LAB_0c424f02;
              }
              *(int **)(param_1[0x3e] + (int)piVar3 * 4) = piVar23;
              goto LAB_0c425850;
            }
          }
        }
        goto LAB_0c424f02;
      }
      piStack_2c = piVar6;
      piVar12 = (int *)FUN_0c9b1a94();
      piVar6 = piStack_2c;
      if (piVar3 < piVar12) {
LAB_0c4257c8:
        piVar9 = piVar12;
        if (piVar6 <= piVar12) goto LAB_0c424f02;
LAB_0c4257ce:
        if ((int *)0x3fffffff < piVar9) goto LAB_0c425e82;
        goto LAB_0c4257d6;
      }
LAB_0c425180:
      if (piVar3 != (int *)0x0) goto LAB_0c4257ce;
      iVar13 = param_1[0x3e];
      param_1[0x3e] = 0;
      if (iVar13 != 0) {
        FUN_0c9c1eac(iVar13,param_1[0x3f] << 2);
        iVar13 = param_1[0x3e];
      }
      piVar6 = (int *)0x0;
      param_1[0x3f] = 0;
LAB_0c4251b4:
      iVar17 = (int)param_2 << 2;
      goto LAB_0c424f64;
    }
    piVar6 = (int *)param_1[0x3f];
    if ((int *)0x1 < piVar6) {
      piVar3 = (int *)0x2;
      goto LAB_0c425124;
    }
    puVar10 = (undefined4 *)FUN_0c9c1e5c(8);
    iVar17 = param_1[0x3e];
    param_1[0x3e] = (int)puVar10;
    if (iVar17 != 0) {
      piVar3 = (int *)0x2;
LAB_0c424e44:
      FUN_0c9c1eac(iVar17,param_1[0x3f] << 2);
      puVar10 = (undefined4 *)param_1[0x3e];
      goto LAB_0c424e52;
    }
    piVar3 = (int *)0x2;
    *puVar10 = 0;
    param_1[0x3f] = 2;
LAB_0c424e66:
    iVar17 = 4;
    while( true ) {
      *(undefined4 *)((int)puVar10 + iVar17) = 0;
      iVar17 = iVar17 + 4;
      if ((int)piVar3 * 4 == iVar17) break;
      puVar10 = (undefined4 *)param_1[0x3e];
    }
    piVar6 = (int *)param_1[0x40];
    if (piVar6 != (int *)0x0) {
      uVar16 = (int)piVar3 - 1;
      piVar9 = (int *)piVar6[1];
      if ((uVar16 & (uint)piVar3) == 0) goto LAB_0c425592;
      if (piVar3 <= piVar9) {
        piVar9 = (int *)((int)piVar9 - (int)piVar3 * ((uint)piVar9 / (uint)piVar3));
      }
      *(int **)(param_1[0x3e] + (int)piVar9 * 4) = param_1 + 0x40;
LAB_0c424ea8:
      piVar23 = piVar6;
      piVar12 = piVar9;
      piVar6 = (int *)*piVar23;
      if (piVar6 != (int *)0x0) {
        while( true ) {
          piVar9 = (int *)piVar6[1];
          if (piVar3 <= piVar9) {
            piVar9 = (int *)((int)piVar9 - (int)piVar3 * ((uint)piVar9 / (uint)piVar3));
          }
          if (piVar9 == piVar12) goto LAB_0c424ea8;
          if (*(int *)(param_1[0x3e] + (int)piVar9 * 4) == 0) break;
          *piVar23 = *piVar6;
          *piVar6 = **(int **)(param_1[0x3e] + (int)piVar9 * 4);
          **(undefined4 **)(param_1[0x3e] + (int)piVar9 * 4) = piVar6;
          piVar6 = (int *)*piVar23;
          if (piVar6 == (int *)0x0) goto LAB_0c424f02;
        }
        *(int **)(param_1[0x3e] + (int)piVar9 * 4) = piVar23;
        goto LAB_0c424ea8;
      }
    }
LAB_0c424f02:
    piVar6 = (int *)param_1[0x3f];
LAB_0c424f06:
    iVar13 = param_1[0x3e];
    if (((int)piVar6 - 1U & (uint)piVar6) == 0) {
      param_2 = (int *)((uint)param_2 & (int)piVar6 - 1U);
      goto LAB_0c4251b4;
    }
    if (param_2 < piVar6) {
      iVar17 = (int)param_2 << 2;
    }
    else {
      iVar17 = ((int)param_2 - (int)piVar6 * ((uint)param_2 / (uint)piVar6)) * 4;
    }
    piVar9 = *(int **)(iVar13 + iVar17);
  }
  if (piVar9 == (int *)0x0) {
    iVar8 = param_1[0x40];
    param_1[0x40] = (int)piVar7;
    *piVar7 = iVar8;
    *(int **)(iVar13 + iVar17) = param_1 + 0x40;
    if (*piVar7 != 0) {
      piVar9 = *(int **)(*piVar7 + 4);
      if (((uint)piVar6 & (int)piVar6 - 1U) == 0) {
        piVar9 = (int *)((uint)piVar9 & (int)piVar6 - 1U);
      }
      else if (piVar6 <= piVar9) {
        piVar9 = (int *)((int)piVar9 - (int)piVar6 * ((uint)piVar9 / (uint)piVar6));
      }
      *(int **)(param_1[0x3e] + (int)piVar9 * 4) = piVar7;
    }
  }
  else {
    *piVar7 = *piVar9;
    *piVar9 = (int)piVar7;
  }
  goto LAB_0c424f72;
code_r0x0c425a30:
  *param_2 = *in_r12;
  iVar17 = param_1[0x3e];
  goto LAB_0c425a3c;
LAB_0c424cf0:
  puVar10 = *(undefined4 **)(iVar13 + (int)piVar3 * 4);
  if ((puVar10 != (undefined4 *)0x0) && (piVar7 = (int *)*puVar10, piVar7 != (int *)0x0)) {
    if (uVar16 == 0) {
      do {
        if (param_2 == (int *)piVar7[1]) {
          if ((int *)piVar7[2] == param_2) goto LAB_0c424d3a;
        }
        else if (piVar3 != (int *)((uint)in_r12 & (uint)piVar7[1])) break;
        piVar7 = (int *)*piVar7;
      } while (piVar7 != (int *)0x0);
    }
    else {
      do {
        piVar9 = (int *)piVar7[1];
        if (param_2 == piVar9) {
          if (param_2 == (int *)piVar7[2]) goto LAB_0c424d3a;
        }
        else {
          if (piVar6 <= piVar9) {
            in_r12 = (int *)((uint)piVar9 / (uint)piVar6);
            piVar9 = (int *)((int)piVar9 - (int)piVar6 * (int)in_r12);
          }
          if (piVar3 != piVar9) break;
        }
        piVar7 = (int *)*piVar7;
      } while (piVar7 != (int *)0x0);
    }
  }
  piStack_30 = piVar6;
  piStack_2c = (int *)((int)piVar3 << 2);
  piVar7 = (int *)FUN_0c9c1e5c(0x18);
  piVar6 = piVar7 + 2;
  if (piVar6 != (int *)0x0) {
    piVar7[2] = (int)param_2;
    piVar7[3] = 0;
    piVar7[4] = 0;
    piVar7[5] = 0;
  }
  fVar20 = (float)param_1[0x42];
  fVar22 = (float)(param_1[0x41] + 1);
  fVar21 = (float)piStack_30 * fVar20;
  piVar7[1] = (int)param_2;
  *piVar7 = 0;
  if (fVar22 == fVar21 || fVar22 < fVar21 != (NAN(fVar22) || NAN(fVar21))) {
    iVar17 = param_1[0x3e];
    piVar9 = piStack_30;
    piVar3 = piStack_2c;
LAB_0c425212:
    piVar12 = *(int **)(iVar17 + (int)piVar3);
    if (piVar12 == (int *)0x0) {
      iVar13 = param_1[0x40];
      param_1[0x40] = (int)piVar7;
      *piVar7 = iVar13;
      *(int **)(iVar17 + (int)piVar3) = param_1 + 0x40;
      if (*piVar7 != 0) {
        piVar3 = *(int **)(*piVar7 + 4);
        if (((uint)piVar9 & (int)piVar9 - 1U) == 0) {
          piVar3 = (int *)((uint)piVar3 & (int)piVar9 - 1U);
        }
        else if (piVar9 <= piVar3) {
          piVar3 = (int *)((int)piVar3 - (int)piVar9 * ((uint)piVar3 / (uint)piVar9));
        }
        *(int **)(param_1[0x3e] + (int)piVar3 * 4) = piVar7;
      }
    }
    else {
      *piVar7 = *piVar12;
      *piVar12 = (int)piVar7;
    }
    param_1[0x41] = param_1[0x41] + 1;
    bVar1 = *(byte *)(piVar7 + 3);
    goto joined_r0x0c424d42;
  }
  if (piStack_30 < (int *)0x3) {
    uVar16 = 1;
  }
  else if (uVar16 != 0) {
    uVar16 = 1;
  }
  fVar20 = (float)FPRoundInt(fVar22 / fVar20,0x20,1,0);
  piVar9 = (int *)((uint)(0.0 < fVar20) * (int)fVar20);
  piVar3 = (int *)(uVar16 + (int)piStack_30 * 2);
  if (piVar3 < piVar9) {
    piVar3 = piVar9;
  }
  if (piVar3 == (int *)0x1) {
    piVar9 = (int *)param_1[0x3f];
    if ((int *)0x1 < piVar9) {
      piVar3 = (int *)0x2;
      goto LAB_0c42544a;
    }
    puVar10 = (undefined4 *)FUN_0c9c1e5c(8);
    iVar17 = param_1[0x3e];
    param_1[0x3e] = (int)puVar10;
    if (iVar17 != 0) {
      piVar3 = (int *)0x2;
LAB_0c425364:
      FUN_0c9c1eac(iVar17,param_1[0x3f] << 2);
      puVar10 = (undefined4 *)param_1[0x3e];
      goto LAB_0c425372;
    }
    piVar3 = (int *)0x2;
    *puVar10 = 0;
    param_1[0x3f] = 2;
LAB_0c425386:
    iVar17 = 4;
    while( true ) {
      *(undefined4 *)((int)puVar10 + iVar17) = 0;
      iVar17 = iVar17 + 4;
      if ((int)piVar3 * 4 == iVar17) break;
      puVar10 = (undefined4 *)param_1[0x3e];
    }
    piStack_2c = (int *)param_1[0x40];
    if (piStack_2c != (int *)0x0) {
      uVar16 = (int)piVar3 - 1;
      piVar9 = (int *)piStack_2c[1];
      if ((uVar16 & (uint)piVar3) == 0) {
LAB_0c425bac:
        *(int **)(param_1[0x3e] + ((uint)piVar9 & uVar16) * 4) = param_1 + 0x40;
        in_r12 = (int *)*piStack_2c;
        uVar18 = (uint)piVar9 & uVar16;
        if (in_r12 == (int *)0x0) {
          in_r12 = (int *)0x0;
        }
        else {
          do {
            uVar11 = in_r12[1] & uVar16;
            piVar9 = in_r12;
            if (uVar11 != uVar18) {
              if (*(int *)(param_1[0x3e] + uVar11 * 4) == 0) {
                *(int **)(param_1[0x3e] + uVar11 * 4) = piStack_2c;
                piVar9 = in_r12;
              }
              else {
                *piStack_2c = *in_r12;
                *in_r12 = **(int **)(param_1[0x3e] + uVar11 * 4);
                **(undefined4 **)(param_1[0x3e] + uVar11 * 4) = in_r12;
                uVar11 = uVar18;
                piVar9 = piStack_2c;
              }
            }
            piStack_2c = piVar9;
            in_r12 = (int *)*piStack_2c;
            uVar18 = uVar11;
          } while (in_r12 != (int *)0x0);
        }
      }
      else {
        if (piVar3 <= piVar9) {
          piVar9 = (int *)((int)piVar9 - (int)piVar3 * ((uint)piVar9 / (uint)piVar3));
        }
        *(int **)(param_1[0x3e] + (int)piVar9 * 4) = param_1 + 0x40;
        piVar12 = piStack_2c;
LAB_0c4253d0:
        in_r12 = piVar9;
        piStack_2c = piVar12;
        piVar12 = (int *)*piStack_2c;
        if (piVar12 != (int *)0x0) {
          while( true ) {
            piVar9 = (int *)piVar12[1];
            if (piVar3 <= piVar9) {
              piVar9 = (int *)((int)piVar9 - (int)piVar3 * ((uint)piVar9 / (uint)piVar3));
            }
            if (piVar9 == in_r12) goto LAB_0c4253d0;
            if (*(int *)(param_1[0x3e] + (int)piVar9 * 4) == 0) break;
            *piStack_2c = *piVar12;
            *piVar12 = **(int **)(param_1[0x3e] + (int)piVar9 * 4);
            **(undefined4 **)(param_1[0x3e] + (int)piVar9 * 4) = piVar12;
            piVar12 = (int *)*piStack_2c;
            if (piVar12 == (int *)0x0) goto LAB_0c42541a;
          }
          *(int **)(param_1[0x3e] + (int)piVar9 * 4) = piStack_2c;
          goto LAB_0c4253d0;
        }
      }
    }
    goto LAB_0c42541a;
  }
  if (((int)piVar3 - 1U & (uint)piVar3) != 0) {
    piVar3 = (int *)FUN_0c9b1a94(piVar3);
  }
  piVar9 = (int *)param_1[0x3f];
  if (piVar3 <= piVar9) {
LAB_0c42544a:
    if (piVar3 < piVar9) {
      fVar20 = (float)FPRoundInt((float)(uint)param_1[0x41] / (float)param_1[0x42],0x20,1,0);
      piVar23 = (int *)((uint)(0.0 < fVar20) * (int)fVar20);
      piVar12 = piVar3;
      if (((int *)0x2 < piVar9) && (((int)piVar9 - 1U & (uint)piVar9) == 0)) {
        if ((int *)0x1 < piVar23) {
          piVar23 = (int *)(1 << (0x20U - LZCOUNT((int)piVar23 + -1) & 0xff));
          if (piVar3 < piVar23) goto LAB_0c425492;
          goto LAB_0c425496;
        }
        if (piVar23 <= piVar3) goto LAB_0c425c84;
        piVar12 = (int *)0x1;
LAB_0c42549e:
        piStack_2c = piVar12;
        puVar10 = (undefined4 *)FUN_0c9c1e5c((int)piVar12 * 4);
        iVar17 = param_1[0x3e];
        param_1[0x3e] = (int)puVar10;
        if (iVar17 == 0) {
          param_1[0x3f] = (int)piStack_2c;
        }
        else {
          FUN_0c9c1eac(iVar17,param_1[0x3f] << 2);
          puVar10 = (undefined4 *)param_1[0x3e];
          param_1[0x3f] = (int)piStack_2c;
        }
        uVar16 = 0;
        *puVar10 = 0;
        if (piStack_2c == (int *)0x1) {
          piVar9 = (int *)param_1[0x40];
          if (piVar9 != (int *)0x0) {
            piVar3 = (int *)piVar9[1];
LAB_0c425e1a:
            *(int **)(param_1[0x3e] + ((uint)piVar3 & uVar16) * 4) = param_1 + 0x40;
            piVar12 = (int *)*piVar9;
            uVar18 = (uint)piVar3 & uVar16;
            if ((int *)*piVar9 == (int *)0x0) {
              in_r12 = (int *)0x0;
            }
            else {
              do {
                uVar11 = piVar12[1] & uVar16;
                if (uVar11 != uVar18) {
                  if (*(int *)(param_1[0x3e] + uVar11 * 4) == 0) {
                    *(int **)(param_1[0x3e] + uVar11 * 4) = piVar9;
                  }
                  else {
                    *piVar9 = *piVar12;
                    *piVar12 = **(int **)(param_1[0x3e] + uVar11 * 4);
                    **(undefined4 **)(param_1[0x3e] + uVar11 * 4) = piVar12;
                    piVar12 = piVar9;
                    uVar11 = uVar18;
                  }
                }
                in_r12 = (int *)*piVar12;
                piVar9 = piVar12;
                piVar12 = in_r12;
                uVar18 = uVar11;
              } while (in_r12 != (int *)0x0);
            }
          }
        }
        else {
          iVar17 = 4;
          do {
            *(undefined4 *)(param_1[0x3e] + iVar17) = 0;
            iVar17 = iVar17 + 4;
          } while ((int)piVar12 * 4 != iVar17);
          piVar9 = (int *)param_1[0x40];
          if (piVar9 != (int *)0x0) {
            uVar16 = (int)piStack_2c - 1;
            piVar3 = (int *)piVar9[1];
            if ((uVar16 & (uint)piStack_2c) == 0) goto LAB_0c425e1a;
            if (piStack_2c <= piVar3) {
              piVar3 = (int *)((int)piVar3 - (int)piStack_2c * ((uint)piVar3 / (uint)piStack_2c));
            }
            *(int **)(param_1[0x3e] + (int)piVar3 * 4) = param_1 + 0x40;
LAB_0c425518:
            piVar23 = piVar3;
            piVar12 = piVar9;
            in_r12 = (int *)*piVar12;
            if (in_r12 != (int *)0x0) {
              while( true ) {
                piVar3 = (int *)in_r12[1];
                if (piStack_2c <= piVar3) {
                  piVar3 = (int *)((int)piVar3 - (int)piStack_2c * ((uint)piVar3 / (uint)piStack_2c)
                                  );
                }
                piVar9 = in_r12;
                if (piVar3 == piVar23) goto LAB_0c425518;
                if (*(int *)(param_1[0x3e] + (int)piVar3 * 4) == 0) break;
                *piVar12 = *in_r12;
                *in_r12 = **(int **)(param_1[0x3e] + (int)piVar3 * 4);
                **(undefined4 **)(param_1[0x3e] + (int)piVar3 * 4) = in_r12;
                in_r12 = (int *)*piVar12;
                if (in_r12 == (int *)0x0) {
                  in_r12 = (int *)0x0;
                  goto LAB_0c42541a;
                }
              }
              *(int **)(param_1[0x3e] + (int)piVar3 * 4) = piVar12;
              goto LAB_0c425518;
            }
          }
        }
LAB_0c42541a:
        piVar9 = (int *)param_1[0x3f];
        goto LAB_0c42541e;
      }
      piStack_2c = piVar9;
      piVar23 = (int *)FUN_0c9b1a94();
      piVar9 = piStack_2c;
      if (piVar3 < piVar23) {
LAB_0c425492:
        piVar12 = piVar23;
        if (piVar9 <= piVar23) goto LAB_0c42541a;
LAB_0c425496:
        if ((int *)0x3fffffff < piVar12) goto LAB_0c425e82;
        goto LAB_0c42549e;
      }
LAB_0c425c84:
      if (piVar3 != (int *)0x0) goto LAB_0c425496;
      iVar17 = param_1[0x3e];
      param_1[0x3e] = 0;
      if (iVar17 == 0) {
        param_1[0x3f] = 0;
        iVar17 = 0;
      }
      else {
        FUN_0c9c1eac(iVar17,param_1[0x3f] << 2);
        iVar17 = param_1[0x3e];
        param_1[0x3f] = 0;
      }
      piVar9 = (int *)0x0;
      piVar3 = param_2;
    }
    else {
LAB_0c42541e:
      iVar17 = param_1[0x3e];
      if (((int)piVar9 - 1U & (uint)piVar9) == 0) {
        piVar3 = (int *)((int)piVar9 - 1U & (uint)param_2);
      }
      else {
        if (param_2 < piVar9) {
          piVar3 = (int *)((int)param_2 << 2);
          goto LAB_0c425212;
        }
        piVar3 = (int *)((int)param_2 - (int)piVar9 * ((uint)param_2 / (uint)piVar9));
      }
    }
    piVar3 = (int *)((int)piVar3 << 2);
    goto LAB_0c425212;
  }
  if (piVar3 < (int *)0x40000000) {
    puVar10 = (undefined4 *)FUN_0c9c1e5c((int)piVar3 << 2);
    iVar17 = param_1[0x3e];
    param_1[0x3e] = (int)puVar10;
    if (iVar17 != 0) goto LAB_0c425364;
LAB_0c425372:
    uVar16 = 0;
    param_1[0x3f] = (int)piVar3;
    *puVar10 = 0;
    if (piVar3 != (int *)0x1) {
      puVar10 = (undefined4 *)param_1[0x3e];
      goto LAB_0c425386;
    }
    piStack_2c = (int *)param_1[0x40];
    if (piStack_2c != (int *)0x0) {
      piVar9 = (int *)piStack_2c[1];
      goto LAB_0c425bac;
    }
    goto LAB_0c42541a;
  }
LAB_0c425e82:
  uVar19 = 0xc425e87;
  uVar24 = FUN_0ca47fd4();
  iVar17 = (int)((ulonglong)uVar24 >> 0x20);
  pbVar5 = (byte *)uVar24;
  if (iVar17 == 0) {
    return;
  }
  ppiVar14 = (int **)auStack_d8;
  piStack_50 = param_2;
  piStack_4c = param_1;
  piStack_48 = piVar7;
  puStack_44 = (undefined1 *)&piStack_30;
  pbStack_40 = param_3;
  piStack_3c = param_2;
  piStack_38 = piVar3;
  uStack_34 = uVar19;
  iVar13 = FUN_0ca4ea60(iVar17,0x2cbee4c4);
  if (iVar13 == 0) {
    param_1 = (int *)func_0x0c5975d8(iVar17);
    if (param_1 < (int *)0xb) {
      auStack_d4[0] = (char)((int)param_1 << 1);
      piVar6 = (int *)(auStack_d4 + 1);
      if (param_1 != (int *)0x0) goto LAB_0c426002;
    }
    else {
      piVar6 = (int *)FUN_0c9c1e5c((uint)(param_1 + 4) & 0xfffffff0);
      auStack_d4 = (undefined1  [4])((uint)(param_1 + 4) & 0xfffffff0 | 1);
      piStack_d0 = param_1;
      piStack_cc = piVar6;
LAB_0c426002:
      piVar6 = (int *)func_0x0c595e30(piVar6,iVar17,param_1);
    }
    iVar17 = 0;
    *(undefined1 *)((int)piVar6 + (int)param_1) = 0;
    piVar7 = piStack_cc;
    piVar9 = piStack_d0;
    if ((int)auStack_d4 << 0x1f < 0) {
      if (piStack_d0 < (int *)0xb) {
        auStack_c8[0] = (char)((int)piStack_d0 << 1);
        piVar6 = (int *)(auStack_c8 + 1);
      }
      else {
        if ((int *)0xffffffef < piStack_d0) {
          uVar24 = FUN_0ca47fd4();
LAB_0c425a3c:
          iVar13 = (int)((ulonglong)uVar24 >> 0x20);
          *in_r12 = **(int **)(iVar17 + iVar13 * 4);
          **(undefined4 **)(param_1[0x3e] + iVar13 * 4) = in_r12;
          piVar3 = (int *)uVar24;
          in_r12 = (int *)*param_2;
          if ((int *)*param_2 != (int *)0x0) {
            do {
              piVar6 = (int *)in_r12[1];
              piVar12 = *(int **)((int)ppiVar14 + 4);
              if (piVar12 <= piVar6) {
                piVar6 = (int *)((int)piVar6 - (int)piVar12 * ((uint)piVar6 / (uint)piVar12));
              }
              uVar24 = CONCAT44(piVar6,piVar3);
              if (piVar6 != piVar3) {
                if (*(int *)(param_1[0x3e] + (int)piVar6 * 4) != 0) goto code_r0x0c425a30;
                *(int **)(param_1[0x3e] + (int)piVar6 * 4) = param_2;
              }
LAB_0c4259fc:
              piVar12 = (int *)*in_r12;
              piVar3 = piVar6;
              param_2 = in_r12;
              in_r12 = piVar12;
              if (piVar12 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c42573a;
        }
        piVar3 = piStack_d0 + 4;
        piVar6 = (int *)FUN_0c9c1e5c((uint)piVar3 & 0xfffffff0);
        auStack_c8 = (undefined1  [4])((uint)piVar3 & 0xfffffff0 | 1);
        piStack_c4 = piVar9;
        piStack_c0 = piVar6;
      }
      func_0x0c595c58(piVar6,piVar7,(int)piVar9 + 1);
    }
    else {
      auStack_c8 = auStack_d4;
      piStack_c4 = piStack_d0;
      piStack_c0 = piStack_cc;
    }
    FUN_0c424c94(pbVar5,0x85,auStack_c8);
    if ((int)auStack_c8 << 0x1f < 0) {
      FUN_0c9c1eac(piStack_c0,(uint)auStack_c8 & 0xfffffffe);
    }
    if (*(int *)(*(int *)(pbVar5 + 0xf4) + 0x20) == 0) {
      if (-1 < (int)auStack_d4 << 0x1f) {
        return;
      }
      FUN_0c9c1eac(piStack_cc,(uint)auStack_d4 & 0xfffffffe);
      return;
    }
    piVar6 = piStack_cc;
    if (-1 < (int)auStack_d4 << 0x1f) {
      piVar6 = (int *)(auStack_d4 + 1);
    }
    fVar20 = (float)FUN_0c4aba94(piVar6);
    iVar17 = (int)(fVar20 * 10.0);
    if (iVar17 != 0) {
      iVar13 = *(int *)(*(int *)(pbVar5 + 0xf4) + 0x20);
      func_0x0c595bf0(iVar13,9);
      func_0x0c596d50(iVar13,*(int *)(iVar13 + 0x44) / 2,*(int *)(iVar13 + 0x48) / 2);
    }
    iVar13 = *(int *)(*(int *)(pbVar5 + 0xf4) + 0x20);
    goto SUB_0c596300;
  }
  iVar8 = FUN_0c4abbac(iVar17);
  piVar6 = (int *)func_0x0c5975d8(iVar17);
  if (piVar6 < (int *)0xb) {
    auStack_d4[0] = (char)((int)piVar6 << 1);
    piVar7 = (int *)(auStack_d4 + 1);
    if (piVar6 != (int *)0x0) goto LAB_0c425fdc;
  }
  else {
    piVar7 = (int *)FUN_0c9c1e5c((uint)(piVar6 + 4) & 0xfffffff0);
    auStack_d4 = (undefined1  [4])((uint)(piVar6 + 4) & 0xfffffff0 | 1);
    piStack_d0 = piVar6;
    piStack_cc = piVar7;
LAB_0c425fdc:
    func_0x0c595e30(piVar7,iVar17,piVar6);
  }
  auVar2 = auStack_d4;
  *(undefined1 *)((int)piVar7 + (int)piVar6) = 0;
  auStack_d4 = (undefined1  [4])0x0;
  auStack_c8 = auVar2;
  piStack_c4 = piStack_d0;
  piStack_c0 = piStack_cc;
  piStack_d0 = (int *)0x0;
  piStack_cc = (int *)0x0;
  FUN_0c424c94(pbVar5,0x85,auStack_c8);
  if ((int)auStack_c8 << 0x1f < 0) {
    FUN_0c9c1eac(piStack_c0,(uint)auStack_c8 & 0xfffffffe);
  }
  iVar13 = *(int *)(*(int *)(pbVar5 + 0xf4) + 0x20);
  if (iVar13 != 0) {
    if (iVar8 < 1) {
      func_0x0c5966b0(iVar13,0xc42380d);
      iVar17 = 0;
SUB_0c596300:
      (*(code *)0x1c0733f5)(iVar13,iVar17);
      return;
    }
    func_0x0c595d30(auStack_c8);
    piStack_c4 = (int *)0xc42380d;
    uStack_a0 = 0;
    uStack_9c = 0xcf000000;
    uStack_98 = 0x45610000;
    uStack_80 = 0xffff;
    auStack_c8 = (undefined1  [4])iVar13;
    iStack_94 = iVar8;
    func_0x0c597680(auStack_c8);
  }
  return;
LAB_0c424d3a:
  piVar6 = piVar7 + 2;
  bVar1 = *(byte *)(piVar7 + 3);
joined_r0x0c424d42:
  if ((bVar1 & 1) == 0) {
    uVar16 = (uint)(bVar1 >> 1);
    if ((int)((uint)*param_3 << 0x1f) < 0) goto LAB_0c4252da;
    if (uVar16 != *param_3 >> 1) goto LAB_0c424d5c;
    iVar17 = (int)piVar7 + 0xd;
    pbVar5 = param_3 + 1;
LAB_0c42524e:
    if (uVar16 != 0) {
      pbVar5 = pbVar5 + -1;
      pbVar4 = (byte *)(iVar17 + -1);
      do {
        pbVar4 = pbVar4 + 1;
        in_r12 = (int *)(uint)*pbVar4;
        pbVar5 = pbVar5 + 1;
        if (in_r12 != (int *)(uint)*pbVar5) goto LAB_0c424d5c;
      } while (iVar17 + (uVar16 - (int)pbVar4) + -1 != 0);
    }
    goto LAB_0c424f86;
  }
  uVar16 = piVar6[2];
  if ((int)((uint)*param_3 << 0x1f) < 0) {
LAB_0c4252da:
    if (*(uint *)(param_3 + 4) == uVar16) {
      pbVar5 = *(byte **)(param_3 + 8);
      if ((bVar1 & 1) == 0) {
        iVar17 = (int)piVar6 + 5;
        goto LAB_0c42524e;
      }
      iVar17 = piVar6[3];
      goto LAB_0c4258ea;
    }
  }
  else if (uVar16 == *param_3 >> 1) {
    iVar17 = piVar6[3];
    pbVar5 = param_3 + 1;
LAB_0c4258ea:
    iVar17 = FUN_0ca4ed90(iVar17,pbVar5);
    if (iVar17 == 0) goto LAB_0c424f86;
  }
LAB_0c424d5c:
  piVar6 = (int *)param_1[0x3f];
  if (piVar6 == (int *)0x0) {
    iVar17 = 0;
  }
  else {
    uVar16 = (int)piVar6 - 1;
    if (((uint)piVar6 & uVar16) == 0) {
      piVar9 = (int *)((uint)param_2 & uVar16);
    }
    else {
      piVar9 = param_2;
      if (piVar6 <= param_2) {
        piVar9 = (int *)((int)param_2 - (int)piVar6 * ((uint)param_2 / (uint)piVar6));
      }
    }
    iVar17 = (int)piVar9 << 2;
    puVar10 = *(undefined4 **)(param_1[0x3e] + (int)piVar9 * 4);
    if ((puVar10 != (undefined4 *)0x0) && (piVar7 = (int *)*puVar10, piVar7 != (int *)0x0)) {
      if (((uint)piVar6 & uVar16) == 0) {
        do {
          if (param_2 == (int *)piVar7[1]) {
            if ((int *)piVar7[2] == param_2) goto LAB_0c424f7c;
          }
          else if (piVar9 != (int *)((uint)piVar7[1] & uVar16)) break;
          piVar7 = (int *)*piVar7;
        } while (piVar7 != (int *)0x0);
      }
      else {
        do {
          piVar3 = (int *)piVar7[1];
          if (param_2 == piVar3) {
            if (param_2 == (int *)piVar7[2]) goto LAB_0c424f7c;
          }
          else {
            if (piVar6 <= piVar3) {
              piVar3 = (int *)((int)piVar3 - (int)piVar6 * ((uint)piVar3 / (uint)piVar6));
            }
            if (piVar9 != piVar3) break;
          }
          piVar7 = (int *)*piVar7;
        } while (piVar7 != (int *)0x0);
      }
    }
  }
  piVar7 = (int *)FUN_0c9c1e5c(0x18);
  if (piVar7 != (int *)0xfffffff8) {
    piVar7[3] = 0;
    piVar7[4] = 0;
    piVar7[2] = (int)param_2;
    piVar7[5] = 0;
  }
  fVar20 = (float)param_1[0x42];
  fVar22 = (float)(param_1[0x41] + 1);
  fVar21 = (float)piVar6 * fVar20;
  piVar7[1] = (int)param_2;
  *piVar7 = 0;
  if (fVar22 == fVar21 || fVar22 < fVar21 != (NAN(fVar22) || NAN(fVar21))) {
    if (piVar6 == (int *)0x0) {
      piVar9 = (int *)0x1;
      goto LAB_0c425628;
    }
    iVar13 = param_1[0x3e];
  }
  else {
    piVar9 = (int *)((int)piVar6 * 2);
    if (piVar6 < (int *)0x3) {
      piVar9 = (int *)((int)piVar9 + 1);
    }
    else if (((int)piVar6 - 1U & (uint)piVar6) != 0) {
      piVar9 = (int *)((int)piVar9 + 1);
    }
LAB_0c425628:
    fVar20 = (float)FPRoundInt(fVar22 / fVar20,0x20,1,0);
    piVar3 = (int *)((uint)(0.0 < fVar20) * (int)fVar20);
    if (piVar3 < piVar9) {
      piVar3 = piVar9;
    }
    piVar9 = param_2;
    pbVar5 = param_3;
    if (piVar3 == (int *)0x1) {
      piVar6 = (int *)param_1[0x3f];
      if ((int *)0x1 < piVar6) {
        piVar3 = (int *)0x2;
        goto LAB_0c425920;
      }
      puVar10 = (undefined4 *)FUN_0c9c1e5c(8);
      iVar17 = param_1[0x3e];
      param_1[0x3e] = (int)puVar10;
      if (iVar17 != 0) {
        piVar3 = (int *)0x2;
LAB_0c425676:
        FUN_0c9c1eac(iVar17,param_1[0x3f] << 2);
        puVar10 = (undefined4 *)param_1[0x3e];
        goto LAB_0c425684;
      }
      piVar3 = (int *)0x2;
      *puVar10 = 0;
      param_1[0x3f] = 2;
LAB_0c425698:
      iVar17 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar10 + iVar17) = 0;
        iVar17 = iVar17 + 4;
        if ((int)piVar3 * 4 == iVar17) break;
        puVar10 = (undefined4 *)param_1[0x3e];
      }
      piVar6 = (int *)param_1[0x40];
      if (piVar6 != (int *)0x0) {
        uVar16 = (int)piVar3 - 1;
        piVar12 = (int *)piVar6[1];
        if ((uVar16 & (uint)piVar3) == 0) {
LAB_0c425b06:
          *(int **)(param_1[0x3e] + ((uint)piVar12 & uVar16) * 4) = param_1 + 0x40;
          uVar18 = (uint)piVar12 & uVar16;
          piVar3 = (int *)*piVar6;
          while (piVar12 = piVar3, piVar12 != (int *)0x0) {
            uVar11 = piVar12[1] & uVar16;
            if (uVar11 != uVar18) {
              if (*(int *)(param_1[0x3e] + uVar11 * 4) == 0) {
                *(int **)(param_1[0x3e] + uVar11 * 4) = piVar6;
              }
              else {
                *piVar6 = *piVar12;
                *piVar12 = **(undefined4 **)(param_1[0x3e] + uVar11 * 4);
                **(int **)(param_1[0x3e] + uVar11 * 4) = (int)piVar12;
                uVar11 = uVar18;
                piVar12 = piVar6;
              }
            }
            uVar18 = uVar11;
            piVar6 = piVar12;
            piVar3 = (int *)*piVar12;
          }
        }
        else {
          if (piVar3 <= piVar12) {
            piVar12 = (int *)((int)piVar12 - (int)piVar3 * ((uint)piVar12 / (uint)piVar3));
          }
          *(int **)(param_1[0x3e] + (int)piVar12 * 4) = param_1 + 0x40;
LAB_0c4256e0:
          piVar15 = piVar6;
          piVar23 = piVar12;
          piVar6 = (int *)*piVar15;
          if (piVar6 != (int *)0x0) {
            while( true ) {
              piVar12 = (int *)piVar6[1];
              if (piVar3 <= piVar12) {
                piVar12 = (int *)((int)piVar12 - (int)piVar3 * ((uint)piVar12 / (uint)piVar3));
              }
              if (piVar12 == piVar23) goto LAB_0c4256e0;
              if (*(int *)(param_1[0x3e] + (int)piVar12 * 4) == 0) break;
              *piVar15 = *piVar6;
              *piVar6 = **(int **)(param_1[0x3e] + (int)piVar12 * 4);
              **(undefined4 **)(param_1[0x3e] + (int)piVar12 * 4) = piVar6;
              piVar6 = (int *)*piVar15;
              if (piVar6 == (int *)0x0) goto LAB_0c42573a;
            }
            *(int **)(param_1[0x3e] + (int)piVar12 * 4) = piVar15;
            goto LAB_0c4256e0;
          }
        }
      }
LAB_0c42573a:
      piVar6 = (int *)param_1[0x3f];
      param_2 = piVar9;
      param_3 = pbVar5;
LAB_0c42573e:
      iVar13 = param_1[0x3e];
      if (((int)piVar6 - 1U & (uint)piVar6) != 0) {
        if (param_2 < piVar6) {
          iVar17 = (int)param_2 << 2;
        }
        else {
          iVar17 = ((int)param_2 - (int)piVar6 * ((uint)param_2 / (uint)piVar6)) * 4;
        }
        goto LAB_0c4252c8;
      }
      param_2 = (int *)((uint)param_2 & (int)piVar6 - 1U);
    }
    else {
      if (((int)piVar3 - 1U & (uint)piVar3) != 0) {
        piVar3 = (int *)FUN_0c9b1a94(piVar3);
      }
      piVar6 = (int *)param_1[0x3f];
      if (piVar6 < piVar3) {
        if ((int *)0x3fffffff < piVar3) goto LAB_0c425e82;
        puVar10 = (undefined4 *)FUN_0c9c1e5c((int)piVar3 << 2);
        iVar17 = param_1[0x3e];
        param_1[0x3e] = (int)puVar10;
        if (iVar17 != 0) goto LAB_0c425676;
LAB_0c425684:
        uVar16 = 0;
        param_1[0x3f] = (int)piVar3;
        *puVar10 = 0;
        if (piVar3 != (int *)0x1) {
          puVar10 = (undefined4 *)param_1[0x3e];
          goto LAB_0c425698;
        }
        piVar6 = (int *)param_1[0x40];
        if (piVar6 != (int *)0x0) {
          piVar12 = (int *)piVar6[1];
          goto LAB_0c425b06;
        }
        goto LAB_0c42573a;
      }
LAB_0c425920:
      if (piVar6 <= piVar3) goto LAB_0c42573e;
      fVar20 = (float)FPRoundInt((float)(uint)param_1[0x41] / (float)param_1[0x42],0x20,1,0);
      piVar23 = (int *)((uint)(0.0 < fVar20) * (int)fVar20);
      piVar12 = piVar3;
      if (((int *)0x2 < piVar6) && (((int)piVar6 - 1U & (uint)piVar6) == 0)) {
        if ((int *)0x1 < piVar23) {
          piStack_2c = (int *)(1 << (0x20U - LZCOUNT((int)piVar23 + -1) & 0xff));
          if (piVar3 < piStack_2c) goto LAB_0c425ada;
          goto LAB_0c425976;
        }
        if (piVar23 <= piVar3) goto LAB_0c425c5a;
        piStack_2c = (int *)0x1;
LAB_0c425980:
        iVar13 = (int)piStack_2c * 4;
        puVar10 = (undefined4 *)FUN_0c9c1e5c(iVar13);
        iVar17 = param_1[0x3e];
        param_1[0x3e] = (int)puVar10;
        if (iVar17 == 0) {
          param_1[0x3f] = (int)piStack_2c;
        }
        else {
          FUN_0c9c1eac(iVar17,param_1[0x3f] << 2);
          param_1[0x3f] = (int)piStack_2c;
          puVar10 = (undefined4 *)param_1[0x3e];
        }
        uVar16 = 0;
        *puVar10 = 0;
        if (piStack_2c == (int *)0x1) {
          in_r12 = (int *)param_1[0x40];
          if (in_r12 != (int *)0x0) {
            piVar6 = (int *)in_r12[1];
            goto LAB_0c425d8c;
          }
        }
        else {
          iVar17 = 4;
          do {
            *(undefined4 *)(param_1[0x3e] + iVar17) = 0;
            iVar17 = iVar17 + 4;
          } while (iVar13 != iVar17);
          in_r12 = (int *)param_1[0x40];
          if (in_r12 != (int *)0x0) {
            piVar6 = (int *)in_r12[1];
            uVar16 = (int)piStack_2c - 1;
            if ((uVar16 & (uint)piStack_2c) != 0) {
              if (piStack_2c <= piVar6) {
                piVar6 = (int *)((int)piVar6 - (int)piStack_2c * ((uint)piVar6 / (uint)piStack_2c));
              }
              *(int **)(param_1[0x3e] + (int)piVar6 * 4) = param_1 + 0x40;
              goto LAB_0c4259fc;
            }
LAB_0c425d8c:
            *(int **)(param_1[0x3e] + ((uint)piVar6 & uVar16) * 4) = param_1 + 0x40;
            uVar18 = (uint)piVar6 & uVar16;
            piVar6 = (int *)*in_r12;
            while (piVar3 = piVar6, piVar3 != (int *)0x0) {
              uVar11 = piVar3[1] & uVar16;
              if (uVar18 != uVar11) {
                if (*(int *)(param_1[0x3e] + uVar11 * 4) == 0) {
                  *(int **)(param_1[0x3e] + uVar11 * 4) = in_r12;
                }
                else {
                  *in_r12 = *piVar3;
                  *piVar3 = **(undefined4 **)(param_1[0x3e] + uVar11 * 4);
                  **(int **)(param_1[0x3e] + uVar11 * 4) = (int)piVar3;
                  uVar11 = uVar18;
                  piVar3 = in_r12;
                }
              }
              uVar18 = uVar11;
              in_r12 = piVar3;
              piVar6 = (int *)*piVar3;
            }
          }
        }
        goto LAB_0c42573a;
      }
      piStack_2c = (int *)FUN_0c9b1a94();
      if (piVar3 < piStack_2c) {
LAB_0c425ada:
        piVar12 = piStack_2c;
        if (piVar6 <= piStack_2c) goto LAB_0c42573a;
LAB_0c425976:
        piStack_2c = piVar12;
        if ((int *)0x3fffffff < piStack_2c) goto LAB_0c425e82;
        goto LAB_0c425980;
      }
LAB_0c425c5a:
      if (piVar3 != (int *)0x0) goto LAB_0c425976;
      iVar13 = param_1[0x3e];
      param_1[0x3e] = 0;
      if (iVar13 != 0) {
        FUN_0c9c1eac(iVar13,param_1[0x3f] << 2);
        iVar13 = param_1[0x3e];
      }
      piVar6 = (int *)0x0;
      param_1[0x3f] = 0;
    }
    iVar17 = (int)param_2 << 2;
  }
LAB_0c4252c8:
  piVar9 = *(int **)(iVar13 + iVar17);
  if (piVar9 == (int *)0x0) {
    iVar8 = param_1[0x40];
    param_1[0x40] = (int)piVar7;
    *piVar7 = iVar8;
    *(int **)(iVar13 + iVar17) = param_1 + 0x40;
    if (*piVar7 != 0) {
      piVar9 = *(int **)(*piVar7 + 4);
      if (((uint)piVar6 & (int)piVar6 - 1U) == 0) {
        piVar9 = (int *)((uint)piVar9 & (int)piVar6 - 1U);
      }
      else if (piVar6 <= piVar9) {
        piVar9 = (int *)((int)piVar9 - (int)piVar6 * ((uint)piVar9 / (uint)piVar6));
      }
      *(int **)(param_1[0x3e] + (int)piVar9 * 4) = piVar7;
    }
  }
  else {
    *piVar7 = *piVar9;
    *piVar9 = (int)piVar7;
  }
LAB_0c424f72:
  param_1[0x41] = param_1[0x41] + 1;
LAB_0c424f7c:
  FUN_0c9c2ef4(piVar7 + 3,param_3);
LAB_0c424f86:
  if ((*(int *)(param_1[0x3d] + 0x20) == 0) && ((char)param_1[0x3b] == '\0')) {
    *(undefined1 *)(param_1 + 0x3b) = 1;
    return;
  }
  return;
}


