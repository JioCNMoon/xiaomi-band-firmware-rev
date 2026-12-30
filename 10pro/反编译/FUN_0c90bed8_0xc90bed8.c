// FUN_0c90bed8 @ 0xc90bed8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c90eaf6) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0c90bed8(void)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  undefined4 uVar8;
  undefined *puVar9;
  uint *puVar10;
  uint *puVar11;
  uint *puVar12;
  undefined4 *puVar13;
  char *pcVar14;
  uint *puVar15;
  uint *puVar16;
  int *piVar17;
  uint *puVar18;
  int *piVar19;
  int *piVar20;
  uint *puVar21;
  uint *puVar22;
  uint uVar23;
  undefined *puVar24;
  int *piVar25;
  uint uVar26;
  int *piVar27;
  uint *puVar28;
  uint *puVar29;
  bool bVar30;
  char cVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  undefined8 uVar35;
  uint *puStack_18c;
  uint *puStack_188;
  uint *puStack_184;
  uint *puStack_180;
  uint *puStack_17c;
  uint uStack_174;
  undefined1 uStack_170;
  undefined1 uStack_16f;
  undefined1 uStack_16e;
  undefined1 uStack_16d;
  undefined4 uStack_16c;
  uint uStack_168;
  undefined1 uStack_164;
  undefined1 uStack_163;
  undefined1 uStack_162;
  undefined1 uStack_161;
  undefined4 uStack_160;
  uint uStack_15c;
  byte bStack_158;
  undefined1 uStack_157;
  undefined2 uStack_156;
  undefined4 uStack_154;
  uint uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_138;
  undefined *puStack_134;
  undefined *puStack_130;
  uint uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined1 uStack_120;
  uint uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined *puStack_110;
  undefined1 uStack_10c;
  uint uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined *puStack_fc;
  undefined1 uStack_f8;
  undefined4 uStack_f4;
  undefined *puStack_f0;
  undefined *puStack_ec;
  uint uStack_e8;
  undefined4 uStack_e0;
  undefined1 uStack_dc;
  uint uStack_d8;
  undefined *puStack_d4;
  undefined *puStack_d0;
  uint uStack_cc;
  undefined4 uStack_c4;
  undefined1 uStack_c0;
  undefined4 uStack_bc;
  undefined *puStack_b8;
  undefined *puStack_b4;
  uint uStack_b0;
  undefined4 uStack_a8;
  undefined1 uStack_a4;
  undefined4 uStack_a0;
  undefined *puStack_9c;
  undefined *puStack_98;
  uint uStack_94;
  undefined4 uStack_8c;
  undefined1 uStack_88;
  undefined4 uStack_84;
  undefined *puStack_80;
  undefined *puStack_7c;
  uint uStack_78;
  undefined4 uStack_70;
  undefined1 uStack_6c;
  undefined4 uStack_68;
  undefined *puStack_64;
  undefined *puStack_60;
  uint uStack_5c;
  undefined4 uStack_54;
  undefined1 uStack_50;
  undefined4 uStack_4c;
  undefined *puStack_48;
  undefined *puStack_44;
  uint uStack_40;
  undefined4 uStack_38;
  undefined1 uStack_34;
  uint uStack_30;
  
  puVar15 = puRam2013d620;
  uStack_16f = uRam2cb40908;
  puVar18 = (uint *)0x0;
  uStack_120 = 2;
  uStack_16e = 0;
  uStack_174 = CONCAT31((int3)uRam2cb40904,10);
  uStack_170 = (undefined1)((uint)uRam2cb40904 >> 0x18);
  uStack_144 = CONCAT13(uStack_16d,(uint3)CONCAT11(uRam2cb40908,uStack_170));
  uStack_148 = uStack_174;
  uStack_138 = 0x9e;
  puStack_134 = &UNK_0c9c92e1;
  puStack_130 = &UNK_0c9c8a2d;
  uStack_12c = uStack_174;
  uStack_128 = uStack_144;
  uStack_124 = uStack_16c;
  if (puRam2013d620 == (uint *)0x0) {
LAB_0c90c6d8:
    puVar18 = (uint *)0x9e;
    puStack_17c = &uStack_11c;
    puVar15 = &uStack_11c;
    puVar10 = puRam2013d620;
joined_r0x0c90c6ec:
    puVar6 = puVar10;
    puRam2013d620 = puVar10;
    if (puVar10 != (uint *)0x0) {
      uVar5 = (int)puVar10 - 1;
      if (((uint)puVar10 & uVar5) == 0) {
        puVar21 = (uint *)((uint)puVar18 & uVar5);
      }
      else {
        puVar21 = puVar18;
        if (puVar10 <= puVar18) {
          puVar21 = (uint *)((int)puVar18 - (int)puVar10 * ((uint)puVar18 / (uint)puVar10));
        }
      }
      puVar6 = (uint *)((int)puVar21 << 2);
      if (((int *)puRam2013d61c[(int)puVar21] != (int *)0x0) &&
         (piVar20 = *(int **)puRam2013d61c[(int)puVar21], piVar20 != (int *)0x0)) {
        if (((uint)puVar10 & uVar5) == 0) {
          do {
            if (puVar18 == (uint *)piVar20[1]) {
              if (puVar18 == (uint *)piVar20[2]) goto joined_r0x0c90c810;
            }
            else if (puVar21 != (uint *)((uint)piVar20[1] & uVar5)) break;
            piVar20 = (int *)*piVar20;
          } while (piVar20 != (int *)0x0);
        }
        else {
          do {
            puVar11 = (uint *)piVar20[1];
            if (puVar18 == puVar11) {
              if (puVar18 == (uint *)piVar20[2]) goto joined_r0x0c90c810;
            }
            else {
              if (puVar10 <= puVar11) {
                puVar11 = (uint *)((int)puVar11 - (int)puVar10 * ((uint)puVar11 / (uint)puVar10));
              }
              if (puVar21 != puVar11) break;
            }
            piVar20 = (int *)*piVar20;
          } while (piVar20 != (int *)0x0);
        }
      }
    }
    piVar20 = (int *)FUN_0c689664(0x24);
    puVar21 = (uint *)(piVar20 + 2);
    if (puVar21 != (uint *)0x0) {
      piVar20[2] = puVar15[-7];
      piVar20[4] = puVar15[-5];
      piVar20[3] = puVar15[-6];
      if ((int)((uint)(byte)puVar15[-4] << 0x1f) < 0) {
        puVar11 = (uint *)puVar15[-3];
        puStack_180 = (uint *)puVar15[-2];
        if (puVar11 < (uint *)0xb) {
          *(char *)(piVar20 + 5) = (char)((int)puVar11 << 1);
          uVar5 = (int)piVar20 + 0x15;
          puStack_184 = puVar21;
        }
        else {
          cVar31 = SCARRY4((int)puVar11,0x11);
          puStack_18c = puVar21;
          if ((uint *)0xffffffef < puVar11) goto LAB_0c90eae6;
          puStack_184 = (uint *)((uint)(puVar11 + 4) & 0xfffffff0);
          puStack_188 = puVar11;
          uVar5 = FUN_0c689664(puStack_184);
          puStack_18c[4] = (uint)puStack_188;
          puStack_18c[5] = uVar5;
          puStack_18c[3] = (uint)puStack_184 | 1;
          puVar11 = puStack_188;
          puStack_184 = puStack_18c;
        }
        func_0x0ca00680(uVar5,puStack_180,(int)puVar11 + 1);
        puVar21 = puStack_184;
      }
      else {
        uVar5 = puVar15[-3];
        uVar26 = puVar15[-2];
        piVar20[5] = puVar15[-4];
        piVar20[6] = uVar5;
        piVar20[7] = uVar26;
      }
      *(char *)(puVar21 + 6) = (char)puVar15[-1];
    }
    fVar33 = fRam2013d62c;
    fVar34 = (float)(uRam2013d628 + 1);
    fVar32 = (float)puVar10 * fRam2013d62c;
    piVar20[1] = (int)puVar18;
    *piVar20 = 0;
    if (fVar34 == fVar32 || fVar34 < fVar32 != (NAN(fVar34) || NAN(fVar32))) {
      puVar11 = puRam2013d61c;
      if (puVar10 == (uint *)0x0) {
        puVar6 = (uint *)0x1;
        goto LAB_0c90ce2e;
      }
LAB_0c90c7ca:
      piVar25 = *(int **)((int)puVar11 + (int)puVar6);
      if (piVar25 != (int *)0x0) goto LAB_0c90c7d4;
LAB_0c90cf5e:
      piVar25 = piVar20;
      *piVar20 = (int)piRam2013d624;
      piRam2013d624 = piVar25;
      *(int ***)((int)puVar11 + (int)puVar6) = &piRam2013d624;
      if (*piVar20 != 0) {
        puVar18 = *(uint **)(*piVar20 + 4);
        if (((uint)puVar10 & (int)puVar10 - 1U) == 0) {
          puVar18 = (uint *)((uint)puVar18 & (int)puVar10 - 1U);
        }
        else if (puVar10 <= puVar18) {
          puVar18 = (uint *)((int)puVar18 - (int)puVar10 * ((uint)puVar18 / (uint)puVar10));
        }
        puRam2013d61c[(int)puVar18] = (uint)piVar20;
      }
    }
    else {
      puVar6 = (uint *)((int)puVar10 * 2);
      if (puVar10 < (uint *)0x3) {
        puVar6 = (uint *)((int)puVar6 + 1);
      }
      else if (((int)puVar10 - 1U & (uint)puVar10) != 0) {
        puVar6 = (uint *)((int)puVar6 + 1);
      }
LAB_0c90ce2e:
      fVar33 = (float)FPRoundInt(fVar34 / fVar33,0x20,1,0);
      puVar10 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
      if (puVar10 < puVar6) {
        puVar10 = puVar6;
      }
      if (puVar10 == (uint *)0x1) {
        if ((uint *)0x1 < puRam2013d620) {
          puVar10 = (uint *)0x2;
          goto LAB_0c90d110;
        }
        puVar6 = (uint *)FUN_0c689664(8);
        if (puRam2013d61c != (uint *)0x0) {
          puVar10 = (uint *)0x2;
          puVar21 = puRam2013d61c;
          puRam2013d61c = puVar6;
          goto LAB_0c90ce7c;
        }
        puRam2013d61c = puVar6;
        *puVar6 = 0;
        puVar10 = (uint *)0x2;
        puRam2013d620 = (uint *)0x2;
LAB_0c90ce9a:
        iVar7 = 4;
        do {
          *(undefined4 *)((int)puRam2013d61c + iVar7) = 0;
          piVar25 = piRam2013d624;
          iVar7 = iVar7 + 4;
        } while (iVar7 != (int)puVar10 * 4);
        if (piRam2013d624 != (int *)0x0) {
          uVar5 = (int)puVar10 - 1;
          puVar6 = (uint *)piRam2013d624[1];
          if ((uVar5 & (uint)puVar10) != 0) {
            if (puVar10 <= puVar6) {
              puVar6 = (uint *)((int)puVar6 - (int)puVar10 * ((uint)puVar6 / (uint)puVar10));
            }
            puRam2013d61c[(int)puVar6] = (uint)&piRam2013d624;
            piVar19 = (int *)*piVar25;
joined_r0x0c90ced8:
            if (piVar19 != (int *)0x0) {
              do {
                piVar27 = piVar19;
                puVar21 = (uint *)piVar27[1];
                if (puVar10 <= puVar21) {
                  puVar21 = (uint *)((int)puVar21 - (int)puVar10 * ((uint)puVar21 / (uint)puVar10));
                }
                if (puVar21 != puVar6) {
                  if (puRam2013d61c[(int)puVar21] != 0) goto code_r0x0c90cefa;
                  puRam2013d61c[(int)puVar21] = (uint)piVar25;
                }
                piVar19 = (int *)*piVar27;
                piVar25 = piVar27;
                puVar6 = puVar21;
                if ((int *)*piVar27 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c90cf3a;
          }
LAB_0c90d80e:
          piVar25 = piRam2013d624;
          puRam2013d61c[(uint)puVar6 & uVar5] = (uint)&piRam2013d624;
          uVar26 = (uint)puVar6 & uVar5;
          piVar19 = (int *)*piVar25;
          while (piVar27 = piVar19, piVar27 != (int *)0x0) {
            uVar23 = piVar27[1] & uVar5;
            if (uVar23 != uVar26) {
              if (puRam2013d61c[uVar23] == 0) {
                puRam2013d61c[uVar23] = (uint)piVar25;
              }
              else {
                *piVar25 = *piVar27;
                *piVar27 = *(int *)puRam2013d61c[uVar23];
                *(int **)puRam2013d61c[uVar23] = piVar27;
                piVar27 = piVar25;
                uVar23 = uVar26;
              }
            }
            uVar26 = uVar23;
            piVar25 = piVar27;
            piVar19 = (int *)*piVar27;
          }
        }
      }
      else {
        puVar21 = (uint *)((int)puVar10 + -1);
        if (((uint)puVar21 & (uint)puVar10) != 0) {
          puVar10 = (uint *)FUN_0c14b6ec(puVar10);
        }
        if (puRam2013d620 < puVar10) {
          cVar31 = SBORROW4((int)puVar10,0x40000000);
          if ((uint *)0x3fffffff < puVar10) goto LAB_0c90eae6;
          puVar6 = (uint *)FUN_0c689664((int)puVar10 << 2);
          bVar30 = puRam2013d61c != (uint *)0x0;
          puVar21 = puRam2013d61c;
          puRam2013d61c = puVar6;
          if (bVar30) {
LAB_0c90ce7c:
            FUN_0c688864(puVar21,(int)puRam2013d620 << 2);
          }
          puRam2013d620 = puVar10;
          *puRam2013d61c = 0;
          if (puVar10 != (uint *)0x1) goto LAB_0c90ce9a;
          if (piRam2013d624 != (int *)0x0) {
            uVar5 = 0;
            puVar6 = (uint *)piRam2013d624[1];
            goto LAB_0c90d80e;
          }
        }
        else {
LAB_0c90d110:
          puVar21 = puVar10;
          puVar10 = puRam2013d620;
          if (puVar21 < puRam2013d620) {
            fVar33 = (float)FPRoundInt((float)uRam2013d628 / fRam2013d62c,0x20,1,0);
            puVar6 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
            if ((puRam2013d620 < (uint *)0x3) ||
               (((int)puRam2013d620 - 1U & (uint)puRam2013d620) != 0)) {
              puVar6 = (uint *)FUN_0c14b6ec();
              if (puVar21 < puVar6) {
LAB_0c90d23e:
                puVar21 = puVar6;
                if (puVar10 <= puVar6) goto LAB_0c90cf3a;
              }
              else {
LAB_0c90da3a:
                puVar10 = puRam2013d61c;
                if (puVar21 == (uint *)0x0) {
                  if (puRam2013d61c == (uint *)0x0) {
                    puVar11 = (uint *)0x0;
                    puRam2013d61c = puVar21;
                  }
                  else {
                    puRam2013d61c = puVar21;
                    FUN_0c688864(puVar10,(int)puRam2013d620 << 2);
                    puVar11 = puRam2013d61c;
                  }
                  puVar10 = (uint *)0x0;
                  puVar6 = (uint *)((int)puVar18 << 2);
                  puRam2013d620 = puVar21;
                  goto LAB_0c90c7ca;
                }
              }
LAB_0c90d156:
              cVar31 = SBORROW4((int)puVar21,0x40000000);
              if ((uint *)0x3fffffff < puVar21) goto LAB_0c90eae6;
            }
            else {
              if ((uint *)0x1 < puVar6) {
                puVar6 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar6 + -1) & 0xff));
                if (puVar21 < puVar6) goto LAB_0c90d23e;
                goto LAB_0c90d156;
              }
              if (puVar6 <= puVar21) goto LAB_0c90da3a;
              puVar21 = (uint *)0x1;
            }
            puStack_180 = puVar21;
            puVar6 = (uint *)FUN_0c689664((int)puVar21 * 4);
            puVar10 = puRam2013d61c;
            bVar30 = puRam2013d61c != (uint *)0x0;
            puRam2013d61c = puVar6;
            if (bVar30) {
              FUN_0c688864(puVar10,(int)puRam2013d620 << 2);
            }
            uVar5 = 0;
            puRam2013d620 = puStack_180;
            *puRam2013d61c = 0;
            if (puStack_180 == (uint *)0x1) {
              if (piRam2013d624 != (int *)0x0) {
                puVar10 = (uint *)piRam2013d624[1];
                goto LAB_0c90e89c;
              }
            }
            else {
              iVar7 = 4;
              do {
                *(undefined4 *)((int)puRam2013d61c + iVar7) = 0;
                piVar25 = piRam2013d624;
                iVar7 = iVar7 + 4;
              } while ((int)puVar21 * 4 - iVar7 != 0);
              if (piRam2013d624 != (int *)0x0) {
                uVar5 = (int)puStack_180 - 1;
                puVar10 = (uint *)piRam2013d624[1];
                if ((uVar5 & (uint)puStack_180) != 0) {
                  if (puStack_180 <= puVar10) {
                    puVar10 = (uint *)((int)puVar10 -
                                      (int)puStack_180 * ((uint)puVar10 / (uint)puStack_180));
                  }
                  puRam2013d61c[(int)puVar10] = (uint)&piRam2013d624;
                  piVar19 = (int *)*piVar25;
joined_r0x0c90d1da:
                  if (piVar19 != (int *)0x0) {
                    do {
                      puVar6 = (uint *)piVar19[1];
                      if (puStack_180 <= puVar6) {
                        puVar6 = (uint *)((int)puVar6 -
                                         (int)puStack_180 * ((uint)puVar6 / (uint)puStack_180));
                      }
                      if (puVar6 != puVar10) {
                        if (puRam2013d61c[(int)puVar6] != 0) goto code_r0x0c90d1f2;
                        puRam2013d61c[(int)puVar6] = (uint)piVar25;
                      }
                      piVar27 = (int *)*piVar19;
                      piVar25 = piVar19;
                      piVar19 = piVar27;
                      puVar10 = puVar6;
                      if (piVar27 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c90cf3a;
                }
LAB_0c90e89c:
                piVar25 = piRam2013d624;
                puRam2013d61c[uVar5 & (uint)puVar10] = (uint)&piRam2013d624;
                uVar26 = uVar5 & (uint)puVar10;
                piVar19 = (int *)*piVar25;
                while (piVar27 = piVar19, piVar27 != (int *)0x0) {
                  uVar23 = piVar27[1] & uVar5;
                  if (uVar26 != uVar23) {
                    if (puRam2013d61c[uVar23] == 0) {
                      puRam2013d61c[uVar23] = (uint)piVar25;
                    }
                    else {
                      *piVar25 = *piVar27;
                      *piVar27 = *(int *)puRam2013d61c[uVar23];
                      *(int **)puRam2013d61c[uVar23] = piVar27;
                      piVar27 = piVar25;
                      uVar23 = uVar26;
                    }
                  }
                  uVar26 = uVar23;
                  piVar25 = piVar27;
                  piVar19 = (int *)*piVar27;
                }
              }
            }
          }
        }
      }
LAB_0c90cf3a:
      puVar11 = puRam2013d61c;
      puVar10 = puRam2013d620;
      if (((int)puRam2013d620 - 1U & (uint)puRam2013d620) == 0) {
        puVar18 = (uint *)((uint)puVar18 & (int)puRam2013d620 - 1U);
LAB_0c90cfb0:
        puVar6 = (uint *)((int)puVar18 << 2);
        goto LAB_0c90c7ca;
      }
      if (puVar18 < puRam2013d620) goto LAB_0c90cfb0;
      iVar7 = (int)puVar18 - (int)puRam2013d620 * ((uint)puVar18 / (uint)puRam2013d620);
      puVar6 = (uint *)(iVar7 * 4);
      piVar25 = (int *)puRam2013d61c[iVar7];
      if (piVar25 == (int *)0x0) goto LAB_0c90cf5e;
LAB_0c90c7d4:
      *piVar20 = *piVar25;
      *piVar25 = (int)piVar20;
    }
    uRam2013d628 = uRam2013d628 + 1;
    if (puVar15 != puStack_17c) goto LAB_0c90c742;
    goto LAB_0c90c022;
  }
  do {
    puRam2013d61c[(int)puVar18] = 0;
    piVar20 = piRam2013d624;
    puVar18 = (uint *)((int)puVar18 + 1);
  } while (puVar15 != puVar18);
  piRam2013d624 = (int *)0x0;
  uRam2013d628 = 0;
  if (piVar20 == (int *)0x0) goto LAB_0c90c6d8;
  piVar20[2] = 0x9e;
  piVar20[3] = (int)&UNK_0c9c92e1;
  piVar20[4] = (int)&UNK_0c9c8a2d;
  FUN_0c15daf8(piVar20 + 5,&uStack_12c);
  *(undefined1 *)(piVar20 + 8) = uStack_120;
  puVar15 = (uint *)piVar20[2];
  piVar25 = (int *)*piVar20;
  piVar20[1] = (int)puVar15;
  if (puRam2013d620 == (uint *)0x0) {
    fVar33 = (float)FPRoundInt((float)(uRam2013d628 + 1) / fRam2013d62c,0x20,1,0);
    puVar18 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
    if (puVar18 < (uint *)0x2) {
      puVar15 = (uint *)FUN_0c689664(8);
      if (puRam2013d61c != (uint *)0x0) {
        puVar18 = (uint *)0x2;
        puVar10 = puRam2013d61c;
        puRam2013d61c = puVar15;
LAB_0c90d404:
        FUN_0c688864(puVar10,(int)puRam2013d620 << 2);
        goto LAB_0c90d412;
      }
      puVar18 = (uint *)0x2;
      puRam2013d61c = puVar15;
      *puVar15 = 0;
      puRam2013d620 = (uint *)0x2;
LAB_0c90d420:
      iVar7 = 4;
      do {
        *(undefined4 *)((int)puRam2013d61c + iVar7) = 0;
        piVar19 = piRam2013d624;
        iVar7 = iVar7 + 4;
      } while ((int)puVar18 * 4 - iVar7 != 0);
      if (piRam2013d624 != (int *)0x0) {
        uVar5 = (int)puVar18 - 1;
        puVar15 = (uint *)piRam2013d624[1];
        if ((uVar5 & (uint)puVar18) != 0) {
          if (puVar18 <= puVar15) {
            puVar15 = (uint *)((int)puVar15 - (int)puVar18 * ((uint)puVar15 / (uint)puVar18));
          }
          puRam2013d61c[(int)puVar15] = (uint)&piRam2013d624;
          piVar27 = (int *)*piVar19;
joined_r0x0c90d45c:
          if (piVar27 != (int *)0x0) {
            do {
              puVar10 = (uint *)piVar27[1];
              if (puVar18 <= puVar10) {
                puVar10 = (uint *)((int)puVar10 - (int)puVar18 * ((uint)puVar10 / (uint)puVar18));
              }
              if (puVar10 != puVar15) {
                if (puRam2013d61c[(int)puVar10] != 0) goto code_r0x0c90d472;
                puRam2013d61c[(int)puVar10] = (uint)piVar19;
              }
              piVar17 = (int *)*piVar27;
              puVar15 = puVar10;
              piVar19 = piVar27;
              piVar27 = piVar17;
              if (piVar17 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c90d4b4;
        }
LAB_0c90dab0:
        piVar19 = piRam2013d624;
        puRam2013d61c[(uint)puVar15 & uVar5] = (uint)&piRam2013d624;
        uVar26 = (uint)puVar15 & uVar5;
        piVar27 = (int *)*piVar19;
        while (piVar17 = piVar27, piVar17 != (int *)0x0) {
          uVar23 = piVar17[1] & uVar5;
          if (uVar23 != uVar26) {
            if (puRam2013d61c[uVar23] == 0) {
              puRam2013d61c[uVar23] = (uint)piVar19;
            }
            else {
              *piVar19 = *piVar17;
              *piVar17 = *(int *)puRam2013d61c[uVar23];
              *(int **)puRam2013d61c[uVar23] = piVar17;
              uVar23 = uVar26;
              piVar17 = piVar19;
            }
          }
          uVar26 = uVar23;
          piVar19 = piVar17;
          piVar27 = (int *)*piVar17;
        }
      }
    }
    else {
      if (puVar18 == (uint *)0x0) {
        puVar18 = (uint *)0x1;
      }
      puVar21 = (uint *)((int)puVar18 + -1);
      if (((uint)puVar21 & (uint)puVar18) != 0) goto LAB_0c90d55e;
LAB_0c90d3ea:
      cVar31 = SBORROW4((int)puVar18,0x40000000);
      if ((uint *)0x3fffffff < puVar18) goto LAB_0c90eae6;
      puVar15 = (uint *)FUN_0c689664((int)puVar18 << 2);
      bVar30 = puRam2013d61c != (uint *)0x0;
      puVar10 = puRam2013d61c;
      puRam2013d61c = puVar15;
      if (bVar30) goto LAB_0c90d404;
LAB_0c90d412:
      uVar5 = 0;
      puRam2013d620 = puVar18;
      *puRam2013d61c = 0;
      if (puVar18 != (uint *)0x1) goto LAB_0c90d420;
      if (piRam2013d624 != (int *)0x0) {
        puVar15 = (uint *)piRam2013d624[1];
        goto LAB_0c90dab0;
      }
    }
LAB_0c90d4b4:
    uVar26 = (int)puRam2013d620 - 1;
    puVar15 = (uint *)piVar20[1];
    uVar5 = (uint)puRam2013d620 & uVar26;
LAB_0c90d4c2:
    puVar6 = puRam2013d620;
    puVar10 = puRam2013d61c;
    if (uVar5 == 0) goto LAB_0c90d5d6;
    if (puRam2013d620 <= puVar15) {
      puVar15 = (uint *)((int)puVar15 - (int)puRam2013d620 * ((uint)puVar15 / (uint)puRam2013d620));
    }
    piVar19 = (int *)puRam2013d61c[(int)puVar15];
    if (piVar19 != (int *)0x0) goto LAB_0c90d4de;
LAB_0c90d5e4:
    *piVar20 = (int)piRam2013d624;
    piRam2013d624 = piVar20;
    puRam2013d61c[(int)puVar15] = (uint)&piRam2013d624;
    if (*piVar20 != 0) {
      puVar15 = *(uint **)(*piVar20 + 4);
      if (uVar5 == 0) {
        puVar15 = (uint *)((uint)puVar15 & uVar26);
      }
      else if (puVar6 <= puVar15) {
        puVar15 = (uint *)((int)puVar15 - (int)puVar6 * ((uint)puVar15 / (uint)puVar6));
      }
      puRam2013d61c[(int)puVar15] = (uint)piVar20;
    }
  }
  else {
    uVar26 = (int)puRam2013d620 - 1;
    uVar5 = (uint)puRam2013d620 & uVar26;
    if (uVar5 == 0) {
      puVar18 = (uint *)((uint)puVar15 & uVar26);
    }
    else {
      puVar18 = puVar15;
      if (puRam2013d620 <= puVar15) {
        puVar18 = (uint *)((int)puVar15 - (int)puRam2013d620 * ((uint)puVar15 / (uint)puRam2013d620)
                          );
      }
    }
    if (((int *)puRam2013d61c[(int)puVar18] == (int *)0x0) ||
       (piVar19 = *(int **)puRam2013d61c[(int)puVar18], piVar19 == (int *)0x0)) {
      fVar33 = (float)(uRam2013d628 + 1);
      if ((int)((uint)((float)puRam2013d620 * fRam2013d62c < fVar33) << 0x1f) < 0)
      goto LAB_0c90d52a;
      goto LAB_0c90d4c2;
    }
    if (uVar5 == 0) {
      do {
        while (puVar15 != (uint *)piVar19[1]) {
          if ((puVar18 != (uint *)(uVar26 & (uint)piVar19[1])) ||
             (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0)) goto LAB_0c90d680;
        }
        if (piVar19[2] == piVar20[2]) goto LAB_0c90bfe4;
        piVar19 = (int *)*piVar19;
      } while (piVar19 != (int *)0x0);
    }
    else {
      do {
        puVar10 = (uint *)piVar19[1];
        if (puVar15 == puVar10) {
          if (piVar20[2] == piVar19[2]) goto LAB_0c90bfe4;
        }
        else {
          if (puRam2013d620 <= puVar10) {
            puVar10 = (uint *)((int)puVar10 -
                              (int)puRam2013d620 * ((uint)puVar10 / (uint)puRam2013d620));
          }
          if (puVar18 != puVar10) break;
        }
        piVar19 = (int *)*piVar19;
      } while (piVar19 != (int *)0x0);
    }
LAB_0c90d680:
    fVar33 = (float)(uRam2013d628 + 1);
    fVar32 = (float)puRam2013d620 * fRam2013d62c;
    if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) {
      uVar5 = (uint)puRam2013d620 & uVar26;
      goto LAB_0c90d4c2;
    }
LAB_0c90d52a:
    puVar15 = (uint *)((int)puRam2013d620 * 2);
    if (puRam2013d620 < (uint *)0x3) {
      fVar33 = (float)FPRoundInt(fVar33 / fRam2013d62c,0x20,1,0);
      puVar18 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
      if (puVar18 < (uint *)((int)puVar15 + 1)) {
        puVar18 = (uint *)((int)puVar15 + 1);
      }
      puVar21 = (uint *)((int)puVar18 + -1);
      if (((uint)puVar21 & (uint)puVar18) == 0) goto LAB_0c90d3ea;
LAB_0c90d55e:
      puVar18 = (uint *)FUN_0c14b6ec(puVar18);
LAB_0c90d56a:
      if (puRam2013d620 < puVar18) goto LAB_0c90d3ea;
      if (puVar18 < puRam2013d620) goto LAB_0c90d572;
      goto LAB_0c90d4b4;
    }
    fVar33 = (float)FPRoundInt(fVar33 / fRam2013d62c,0x20,1,0);
    puVar21 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
    if (uVar5 != 0) {
      puVar15 = (uint *)((int)puVar15 + 1);
    }
    puVar18 = puVar15;
    if (puVar15 < puVar21) {
      puVar18 = puVar21;
    }
    if (puVar18 != (uint *)0x1) {
      puVar21 = (uint *)((int)puVar18 + -1);
      if (((uint)puVar21 & (uint)puVar18) != 0) goto LAB_0c90d55e;
      goto LAB_0c90d56a;
    }
    puVar18 = (uint *)0x2;
LAB_0c90d572:
    puVar10 = puRam2013d620;
    fVar33 = (float)FPRoundInt((float)uRam2013d628 / fRam2013d62c,0x20,1,0);
    puVar6 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
    puVar15 = puVar18;
    if (((uint *)0x2 < puRam2013d620) &&
       (puVar21 = (uint *)((int)puRam2013d620 + -1), ((uint)puVar21 & (uint)puRam2013d620) == 0)) {
      if ((uint *)0x1 < puVar6) {
        puVar21 = (uint *)(0x20 - LZCOUNT((int)puVar6 + -1));
        puVar11 = (uint *)(1 << ((uint)puVar21 & 0xff));
        if (puVar18 < puVar11) goto LAB_0c90db74;
        goto LAB_0c90db7a;
      }
      if (puVar6 <= puVar18) goto LAB_0c90d5a2;
      puVar15 = (uint *)0x1;
LAB_0c90db82:
      puVar10 = (uint *)FUN_0c689664((int)puVar15 * 4);
      puVar18 = puRam2013d61c;
      bVar30 = puRam2013d61c != (uint *)0x0;
      puRam2013d61c = puVar10;
      if (bVar30) {
        FUN_0c688864(puVar18,(int)puRam2013d620 << 2);
      }
      uVar5 = 0;
      puRam2013d620 = puVar15;
      *puRam2013d61c = 0;
      if (puVar15 == (uint *)0x1) {
        if (piRam2013d624 != (int *)0x0) {
          puVar18 = (uint *)piRam2013d624[1];
LAB_0c90e9b2:
          piVar19 = piRam2013d624;
          puRam2013d61c[(uint)puVar18 & uVar5] = (uint)&piRam2013d624;
          uVar26 = (uint)puVar18 & uVar5;
          piVar27 = (int *)*piVar19;
          while (piVar17 = piVar27, piVar17 != (int *)0x0) {
            uVar23 = piVar17[1] & uVar5;
            if (uVar23 != uVar26) {
              if (puRam2013d61c[uVar23] == 0) {
                puRam2013d61c[uVar23] = (uint)piVar19;
              }
              else {
                *piVar19 = *piVar17;
                *piVar17 = *(int *)puRam2013d61c[uVar23];
                *(int **)puRam2013d61c[uVar23] = piVar17;
                uVar23 = uVar26;
                piVar17 = piVar19;
              }
            }
            uVar26 = uVar23;
            piVar19 = piVar17;
            piVar27 = (int *)*piVar17;
          }
        }
      }
      else {
        iVar7 = 4;
        do {
          *(undefined4 *)((int)puRam2013d61c + iVar7) = 0;
          piVar19 = piRam2013d624;
          iVar7 = iVar7 + 4;
        } while ((int)puVar15 * 4 != iVar7);
        if (piRam2013d624 != (int *)0x0) {
          uVar5 = (int)puVar15 - 1;
          puVar18 = (uint *)piRam2013d624[1];
          if ((uVar5 & (uint)puVar15) == 0) goto LAB_0c90e9b2;
          if (puVar15 <= puVar18) {
            puVar18 = (uint *)((int)puVar18 - (int)puVar15 * ((uint)puVar18 / (uint)puVar15));
          }
          puRam2013d61c[(int)puVar18] = (uint)&piRam2013d624;
          piVar27 = (int *)*piVar19;
          while (piVar17 = piVar27, piVar17 != (int *)0x0) {
            puVar10 = (uint *)piVar17[1];
            if (puVar15 <= puVar10) {
              puVar10 = (uint *)((int)puVar10 - (int)puVar15 * ((uint)puVar10 / (uint)puVar15));
            }
            if (puVar10 != puVar18) {
              if (puRam2013d61c[(int)puVar10] == 0) {
                puRam2013d61c[(int)puVar10] = (uint)piVar19;
              }
              else {
                *piVar19 = *piVar17;
                *piVar17 = *(int *)puRam2013d61c[(int)puVar10];
                *(int **)puRam2013d61c[(int)puVar10] = piVar17;
                puVar10 = puVar18;
                piVar17 = piVar19;
              }
            }
            puVar18 = puVar10;
            piVar19 = piVar17;
            piVar27 = (int *)*piVar17;
          }
        }
      }
      goto LAB_0c90d4b4;
    }
    puVar11 = (uint *)FUN_0c14b6ec(puVar6);
    puVar6 = puVar21;
    if (puVar18 < puVar11) {
LAB_0c90db74:
      puVar15 = puVar11;
      if (puVar10 <= puVar11) goto LAB_0c90d4b4;
LAB_0c90db7a:
      cVar31 = SBORROW4((int)puVar15,0x40000000);
      if ((uint *)0x3fffffff < puVar15) goto LAB_0c90eae6;
      goto LAB_0c90db82;
    }
LAB_0c90d5a2:
    puVar10 = puRam2013d61c;
    puVar21 = puVar6;
    if (puVar18 != (uint *)0x0) goto LAB_0c90db7a;
    if (puRam2013d61c == (uint *)0x0) {
      puVar10 = (uint *)0x0;
      puRam2013d61c = puVar18;
    }
    else {
      puRam2013d61c = puVar18;
      FUN_0c688864(puVar10,(int)puRam2013d620 << 2);
      puVar10 = puRam2013d61c;
    }
    puVar6 = (uint *)0x0;
    uVar26 = 0xffffffff;
    puVar15 = (uint *)piVar20[1];
    puRam2013d620 = puVar18;
LAB_0c90d5d6:
    puVar15 = (uint *)((uint)puVar15 & uVar26);
    piVar19 = (int *)puVar10[(int)puVar15];
    uVar5 = 0;
    if (piVar19 == (int *)0x0) goto LAB_0c90d5e4;
LAB_0c90d4de:
    *piVar20 = *piVar19;
    *piVar19 = (int)piVar20;
  }
  uRam2013d628 = uRam2013d628 + 1;
LAB_0c90bfe4:
  if (piVar25 != (int *)0x0) {
    bVar1 = *(byte *)(piVar25 + 5);
    piVar20 = (int *)*piVar25;
    while( true ) {
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(piVar25[7],piVar25[5] & 0xfffffffe);
        FUN_0c688864(piVar25,0x24);
      }
      else {
        FUN_0c688864(piVar25,0x24);
      }
      if (piVar20 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar20 + 5);
      piVar25 = piVar20;
      piVar20 = (int *)*piVar20;
    }
  }
LAB_0c90c022:
  if ((int)(uStack_12c << 0x1f) < 0) {
    FUN_0c688864(uStack_124,uStack_12c & 0xfffffffe);
  }
  puVar15 = puRam2013d60c;
  puVar18 = (uint *)0x0;
  uStack_f4 = 0x113;
  uStack_d8 = 0x10e;
  puStack_d0 = &UNK_0c9c8cd5;
  uStack_cc = 0;
  puStack_d4 = &UNK_0c9c8c9d;
  puStack_f0 = &UNK_0c9c8e49;
  uStack_4c = 0xc5;
  uStack_bc = 0xf9;
  puStack_ec = &UNK_0c9c8a59;
  puStack_b8 = &UNK_0c9c8cb9;
  uStack_a0 = 0xdd;
  puStack_b4 = &UNK_0c9c8d31;
  puStack_98 = &UNK_0c9c8d8d;
  puStack_9c = &UNK_0c9c8c89;
  puStack_64 = &UNK_0c9c8f55;
  puStack_48 = &UNK_0c9c8f55;
  puStack_80 = &UNK_0c9c8de1;
  puStack_60 = &UNK_0c9c8a71;
  uStack_e8 = 0;
  uStack_dc = 2;
  uStack_c0 = 2;
  uStack_b0 = 0;
  uStack_a4 = 2;
  uStack_94 = 0;
  uStack_88 = 2;
  uStack_78 = 0;
  uStack_6c = 2;
  uStack_84 = 0xbc;
  uStack_5c = 0;
  uStack_50 = 2;
  uStack_68 = 0xfd;
  puStack_7c = &UNK_0c9c8df5;
  puStack_44 = &UNK_0c9c8a71;
  uStack_40 = 0;
  uStack_34 = 2;
  if (puRam2013d60c != (uint *)0x0) {
    do {
      puRam2013d608[(int)puVar18] = 0;
      puVar10 = puRam2013d610;
      puVar18 = (uint *)((int)puVar18 + 1);
    } while (puVar15 != puVar18);
    puRam2013d610 = (uint *)0x0;
    uRam2013d614 = 0;
    if (puVar10 != (uint *)0x0) {
      puVar15 = &uStack_d8;
      do {
        puVar21 = puVar10 + 2;
        puVar10[2] = puVar15[-7];
        puVar10[3] = puVar15[-6];
        puVar10[4] = puVar15[-5];
        puStack_17c = puVar15;
        FUN_0c15daf8(puVar10 + 5,puVar15 + -4);
        puVar6 = (uint *)*puVar21;
        *(char *)(puVar10 + 8) = (char)puVar15[-1];
        puVar18 = (uint *)*puVar10;
        puVar10[1] = (uint)puVar6;
        if (puRam2013d60c == (uint *)0x0) {
          fVar33 = (float)FPRoundInt((float)(uRam2013d614 + 1) / fRam2013d618,0x20,1,0);
          puVar11 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
          if (puVar11 < (uint *)0x2) {
            puVar6 = (uint *)FUN_0c689664(8);
            if (puRam2013d608 != (uint *)0x0) {
              puVar11 = (uint *)0x2;
              puVar21 = puRam2013d608;
              puRam2013d608 = puVar6;
              goto LAB_0c90dd1c;
            }
            puVar11 = (uint *)0x2;
            puRam2013d608 = puVar6;
            *puVar6 = 0;
            puRam2013d60c = (uint *)0x2;
LAB_0c90dd32:
            iVar7 = 4;
            do {
              *(undefined4 *)((int)puRam2013d608 + iVar7) = 0;
              puVar6 = puRam2013d610;
              iVar7 = iVar7 + 4;
            } while (iVar7 != (int)puVar11 * 4);
            if (puRam2013d610 != (uint *)0x0) {
              uVar5 = (int)puVar11 - 1;
              puVar21 = (uint *)puRam2013d610[1];
              if ((uVar5 & (uint)puVar11) != 0) {
                if (puVar11 <= puVar21) {
                  puVar21 = (uint *)((int)puVar21 - (int)puVar11 * ((uint)puVar21 / (uint)puVar11));
                }
                puRam2013d608[(int)puVar21] = (uint)&puRam2013d610;
                puVar28 = (uint *)*puVar6;
joined_r0x0c90dd6e:
                if (puVar28 != (uint *)0x0) {
                  do {
                    puVar16 = puVar28;
                    puVar29 = (uint *)puVar16[1];
                    if (puVar11 <= puVar29) {
                      puVar29 = (uint *)((int)puVar29 -
                                        (int)puVar11 * ((uint)puVar29 / (uint)puVar11));
                    }
                    if (puVar29 != puVar21) {
                      if (puRam2013d608[(int)puVar29] != 0) goto code_r0x0c90dd8e;
                      puRam2013d608[(int)puVar29] = (uint)puVar6;
                    }
                    puVar28 = (uint *)*puVar16;
                    puVar21 = puVar29;
                    puVar6 = puVar16;
                    if ((uint *)*puVar16 == (uint *)0x0) break;
                  } while( true );
                }
                goto LAB_0c90ddcc;
              }
              goto LAB_0c90e3fa;
            }
          }
          else {
            if (puVar11 == (uint *)0x0) {
              puVar11 = (uint *)0x1;
            }
            puVar21 = (uint *)((int)puVar11 + -1);
            if (((uint)puVar21 & (uint)puVar11) != 0) goto LAB_0c90e18c;
LAB_0c90dd06:
            cVar31 = SBORROW4((int)puVar11,0x40000000);
            if ((uint *)0x3fffffff < puVar11) goto LAB_0c90eae6;
            puVar6 = (uint *)FUN_0c689664((int)puVar11 << 2);
            bVar30 = puRam2013d608 != (uint *)0x0;
            puVar21 = puRam2013d608;
            puRam2013d608 = puVar6;
            if (bVar30) {
LAB_0c90dd1c:
              FUN_0c688864(puVar21,(int)puRam2013d60c << 2);
            }
            puRam2013d60c = puVar11;
            *puRam2013d608 = 0;
            if (puVar11 != (uint *)0x1) goto LAB_0c90dd32;
            if (puRam2013d610 == (uint *)0x0) goto LAB_0c90ddcc;
            uVar5 = 0;
            puVar21 = (uint *)puRam2013d610[1];
LAB_0c90e3fa:
            puVar6 = puRam2013d610;
            puRam2013d608[(uint)puVar21 & uVar5] = (uint)&puRam2013d610;
            uVar26 = (uint)puVar21 & uVar5;
            puVar21 = (uint *)*puVar6;
            while (puVar11 = puVar21, puVar11 != (uint *)0x0) {
              uVar23 = puVar11[1] & uVar5;
              if (uVar23 != uVar26) {
                if (puRam2013d608[uVar23] == 0) {
                  puRam2013d608[uVar23] = (uint)puVar6;
                }
                else {
                  *puVar6 = *puVar11;
                  *puVar11 = *(uint *)puRam2013d608[uVar23];
                  *(uint **)puRam2013d608[uVar23] = puVar11;
                  puVar11 = puVar6;
                  uVar23 = uVar26;
                }
              }
              uVar26 = uVar23;
              puVar6 = puVar11;
              puVar21 = (uint *)*puVar11;
            }
          }
LAB_0c90ddcc:
          uVar5 = (int)puRam2013d60c - 1;
          puVar6 = (uint *)puVar10[1];
          puVar11 = (uint *)((uint)puRam2013d60c & uVar5);
LAB_0c90dddc:
          puVar28 = puRam2013d60c;
          puVar21 = puRam2013d608;
          if (puVar11 == (uint *)0x0) goto LAB_0c90e01e;
          if (puRam2013d60c <= puVar6) {
            puVar6 = (uint *)((int)puVar6 -
                             (int)puRam2013d60c * ((uint)puVar6 / (uint)puRam2013d60c));
          }
          puVar21 = (uint *)puRam2013d608[(int)puVar6];
          if (puVar21 != (uint *)0x0) goto LAB_0c90ddf8;
LAB_0c90e02c:
          *puVar10 = (uint)puRam2013d610;
          puRam2013d610 = puVar10;
          puRam2013d608[(int)puVar6] = (uint)&puRam2013d610;
          if (*puVar10 != 0) {
            puVar6 = *(uint **)(*puVar10 + 4);
            if (puVar11 == (uint *)0x0) {
              puVar6 = (uint *)((uint)puVar6 & uVar5);
            }
            else if (puVar28 <= puVar6) {
              puVar6 = (uint *)((int)puVar6 - (int)puVar28 * ((uint)puVar6 / (uint)puVar28));
            }
            puRam2013d608[(int)puVar6] = (uint)puVar10;
          }
        }
        else {
          uVar5 = (int)puRam2013d60c - 1;
          puVar11 = (uint *)((uint)puRam2013d60c & uVar5);
          if (puVar11 == (uint *)0x0) {
            puVar28 = (uint *)((uint)puVar6 & uVar5);
            piVar20 = (int *)puRam2013d608[(int)puVar28];
            if (piVar20 == (int *)0x0) goto LAB_0c90e10e;
LAB_0c90c172:
            piVar20 = (int *)*piVar20;
            if (piVar20 == (int *)0x0) goto LAB_0c90e10e;
            if (puVar11 == (uint *)0x0) {
              do {
                while (puVar6 != (uint *)piVar20[1]) {
                  if ((puVar28 != (uint *)(uVar5 & (uint)piVar20[1])) ||
                     (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0)) goto LAB_0c90df4a;
                }
                if (piVar20[2] == *puVar21) goto LAB_0c90c1f2;
                piVar20 = (int *)*piVar20;
              } while (piVar20 != (int *)0x0);
            }
            else {
              puStack_180 = puVar11;
              do {
                puVar16 = (uint *)piVar20[1];
                if (puVar6 == puVar16) {
                  if (*puVar21 == piVar20[2]) goto LAB_0c90c1f2;
                }
                else {
                  if (puRam2013d60c <= puVar16) {
                    puVar16 = (uint *)((int)puVar16 -
                                      (int)puRam2013d60c * ((uint)puVar16 / (uint)puRam2013d60c));
                  }
                  if (puVar28 != puVar16) break;
                }
                piVar20 = (int *)*piVar20;
              } while (piVar20 != (int *)0x0);
            }
LAB_0c90df4a:
            fVar32 = (float)(uRam2013d614 + 1);
            fVar33 = (float)puRam2013d60c * fRam2013d618;
            if (fVar32 != fVar33 && fVar32 < fVar33 == (NAN(fVar32) || NAN(fVar33)))
            goto LAB_0c90df72;
            puVar11 = (uint *)((uint)puRam2013d60c & uVar5);
            goto LAB_0c90dddc;
          }
          puVar28 = puVar6;
          if (puRam2013d60c <= puVar6) {
            puVar28 = (uint *)((int)puVar6 -
                              (int)puRam2013d60c * ((uint)puVar6 / (uint)puRam2013d60c));
          }
          piVar20 = (int *)puRam2013d608[(int)puVar28];
          if (piVar20 != (int *)0x0) goto LAB_0c90c172;
LAB_0c90e10e:
          fVar32 = (float)(uRam2013d614 + 1);
          if (-1 < (int)((uint)((float)puRam2013d60c * fRam2013d618 < fVar32) << 0x1f))
          goto LAB_0c90dddc;
LAB_0c90df72:
          puVar6 = (uint *)((int)puRam2013d60c * 2);
          if (puRam2013d60c < (uint *)0x3) {
            fVar33 = (float)FPRoundInt(fVar32 / fRam2013d618,0x20,1,0);
            puVar11 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
            if (puVar11 < (uint *)((int)puVar6 + 1)) {
              puVar11 = (uint *)((int)puVar6 + 1);
            }
            puVar21 = (uint *)((int)puVar11 + -1);
            if (((uint)puVar21 & (uint)puVar11) == 0) goto LAB_0c90dd06;
LAB_0c90e18c:
            puVar11 = (uint *)FUN_0c14b6ec(puVar11);
LAB_0c90dfa8:
            if (puRam2013d60c < puVar11) goto LAB_0c90dd06;
            if (puVar11 < puRam2013d60c) goto LAB_0c90dfb2;
            goto LAB_0c90ddcc;
          }
          fVar33 = (float)FPRoundInt(fVar32 / fRam2013d618,0x20,1,0);
          puVar21 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
          if (puVar11 != (uint *)0x0) {
            puVar6 = (uint *)((int)puVar6 + 1);
          }
          puVar11 = puVar6;
          if (puVar6 < puVar21) {
            puVar11 = puVar21;
          }
          if (puVar11 != (uint *)0x1) {
            puVar21 = (uint *)((int)puVar11 + -1);
            if (((uint)puVar21 & (uint)puVar11) != 0) goto LAB_0c90e18c;
            goto LAB_0c90dfa8;
          }
          puVar11 = (uint *)0x2;
LAB_0c90dfb2:
          puVar6 = puRam2013d60c;
          fVar33 = (float)FPRoundInt((float)uRam2013d614 / fRam2013d618,0x20,1,0);
          puVar28 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
          if (((uint *)0x2 < puRam2013d60c) &&
             (puVar21 = (uint *)((int)puRam2013d60c + -1),
             ((uint)puVar21 & (uint)puRam2013d60c) == 0)) {
            if ((uint *)0x1 < puVar28) {
              puVar21 = (uint *)(0x20 - LZCOUNT((int)puVar28 + -1));
              puVar28 = (uint *)(1 << ((uint)puVar21 & 0xff));
              if (puVar11 < puVar28) goto LAB_0c90e2cc;
              goto LAB_0c90e2d2;
            }
            puVar21 = puVar28;
            if (puVar28 <= puVar11) goto LAB_0c90dfee;
            puVar11 = (uint *)0x1;
LAB_0c90e2da:
            puVar21 = (uint *)FUN_0c689664((int)puVar11 * 4);
            puVar6 = puRam2013d608;
            bVar30 = puRam2013d608 != (uint *)0x0;
            puRam2013d608 = puVar21;
            if (bVar30) {
              FUN_0c688864(puVar6,(int)puRam2013d60c << 2);
            }
            uVar5 = 0;
            puRam2013d60c = puVar11;
            *puRam2013d608 = 0;
            if (puVar11 == (uint *)0x1) {
              if (puRam2013d610 != (uint *)0x0) {
                puVar6 = (uint *)puRam2013d610[1];
LAB_0c90e946:
                puVar21 = puRam2013d610;
                puRam2013d608[(uint)puVar6 & uVar5] = (uint)&puRam2013d610;
                uVar26 = (uint)puVar6 & uVar5;
                puVar6 = (uint *)*puVar21;
                while (puVar11 = puVar6, puVar11 != (uint *)0x0) {
                  uVar23 = puVar11[1] & uVar5;
                  if (uVar23 != uVar26) {
                    if (puRam2013d608[uVar23] == 0) {
                      puRam2013d608[uVar23] = (uint)puVar21;
                    }
                    else {
                      *puVar21 = *puVar11;
                      *puVar11 = *(uint *)puRam2013d608[uVar23];
                      *(uint **)puRam2013d608[uVar23] = puVar11;
                      puVar11 = puVar21;
                      uVar23 = uVar26;
                    }
                  }
                  uVar26 = uVar23;
                  puVar21 = puVar11;
                  puVar6 = (uint *)*puVar11;
                }
              }
            }
            else {
              iVar7 = 4;
              do {
                *(undefined4 *)((int)puRam2013d608 + iVar7) = 0;
                puVar21 = puRam2013d610;
                iVar7 = iVar7 + 4;
              } while ((int)puVar11 * 4 != iVar7);
              if (puRam2013d610 != (uint *)0x0) {
                uVar5 = (int)puVar11 - 1;
                puVar6 = (uint *)puRam2013d610[1];
                if ((uVar5 & (uint)puVar11) == 0) goto LAB_0c90e946;
                if (puVar11 <= puVar6) {
                  puVar6 = (uint *)((int)puVar6 - (int)puVar11 * ((uint)puVar6 / (uint)puVar11));
                }
                puRam2013d608[(int)puVar6] = (uint)&puRam2013d610;
                puVar28 = (uint *)*puVar21;
                while (puVar16 = puVar28, puVar16 != (uint *)0x0) {
                  puVar29 = (uint *)puVar16[1];
                  if (puVar11 <= puVar29) {
                    puVar29 = (uint *)((int)puVar29 - (int)puVar11 * ((uint)puVar29 / (uint)puVar11)
                                      );
                  }
                  if (puVar29 != puVar6) {
                    if (puRam2013d608[(int)puVar29] == 0) {
                      puRam2013d608[(int)puVar29] = (uint)puVar21;
                    }
                    else {
                      *puVar21 = *puVar16;
                      *puVar16 = *(uint *)puRam2013d608[(int)puVar29];
                      *(uint **)puRam2013d608[(int)puVar29] = puVar16;
                      puVar29 = puVar6;
                      puVar16 = puVar21;
                    }
                  }
                  puVar6 = puVar29;
                  puVar21 = puVar16;
                  puVar28 = (uint *)*puVar16;
                }
              }
            }
            goto LAB_0c90ddcc;
          }
          puVar28 = (uint *)FUN_0c14b6ec(puVar28);
          if (puVar11 < puVar28) {
LAB_0c90e2cc:
            puVar11 = puVar28;
            if (puVar6 <= puVar28) goto LAB_0c90ddcc;
LAB_0c90e2d2:
            cVar31 = SBORROW4((int)puVar11,0x40000000);
            if (puVar11 < (uint *)0x40000000) goto LAB_0c90e2da;
            goto LAB_0c90eae6;
          }
LAB_0c90dfee:
          puVar6 = puRam2013d608;
          if (puVar11 != (uint *)0x0) goto LAB_0c90e2d2;
          if (puRam2013d608 == (uint *)0x0) {
            puVar21 = (uint *)0x0;
            puRam2013d608 = puVar11;
          }
          else {
            puRam2013d608 = puVar11;
            FUN_0c688864(puVar6,(int)puRam2013d60c << 2);
            puVar21 = puRam2013d608;
          }
          uVar5 = 0xffffffff;
          puVar6 = (uint *)puVar10[1];
          puVar28 = (uint *)0x0;
          puRam2013d60c = puVar11;
LAB_0c90e01e:
          puVar6 = (uint *)((uint)puVar6 & uVar5);
          puVar21 = (uint *)puVar21[(int)puVar6];
          puVar11 = (uint *)0x0;
          if (puVar21 == (uint *)0x0) goto LAB_0c90e02c;
LAB_0c90ddf8:
          *puVar10 = *puVar21;
          *puVar21 = (uint)puVar10;
        }
        uRam2013d614 = uRam2013d614 + 1;
LAB_0c90c1f2:
        if (puVar18 == (uint *)0x0) goto LAB_0c90c21c;
        puVar15 = puVar15 + 7;
        puVar10 = puVar18;
      } while ((uint *)&stack0xffffffec != puVar15);
      do {
        while (puVar15 = (uint *)*puVar18, (int)((uint)(byte)puVar18[5] << 0x1f) < 0) {
          FUN_0c688864(puVar18[7],puVar18[5] & 0xfffffffe);
          FUN_0c688864(puVar18,0x24);
          puVar18 = puVar15;
          if (puVar15 == (uint *)0x0) {
            if (puStack_17c == &uStack_30) goto LAB_0c90c228;
            goto LAB_0c90c81a;
          }
        }
        FUN_0c688864(puVar18,0x24);
        puVar18 = puVar15;
      } while (puVar15 != (uint *)0x0);
LAB_0c90c21c:
      if (puStack_17c == &uStack_30) {
LAB_0c90c228:
        if ((int)(uStack_40 << 0x1f) < 0) {
          FUN_0c688864(uStack_38,uStack_40 & 0xfffffffe);
        }
        if ((int)(uStack_5c << 0x1f) < 0) {
          FUN_0c688864(uStack_54,uStack_5c & 0xfffffffe);
        }
        if ((int)(uStack_78 << 0x1f) < 0) {
          FUN_0c688864(uStack_70,uStack_78 & 0xfffffffe);
        }
        if ((int)(uStack_94 << 0x1f) < 0) {
          FUN_0c688864(uStack_8c,uStack_94 & 0xfffffffe);
        }
        if ((int)(uStack_b0 << 0x1f) < 0) {
          FUN_0c688864(uStack_a8,uStack_b0 & 0xfffffffe);
        }
        if ((int)(uStack_cc << 0x1f) < 0) {
          FUN_0c688864(uStack_c4,uStack_cc & 0xfffffffe);
        }
        if ((int)(uStack_e8 << 0x1f) < 0) {
          FUN_0c688864(uStack_e0,uStack_e8 & 0xfffffffe);
        }
        puVar15 = puRam2013d5f8;
        puVar10 = (uint *)0x0;
        uStack_163 = uRam2cb40908;
        puStack_17c = &uStack_11c;
        uStack_168 = CONCAT31((int3)uRam2cb40904,10);
        uStack_164 = (undefined1)((uint)uRam2cb40904 >> 0x18);
        uStack_162 = 0;
        puStack_fc = &UNK_0c9c8f9d;
        uStack_118 = CONCAT13(uStack_161,(uint3)CONCAT11(uRam2cb40908,uStack_164));
        uStack_11c = uStack_168;
        uStack_114 = uStack_160;
        uStack_157 = 0;
        uStack_15c = CONCAT31((int3)uRam2cbfaec0,8);
        bStack_158 = (byte)((uint)uRam2cbfaec0 >> 0x18);
        uStack_f8 = 0;
        uStack_104 = CONCAT22(uStack_156,(ushort)bStack_158);
        puStack_110 = &UNK_0c9c95a9;
        uStack_108 = uStack_15c;
        uStack_100 = uStack_154;
        uStack_10c = 0;
        puVar18 = puStack_17c;
        if (puRam2013d5f8 != (uint *)0x0) {
          do {
            puRam2013d5f4[(int)puVar10] = 0;
            puVar6 = puRam2013d5fc;
            puVar10 = (uint *)((int)puVar10 + 1);
          } while (puVar15 != puVar10);
          puRam2013d5fc = (uint *)0x0;
          uRam2013d600 = 0;
          if (puVar6 != (uint *)0x0) {
LAB_0c90c306:
            puVar10 = puVar6 + 2;
            FUN_0c15daf8(puVar10,puStack_17c);
            puVar21 = puStack_17c;
            puVar6[5] = puStack_17c[3];
            *(char *)(puVar6 + 6) = (char)puStack_17c[4];
            puVar15 = (uint *)*puVar6;
            if ((int)((uint)(byte)*puVar10 << 0x1f) < 0) {
              uVar5 = puVar6[3];
              puVar18 = (uint *)puVar6[4];
            }
            else {
              uVar5 = (uint)(byte)((byte)*puVar10 >> 1);
              puVar18 = (uint *)((int)puVar6 + 9);
            }
            uVar26 = uVar5;
            if (3 < uVar5) {
              puVar11 = (uint *)((int)puVar18 + (uVar5 - 4 & 0xfffffffc) + 4);
              uVar23 = uVar5;
              do {
                puVar28 = puVar18 + 1;
                uVar23 = uVar23 * 0x5bd1e995 ^
                         (*puVar18 * 0x5bd1e995 ^ *puVar18 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
                puVar18 = puVar28;
              } while (puVar28 != puVar11);
              uVar26 = uVar5 & 3;
              uVar5 = uVar23;
              puVar18 = puVar11;
            }
            if (uVar26 == 2) {
LAB_0c90de12:
              uVar5 = uVar5 ^ (uint)*(byte *)((int)puVar18 + 1) << 8;
LAB_0c90c37c:
              uVar5 = ((byte)*puVar18 ^ uVar5) * 0x5bd1e995;
            }
            else {
              if (uVar26 == 3) {
                uVar5 = uVar5 ^ (uint)*(byte *)((int)puVar18 + 2) << 0x10;
                goto LAB_0c90de12;
              }
              if (uVar26 == 1) goto LAB_0c90c37c;
            }
            uVar5 = (uVar5 ^ uVar5 >> 0xd) * 0x5bd1e995;
            puVar16 = (uint *)(uVar5 ^ uVar5 >> 0xf);
            puVar6[1] = (uint)puVar16;
            puVar28 = puRam2013d5f8;
            puVar11 = puRam2013d5f4;
            if (puRam2013d5f8 == (uint *)0x0) {
              fVar33 = (float)(uRam2013d600 + 1);
              if ((int)((uint)(fRam2013d604 * 0.0 < fVar33) << 0x1f) < 0) {
                puVar10 = (uint *)0x0;
LAB_0c90e0ee:
                puVar11 = (uint *)((int)puVar10 + 1);
              }
              else {
                puVar11 = (uint *)0x1;
              }
              fVar33 = (float)FPRoundInt(fVar33 / fRam2013d604,0x20,1,0);
              puVar10 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
              if (puVar10 < puVar11) {
                puVar10 = puVar11;
              }
              if (puVar10 == (uint *)0x1) {
                if ((uint *)0x1 < puVar28) {
                  puVar10 = (uint *)0x2;
                  goto LAB_0c90de88;
                }
                puStack_180 = puVar21;
                puStack_17c = puVar6;
                puVar18 = (uint *)FUN_0c689664(8);
                if (puRam2013d5f4 != (uint *)0x0) {
                  puVar10 = (uint *)0x2;
                  puVar6 = puRam2013d5f4;
                  puRam2013d5f4 = puVar18;
                  goto LAB_0c90c4d4;
                }
                puVar10 = (uint *)0x2;
                puRam2013d5f4 = puVar18;
                *puVar18 = 0;
                puRam2013d5f8 = (uint *)0x2;
LAB_0c90c4f8:
                iVar7 = 4;
                do {
                  *(undefined4 *)((int)puRam2013d5f4 + iVar7) = 0;
                  puVar18 = puRam2013d5fc;
                  iVar7 = iVar7 + 4;
                } while ((int)puVar10 * 4 - iVar7 != 0);
                puVar6 = puStack_17c;
                puVar21 = puStack_180;
                puVar28 = puRam2013d5f8;
                if (puRam2013d5fc != (uint *)0x0) {
                  uVar5 = (int)puVar10 - 1;
                  puVar11 = (uint *)puRam2013d5fc[1];
                  if ((uVar5 & (uint)puVar10) != 0) {
                    if (puVar10 <= puVar11) {
                      puVar11 = (uint *)((int)puVar11 -
                                        (int)puVar10 * ((uint)puVar11 / (uint)puVar10));
                    }
                    puRam2013d5f4[(int)puVar11] = (uint)&puRam2013d5fc;
                    puVar16 = (uint *)*puVar18;
joined_r0x0c90c538:
                    puVar28 = puRam2013d5f8;
                    if (puVar16 != (uint *)0x0) {
                      do {
                        puVar29 = (uint *)puVar16[1];
                        if (puVar10 <= puVar29) {
                          puVar29 = (uint *)((int)puVar29 -
                                            (int)puVar10 * ((uint)puVar29 / (uint)puVar10));
                        }
                        if (puVar29 != puVar11) {
                          if (puRam2013d5f4[(int)puVar29] != 0) goto code_r0x0c90c56a;
                          puRam2013d5f4[(int)puVar29] = (uint)puVar18;
                        }
                        puVar12 = (uint *)*puVar16;
                        puVar18 = puVar16;
                        puVar16 = puVar12;
                        puVar28 = puRam2013d5f8;
                        puVar11 = puVar29;
                        if (puVar12 == (uint *)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c90c5aa;
                  }
LAB_0c90e392:
                  puVar18 = puRam2013d5fc;
                  puRam2013d5f4[(uint)puVar11 & uVar5] = (uint)&puRam2013d5fc;
                  uVar26 = (uint)puVar11 & uVar5;
                  puVar10 = (uint *)*puVar18;
                  while (puVar11 = puVar10, puVar6 = puStack_17c, puVar21 = puStack_180,
                        puVar28 = puRam2013d5f8, puVar11 != (uint *)0x0) {
                    uVar23 = puVar11[1] & uVar5;
                    if (uVar23 != uVar26) {
                      if (puRam2013d5f4[uVar23] == 0) {
                        puRam2013d5f4[uVar23] = (uint)puVar18;
                      }
                      else {
                        *puVar18 = *puVar11;
                        *puVar11 = *(uint *)puRam2013d5f4[uVar23];
                        *(uint **)puRam2013d5f4[uVar23] = puVar11;
                        puVar11 = puVar18;
                        uVar23 = uVar26;
                      }
                    }
                    uVar26 = uVar23;
                    puVar18 = puVar11;
                    puVar10 = (uint *)*puVar11;
                  }
                }
              }
              else {
LAB_0c90c4a4:
                if (((int)puVar10 - 1U & (uint)puVar10) != 0) {
                  puStack_180 = puVar21;
                  puStack_17c = puVar6;
                  puVar10 = (uint *)FUN_0c14b6ec(puVar10);
                  puVar6 = puStack_17c;
                  puVar21 = puStack_180;
                  puVar28 = puRam2013d5f8;
                }
                if (puVar10 <= puVar28) {
LAB_0c90de88:
                  if (puVar10 < puVar28) goto LAB_0c90de8e;
                  goto LAB_0c90c5aa;
                }
                cVar31 = SBORROW4((int)puVar10,0x40000000);
                puStack_180 = puVar21;
                puStack_17c = puVar6;
                if ((uint *)0x3fffffff < puVar10) goto LAB_0c90eae6;
                puVar18 = (uint *)FUN_0c689664((int)puVar10 << 2);
                bVar30 = puRam2013d5f4 != (uint *)0x0;
                puVar6 = puRam2013d5f4;
                puRam2013d5f4 = puVar18;
                if (bVar30) {
LAB_0c90c4d4:
                  FUN_0c688864(puVar6,(int)puRam2013d5f8 << 2);
                }
                uVar5 = 0;
                puRam2013d5f8 = puVar10;
                *puRam2013d5f4 = 0;
                if (puVar10 != (uint *)0x1) goto LAB_0c90c4f8;
                puVar6 = puStack_17c;
                puVar21 = puStack_180;
                puVar28 = puRam2013d5f8;
                if (puRam2013d5fc != (uint *)0x0) {
                  puVar11 = (uint *)puRam2013d5fc[1];
                  goto LAB_0c90e392;
                }
              }
LAB_0c90c5aa:
              puVar12 = (uint *)((int)puVar28 + -1);
              puVar16 = (uint *)puVar6[1];
              puVar29 = (uint *)((uint)puVar28 & (uint)puVar12);
              puVar11 = puRam2013d5f4;
              goto LAB_0c90c5b8;
            }
            puVar12 = (uint *)((int)puRam2013d5f8 + -1);
            puVar29 = (uint *)((uint)puRam2013d5f8 & (uint)puVar12);
            puStack_180 = puVar12;
            if (puVar29 == (uint *)0x0) {
              puStack_17c = (uint *)((uint)puVar12 & (uint)puVar16);
LAB_0c90c3ae:
              puVar13 = (undefined4 *)puRam2013d5f4[(int)puStack_17c];
              if (puVar13 == (undefined4 *)0x0) goto LAB_0c90e0be;
LAB_0c90c3bc:
              puVar4 = puStack_17c;
              puVar18 = (uint *)*puVar13;
              if (puVar18 == (uint *)0x0) goto LAB_0c90e0be;
              puStack_188 = puVar21;
              puStack_18c = puVar6;
              puStack_184 = puVar15;
              puStack_17c = puVar29;
              do {
                puVar15 = (uint *)puVar18[1];
                if (puVar16 != puVar15) {
                  if (puStack_17c == (uint *)0x0) {
                    do {
                      if ((puVar4 != (uint *)((uint)puVar15 & (uint)puStack_180)) ||
                         (puVar18 = (uint *)*puVar18, puVar18 == (uint *)0x0)) goto LAB_0c90c438;
                      puVar15 = (uint *)puVar18[1];
                    } while (puVar15 != puVar16);
                  }
                  else {
                    do {
                      if (puVar28 <= puVar15) {
                        puVar15 = (uint *)((int)puVar15 -
                                          (int)puVar28 * ((uint)puVar15 / (uint)puVar28));
                      }
                      if ((puVar4 != puVar15) ||
                         (puVar18 = (uint *)*puVar18, puVar18 == (uint *)0x0)) goto LAB_0c90c438;
                      puVar15 = (uint *)puVar18[1];
                    } while (puVar16 != puVar15);
                  }
                }
                bVar1 = (byte)puVar18[2];
                if ((bVar1 & 1) == 0) {
                  uVar5 = (uint)(bVar1 >> 1);
                  if ((int)((uint)(byte)*puVar10 << 0x1f) < 0) goto LAB_0c90dc5c;
                  if (uVar5 != (byte)((byte)*puVar10 >> 1)) goto LAB_0c90c432;
                  uVar26 = (int)puVar6 + 9;
LAB_0c90dc92:
                  puVar15 = puStack_184;
                  puVar29 = puStack_17c;
                  puVar21 = puStack_188;
                  if (uVar5 == 0) goto joined_r0x0c90dcbe;
                  pcVar14 = (char *)(uVar26 - 1);
                  puVar22 = puVar18 + 2;
                  while( true ) {
                    puVar22 = (uint *)((int)puVar22 + 1);
                    pcVar14 = pcVar14 + 1;
                    if (*(char *)puVar22 != *pcVar14) break;
                    if ((int)puVar18 + (uVar5 - (int)puVar22) + 8 == 0) goto joined_r0x0c90dcbe;
                  }
                }
                else {
                  uVar5 = puVar18[3];
                  if ((int)((uint)(byte)*puVar10 << 0x1f) < 0) {
LAB_0c90dc5c:
                    if (puVar6[3] == uVar5) {
                      uVar26 = puVar6[4];
                      if ((bVar1 & 1) == 0) goto LAB_0c90dc92;
                      uVar5 = puVar18[4];
                      goto LAB_0c90c428;
                    }
                  }
                  else if (uVar5 == (byte)((byte)*puVar10 >> 1)) {
                    uVar5 = puVar18[4];
                    uVar26 = (int)puVar6 + 9;
LAB_0c90c428:
                    iVar7 = FUN_0c130b48(uVar5,uVar26);
                    puVar15 = puStack_184;
                    puVar29 = puStack_17c;
                    puVar21 = puStack_188;
                    if (iVar7 == 0) goto joined_r0x0c90dcbe;
                  }
                }
LAB_0c90c432:
                puVar18 = (uint *)*puVar18;
              } while (puVar18 != (uint *)0x0);
LAB_0c90c438:
              fVar33 = (float)(uRam2013d600 + 1);
              fVar32 = (float)puVar28 * fRam2013d604;
              puVar6 = puStack_18c;
              puVar21 = puStack_188;
              puVar15 = puStack_184;
              puVar29 = puStack_17c;
              if (fVar33 != fVar32 && fVar33 < fVar32 == (NAN(fVar33) || NAN(fVar32)))
              goto LAB_0c90c474;
LAB_0c90c5b8:
              if (puVar29 == (uint *)0x0) goto LAB_0c90defa;
              if (puVar28 <= puVar16) {
                puVar16 = (uint *)((int)puVar16 - (int)puVar28 * ((uint)puVar16 / (uint)puVar28));
              }
              puVar18 = (uint *)puVar11[(int)puVar16];
              if (puVar18 == (uint *)0x0) goto LAB_0c90df0c;
LAB_0c90c5d6:
              *puVar6 = *puVar18;
              *puVar18 = (uint)puVar6;
            }
            else {
              puStack_17c = puVar16;
              if (puVar16 < puRam2013d5f8) goto LAB_0c90c3ae;
              puStack_17c = (uint *)((int)puVar16 -
                                    (int)puRam2013d5f8 * ((uint)puVar16 / (uint)puRam2013d5f8));
              puVar13 = (undefined4 *)puRam2013d5f4[(int)puStack_17c];
              if (puVar13 != (undefined4 *)0x0) goto LAB_0c90c3bc;
LAB_0c90e0be:
              fVar33 = (float)(uRam2013d600 + 1);
              if (-1 < (int)((uint)((float)puRam2013d5f8 * fRam2013d604 < fVar33) << 0x1f))
              goto LAB_0c90c5b8;
LAB_0c90c474:
              puVar10 = (uint *)((int)puVar28 * 2);
              if (puVar28 < (uint *)0x3) goto LAB_0c90e0ee;
              fVar33 = (float)FPRoundInt(fVar33 / fRam2013d604,0x20,1,0);
              puVar11 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
              if (((uint)puStack_180 & (uint)puVar28) != 0) {
                puVar10 = (uint *)((int)puVar10 + 1);
              }
              if (puVar10 < puVar11) {
                puVar10 = puVar11;
              }
              if (puVar10 != (uint *)0x1) goto LAB_0c90c4a4;
              puVar10 = (uint *)0x2;
LAB_0c90de8e:
              fVar33 = (float)FPRoundInt((float)uRam2013d600 / fRam2013d604,0x20,1,0);
              puVar18 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
              if (((uint *)0x2 < puVar28) && (((int)puVar28 - 1U & (uint)puVar28) == 0)) {
                if ((uint *)0x1 < puVar18) {
                  puVar18 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar18 + -1) & 0xff));
                  if (puVar10 < puVar18) goto LAB_0c90e1e4;
                  goto LAB_0c90e1ea;
                }
                if (puVar18 <= puVar10) goto LAB_0c90dec4;
                puVar10 = (uint *)0x1;
LAB_0c90e1f2:
                puStack_180 = puVar21;
                puStack_17c = puVar6;
                puVar6 = (uint *)FUN_0c689664((int)puVar10 * 4);
                puVar18 = puRam2013d5f4;
                bVar30 = puRam2013d5f4 != (uint *)0x0;
                puRam2013d5f4 = puVar6;
                if (bVar30) {
                  FUN_0c688864(puVar18,(int)puRam2013d5f8 << 2);
                }
                uVar5 = 0;
                puRam2013d5f8 = puVar10;
                *puRam2013d5f4 = 0;
                puVar6 = puStack_17c;
                puVar21 = puStack_180;
                if (puVar10 == (uint *)0x1) {
                  puVar28 = puRam2013d5f8;
                  if (puRam2013d5fc != (uint *)0x0) {
                    puVar18 = (uint *)puRam2013d5fc[1];
LAB_0c90ea24:
                    puVar10 = puRam2013d5fc;
                    puRam2013d5f4[(uint)puVar18 & uVar5] = (uint)&puRam2013d5fc;
                    uVar26 = (uint)puVar18 & uVar5;
                    puVar18 = (uint *)*puVar10;
                    while (puVar11 = puVar18, puVar28 = puRam2013d5f8, puVar11 != (uint *)0x0) {
                      uVar23 = puVar11[1] & uVar5;
                      if (uVar23 != uVar26) {
                        if (puRam2013d5f4[uVar23] == 0) {
                          puRam2013d5f4[uVar23] = (uint)puVar10;
                        }
                        else {
                          *puVar10 = *puVar11;
                          *puVar11 = *(uint *)puRam2013d5f4[uVar23];
                          *(uint **)puRam2013d5f4[uVar23] = puVar11;
                          puVar11 = puVar10;
                          uVar23 = uVar26;
                        }
                      }
                      uVar26 = uVar23;
                      puVar10 = puVar11;
                      puVar18 = (uint *)*puVar11;
                    }
                  }
                }
                else {
                  iVar7 = 4;
                  do {
                    *(undefined4 *)((int)puRam2013d5f4 + iVar7) = 0;
                    puVar11 = puRam2013d5fc;
                    iVar7 = iVar7 + 4;
                  } while ((int)puVar10 * 4 - iVar7 != 0);
                  puVar28 = puRam2013d5f8;
                  if (puRam2013d5fc != (uint *)0x0) {
                    uVar5 = (int)puVar10 - 1;
                    puVar18 = (uint *)puRam2013d5fc[1];
                    if ((uVar5 & (uint)puVar10) == 0) goto LAB_0c90ea24;
                    if (puVar10 <= puVar18) {
                      puVar18 = (uint *)((int)puVar18 -
                                        (int)puVar10 * ((uint)puVar18 / (uint)puVar10));
                    }
                    puRam2013d5f4[(int)puVar18] = (uint)&puRam2013d5fc;
                    puVar16 = (uint *)*puVar11;
                    puVar28 = puRam2013d5f8;
                    while (puVar29 = puVar16, puRam2013d5f8 = puVar28, puVar29 != (uint *)0x0) {
                      puVar28 = (uint *)puVar29[1];
                      if (puVar10 <= puVar28) {
                        puVar28 = (uint *)((int)puVar28 -
                                          (int)puVar10 * ((uint)puVar28 / (uint)puVar10));
                      }
                      if (puVar28 != puVar18) {
                        if (puRam2013d5f4[(int)puVar28] == 0) {
                          puRam2013d5f4[(int)puVar28] = (uint)puVar11;
                        }
                        else {
                          *puVar11 = *puVar29;
                          *puVar29 = *(uint *)puRam2013d5f4[(int)puVar28];
                          *(uint **)puRam2013d5f4[(int)puVar28] = puVar29;
                          puVar29 = puVar11;
                          puVar28 = puVar18;
                        }
                      }
                      puVar18 = puVar28;
                      puVar28 = puRam2013d5f8;
                      puVar11 = puVar29;
                      puVar16 = (uint *)*puVar29;
                    }
                  }
                }
                goto LAB_0c90c5aa;
              }
              puStack_180 = puVar21;
              puStack_17c = puVar6;
              puVar18 = (uint *)FUN_0c14b6ec(puVar18);
              puVar6 = puStack_17c;
              puVar21 = puStack_180;
              if (puVar10 < puVar18) {
LAB_0c90e1e4:
                bVar30 = puVar28 <= puVar18;
                puVar10 = puVar18;
                puVar28 = puRam2013d5f8;
                if (bVar30) goto LAB_0c90c5aa;
LAB_0c90e1ea:
                cVar31 = SBORROW4((int)puVar10,0x40000000);
                puVar18 = puVar10;
                if (puVar10 < (uint *)0x40000000) goto LAB_0c90e1f2;
                goto LAB_0c90eae6;
              }
LAB_0c90dec4:
              puVar18 = puRam2013d5f4;
              if (puVar10 != (uint *)0x0) goto LAB_0c90e1ea;
              if (puRam2013d5f4 == (uint *)0x0) {
                puVar11 = (uint *)0x0;
                puRam2013d5f4 = puVar10;
              }
              else {
                puRam2013d5f4 = puVar10;
                puStack_180 = puVar21;
                puStack_17c = puVar6;
                FUN_0c688864(puVar18,(int)puRam2013d5f8 << 2);
                puVar11 = puRam2013d5f4;
                puVar6 = puStack_17c;
                puVar21 = puStack_180;
              }
              puVar28 = (uint *)0x0;
              puVar12 = (uint *)0xffffffff;
              puVar16 = (uint *)puVar6[1];
              puRam2013d5f8 = puVar10;
LAB_0c90defa:
              puVar16 = (uint *)((uint)puVar16 & (uint)puVar12);
              puVar18 = (uint *)puVar11[(int)puVar16];
              puVar29 = (uint *)0x0;
              if (puVar18 != (uint *)0x0) goto LAB_0c90c5d6;
LAB_0c90df0c:
              *puVar6 = (uint)puRam2013d5fc;
              puRam2013d5fc = puVar6;
              puRam2013d5f4[(int)puVar16] = (uint)&puRam2013d5fc;
              if (*puVar6 != 0) {
                puVar18 = *(uint **)(*puVar6 + 4);
                if (puVar29 == (uint *)0x0) {
                  puVar18 = (uint *)((uint)puVar18 & (uint)puVar12);
                }
                else if (puVar28 <= puVar18) {
                  puVar18 = (uint *)((int)puVar18 - (int)puVar28 * ((uint)puVar18 / (uint)puVar28));
                }
                puRam2013d5f4[(int)puVar18] = (uint)puVar6;
              }
            }
            uRam2013d600 = uRam2013d600 + 1;
            puVar29 = puStack_17c;
joined_r0x0c90dcbe:
            puVar6 = puVar15;
            puStack_17c = puVar21 + 5;
            if (puVar6 == (uint *)0x0) {
              bVar30 = puStack_17c == &uStack_f4;
              puStack_180 = puStack_17c;
              puVar18 = puStack_17c;
              puStack_17c = puVar29;
              if (bVar30) goto LAB_0c90c63c;
              goto LAB_0c90c966;
            }
            if (puStack_17c == &uStack_f4) goto code_r0x0c90c5fa;
            goto LAB_0c90c306;
          }
        }
LAB_0c90c966:
        puStack_180 = puVar18;
        puVar18 = (uint *)((int)puStack_180 + 1);
        puVar15 = puVar18;
        if (-1 < (int)((uint)(byte)*puStack_180 << 0x1f)) goto LAB_0c90cb0e;
LAB_0c90c976:
        uVar26 = *(uint *)((int)puVar18 + 3);
        puVar15 = *(uint **)((int)puVar18 + 7);
        puVar21 = puVar18;
        uVar5 = uVar26;
        if (uVar26 < 4) goto LAB_0c90cb22;
LAB_0c90c986:
        puVar10 = (uint *)((int)puVar15 + (uVar26 - 4 & 0xfffffffc) + 4);
        puVar18 = puVar15;
        uVar23 = uVar26;
        do {
          puVar6 = puVar18 + 1;
          uVar23 = uVar23 * 0x5bd1e995 ^
                   (*puVar18 * 0x5bd1e995 ^ *puVar18 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
          puVar18 = puVar6;
        } while (puVar6 != puVar10);
        uVar5 = uVar26 & 3;
        if (uVar5 == 2) goto LAB_0c90cb2e;
LAB_0c90c9bc:
        if (uVar5 == 3) {
          uVar23 = uVar23 ^ (uint)*(byte *)((int)puVar10 + 2) << 0x10 ^
                   (uint)*(byte *)((int)puVar10 + 1) << 8;
        }
        else if (uVar5 != 1) goto LAB_0c90c9ce;
        do {
          uVar23 = ((byte)*puVar10 ^ uVar23) * 0x5bd1e995;
LAB_0c90c9ce:
          puVar10 = puRam2013d5f8;
          uVar5 = (uVar23 ^ uVar23 >> 0xd) * 0x5bd1e995;
          puVar6 = (uint *)(uVar5 ^ uVar5 >> 0xf);
          puVar18 = puStack_188;
          if (puRam2013d5f8 == (uint *)0x0) {
            puStack_17c = puRam2013d5f8;
          }
          else {
            uVar5 = (int)puRam2013d5f8 - 1;
            puStack_184 = (uint *)((uint)puRam2013d5f8 & uVar5);
            if (puStack_184 == (uint *)0x0) {
              puVar11 = (uint *)((uint)puVar6 & uVar5);
            }
            else {
              puVar11 = puVar6;
              if (puRam2013d5f8 <= puVar6) {
                puVar11 = (uint *)((int)puVar6 -
                                  (int)puRam2013d5f8 * ((uint)puVar6 / (uint)puRam2013d5f8));
              }
            }
            puStack_17c = (uint *)((int)puVar11 << 2);
            if ((int *)puRam2013d5f4[(int)puVar11] != (int *)0x0) {
              for (piVar20 = *(int **)puRam2013d5f4[(int)puVar11]; puStack_188 = puVar15,
                  piVar20 != (int *)0x0; piVar20 = (int *)*piVar20) {
                puVar15 = (uint *)piVar20[1];
                puStack_18c = puVar21;
                if (puVar6 != puVar15) {
                  puVar18 = puStack_188;
                  if (puStack_184 == (uint *)0x0) {
                    do {
                      if ((puVar11 != (uint *)((uint)puVar15 & uVar5)) ||
                         (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0)) goto LAB_0c90ca64;
                      puVar15 = (uint *)piVar20[1];
                    } while (puVar6 != puVar15);
                  }
                  else {
                    do {
                      if (puVar10 <= puVar15) {
                        puVar15 = (uint *)((int)puVar15 -
                                          (int)puVar10 * ((uint)puVar15 / (uint)puVar10));
                      }
                      if ((puVar11 != puVar15) || (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0)
                         ) goto LAB_0c90ca64;
                      puVar15 = (uint *)piVar20[1];
                    } while (puVar6 != puVar15);
                  }
                }
                bVar1 = *(byte *)(piVar20 + 2);
                if ((int)((uint)bVar1 << 0x1f) < 0) {
                  if ((piVar20[3] == uVar26) &&
                     (iVar7 = FUN_0c130b48(piVar20[4],puStack_188,uVar26), puVar21 = puStack_18c,
                     iVar7 == 0)) goto LAB_0c90caf0;
                }
                else if (uVar26 == bVar1 >> 1) {
                  if (uVar26 == 0) goto LAB_0c90caf0;
                  pcVar14 = (char *)((int)puStack_188 + -1);
                  piVar25 = piVar20 + 2;
                  while( true ) {
                    piVar25 = (int *)((int)piVar25 + 1);
                    pcVar14 = pcVar14 + 1;
                    if (*(char *)piVar25 != *pcVar14) break;
                    if ((char *)((int)(piVar20 + 2) + ((uint)(bVar1 >> 1) - (int)piVar25)) ==
                        (char *)0x0) goto LAB_0c90caf0;
                  }
                }
                puVar15 = puStack_188;
                puVar21 = puStack_18c;
                puVar18 = puStack_188;
              }
            }
          }
LAB_0c90ca64:
          puStack_188 = puVar18;
          puStack_184 = puVar21;
          puVar15 = (uint *)FUN_0c689664(0x1c);
          puVar18 = puVar15 + 2;
          if (puVar18 != (uint *)0x0) {
            if ((int)((uint)*(byte *)((int)puStack_184 + -1) << 0x1f) < 0) {
              uVar5 = *(uint *)((int)puStack_184 + 3);
              puVar11 = *(uint **)((int)puStack_184 + 7);
              if (uVar5 < 0xb) {
                *(char *)(puVar15 + 2) = (char)(uVar5 << 1);
                uVar26 = (int)puVar15 + 9;
              }
              else {
                cVar31 = SCARRY4(uVar5,0x11);
                puStack_18c = puStack_184;
                puVar21 = puStack_184;
                puStack_188 = puVar11;
                if (0xffffffef < uVar5) goto LAB_0c90eae6;
                puStack_184 = (uint *)(uVar5 + 0x10 & 0xfffffff0);
                uVar26 = FUN_0c689664(puStack_184);
                puVar15[4] = uVar26;
                puVar15[2] = (uint)puStack_184 | 1;
                puVar15[3] = uVar5;
                puVar11 = puStack_188;
                puStack_184 = puStack_18c;
              }
              func_0x0ca00680(uVar26,puVar11,uVar5 + 1);
            }
            else {
              uVar5 = *(uint *)((int)puStack_184 + 3);
              uVar26 = *(uint *)((int)puStack_184 + 7);
              *puVar18 = *(uint *)((int)puStack_184 + -1);
              puVar15[3] = uVar5;
              puVar15[4] = uVar26;
            }
            uVar5 = *(uint *)((int)puStack_184 + 0xf);
            puVar15[5] = *(uint *)((int)puStack_184 + 0xb);
            puVar15[6] = uVar5;
          }
          fVar33 = fRam2013d604;
          fVar34 = (float)(uRam2013d600 + 1);
          fVar32 = (float)puVar10 * fRam2013d604;
          puVar15[1] = (uint)puVar6;
          *puVar15 = 0;
          puVar21 = puStack_184;
          if (fVar34 == fVar32 || fVar34 < fVar32 != (NAN(fVar34) || NAN(fVar32))) {
            puVar11 = puRam2013d5f4;
            if (puVar10 == (uint *)0x0) {
              puVar11 = (uint *)0x1;
              goto LAB_0c90cb82;
            }
LAB_0c90cad4:
            puVar18 = *(uint **)((int)puVar11 + (int)puStack_17c);
            if (puVar18 != (uint *)0x0) goto LAB_0c90cadc;
LAB_0c90cca8:
            *puVar15 = (uint)puRam2013d5fc;
            puRam2013d5fc = puVar15;
            *(uint ***)((int)puVar11 + (int)puStack_17c) = &puRam2013d5fc;
            if (*puVar15 != 0) {
              puVar18 = *(uint **)(*puVar15 + 4);
              if (((uint)puVar10 & (int)puVar10 - 1U) == 0) {
                puVar18 = (uint *)((uint)puVar18 & (int)puVar10 - 1U);
              }
              else if (puVar10 <= puVar18) {
                puVar18 = (uint *)((int)puVar18 - (int)puVar10 * ((uint)puVar18 / (uint)puVar10));
              }
              puRam2013d5f4[(int)puVar18] = (uint)puVar15;
            }
          }
          else {
            puVar11 = (uint *)((int)puVar10 * 2);
            if (puVar10 < (uint *)0x3) {
              puVar11 = (uint *)((int)puVar11 + 1);
            }
            else if (((int)puVar10 - 1U & (uint)puVar10) != 0) {
              puVar11 = (uint *)((int)puVar11 + 1);
            }
LAB_0c90cb82:
            fVar33 = (float)FPRoundInt(fVar34 / fVar33,0x20,1,0);
            puVar18 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
            if (puVar18 < puVar11) {
              puVar18 = puVar11;
            }
            if (puVar18 == (uint *)0x1) {
              if ((uint *)0x1 < puRam2013d5f8) {
                puVar18 = (uint *)0x2;
                goto LAB_0c90cfca;
              }
              puStack_17c = puStack_184;
              puVar10 = (uint *)FUN_0c689664(8);
              if (puRam2013d5f4 != (uint *)0x0) {
                puVar18 = (uint *)0x2;
                puVar21 = puRam2013d5f4;
                puRam2013d5f4 = puVar10;
                goto LAB_0c90cbd0;
              }
              puVar18 = (uint *)0x2;
              puRam2013d5f4 = puVar10;
              *puVar10 = 0;
              puRam2013d5f8 = (uint *)0x2;
LAB_0c90cbf0:
              iVar7 = 4;
              do {
                *(undefined4 *)((int)puRam2013d5f4 + iVar7) = 0;
                puVar10 = puRam2013d5fc;
                iVar7 = iVar7 + 4;
              } while ((int)puVar18 * 4 - iVar7 != 0);
              puVar21 = puStack_17c;
              if (puRam2013d5fc != (uint *)0x0) {
                uVar5 = (int)puVar18 - 1;
                puVar11 = (uint *)puRam2013d5fc[1];
                if ((uVar5 & (uint)puVar18) != 0) {
                  if (puVar18 <= puVar11) {
                    puVar11 = (uint *)((int)puVar11 - (int)puVar18 * ((uint)puVar11 / (uint)puVar18)
                                      );
                  }
                  puRam2013d5f4[(int)puVar11] = (uint)&puRam2013d5fc;
                  puVar28 = (uint *)*puVar10;
joined_r0x0c90cc30:
                  if (puVar28 != (uint *)0x0) {
                    do {
                      puVar16 = (uint *)puVar28[1];
                      if (puVar18 <= puVar16) {
                        puVar16 = (uint *)((int)puVar16 -
                                          (int)puVar18 * ((uint)puVar16 / (uint)puVar18));
                      }
                      if (puVar16 != puVar11) {
                        if (puRam2013d5f4[(int)puVar16] != 0) goto code_r0x0c90cc42;
                        puRam2013d5f4[(int)puVar16] = (uint)puVar10;
                      }
                      puVar29 = (uint *)*puVar28;
                      puVar10 = puVar28;
                      puVar28 = puVar29;
                      puVar11 = puVar16;
                      if (puVar29 == (uint *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c90cc82;
                }
LAB_0c90d784:
                puVar18 = puRam2013d5fc;
                puRam2013d5f4[uVar5 & (uint)puVar11] = (uint)&puRam2013d5fc;
                uVar26 = uVar5 & (uint)puVar11;
                puVar10 = (uint *)*puVar18;
                while (puVar11 = puVar10, puVar21 = puStack_17c, puVar11 != (uint *)0x0) {
                  uVar23 = puVar11[1] & uVar5;
                  if (uVar23 != uVar26) {
                    if (puRam2013d5f4[uVar23] == 0) {
                      puRam2013d5f4[uVar23] = (uint)puVar18;
                    }
                    else {
                      *puVar18 = *puVar11;
                      *puVar11 = *(uint *)puRam2013d5f4[uVar23];
                      *(uint **)puRam2013d5f4[uVar23] = puVar11;
                      puVar11 = puVar18;
                      uVar23 = uVar26;
                    }
                  }
                  uVar26 = uVar23;
                  puVar18 = puVar11;
                  puVar10 = (uint *)*puVar11;
                }
              }
            }
            else {
              if (((int)puVar18 - 1U & (uint)puVar18) != 0) {
                puStack_17c = puStack_184;
                puVar18 = (uint *)FUN_0c14b6ec(puVar18);
                puVar21 = puStack_17c;
              }
              if (puRam2013d5f8 < puVar18) {
                cVar31 = SBORROW4((int)puVar18,0x40000000);
                puStack_17c = puVar21;
                if ((uint *)0x3fffffff < puVar18) goto LAB_0c90eae6;
                puVar10 = (uint *)FUN_0c689664((int)puVar18 << 2);
                bVar30 = puRam2013d5f4 != (uint *)0x0;
                puVar21 = puRam2013d5f4;
                puRam2013d5f4 = puVar10;
                if (bVar30) {
LAB_0c90cbd0:
                  FUN_0c688864(puVar21,(int)puRam2013d5f8 << 2);
                }
                uVar5 = 0;
                puRam2013d5f8 = puVar18;
                *puRam2013d5f4 = 0;
                if (puVar18 != (uint *)0x1) goto LAB_0c90cbf0;
                puVar21 = puStack_17c;
                if (puRam2013d5fc != (uint *)0x0) {
                  puVar11 = (uint *)puRam2013d5fc[1];
                  goto LAB_0c90d784;
                }
              }
              else {
LAB_0c90cfca:
                puVar10 = puRam2013d5f8;
                if (puVar18 < puRam2013d5f8) {
                  fVar33 = (float)FPRoundInt((float)uRam2013d600 / fRam2013d604,0x20,1,0);
                  puVar28 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
                  puVar11 = puVar18;
                  if ((puRam2013d5f8 < (uint *)0x3) ||
                     (((int)puRam2013d5f8 - 1U & (uint)puRam2013d5f8) != 0)) {
                    puStack_17c = puVar21;
                    puVar28 = (uint *)FUN_0c14b6ec();
                    puVar21 = puStack_17c;
                    if (puVar18 < puVar28) {
LAB_0c90d0fc:
                      puVar11 = puVar28;
                      if (puVar10 <= puVar28) goto LAB_0c90cc82;
                    }
                    else {
LAB_0c90da06:
                      puVar10 = puRam2013d5f4;
                      if (puVar18 == (uint *)0x0) {
                        if (puRam2013d5f4 == (uint *)0x0) {
                          puVar11 = (uint *)0x0;
                          puRam2013d5f4 = puVar18;
                        }
                        else {
                          puRam2013d5f4 = puVar18;
                          puStack_17c = puVar21;
                          FUN_0c688864(puVar10,(int)puRam2013d5f8 << 2);
                          puVar11 = puRam2013d5f4;
                          puVar21 = puStack_17c;
                        }
                        puStack_17c = (uint *)((int)puVar6 << 2);
                        puVar10 = (uint *)0x0;
                        puRam2013d5f8 = puVar18;
                        goto LAB_0c90cad4;
                      }
                    }
LAB_0c90d014:
                    cVar31 = SBORROW4((int)puVar11,0x40000000);
                    if ((uint *)0x3fffffff < puVar11) goto LAB_0c90eae6;
                  }
                  else {
                    if ((uint *)0x1 < puVar28) {
                      puVar28 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar28 + -1) & 0xff));
                      if (puVar18 < puVar28) goto LAB_0c90d0fc;
                      goto LAB_0c90d014;
                    }
                    if (puVar28 <= puVar18) goto LAB_0c90da06;
                    puVar11 = (uint *)0x1;
                  }
                  puStack_17c = puVar21;
                  puVar10 = (uint *)FUN_0c689664((int)puVar11 * 4);
                  puVar18 = puRam2013d5f4;
                  bVar30 = puRam2013d5f4 != (uint *)0x0;
                  puRam2013d5f4 = puVar10;
                  if (bVar30) {
                    FUN_0c688864(puVar18,(int)puRam2013d5f8 << 2);
                  }
                  uVar5 = 0;
                  puRam2013d5f8 = puVar11;
                  *puRam2013d5f4 = 0;
                  puVar21 = puStack_17c;
                  if (puVar11 == (uint *)0x1) {
                    if (puRam2013d5fc != (uint *)0x0) {
                      puVar18 = (uint *)puRam2013d5fc[1];
                      goto LAB_0c90e7cc;
                    }
                  }
                  else {
                    iVar7 = 4;
                    do {
                      *(undefined4 *)((int)puRam2013d5f4 + iVar7) = 0;
                      puVar10 = puRam2013d5fc;
                      iVar7 = iVar7 + 4;
                    } while ((int)puVar11 * 4 != iVar7);
                    if (puRam2013d5fc != (uint *)0x0) {
                      uVar5 = (int)puVar11 - 1;
                      puVar18 = (uint *)puRam2013d5fc[1];
                      if ((uVar5 & (uint)puVar11) != 0) {
                        if (puVar11 <= puVar18) {
                          puVar18 = (uint *)((int)puVar18 -
                                            (int)puVar11 * ((uint)puVar18 / (uint)puVar11));
                        }
                        puRam2013d5f4[(int)puVar18] = (uint)&puRam2013d5fc;
                        puVar28 = (uint *)*puVar10;
joined_r0x0c90d09c:
                        if (puVar28 != (uint *)0x0) {
                          do {
                            puVar16 = (uint *)puVar28[1];
                            if (puVar11 <= puVar16) {
                              puVar16 = (uint *)((int)puVar16 -
                                                (int)puVar11 * ((uint)puVar16 / (uint)puVar11));
                            }
                            if (puVar16 != puVar18) {
                              if (puRam2013d5f4[(int)puVar16] != 0) goto code_r0x0c90d0ae;
                              puRam2013d5f4[(int)puVar16] = (uint)puVar10;
                            }
                            puVar29 = (uint *)*puVar28;
                            puVar10 = puVar28;
                            puVar28 = puVar29;
                            puVar18 = puVar16;
                            if (puVar29 == (uint *)0x0) break;
                          } while( true );
                        }
                        goto LAB_0c90cc82;
                      }
LAB_0c90e7cc:
                      puVar10 = puRam2013d5fc;
                      puRam2013d5f4[(uint)puVar18 & uVar5] = (uint)&puRam2013d5fc;
                      uVar26 = (uint)puVar18 & uVar5;
                      puVar18 = (uint *)*puVar10;
                      while (puVar11 = puVar18, puVar11 != (uint *)0x0) {
                        uVar23 = puVar11[1] & uVar5;
                        if (uVar23 != uVar26) {
                          if (puRam2013d5f4[uVar23] == 0) {
                            puRam2013d5f4[uVar23] = (uint)puVar10;
                          }
                          else {
                            *puVar10 = *puVar11;
                            *puVar11 = *(uint *)puRam2013d5f4[uVar23];
                            *(uint **)puRam2013d5f4[uVar23] = puVar11;
                            puVar11 = puVar10;
                            uVar23 = uVar26;
                          }
                        }
                        uVar26 = uVar23;
                        puVar10 = puVar11;
                        puVar18 = (uint *)*puVar11;
                      }
                    }
                  }
                }
              }
            }
LAB_0c90cc82:
            puVar10 = puRam2013d5f8;
            puVar11 = puRam2013d5f4;
            if (((int)puRam2013d5f8 - 1U & (uint)puRam2013d5f8) == 0) {
              puVar6 = (uint *)((uint)puVar6 & (int)puRam2013d5f8 - 1U);
LAB_0c90cf8e:
              puStack_17c = (uint *)((int)puVar6 << 2);
              goto LAB_0c90cad4;
            }
            if (puVar6 < puRam2013d5f8) goto LAB_0c90cf8e;
            iVar7 = (int)puVar6 - (int)puRam2013d5f8 * ((uint)puVar6 / (uint)puRam2013d5f8);
            puStack_17c = (uint *)(iVar7 * 4);
            puVar18 = (uint *)puRam2013d5f4[iVar7];
            if (puVar18 == (uint *)0x0) goto LAB_0c90cca8;
LAB_0c90cadc:
            *puVar15 = *puVar18;
            *puVar18 = (uint)puVar15;
          }
          uRam2013d600 = uRam2013d600 + 1;
LAB_0c90caf0:
          puStack_180 = puStack_180 + 5;
          puVar18 = puVar21 + 5;
          if (puStack_180 == &uStack_f4) goto LAB_0c90c63c;
          puVar15 = puVar18;
          if ((int)((uint)*(byte *)((int)puVar21 + 0x13) << 0x1f) < 0) goto LAB_0c90c976;
LAB_0c90cb0e:
          uVar26 = (uint)(byte)((byte)*puStack_180 >> 1);
          puVar21 = puVar15;
          uVar5 = uVar26;
          if (3 < uVar26) goto LAB_0c90c986;
LAB_0c90cb22:
          uVar23 = uVar5;
          puVar10 = puVar15;
          uVar26 = uVar5;
          if (uVar5 != 2) goto LAB_0c90c9bc;
LAB_0c90cb2e:
          uVar23 = uVar23 ^ (uint)*(byte *)((int)puVar10 + 1) << 8;
        } while( true );
      }
      goto LAB_0c90c81a;
    }
  }
  puStack_17c = &uStack_f4;
LAB_0c90c81a:
  puVar10 = (uint *)*puStack_17c;
  puVar18 = puRam2013d60c;
  puVar15 = puStack_17c;
  do {
    puVar15 = puVar15 + 7;
    puVar6 = puVar18;
    puRam2013d60c = puVar18;
    if (puVar18 != (uint *)0x0) {
      uVar5 = (int)puVar18 - 1;
      if (((uint)puVar18 & uVar5) == 0) {
        puVar21 = (uint *)((uint)puVar10 & uVar5);
      }
      else {
        puVar21 = puVar10;
        if (puVar18 <= puVar10) {
          puVar21 = (uint *)((int)puVar10 - (int)puVar18 * ((uint)puVar10 / (uint)puVar18));
        }
      }
      puVar6 = (uint *)((int)puVar21 << 2);
      if (((int *)puRam2013d608[(int)puVar21] != (int *)0x0) &&
         (piVar20 = *(int **)puRam2013d608[(int)puVar21], piVar20 != (int *)0x0)) {
        if (((uint)puVar18 & uVar5) == 0) {
          do {
            if (puVar10 == (uint *)piVar20[1]) {
              if (puVar10 == (uint *)piVar20[2]) goto joined_r0x0c90c95e;
            }
            else if (puVar21 != (uint *)((uint)piVar20[1] & uVar5)) break;
            piVar20 = (int *)*piVar20;
          } while (piVar20 != (int *)0x0);
        }
        else {
          do {
            puVar11 = (uint *)piVar20[1];
            if (puVar10 == puVar11) {
              if (puVar10 == (uint *)piVar20[2]) goto joined_r0x0c90c95e;
            }
            else {
              if (puVar18 <= puVar11) {
                puVar11 = (uint *)((int)puVar11 - (int)puVar18 * ((uint)puVar11 / (uint)puVar18));
              }
              if (puVar21 != puVar11) break;
            }
            piVar20 = (int *)*piVar20;
          } while (piVar20 != (int *)0x0);
        }
      }
    }
    puVar11 = (uint *)FUN_0c689664(0x24);
    puVar21 = puVar11 + 2;
    if (puVar21 != (uint *)0x0) {
      uVar5 = puVar15[-6];
      puVar11[2] = puVar15[-7];
      uVar26 = puVar15[-5];
      puVar11[3] = uVar5;
      puVar11[4] = uVar26;
      if ((int)((uint)(byte)puVar15[-4] << 0x1f) < 0) {
        puVar28 = (uint *)puVar15[-3];
        puStack_17c = (uint *)puVar15[-2];
        if (puVar28 < (uint *)0xb) {
          *(char *)(puVar11 + 5) = (char)((int)puVar28 << 1);
          uVar5 = (int)puVar11 + 0x15;
          puStack_180 = puVar21;
        }
        else {
          cVar31 = SCARRY4((int)puVar28,0x11);
          puStack_188 = puVar21;
          if ((uint *)0xffffffef < puVar28) goto LAB_0c90eae6;
          puStack_180 = (uint *)((uint)(puVar28 + 4) & 0xfffffff0);
          puStack_184 = puVar28;
          uVar5 = FUN_0c689664(puStack_180);
          puStack_188[4] = (uint)puStack_184;
          puStack_188[5] = uVar5;
          puStack_188[3] = (uint)puStack_180 | 1;
          puVar28 = puStack_184;
          puStack_180 = puStack_188;
        }
        func_0x0ca00680(uVar5,puStack_17c,(int)puVar28 + 1);
        puVar21 = puStack_180;
      }
      else {
        uVar5 = puVar15[-3];
        uVar26 = puVar15[-2];
        puVar11[5] = puVar15[-4];
        puVar11[6] = uVar5;
        puVar11[7] = uVar26;
      }
      *(char *)(puVar21 + 6) = (char)puVar15[-1];
    }
    fVar33 = fRam2013d618;
    fVar34 = (float)(uRam2013d614 + 1);
    fVar32 = (float)puVar18 * fRam2013d618;
    puVar11[1] = (uint)puVar10;
    *puVar11 = 0;
    if (fVar34 == fVar32 || fVar34 < fVar32 != (NAN(fVar34) || NAN(fVar32))) {
      puVar28 = puRam2013d608;
      if (puVar18 == (uint *)0x0) {
        puVar6 = (uint *)0x1;
        goto LAB_0c90cce8;
      }
LAB_0c90c904:
      puVar10 = *(uint **)((int)puVar28 + (int)puVar6);
      if (puVar10 != (uint *)0x0) goto LAB_0c90c90e;
LAB_0c90cdf2:
      puVar10 = puVar11;
      *puVar11 = (uint)puRam2013d610;
      puRam2013d610 = puVar10;
      *(uint ***)((int)puVar28 + (int)puVar6) = &puRam2013d610;
      if (*puVar11 != 0) {
        puVar10 = *(uint **)(*puVar11 + 4);
        if (((uint)puVar18 & (int)puVar18 - 1U) == 0) {
          puVar10 = (uint *)((uint)puVar10 & (int)puVar18 - 1U);
        }
        else if (puVar18 <= puVar10) {
          puVar10 = (uint *)((int)puVar10 - (int)puVar18 * ((uint)puVar10 / (uint)puVar18));
        }
        puRam2013d608[(int)puVar10] = (uint)puVar11;
      }
    }
    else {
      puVar6 = (uint *)((int)puVar18 * 2);
      if (puVar18 < (uint *)0x3) {
        puVar6 = (uint *)((int)puVar6 + 1);
      }
      else if (((int)puVar18 - 1U & (uint)puVar18) != 0) {
        puVar6 = (uint *)((int)puVar6 + 1);
      }
LAB_0c90cce8:
      fVar33 = (float)FPRoundInt(fVar34 / fVar33,0x20,1,0);
      puVar28 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
      if (puVar28 < puVar6) {
        puVar28 = puVar6;
      }
      if (puVar28 == (uint *)0x1) {
        if ((uint *)0x1 < puRam2013d60c) {
          puVar28 = (uint *)0x2;
          goto LAB_0c90d258;
        }
        puVar18 = (uint *)FUN_0c689664(8);
        if (puRam2013d608 != (uint *)0x0) {
          puVar28 = (uint *)0x2;
          puVar6 = puRam2013d608;
          puRam2013d608 = puVar18;
          goto LAB_0c90cd30;
        }
        puRam2013d608 = puVar18;
        *puVar18 = 0;
        puVar28 = (uint *)0x2;
        puRam2013d60c = (uint *)0x2;
LAB_0c90cd4a:
        iVar7 = 4;
        do {
          *(undefined4 *)((int)puRam2013d608 + iVar7) = 0;
          puVar18 = puRam2013d610;
          iVar7 = iVar7 + 4;
        } while (iVar7 != (int)puVar28 * 4);
        if (puRam2013d610 != (uint *)0x0) {
          uVar5 = (int)puVar28 - 1;
          puVar6 = (uint *)puRam2013d610[1];
          if ((uVar5 & (uint)puVar28) != 0) {
            if (puVar28 <= puVar6) {
              puVar6 = (uint *)((int)puVar6 - (int)puVar28 * ((uint)puVar6 / (uint)puVar28));
            }
            puRam2013d608[(int)puVar6] = (uint)&puRam2013d610;
            puVar21 = (uint *)*puVar18;
joined_r0x0c90cd82:
            if (puVar21 != (uint *)0x0) {
              do {
                puVar16 = (uint *)puVar21[1];
                if (puVar28 <= puVar16) {
                  puVar16 = (uint *)((int)puVar16 - (int)puVar28 * ((uint)puVar16 / (uint)puVar28));
                }
                if (puVar16 != puVar6) {
                  if (puRam2013d608[(int)puVar16] != 0) goto code_r0x0c90cd92;
                  puRam2013d608[(int)puVar16] = (uint)puVar18;
                }
                puVar29 = (uint *)*puVar21;
                puVar6 = puVar16;
                puVar18 = puVar21;
                puVar21 = puVar29;
                if (puVar29 == (uint *)0x0) break;
              } while( true );
            }
            goto LAB_0c90cdcc;
          }
LAB_0c90d87e:
          puVar18 = puRam2013d610;
          puRam2013d608[(uint)puVar6 & uVar5] = (uint)&puRam2013d610;
          uVar26 = (uint)puVar6 & uVar5;
          puVar6 = (uint *)*puVar18;
          while (puVar21 = puVar6, puVar21 != (uint *)0x0) {
            uVar23 = puVar21[1] & uVar5;
            if (uVar23 != uVar26) {
              if (puRam2013d608[uVar23] == 0) {
                puRam2013d608[uVar23] = (uint)puVar18;
              }
              else {
                *puVar18 = *puVar21;
                *puVar21 = *(uint *)puRam2013d608[uVar23];
                *(uint **)puRam2013d608[uVar23] = puVar21;
                uVar23 = uVar26;
                puVar21 = puVar18;
              }
            }
            uVar26 = uVar23;
            puVar18 = puVar21;
            puVar6 = (uint *)*puVar21;
          }
        }
      }
      else {
        puVar21 = (uint *)((int)puVar28 + -1);
        if (((uint)puVar21 & (uint)puVar28) != 0) {
          puVar28 = (uint *)FUN_0c14b6ec(puVar28);
        }
        if (puRam2013d60c < puVar28) {
          cVar31 = SBORROW4((int)puVar28,0x40000000);
          puVar18 = puRam2013d60c;
          if ((uint *)0x3fffffff < puVar28) goto LAB_0c90eae6;
          puVar18 = (uint *)FUN_0c689664((int)puVar28 << 2);
          bVar30 = puRam2013d608 != (uint *)0x0;
          puVar6 = puRam2013d608;
          puRam2013d608 = puVar18;
          if (bVar30) {
LAB_0c90cd30:
            FUN_0c688864(puVar6,(int)puRam2013d60c << 2);
          }
          puRam2013d60c = puVar28;
          *puRam2013d608 = 0;
          if (puVar28 != (uint *)0x1) goto LAB_0c90cd4a;
          if (puRam2013d610 != (uint *)0x0) {
            uVar5 = 0;
            puVar6 = (uint *)puRam2013d610[1];
            goto LAB_0c90d87e;
          }
        }
        else {
LAB_0c90d258:
          puVar21 = puVar28;
          puVar18 = puRam2013d60c;
          if (puVar21 < puRam2013d60c) {
            fVar33 = (float)FPRoundInt((float)uRam2013d614 / fRam2013d618,0x20,1,0);
            puVar6 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
            if ((puRam2013d60c < (uint *)0x3) ||
               (((int)puRam2013d60c - 1U & (uint)puRam2013d60c) != 0)) {
              puVar6 = (uint *)FUN_0c14b6ec();
              if (puVar21 < puVar6) {
LAB_0c90d372:
                puVar21 = puVar6;
                if (puVar18 <= puVar6) goto LAB_0c90cdcc;
              }
              else {
LAB_0c90da78:
                puVar6 = puRam2013d608;
                if (puVar21 == (uint *)0x0) {
                  if (puRam2013d608 == (uint *)0x0) {
                    puVar28 = (uint *)0x0;
                    puRam2013d608 = puVar21;
                  }
                  else {
                    puRam2013d608 = puVar21;
                    FUN_0c688864(puVar6,(int)puRam2013d60c << 2);
                    puVar28 = puRam2013d608;
                  }
                  puVar18 = (uint *)0x0;
                  puVar6 = (uint *)((int)puVar10 << 2);
                  puRam2013d60c = puVar21;
                  goto LAB_0c90c904;
                }
              }
LAB_0c90d29e:
              cVar31 = SBORROW4((int)puVar21,0x40000000);
              if ((uint *)0x3fffffff < puVar21) goto LAB_0c90eae6;
            }
            else {
              if ((uint *)0x1 < puVar6) {
                puVar6 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar6 + -1) & 0xff));
                if (puVar21 < puVar6) goto LAB_0c90d372;
                goto LAB_0c90d29e;
              }
              if (puVar6 <= puVar21) goto LAB_0c90da78;
              puVar21 = (uint *)0x1;
            }
            puStack_17c = puVar21;
            puVar6 = (uint *)FUN_0c689664((int)puVar21 * 4);
            puVar18 = puRam2013d608;
            bVar30 = puRam2013d608 != (uint *)0x0;
            puRam2013d608 = puVar6;
            if (bVar30) {
              FUN_0c688864(puVar18,(int)puRam2013d60c << 2);
            }
            uVar5 = 0;
            puRam2013d60c = puStack_17c;
            *puRam2013d608 = 0;
            if (puStack_17c == (uint *)0x1) {
              if (puRam2013d610 != (uint *)0x0) {
                puVar18 = (uint *)puRam2013d610[1];
                goto LAB_0c90e832;
              }
            }
            else {
              iVar7 = 4;
              do {
                *(undefined4 *)((int)puRam2013d608 + iVar7) = 0;
                puVar6 = puRam2013d610;
                iVar7 = iVar7 + 4;
              } while ((int)puVar21 * 4 - iVar7 != 0);
              if (puRam2013d610 != (uint *)0x0) {
                uVar5 = (int)puStack_17c - 1;
                puVar18 = (uint *)puRam2013d610[1];
                if ((uVar5 & (uint)puStack_17c) != 0) {
                  if (puStack_17c <= puVar18) {
                    puVar18 = (uint *)((int)puVar18 -
                                      (int)puStack_17c * ((uint)puVar18 / (uint)puStack_17c));
                  }
                  puRam2013d608[(int)puVar18] = (uint)&puRam2013d610;
                  puVar21 = (uint *)*puVar6;
joined_r0x0c90d312:
                  if (puVar21 != (uint *)0x0) {
                    do {
                      puVar28 = (uint *)puVar21[1];
                      if (puStack_17c <= puVar28) {
                        puVar28 = (uint *)((int)puVar28 -
                                          (int)puStack_17c * ((uint)puVar28 / (uint)puStack_17c));
                      }
                      if (puVar28 != puVar18) {
                        if (puRam2013d608[(int)puVar28] != 0) goto code_r0x0c90d32a;
                        puRam2013d608[(int)puVar28] = (uint)puVar6;
                      }
                      puVar16 = (uint *)*puVar21;
                      puVar6 = puVar21;
                      puVar21 = puVar16;
                      puVar18 = puVar28;
                      if (puVar16 == (uint *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c90cdcc;
                }
LAB_0c90e832:
                puVar6 = puRam2013d610;
                puRam2013d608[(uint)puVar18 & uVar5] = (uint)&puRam2013d610;
                uVar26 = (uint)puVar18 & uVar5;
                puVar18 = (uint *)*puVar6;
                while (puVar21 = puVar18, puVar21 != (uint *)0x0) {
                  uVar23 = puVar21[1] & uVar5;
                  if (uVar23 != uVar26) {
                    if (puRam2013d608[uVar23] == 0) {
                      puRam2013d608[uVar23] = (uint)puVar6;
                    }
                    else {
                      *puVar6 = *puVar21;
                      *puVar21 = *(uint *)puRam2013d608[uVar23];
                      *(uint **)puRam2013d608[uVar23] = puVar21;
                      puVar21 = puVar6;
                      uVar23 = uVar26;
                    }
                  }
                  uVar26 = uVar23;
                  puVar6 = puVar21;
                  puVar18 = (uint *)*puVar21;
                }
              }
            }
          }
        }
      }
LAB_0c90cdcc:
      puVar18 = puRam2013d60c;
      puVar28 = puRam2013d608;
      if (((int)puRam2013d60c - 1U & (uint)puRam2013d60c) == 0) {
        puVar10 = (uint *)((uint)puVar10 & (int)puRam2013d60c - 1U);
LAB_0c90cfb8:
        puVar6 = (uint *)((int)puVar10 << 2);
        goto LAB_0c90c904;
      }
      if (puVar10 < puRam2013d60c) goto LAB_0c90cfb8;
      iVar7 = (int)puVar10 - (int)puRam2013d60c * ((uint)puVar10 / (uint)puRam2013d60c);
      puVar6 = (uint *)(iVar7 * 4);
      puVar10 = (uint *)puRam2013d608[iVar7];
      if (puVar10 == (uint *)0x0) goto LAB_0c90cdf2;
LAB_0c90c90e:
      *puVar11 = *puVar10;
      *puVar10 = (uint)puVar11;
    }
    uRam2013d614 = uRam2013d614 + 1;
joined_r0x0c90c95e:
    if (puVar15 == &uStack_30) goto LAB_0c90c228;
    puVar10 = (uint *)*puVar15;
    puVar18 = puRam2013d60c;
  } while( true );
joined_r0x0c90c810:
  if (puVar15 == puStack_17c) goto LAB_0c90c022;
LAB_0c90c742:
  puVar18 = (uint *)*puVar15;
  puVar15 = puVar15 + 7;
  puVar10 = puRam2013d620;
  goto joined_r0x0c90c6ec;
code_r0x0c90d1f2:
  *piVar25 = *piVar19;
  *piVar19 = *(int *)puRam2013d61c[(int)puVar6];
  *(int **)puRam2013d61c[(int)puVar6] = piVar19;
  piVar19 = (int *)*piVar25;
  goto joined_r0x0c90d1da;
code_r0x0c90cefa:
  *piVar25 = *piVar27;
  *piVar27 = *(int *)puRam2013d61c[(int)puVar21];
  *(int **)puRam2013d61c[(int)puVar21] = piVar27;
  piVar19 = (int *)*piVar25;
  goto joined_r0x0c90ced8;
code_r0x0c90d472:
  *piVar19 = *piVar27;
  *piVar27 = *(int *)puRam2013d61c[(int)puVar10];
  *(int **)puRam2013d61c[(int)puVar10] = piVar27;
  piVar27 = (int *)*piVar19;
  goto joined_r0x0c90d45c;
code_r0x0c90dd8e:
  *puVar6 = *puVar16;
  *puVar16 = *(uint *)puRam2013d608[(int)puVar29];
  *(uint **)puRam2013d608[(int)puVar29] = puVar16;
  puVar28 = (uint *)*puVar6;
  goto joined_r0x0c90dd6e;
code_r0x0c90d32a:
  *puVar6 = *puVar21;
  *puVar21 = *(uint *)puRam2013d608[(int)puVar28];
  *(uint **)puRam2013d608[(int)puVar28] = puVar21;
  puVar21 = (uint *)*puVar6;
  goto joined_r0x0c90d312;
code_r0x0c90cd92:
  *puVar18 = *puVar21;
  *puVar21 = *(uint *)puRam2013d608[(int)puVar16];
  *(uint **)puRam2013d608[(int)puVar16] = puVar21;
  puVar21 = (uint *)*puVar18;
  goto joined_r0x0c90cd82;
code_r0x0c90c56a:
  *puVar18 = *puVar16;
  *puVar16 = *(uint *)puRam2013d5f4[(int)puVar29];
  *(uint **)puRam2013d5f4[(int)puVar29] = puVar16;
  puVar16 = (uint *)*puVar18;
  goto joined_r0x0c90c538;
code_r0x0c90d0ae:
  *puVar10 = *puVar28;
  *puVar28 = *(uint *)puRam2013d5f4[(int)puVar16];
  *(uint **)puRam2013d5f4[(int)puVar16] = puVar28;
  puVar28 = (uint *)*puVar10;
  goto joined_r0x0c90d09c;
code_r0x0c90cc42:
  *puVar10 = *puVar28;
  *puVar28 = *(uint *)puRam2013d5f4[(int)puVar16];
  *(uint **)puRam2013d5f4[(int)puVar16] = puVar28;
  puVar28 = (uint *)*puVar10;
  goto joined_r0x0c90cc30;
code_r0x0c90c5fa:
  bVar1 = (byte)puVar6[2];
  puVar15 = (uint *)*puVar6;
  puStack_17c = puVar29;
  while( true ) {
    puVar18 = puVar15;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(puVar6[4],puVar6[2] & 0xfffffffe);
      FUN_0c688864(puVar6,0x1c);
    }
    else {
      FUN_0c688864(puVar6,0x1c);
    }
    if (puVar18 == (uint *)0x0) break;
    bVar1 = (byte)puVar18[2];
    puVar15 = (uint *)*puVar18;
    puVar6 = puVar18;
  }
LAB_0c90c63c:
  if ((int)(uStack_108 << 0x1f) < 0) {
    FUN_0c688864(uStack_100,uStack_108 & 0xfffffffe);
    if ((int)(uStack_11c << 0x1f) < 0) goto LAB_0c90e5c6;
LAB_0c90c650:
    puVar21 = (uint *)(uRam2013d5e8 << 0x1f);
    if (-1 < (int)puVar21) goto LAB_0c90c65a;
LAB_0c90e5de:
    puVar3 = puRam2013d5f0;
    puVar2 = puRam2013d5ec;
    if (puRam2013d5ec < (undefined *)0xb) {
      uStack_f4 = CONCAT31(uStack_f4._1_3_,(char)((int)puRam2013d5ec << 1));
      puVar9 = (undefined *)((int)&uStack_f4 + 1);
    }
    else {
      cVar31 = SCARRY4((int)puRam2013d5ec,0x11);
      puVar18 = &uRam2013d5e8;
      if ((undefined *)0xffffffef < puRam2013d5ec) goto LAB_0c90eae6;
      puVar24 = puRam2013d5ec + 0x10;
      puVar9 = (undefined *)FUN_0c689664((uint)puVar24 & 0xfffffff0);
      uStack_f4 = (uint)puVar24 & 0xfffffff0 | 1;
      puStack_f0 = puVar2;
      puStack_ec = puVar9;
    }
    func_0x0ca00680(puVar9,puVar3,puVar2 + 1);
  }
  else {
    if (-1 < (int)(uStack_11c << 0x1f)) goto LAB_0c90c650;
LAB_0c90e5c6:
    FUN_0c688864(uStack_114,uStack_11c & 0xfffffffe);
    puVar21 = (uint *)(uRam2013d5e8 << 0x1f);
    if ((int)puVar21 < 0) goto LAB_0c90e5de;
LAB_0c90c65a:
    uStack_f4 = uRam2013d5e8;
    puStack_f0 = puRam2013d5ec;
    puStack_ec = puRam2013d5f0;
  }
  FUN_0c8cb898();
  FUN_0c909a64(&uStack_f4,&puRam2013d61c);
  if ((int)(uStack_f4 << 0x1f) < 0) {
    FUN_0c688864(puStack_ec,uStack_f4 & 0xfffffffe);
  }
  puVar3 = puRam2013d5f0;
  puVar2 = puRam2013d5ec;
  puVar18 = &uRam2013d5e8;
  if ((int)(uRam2013d5e8 & 0xff) << 0x1f < 0) {
    if (puRam2013d5ec < (undefined *)0xb) {
      uStack_f4 = CONCAT31(uStack_f4._1_3_,(char)((int)puRam2013d5ec << 1));
      puVar9 = (undefined *)((int)&uStack_f4 + 1);
    }
    else {
      cVar31 = SCARRY4((int)puRam2013d5ec,0x11);
      puVar21 = (uint *)(uRam2013d5e8 & 0xff);
      if ((undefined *)0xffffffef < puRam2013d5ec) goto LAB_0c90eae6;
      puVar24 = puRam2013d5ec + 0x10;
      puVar9 = (undefined *)FUN_0c689664((uint)puVar24 & 0xfffffff0);
      uStack_f4 = (uint)puVar24 & 0xfffffff0 | 1;
      puStack_f0 = puVar2;
      puStack_ec = puVar9;
    }
    func_0x0ca00680(puVar9,puVar3,puVar2 + 1);
  }
  else {
    uStack_f4 = uRam2013d5e8;
    puStack_f0 = puRam2013d5ec;
    puStack_ec = puRam2013d5f0;
  }
  uVar8 = FUN_0c8cb898();
  FUN_0c90a628(&uStack_f4,&puRam2013d608,uVar8);
  if ((int)(uStack_f4 << 0x1f) < 0) {
    FUN_0c688864(puStack_ec,uStack_f4 & 0xfffffffe);
  }
  puVar3 = puRam2013d5f0;
  puVar2 = puRam2013d5ec;
  if ((int)(uRam2013d5e8 & 0xff) << 0x1f < 0) {
    if (puRam2013d5ec < (undefined *)0xb) {
      uStack_f4 = CONCAT31(uStack_f4._1_3_,(char)((int)puRam2013d5ec << 1));
      puVar9 = (undefined *)((int)&uStack_f4 + 1);
    }
    else {
      cVar31 = SCARRY4((int)puRam2013d5ec,0x11);
      puVar21 = (uint *)(uRam2013d5e8 & 0xff);
      if ((undefined *)0xffffffef < puRam2013d5ec) {
LAB_0c90eae6:
        uVar35 = heapcheck();
        puStack_188 = (uint *)((ulonglong)uVar35 >> 0x20);
        piVar20 = (int *)uVar35;
        if (cVar31 != '\0') {
          uVar5 = piVar20[1];
          puStack_18c = (uint *)piVar20[2];
          piVar20[3] = (int)puVar21;
          piVar20[1] = (int)puVar21;
          piVar20[2] = (int)puVar21;
          if (puStack_188 != (uint *)0x0) {
            uVar26 = puStack_18c[1];
            if ((uVar5 & uVar5 - 1) == 0) {
              uVar26 = uVar26 & uVar5 - 1;
            }
            else if (uVar5 <= uVar26) {
              uVar26 = uVar26 - uVar5 * (uVar26 / uVar5);
            }
            puVar18[uVar26] = (uint)&puStack_18c;
            if (piVar20[3] != 0) {
              uVar26 = piVar20[1];
              uVar23 = *(uint *)(piVar20[2] + 4);
              if ((uVar26 & uVar26 - 1) == 0) {
                uVar23 = uVar23 & uVar26 - 1;
              }
              else if (uVar26 <= uVar23) {
                uVar23 = uVar23 - uVar26 * (uVar23 / uVar26);
              }
              *(int **)(*piVar20 + uVar23 * 4) = piVar20 + 2;
            }
          }
          if (puStack_18c != (uint *)0x0) {
            bVar1 = (byte)puStack_18c[5];
            puVar15 = puStack_18c;
            puVar10 = (uint *)*puStack_18c;
            while( true ) {
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                FUN_0c688864(puVar15[7],puVar15[5] & 0xfffffffe);
                FUN_0c688864(puVar15,0x24);
              }
              else {
                FUN_0c688864(puVar15,0x24);
              }
              if (puVar10 == (uint *)0x0) break;
              bVar1 = (byte)puVar10[5];
              puVar15 = puVar10;
              puVar10 = (uint *)*puVar10;
            }
          }
          if (puVar18 != (uint *)0x0) {
            FUN_0c688864(puVar18,uVar5 << 2);
          }
          return;
        }
        do {
        } while( true );
      }
      puVar24 = puRam2013d5ec + 0x10;
      puVar9 = (undefined *)FUN_0c689664((uint)puVar24 & 0xfffffff0);
      uStack_f4 = (uint)puVar24 & 0xfffffff0 | 1;
      puStack_f0 = puVar2;
      puStack_ec = puVar9;
    }
    func_0x0ca00680(puVar9,puVar3,puVar2 + 1);
  }
  else {
    uStack_f4 = uRam2013d5e8;
    puStack_f0 = puRam2013d5ec;
    puStack_ec = puRam2013d5f0;
  }
  uVar8 = FUN_0c8cb8ac();
  FUN_0c90b1ec(&uStack_f4,&puRam2013d5f4,uVar8);
  if (-1 < (int)(uStack_f4 << 0x1f)) {
    return;
  }
  FUN_0c688864(puStack_ec,uStack_f4 & 0xfffffffe);
  return;
}


