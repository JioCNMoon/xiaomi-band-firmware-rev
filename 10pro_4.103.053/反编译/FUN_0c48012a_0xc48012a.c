// FUN_0c48012a @ 0xc48012a  (thumb)

undefined4 FUN_0c48012a(undefined4 param_1,int param_2,undefined4 param_3,int *param_4)

{
  byte bVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  bool bVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined1 auStack_158 [4];
  int *piStack_154;
  uint uStack_150;
  int *piStack_14c;
  int *piStack_148;
  int *piStack_144;
  undefined4 uStack_140;
  uint uStack_13c;
  int iStack_138;
  int *piStack_134;
  undefined4 uStack_12c;
  undefined1 uStack_128;
  int iStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  int *piStack_118;
  undefined4 uStack_110;
  undefined1 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  int *piStack_fc;
  undefined4 uStack_f4;
  undefined1 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  int *piStack_e0;
  undefined4 uStack_d8;
  undefined1 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  int *piStack_c4;
  undefined4 uStack_bc;
  undefined1 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  int *piStack_a8;
  undefined4 uStack_a0;
  undefined1 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  int *piStack_8c;
  undefined4 uStack_84;
  undefined1 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  int *piStack_70;
  undefined4 uStack_68;
  undefined1 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int *piStack_54;
  undefined4 uStack_4c;
  undefined1 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int *piStack_38;
  undefined4 uStack_30;
  undefined1 uStack_2c;
  int iStack_28;
  
  piVar15 = piRam20103bf0;
  iStack_124 = param_2;
  uStack_120 = 0xc47f4c1;
  uStack_11c = 0xc47f545;
  piStack_118 = param_4;
  uStack_d0 = 0xea;
  uStack_108 = 0x11f;
  uStack_140 = 0xcf;
  uStack_13c = 0xc47f4ad;
  uStack_104 = 0xc47f61d;
  uStack_b4 = 0xfa;
  uStack_100 = 0xc47f659;
  uStack_b0 = 0xc47f4e9;
  uStack_98 = 0xfb;
  uStack_ac = 0xc47f5d5;
  uStack_94 = 0xc47f645;
  uStack_ec = 0xe9;
  iStack_138 = 0xc47f4fd;
  uStack_e8 = 0xc47f4d5;
  uStack_128 = 2;
  uStack_10c = 2;
  uStack_f0 = 2;
  uStack_d4 = 2;
  uStack_cc = 0xc47f631;
  uStack_b8 = 2;
  uStack_9c = 2;
  piStack_134 = param_4;
  piStack_fc = param_4;
  piStack_e0 = param_4;
  piStack_c4 = param_4;
  piStack_a8 = param_4;
  uStack_e4 = 0xc47f58d;
  uStack_7c = 0x113;
  uStack_78 = 0xc47f7d5;
  uStack_44 = 0x11d;
  uStack_74 = 0xc47f821;
  uVar12 = 0x20103bec;
  uStack_90 = 0xc47f6e1;
  piStack_8c = param_4;
  uStack_80 = 2;
  uStack_64 = 2;
  uStack_60 = 0xc5;
  uStack_48 = 2;
  uStack_40 = 0xc47f739;
  uStack_2c = 2;
  uStack_3c = 0xc47f791;
  piStack_38 = param_4;
  uStack_c8 = 0xc47f69d;
  piStack_70 = param_4;
  uStack_5c = 0xc47f725;
  piStack_54 = param_4;
  uStack_58 = 0xc47f74d;
  piVar8 = param_4;
  piVar16 = piRam20103bf4;
  piStack_14c = &uStack_140;
  if (piRam20103bf0 != (int *)0x0) {
    do {
      piRam20103bec[(int)piVar8] = (int)param_4;
      piVar8 = (int *)((int)piVar8 + 1);
    } while (piVar15 != piVar8);
    piVar16 = param_4;
    piRam20103bf8 = param_4;
    if (piRam20103bf4 != (int *)0x0) {
      piVar8 = &iStack_124;
      piVar15 = piRam20103bf4;
      piRam20103bf4 = param_4;
      do {
        piVar4 = piVar15 + 2;
        piVar15[2] = piVar8[-7];
        piVar15[3] = piVar8[-6];
        piVar15[4] = piVar8[-5];
        piStack_14c = piVar8;
        FUN_0c9c2ef4(piVar15 + 5,piVar8 + -4);
        piVar2 = (int *)*piVar4;
        *(char *)(piVar15 + 8) = (char)piVar8[-1];
        piVar16 = (int *)*piVar15;
        piVar15[1] = (int)piVar2;
        if (piRam20103bf0 == (int *)0x0) {
          fVar21 = (float)FPRoundInt((float)((int)piRam20103bf8 + 1) / fRam20103bfc,0x20,1,0);
          piVar4 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
          if (piVar4 < (int *)0x2) {
            piVar2 = (int *)FUN_0c9c1e5c(8);
            if (piRam20103bec != (int *)0x0) {
              piVar4 = (int *)0x2;
              piVar17 = piRam20103bec;
              piRam20103bec = piVar2;
              goto LAB_0c480b46;
            }
            piRam20103bec = piVar2;
            *piVar2 = 0;
            piVar4 = (int *)0x2;
            piRam20103bf0 = (int *)0x2;
          }
          else {
            if (piVar4 == (int *)0x0) {
              piVar4 = (int *)0x1;
            }
            if (((int)piVar4 - 1U & (uint)piVar4) != 0) goto LAB_0c480d14;
LAB_0c480b2e:
            piVar2 = piRam20103bf0;
            if ((int *)0x3fffffff < piVar4) goto LAB_0c48106a;
            piVar2 = (int *)FUN_0c9c1e5c((int)piVar4 << 2);
            bVar18 = piRam20103bec != (int *)0x0;
            piVar17 = piRam20103bec;
            piRam20103bec = piVar2;
            if (bVar18) {
LAB_0c480b46:
              FUN_0c9c1eac(piVar17,(int)piRam20103bf0 << 2);
            }
            piRam20103bf0 = piVar4;
            *piRam20103bec = 0;
            if (piVar4 == (int *)0x1) {
              if (piRam20103bf4 != (int *)0x0) {
                uVar14 = 0;
                piVar2 = (int *)piRam20103bf4[1];
                goto LAB_0c480d42;
              }
              goto LAB_0c480be8;
            }
          }
          iVar6 = 4;
          do {
            *(undefined4 *)((int)piRam20103bec + iVar6) = 0;
            piVar17 = piRam20103bf4;
            iVar6 = iVar6 + 4;
          } while (iVar6 != (int)piVar4 * 4);
          if (piRam20103bf4 != (int *)0x0) {
            uVar14 = (int)piVar4 - 1;
            piVar2 = (int *)piRam20103bf4[1];
            if ((uVar14 & (uint)piVar4) != 0) {
              if (piVar4 <= piVar2) {
                piVar2 = (int *)((int)piVar2 - (int)piVar4 * ((uint)piVar2 / (uint)piVar4));
              }
              piRam20103bec[(int)piVar2] = 0x20103bf4;
              piVar7 = (int *)*piVar17;
joined_r0x0c480b9e:
              if (piVar7 != (int *)0x0) {
                do {
                  piVar9 = piVar7;
                  piVar10 = (int *)piVar9[1];
                  if (piVar4 <= piVar10) {
                    piVar10 = (int *)((int)piVar10 - (int)piVar4 * ((uint)piVar10 / (uint)piVar4));
                  }
                  if (piVar10 != piVar2) {
                    if (piRam20103bec[(int)piVar10] != 0) goto code_r0x0c480bae;
                    piRam20103bec[(int)piVar10] = (int)piVar17;
                  }
                  piVar7 = (int *)*piVar9;
                  piVar17 = piVar9;
                  piVar2 = piVar10;
                  if ((int *)*piVar9 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c480be8;
            }
LAB_0c480d42:
            piVar4 = piRam20103bf4;
            uVar13 = (uint)piVar2 & uVar14;
            piRam20103bec[uVar13] = 0x20103bf4;
            piVar2 = (int *)*piVar4;
joined_r0x0c480d54:
            if (piVar2 != (int *)0x0) {
              do {
                piVar17 = piVar2;
                uVar11 = piVar17[1] & uVar14;
                if (uVar11 != uVar13) {
                  if (piRam20103bec[uVar11] != 0) goto code_r0x0c480d6e;
                  piRam20103bec[uVar11] = (int)piVar4;
                }
                piVar2 = (int *)*piVar17;
                piVar4 = piVar17;
                uVar13 = uVar11;
                if ((int *)*piVar17 == (int *)0x0) break;
              } while( true );
            }
          }
          goto LAB_0c480be8;
        }
        piStack_148 = (int *)((int)piRam20103bf0 + -1);
        piStack_144 = (int *)((uint)piRam20103bf0 & (uint)piStack_148);
        if (piStack_144 == (int *)0x0) {
          piVar17 = (int *)((uint)piVar2 & (uint)piStack_148);
          piVar7 = (int *)piRam20103bec[(int)piVar17];
          if (piVar7 != (int *)0x0) goto LAB_0c4802c4;
LAB_0c480cb8:
          fVar19 = (float)((int)piRam20103bf8 + 1);
          fVar21 = (float)piRam20103bf0 * fRam20103bfc;
          if (fVar19 == fVar21 || fVar19 < fVar21 != (NAN(fVar19) || NAN(fVar21)))
          goto LAB_0c480bf8;
LAB_0c48099e:
          piVar2 = (int *)((int)piRam20103bf0 * 2);
          if (piRam20103bf0 < (int *)0x3) {
            fVar21 = (float)FPRoundInt(fVar19 / fRam20103bfc,0x20,1,0);
            piVar4 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
            if (piVar4 < (int *)((int)piVar2 + 1)) {
              piVar4 = (int *)((int)piVar2 + 1);
            }
            if (((int)piVar4 - 1U & (uint)piVar4) == 0) goto LAB_0c480b2e;
LAB_0c480d14:
            piVar4 = (int *)FUN_0c9b1a94(piVar4);
LAB_0c4809dc:
            if (piRam20103bf0 < piVar4) goto LAB_0c480b2e;
            if (piVar4 < piRam20103bf0) goto LAB_0c4809e6;
            goto LAB_0c480be8;
          }
          fVar21 = (float)FPRoundInt(fVar19 / fRam20103bfc,0x20,1,0);
          piVar17 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
          if (piStack_144 != (int *)0x0) {
            piVar2 = (int *)((int)piVar2 + 1);
          }
          piVar4 = piVar2;
          if (piVar2 < piVar17) {
            piVar4 = piVar17;
          }
          if (piVar4 != (int *)0x1) {
            if (((int)piVar4 - 1U & (uint)piVar4) != 0) goto LAB_0c480d14;
            goto LAB_0c4809dc;
          }
          piVar4 = (int *)0x2;
LAB_0c4809e6:
          piVar2 = piRam20103bf0;
          fVar21 = (float)FPRoundInt((float)piRam20103bf8 / fRam20103bfc,0x20,1,0);
          piVar17 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
          if (((int *)0x2 < piRam20103bf0) && (((int)piRam20103bf0 - 1U & (uint)piRam20103bf0) == 0)
             ) {
            if ((int *)0x1 < piVar17) {
              piStack_144 = (int *)(1 << (0x20U - LZCOUNT((int)piVar17 + -1) & 0xff));
              if (piVar4 < piStack_144) goto LAB_0c480d2c;
              goto LAB_0c480a32;
            }
            if (piVar17 < piVar4 || (int)piVar17 - (int)piVar4 == 0) goto LAB_0c480c26;
            piStack_144 = (int *)0x1;
LAB_0c480a3c:
            iVar6 = (int)piStack_144 * 4;
            piVar4 = (int *)FUN_0c9c1e5c(iVar6);
            piVar2 = piRam20103bec;
            bVar18 = piRam20103bec != (int *)0x0;
            piRam20103bec = piVar4;
            if (bVar18) {
              FUN_0c9c1eac(piVar2,(int)piRam20103bf0 << 2);
            }
            uVar14 = 0;
            piRam20103bf0 = piStack_144;
            *piRam20103bec = 0;
            if (piStack_144 == (int *)0x1) {
              if (piRam20103bf4 != (int *)0x0) {
                piVar4 = (int *)piRam20103bf4[1];
LAB_0c480ffc:
                piVar2 = piRam20103bf4;
                piRam20103bec[(uint)piVar4 & uVar14] = 0x20103bf4;
                uVar13 = (uint)piVar4 & uVar14;
                piVar4 = (int *)*piVar2;
                while (piVar17 = piVar4, piVar17 != (int *)0x0) {
                  uVar11 = piVar17[1] & uVar14;
                  if (uVar13 != uVar11) {
                    if (piRam20103bec[uVar11] == 0) {
                      piRam20103bec[uVar11] = (int)piVar2;
                    }
                    else {
                      *piVar2 = *piVar17;
                      *piVar17 = *(int *)piRam20103bec[uVar11];
                      *(int **)piRam20103bec[uVar11] = piVar17;
                      piVar17 = piVar2;
                      uVar11 = uVar13;
                    }
                  }
                  uVar13 = uVar11;
                  piVar2 = piVar17;
                  piVar4 = (int *)*piVar17;
                }
              }
            }
            else {
              iVar5 = 4;
              do {
                *(undefined4 *)((int)piRam20103bec + iVar5) = 0;
                piVar2 = piRam20103bf4;
                iVar5 = iVar5 + 4;
              } while (iVar6 - iVar5 != 0);
              if (piRam20103bf4 != (int *)0x0) {
                piVar4 = (int *)piRam20103bf4[1];
                uVar14 = (int)piStack_144 - 1;
                if ((uVar14 & (uint)piStack_144) == 0) goto LAB_0c480ffc;
                if (piStack_144 <= piVar4) {
                  piVar4 = (int *)((int)piVar4 -
                                  (int)piStack_144 * ((uint)piVar4 / (uint)piStack_144));
                }
                piRam20103bec[(int)piVar4] = 0x20103bf4;
                piVar17 = (int *)*piVar2;
                while (piVar7 = piVar17, piVar7 != (int *)0x0) {
                  piVar9 = (int *)piVar7[1];
                  if (piStack_144 <= piVar9) {
                    piVar9 = (int *)((int)piVar9 -
                                    (int)piStack_144 * ((uint)piVar9 / (uint)piStack_144));
                  }
                  if (piVar9 != piVar4) {
                    if (piRam20103bec[(int)piVar9] == 0) {
                      piRam20103bec[(int)piVar9] = (int)piVar2;
                    }
                    else {
                      *piVar2 = *piVar7;
                      *piVar7 = *(int *)piRam20103bec[(int)piVar9];
                      *(int **)piRam20103bec[(int)piVar9] = piVar7;
                      piVar7 = piVar2;
                      piVar9 = piVar4;
                    }
                  }
                  piVar4 = piVar9;
                  piVar2 = piVar7;
                  piVar17 = (int *)*piVar7;
                }
              }
            }
LAB_0c480be8:
            piStack_148 = (int *)((int)piRam20103bf0 + -1);
            piStack_144 = (int *)((uint)piStack_148 & (uint)piRam20103bf0);
            piVar2 = (int *)piVar15[1];
            goto LAB_0c480bf8;
          }
          piStack_144 = (int *)FUN_0c9b1a94();
          if (piVar4 < piStack_144) {
LAB_0c480d2c:
            piVar4 = piStack_144;
            if (piVar2 <= piStack_144) goto LAB_0c480be8;
LAB_0c480a32:
            piStack_144 = piVar4;
            if (piStack_144 < (int *)0x40000000) goto LAB_0c480a3c;
            goto LAB_0c48106a;
          }
LAB_0c480c26:
          piVar17 = piRam20103bec;
          if (piVar4 != (int *)0x0) goto LAB_0c480a32;
          if (piRam20103bec == (int *)0x0) {
            piVar17 = (int *)0x0;
            piRam20103bec = piVar4;
          }
          else {
            piRam20103bec = piVar4;
            FUN_0c9c1eac(piVar17,(int)piRam20103bf0 << 2);
            piVar17 = piRam20103bec;
          }
          piVar7 = (int *)0x0;
          piVar2 = (int *)piVar15[1];
          piStack_148 = (int *)0xffffffff;
          piRam20103bf0 = piVar4;
LAB_0c480c56:
          piVar2 = (int *)((uint)piVar2 & (uint)piStack_148);
          piVar4 = (int *)piVar17[(int)piVar2];
          piStack_144 = (int *)0x0;
          if (piVar4 == (int *)0x0) goto LAB_0c480c66;
LAB_0c480c0c:
          *piVar15 = *piVar4;
          *piVar4 = (int)piVar15;
        }
        else {
          piVar17 = piVar2;
          if (piRam20103bf0 <= piVar2) {
            piVar17 = (int *)((int)piVar2 -
                             (int)piRam20103bf0 * ((uint)piVar2 / (uint)piRam20103bf0));
          }
          piVar7 = (int *)piRam20103bec[(int)piVar17];
          if (piVar7 == (int *)0x0) goto LAB_0c480cb8;
LAB_0c4802c4:
          piVar7 = (int *)*piVar7;
          if (piVar7 == (int *)0x0) goto LAB_0c480cb8;
          if (piStack_144 == (int *)0x0) {
            do {
              while (piVar2 != (int *)piVar7[1]) {
                if ((piVar17 != (int *)((uint)piStack_148 & (uint)piVar7[1])) ||
                   (piVar7 = (int *)*piVar7, piVar7 == (int *)0x0)) goto LAB_0c480976;
              }
              if (piVar7[2] == *piVar4) goto LAB_0c480302;
              piVar7 = (int *)*piVar7;
            } while (piVar7 != (int *)0x0);
          }
          else {
            do {
              piVar9 = (int *)piVar7[1];
              if (piVar2 == piVar9) {
                if (*piVar4 == piVar7[2]) goto LAB_0c480302;
              }
              else {
                if (piRam20103bf0 <= piVar9) {
                  piVar9 = (int *)((int)piVar9 -
                                  (int)piRam20103bf0 * ((uint)piVar9 / (uint)piRam20103bf0));
                }
                if (piVar17 != piVar9) break;
              }
              piVar7 = (int *)*piVar7;
            } while (piVar7 != (int *)0x0);
          }
LAB_0c480976:
          fVar19 = (float)((int)piRam20103bf8 + 1);
          fVar21 = (float)piRam20103bf0 * fRam20103bfc;
          if (fVar19 != fVar21 && fVar19 < fVar21 == (NAN(fVar19) || NAN(fVar21)))
          goto LAB_0c48099e;
          piStack_144 = (int *)((uint)piRam20103bf0 & (uint)piStack_148);
LAB_0c480bf8:
          piVar17 = piRam20103bec;
          piVar7 = piRam20103bf0;
          if (piStack_144 == (int *)0x0) goto LAB_0c480c56;
          if (piRam20103bf0 <= piVar2) {
            piVar2 = (int *)((int)piVar2 - (int)piRam20103bf0 * ((uint)piVar2 / (uint)piRam20103bf0)
                            );
          }
          piVar4 = (int *)piRam20103bec[(int)piVar2];
          if (piVar4 != (int *)0x0) goto LAB_0c480c0c;
LAB_0c480c66:
          *piVar15 = (int)piRam20103bf4;
          piRam20103bf4 = piVar15;
          piRam20103bec[(int)piVar2] = 0x20103bf4;
          if (*piVar15 != 0) {
            piVar2 = *(int **)(*piVar15 + 4);
            if (piStack_144 == (int *)0x0) {
              piVar2 = (int *)((uint)piVar2 & (uint)piStack_148);
            }
            else if (piVar7 <= piVar2) {
              piVar2 = (int *)((int)piVar2 - (int)piVar7 * ((uint)piVar2 / (uint)piVar7));
            }
            piRam20103bec[(int)piVar2] = (int)piVar15;
          }
        }
        piRam20103bf8 = (int *)((int)piRam20103bf8 + 1);
LAB_0c480302:
        if (piVar16 == (int *)0x0) goto LAB_0c48034e;
        piVar8 = piVar8 + 7;
        piVar15 = piVar16;
      } while ((int *)&stack0xfffffff4 != piVar8);
      bVar1 = *(byte *)(piVar16 + 5);
      piVar15 = (int *)*piVar16;
      while( true ) {
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c9c1eac(piVar16[7],piVar16[5] & 0xfffffffe);
          FUN_0c9c1eac(piVar16,0x24);
        }
        else {
          FUN_0c9c1eac(piVar16,0x24);
        }
        if (piVar15 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar15 + 5);
        piVar16 = piVar15;
        piVar15 = (int *)*piVar15;
      }
LAB_0c48034e:
      piVar16 = piRam20103bf4;
      if (piStack_14c == &iStack_28) {
LAB_0c480358:
        if ((int)piStack_38 << 0x1f < 0) {
          FUN_0c9c1eac(uStack_30,(uint)piStack_38 & 0xfffffffe);
        }
        if ((int)piStack_54 << 0x1f < 0) {
          FUN_0c9c1eac(uStack_4c,(uint)piStack_54 & 0xfffffffe);
        }
        if ((int)piStack_70 << 0x1f < 0) {
          FUN_0c9c1eac(uStack_68,(uint)piStack_70 & 0xfffffffe);
        }
        if ((int)piStack_8c << 0x1f < 0) {
          FUN_0c9c1eac(uStack_84,(uint)piStack_8c & 0xfffffffe);
        }
        if ((int)piStack_a8 << 0x1f < 0) {
          FUN_0c9c1eac(uStack_a0,(uint)piStack_a8 & 0xfffffffe);
        }
        if ((int)piStack_c4 << 0x1f < 0) {
          FUN_0c9c1eac(uStack_bc,(uint)piStack_c4 & 0xfffffffe);
        }
        piVar2 = (int *)((int)piStack_e0 << 0x1f);
        if ((int)piVar2 < 0) {
          FUN_0c9c1eac(uStack_d8,(uint)piStack_e0 & 0xfffffffe);
        }
        if ((int)piStack_fc << 0x1f < 0) {
          FUN_0c9c1eac(uStack_f4,(uint)piStack_fc & 0xfffffffe);
        }
        if ((int)piStack_118 << 0x1f < 0) {
          FUN_0c9c1eac(uStack_110,(uint)piStack_118 & 0xfffffffe);
        }
        uVar12 = uRam20103be4;
        iVar6 = iRam20103be8;
        if ((int)piStack_134 << 0x1f < 0) {
          FUN_0c9c1eac(uStack_12c,(uint)piStack_134 & 0xfffffffe);
          uVar12 = uRam20103be4;
          iVar6 = iRam20103be8;
        }
        uRam20103be4 = uVar12;
        iRam20103be8 = iVar6;
        uVar14 = uRam20103be0;
        if ((int)(uRam20103be0 << 0x1f) < 0) {
          if (uVar12 < 0xb) {
            uVar14 = uStack_140 >> 8;
            uStack_140 = CONCAT31((int3)uVar14,(char)(uVar12 << 1));
            iVar5 = (int)&uStack_140 + 1;
          }
          else {
            if (0xffffffef < uVar12) {
LAB_0c48106a:
              uVar3 = 0xc48106f;
              FUN_0ca47fd4();
              fRam20103bfc = 1.0;
              piRam20103bf0 = (int *)0x0;
              piRam20103bf4 = (int *)0x0;
              piRam20103bec = (int *)0x0;
              piRam20103bf8 = (int *)0x0;
              FUN_0ca41f00(0x20103bec,0xc47f419,0x200ee6fc,0,uVar12,piVar2,auStack_158,uVar3);
              FUN_0c9c21e8(0x20103be0,0x2cc1d3f8,0xe);
              return 0;
            }
            uVar14 = uVar12 + 0x10 & 0xfffffff0;
            iVar5 = FUN_0c9c1e5c(uVar14);
            uStack_140 = uVar14 | 1;
            uStack_13c = uVar12;
            iStack_138 = iVar5;
          }
          func_0x0c595c58(iVar5,iVar6,uVar12 + 1);
          uVar14 = uStack_140;
          uVar12 = uStack_13c;
          iVar6 = iStack_138;
        }
        iStack_138 = iVar6;
        uStack_13c = uVar12;
        uStack_140 = uVar14;
        uVar3 = FUN_0c439b3c();
        uVar3 = FUN_0c47f8b0(&uStack_140,0x20103bec,uVar3);
        if (-1 < (int)(uStack_140 << 0x1f)) {
          return uVar3;
        }
        uVar3 = FUN_0c9c1e9c(iStack_138,uStack_140 & 0xfffffffe);
        return uVar3;
      }
    }
  }
  piRam20103bf4 = piVar16;
  piVar15 = piStack_14c + 7;
  piVar8 = (int *)*piStack_14c;
  piVar2 = piRam20103bf0;
joined_r0x0c480406:
  piVar16 = piVar2;
  piRam20103bf0 = piVar2;
  piStack_144 = piVar15;
  if (piVar2 != (int *)0x0) {
    uVar14 = (int)piVar2 - 1;
    if (((uint)piVar2 & uVar14) == 0) {
      piVar4 = (int *)((uint)piVar8 & uVar14);
    }
    else {
      piVar4 = piVar8;
      if (piVar2 <= piVar8) {
        piVar4 = (int *)((int)piVar8 - (int)piVar2 * ((uint)piVar8 / (uint)piVar2));
      }
    }
    piVar16 = (int *)((int)piVar4 << 2);
    if (((int *)piRam20103bec[(int)piVar4] != (int *)0x0) &&
       (piVar17 = *(int **)piRam20103bec[(int)piVar4], piVar17 != (int *)0x0)) {
      if (((uint)piVar2 & uVar14) == 0) {
        do {
          if (piVar8 == (int *)piVar17[1]) {
            if (piVar8 == (int *)piVar17[2]) goto joined_r0x0c480592;
          }
          else if (piVar4 != (int *)((uint)piVar17[1] & uVar14)) break;
          piVar17 = (int *)*piVar17;
        } while (piVar17 != (int *)0x0);
      }
      else {
        do {
          piVar7 = (int *)piVar17[1];
          if (piVar8 == piVar7) {
            if (piVar8 == (int *)piVar17[2]) goto joined_r0x0c480592;
          }
          else {
            if (piVar2 <= piVar7) {
              piVar7 = (int *)((int)piVar7 - (int)piVar2 * ((uint)piVar7 / (uint)piVar2));
            }
            if (piVar4 != piVar7) break;
          }
          piVar17 = (int *)*piVar17;
        } while (piVar17 != (int *)0x0);
      }
    }
  }
  piVar17 = (int *)FUN_0c9c1e5c(0x24);
  piVar4 = piVar17 + 2;
  if (piVar4 != (int *)0x0) {
    iVar6 = piVar15[-6];
    piVar17[2] = piVar15[-7];
    iVar5 = piVar15[-5];
    piVar17[3] = iVar6;
    piVar17[4] = iVar5;
    if ((int)((uint)*(byte *)(piVar15 + -4) << 0x1f) < 0) {
      uVar14 = piVar15[-3];
      piStack_148 = (int *)piVar15[-2];
      if (uVar14 < 0xb) {
        *(char *)(piVar17 + 5) = (char)(uVar14 << 1);
        iVar6 = (int)piVar17 + 0x15;
        piStack_14c = piVar4;
      }
      else {
        piStack_154 = piVar4;
        if (0xffffffef < uVar14) goto LAB_0c48106a;
        piStack_14c = (int *)(uVar14 + 0x10 & 0xfffffff0);
        uStack_150 = uVar14;
        iVar6 = FUN_0c9c1e5c(piStack_14c);
        piStack_154[4] = uStack_150;
        piStack_154[5] = iVar6;
        piStack_154[3] = (uint)piStack_14c | 1;
        uVar14 = uStack_150;
        piStack_14c = piStack_154;
      }
      func_0x0c595c58(iVar6,piStack_148,uVar14 + 1);
      piVar4 = piStack_14c;
    }
    else {
      iVar6 = piVar15[-3];
      iVar5 = piVar15[-2];
      piVar17[5] = piVar15[-4];
      piVar17[6] = iVar6;
      piVar17[7] = iVar5;
    }
    *(char *)(piVar4 + 6) = (char)piVar15[-1];
  }
  fVar21 = fRam20103bfc;
  fVar20 = (float)((int)piRam20103bf8 + 1);
  fVar19 = (float)piVar2 * fRam20103bfc;
  piVar17[1] = (int)piVar8;
  *piVar17 = 0;
  if (fVar20 == fVar19 || fVar20 < fVar19 != (NAN(fVar20) || NAN(fVar19))) {
    piVar4 = piRam20103bec;
    if (piVar2 == (int *)0x0) {
      piVar16 = (int *)0x1;
      goto LAB_0c4805aa;
    }
LAB_0c480544:
    piVar8 = *(int **)((int)piVar4 + (int)piVar16);
    if (piVar8 != (int *)0x0) goto LAB_0c48054e;
LAB_0c4806b0:
    piVar8 = piVar17;
    *piVar17 = (int)piRam20103bf4;
    piRam20103bf4 = piVar8;
    *(undefined4 *)((int)piVar4 + (int)piVar16) = 0x20103bf4;
    if (*piVar17 != 0) {
      piVar8 = *(int **)(*piVar17 + 4);
      if (((uint)piVar2 & (int)piVar2 - 1U) == 0) {
        piVar8 = (int *)((uint)piVar8 & (int)piVar2 - 1U);
      }
      else if (piVar2 <= piVar8) {
        piVar8 = (int *)((int)piVar8 - (int)piVar2 * ((uint)piVar8 / (uint)piVar2));
      }
      piRam20103bec[(int)piVar8] = (int)piVar17;
    }
  }
  else {
    piVar16 = (int *)((int)piVar2 * 2);
    if (piVar2 < (int *)0x3) {
      piVar16 = (int *)((int)piVar16 + 1);
    }
    else if (((int)piVar2 - 1U & (uint)piVar2) != 0) {
      piVar16 = (int *)((int)piVar16 + 1);
    }
LAB_0c4805aa:
    fVar21 = (float)FPRoundInt(fVar20 / fVar21,0x20,1,0);
    piVar7 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
    if (piVar7 < piVar16) {
      piVar7 = piVar16;
    }
    if (piVar7 == (int *)0x1) {
      if ((int *)0x1 < piRam20103bf0) {
        piVar7 = (int *)0x2;
        goto LAB_0c4806f2;
      }
      piVar16 = (int *)FUN_0c9c1e5c(8);
      if (piRam20103bec != (int *)0x0) {
        piVar7 = (int *)0x2;
        piVar2 = piRam20103bec;
        piRam20103bec = piVar16;
        goto LAB_0c4805f2;
      }
      piRam20103bec = piVar16;
      *piVar16 = 0;
      piVar7 = (int *)0x2;
      piRam20103bf0 = (int *)0x2;
LAB_0c48060c:
      iVar6 = 4;
      do {
        *(undefined4 *)((int)piRam20103bec + iVar6) = 0;
        piVar16 = piRam20103bf4;
        iVar6 = iVar6 + 4;
      } while ((int)piVar7 * 4 != iVar6);
      if (piRam20103bf4 != (int *)0x0) {
        uVar14 = (int)piVar7 - 1;
        piVar2 = (int *)piRam20103bf4[1];
        if (((uint)piVar7 & uVar14) != 0) {
          if (piVar7 <= piVar2) {
            piVar2 = (int *)((int)piVar2 - (int)piVar7 * ((uint)piVar2 / (uint)piVar7));
          }
          piRam20103bec[(int)piVar2] = 0x20103bf4;
          piVar4 = (int *)*piVar16;
joined_r0x0c480644:
          if (piVar4 != (int *)0x0) {
            do {
              piVar9 = piVar4;
              piVar10 = (int *)piVar9[1];
              if (piVar7 <= piVar10) {
                piVar10 = (int *)((int)piVar10 - (int)piVar7 * ((uint)piVar10 / (uint)piVar7));
              }
              if (piVar10 != piVar2) {
                if (piRam20103bec[(int)piVar10] != 0) goto code_r0x0c480654;
                piRam20103bec[(int)piVar10] = (int)piVar16;
              }
              piVar4 = (int *)*piVar9;
              piVar16 = piVar9;
              piVar2 = piVar10;
              if ((int *)*piVar9 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c48068e;
        }
LAB_0c480868:
        piVar16 = piRam20103bf4;
        piRam20103bec[(uint)piVar2 & uVar14] = 0x20103bf4;
        uVar13 = (uint)piVar2 & uVar14;
        piVar2 = (int *)*piVar16;
        while (piVar4 = piVar2, piVar4 != (int *)0x0) {
          uVar11 = piVar4[1] & uVar14;
          if (uVar11 != uVar13) {
            if (piRam20103bec[uVar11] == 0) {
              piRam20103bec[uVar11] = (int)piVar16;
            }
            else {
              *piVar16 = *piVar4;
              *piVar4 = *(int *)piRam20103bec[uVar11];
              *(int **)piRam20103bec[uVar11] = piVar4;
              piVar4 = piVar16;
              uVar11 = uVar13;
            }
          }
          uVar13 = uVar11;
          piVar16 = piVar4;
          piVar2 = (int *)*piVar4;
        }
      }
    }
    else {
      if (((int)piVar7 - 1U & (uint)piVar7) != 0) {
        piVar7 = (int *)FUN_0c9b1a94(piVar7);
      }
      if (piRam20103bf0 < piVar7) {
        piVar2 = piRam20103bf0;
        if ((int *)0x3fffffff < piVar7) goto LAB_0c48106a;
        piVar16 = (int *)FUN_0c9c1e5c((int)piVar7 << 2);
        bVar18 = piRam20103bec != (int *)0x0;
        piVar2 = piRam20103bec;
        piRam20103bec = piVar16;
        if (bVar18) {
LAB_0c4805f2:
          FUN_0c9c1eac(piVar2,(int)piRam20103bf0 << 2);
        }
        piRam20103bf0 = piVar7;
        *piRam20103bec = 0;
        if (piVar7 != (int *)0x1) goto LAB_0c48060c;
        if (piRam20103bf4 != (int *)0x0) {
          uVar14 = 0;
          piVar2 = (int *)piRam20103bf4[1];
          goto LAB_0c480868;
        }
      }
      else {
LAB_0c4806f2:
        piVar2 = piRam20103bf0;
        if (piVar7 < piRam20103bf0) {
          fVar21 = (float)FPRoundInt((float)piRam20103bf8 / fRam20103bfc,0x20,1,0);
          piVar16 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
          if ((piRam20103bf0 < (int *)0x3) || (((int)piRam20103bf0 - 1U & (uint)piRam20103bf0) != 0)
             ) {
            piVar16 = (int *)FUN_0c9b1a94();
            if (piVar7 < piVar16) {
LAB_0c480800:
              piVar7 = piVar16;
              if (piVar2 <= piVar16) goto LAB_0c48068e;
            }
            else {
LAB_0c48091e:
              piVar16 = piRam20103bec;
              if (piVar7 == (int *)0x0) {
                if (piRam20103bec == (int *)0x0) {
                  piVar4 = (int *)0x0;
                  piRam20103bec = piVar7;
                }
                else {
                  piRam20103bec = piVar7;
                  FUN_0c9c1eac(piVar16,(int)piRam20103bf0 << 2);
                  piVar4 = piRam20103bec;
                }
                piVar2 = (int *)0x0;
                piVar16 = (int *)((int)piVar8 << 2);
                piRam20103bf0 = piVar7;
                goto LAB_0c480544;
              }
            }
LAB_0c480736:
            if ((int *)0x3fffffff < piVar7) goto LAB_0c48106a;
          }
          else {
            if ((int *)0x1 < piVar16) {
              piVar16 = (int *)(1 << (0x20U - LZCOUNT((int)piVar16 + -1) & 0xff));
              if (piVar7 < piVar16) goto LAB_0c480800;
              goto LAB_0c480736;
            }
            if (piVar16 < piVar7 || (int)piVar16 - (int)piVar7 == 0) goto LAB_0c48091e;
            piVar7 = (int *)0x1;
          }
          piStack_148 = piVar7;
          piVar2 = (int *)FUN_0c9c1e5c((int)piVar7 * 4);
          piVar16 = piRam20103bec;
          bVar18 = piRam20103bec != (int *)0x0;
          piRam20103bec = piVar2;
          if (bVar18) {
            FUN_0c9c1eac(piVar16,(int)piRam20103bf0 << 2);
          }
          piRam20103bf0 = piStack_148;
          *piRam20103bec = 0;
          if (piStack_148 == (int *)0x1) {
            if (piRam20103bf4 != (int *)0x0) {
              uVar14 = 0;
              piVar16 = (int *)piRam20103bf4[1];
              goto LAB_0c480f8c;
            }
          }
          else {
            iVar6 = 4;
            do {
              *(undefined4 *)((int)piRam20103bec + iVar6) = 0;
              piVar2 = piRam20103bf4;
              iVar6 = iVar6 + 4;
            } while ((int)piVar7 * 4 - iVar6 != 0);
            if (piRam20103bf4 != (int *)0x0) {
              uVar14 = (int)piStack_148 - 1;
              piVar16 = (int *)piRam20103bf4[1];
              if ((uVar14 & (uint)piStack_148) != 0) {
                if (piStack_148 <= piVar16) {
                  piVar16 = (int *)((int)piVar16 -
                                   (int)piStack_148 * ((uint)piVar16 / (uint)piStack_148));
                }
                piRam20103bec[(int)piVar16] = 0x20103bf4;
                piVar4 = (int *)*piVar2;
joined_r0x0c4807aa:
                if (piVar4 != (int *)0x0) {
                  do {
                    piVar7 = (int *)piVar4[1];
                    if (piStack_148 <= piVar7) {
                      piVar7 = (int *)((int)piVar7 -
                                      (int)piStack_148 * ((uint)piVar7 / (uint)piStack_148));
                    }
                    if (piVar7 != piVar16) {
                      if (piRam20103bec[(int)piVar7] != 0) goto code_r0x0c4807ba;
                      piRam20103bec[(int)piVar7] = (int)piVar2;
                    }
                    piVar9 = (int *)*piVar4;
                    piVar2 = piVar4;
                    piVar4 = piVar9;
                    piVar16 = piVar7;
                    if (piVar9 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c48068e;
              }
LAB_0c480f8c:
              piVar2 = piRam20103bf4;
              piRam20103bec[(uint)piVar16 & uVar14] = 0x20103bf4;
              uVar13 = (uint)piVar16 & uVar14;
              piVar16 = (int *)*piVar2;
              while (piVar4 = piVar16, piVar4 != (int *)0x0) {
                uVar11 = uVar14 & piVar4[1];
                if (uVar11 != uVar13) {
                  if (piRam20103bec[uVar11] == 0) {
                    piRam20103bec[uVar11] = (int)piVar2;
                  }
                  else {
                    *piVar2 = *piVar4;
                    *piVar4 = *(int *)piRam20103bec[uVar11];
                    *(int **)piRam20103bec[uVar11] = piVar4;
                    piVar4 = piVar2;
                    uVar11 = uVar13;
                  }
                }
                uVar13 = uVar11;
                piVar2 = piVar4;
                piVar16 = (int *)*piVar4;
              }
            }
          }
        }
      }
    }
LAB_0c48068e:
    piVar2 = piRam20103bf0;
    piVar4 = piRam20103bec;
    if (((int)piRam20103bf0 - 1U & (uint)piRam20103bf0) == 0) {
      piVar8 = (int *)((uint)piVar8 & (int)piRam20103bf0 - 1U);
LAB_0c4806e0:
      piVar16 = (int *)((int)piVar8 << 2);
      goto LAB_0c480544;
    }
    if (piVar8 < piRam20103bf0) goto LAB_0c4806e0;
    iVar6 = (int)piVar8 - (int)piRam20103bf0 * ((uint)piVar8 / (uint)piRam20103bf0);
    piVar16 = (int *)(iVar6 * 4);
    piVar8 = (int *)piRam20103bec[iVar6];
    if (piVar8 == (int *)0x0) goto LAB_0c4806b0;
LAB_0c48054e:
    *piVar17 = *piVar8;
    *piVar8 = (int)piVar17;
  }
  piRam20103bf8 = (int *)((int)piRam20103bf8 + 1);
  if (piStack_144 != &iStack_28) goto LAB_0c4804be;
  goto LAB_0c480358;
code_r0x0c480bae:
  *piVar17 = *piVar9;
  *piVar9 = *(int *)piRam20103bec[(int)piVar10];
  *(int **)piRam20103bec[(int)piVar10] = piVar9;
  piVar7 = (int *)*piVar17;
  goto joined_r0x0c480b9e;
code_r0x0c480d6e:
  *piVar4 = *piVar17;
  *piVar17 = *(int *)piRam20103bec[uVar11];
  *(int **)piRam20103bec[uVar11] = piVar17;
  piVar2 = (int *)*piVar4;
  goto joined_r0x0c480d54;
joined_r0x0c480592:
  if (piVar15 == &iStack_28) goto LAB_0c480358;
LAB_0c4804be:
  piVar15 = piVar15 + 7;
  piVar8 = (int *)piVar15[-7];
  piVar2 = piRam20103bf0;
  goto joined_r0x0c480406;
code_r0x0c480654:
  *piVar16 = *piVar9;
  *piVar9 = *(int *)piRam20103bec[(int)piVar10];
  *(int **)piRam20103bec[(int)piVar10] = piVar9;
  piVar4 = (int *)*piVar16;
  goto joined_r0x0c480644;
code_r0x0c4807ba:
  *piVar2 = *piVar4;
  *piVar4 = *(int *)piRam20103bec[(int)piVar7];
  *(int **)piRam20103bec[(int)piVar7] = piVar4;
  piVar4 = (int *)*piVar2;
  goto joined_r0x0c4807aa;
}


