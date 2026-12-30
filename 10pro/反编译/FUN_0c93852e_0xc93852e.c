// FUN_0c93852e @ 0xc93852e  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c93852e(undefined4 param_1,int param_2,undefined4 param_3,int *param_4)

{
  byte bVar1;
  undefined *puVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined *puVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  undefined *puVar16;
  int *piVar17;
  int *piVar18;
  int *piVar19;
  undefined1 *puVar20;
  bool bVar21;
  bool bVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined1 auStack_180 [4];
  int *piStack_17c;
  int *piStack_178;
  int *piStack_174;
  int iStack_170;
  undefined4 uStack_16c;
  undefined *puStack_168;
  int *piStack_164;
  undefined1 *puStack_160;
  undefined4 uStack_15c;
  undefined1 auStack_158 [4];
  int *piStack_154;
  uint uStack_150;
  int *piStack_14c;
  int *piStack_148;
  int *piStack_144;
  undefined4 uStack_140;
  undefined *puStack_13c;
  undefined *puStack_138;
  int *piStack_134;
  undefined4 uStack_12c;
  undefined1 uStack_128;
  int iStack_124;
  undefined *puStack_120;
  undefined *puStack_11c;
  int *piStack_118;
  undefined4 uStack_110;
  undefined1 uStack_10c;
  undefined4 uStack_108;
  undefined *puStack_104;
  undefined *puStack_100;
  int *piStack_fc;
  undefined4 uStack_f4;
  undefined1 uStack_f0;
  undefined4 uStack_ec;
  undefined *puStack_e8;
  undefined *puStack_e4;
  int *piStack_e0;
  undefined4 uStack_d8;
  undefined1 uStack_d4;
  undefined4 uStack_d0;
  undefined *puStack_cc;
  undefined *puStack_c8;
  int *piStack_c4;
  undefined4 uStack_bc;
  undefined1 uStack_b8;
  undefined4 uStack_b4;
  undefined *puStack_b0;
  undefined *puStack_ac;
  int *piStack_a8;
  undefined4 uStack_a0;
  undefined1 uStack_9c;
  undefined4 uStack_98;
  undefined *puStack_94;
  undefined *puStack_90;
  int *piStack_8c;
  undefined4 uStack_84;
  undefined1 uStack_80;
  undefined4 uStack_7c;
  undefined *puStack_78;
  undefined *puStack_74;
  int *piStack_70;
  undefined4 uStack_68;
  undefined1 uStack_64;
  undefined4 uStack_60;
  undefined *puStack_5c;
  undefined *puStack_58;
  int *piStack_54;
  undefined4 uStack_4c;
  undefined1 uStack_48;
  undefined4 uStack_44;
  undefined *puStack_40;
  undefined *puStack_3c;
  int *piStack_38;
  undefined4 uStack_30;
  undefined1 uStack_2c;
  int iStack_28;
  
  piVar17 = piRam2013d870;
  iStack_124 = param_2;
  puStack_120 = &UNK_0c9f734d;
  puStack_11c = &UNK_0c9f73e1;
  piStack_118 = param_4;
  uStack_d0 = 0xe0;
  uStack_108 = 0x111;
  uStack_140 = 0xc6;
  puStack_13c = &UNK_0c9f7339;
  puStack_104 = &UNK_0c9f74e9;
  uStack_b4 = 0xef;
  puStack_100 = &UNK_0c9f7525;
  puStack_b0 = &UNK_0c9f7375;
  uStack_98 = 0xf0;
  puStack_ac = &UNK_0c9f7491;
  puStack_94 = &UNK_0c9f7511;
  uStack_ec = 0xdf;
  puStack_138 = &UNK_0c9f7389;
  puStack_e8 = &UNK_0c9f7361;
  uStack_128 = 2;
  uStack_10c = 2;
  uStack_f0 = 2;
  uStack_d4 = 2;
  puStack_cc = &UNK_0c9f74fd;
  uStack_b8 = 2;
  uStack_9c = 2;
  piStack_134 = param_4;
  piStack_fc = param_4;
  piStack_e0 = param_4;
  piStack_c4 = param_4;
  piStack_a8 = param_4;
  puStack_e4 = &UNK_0c9f7439;
  uStack_7c = 0x107;
  puStack_78 = &UNK_0c9f7741;
  uStack_44 = 0x10f;
  puStack_74 = &UNK_0c9f7621;
  puVar16 = (undefined *)0x2013d86c;
  puStack_90 = &UNK_0c9f75cd;
  piStack_8c = param_4;
  uStack_80 = 2;
  uStack_64 = 2;
  uStack_60 = 0xbd;
  uStack_48 = 2;
  puStack_40 = &UNK_0c9f7685;
  uStack_2c = 2;
  puStack_3c = &UNK_0c9f76ed;
  piStack_38 = param_4;
  puStack_c8 = &UNK_0c9f7579;
  piStack_70 = param_4;
  puStack_5c = &UNK_0c9f7671;
  piStack_54 = param_4;
  puStack_58 = &UNK_0c9f7699;
  piVar11 = param_4;
  piVar18 = piRam2013d874;
  piStack_14c = &uStack_140;
  if (piRam2013d870 == (int *)0x0) {
LAB_0c9387f8:
    piRam2013d874 = piVar18;
    piVar17 = piStack_14c + 7;
    piVar11 = (int *)*piStack_14c;
    piVar19 = piRam2013d870;
joined_r0x0c93880a:
    piVar18 = piVar19;
    piRam2013d870 = piVar19;
    piStack_144 = piVar17;
    if (piVar19 != (int *)0x0) {
      uVar10 = (int)piVar19 - 1;
      if (((uint)piVar19 & uVar10) == 0) {
        piVar3 = (int *)((uint)piVar11 & uVar10);
      }
      else {
        piVar3 = piVar11;
        if (piVar19 <= piVar11) {
          piVar3 = (int *)((int)piVar11 - (int)piVar19 * ((uint)piVar11 / (uint)piVar19));
        }
      }
      piVar18 = (int *)((int)piVar3 << 2);
      if (((int *)piRam2013d86c[(int)piVar3] != (int *)0x0) &&
         (piVar6 = *(int **)piRam2013d86c[(int)piVar3], piVar6 != (int *)0x0)) {
        if (((uint)piVar19 & uVar10) == 0) {
          do {
            if (piVar11 == (int *)piVar6[1]) {
              if (piVar11 == (int *)piVar6[2]) goto joined_r0x0c938996;
            }
            else if (piVar3 != (int *)((uint)piVar6[1] & uVar10)) break;
            piVar6 = (int *)*piVar6;
          } while (piVar6 != (int *)0x0);
        }
        else {
          do {
            piVar8 = (int *)piVar6[1];
            if (piVar11 == piVar8) {
              if (piVar11 == (int *)piVar6[2]) goto joined_r0x0c938996;
            }
            else {
              if (piVar19 <= piVar8) {
                piVar8 = (int *)((int)piVar8 - (int)piVar19 * ((uint)piVar8 / (uint)piVar19));
              }
              if (piVar3 != piVar8) break;
            }
            piVar6 = (int *)*piVar6;
          } while (piVar6 != (int *)0x0);
        }
      }
    }
    piVar6 = (int *)FUN_0c689664(0x24);
    piVar3 = piVar6 + 2;
    if (piVar3 != (int *)0x0) {
      iVar7 = piVar17[-6];
      piVar6[2] = piVar17[-7];
      iVar9 = piVar17[-5];
      piVar6[3] = iVar7;
      piVar6[4] = iVar9;
      if ((int)((uint)*(byte *)(piVar17 + -4) << 0x1f) < 0) {
        uVar10 = piVar17[-3];
        piStack_148 = (int *)piVar17[-2];
        if (uVar10 < 0xb) {
          *(char *)(piVar6 + 5) = (char)(uVar10 << 1);
          iVar7 = (int)piVar6 + 0x15;
          piStack_14c = piVar3;
        }
        else {
          bVar22 = 0xffffffee < uVar10;
          bVar21 = uVar10 == 0xffffffef;
          piStack_154 = piVar3;
          if (0xffffffef < uVar10) goto LAB_0c93946e;
          piStack_14c = (int *)(uVar10 + 0x10 & 0xfffffff0);
          uStack_150 = uVar10;
          iVar7 = FUN_0c689664(piStack_14c);
          piStack_154[4] = uStack_150;
          piStack_154[5] = iVar7;
          piStack_154[3] = (uint)piStack_14c | 1;
          uVar10 = uStack_150;
          piStack_14c = piStack_154;
        }
        func_0x0ca00680(iVar7,piStack_148,uVar10 + 1);
        piVar3 = piStack_14c;
      }
      else {
        iVar7 = piVar17[-3];
        iVar9 = piVar17[-2];
        piVar6[5] = piVar17[-4];
        piVar6[6] = iVar7;
        piVar6[7] = iVar9;
      }
      *(char *)(piVar3 + 6) = (char)piVar17[-1];
    }
    fVar25 = fRam2013d87c;
    fVar24 = (float)((int)piRam2013d878 + 1);
    fVar23 = (float)piVar19 * fRam2013d87c;
    piVar6[1] = (int)piVar11;
    *piVar6 = 0;
    if (fVar24 == fVar23 || fVar24 < fVar23 != (NAN(fVar24) || NAN(fVar23))) {
      piVar3 = piRam2013d86c;
      if (piVar19 == (int *)0x0) {
        piVar18 = (int *)0x1;
        goto LAB_0c9389ae;
      }
LAB_0c938948:
      piVar11 = *(int **)((int)piVar3 + (int)piVar18);
      if (piVar11 == (int *)0x0) goto LAB_0c938ab4;
LAB_0c938952:
      *piVar6 = *piVar11;
      *piVar11 = (int)piVar6;
    }
    else {
      piVar18 = (int *)((int)piVar19 * 2);
      if (piVar19 < (int *)0x3) {
        piVar18 = (int *)((int)piVar18 + 1);
      }
      else if (((int)piVar19 - 1U & (uint)piVar19) != 0) {
        piVar18 = (int *)((int)piVar18 + 1);
      }
LAB_0c9389ae:
      fVar25 = (float)FPRoundInt(fVar24 / fVar25,0x20,1,0);
      piVar8 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
      if (piVar8 < piVar18) {
        piVar8 = piVar18;
      }
      if (piVar8 == (int *)0x1) {
        if ((int *)0x1 < piRam2013d870) {
          piVar8 = (int *)0x2;
          goto LAB_0c938af6;
        }
        piVar18 = (int *)FUN_0c689664(8);
        if (piRam2013d86c != (int *)0x0) {
          piVar8 = (int *)0x2;
          piVar3 = piRam2013d86c;
          piRam2013d86c = piVar18;
          goto LAB_0c9389f6;
        }
        piRam2013d86c = piVar18;
        *piVar18 = 0;
        piVar8 = (int *)0x2;
        piRam2013d870 = (int *)0x2;
LAB_0c938a10:
        iVar7 = 4;
        do {
          *(undefined4 *)((int)piRam2013d86c + iVar7) = 0;
          piVar18 = piRam2013d874;
          iVar7 = iVar7 + 4;
        } while ((int)piVar8 * 4 != iVar7);
        if (piRam2013d874 != (int *)0x0) {
          uVar10 = (int)piVar8 - 1;
          piVar3 = (int *)piRam2013d874[1];
          if (((uint)piVar8 & uVar10) != 0) {
            if (piVar8 <= piVar3) {
              piVar3 = (int *)((int)piVar3 - (int)piVar8 * ((uint)piVar3 / (uint)piVar8));
            }
            piRam2013d86c[(int)piVar3] = 0x2013d874;
            piVar19 = (int *)*piVar18;
joined_r0x0c938a48:
            if (piVar19 != (int *)0x0) {
              do {
                piVar12 = piVar19;
                piVar13 = (int *)piVar12[1];
                if (piVar8 <= piVar13) {
                  piVar13 = (int *)((int)piVar13 - (int)piVar8 * ((uint)piVar13 / (uint)piVar8));
                }
                if (piVar13 != piVar3) {
                  if (piRam2013d86c[(int)piVar13] != 0) goto code_r0x0c938a58;
                  piRam2013d86c[(int)piVar13] = (int)piVar18;
                }
                piVar19 = (int *)*piVar12;
                piVar18 = piVar12;
                piVar3 = piVar13;
                if ((int *)*piVar12 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c938a92;
          }
LAB_0c938c6c:
          piVar18 = piRam2013d874;
          piRam2013d86c[(uint)piVar3 & uVar10] = 0x2013d874;
          uVar15 = (uint)piVar3 & uVar10;
          piVar3 = (int *)*piVar18;
          while (piVar19 = piVar3, piVar19 != (int *)0x0) {
            uVar14 = piVar19[1] & uVar10;
            if (uVar14 != uVar15) {
              if (piRam2013d86c[uVar14] == 0) {
                piRam2013d86c[uVar14] = (int)piVar18;
              }
              else {
                *piVar18 = *piVar19;
                *piVar19 = *(int *)piRam2013d86c[uVar14];
                *(int **)piRam2013d86c[uVar14] = piVar19;
                piVar19 = piVar18;
                uVar14 = uVar15;
              }
            }
            uVar15 = uVar14;
            piVar18 = piVar19;
            piVar3 = (int *)*piVar19;
          }
        }
      }
      else {
        piVar3 = (int *)((int)piVar8 + -1);
        if (((uint)piVar3 & (uint)piVar8) != 0) {
          piVar8 = (int *)FUN_0c14b6ec(piVar8);
        }
        if (piRam2013d870 < piVar8) {
          bVar22 = (int *)0x3fffffff < piVar8;
          bVar21 = piVar8 == (int *)0x40000000;
          piVar19 = piRam2013d870;
          if (bVar22) goto LAB_0c93946e;
          piVar18 = (int *)FUN_0c689664((int)piVar8 << 2);
          bVar21 = piRam2013d86c != (int *)0x0;
          piVar3 = piRam2013d86c;
          piRam2013d86c = piVar18;
          if (bVar21) {
LAB_0c9389f6:
            FUN_0c688864(piVar3,(int)piRam2013d870 << 2);
          }
          piRam2013d870 = piVar8;
          *piRam2013d86c = 0;
          if (piVar8 != (int *)0x1) goto LAB_0c938a10;
          if (piRam2013d874 != (int *)0x0) {
            uVar10 = 0;
            piVar3 = (int *)piRam2013d874[1];
            goto LAB_0c938c6c;
          }
        }
        else {
LAB_0c938af6:
          piVar19 = piRam2013d870;
          if (piVar8 < piRam2013d870) {
            fVar25 = (float)FPRoundInt((float)piRam2013d878 / fRam2013d87c,0x20,1,0);
            piVar18 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
            if ((piRam2013d870 < (int *)0x3) ||
               (((int)piRam2013d870 - 1U & (uint)piRam2013d870) != 0)) {
              piVar18 = (int *)FUN_0c14b6ec();
              if (piVar8 < piVar18) {
LAB_0c938c04:
                piVar8 = piVar18;
                if (piVar19 <= piVar18) goto LAB_0c938a92;
              }
              else {
LAB_0c938d22:
                piVar18 = piRam2013d86c;
                if (piVar8 == (int *)0x0) {
                  if (piRam2013d86c == (int *)0x0) {
                    piVar3 = (int *)0x0;
                    piRam2013d86c = piVar8;
                  }
                  else {
                    piRam2013d86c = piVar8;
                    FUN_0c688864(piVar18,(int)piRam2013d870 << 2);
                    piVar3 = piRam2013d86c;
                  }
                  piVar19 = (int *)0x0;
                  piVar18 = (int *)((int)piVar11 << 2);
                  piRam2013d870 = piVar8;
                  goto LAB_0c938948;
                }
              }
LAB_0c938b3a:
              bVar22 = (int *)0x3fffffff < piVar8;
              bVar21 = piVar8 == (int *)0x40000000;
              piVar3 = piVar8;
              if (bVar22) goto LAB_0c93946e;
            }
            else {
              if ((int *)0x1 < piVar18) {
                piVar18 = (int *)(1 << (0x20U - LZCOUNT((int)piVar18 + -1) & 0xff));
                if (piVar8 < piVar18) goto LAB_0c938c04;
                goto LAB_0c938b3a;
              }
              if (piVar18 < piVar8 || (int)piVar18 - (int)piVar8 == 0) goto LAB_0c938d22;
              piVar8 = (int *)0x1;
            }
            piStack_148 = piVar8;
            piVar3 = (int *)FUN_0c689664((int)piVar8 * 4);
            piVar18 = piRam2013d86c;
            bVar21 = piRam2013d86c != (int *)0x0;
            piRam2013d86c = piVar3;
            if (bVar21) {
              FUN_0c688864(piVar18,(int)piRam2013d870 << 2);
            }
            piRam2013d870 = piStack_148;
            *piRam2013d86c = 0;
            if (piStack_148 == (int *)0x1) {
              if (piRam2013d874 != (int *)0x0) {
                uVar10 = 0;
                piVar18 = (int *)piRam2013d874[1];
                goto LAB_0c939390;
              }
            }
            else {
              iVar7 = 4;
              do {
                *(undefined4 *)((int)piRam2013d86c + iVar7) = 0;
                piVar3 = piRam2013d874;
                iVar7 = iVar7 + 4;
              } while ((int)piVar8 * 4 - iVar7 != 0);
              if (piRam2013d874 != (int *)0x0) {
                uVar10 = (int)piStack_148 - 1;
                piVar18 = (int *)piRam2013d874[1];
                if ((uVar10 & (uint)piStack_148) != 0) {
                  if (piStack_148 <= piVar18) {
                    piVar18 = (int *)((int)piVar18 -
                                     (int)piStack_148 * ((uint)piVar18 / (uint)piStack_148));
                  }
                  piRam2013d86c[(int)piVar18] = 0x2013d874;
                  piVar19 = (int *)*piVar3;
joined_r0x0c938bae:
                  if (piVar19 != (int *)0x0) {
                    do {
                      piVar8 = (int *)piVar19[1];
                      if (piStack_148 <= piVar8) {
                        piVar8 = (int *)((int)piVar8 -
                                        (int)piStack_148 * ((uint)piVar8 / (uint)piStack_148));
                      }
                      if (piVar8 != piVar18) {
                        if (piRam2013d86c[(int)piVar8] != 0) goto code_r0x0c938bbe;
                        piRam2013d86c[(int)piVar8] = (int)piVar3;
                      }
                      piVar12 = (int *)*piVar19;
                      piVar3 = piVar19;
                      piVar19 = piVar12;
                      piVar18 = piVar8;
                      if (piVar12 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c938a92;
                }
LAB_0c939390:
                piVar3 = piRam2013d874;
                piRam2013d86c[(uint)piVar18 & uVar10] = 0x2013d874;
                uVar15 = (uint)piVar18 & uVar10;
                piVar18 = (int *)*piVar3;
                while (piVar19 = piVar18, piVar19 != (int *)0x0) {
                  uVar14 = uVar10 & piVar19[1];
                  if (uVar14 != uVar15) {
                    if (piRam2013d86c[uVar14] == 0) {
                      piRam2013d86c[uVar14] = (int)piVar3;
                    }
                    else {
                      *piVar3 = *piVar19;
                      *piVar19 = *(int *)piRam2013d86c[uVar14];
                      *(int **)piRam2013d86c[uVar14] = piVar19;
                      piVar19 = piVar3;
                      uVar14 = uVar15;
                    }
                  }
                  uVar15 = uVar14;
                  piVar3 = piVar19;
                  piVar18 = (int *)*piVar19;
                }
              }
            }
          }
        }
      }
LAB_0c938a92:
      piVar19 = piRam2013d870;
      piVar3 = piRam2013d86c;
      if (((int)piRam2013d870 - 1U & (uint)piRam2013d870) == 0) {
        piVar11 = (int *)((uint)piVar11 & (int)piRam2013d870 - 1U);
LAB_0c938ae4:
        piVar18 = (int *)((int)piVar11 << 2);
        goto LAB_0c938948;
      }
      if (piVar11 < piRam2013d870) goto LAB_0c938ae4;
      iVar7 = (int)piVar11 - (int)piRam2013d870 * ((uint)piVar11 / (uint)piRam2013d870);
      piVar18 = (int *)(iVar7 * 4);
      piVar11 = (int *)piRam2013d86c[iVar7];
      if (piVar11 != (int *)0x0) goto LAB_0c938952;
LAB_0c938ab4:
      piVar11 = piVar6;
      *piVar6 = (int)piRam2013d874;
      piRam2013d874 = piVar11;
      *(undefined4 *)((int)piVar3 + (int)piVar18) = 0x2013d874;
      if (*piVar6 != 0) {
        piVar11 = *(int **)(*piVar6 + 4);
        if (((uint)piVar19 & (int)piVar19 - 1U) == 0) {
          piVar11 = (int *)((uint)piVar11 & (int)piVar19 - 1U);
        }
        else if (piVar19 <= piVar11) {
          piVar11 = (int *)((int)piVar11 - (int)piVar19 * ((uint)piVar11 / (uint)piVar19));
        }
        piRam2013d86c[(int)piVar11] = (int)piVar6;
      }
    }
    piRam2013d878 = (int *)((int)piRam2013d878 + 1);
    if (piStack_144 != &iStack_28) goto LAB_0c9388c2;
    goto LAB_0c93875c;
  }
  do {
    piRam2013d86c[(int)piVar11] = (int)param_4;
    piVar11 = (int *)((int)piVar11 + 1);
  } while (piVar17 != piVar11);
  piVar18 = param_4;
  piRam2013d878 = param_4;
  if (piRam2013d874 == (int *)0x0) goto LAB_0c9387f8;
  piVar11 = &iStack_124;
  piVar17 = piRam2013d874;
  piRam2013d874 = param_4;
  do {
    piVar6 = piVar17 + 2;
    piVar17[2] = piVar11[-7];
    piVar17[3] = piVar11[-6];
    piVar17[4] = piVar11[-5];
    piStack_14c = piVar11;
    FUN_0c15daf8(piVar17 + 5,piVar11 + -4);
    piVar3 = (int *)*piVar6;
    *(char *)(piVar17 + 8) = (char)piVar11[-1];
    piVar18 = (int *)*piVar17;
    piVar17[1] = (int)piVar3;
    if (piRam2013d870 == (int *)0x0) {
      fVar25 = (float)FPRoundInt((float)((int)piRam2013d878 + 1) / fRam2013d87c,0x20,1,0);
      piVar6 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
      if (piVar6 < (int *)0x2) {
        piVar3 = (int *)FUN_0c689664(8);
        if (piRam2013d86c != (int *)0x0) {
          piVar6 = (int *)0x2;
          piVar19 = piRam2013d86c;
          piRam2013d86c = piVar3;
          goto LAB_0c938f4a;
        }
        piRam2013d86c = piVar3;
        *piVar3 = 0;
        piVar6 = (int *)0x2;
        piRam2013d870 = (int *)0x2;
LAB_0c938f64:
        iVar7 = 4;
        do {
          *(undefined4 *)((int)piRam2013d86c + iVar7) = 0;
          piVar3 = piRam2013d874;
          iVar7 = iVar7 + 4;
        } while (iVar7 != (int)piVar6 * 4);
        if (piRam2013d874 != (int *)0x0) {
          uVar10 = (int)piVar6 - 1;
          piVar19 = (int *)piRam2013d874[1];
          if ((uVar10 & (uint)piVar6) != 0) {
            if (piVar6 <= piVar19) {
              piVar19 = (int *)((int)piVar19 - (int)piVar6 * ((uint)piVar19 / (uint)piVar6));
            }
            piRam2013d86c[(int)piVar19] = 0x2013d874;
            piVar8 = (int *)*piVar3;
joined_r0x0c938fa2:
            if (piVar8 != (int *)0x0) {
              do {
                piVar12 = piVar8;
                piVar13 = (int *)piVar12[1];
                if (piVar6 <= piVar13) {
                  piVar13 = (int *)((int)piVar13 - (int)piVar6 * ((uint)piVar13 / (uint)piVar6));
                }
                if (piVar13 != piVar19) {
                  if (piRam2013d86c[(int)piVar13] != 0) goto code_r0x0c938fb2;
                  piRam2013d86c[(int)piVar13] = (int)piVar3;
                }
                piVar8 = (int *)*piVar12;
                piVar3 = piVar12;
                piVar19 = piVar13;
                if ((int *)*piVar12 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c938fec;
          }
          goto LAB_0c939146;
        }
      }
      else {
        if (piVar6 == (int *)0x0) {
          piVar6 = (int *)0x1;
        }
        piVar3 = (int *)((int)piVar6 + -1);
        if (((uint)piVar3 & (uint)piVar6) != 0) goto LAB_0c939118;
LAB_0c938f32:
        bVar22 = (int *)0x3fffffff < piVar6;
        bVar21 = piVar6 == (int *)0x40000000;
        piVar19 = piRam2013d870;
        if (bVar22) goto LAB_0c93946e;
        piVar3 = (int *)FUN_0c689664((int)piVar6 << 2);
        bVar21 = piRam2013d86c != (int *)0x0;
        piVar19 = piRam2013d86c;
        piRam2013d86c = piVar3;
        if (bVar21) {
LAB_0c938f4a:
          FUN_0c688864(piVar19,(int)piRam2013d870 << 2);
        }
        piRam2013d870 = piVar6;
        *piRam2013d86c = 0;
        if (piVar6 != (int *)0x1) goto LAB_0c938f64;
        if (piRam2013d874 == (int *)0x0) goto LAB_0c938fec;
        uVar10 = 0;
        piVar19 = (int *)piRam2013d874[1];
LAB_0c939146:
        piVar3 = piRam2013d874;
        piRam2013d86c[(uint)piVar19 & uVar10] = 0x2013d874;
        uVar15 = (uint)piVar19 & uVar10;
        piVar6 = (int *)*piVar3;
        while (piVar19 = piVar6, piVar19 != (int *)0x0) {
          while (uVar14 = piVar19[1] & uVar10, uVar14 != uVar15) {
            if (piRam2013d86c[uVar14] == 0) {
              piRam2013d86c[uVar14] = (int)piVar3;
              break;
            }
            *piVar3 = *piVar19;
            *piVar19 = *(int *)piRam2013d86c[uVar14];
            *(int **)piRam2013d86c[uVar14] = piVar19;
            piVar19 = (int *)*piVar3;
            if (piVar19 == (int *)0x0) goto LAB_0c938fec;
          }
          uVar15 = uVar14;
          piVar3 = piVar19;
          piVar6 = (int *)*piVar19;
        }
      }
LAB_0c938fec:
      piStack_148 = (int *)((int)piRam2013d870 + -1);
      piStack_144 = (int *)((uint)piStack_148 & (uint)piRam2013d870);
      piVar3 = (int *)piVar17[1];
LAB_0c938ffc:
      piVar19 = piRam2013d86c;
      piVar8 = piRam2013d870;
      if (piStack_144 == (int *)0x0) goto LAB_0c93905a;
      if (piRam2013d870 <= piVar3) {
        piVar3 = (int *)((int)piVar3 - (int)piRam2013d870 * ((uint)piVar3 / (uint)piRam2013d870));
      }
      piVar6 = (int *)piRam2013d86c[(int)piVar3];
      if (piVar6 != (int *)0x0) goto LAB_0c939010;
LAB_0c93906a:
      *piVar17 = (int)piRam2013d874;
      piRam2013d874 = piVar17;
      piRam2013d86c[(int)piVar3] = 0x2013d874;
      if (*piVar17 != 0) {
        piVar3 = *(int **)(*piVar17 + 4);
        if (piStack_144 == (int *)0x0) {
          piVar3 = (int *)((uint)piVar3 & (uint)piStack_148);
        }
        else if (piVar8 <= piVar3) {
          piVar3 = (int *)((int)piVar3 - (int)piVar8 * ((uint)piVar3 / (uint)piVar8));
        }
        piRam2013d86c[(int)piVar3] = (int)piVar17;
      }
    }
    else {
      piStack_148 = (int *)((int)piRam2013d870 + -1);
      piStack_144 = (int *)((uint)piRam2013d870 & (uint)piStack_148);
      if (piStack_144 != (int *)0x0) {
        piVar19 = piVar3;
        if (piRam2013d870 <= piVar3) {
          piVar19 = (int *)((int)piVar3 - (int)piRam2013d870 * ((uint)piVar3 / (uint)piRam2013d870))
          ;
        }
        piVar8 = (int *)piRam2013d86c[(int)piVar19];
        if (piVar8 == (int *)0x0) goto LAB_0c9390bc;
LAB_0c9386c8:
        piVar8 = (int *)*piVar8;
        if (piVar8 == (int *)0x0) goto LAB_0c9390bc;
        if (piStack_144 == (int *)0x0) {
          do {
            while (piVar3 != (int *)piVar8[1]) {
              if ((piVar19 != (int *)((uint)piStack_148 & (uint)piVar8[1])) ||
                 (piVar8 = (int *)*piVar8, piVar8 == (int *)0x0)) goto LAB_0c938d7a;
            }
            if (piVar8[2] == *piVar6) goto LAB_0c938706;
            piVar8 = (int *)*piVar8;
          } while (piVar8 != (int *)0x0);
        }
        else {
          do {
            piVar12 = (int *)piVar8[1];
            if (piVar3 == piVar12) {
              if (*piVar6 == piVar8[2]) goto LAB_0c938706;
            }
            else {
              if (piRam2013d870 <= piVar12) {
                piVar12 = (int *)((int)piVar12 -
                                 (int)piRam2013d870 * ((uint)piVar12 / (uint)piRam2013d870));
              }
              if (piVar19 != piVar12) break;
            }
            piVar8 = (int *)*piVar8;
          } while (piVar8 != (int *)0x0);
        }
LAB_0c938d7a:
        fVar23 = (float)((int)piRam2013d878 + 1);
        fVar25 = (float)piRam2013d870 * fRam2013d87c;
        if (fVar23 != fVar25 && fVar23 < fVar25 == (NAN(fVar23) || NAN(fVar25))) goto LAB_0c938da2;
        piStack_144 = (int *)((uint)piRam2013d870 & (uint)piStack_148);
        goto LAB_0c938ffc;
      }
      piVar19 = (int *)((uint)piVar3 & (uint)piStack_148);
      piVar8 = (int *)piRam2013d86c[(int)piVar19];
      if (piVar8 != (int *)0x0) goto LAB_0c9386c8;
LAB_0c9390bc:
      fVar23 = (float)((int)piRam2013d878 + 1);
      fVar25 = (float)piRam2013d870 * fRam2013d87c;
      if (fVar23 == fVar25 || fVar23 < fVar25 != (NAN(fVar23) || NAN(fVar25))) goto LAB_0c938ffc;
LAB_0c938da2:
      piVar3 = (int *)((int)piRam2013d870 * 2);
      if (piRam2013d870 < (int *)0x3) {
        fVar25 = (float)FPRoundInt(fVar23 / fRam2013d87c,0x20,1,0);
        piVar6 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
        if (piVar6 < (int *)((int)piVar3 + 1)) {
          piVar6 = (int *)((int)piVar3 + 1);
        }
        piVar3 = (int *)((int)piVar6 + -1);
        if (((uint)piVar3 & (uint)piVar6) == 0) goto LAB_0c938f32;
LAB_0c939118:
        piVar6 = (int *)FUN_0c14b6ec(piVar6);
LAB_0c938de0:
        if (piRam2013d870 < piVar6) goto LAB_0c938f32;
        if (piVar6 < piRam2013d870) goto LAB_0c938dea;
        goto LAB_0c938fec;
      }
      fVar25 = (float)FPRoundInt(fVar23 / fRam2013d87c,0x20,1,0);
      piVar19 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
      if (piStack_144 != (int *)0x0) {
        piVar3 = (int *)((int)piVar3 + 1);
      }
      piVar6 = piVar3;
      if (piVar3 < piVar19) {
        piVar6 = piVar19;
      }
      if (piVar6 != (int *)0x1) {
        piVar3 = (int *)((int)piVar6 + -1);
        if (((uint)piVar3 & (uint)piVar6) != 0) goto LAB_0c939118;
        goto LAB_0c938de0;
      }
      piVar6 = (int *)0x2;
LAB_0c938dea:
      piVar19 = piRam2013d870;
      fVar25 = (float)FPRoundInt((float)piRam2013d878 / fRam2013d87c,0x20,1,0);
      piVar3 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
      if (((int *)0x2 < piRam2013d870) && (((int)piRam2013d870 - 1U & (uint)piRam2013d870) == 0)) {
        if ((int *)0x1 < piVar3) {
          piStack_144 = (int *)(1 << (0x20U - LZCOUNT((int)piVar3 + -1) & 0xff));
          if (piVar6 < piStack_144) goto LAB_0c939130;
          goto LAB_0c938e36;
        }
        if (piVar3 < piVar6 || (int)piVar3 - (int)piVar6 == 0) goto LAB_0c93902a;
        piStack_144 = (int *)0x1;
LAB_0c938e40:
        iVar7 = (int)piStack_144 * 4;
        piVar6 = (int *)FUN_0c689664(iVar7);
        piVar3 = piRam2013d86c;
        bVar21 = piRam2013d86c != (int *)0x0;
        piRam2013d86c = piVar6;
        if (bVar21) {
          FUN_0c688864(piVar3,(int)piRam2013d870 << 2);
        }
        uVar10 = 0;
        piRam2013d870 = piStack_144;
        *piRam2013d86c = 0;
        if (piStack_144 == (int *)0x1) {
          if (piRam2013d874 != (int *)0x0) {
            piVar6 = (int *)piRam2013d874[1];
LAB_0c939400:
            piVar3 = piRam2013d874;
            piRam2013d86c[(uint)piVar6 & uVar10] = 0x2013d874;
            uVar15 = (uint)piVar6 & uVar10;
            piVar6 = (int *)*piVar3;
            while (piVar19 = piVar6, piVar19 != (int *)0x0) {
              uVar14 = piVar19[1] & uVar10;
              if (uVar15 != uVar14) {
                if (piRam2013d86c[uVar14] == 0) {
                  piRam2013d86c[uVar14] = (int)piVar3;
                }
                else {
                  *piVar3 = *piVar19;
                  *piVar19 = *(int *)piRam2013d86c[uVar14];
                  *(int **)piRam2013d86c[uVar14] = piVar19;
                  piVar19 = piVar3;
                  uVar14 = uVar15;
                }
              }
              uVar15 = uVar14;
              piVar3 = piVar19;
              piVar6 = (int *)*piVar19;
            }
          }
        }
        else {
          iVar9 = 4;
          do {
            *(undefined4 *)((int)piRam2013d86c + iVar9) = 0;
            piVar3 = piRam2013d874;
            iVar9 = iVar9 + 4;
          } while (iVar7 - iVar9 != 0);
          if (piRam2013d874 != (int *)0x0) {
            piVar6 = (int *)piRam2013d874[1];
            uVar10 = (int)piStack_144 - 1;
            if ((uVar10 & (uint)piStack_144) == 0) goto LAB_0c939400;
            if (piStack_144 <= piVar6) {
              piVar6 = (int *)((int)piVar6 - (int)piStack_144 * ((uint)piVar6 / (uint)piStack_144));
            }
            piRam2013d86c[(int)piVar6] = 0x2013d874;
            piVar19 = (int *)*piVar3;
            while (piVar8 = piVar19, piVar8 != (int *)0x0) {
              piVar12 = (int *)piVar8[1];
              if (piStack_144 <= piVar12) {
                piVar12 = (int *)((int)piVar12 -
                                 (int)piStack_144 * ((uint)piVar12 / (uint)piStack_144));
              }
              if (piVar12 != piVar6) {
                if (piRam2013d86c[(int)piVar12] == 0) {
                  piRam2013d86c[(int)piVar12] = (int)piVar3;
                }
                else {
                  *piVar3 = *piVar8;
                  *piVar8 = *(int *)piRam2013d86c[(int)piVar12];
                  *(int **)piRam2013d86c[(int)piVar12] = piVar8;
                  piVar8 = piVar3;
                  piVar12 = piVar6;
                }
              }
              piVar6 = piVar12;
              piVar3 = piVar8;
              piVar19 = (int *)*piVar8;
            }
          }
        }
        goto LAB_0c938fec;
      }
      piStack_144 = (int *)FUN_0c14b6ec();
      if (piVar6 < piStack_144) {
LAB_0c939130:
        piVar6 = piStack_144;
        if (piVar19 <= piStack_144) goto LAB_0c938fec;
LAB_0c938e36:
        piStack_144 = piVar6;
        bVar22 = (int *)0x3fffffff < piStack_144;
        bVar21 = piStack_144 == (int *)0x40000000;
        piVar3 = piStack_144;
        if (!bVar22) goto LAB_0c938e40;
        goto LAB_0c93946e;
      }
LAB_0c93902a:
      piVar3 = piRam2013d86c;
      if (piVar6 != (int *)0x0) goto LAB_0c938e36;
      if (piRam2013d86c == (int *)0x0) {
        piVar19 = (int *)0x0;
        piRam2013d86c = piVar6;
      }
      else {
        piRam2013d86c = piVar6;
        FUN_0c688864(piVar3,(int)piRam2013d870 << 2);
        piVar19 = piRam2013d86c;
      }
      piVar8 = (int *)0x0;
      piVar3 = (int *)piVar17[1];
      piStack_148 = (int *)0xffffffff;
      piRam2013d870 = piVar6;
LAB_0c93905a:
      piVar3 = (int *)((uint)piVar3 & (uint)piStack_148);
      piVar6 = (int *)piVar19[(int)piVar3];
      piStack_144 = (int *)0x0;
      if (piVar6 == (int *)0x0) goto LAB_0c93906a;
LAB_0c939010:
      *piVar17 = *piVar6;
      *piVar6 = (int)piVar17;
    }
    piRam2013d878 = (int *)((int)piRam2013d878 + 1);
LAB_0c938706:
    if (piVar18 == (int *)0x0) goto LAB_0c938752;
    piVar11 = piVar11 + 7;
    piVar17 = piVar18;
  } while ((int *)&stack0xfffffff4 != piVar11);
  bVar1 = *(byte *)(piVar18 + 5);
  piVar17 = (int *)*piVar18;
  while( true ) {
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(piVar18[7],piVar18[5] & 0xfffffffe);
      FUN_0c688864(piVar18,0x24);
    }
    else {
      FUN_0c688864(piVar18,0x24);
    }
    if (piVar17 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar17 + 5);
    piVar18 = piVar17;
    piVar17 = (int *)*piVar17;
  }
LAB_0c938752:
  piVar18 = piRam2013d874;
  if (piStack_14c != &iStack_28) goto LAB_0c9387f8;
LAB_0c93875c:
  if ((int)piStack_38 << 0x1f < 0) {
    FUN_0c688864(uStack_30,(uint)piStack_38 & 0xfffffffe);
  }
  if ((int)piStack_54 << 0x1f < 0) {
    FUN_0c688864(uStack_4c,(uint)piStack_54 & 0xfffffffe);
  }
  if ((int)piStack_70 << 0x1f < 0) {
    FUN_0c688864(uStack_68,(uint)piStack_70 & 0xfffffffe);
  }
  if ((int)piStack_8c << 0x1f < 0) {
    FUN_0c688864(uStack_84,(uint)piStack_8c & 0xfffffffe);
  }
  if ((int)piStack_a8 << 0x1f < 0) {
    FUN_0c688864(uStack_a0,(uint)piStack_a8 & 0xfffffffe);
  }
  if ((int)piStack_c4 << 0x1f < 0) {
    FUN_0c688864(uStack_bc,(uint)piStack_c4 & 0xfffffffe);
  }
  piVar19 = (int *)((int)piStack_e0 << 0x1f);
  if ((int)piVar19 < 0) {
    FUN_0c688864(uStack_d8,(uint)piStack_e0 & 0xfffffffe);
  }
  if ((int)piStack_fc << 0x1f < 0) {
    FUN_0c688864(uStack_f4,(uint)piStack_fc & 0xfffffffe);
  }
  if ((int)piStack_118 << 0x1f < 0) {
    FUN_0c688864(uStack_110,(uint)piStack_118 & 0xfffffffe);
  }
  puVar16 = puRam2013d864;
  puVar2 = puRam2013d868;
  if ((int)piStack_134 << 0x1f < 0) {
    FUN_0c688864(uStack_12c,(uint)piStack_134 & 0xfffffffe);
    puVar16 = puRam2013d864;
    puVar2 = puRam2013d868;
  }
  puRam2013d864 = puVar16;
  puRam2013d868 = puVar2;
  uVar10 = uRam2013d860;
  if ((int)(uRam2013d860 << 0x1f) < 0) {
    if (puVar16 < (undefined *)0xb) {
      uVar10 = uStack_140 >> 8;
      uStack_140 = CONCAT31((int3)uVar10,(char)((int)puVar16 << 1));
      puVar5 = (undefined *)((int)&uStack_140 + 1);
    }
    else {
      bVar22 = (undefined *)0xffffffee < puVar16;
      bVar21 = puVar16 == (undefined *)0xffffffef;
      piVar3 = (int *)0x2013d860;
      if ((undefined *)0xffffffef < puVar16) {
LAB_0c93946e:
        uVar4 = 0xc939473;
        piVar6 = (int *)heapcheck();
        iVar7 = (int)piRam0000001f;
        piVar17 = piRam0000001b;
        piVar18 = piRam00000017;
        piVar11 = piRam00000013;
        puVar20 = auStack_158;
        if (!bVar22 || bVar21) {
          if (bVar22) {
            piRam00000013 = piVar3;
            piRam00000017 = piVar3;
            piRam0000001b = piVar3;
            piRam0000001f = piVar3;
            puRam00000023 = puVar16;
            FUN_0c68871c(0x13,&UNK_0c9f72a5,piVar19);
            FUN_0c15cef4(0x2013d860,0x2cca78bc,0xe);
            FUN_0c68871c(0x2013d860,0xc21cead,piVar19);
            return;
          }
          piVar6 = (int *)0x13;
          uStack_15c = uVar4;
          puStack_160 = auStack_158;
          piStack_164 = piVar19;
          puStack_168 = puVar16;
          puVar20 = auStack_180;
          uStack_16c = puRam00000023;
          puRam00000023 = (undefined *)0x3f800000;
          piRam00000013 = (int *)0x0;
          piRam0000001f = (int *)0x0;
          piStack_17c = piVar11;
          piStack_178 = piRam00000017;
          piRam00000017 = (int *)0x0;
          piStack_174 = piRam0000001b;
          piRam0000001b = (int *)0x0;
          iStack_170 = iVar7;
          if (iVar7 == 0) goto LAB_0c9394e2;
          piVar3 = (int *)piVar17[1];
          piVar19 = piVar11;
          if (((uint)piVar18 & (int)piVar18 - 1U) == 0) {
            piVar3 = (int *)((uint)piVar3 & (int)piVar18 - 1U);
            puVar20 = auStack_180;
          }
          else {
            puVar20 = auStack_180;
            if (piVar18 <= piVar3) {
              piVar3 = (int *)((int)piVar3 - (int)piVar18 * ((uint)piVar3 / (uint)piVar18));
              puVar20 = auStack_180;
            }
          }
        }
        piVar19[(int)piVar3] = (int)(puVar20 + 0xc);
        if (piVar6[3] != 0) {
          uVar10 = piVar6[1];
          uVar15 = *(uint *)(piVar6[2] + 4);
          if ((uVar10 & uVar10 - 1) == 0) {
            uVar15 = uVar15 & uVar10 - 1;
          }
          else if (uVar10 <= uVar15) {
            uVar15 = uVar15 - uVar10 * (uVar15 / uVar10);
          }
          *(int **)(*piVar6 + uVar15 * 4) = piVar6 + 2;
        }
        piVar17 = *(int **)(puVar20 + 0xc);
LAB_0c9394e2:
        if (piVar17 != (int *)0x0) {
          bVar1 = *(byte *)(piVar17 + 5);
          piVar11 = (int *)*piVar17;
          while( true ) {
            piVar18 = piVar11;
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              FUN_0c688864(piVar17[7],piVar17[5] & 0xfffffffe);
              FUN_0c688864(piVar17,0x24);
            }
            else {
              FUN_0c688864(piVar17,0x24);
            }
            if (piVar18 == (int *)0x0) break;
            bVar1 = *(byte *)(piVar18 + 5);
            piVar11 = (int *)*piVar18;
            piVar17 = piVar18;
          }
        }
        iVar7 = *(int *)(puVar20 + 4);
        *(undefined4 *)(puVar20 + 4) = 0;
        if (iVar7 != 0) {
          FUN_0c688864(iVar7,*(int *)(puVar20 + 8) << 2);
        }
        return;
      }
      puVar5 = (undefined *)FUN_0c689664((uint)(puVar16 + 0x10) & 0xfffffff0);
      uStack_140 = (uint)(puVar16 + 0x10) & 0xfffffff0 | 1;
      puStack_13c = puVar16;
      puStack_138 = puVar5;
    }
    func_0x0ca00680(puVar5,puVar2,puVar16 + 1);
    uVar10 = uStack_140;
    puVar16 = puStack_13c;
    puVar2 = puStack_138;
  }
  puStack_138 = puVar2;
  puStack_13c = puVar16;
  uStack_140 = uVar10;
  uVar4 = FUN_0c8cb898();
  FUN_0c937964(&uStack_140,0x2013d86c,uVar4);
  if ((int)(uStack_140 << 0x1f) < 0) {
    FUN_0c688864(puStack_138,uStack_140 & 0xfffffffe);
    return;
  }
  return;
code_r0x0c938fb2:
  *piVar3 = *piVar12;
  *piVar12 = *(int *)piRam2013d86c[(int)piVar13];
  *(int **)piRam2013d86c[(int)piVar13] = piVar12;
  piVar8 = (int *)*piVar3;
  goto joined_r0x0c938fa2;
joined_r0x0c938996:
  if (piVar17 == &iStack_28) goto LAB_0c93875c;
LAB_0c9388c2:
  piVar17 = piVar17 + 7;
  piVar11 = (int *)piVar17[-7];
  piVar19 = piRam2013d870;
  goto joined_r0x0c93880a;
code_r0x0c938a58:
  *piVar18 = *piVar12;
  *piVar12 = *(int *)piRam2013d86c[(int)piVar13];
  *(int **)piRam2013d86c[(int)piVar13] = piVar12;
  piVar19 = (int *)*piVar18;
  goto joined_r0x0c938a48;
code_r0x0c938bbe:
  *piVar3 = *piVar19;
  *piVar19 = *(int *)piRam2013d86c[(int)piVar8];
  *(int **)piRam2013d86c[(int)piVar8] = piVar19;
  piVar19 = (int *)*piVar3;
  goto joined_r0x0c938bae;
}


