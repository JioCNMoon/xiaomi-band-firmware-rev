// FUN_0c404208 @ 0xc404208  (thumb)

void FUN_0c404208(void)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  undefined4 uVar4;
  uint *puVar5;
  uint *extraout_r1;
  uint *puVar6;
  int *piVar7;
  uint *puVar8;
  int iVar9;
  uint uVar10;
  uint *puVar11;
  uint *puVar12;
  uint *puVar13;
  uint *unaff_r10;
  uint uVar14;
  uint *puVar15;
  bool bVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  uint *puVar20;
  uint uStack_1ec;
  uint uStack_1e8;
  uint uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 auStack_1d4 [8];
  uint uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 auStack_1a0 [18];
  undefined4 uStack_158;
  undefined4 uStack_154;
  uint *puStack_150;
  uint *puStack_14c;
  uint *puStack_148;
  undefined1 *puStack_144;
  uint *puStack_140;
  uint *puStack_13c;
  uint *puStack_138;
  undefined4 uStack_134;
  undefined1 auStack_130 [4];
  uint *puStack_12c;
  uint *puStack_128;
  uint *puStack_124;
  uint *puStack_120;
  uint *puStack_11c;
  uint uStack_118;
  undefined1 uStack_114;
  undefined2 uStack_113;
  undefined1 uStack_111;
  uint uStack_110;
  uint uStack_10c;
  undefined1 uStack_108;
  undefined2 uStack_107;
  undefined1 uStack_105;
  uint uStack_104;
  uint uStack_f8;
  undefined4 uStack_f4;
  uint uStack_f0;
  uint uStack_e0;
  undefined4 uStack_dc;
  uint uStack_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  uint auStack_c4 [2];
  undefined4 uStack_bc;
  undefined1 uStack_b8;
  undefined1 auStack_b4 [4];
  uint *puStack_b0;
  uint *puStack_ac;
  uint uStack_a8;
  undefined4 uStack_a4;
  uint uStack_a0;
  undefined1 uStack_9c;
  uint uStack_98;
  undefined4 uStack_94;
  undefined *puStack_90;
  uint uStack_8c;
  undefined4 uStack_88;
  uint uStack_84;
  undefined1 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined *puStack_74;
  uint uStack_70;
  undefined4 uStack_68;
  undefined1 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  uint uStack_54;
  undefined4 uStack_4c;
  undefined1 uStack_48;
  undefined4 uStack_44;
  undefined *puStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  undefined4 uStack_30;
  undefined1 uStack_2c;
  uint uStack_28;
  
  puVar15 = puRam201035d0;
  puVar6 = (uint *)0x0;
  puVar13 = (uint *)0x201035cc;
  uStack_cc = 0xc402f75;
  uStack_c8 = 0xc402ded;
  uStack_d0 = 0x123;
  auStack_c4[0] = 0;
  uStack_b8 = 2;
  if (puRam201035d0 == (uint *)0x0) {
LAB_0c404620:
    unaff_r10 = (uint *)auStack_b4;
    puVar15 = (uint *)0x123;
    puStack_11c = unaff_r10;
    puVar3 = puRam201035d0;
joined_r0x0c404632:
    puVar6 = puVar3;
    puRam201035d0 = puVar3;
    if (puVar3 != (uint *)0x0) {
      uVar2 = (int)puVar3 - 1;
      if (((uint)puVar3 & uVar2) == 0) {
        puVar12 = (uint *)((uint)puVar15 & uVar2);
      }
      else {
        puVar12 = puVar15;
        if (puVar3 <= puVar15) {
          puVar12 = (uint *)((int)puVar15 - (int)puVar3 * ((uint)puVar15 / (uint)puVar3));
        }
      }
      puVar6 = (uint *)((int)puVar12 << 2);
      if (((int *)puRam201035cc[(int)puVar12] != (int *)0x0) &&
         (piVar7 = *(int **)puRam201035cc[(int)puVar12], piVar7 != (int *)0x0)) {
        if (((uint)puVar3 & uVar2) == 0) {
          do {
            if (puVar15 == (uint *)piVar7[1]) {
              if (puVar15 == (uint *)piVar7[2]) goto joined_r0x0c404756;
            }
            else if (puVar12 != (uint *)((uint)piVar7[1] & uVar2)) break;
            piVar7 = (int *)*piVar7;
          } while (piVar7 != (int *)0x0);
        }
        else {
          do {
            puVar5 = (uint *)piVar7[1];
            if (puVar15 == puVar5) {
              if (puVar15 == (uint *)piVar7[2]) goto joined_r0x0c404756;
            }
            else {
              if (puVar3 <= puVar5) {
                puVar5 = (uint *)((int)puVar5 - (int)puVar3 * ((uint)puVar5 / (uint)puVar3));
              }
              if (puVar12 != puVar5) break;
            }
            piVar7 = (int *)*piVar7;
          } while (piVar7 != (int *)0x0);
        }
      }
    }
    puVar12 = (uint *)FUN_0c9c1e5c(0x24);
    puVar5 = puVar12 + 2;
    if (puVar5 != (uint *)0x0) {
      uVar2 = unaff_r10[-6];
      puVar12[2] = unaff_r10[-7];
      uVar14 = unaff_r10[-5];
      puVar12[3] = uVar2;
      puVar12[4] = uVar14;
      if ((int)((uint)(byte)unaff_r10[-4] << 0x1f) < 0) {
        puVar20 = (uint *)unaff_r10[-3];
        puStack_120 = (uint *)unaff_r10[-2];
        if (puVar20 < (uint *)0xb) {
          *(char *)(puVar12 + 5) = (char)((int)puVar20 << 1);
          uVar2 = (int)puVar12 + 0x15;
          puStack_124 = puVar5;
        }
        else {
          puStack_12c = puVar5;
          if ((uint *)0xffffffef < puVar20) goto LAB_0c405dec;
          puStack_124 = (uint *)((uint)(puVar20 + 4) & 0xfffffff0);
          puStack_128 = puVar20;
          uVar2 = FUN_0c9c1e5c(puStack_124);
          puStack_12c[4] = (uint)puStack_128;
          puStack_12c[5] = uVar2;
          puStack_12c[3] = (uint)puStack_124 | 1;
          puVar20 = puStack_128;
          puStack_124 = puStack_12c;
        }
        func_0x0c595c58(uVar2,puStack_120,(int)puVar20 + 1);
        puVar5 = puStack_124;
      }
      else {
        uVar2 = unaff_r10[-3];
        uVar14 = unaff_r10[-2];
        puVar12[5] = unaff_r10[-4];
        puVar12[6] = uVar2;
        puVar12[7] = uVar14;
      }
      *(char *)(puVar5 + 6) = (char)unaff_r10[-1];
    }
    fVar19 = fRam201035dc;
    fVar18 = (float)(uRam201035d8 + 1);
    fVar17 = (float)puVar3 * fRam201035dc;
    puVar12[1] = (uint)puVar15;
    *puVar12 = 0;
    if (fVar18 == fVar17 || fVar18 < fVar17 != (NAN(fVar18) || NAN(fVar17))) {
      puVar5 = puRam201035cc;
      if (puVar3 == (uint *)0x0) {
        puVar6 = (uint *)0x1;
        goto LAB_0c404a28;
      }
LAB_0c404710:
      puVar15 = *(uint **)((int)puVar5 + (int)puVar6);
      if (puVar15 == (uint *)0x0) goto LAB_0c404b48;
LAB_0c40471a:
      *puVar12 = *puVar15;
      *puVar15 = (uint)puVar12;
    }
    else {
      puVar6 = (uint *)((int)puVar3 * 2);
      if (puVar3 < (uint *)0x3) {
        puVar6 = (uint *)((int)puVar6 + 1);
      }
      else if (((int)puVar3 - 1U & (uint)puVar3) != 0) {
        puVar6 = (uint *)((int)puVar6 + 1);
      }
LAB_0c404a28:
      fVar19 = (float)FPRoundInt(fVar18 / fVar19,0x20,1,0);
      puVar20 = (uint *)((uint)(0.0 < fVar19) * (int)fVar19);
      if (puVar20 < puVar6) {
        puVar20 = puVar6;
      }
      if (puVar20 == (uint *)0x1) {
        if ((uint *)0x1 < puRam201035d0) {
          puVar20 = (uint *)0x2;
          goto LAB_0c404ce2;
        }
        puVar6 = (uint *)FUN_0c9c1e5c(8);
        if (puRam201035cc != (uint *)0x0) {
          puVar20 = (uint *)0x2;
          puVar3 = puRam201035cc;
          puRam201035cc = puVar6;
          goto LAB_0c404a76;
        }
        puRam201035cc = puVar6;
        *puVar6 = 0;
        puVar20 = (uint *)0x2;
        puRam201035d0 = (uint *)0x2;
LAB_0c404a94:
        iVar9 = 4;
        do {
          *(undefined4 *)((int)puRam201035cc + iVar9) = 0;
          puVar6 = puRam201035d4;
          iVar9 = iVar9 + 4;
        } while (iVar9 != (int)puVar20 * 4);
        if (puRam201035d4 != (uint *)0x0) {
          uVar2 = (int)puVar20 - 1;
          puVar3 = (uint *)puRam201035d4[1];
          if ((uVar2 & (uint)puVar20) != 0) {
            if (puVar20 <= puVar3) {
              puVar3 = (uint *)((int)puVar3 - (int)puVar20 * ((uint)puVar3 / (uint)puVar20));
            }
            puRam201035cc[(int)puVar3] = 0x201035d4;
            puVar5 = (uint *)*puVar6;
joined_r0x0c404ad2:
            if (puVar5 != (uint *)0x0) {
              do {
                puVar8 = puVar5;
                puVar11 = (uint *)puVar8[1];
                if (puVar20 <= puVar11) {
                  puVar11 = (uint *)((int)puVar11 - (int)puVar20 * ((uint)puVar11 / (uint)puVar20));
                }
                if (puVar11 != puVar3) {
                  if (puRam201035cc[(int)puVar11] != 0) goto code_r0x0c404ae4;
                  puRam201035cc[(int)puVar11] = (uint)puVar6;
                }
                puVar5 = (uint *)*puVar8;
                puVar6 = puVar8;
                puVar3 = puVar11;
                if ((uint *)*puVar8 == (uint *)0x0) break;
              } while( true );
            }
            goto LAB_0c404b24;
          }
LAB_0c404ed4:
          puVar6 = puRam201035d4;
          puRam201035cc[(uint)puVar3 & uVar2] = 0x201035d4;
          uVar14 = (uint)puVar3 & uVar2;
          puVar3 = (uint *)*puVar6;
          while (puVar5 = puVar3, puVar5 != (uint *)0x0) {
            uVar10 = puVar5[1] & uVar2;
            if (uVar10 != uVar14) {
              if (puRam201035cc[uVar10] == 0) {
                puRam201035cc[uVar10] = (uint)puVar6;
              }
              else {
                *puVar6 = *puVar5;
                *puVar5 = *(uint *)puRam201035cc[uVar10];
                *(uint **)puRam201035cc[uVar10] = puVar5;
                puVar5 = puVar6;
                uVar10 = uVar14;
              }
            }
            uVar14 = uVar10;
            puVar6 = puVar5;
            puVar3 = (uint *)*puVar5;
          }
        }
      }
      else {
        if (((int)puVar20 - 1U & (uint)puVar20) != 0) {
          puVar20 = (uint *)FUN_0c9b1a94(puVar20);
        }
        if (puRam201035d0 < puVar20) {
          puVar3 = puRam201035d0;
          puVar6 = puVar20;
          if ((uint *)0x3fffffff < puVar20) goto LAB_0c405dec;
          puVar6 = (uint *)FUN_0c9c1e5c((int)puVar20 << 2);
          bVar16 = puRam201035cc != (uint *)0x0;
          puVar3 = puRam201035cc;
          puRam201035cc = puVar6;
          if (bVar16) {
LAB_0c404a76:
            FUN_0c9c1eac(puVar3,(int)puRam201035d0 << 2);
          }
          puRam201035d0 = puVar20;
          *puRam201035cc = 0;
          if (puVar20 != (uint *)0x1) goto LAB_0c404a94;
          if (puRam201035d4 != (uint *)0x0) {
            uVar2 = 0;
            puVar3 = (uint *)puRam201035d4[1];
            goto LAB_0c404ed4;
          }
        }
        else {
LAB_0c404ce2:
          puVar3 = puRam201035d0;
          if (puVar20 < puRam201035d0) {
            fVar19 = (float)FPRoundInt((float)uRam201035d8 / fRam201035dc,0x20,1,0);
            puVar6 = (uint *)((uint)(0.0 < fVar19) * (int)fVar19);
            puVar5 = puVar20;
            if ((puRam201035d0 < (uint *)0x3) ||
               (((int)puRam201035d0 - 1U & (uint)puRam201035d0) != 0)) {
              puVar6 = (uint *)FUN_0c9b1a94();
              if (puVar20 < puVar6) {
LAB_0c404e10:
                puVar5 = puVar6;
                if (puVar3 <= puVar6) goto LAB_0c404b24;
              }
              else {
LAB_0c40505a:
                puVar6 = puRam201035cc;
                if (puVar20 == (uint *)0x0) {
                  if (puRam201035cc == (uint *)0x0) {
                    puVar5 = (uint *)0x0;
                    puRam201035cc = puVar20;
                  }
                  else {
                    puRam201035cc = puVar20;
                    FUN_0c9c1eac(puVar6,(int)puRam201035d0 << 2);
                    puVar5 = puRam201035cc;
                  }
                  puVar3 = (uint *)0x0;
                  puVar6 = (uint *)((int)puVar15 << 2);
                  puRam201035d0 = puVar20;
                  goto LAB_0c404710;
                }
              }
LAB_0c404d28:
              puVar6 = puVar20;
              if ((uint *)0x3fffffff < puVar5) goto LAB_0c405dec;
            }
            else {
              if ((uint *)0x1 < puVar6) {
                puVar6 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar6 + -1) & 0xff));
                if (puVar20 < puVar6) goto LAB_0c404e10;
                goto LAB_0c404d28;
              }
              if (puVar6 <= puVar20) goto LAB_0c40505a;
              puVar5 = (uint *)0x1;
            }
            puStack_120 = puVar5;
            puVar3 = (uint *)FUN_0c9c1e5c((int)puVar5 * 4);
            puVar6 = puRam201035cc;
            bVar16 = puRam201035cc != (uint *)0x0;
            puRam201035cc = puVar3;
            if (bVar16) {
              FUN_0c9c1eac(puVar6,(int)puRam201035d0 << 2);
            }
            uVar2 = 0;
            puRam201035d0 = puStack_120;
            *puRam201035cc = 0;
            if (puStack_120 == (uint *)0x1) {
              if (puRam201035d4 != (uint *)0x0) {
                puVar6 = (uint *)puRam201035d4[1];
                goto LAB_0c405c84;
              }
            }
            else {
              iVar9 = 4;
              do {
                *(undefined4 *)((int)puRam201035cc + iVar9) = 0;
                puVar3 = puRam201035d4;
                iVar9 = iVar9 + 4;
              } while ((int)puVar5 * 4 - iVar9 != 0);
              if (puRam201035d4 != (uint *)0x0) {
                uVar2 = (int)puStack_120 - 1;
                puVar6 = (uint *)puRam201035d4[1];
                if ((uVar2 & (uint)puStack_120) != 0) {
                  if (puStack_120 <= puVar6) {
                    puVar6 = (uint *)((int)puVar6 -
                                     (int)puStack_120 * ((uint)puVar6 / (uint)puStack_120));
                  }
                  puRam201035cc[(int)puVar6] = 0x201035d4;
                  puVar5 = (uint *)*puVar3;
joined_r0x0c404dac:
                  if (puVar5 != (uint *)0x0) {
                    do {
                      puVar20 = puVar5;
                      puVar8 = (uint *)puVar20[1];
                      if (puStack_120 <= puVar8) {
                        puVar8 = (uint *)((int)puVar8 -
                                         (int)puStack_120 * ((uint)puVar8 / (uint)puStack_120));
                      }
                      if (puVar8 != puVar6) {
                        if (puRam201035cc[(int)puVar8] != 0) goto code_r0x0c404dc4;
                        puRam201035cc[(int)puVar8] = (uint)puVar3;
                      }
                      puVar5 = (uint *)*puVar20;
                      puVar3 = puVar20;
                      puVar6 = puVar8;
                      if ((uint *)*puVar20 == (uint *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c404b24;
                }
LAB_0c405c84:
                puVar3 = puRam201035d4;
                puRam201035cc[(uint)puVar6 & uVar2] = 0x201035d4;
                uVar14 = (uint)puVar6 & uVar2;
                puVar6 = (uint *)*puVar3;
                while (puVar5 = puVar6, puVar5 != (uint *)0x0) {
                  uVar10 = puVar5[1] & uVar2;
                  if (uVar10 != uVar14) {
                    if (puRam201035cc[uVar10] == 0) {
                      puRam201035cc[uVar10] = (uint)puVar3;
                    }
                    else {
                      *puVar3 = *puVar5;
                      *puVar5 = *(uint *)puRam201035cc[uVar10];
                      *(uint **)puRam201035cc[uVar10] = puVar5;
                      puVar5 = puVar3;
                      uVar10 = uVar14;
                    }
                  }
                  uVar14 = uVar10;
                  puVar3 = puVar5;
                  puVar6 = (uint *)*puVar5;
                }
              }
            }
          }
        }
      }
LAB_0c404b24:
      puVar3 = puRam201035d0;
      puVar5 = puRam201035cc;
      if (((int)puRam201035d0 - 1U & (uint)puRam201035d0) == 0) {
        puVar15 = (uint *)((uint)puVar15 & (int)puRam201035d0 - 1U);
LAB_0c404b78:
        puVar6 = (uint *)((int)puVar15 << 2);
        goto LAB_0c404710;
      }
      if (puVar15 < puRam201035d0) goto LAB_0c404b78;
      iVar9 = (int)puVar15 - (int)puRam201035d0 * ((uint)puVar15 / (uint)puRam201035d0);
      puVar6 = (uint *)(iVar9 * 4);
      puVar15 = (uint *)puRam201035cc[iVar9];
      if (puVar15 != (uint *)0x0) goto LAB_0c40471a;
LAB_0c404b48:
      puVar15 = puVar12;
      *puVar12 = (uint)puRam201035d4;
      puRam201035d4 = puVar15;
      *(undefined4 *)((int)puVar5 + (int)puVar6) = 0x201035d4;
      if (*puVar12 != 0) {
        puVar15 = *(uint **)(*puVar12 + 4);
        if (((uint)puVar3 & (int)puVar3 - 1U) == 0) {
          puVar15 = (uint *)((uint)puVar15 & (int)puVar3 - 1U);
        }
        else if (puVar3 <= puVar15) {
          puVar15 = (uint *)((int)puVar15 - (int)puVar3 * ((uint)puVar15 / (uint)puVar3));
        }
        puRam201035cc[(int)puVar15] = (uint)puVar12;
      }
    }
    uRam201035d8 = uRam201035d8 + 1;
    if (unaff_r10 != puStack_11c) goto LAB_0c404688;
    goto LAB_0c404322;
  }
  do {
    puRam201035cc[(int)puVar6] = 0;
    puVar3 = puRam201035d4;
    puVar6 = (uint *)((int)puVar6 + 1);
  } while (puVar15 != puVar6);
  puRam201035d4 = (uint *)0x0;
  uRam201035d8 = 0;
  if (puVar3 == (uint *)0x0) goto LAB_0c404620;
  puVar3[2] = 0x123;
  puVar3[3] = 0xc402f75;
  puVar3[4] = 0xc402ded;
  FUN_0c9c2ef4(puVar3 + 5,auStack_c4);
  *(undefined1 *)(puVar3 + 8) = uStack_b8;
  puVar6 = (uint *)puVar3[2];
  puVar12 = (uint *)*puVar3;
  puVar3[1] = (uint)puVar6;
  if (puRam201035d0 == (uint *)0x0) {
    fVar19 = (float)FPRoundInt((float)(uRam201035d8 + 1) / fRam201035dc,0x20,1,0);
    puVar15 = (uint *)((uint)(0.0 < fVar19) * (int)fVar19);
    if (puVar15 < (uint *)0x2) {
      puVar13 = (uint *)FUN_0c9c1e5c(8);
      if (puRam201035cc != (uint *)0x0) {
        puVar15 = (uint *)0x2;
        puVar6 = puRam201035cc;
        puRam201035cc = puVar13;
LAB_0c40512a:
        FUN_0c9c1eac(puVar6,(int)puRam201035d0 << 2);
        goto LAB_0c405138;
      }
      puVar15 = (uint *)0x2;
      puRam201035cc = puVar13;
      *puVar13 = 0;
      puRam201035d0 = (uint *)0x2;
LAB_0c405146:
      iVar9 = 4;
      do {
        *(undefined4 *)((int)puRam201035cc + iVar9) = 0;
        puVar13 = puRam201035d4;
        iVar9 = iVar9 + 4;
      } while (iVar9 != (int)puVar15 * 4);
      if (puRam201035d4 != (uint *)0x0) {
        uVar2 = (int)puVar15 - 1;
        puVar6 = (uint *)puRam201035d4[1];
        if ((uVar2 & (uint)puVar15) != 0) {
          if (puVar15 <= puVar6) {
            puVar6 = (uint *)((int)puVar6 - (int)puVar15 * ((uint)puVar6 / (uint)puVar15));
          }
          puRam201035cc[(int)puVar6] = 0x201035d4;
          puVar5 = (uint *)*puVar13;
joined_r0x0c405186:
          if (puVar5 != (uint *)0x0) {
            do {
              puVar20 = puVar5;
              puVar8 = (uint *)puVar20[1];
              if (puVar15 <= puVar8) {
                puVar8 = (uint *)((int)puVar8 - (int)puVar15 * ((uint)puVar8 / (uint)puVar15));
              }
              if (puVar8 != puVar6) {
                if (puRam201035cc[(int)puVar8] != 0) goto code_r0x0c405198;
                puRam201035cc[(int)puVar8] = (uint)puVar13;
              }
              puVar5 = (uint *)*puVar20;
              puVar13 = puVar20;
              puVar6 = puVar8;
              if ((uint *)*puVar20 == (uint *)0x0) break;
            } while( true );
          }
          goto LAB_0c4051d8;
        }
LAB_0c405910:
        puVar13 = puRam201035d4;
        puRam201035cc[uVar2 & (uint)puVar6] = 0x201035d4;
        uVar14 = uVar2 & (uint)puVar6;
        puVar15 = (uint *)*puVar13;
        while (puVar6 = puVar15, puVar6 != (uint *)0x0) {
          uVar10 = puVar6[1] & uVar2;
          if (uVar10 != uVar14) {
            if (puRam201035cc[uVar10] == 0) {
              puRam201035cc[uVar10] = (uint)puVar13;
            }
            else {
              *puVar13 = *puVar6;
              *puVar6 = *(uint *)puRam201035cc[uVar10];
              *(uint **)puRam201035cc[uVar10] = puVar6;
              puVar6 = puVar13;
              uVar10 = uVar14;
            }
          }
          uVar14 = uVar10;
          puVar13 = puVar6;
          puVar15 = (uint *)*puVar6;
        }
      }
    }
    else {
      if (puVar15 == (uint *)0x0) {
        puVar15 = (uint *)0x1;
      }
      if (((int)puVar15 - 1U & (uint)puVar15) != 0) goto LAB_0c40565a;
LAB_0c405110:
      puVar6 = puRam201035d0;
      if ((uint *)0x3fffffff < puVar15) goto LAB_0c405dec;
      puVar13 = (uint *)FUN_0c9c1e5c((int)puVar15 << 2);
      bVar16 = puRam201035cc != (uint *)0x0;
      puVar6 = puRam201035cc;
      puRam201035cc = puVar13;
      if (bVar16) goto LAB_0c40512a;
LAB_0c405138:
      uVar2 = 0;
      puRam201035d0 = puVar15;
      *puRam201035cc = 0;
      if (puVar15 != (uint *)0x1) goto LAB_0c405146;
      if (puRam201035d4 != (uint *)0x0) {
        puVar6 = (uint *)puRam201035d4[1];
        goto LAB_0c405910;
      }
    }
LAB_0c4051d8:
    uVar14 = (int)puRam201035d0 - 1;
    puVar6 = (uint *)puVar3[1];
    uVar2 = (uint)puRam201035d0 & uVar14;
LAB_0c4051e6:
    puVar13 = puRam201035d0;
    puVar5 = puRam201035cc;
    if (uVar2 == 0) goto LAB_0c405558;
    if (puRam201035d0 <= puVar6) {
      puVar6 = (uint *)((int)puVar6 - (int)puRam201035d0 * ((uint)puVar6 / (uint)puRam201035d0));
    }
    puVar15 = (uint *)puRam201035cc[(int)puVar6];
    if (puVar15 == (uint *)0x0) goto LAB_0c405566;
LAB_0c405202:
    *puVar3 = *puVar15;
    *puVar15 = (uint)puVar3;
  }
  else {
    uVar14 = (int)puRam201035d0 - 1;
    uVar2 = (uint)puRam201035d0 & uVar14;
    unaff_r10 = puRam201035cc;
    if (uVar2 != 0) {
      puVar15 = puVar6;
      if (puRam201035d0 <= puVar6) {
        puVar15 = (uint *)((int)puVar6 - (int)puRam201035d0 * ((uint)puVar6 / (uint)puRam201035d0));
      }
      piVar7 = (int *)puRam201035cc[(int)puVar15];
      if (piVar7 == (int *)0x0) goto LAB_0c4055b2;
LAB_0c4042a8:
      piVar7 = (int *)*piVar7;
      if (piVar7 == (int *)0x0) goto LAB_0c4055b2;
      if (uVar2 == 0) {
        do {
          while (puVar6 != (uint *)piVar7[1]) {
            if ((puVar15 != (uint *)(uVar14 & (uint)piVar7[1])) ||
               (piVar7 = (int *)*piVar7, piVar7 == (int *)0x0)) goto LAB_0c4056be;
          }
          if (piVar7[2] == puVar3[2]) goto LAB_0c4042e4;
          piVar7 = (int *)*piVar7;
        } while (piVar7 != (int *)0x0);
LAB_0c4056be:
        unaff_r10 = (uint *)0x0;
      }
      else {
        do {
          puVar5 = (uint *)piVar7[1];
          if (puVar6 == puVar5) {
            if (puVar3[2] == piVar7[2]) goto LAB_0c4042e4;
          }
          else {
            if (puRam201035d0 <= puVar5) {
              unaff_r10 = (uint *)((uint)puVar5 / (uint)puRam201035d0);
              puVar5 = (uint *)((int)puVar5 - (int)puRam201035d0 * (int)unaff_r10);
            }
            if (puVar15 != puVar5) break;
          }
          piVar7 = (int *)*piVar7;
        } while (piVar7 != (int *)0x0);
      }
      fVar17 = (float)(uRam201035d8 + 1);
      fVar19 = (float)puRam201035d0 * fRam201035dc;
      if (fVar17 != fVar19 && fVar17 < fVar19 == (NAN(fVar17) || NAN(fVar19))) goto LAB_0c4054aa;
      uVar2 = (uint)puRam201035d0 & uVar14;
      goto LAB_0c4051e6;
    }
    puVar15 = (uint *)((uint)puVar6 & uVar14);
    piVar7 = (int *)puRam201035cc[(int)puVar15];
    if (piVar7 != (int *)0x0) goto LAB_0c4042a8;
LAB_0c4055b2:
    fVar17 = (float)(uRam201035d8 + 1);
    if (-1 < (int)((uint)((float)puRam201035d0 * fRam201035dc < fVar17) << 0x1f)) goto LAB_0c4051e6;
LAB_0c4054aa:
    puVar6 = (uint *)((int)puRam201035d0 * 2);
    if (puRam201035d0 < (uint *)0x3) {
      fVar19 = (float)FPRoundInt(fVar17 / fRam201035dc,0x20,1,0);
      puVar15 = (uint *)((uint)(0.0 < fVar19) * (int)fVar19);
      if (puVar15 < (uint *)((int)puVar6 + 1)) {
        puVar15 = (uint *)((int)puVar6 + 1);
      }
      if (((int)puVar15 - 1U & (uint)puVar15) == 0) goto LAB_0c405110;
LAB_0c40565a:
      puVar15 = (uint *)FUN_0c9b1a94(puVar15);
LAB_0c4054e0:
      if (puRam201035d0 < puVar15) goto LAB_0c405110;
      if (puVar15 < puRam201035d0) goto LAB_0c4054ea;
      goto LAB_0c4051d8;
    }
    fVar19 = (float)FPRoundInt(fVar17 / fRam201035dc,0x20,1,0);
    puVar5 = (uint *)((uint)(0.0 < fVar19) * (int)fVar19);
    if (uVar2 != 0) {
      puVar6 = (uint *)((int)puVar6 + 1);
    }
    puVar15 = puVar6;
    if (puVar6 < puVar5) {
      puVar15 = puVar5;
    }
    if (puVar15 != (uint *)0x1) {
      if (((int)puVar15 - 1U & (uint)puVar15) != 0) goto LAB_0c40565a;
      goto LAB_0c4054e0;
    }
    puVar15 = (uint *)0x2;
LAB_0c4054ea:
    puVar6 = puRam201035d0;
    fVar19 = (float)FPRoundInt((float)uRam201035d8 / fRam201035dc,0x20,1,0);
    puVar5 = (uint *)((uint)(0.0 < fVar19) * (int)fVar19);
    unaff_r10 = puVar15;
    if (((uint *)0x2 < puRam201035d0) && (((int)puRam201035d0 - 1U & (uint)puRam201035d0) == 0)) {
      if ((uint *)0x1 < puVar5) {
        puVar5 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar5 + -1) & 0xff));
        if (puVar15 < puVar5) goto LAB_0c4057cc;
        goto LAB_0c4057d2;
      }
      if (puVar5 <= puVar15) goto LAB_0c405526;
      unaff_r10 = (uint *)0x1;
LAB_0c4057da:
      puVar15 = (uint *)FUN_0c9c1e5c((int)unaff_r10 * 4);
      puVar13 = puRam201035cc;
      bVar16 = puRam201035cc != (uint *)0x0;
      puRam201035cc = puVar15;
      if (bVar16) {
        FUN_0c9c1eac(puVar13,(int)puRam201035d0 << 2);
      }
      uVar2 = 0;
      puRam201035d0 = unaff_r10;
      *puRam201035cc = 0;
      if (unaff_r10 == (uint *)0x1) {
        if (puRam201035d4 != (uint *)0x0) {
          puVar15 = (uint *)puRam201035d4[1];
LAB_0c405d04:
          puVar13 = puRam201035d4;
          puRam201035cc[(uint)puVar15 & uVar2] = 0x201035d4;
          uVar14 = (uint)puVar15 & uVar2;
          puVar15 = (uint *)*puVar13;
          while (puVar6 = puVar15, puVar6 != (uint *)0x0) {
            uVar10 = puVar6[1] & uVar2;
            if (uVar10 != uVar14) {
              if (puRam201035cc[uVar10] == 0) {
                puRam201035cc[uVar10] = (uint)puVar13;
              }
              else {
                *puVar13 = *puVar6;
                *puVar6 = *(uint *)puRam201035cc[uVar10];
                *(uint **)puRam201035cc[uVar10] = puVar6;
                puVar6 = puVar13;
                uVar10 = uVar14;
              }
            }
            uVar14 = uVar10;
            puVar13 = puVar6;
            puVar15 = (uint *)*puVar6;
          }
        }
      }
      else {
        iVar9 = 4;
        do {
          *(undefined4 *)((int)puRam201035cc + iVar9) = 0;
          puVar13 = puRam201035d4;
          iVar9 = iVar9 + 4;
        } while ((int)unaff_r10 * 4 != iVar9);
        if (puRam201035d4 != (uint *)0x0) {
          uVar2 = (int)unaff_r10 - 1;
          puVar15 = (uint *)puRam201035d4[1];
          if ((uVar2 & (uint)unaff_r10) == 0) goto LAB_0c405d04;
          if (unaff_r10 <= puVar15) {
            puVar15 = (uint *)((int)puVar15 - (int)unaff_r10 * ((uint)puVar15 / (uint)unaff_r10));
          }
          puRam201035cc[(int)puVar15] = 0x201035d4;
          puVar6 = (uint *)*puVar13;
          while (puVar5 = puVar6, puVar5 != (uint *)0x0) {
            puVar20 = (uint *)puVar5[1];
            if (unaff_r10 <= puVar20) {
              puVar20 = (uint *)((int)puVar20 - (int)unaff_r10 * ((uint)puVar20 / (uint)unaff_r10));
            }
            if (puVar20 != puVar15) {
              if (puRam201035cc[(int)puVar20] == 0) {
                puRam201035cc[(int)puVar20] = (uint)puVar13;
              }
              else {
                *puVar13 = *puVar5;
                *puVar5 = *(uint *)puRam201035cc[(int)puVar20];
                *(uint **)puRam201035cc[(int)puVar20] = puVar5;
                puVar5 = puVar13;
                puVar20 = puVar15;
              }
            }
            puVar15 = puVar20;
            puVar13 = puVar5;
            puVar6 = (uint *)*puVar5;
          }
        }
      }
      goto LAB_0c4051d8;
    }
    puVar5 = (uint *)FUN_0c9b1a94();
    if (puVar15 < puVar5) {
LAB_0c4057cc:
      unaff_r10 = puVar5;
      if (puVar6 <= puVar5) goto LAB_0c4051d8;
LAB_0c4057d2:
      if ((uint *)0x3fffffff < unaff_r10) goto LAB_0c405dec;
      goto LAB_0c4057da;
    }
LAB_0c405526:
    puVar5 = puRam201035cc;
    if (puVar15 != (uint *)0x0) goto LAB_0c4057d2;
    bVar16 = puRam201035cc != (uint *)0x0;
    puRam201035cc = puVar15;
    if (bVar16) {
      FUN_0c9c1eac(puVar5,(int)puRam201035d0 << 2);
      puVar5 = puRam201035cc;
    }
    uVar14 = 0xffffffff;
    puVar6 = (uint *)puVar3[1];
    puVar13 = (uint *)0x0;
    puRam201035d0 = puVar15;
LAB_0c405558:
    puVar6 = (uint *)((uint)puVar6 & uVar14);
    puVar15 = (uint *)puVar5[(int)puVar6];
    uVar2 = 0;
    if (puVar15 != (uint *)0x0) goto LAB_0c405202;
LAB_0c405566:
    *puVar3 = (uint)puRam201035d4;
    puRam201035d4 = puVar3;
    puRam201035cc[(int)puVar6] = 0x201035d4;
    if (*puVar3 != 0) {
      puVar15 = *(uint **)(*puVar3 + 4);
      if (uVar2 == 0) {
        puVar15 = (uint *)((uint)puVar15 & uVar14);
      }
      else if (puVar13 <= puVar15) {
        puVar15 = (uint *)((int)puVar15 - (int)puVar13 * ((uint)puVar15 / (uint)puVar13));
      }
      puRam201035cc[(int)puVar15] = (uint)puVar3;
    }
  }
  uRam201035d8 = uRam201035d8 + 1;
LAB_0c4042e4:
  if (puVar12 != (uint *)0x0) {
    bVar1 = (byte)puVar12[5];
    puVar13 = (uint *)*puVar12;
    while( true ) {
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c9c1eac(puVar12[7],puVar12[5] & 0xfffffffe);
        FUN_0c9c1eac(puVar12,0x24);
      }
      else {
        FUN_0c9c1eac(puVar12,0x24);
      }
      if (puVar13 == (uint *)0x0) break;
      bVar1 = (byte)puVar13[5];
      puVar12 = puVar13;
      puVar13 = (uint *)*puVar13;
    }
  }
LAB_0c404322:
  if ((int)(auStack_c4[0] << 0x1f) < 0) {
    FUN_0c9c1eac(uStack_bc,auStack_c4[0] & 0xfffffffe);
  }
  puVar13 = puRam201035e4;
  puVar15 = (uint *)0x0;
  uStack_113 = uRam2cc1bf58;
  uStack_111 = uRam2cc1bf5a;
  uStack_110 = uStack_110 & 0xffffff00;
  uStack_118 = CONCAT31((int3)uRam2cc1bf54,0xe);
  uStack_114 = (undefined1)((uint)uRam2cc1bf54 >> 0x18);
  uStack_f4 = CONCAT13(uRam2cc1bf5a,CONCAT21(uRam2cc1bf58,uStack_114));
  uStack_f8 = uStack_118;
  uStack_f0 = uStack_110;
  uStack_107 = uRam2cc1bf60;
  auStack_b4 = (undefined1  [4])0x25;
  uStack_105 = uRam2cc1bf62;
  uStack_9c = 2;
  puStack_b0 = (uint *)0xc402dc5;
  puStack_ac = (uint *)&UNK_0c405ee5;
  uStack_a8 = uStack_118;
  uStack_a4 = uStack_f4;
  uStack_a0 = uStack_110;
  uStack_104 = uStack_104 & 0xffffff00;
  uStack_10c = CONCAT31((int3)uRam2cc1bf5c,0xe);
  uStack_108 = (undefined1)((uint)uRam2cc1bf5c >> 0x18);
  uStack_dc = CONCAT13(uRam2cc1bf62,CONCAT21(uRam2cc1bf60,uStack_108));
  uStack_e0 = uStack_10c;
  uStack_d8 = uStack_104;
  uStack_98 = 0xb;
  uStack_94 = 0xc402dd9;
  puStack_90 = &UNK_0c406291;
  uStack_7c = 0xb5;
  uStack_78 = 0xc402e35;
  puStack_74 = &UNK_0c4061a5;
  uStack_60 = 0x48;
  uStack_44 = 0xa8;
  uStack_5c = 0xc402e79;
  uStack_80 = 2;
  uStack_58 = 0xc405df9;
  uStack_70 = 0;
  puStack_40 = &UNK_0c406551;
  uStack_64 = 2;
  uStack_3c = 0xc402e11;
  uStack_54 = 0;
  uStack_48 = 2;
  uStack_38 = 0;
  uStack_2c = 2;
  uStack_8c = uStack_10c;
  uStack_88 = uStack_dc;
  uStack_84 = uStack_104;
  if (puRam201035e4 != (uint *)0x0) {
    do {
      puRam201035e0[(int)puVar15] = 0;
      unaff_r10 = puRam201035e8;
      puVar15 = (uint *)((int)puVar15 + 1);
    } while (puVar13 != puVar15);
    puRam201035e8 = (uint *)0x0;
    uRam201035ec = 0;
    if (unaff_r10 != (uint *)0x0) {
      puVar6 = &uStack_98;
      puVar15 = unaff_r10;
      do {
        puVar13 = puVar15;
        puVar12 = puVar13 + 2;
        puVar13[2] = puVar6[-7];
        puVar13[3] = puVar6[-6];
        puVar13[4] = puVar6[-5];
        puStack_11c = puVar6;
        FUN_0c9c2ef4(puVar13 + 5,puVar6 + -4);
        puVar3 = (uint *)*puVar12;
        *(char *)(puVar13 + 8) = (char)puVar6[-1];
        puVar15 = (uint *)*puVar13;
        puVar13[1] = (uint)puVar3;
        if (puRam201035e4 == (uint *)0x0) {
          fVar19 = (float)FPRoundInt((float)(uRam201035ec + 1) / fRam201035f0,0x20,1,0);
          puVar12 = (uint *)((uint)(0.0 < fVar19) * (int)fVar19);
          if (puVar12 < (uint *)0x2) {
            puVar3 = (uint *)FUN_0c9c1e5c(8);
            if (puRam201035e0 != (uint *)0x0) {
              puVar12 = (uint *)0x2;
              puVar5 = puRam201035e0;
              puRam201035e0 = puVar3;
              goto LAB_0c405266;
            }
            puVar12 = (uint *)0x2;
            puRam201035e0 = puVar3;
            *puVar3 = 0;
            puRam201035e4 = (uint *)0x2;
LAB_0c405282:
            iVar9 = 4;
            do {
              *(undefined4 *)((int)puRam201035e0 + iVar9) = 0;
              puVar3 = puRam201035e8;
              iVar9 = iVar9 + 4;
            } while (iVar9 != (int)puVar12 * 4);
            if (puRam201035e8 != (uint *)0x0) {
              uVar2 = (int)puVar12 - 1;
              puVar5 = (uint *)puRam201035e8[1];
              if ((uVar2 & (uint)puVar12) != 0) {
                if (puVar12 <= puVar5) {
                  puVar5 = (uint *)((int)puVar5 - (int)puVar12 * ((uint)puVar5 / (uint)puVar12));
                }
                puRam201035e0[(int)puVar5] = 0x201035e8;
                puVar20 = (uint *)*puVar3;
joined_r0x0c4052c0:
                if (puVar20 != (uint *)0x0) {
                  do {
                    puVar8 = (uint *)puVar20[1];
                    if (puVar12 <= puVar8) {
                      puVar8 = (uint *)((int)puVar8 - (int)puVar12 * ((uint)puVar8 / (uint)puVar12))
                      ;
                    }
                    if (puVar8 != puVar5) {
                      if (puRam201035e0[(int)puVar8] != 0) goto code_r0x0c4052d2;
                      puRam201035e0[(int)puVar8] = (uint)puVar3;
                    }
                    puVar11 = (uint *)*puVar20;
                    puVar5 = puVar8;
                    puVar3 = puVar20;
                    puVar20 = puVar11;
                    if (puVar11 == (uint *)0x0) break;
                  } while( true );
                }
                goto LAB_0c405312;
              }
              goto LAB_0c4058aa;
            }
          }
          else {
            if (puVar12 == (uint *)0x0) {
              puVar12 = (uint *)0x1;
            }
            if (((int)puVar12 - 1U & (uint)puVar12) != 0) goto LAB_0c40568a;
LAB_0c40524c:
            puVar3 = puRam201035e4;
            if ((uint *)0x3fffffff < puVar12) goto LAB_0c405dec;
            puVar3 = (uint *)FUN_0c9c1e5c((int)puVar12 << 2);
            bVar16 = puRam201035e0 != (uint *)0x0;
            puVar5 = puRam201035e0;
            puRam201035e0 = puVar3;
            if (bVar16) {
LAB_0c405266:
              FUN_0c9c1eac(puVar5,(int)puRam201035e4 << 2);
            }
            puRam201035e4 = puVar12;
            *puRam201035e0 = 0;
            if (puVar12 != (uint *)0x1) goto LAB_0c405282;
            if (puRam201035e8 == (uint *)0x0) goto LAB_0c405312;
            uVar2 = 0;
            puVar5 = (uint *)puRam201035e8[1];
LAB_0c4058aa:
            puVar3 = puRam201035e8;
            puRam201035e0[(uint)puVar5 & uVar2] = 0x201035e8;
            uVar14 = (uint)puVar5 & uVar2;
            puVar12 = (uint *)*puVar3;
            while (puVar5 = puVar12, puVar5 != (uint *)0x0) {
              uVar10 = puVar5[1] & uVar2;
              if (uVar10 != uVar14) {
                if (puRam201035e0[uVar10] == 0) {
                  puRam201035e0[uVar10] = (uint)puVar3;
                }
                else {
                  *puVar3 = *puVar5;
                  *puVar5 = *(uint *)puRam201035e0[uVar10];
                  *(uint **)puRam201035e0[uVar10] = puVar5;
                  uVar10 = uVar14;
                  puVar5 = puVar3;
                }
              }
              uVar14 = uVar10;
              puVar3 = puVar5;
              puVar12 = (uint *)*puVar5;
            }
          }
LAB_0c405312:
          uVar2 = (int)puRam201035e4 - 1;
          puVar3 = (uint *)puVar13[1];
          puVar5 = (uint *)((uint)puRam201035e4 & uVar2);
LAB_0c405322:
          puVar20 = puRam201035e4;
          unaff_r10 = puRam201035e0;
          if (puVar5 == (uint *)0x0) goto LAB_0c40542c;
          if (puRam201035e4 <= puVar3) {
            puVar3 = (uint *)((int)puVar3 -
                             (int)puRam201035e4 * ((uint)puVar3 / (uint)puRam201035e4));
          }
          puVar12 = (uint *)puRam201035e0[(int)puVar3];
          if (puVar12 == (uint *)0x0) goto LAB_0c40543a;
LAB_0c40533c:
          *puVar13 = *puVar12;
          *puVar12 = (uint)puVar13;
        }
        else {
          uVar2 = (int)puRam201035e4 - 1;
          puVar5 = (uint *)((uint)puRam201035e4 & uVar2);
          unaff_r10 = puRam201035e0;
          if (puVar5 == (uint *)0x0) {
            puStack_120 = (uint *)((uint)puVar3 & uVar2);
LAB_0c4044a4:
            piVar7 = (int *)puRam201035e0[(int)puStack_120];
            if (piVar7 == (int *)0x0) goto LAB_0c4055fc;
LAB_0c4044b2:
            piVar7 = (int *)*piVar7;
            if (piVar7 == (int *)0x0) goto LAB_0c4055fc;
            if (puVar5 == (uint *)0x0) {
              do {
                while (puVar3 != (uint *)piVar7[1]) {
                  if ((puStack_120 != (uint *)(uVar2 & (uint)piVar7[1])) ||
                     (piVar7 = (int *)*piVar7, piVar7 == (int *)0x0)) goto LAB_0c4056e8;
                }
                unaff_r10 = (uint *)0x0;
                puVar20 = puStack_120;
                if (piVar7[2] == *puVar12) goto LAB_0c404532;
                piVar7 = (int *)*piVar7;
              } while (piVar7 != (int *)0x0);
LAB_0c4056e8:
              unaff_r10 = (uint *)0x0;
              puVar20 = puStack_120;
            }
            else {
              do {
                puVar8 = (uint *)piVar7[1];
                puVar20 = puVar5;
                if (puVar3 == puVar8) {
                  if (*puVar12 == piVar7[2]) goto LAB_0c404532;
                }
                else {
                  if (puRam201035e4 <= puVar8) {
                    unaff_r10 = (uint *)((uint)puVar8 / (uint)puRam201035e4);
                    puVar8 = (uint *)((int)puVar8 - (int)puRam201035e4 * (int)unaff_r10);
                  }
                  if (puStack_120 != puVar8) break;
                }
                piVar7 = (int *)*piVar7;
              } while (piVar7 != (int *)0x0);
            }
            puStack_120 = puVar20;
            fVar17 = (float)(uRam201035ec + 1);
            fVar19 = (float)puRam201035e4 * fRam201035f0;
            if (fVar17 != fVar19 && fVar17 < fVar19 == (NAN(fVar17) || NAN(fVar19)))
            goto LAB_0c405386;
            puVar5 = (uint *)((uint)puRam201035e4 & uVar2);
            goto LAB_0c405322;
          }
          puStack_120 = puVar3;
          if (puVar3 < puRam201035e4) goto LAB_0c4044a4;
          puStack_120 = (uint *)((int)puVar3 -
                                (int)puRam201035e4 * ((uint)puVar3 / (uint)puRam201035e4));
          piVar7 = (int *)puRam201035e0[(int)puStack_120];
          if (piVar7 != (int *)0x0) goto LAB_0c4044b2;
LAB_0c4055fc:
          fVar17 = (float)(uRam201035ec + 1);
          if (-1 < (int)((uint)((float)puRam201035e4 * fRam201035f0 < fVar17) << 0x1f))
          goto LAB_0c405322;
LAB_0c405386:
          puVar3 = (uint *)((int)puRam201035e4 * 2);
          if (puRam201035e4 < (uint *)0x3) {
            fVar19 = (float)FPRoundInt(fVar17 / fRam201035f0,0x20,1,0);
            puVar12 = (uint *)((uint)(0.0 < fVar19) * (int)fVar19);
            if (puVar12 < (uint *)((int)puVar3 + 1)) {
              puVar12 = (uint *)((int)puVar3 + 1);
            }
            if (((int)puVar12 - 1U & (uint)puVar12) == 0) goto LAB_0c40524c;
LAB_0c40568a:
            puVar12 = (uint *)FUN_0c9b1a94(puVar12);
LAB_0c4053ba:
            if (puRam201035e4 < puVar12) goto LAB_0c40524c;
            if (puVar12 < puRam201035e4) goto LAB_0c4053c2;
            goto LAB_0c405312;
          }
          fVar19 = (float)FPRoundInt(fVar17 / fRam201035f0,0x20,1,0);
          puVar20 = (uint *)((uint)(0.0 < fVar19) * (int)fVar19);
          if (puVar5 != (uint *)0x0) {
            puVar3 = (uint *)((int)puVar3 + 1);
          }
          puVar12 = puVar3;
          if (puVar3 < puVar20) {
            puVar12 = puVar20;
          }
          if (puVar12 != (uint *)0x1) {
            if (((int)puVar12 - 1U & (uint)puVar12) != 0) goto LAB_0c40568a;
            goto LAB_0c4053ba;
          }
          puVar12 = (uint *)0x2;
LAB_0c4053c2:
          puVar3 = puRam201035e4;
          fVar19 = (float)FPRoundInt((float)uRam201035ec / fRam201035f0,0x20,1,0);
          puVar5 = (uint *)((uint)(0.0 < fVar19) * (int)fVar19);
          unaff_r10 = puVar12;
          if (((uint *)0x2 < puRam201035e4) &&
             (((int)puRam201035e4 - 1U & (uint)puRam201035e4) == 0)) {
            if ((uint *)0x1 < puVar5) {
              puVar5 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar5 + -1) & 0xff));
              if (puVar12 < puVar5) goto LAB_0c4056f8;
              goto LAB_0c4056fe;
            }
            if (puVar5 <= puVar12) goto LAB_0c4053f8;
            unaff_r10 = (uint *)0x1;
LAB_0c405706:
            puVar12 = (uint *)FUN_0c9c1e5c((int)unaff_r10 * 4);
            puVar3 = puRam201035e0;
            bVar16 = puRam201035e0 != (uint *)0x0;
            puRam201035e0 = puVar12;
            if (bVar16) {
              FUN_0c9c1eac(puVar3,(int)puRam201035e4 << 2);
            }
            uVar2 = 0;
            puRam201035e4 = unaff_r10;
            *puRam201035e0 = 0;
            if (unaff_r10 == (uint *)0x1) {
              if (puRam201035e8 != (uint *)0x0) {
                puVar3 = (uint *)puRam201035e8[1];
LAB_0c405d6c:
                puVar12 = puRam201035e8;
                puRam201035e0[(uint)puVar3 & uVar2] = 0x201035e8;
                uVar14 = (uint)puVar3 & uVar2;
                puVar3 = (uint *)*puVar12;
                while (puVar5 = puVar3, puVar5 != (uint *)0x0) {
                  uVar10 = puVar5[1] & uVar2;
                  if (uVar10 != uVar14) {
                    if (puRam201035e0[uVar10] == 0) {
                      puRam201035e0[uVar10] = (uint)puVar12;
                    }
                    else {
                      *puVar12 = *puVar5;
                      *puVar5 = *(uint *)puRam201035e0[uVar10];
                      *(uint **)puRam201035e0[uVar10] = puVar5;
                      uVar10 = uVar14;
                      puVar5 = puVar12;
                    }
                  }
                  uVar14 = uVar10;
                  puVar12 = puVar5;
                  puVar3 = (uint *)*puVar5;
                }
              }
            }
            else {
              iVar9 = 4;
              do {
                *(undefined4 *)((int)puRam201035e0 + iVar9) = 0;
                puVar12 = puRam201035e8;
                iVar9 = iVar9 + 4;
              } while ((int)unaff_r10 * 4 != iVar9);
              if (puRam201035e8 != (uint *)0x0) {
                uVar2 = (int)unaff_r10 - 1;
                puVar3 = (uint *)puRam201035e8[1];
                if ((uVar2 & (uint)unaff_r10) == 0) goto LAB_0c405d6c;
                if (unaff_r10 <= puVar3) {
                  puVar3 = (uint *)((int)puVar3 - (int)unaff_r10 * ((uint)puVar3 / (uint)unaff_r10))
                  ;
                }
                puRam201035e0[(int)puVar3] = 0x201035e8;
LAB_0c405774:
                puVar20 = puVar12;
                puVar5 = puVar3;
                puVar12 = (uint *)*puVar20;
                if (puVar12 != (uint *)0x0) {
                  while( true ) {
                    puVar3 = (uint *)puVar12[1];
                    if (unaff_r10 <= puVar3) {
                      puVar3 = (uint *)((int)puVar3 -
                                       (int)unaff_r10 * ((uint)puVar3 / (uint)unaff_r10));
                    }
                    if (puVar3 == puVar5) goto LAB_0c405774;
                    if (puRam201035e0[(int)puVar3] == 0) break;
                    *puVar20 = *puVar12;
                    *puVar12 = *(uint *)puRam201035e0[(int)puVar3];
                    *(uint **)puRam201035e0[(int)puVar3] = puVar12;
                    puVar12 = (uint *)*puVar20;
                    if (puVar12 == (uint *)0x0) goto LAB_0c405312;
                  }
                  puRam201035e0[(int)puVar3] = (uint)puVar20;
                  goto LAB_0c405774;
                }
              }
            }
            goto LAB_0c405312;
          }
          puVar5 = (uint *)FUN_0c9b1a94();
          if (puVar12 < puVar5) {
LAB_0c4056f8:
            unaff_r10 = puVar5;
            if (puVar3 <= puVar5) goto LAB_0c405312;
LAB_0c4056fe:
            if (unaff_r10 < (uint *)0x40000000) goto LAB_0c405706;
            goto LAB_0c405dec;
          }
LAB_0c4053f8:
          puVar5 = puRam201035e0;
          if (puVar12 != (uint *)0x0) goto LAB_0c4056fe;
          if (puRam201035e0 == (uint *)0x0) {
            unaff_r10 = (uint *)0x0;
            puRam201035e0 = puVar12;
          }
          else {
            puRam201035e0 = puVar12;
            FUN_0c9c1eac(puVar5,(int)puRam201035e4 << 2);
            unaff_r10 = puRam201035e0;
          }
          uVar2 = 0xffffffff;
          puVar3 = (uint *)puVar13[1];
          puVar20 = (uint *)0x0;
          puRam201035e4 = puVar12;
LAB_0c40542c:
          puVar3 = (uint *)((uint)puVar3 & uVar2);
          puVar12 = (uint *)unaff_r10[(int)puVar3];
          puVar5 = (uint *)0x0;
          if (puVar12 != (uint *)0x0) goto LAB_0c40533c;
LAB_0c40543a:
          *puVar13 = (uint)puRam201035e8;
          puRam201035e8 = puVar13;
          puRam201035e0[(int)puVar3] = 0x201035e8;
          if (*puVar13 != 0) {
            puVar3 = *(uint **)(*puVar13 + 4);
            if (puVar5 == (uint *)0x0) {
              puVar3 = (uint *)((uint)puVar3 & uVar2);
            }
            else if (puVar20 <= puVar3) {
              puVar3 = (uint *)((int)puVar3 - (int)puVar20 * ((uint)puVar3 / (uint)puVar20));
            }
            puRam201035e0[(int)puVar3] = (uint)puVar13;
          }
        }
        uRam201035ec = uRam201035ec + 1;
        puVar20 = puStack_120;
LAB_0c404532:
        puStack_120 = puVar20;
        if (puVar15 == (uint *)0x0) goto LAB_0c40457e;
        puVar6 = puVar6 + 7;
      } while (puVar6 != (uint *)&stack0xfffffff4);
      bVar1 = (byte)puVar15[5];
      unaff_r10 = puVar15;
      puVar15 = (uint *)*puVar15;
      while( true ) {
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c9c1eac(unaff_r10[7],unaff_r10[5] & 0xfffffffe);
          FUN_0c9c1eac(unaff_r10,0x24);
        }
        else {
          FUN_0c9c1eac(unaff_r10,0x24);
        }
        if (puVar15 == (uint *)0x0) break;
        bVar1 = (byte)puVar15[5];
        unaff_r10 = puVar15;
        puVar15 = (uint *)*puVar15;
      }
LAB_0c40457e:
      if (puStack_11c != &uStack_28) goto LAB_0c404760;
LAB_0c40458a:
      if ((int)(uStack_38 << 0x1f) < 0) {
        FUN_0c9c1eac(uStack_30,uStack_38 & 0xfffffffe);
        if (-1 < (int)(uStack_54 << 0x1f)) goto LAB_0c40459e;
LAB_0c405a02:
        FUN_0c9c1eac(uStack_4c,uStack_54 & 0xfffffffe);
        puVar12 = (uint *)(uStack_70 << 0x1f);
        if (-1 < (int)puVar12) goto LAB_0c4045a8;
LAB_0c405a1c:
        FUN_0c9c1eac(uStack_68,uStack_70 & 0xfffffffe);
        if (-1 < (int)(uStack_8c << 0x1f)) goto LAB_0c4045b2;
LAB_0c405a36:
        FUN_0c9c1eac(uStack_84,uStack_8c & 0xfffffffe);
        if (-1 < (int)(uStack_a8 << 0x1f)) goto LAB_0c4045bc;
LAB_0c405a50:
        FUN_0c9c1eac(uStack_a0,uStack_a8 & 0xfffffffe);
        if (-1 < (int)(uRam201035c0 << 0x1f)) goto LAB_0c4045c6;
LAB_0c405a6a:
        puVar6 = puRam201035c8;
        puVar15 = puRam201035c4;
        if (puRam201035c4 < (uint *)0xb) {
          auStack_b4[0] = (char)((int)puRam201035c4 << 1);
          puVar3 = (uint *)(auStack_b4 + 1);
        }
        else {
          puVar3 = (uint *)0x201035c0;
          if ((uint *)0xffffffef < puRam201035c4) goto LAB_0c405dec;
          puVar12 = puRam201035c4 + 4;
          puVar3 = (uint *)FUN_0c9c1e5c((uint)puVar12 & 0xfffffff0);
          auStack_b4 = (undefined1  [4])((uint)puVar12 & 0xfffffff0 | 1);
          puStack_b0 = puVar15;
          puStack_ac = puVar3;
        }
        func_0x0c595c58(puVar3,puVar6,(int)puVar15 + 1);
      }
      else {
        if ((int)(uStack_54 << 0x1f) < 0) goto LAB_0c405a02;
LAB_0c40459e:
        puVar12 = (uint *)(uStack_70 << 0x1f);
        if ((int)puVar12 < 0) goto LAB_0c405a1c;
LAB_0c4045a8:
        if ((int)(uStack_8c << 0x1f) < 0) goto LAB_0c405a36;
LAB_0c4045b2:
        if ((int)(uStack_a8 << 0x1f) < 0) goto LAB_0c405a50;
LAB_0c4045bc:
        if ((int)(uRam201035c0 << 0x1f) < 0) goto LAB_0c405a6a;
LAB_0c4045c6:
        auStack_b4 = (undefined1  [4])uRam201035c0;
        puStack_b0 = puRam201035c4;
        puStack_ac = puRam201035c8;
      }
      puStack_11c = (uint *)auStack_b4;
      uVar4 = FUN_0c439b3c();
      FUN_0c403120(puStack_11c,0x201035cc,uVar4);
      if ((int)auStack_b4 << 0x1f < 0) {
        FUN_0c9c1eac(puStack_ac,(uint)auStack_b4 & 0xfffffffe);
      }
      puVar12 = puRam201035c8;
      puVar15 = puRam201035c4;
      if ((int)(uRam201035c0 << 0x1f) < 0) {
        if (puRam201035c4 < (uint *)0xb) {
          auStack_b4[0] = (char)((int)puRam201035c4 << 1);
          puVar13 = (uint *)(auStack_b4 + 1);
        }
        else {
          puVar3 = (uint *)0x201035c0;
          if ((uint *)0xffffffef < puRam201035c4) {
LAB_0c405dec:
            uVar4 = 0xc405df1;
            FUN_0ca47fd4();
            puStack_14c = puVar15 + 0x6f;
            puStack_150 = puVar3;
            puStack_148 = puVar12;
            puStack_144 = auStack_130;
            puStack_140 = puVar6;
            puStack_13c = puVar13;
            puStack_138 = unaff_r10;
            uStack_134 = uVar4;
            uVar4 = FUN_0c43ede8(0x10,uRam000000d8,0);
            auStack_1a0[0] = 0x2cda9d54;
            uStack_1e0 = 0x2cda9d40;
            uStack_1dc = 0;
            FUN_0c9b2158(auStack_1a0,auStack_1d4);
            uStack_158 = 0;
            uStack_154 = 0xffffffff;
            uStack_1e0 = 0x2cda9dcc;
            auStack_1a0[0] = 0x2cda9df4;
            uStack_1d8 = 0x2cda9de0;
            FUN_0c9b2530(auStack_1d4);
            uStack_1b0 = 0;
            uStack_1ac = 0;
            uStack_1b4 = 0;
            uStack_1a8 = 0;
            uStack_1a4 = 0x18;
            auStack_1d4[0] = 0x2cda430c;
            FUN_0c9b2a98(&uStack_1d8,uVar4);
            FUN_0c3b0f18(&uStack_1ec,auStack_1d4);
            uStack_1d8 = 0x2cda9de0;
            auStack_1d4[0] = 0x2cda430c;
            uStack_1e0 = 0x2cda9dcc;
            auStack_1a0[0] = 0x2cda9df4;
            if ((int)(uStack_1b4 << 0x1f) < 0) {
              FUN_0c9c1eac(uStack_1ac,uStack_1b4 & 0xfffffffe);
            }
            FUN_0c9b240c(auStack_1d4);
            FUN_0c9b30c8(&uStack_1e0,0x2cda9d9c);
            FUN_0c9b2284(auStack_1a0);
            if ((int)((uint)(byte)*extraout_r1 << 0x1f) < 0) {
              FUN_0c9c1eac(extraout_r1[2],*extraout_r1 & 0xfffffffe);
            }
            *extraout_r1 = uStack_1ec;
            extraout_r1[1] = uStack_1e8;
            extraout_r1[2] = uStack_1e4;
            return;
          }
          puVar6 = puRam201035c4 + 4;
          puVar13 = (uint *)FUN_0c9c1e5c((uint)puVar6 & 0xfffffff0);
          auStack_b4 = (undefined1  [4])((uint)puVar6 & 0xfffffff0 | 1);
          puStack_b0 = puVar15;
          puStack_ac = puVar13;
        }
        func_0x0c595c58(puVar13,puVar12,(int)puVar15 + 1);
      }
      else {
        *puStack_11c = uRam201035c0;
        puStack_11c[1] = (uint)puRam201035c4;
        puStack_11c[2] = (uint)puRam201035c8;
      }
      uVar4 = FUN_0c439b3c();
      FUN_0c403994(puStack_11c,0x201035e0,uVar4);
      if ((int)auStack_b4 << 0x1f < 0) {
        FUN_0c9c1e9c(puStack_ac,(uint)auStack_b4 & 0xfffffffe);
        return;
      }
      return;
    }
  }
  puStack_11c = (uint *)auStack_b4;
LAB_0c404760:
  unaff_r10 = puStack_11c + 7;
  puVar15 = (uint *)*puStack_11c;
  puVar3 = puRam201035e4;
  do {
    puVar13 = puVar3;
    puRam201035e4 = puVar3;
    if (puVar3 != (uint *)0x0) {
      uVar2 = (int)puVar3 - 1;
      if (((uint)puVar3 & uVar2) == 0) {
        puVar6 = (uint *)((uint)puVar15 & uVar2);
      }
      else {
        puVar6 = puVar15;
        if (puVar3 <= puVar15) {
          puVar6 = (uint *)((int)puVar15 - (int)puVar3 * ((uint)puVar15 / (uint)puVar3));
        }
      }
      puVar13 = (uint *)((int)puVar6 << 2);
      if (((int *)puRam201035e0[(int)puVar6] != (int *)0x0) &&
         (piVar7 = *(int **)puRam201035e0[(int)puVar6], piVar7 != (int *)0x0)) {
        if (((uint)puVar3 & uVar2) == 0) {
          do {
            if (puVar15 == (uint *)piVar7[1]) {
              if (puVar15 == (uint *)piVar7[2]) goto joined_r0x0c4048a6;
            }
            else if (puVar6 != (uint *)((uint)piVar7[1] & uVar2)) break;
            piVar7 = (int *)*piVar7;
          } while (piVar7 != (int *)0x0);
        }
        else {
          do {
            puVar12 = (uint *)piVar7[1];
            if (puVar15 == puVar12) {
              if (puVar15 == (uint *)piVar7[2]) goto joined_r0x0c4048a6;
            }
            else {
              if (puVar3 <= puVar12) {
                puVar12 = (uint *)((int)puVar12 - (int)puVar3 * ((uint)puVar12 / (uint)puVar3));
              }
              if (puVar6 != puVar12) break;
            }
            piVar7 = (int *)*piVar7;
          } while (piVar7 != (int *)0x0);
        }
      }
    }
    puVar12 = (uint *)FUN_0c9c1e5c(0x24);
    puVar5 = puVar12 + 2;
    puVar6 = unaff_r10;
    if (puVar5 != (uint *)0x0) {
      uVar2 = unaff_r10[-5];
      puVar12[2] = unaff_r10[-7];
      uVar14 = unaff_r10[-6];
      puVar12[4] = uVar2;
      uVar2 = unaff_r10[-4];
      puVar12[3] = uVar14;
      if ((int)((uint)(byte)uVar2 << 0x1f) < 0) {
        puVar20 = (uint *)unaff_r10[-3];
        puStack_11c = (uint *)unaff_r10[-2];
        if (puVar20 < (uint *)0xb) {
          *(char *)(puVar12 + 5) = (char)((int)puVar20 << 1);
          uVar2 = (int)puVar12 + 0x15;
          puStack_120 = puVar5;
        }
        else {
          puStack_128 = puVar5;
          if ((uint *)0xffffffef < puVar20) goto LAB_0c405dec;
          puStack_120 = (uint *)((uint)(puVar20 + 4) & 0xfffffff0);
          puStack_124 = puVar20;
          uVar2 = FUN_0c9c1e5c(puStack_120);
          puStack_128[4] = (uint)puStack_124;
          puStack_128[5] = uVar2;
          puStack_128[3] = (uint)puStack_120 | 1;
          puVar20 = puStack_124;
          puStack_120 = puStack_128;
        }
        func_0x0c595c58(uVar2,puStack_11c,(int)puVar20 + 1);
        puVar5 = puStack_120;
      }
      else {
        uVar2 = unaff_r10[-3];
        uVar14 = unaff_r10[-2];
        puVar12[5] = unaff_r10[-4];
        puVar12[6] = uVar2;
        puVar12[7] = uVar14;
      }
      *(char *)(puVar5 + 6) = (char)unaff_r10[-1];
    }
    fVar19 = fRam201035f0;
    fVar18 = (float)(uRam201035ec + 1);
    fVar17 = (float)puVar3 * fRam201035f0;
    puVar12[1] = (uint)puVar15;
    *puVar12 = 0;
    if (fVar18 == fVar17 || fVar18 < fVar17 != (NAN(fVar18) || NAN(fVar17))) {
      puVar5 = puRam201035e0;
      if (puVar3 == (uint *)0x0) {
        puVar13 = (uint *)0x1;
        goto LAB_0c4048c8;
      }
LAB_0c40484e:
      puVar15 = *(uint **)((int)puVar5 + (int)puVar13);
      if (puVar15 == (uint *)0x0) goto LAB_0c4049ec;
LAB_0c404858:
      *puVar12 = *puVar15;
      *puVar15 = (uint)puVar12;
    }
    else {
      puVar13 = (uint *)((int)puVar3 * 2);
      if (puVar3 < (uint *)0x3) {
        puVar13 = (uint *)((int)puVar13 + 1);
      }
      else if (((int)puVar3 - 1U & (uint)puVar3) != 0) {
        puVar13 = (uint *)((int)puVar13 + 1);
      }
LAB_0c4048c8:
      fVar19 = (float)FPRoundInt(fVar18 / fVar19,0x20,1,0);
      puVar20 = (uint *)((uint)(0.0 < fVar19) * (int)fVar19);
      if (puVar20 < puVar13) {
        puVar20 = puVar13;
      }
      if (puVar20 == (uint *)0x1) {
        if ((uint *)0x1 < puRam201035e4) {
          puVar20 = (uint *)0x2;
          goto LAB_0c404b94;
        }
        puVar13 = (uint *)FUN_0c9c1e5c(8);
        if (puRam201035e0 != (uint *)0x0) {
          puVar20 = (uint *)0x2;
          puVar6 = puRam201035e0;
          puRam201035e0 = puVar13;
          goto LAB_0c404916;
        }
        puRam201035e0 = puVar13;
        *puVar13 = 0;
        puVar20 = (uint *)0x2;
        puRam201035e4 = (uint *)0x2;
LAB_0c404934:
        iVar9 = 4;
        do {
          *(undefined4 *)((int)puRam201035e0 + iVar9) = 0;
          puVar13 = puRam201035e8;
          iVar9 = iVar9 + 4;
        } while ((int)puVar20 * 4 != iVar9);
        if (puRam201035e8 != (uint *)0x0) {
          uVar2 = (int)puVar20 - 1;
          puVar6 = (uint *)puRam201035e8[1];
          if ((uVar2 & (uint)puVar20) != 0) {
            if (puVar20 <= puVar6) {
              puVar6 = (uint *)((int)puVar6 - (int)puVar20 * ((uint)puVar6 / (uint)puVar20));
            }
            puRam201035e0[(int)puVar6] = 0x201035e8;
            puVar3 = (uint *)*puVar13;
joined_r0x0c404972:
            if (puVar3 != (uint *)0x0) {
              do {
                puVar5 = (uint *)puVar3[1];
                if (puVar20 <= puVar5) {
                  puVar5 = (uint *)((int)puVar5 - (int)puVar20 * ((uint)puVar5 / (uint)puVar20));
                }
                if (puVar5 != puVar6) {
                  if (puRam201035e0[(int)puVar5] != 0) goto code_r0x0c404984;
                  puRam201035e0[(int)puVar5] = (uint)puVar13;
                }
                puVar8 = (uint *)*puVar3;
                puVar6 = puVar5;
                puVar13 = puVar3;
                puVar3 = puVar8;
                if (puVar8 == (uint *)0x0) break;
              } while( true );
            }
            goto LAB_0c4049c4;
          }
LAB_0c404f46:
          puVar13 = puRam201035e8;
          puRam201035e0[(uint)puVar6 & uVar2] = 0x201035e8;
          uVar14 = (uint)puVar6 & uVar2;
          puVar6 = (uint *)*puVar13;
          while (puVar3 = puVar6, puVar3 != (uint *)0x0) {
            uVar10 = puVar3[1] & uVar2;
            if (uVar10 != uVar14) {
              if (puRam201035e0[uVar10] == 0) {
                puRam201035e0[uVar10] = (uint)puVar13;
              }
              else {
                *puVar13 = *puVar3;
                *puVar3 = *(uint *)puRam201035e0[uVar10];
                *(uint **)puRam201035e0[uVar10] = puVar3;
                uVar10 = uVar14;
                puVar3 = puVar13;
              }
            }
            uVar14 = uVar10;
            puVar13 = puVar3;
            puVar6 = (uint *)*puVar3;
          }
        }
      }
      else {
        if (((int)puVar20 - 1U & (uint)puVar20) != 0) {
          puVar20 = (uint *)FUN_0c9b1a94(puVar20);
        }
        if (puRam201035e4 < puVar20) {
          puVar3 = puRam201035e4;
          puVar13 = puVar20;
          if ((uint *)0x3fffffff < puVar20) goto LAB_0c405dec;
          puVar13 = (uint *)FUN_0c9c1e5c((int)puVar20 << 2);
          bVar16 = puRam201035e0 != (uint *)0x0;
          puVar6 = puRam201035e0;
          puRam201035e0 = puVar13;
          if (bVar16) {
LAB_0c404916:
            FUN_0c9c1eac(puVar6,(int)puRam201035e4 << 2);
          }
          puRam201035e4 = puVar20;
          *puRam201035e0 = 0;
          if (puVar20 != (uint *)0x1) goto LAB_0c404934;
          if (puRam201035e8 != (uint *)0x0) {
            uVar2 = 0;
            puVar6 = (uint *)puRam201035e8[1];
            goto LAB_0c404f46;
          }
        }
        else {
LAB_0c404b94:
          puVar3 = puRam201035e4;
          if (puVar20 < puRam201035e4) {
            fVar19 = (float)FPRoundInt((float)uRam201035ec / fRam201035f0,0x20,1,0);
            puVar13 = (uint *)((uint)(0.0 < fVar19) * (int)fVar19);
            puVar5 = puVar20;
            if ((puRam201035e4 < (uint *)0x3) ||
               (((int)puRam201035e4 - 1U & (uint)puRam201035e4) != 0)) {
              puVar13 = (uint *)FUN_0c9b1a94();
              if (puVar20 < puVar13) {
LAB_0c404cce:
                puVar5 = puVar13;
                if (puVar3 <= puVar13) goto LAB_0c4049c4;
              }
              else {
LAB_0c405094:
                puVar13 = puRam201035e0;
                if (puVar20 == (uint *)0x0) {
                  if (puRam201035e0 == (uint *)0x0) {
                    puVar5 = (uint *)0x0;
                    puRam201035e0 = puVar20;
                  }
                  else {
                    puRam201035e0 = puVar20;
                    FUN_0c9c1eac(puVar13,(int)puRam201035e4 << 2);
                    puVar5 = puRam201035e0;
                  }
                  puVar3 = (uint *)0x0;
                  puVar13 = (uint *)((int)puVar15 << 2);
                  puRam201035e4 = puVar20;
                  goto LAB_0c40484e;
                }
              }
LAB_0c404bdc:
              puVar13 = puVar20;
              if ((uint *)0x3fffffff < puVar5) goto LAB_0c405dec;
            }
            else {
              if ((uint *)0x1 < puVar13) {
                puVar13 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar13 + -1) & 0xff));
                if (puVar20 < puVar13) goto LAB_0c404cce;
                goto LAB_0c404bdc;
              }
              if (puVar13 <= puVar20) goto LAB_0c405094;
              puVar5 = (uint *)0x1;
            }
            puStack_11c = puVar5;
            puVar6 = (uint *)FUN_0c9c1e5c((int)puVar5 * 4);
            puVar13 = puRam201035e0;
            bVar16 = puRam201035e0 != (uint *)0x0;
            puRam201035e0 = puVar6;
            if (bVar16) {
              FUN_0c9c1eac(puVar13,(int)puRam201035e4 << 2);
            }
            uVar2 = 0;
            puRam201035e4 = puStack_11c;
            *puRam201035e0 = 0;
            if (puStack_11c == (uint *)0x1) {
              if (puRam201035e8 != (uint *)0x0) {
                puVar13 = (uint *)puRam201035e8[1];
                goto LAB_0c405c14;
              }
            }
            else {
              iVar9 = 4;
              do {
                *(undefined4 *)((int)puRam201035e0 + iVar9) = 0;
                puVar6 = puRam201035e8;
                iVar9 = iVar9 + 4;
              } while (iVar9 != (int)puVar5 * 4);
              if (puRam201035e8 != (uint *)0x0) {
                uVar2 = (int)puStack_11c - 1;
                puVar13 = (uint *)puRam201035e8[1];
                if ((uVar2 & (uint)puStack_11c) != 0) {
                  if (puStack_11c <= puVar13) {
                    puVar13 = (uint *)((int)puVar13 -
                                      (int)puStack_11c * ((uint)puVar13 / (uint)puStack_11c));
                  }
                  puRam201035e0[(int)puVar13] = 0x201035e8;
                  puVar3 = (uint *)*puVar6;
joined_r0x0c404c60:
                  if (puVar3 != (uint *)0x0) {
                    do {
                      puVar5 = (uint *)puVar3[1];
                      if (puStack_11c <= puVar5) {
                        puVar5 = (uint *)((int)puVar5 -
                                         (int)puStack_11c * ((uint)puVar5 / (uint)puStack_11c));
                      }
                      if (puVar5 != puVar13) {
                        if (puRam201035e0[(int)puVar5] != 0) goto code_r0x0c404c82;
                        puRam201035e0[(int)puVar5] = (uint)puVar6;
                      }
                      puVar20 = (uint *)*puVar3;
                      puVar6 = puVar3;
                      puVar3 = puVar20;
                      puVar13 = puVar5;
                      if (puVar20 == (uint *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c4049c4;
                }
LAB_0c405c14:
                puVar6 = puRam201035e8;
                puRam201035e0[(uint)puVar13 & uVar2] = 0x201035e8;
                uVar14 = (uint)puVar13 & uVar2;
                puVar13 = (uint *)*puVar6;
                while (puVar3 = puVar13, puVar3 != (uint *)0x0) {
                  uVar10 = puVar3[1] & uVar2;
                  if (uVar10 != uVar14) {
                    if (puRam201035e0[uVar10] == 0) {
                      puRam201035e0[uVar10] = (uint)puVar6;
                    }
                    else {
                      *puVar6 = *puVar3;
                      *puVar3 = *(uint *)puRam201035e0[uVar10];
                      *(uint **)puRam201035e0[uVar10] = puVar3;
                      puVar3 = puVar6;
                      uVar10 = uVar14;
                    }
                  }
                  uVar14 = uVar10;
                  puVar6 = puVar3;
                  puVar13 = (uint *)*puVar3;
                }
              }
            }
          }
        }
      }
LAB_0c4049c4:
      puVar3 = puRam201035e4;
      puVar5 = puRam201035e0;
      if (((int)puRam201035e4 - 1U & (uint)puRam201035e4) == 0) {
        puVar15 = (uint *)((uint)puVar15 & (int)puRam201035e4 - 1U);
LAB_0c404b80:
        puVar13 = (uint *)((int)puVar15 << 2);
        goto LAB_0c40484e;
      }
      if (puVar15 < puRam201035e4) goto LAB_0c404b80;
      iVar9 = (int)puVar15 - (int)puRam201035e4 * ((uint)puVar15 / (uint)puRam201035e4);
      puVar13 = (uint *)(iVar9 * 4);
      puVar15 = (uint *)puRam201035e0[iVar9];
      if (puVar15 != (uint *)0x0) goto LAB_0c404858;
LAB_0c4049ec:
      puVar15 = puVar12;
      *puVar12 = (uint)puRam201035e8;
      puRam201035e8 = puVar15;
      *(undefined4 *)((int)puVar5 + (int)puVar13) = 0x201035e8;
      if (*puVar12 != 0) {
        puVar15 = *(uint **)(*puVar12 + 4);
        if (((uint)puVar3 & (int)puVar3 - 1U) == 0) {
          puVar15 = (uint *)((uint)puVar15 & (int)puVar3 - 1U);
        }
        else if (puVar3 <= puVar15) {
          puVar15 = (uint *)((int)puVar15 - (int)puVar3 * ((uint)puVar15 / (uint)puVar3));
        }
        puRam201035e0[(int)puVar15] = (uint)puVar12;
      }
    }
    uRam201035ec = uRam201035ec + 1;
joined_r0x0c4048a6:
    puVar6 = unaff_r10 + 7;
    if (unaff_r10 == &uStack_28) goto LAB_0c40458a;
    unaff_r10 = unaff_r10 + 7;
    puVar15 = (uint *)unaff_r10[-7];
    puVar3 = puRam201035e4;
  } while( true );
joined_r0x0c404756:
  if (unaff_r10 == puStack_11c) goto LAB_0c404322;
LAB_0c404688:
  unaff_r10 = unaff_r10 + 7;
  puVar15 = (uint *)unaff_r10[-7];
  puVar3 = puRam201035d0;
  goto joined_r0x0c404632;
code_r0x0c404dc4:
  *puVar3 = *puVar20;
  *puVar20 = *(uint *)puRam201035cc[(int)puVar8];
  *(uint **)puRam201035cc[(int)puVar8] = puVar20;
  puVar5 = (uint *)*puVar3;
  goto joined_r0x0c404dac;
code_r0x0c404ae4:
  *puVar6 = *puVar8;
  *puVar8 = *(uint *)puRam201035cc[(int)puVar11];
  *(uint **)puRam201035cc[(int)puVar11] = puVar8;
  puVar5 = (uint *)*puVar6;
  goto joined_r0x0c404ad2;
code_r0x0c405198:
  *puVar13 = *puVar20;
  *puVar20 = *(uint *)puRam201035cc[(int)puVar8];
  *(uint **)puRam201035cc[(int)puVar8] = puVar20;
  puVar5 = (uint *)*puVar13;
  goto joined_r0x0c405186;
code_r0x0c4052d2:
  *puVar3 = *puVar20;
  *puVar20 = *(uint *)puRam201035e0[(int)puVar8];
  *(uint **)puRam201035e0[(int)puVar8] = puVar20;
  puVar20 = (uint *)*puVar3;
  goto joined_r0x0c4052c0;
code_r0x0c404c82:
  *puVar6 = *puVar3;
  *puVar3 = *(uint *)puRam201035e0[(int)puVar5];
  *(uint **)puRam201035e0[(int)puVar5] = puVar3;
  puVar3 = (uint *)*puVar6;
  goto joined_r0x0c404c60;
code_r0x0c404984:
  *puVar13 = *puVar3;
  *puVar3 = *(uint *)puRam201035e0[(int)puVar5];
  *(uint **)puRam201035e0[(int)puVar5] = puVar3;
  puVar3 = (uint *)*puVar13;
  goto joined_r0x0c404972;
}


