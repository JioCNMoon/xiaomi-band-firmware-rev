// FUN_0c3e40d4 @ 0xc3e40d4  (thumb)

undefined8 FUN_0c3e40d4(void)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar6;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 *puVar7;
  int *piVar8;
  char *pcVar9;
  int *piVar10;
  int *piVar11;
  uint uVar12;
  undefined4 *puVar13;
  char *pcVar14;
  undefined4 *puVar15;
  uint uVar16;
  char *pcVar17;
  undefined4 *puVar18;
  uint uVar19;
  int *piVar20;
  undefined4 uVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined8 uVar25;
  uint uStack_c8;
  int iStack_c4;
  undefined1 auStack_c0 [12];
  undefined1 auStack_b4 [16];
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  undefined4 *puStack_9c;
  undefined1 *puStack_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [4];
  undefined4 *puStack_8c;
  undefined4 *apuStack_88 [2];
  undefined4 auStack_80 [23];
  
  func_0x0c595e30(apuStack_88,0x2cda9cac,0x60);
  puVar18 = auStack_80;
  puRam201034d8 = (undefined4 *)0x0;
  piRam201034dc = (int *)0x0;
  puRam201034d4 = (undefined4 *)0x0;
  fRam201034e4 = 1.0;
  uRam201034e0 = 0;
  puVar13 = puRam201034d8;
  puVar15 = apuStack_88[0];
LAB_0c3e4172:
  puVar2 = puRam201034d8;
  piVar10 = (int *)FUN_0c9c1e5c(0x10);
  if (piVar10 + 2 != (int *)0x0) {
    iVar5 = puVar18[-1];
    piVar10[2] = puVar18[-2];
    piVar10[3] = iVar5;
  }
  fVar24 = fRam201034e4;
  fVar23 = (float)(uRam201034e0 + 1);
  fVar22 = (float)puVar2 * fRam201034e4;
  piVar10[1] = (int)puVar15;
  *piVar10 = 0;
  if (fVar23 == fVar22 || fVar23 < fVar22 != (NAN(fVar23) || NAN(fVar22))) {
    if (puVar2 == (undefined4 *)0x0) {
      puVar13 = (undefined4 *)0x1;
      goto LAB_0c3e41c2;
    }
LAB_0c3e42c2:
    piVar11 = *(int **)((int)puRam201034d4 + (int)puVar13);
    puVar15 = puRam201034d4;
  }
  else {
    puVar13 = (undefined4 *)((int)puVar2 * 2);
    if (puVar2 < (undefined4 *)0x3) {
      puVar13 = (undefined4 *)((int)puVar13 + 1);
    }
    else if (((int)puVar2 - 1U & (uint)puVar2) != 0) {
      puVar13 = (undefined4 *)((int)puVar13 + 1);
    }
LAB_0c3e41c2:
    fVar24 = (float)FPRoundInt(fVar23 / fVar24,0x20,1,0);
    puVar7 = (undefined4 *)((uint)(0.0 < fVar24) * (int)fVar24);
    if (puVar7 < puVar13) {
      puVar7 = puVar13;
    }
    if (puVar7 != (undefined4 *)0x1) {
      if (((int)puVar7 - 1U & (uint)puVar7) != 0) {
        puVar7 = (undefined4 *)FUN_0c9b1a94(puVar7);
      }
      if (puRam201034d8 < puVar7) {
        puVar13 = puVar7;
        if (puVar7 < (undefined4 *)0x40000000) {
          puVar2 = (undefined4 *)FUN_0c9c1e5c((int)puVar7 << 2);
          bVar1 = puRam201034d4 != (undefined4 *)0x0;
          puVar13 = puRam201034d4;
          puRam201034d4 = puVar2;
          if (bVar1) goto LAB_0c3e4208;
          goto LAB_0c3e4212;
        }
      }
      else {
        if (puRam201034d8 <= puVar7) goto LAB_0c3e42a8;
        fVar24 = (float)FPRoundInt((float)uRam201034e0 / fRam201034e4,0x20,1,0);
        puVar13 = (undefined4 *)((uint)(0.0 < fVar24) * (int)fVar24);
        if ((undefined4 *)0x2 < puRam201034d8) goto LAB_0c3e455c;
LAB_0c3e43f0:
        puVar2 = puRam201034d8;
        puVar3 = (undefined4 *)FUN_0c9b1a94();
        puVar13 = puVar7;
        if (puVar7 < puVar3) {
LAB_0c3e43fc:
          puVar7 = puVar3;
          if (puVar2 <= puVar3) goto LAB_0c3e42a8;
        }
        else {
LAB_0c3e4584:
          puVar2 = puRam201034d4;
          puVar13 = puVar7;
          if (puVar7 == (undefined4 *)0x0) {
            bVar1 = puRam201034d4 != (undefined4 *)0x0;
            puRam201034d4 = puVar7;
            if (bVar1) {
              FUN_0c9c1eac(puVar2,(int)puRam201034d8 << 2);
            }
            uVar19 = 0xffffffff;
            puVar2 = (undefined4 *)0x0;
            puRam201034d8 = puVar7;
            goto LAB_0c3e4338;
          }
        }
LAB_0c3e4402:
        if (puVar7 < (undefined4 *)0x40000000) goto LAB_0c3e440a;
      }
      uVar21 = 0xc3e4617;
      FUN_0ca47fd4();
      uStack_a4 = 0x201035b0;
      uVar6 = extraout_r1;
      puStack_a0 = puVar13;
      puStack_9c = puVar15;
      uStack_94 = uVar21;
      if ((int)((uint)bRam00000010 << 0x1f) < 0) {
        if (uRam00000014 == 0) {
LAB_0c3e471c:
          uVar21 = 0;
          goto LAB_0c3e471e;
        }
        puStack_98 = auStack_90;
        if (uRam00000014 == 5) {
LAB_0c3e4708:
          puStack_98 = auStack_90;
          uVar25 = FUN_0c9c2e88(0x10,0,0xffffffff,0x2cbe8eb8,5);
          uVar6 = (undefined4)((ulonglong)uVar25 >> 0x20);
          if ((int)uVar25 == 0) goto LAB_0c3e471c;
          if (-1 < (int)((uint)bRam00000010 << 0x1f)) goto LAB_0c3e46be;
        }
        uVar19 = uRam00000014;
        pcVar17 = pcRam00000018;
        if ((int)uRam00000014 < 4) goto LAB_0c3e463a;
      }
      else {
        if (bRam00000010 >> 1 == 0) goto LAB_0c3e471c;
        puStack_98 = auStack_90;
        if (bRam00000010 >> 1 == 5) goto LAB_0c3e4708;
LAB_0c3e46be:
        pcVar17 = (char *)0x11;
        uVar19 = (uint)(bRam00000010 >> 1);
        if (uVar19 < 4) goto LAB_0c3e463a;
      }
      pcVar14 = pcVar17 + uVar19;
      pcVar9 = pcVar17;
      goto LAB_0c3e46d8;
    }
    if (puRam201034d8 < (undefined4 *)0x2) {
      puVar2 = (undefined4 *)FUN_0c9c1e5c(8);
      if (puRam201034d4 == (undefined4 *)0x0) {
        puVar7 = (undefined4 *)0x2;
        puRam201034d4 = puVar2;
        *puVar2 = 0;
        puRam201034d8 = (undefined4 *)0x2;
LAB_0c3e421e:
        iVar5 = 4;
        do {
          *(undefined4 *)((int)puRam201034d4 + iVar5) = 0;
          piVar11 = piRam201034dc;
          iVar5 = iVar5 + 4;
        } while ((int)puVar7 * 4 - iVar5 != 0);
        if (piRam201034dc == (int *)0x0) goto LAB_0c3e42a8;
        uVar19 = (int)puVar7 - 1;
        puVar13 = (undefined4 *)piRam201034dc[1];
        if (((uint)puVar7 & uVar19) != 0) {
          if (puVar7 <= puVar13) {
            puVar13 = (undefined4 *)((int)puVar13 - (int)puVar7 * ((uint)puVar13 / (uint)puVar7));
          }
          puRam201034d4[(int)puVar13] = 0x201034dc;
          piVar20 = (int *)*piVar11;
joined_r0x0c3e4254:
          if (piVar20 != (int *)0x0) {
            do {
              puVar2 = (undefined4 *)piVar20[1];
              if (puVar7 <= puVar2) {
                puVar2 = (undefined4 *)((int)puVar2 - (int)puVar7 * ((uint)puVar2 / (uint)puVar7));
              }
              if (puVar2 != puVar13) {
                if (puRam201034d4[(int)puVar2] != 0) goto code_r0x0c3e426a;
                puRam201034d4[(int)puVar2] = piVar11;
              }
              piVar8 = (int *)*piVar20;
              puVar13 = puVar2;
              piVar11 = piVar20;
              piVar20 = piVar8;
              if (piVar8 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c3e42a8;
        }
      }
      else {
        puVar7 = (undefined4 *)0x2;
        puVar13 = puRam201034d4;
        puRam201034d4 = puVar2;
LAB_0c3e4208:
        FUN_0c9c1eac(puVar13,(int)puRam201034d8 << 2);
LAB_0c3e4212:
        puRam201034d8 = puVar7;
        *puRam201034d4 = 0;
        if (puVar7 != (undefined4 *)0x1) goto LAB_0c3e421e;
        if (piRam201034dc == (int *)0x0) goto LAB_0c3e42a8;
        uVar19 = 0;
        puVar13 = (undefined4 *)piRam201034dc[1];
      }
      piVar11 = piRam201034dc;
      puRam201034d4[(uint)puVar13 & uVar19] = 0x201034dc;
      uVar16 = (uint)puVar13 & uVar19;
      piVar20 = (int *)*piVar11;
      while (piVar8 = piVar20, piVar8 != (int *)0x0) {
        uVar12 = piVar8[1] & uVar19;
        if (uVar12 != uVar16) {
          if (puRam201034d4[uVar12] == 0) {
            puRam201034d4[uVar12] = piVar11;
          }
          else {
            *piVar11 = *piVar8;
            *piVar8 = *(int *)puRam201034d4[uVar12];
            *(int **)puRam201034d4[uVar12] = piVar8;
            uVar12 = uVar16;
            piVar8 = piVar11;
          }
        }
        uVar16 = uVar12;
        piVar11 = piVar8;
        piVar20 = (int *)*piVar8;
      }
LAB_0c3e42a8:
      uVar19 = (int)puRam201034d8 - 1;
      puVar2 = puRam201034d8;
      if ((uVar19 & (uint)puRam201034d8) != 0) {
        if (puVar15 < puRam201034d8) {
          puVar13 = (undefined4 *)((int)puVar15 << 2);
        }
        else {
          puVar13 = (undefined4 *)
                    (((int)puVar15 - (int)puRam201034d8 * ((uint)puVar15 / (uint)puRam201034d8)) * 4
                    );
        }
        goto LAB_0c3e42c2;
      }
    }
    else {
      uVar19 = 1;
      puVar2 = puRam201034d8;
      if (puRam201034d8 != (undefined4 *)0x2) {
        fVar24 = (float)FPRoundInt((float)uRam201034e0 / fRam201034e4,0x20,1,0);
        puVar13 = (undefined4 *)((uint)(0.0 < fVar24) * (int)fVar24);
        puVar7 = (undefined4 *)0x2;
LAB_0c3e455c:
        if (((int)puRam201034d8 - 1U & (uint)puRam201034d8) != 0) goto LAB_0c3e43f0;
        if ((undefined4 *)0x1 < puVar13) {
          puVar3 = (undefined4 *)(1 << (0x20U - LZCOUNT((int)puVar13 + -1) & 0xff));
          puVar13 = puVar7;
          puVar2 = puRam201034d8;
          if (puVar7 < puVar3) goto LAB_0c3e43fc;
          goto LAB_0c3e4402;
        }
        if (puVar13 <= puVar7) goto LAB_0c3e4584;
        puVar7 = (undefined4 *)0x1;
LAB_0c3e440a:
        puStack_8c = puVar7;
        puVar2 = (undefined4 *)FUN_0c9c1e5c((int)puVar7 * 4);
        puVar13 = puRam201034d4;
        bVar1 = puRam201034d4 != (undefined4 *)0x0;
        puRam201034d4 = puVar2;
        if (bVar1) {
          FUN_0c9c1eac(puVar13,(int)puRam201034d8 << 2);
        }
        iVar5 = 0;
        puRam201034d8 = puStack_8c;
        do {
          *(undefined4 *)((int)puRam201034d4 + iVar5) = 0;
          piVar11 = piRam201034dc;
          iVar5 = iVar5 + 4;
        } while ((int)puVar7 * 4 - iVar5 != 0);
        if (piRam201034dc != (int *)0x0) {
          uVar19 = (int)puStack_8c - 1;
          puVar13 = (undefined4 *)piRam201034dc[1];
          if ((uVar19 & (uint)puStack_8c) == 0) {
            puRam201034d4[(uint)puVar13 & uVar19] = 0x201034dc;
            uVar16 = (uint)puVar13 & uVar19;
            piVar20 = (int *)*piVar11;
            while (piVar8 = piVar20, piVar8 != (int *)0x0) {
              uVar12 = uVar19 & piVar8[1];
              if (uVar12 != uVar16) {
                if (puRam201034d4[uVar12] == 0) {
                  puRam201034d4[uVar12] = piVar11;
                }
                else {
                  *piVar11 = *piVar8;
                  *piVar8 = *(int *)puRam201034d4[uVar12];
                  *(int **)puRam201034d4[uVar12] = piVar8;
                  uVar12 = uVar16;
                  piVar8 = piVar11;
                }
              }
              uVar16 = uVar12;
              piVar11 = piVar8;
              piVar20 = (int *)*piVar8;
            }
          }
          else {
            if (puStack_8c <= puVar13) {
              puVar13 = (undefined4 *)
                        ((int)puVar13 - (int)puStack_8c * ((uint)puVar13 / (uint)puStack_8c));
            }
            puRam201034d4[(int)puVar13] = 0x201034dc;
            piVar20 = (int *)*piVar11;
            while (piVar8 = piVar20, piVar8 != (int *)0x0) {
              puVar2 = (undefined4 *)piVar8[1];
              if (puStack_8c <= puVar2) {
                puVar2 = (undefined4 *)
                         ((int)puVar2 - (int)puStack_8c * ((uint)puVar2 / (uint)puStack_8c));
              }
              if (puVar2 != puVar13) {
                if (puRam201034d4[(int)puVar2] == 0) {
                  puRam201034d4[(int)puVar2] = piVar11;
                }
                else {
                  *piVar11 = *piVar8;
                  *piVar8 = *(int *)puRam201034d4[(int)puVar2];
                  *(int **)puRam201034d4[(int)puVar2] = piVar8;
                  puVar2 = puVar13;
                  piVar8 = piVar11;
                }
              }
              puVar13 = puVar2;
              piVar11 = piVar8;
              piVar20 = (int *)*piVar8;
            }
          }
        }
        goto LAB_0c3e42a8;
      }
    }
LAB_0c3e4338:
    puVar13 = (undefined4 *)((uVar19 & (uint)puVar15) * 4);
    piVar11 = (int *)puRam201034d4[uVar19 & (uint)puVar15];
    puVar15 = puRam201034d4;
  }
  puRam201034d4 = puVar15;
  if (piVar11 == (int *)0x0) {
    piVar11 = piVar10;
    *piVar10 = (int)piRam201034dc;
    piRam201034dc = piVar11;
    *(undefined4 *)((int)puVar15 + (int)puVar13) = 0x201034dc;
    if (*piVar10 != 0) {
      puVar13 = *(undefined4 **)(*piVar10 + 4);
      if (((uint)puVar2 & (int)puVar2 - 1U) == 0) {
        puVar13 = (undefined4 *)((uint)puVar13 & (int)puVar2 - 1U);
      }
      else if (puVar2 <= puVar13) {
        puVar13 = (undefined4 *)((int)puVar13 - (int)puVar2 * ((uint)puVar13 / (uint)puVar2));
      }
      puRam201034d4[(int)puVar13] = piVar10;
    }
  }
  else {
    *piVar10 = *piVar11;
    *piVar11 = (int)piVar10;
  }
  puVar18 = puVar18 + 2;
  uRam201034e0 = uRam201034e0 + 1;
  if ((undefined4 *)&stack0xffffffe0 == puVar18) {
    return 0xc3e2b4500000000;
  }
LAB_0c3e4162:
  puVar15 = (undefined4 *)puVar18[-2];
  puVar13 = puRam201034d8;
  if (puRam201034d8 != (undefined4 *)0x0) {
    uVar19 = (int)puRam201034d8 - 1;
    if ((uVar19 & (uint)puRam201034d8) == 0) {
      puVar2 = (undefined4 *)((uint)puVar15 & uVar19);
    }
    else {
      puVar2 = puVar15;
      if (puRam201034d8 <= puVar15) {
        puVar2 = (undefined4 *)
                 ((int)puVar15 - (int)puRam201034d8 * ((uint)puVar15 / (uint)puRam201034d8));
      }
    }
    puVar13 = (undefined4 *)((int)puVar2 << 2);
    if (((int *)puRam201034d4[(int)puVar2] != (int *)0x0) &&
       (piVar10 = *(int **)puRam201034d4[(int)puVar2], piVar10 != (int *)0x0)) {
      if ((uVar19 & (uint)puRam201034d8) == 0) {
        do {
          if (puVar15 == (undefined4 *)piVar10[1]) {
            if (puVar15 == (undefined4 *)piVar10[2]) goto LAB_0c3e4154;
          }
          else if (puVar2 != (undefined4 *)(uVar19 & (uint)piVar10[1])) goto LAB_0c3e4172;
          piVar10 = (int *)*piVar10;
          if (piVar10 == (int *)0x0) goto LAB_0c3e4172;
        } while( true );
      }
      do {
        puVar7 = (undefined4 *)piVar10[1];
        if (puVar15 == puVar7) {
          if (puVar15 == (undefined4 *)piVar10[2]) goto LAB_0c3e4154;
        }
        else {
          if (puRam201034d8 <= puVar7) {
            puVar7 = (undefined4 *)
                     ((int)puVar7 - (int)puRam201034d8 * ((uint)puVar7 / (uint)puRam201034d8));
          }
          if (puVar2 != puVar7) break;
        }
        piVar10 = (int *)*piVar10;
        if (piVar10 == (int *)0x0) break;
      } while( true );
    }
  }
  goto LAB_0c3e4172;
code_r0x0c3e426a:
  *piVar11 = *piVar20;
  *piVar20 = *(int *)puRam201034d4[(int)puVar2];
  *(int **)puRam201034d4[(int)puVar2] = piVar20;
  piVar20 = (int *)*piVar11;
  goto joined_r0x0c3e4254;
LAB_0c3e46d8:
  uVar25 = func_0x0c596668(pcVar9,0x68,uVar19 - 3);
  uVar6 = (undefined4)((ulonglong)uVar25 >> 0x20);
  pcVar4 = (char *)uVar25;
  if (pcVar4 == (char *)0x0) goto LAB_0c3e463a;
  pcVar9 = pcVar4 + 1;
  if ((((*pcVar4 == 'h') && (pcVar4[1] == 't')) && (pcVar4[2] == 't')) && (pcVar4[3] == 'p')) {
    if ((pcVar14 != pcVar4) && (pcVar17 == pcVar4)) goto LAB_0c3e46ae;
    goto LAB_0c3e463a;
  }
  uVar19 = (int)pcVar14 - (int)pcVar9;
  if ((int)uVar19 < 4) goto LAB_0c3e463a;
  goto LAB_0c3e46d8;
LAB_0c3e4154:
  puVar18 = puVar18 + 2;
  if ((undefined4 *)&stack0xffffffe0 == puVar18) {
    return 0xc3e2b4500000000;
  }
  goto LAB_0c3e4162;
LAB_0c3e463a:
  uVar25 = func_0x0c596000(pcVar17,auStack_c0);
  uVar6 = (undefined4)((ulonglong)uVar25 >> 0x20);
  if ((int)uVar25 == 1) {
    uVar21 = 3;
LAB_0c3e471e:
    return CONCAT44(uVar6,uVar21);
  }
  uStack_c8 = 0;
  pcVar17 = pcRam00000018;
  if (-1 < (int)((uint)bRam00000010 << 0x1f)) {
    pcVar17 = (char *)0x11;
  }
  iStack_c4 = func_0x0c596ad0(auStack_b4,pcVar17,2);
  if (iStack_c4 == 0) {
    iVar5 = func_0x0c596450(auStack_b4,&uStack_c8,4,&iStack_c4);
    func_0x0c597258(auStack_b4);
    if (iVar5 == 0) {
      uVar16 = uStack_c8 >> 8 & 0xff;
      uVar19 = uStack_c8 >> 0x10 & 0xff;
      if ((((uStack_c8 & 0xff) == 0x47) && (uVar16 == 0x49)) && (uVar19 == 0x46)) {
        uVar21 = 5;
        uVar6 = 0x46;
        goto LAB_0c3e471e;
      }
      pcVar17 = pcRam00000018;
      if (-1 < (int)((uint)bRam00000010 << 0x1f)) {
        pcVar17 = (char *)0x11;
      }
      FUN_0c45f594(2,0x2cc1b734,0x2cc1b75c,pcVar17,uStack_c8 & 0xff,uVar16,uVar19,uStack_c8 >> 0x18)
      ;
      uVar6 = extraout_r1_00;
    }
    else {
      pcVar17 = pcRam00000018;
      if (-1 < (int)((uint)bRam00000010 << 0x1f)) {
        pcVar17 = (char *)0x11;
      }
      FUN_0c45f594(2,0x2cc1b734,0x2cc1b744,pcVar17);
      uVar6 = extraout_r1_02;
    }
  }
  else {
    pcVar17 = pcRam00000018;
    if (-1 < (int)((uint)bRam00000010 << 0x1f)) {
      pcVar17 = (char *)0x11;
    }
    FUN_0c45f594(2,0x2cc1b734,0x2cc1b714,pcVar17);
    uVar6 = extraout_r1_01;
  }
LAB_0c3e46ae:
  return CONCAT44(uVar6,8);
}


