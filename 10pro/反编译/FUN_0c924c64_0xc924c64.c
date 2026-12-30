// FUN_0c924c64 @ 0xc924c64  (thumb)

/* WARNING: Instruction at (ram,0x0c926f18) overlaps instruction at (ram,0x0c926f16)
    */
/* WARNING: Removing unreachable block (ram,0x0c925aa4) */
/* WARNING: Removing unreachable block (ram,0x0c925ab0) */
/* WARNING: Removing unreachable block (ram,0x0c9261b2) */
/* WARNING: Removing unreachable block (ram,0x0c925abc) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffff21 : 0x0c9258ce */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0c924c64(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  uint **ppuVar4;
  uint **ppuVar5;
  uint **ppuVar6;
  uint *puVar7;
  int *piVar8;
  undefined4 *puVar9;
  char *pcVar10;
  byte *pbVar11;
  int *piVar12;
  uint **ppuVar13;
  undefined1 uVar14;
  int iVar15;
  int *piVar16;
  uint uVar17;
  uint **ppuVar18;
  uint **ppuVar19;
  uint **ppuVar20;
  uint **ppuVar21;
  uint uVar22;
  uint uVar23;
  int *unaff_r4;
  uint *puVar24;
  int *unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  undefined1 *puVar25;
  uint *puVar26;
  uint unaff_r8;
  uint **ppuVar27;
  uint *unaff_r10;
  undefined4 uVar28;
  undefined4 unaff_r11;
  uint **ppuVar29;
  uint **ppuVar30;
  bool bVar31;
  char cVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined1 auStack_128 [4];
  int iStack_124;
  uint *puStack_120;
  uint **ppuStack_11c;
  int iStack_118;
  undefined4 uStack_114;
  uint **ppuStack_110;
  uint **ppuStack_10c;
  undefined1 *puStack_108;
  undefined4 uStack_104;
  undefined1 auStack_100 [4];
  uint **ppuStack_fc;
  uint **ppuStack_f8;
  uint **ppuStack_f4;
  uint **ppuStack_f0;
  uint **ppuStack_ec;
  undefined1 auStack_e4 [4];
  char cStack_e0;
  byte bStack_df;
  undefined1 uStack_de;
  undefined1 uStack_dd;
  uint *puStack_dc;
  uint *puStack_d8;
  uint *puStack_d4;
  undefined1 auStack_d0 [4];
  uint **ppuStack_cc;
  uint *puStack_c8;
  uint uStack_c4;
  undefined4 uStack_bc;
  undefined1 uStack_b8;
  uint *puStack_b4;
  undefined *puStack_b0;
  undefined *puStack_ac;
  uint uStack_a8;
  undefined4 uStack_a0;
  undefined1 uStack_9c;
  undefined4 uStack_98;
  undefined *puStack_94;
  undefined *puStack_90;
  uint uStack_8c;
  undefined4 uStack_84;
  undefined1 uStack_80;
  undefined4 uStack_7c;
  undefined *puStack_78;
  undefined *puStack_74;
  uint uStack_70;
  undefined4 uStack_68;
  undefined1 uStack_64;
  undefined4 uStack_60;
  undefined *puStack_5c;
  undefined *puStack_58;
  uint uStack_54;
  undefined4 uStack_4c;
  undefined1 uStack_48;
  undefined4 uStack_44;
  undefined *puStack_40;
  undefined *puStack_3c;
  uint uStack_38;
  undefined4 uStack_30;
  undefined1 uStack_2c;
  uint *puStack_28;
  int *piStack_24;
  int *piStack_20;
  int *piStack_1c;
  uint *puStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
code_r0x0c924c64:
  *(char *)(param_1 + 4) = (char)param_4;
  iVar3 = (int)param_1 + 0x11;
  param_1 = unaff_r5;
LAB_0c924c36:
  func_0x0ca00680(iVar3,unaff_r11,unaff_r8 + 1);
LAB_0c924af6:
  *param_1 = 0;
  param_1[1] = 0;
  iVar3 = *(int *)(unaff_r7 + 0x10);
  param_1[2] = (int)unaff_r4;
  *unaff_r6 = (int)param_1;
  iVar15 = **(int **)(iVar3 + 0xc);
  if (iVar15 != 0) {
    *(int *)(iVar3 + 0xc) = iVar15;
    param_1 = (int *)*unaff_r6;
  }
  iVar3 = *(int *)(unaff_r7 + 0x10);
  piVar2 = *(int **)(iVar3 + 0x10);
  bVar31 = piVar2 == param_1;
  if (bVar31) {
    iVar3 = 1;
  }
  uVar14 = (undefined1)iVar3;
  if (!bVar31) {
    uVar14 = 0;
  }
  *(undefined1 *)(param_1 + 3) = uVar14;
  if (!bVar31) {
    do {
      piVar12 = (int *)param_1[2];
      if ((char)piVar12[3] != '\0') break;
      piVar16 = (int *)piVar12[2];
      piVar8 = (int *)*piVar16;
      if (piVar12 == piVar8) {
        piVar8 = (int *)piVar16[1];
        if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          if ((int *)*piVar12 != param_1) {
            piVar2 = (int *)piVar12[1];
            iVar3 = *piVar2;
            piVar12[1] = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar12;
              piVar16 = (int *)piVar12[2];
            }
            piVar2[2] = (int)piVar16;
            piVar8 = (int *)*piVar16;
            if (piVar12 == piVar8) {
              *piVar16 = (int)piVar2;
            }
            if (piVar12 != piVar8) {
              piVar16[1] = (int)piVar2;
            }
            *piVar2 = (int)piVar12;
            piVar12[2] = (int)piVar2;
            piVar16 = (int *)piVar2[2];
            piVar12 = piVar2;
          }
          *(undefined1 *)(piVar12 + 3) = 1;
          iVar15 = *piVar16;
          *(undefined1 *)(piVar16 + 3) = 0;
          iVar3 = *(int *)(iVar15 + 4);
          *piVar16 = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar16;
          }
          piVar12 = (int *)piVar16[2];
          *(int **)(iVar15 + 8) = piVar12;
          piVar2 = (int *)*piVar12;
          if (piVar2 == piVar16) {
            *piVar12 = iVar15;
          }
          if (piVar2 != piVar16) {
            piVar12[1] = iVar15;
          }
          *(int **)(iVar15 + 4) = piVar16;
          piVar16[2] = iVar15;
          break;
        }
      }
      else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
        if ((int *)*piVar12 == param_1) {
          iVar3 = param_1[1];
          *piVar12 = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar12;
            piVar16 = (int *)piVar12[2];
          }
          param_1[2] = (int)piVar16;
          piVar2 = (int *)*piVar16;
          if (piVar12 == piVar2) {
            *piVar16 = (int)param_1;
          }
          if (piVar12 != piVar2) {
            piVar16[1] = (int)param_1;
          }
          param_1[1] = (int)piVar12;
          piVar12[2] = (int)param_1;
          piVar16 = (int *)param_1[2];
          piVar12 = param_1;
        }
        *(undefined1 *)(piVar12 + 3) = 1;
        piVar2 = (int *)piVar16[1];
        *(undefined1 *)(piVar16 + 3) = 0;
        iVar3 = *piVar2;
        piVar16[1] = iVar3;
        if (iVar3 != 0) {
          *(int **)(iVar3 + 8) = piVar16;
        }
        puVar9 = (undefined4 *)piVar16[2];
        piVar2[2] = (int)puVar9;
        piVar12 = (int *)*puVar9;
        if (piVar12 == piVar16) {
          *puVar9 = piVar2;
        }
        if (piVar12 != piVar16) {
          puVar9[1] = piVar2;
        }
        *piVar2 = (int)piVar16;
        piVar16[2] = (int)piVar2;
        *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) = *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) + 1;
        goto LAB_0c924a00;
      }
      *(undefined1 *)(piVar12 + 3) = 1;
      *(bool *)(piVar16 + 3) = piVar2 == piVar16;
      *(undefined1 *)(piVar8 + 3) = 1;
      param_1 = piVar16;
    } while (piVar2 != piVar16);
  }
  *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) = *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) + 1;
LAB_0c924a00:
  iVar3 = **(int **)(unaff_r7 + 0x14);
  *(int *)(unaff_r7 + 0x14) = iVar3;
  if (iVar3 == 0) {
    return;
  }
  unaff_r4 = *(int **)(unaff_r7 + 0xc);
  piVar2 = *(int **)(*(int *)(unaff_r7 + 0x10) + 0x10);
  iVar3 = *(int *)(unaff_r7 + 0x14);
  *(int *)(unaff_r7 + 8) = iVar3 + 8;
  unaff_r6 = unaff_r4;
  if (piVar2 != (int *)0x0) {
    if ((*(byte *)(iVar3 + 8) & 1) == 0) {
      uVar17 = (uint)(*(byte *)(iVar3 + 8) >> 1);
      do {
        while( true ) {
          unaff_r4 = piVar2;
          if ((int)((uint)*(byte *)(unaff_r4 + 4) << 0x1f) < 0) {
            uVar22 = unaff_r4[5];
            unaff_r10 = (uint *)unaff_r4[6];
          }
          else {
            uVar22 = (uint)(*(byte *)(unaff_r4 + 4) >> 1);
            unaff_r10 = (uint *)((int)unaff_r4 + 0x11);
          }
          uVar23 = uVar17;
          if (uVar22 <= uVar17) {
            uVar23 = uVar22;
          }
          iVar15 = FUN_0c130b48(iVar3 + 9,unaff_r10,uVar23);
          if (iVar15 != 0) break;
          if (uVar22 <= uVar17) goto LAB_0c924aa2;
LAB_0c924ac0:
          piVar2 = (int *)*unaff_r4;
          unaff_r6 = unaff_r4;
          if ((int *)*unaff_r4 == (int *)0x0) goto LAB_0c924ada;
        }
        if (iVar15 < 0) goto LAB_0c924ac0;
LAB_0c924aa2:
        iVar15 = FUN_0c130b48(unaff_r10,iVar3 + 9,uVar23);
        if (iVar15 == 0) {
          if (uVar17 <= uVar22) goto LAB_0c9249fa;
          piVar2 = (int *)unaff_r4[1];
        }
        else {
          if (-1 < iVar15) goto LAB_0c9249fa;
          piVar2 = (int *)unaff_r4[1];
        }
        if (piVar2 == (int *)0x0) goto LAB_0c924ad4;
        unaff_r6 = unaff_r4 + 1;
      } while( true );
    }
    puVar26 = *(uint **)(iVar3 + 0xc);
    uVar28 = *(undefined4 *)(iVar3 + 0x10);
    do {
      while( true ) {
        unaff_r4 = piVar2;
        if ((int)((uint)*(byte *)(unaff_r4 + 4) << 0x1f) < 0) {
          puVar24 = (uint *)unaff_r4[5];
          iVar3 = unaff_r4[6];
        }
        else {
          puVar24 = (uint *)(uint)(*(byte *)(unaff_r4 + 4) >> 1);
          iVar3 = (int)unaff_r4 + 0x11;
        }
        unaff_r10 = puVar24;
        if (puVar26 <= puVar24) {
          unaff_r10 = puVar26;
        }
        iVar15 = FUN_0c130b48(uVar28,iVar3,unaff_r10);
        if (iVar15 != 0) break;
        if (puVar24 <= puVar26) goto LAB_0c9249e8;
LAB_0c924a54:
        piVar2 = (int *)*unaff_r4;
        unaff_r6 = unaff_r4;
        if ((int *)*unaff_r4 == (int *)0x0) goto LAB_0c924ada;
      }
      if (iVar15 < 0) goto LAB_0c924a54;
LAB_0c9249e8:
      iVar3 = FUN_0c130b48(iVar3,uVar28,unaff_r10);
      if (iVar3 == 0) {
        if (puVar26 <= puVar24) goto LAB_0c9249fa;
      }
      else if (-1 < iVar3) goto LAB_0c9249fa;
      if ((int *)unaff_r4[1] == (int *)0x0) goto LAB_0c924ad4;
      piVar2 = (int *)unaff_r4[1];
      unaff_r6 = unaff_r4 + 1;
    } while( true );
  }
  goto LAB_0c924ada;
LAB_0c9249fa:
  if (*unaff_r6 == 0) goto LAB_0c924ada;
  goto LAB_0c924a00;
LAB_0c924ad4:
  unaff_r6 = unaff_r4 + 1;
LAB_0c924ada:
  param_1 = (int *)FUN_0c689664(0x1c);
  pbVar11 = *(byte **)(unaff_r7 + 8);
  if ((int)((uint)*pbVar11 << 0x1f) < 0) goto LAB_0c924c08;
  iVar3 = *(int *)(pbVar11 + 4);
  iVar15 = *(int *)(pbVar11 + 8);
  param_1[4] = *(int *)pbVar11;
  param_1[5] = iVar3;
  param_1[6] = iVar15;
  goto LAB_0c924af6;
LAB_0c924c60:
  param_4 = unaff_r8 << 1;
  unaff_r5 = param_1;
  goto code_r0x0c924c64;
code_r0x0c9266c8:
  *ppuVar4 = *ppuVar27;
  *ppuVar27 = (uint *)*puRam2013d75c[(int)ppuVar19];
  *puRam2013d75c[(int)ppuVar19] = (uint)ppuVar27;
  ppuVar27 = (uint **)*ppuVar4;
  goto joined_r0x0c9266b6;
LAB_0c92572a:
  ppuStack_ec = (uint **)auStack_d0;
LAB_0c925730:
  ppuVar5 = ppuStack_ec + 7;
  ppuVar18 = (uint **)*ppuStack_ec;
  ppuVar13 = puRam2013d760;
  do {
    ppuVar6 = ppuVar13;
    puRam2013d760 = ppuVar13;
    if (ppuVar13 != (uint **)0x0) {
      uVar17 = (int)ppuVar13 - 1;
      if (((uint)ppuVar13 & uVar17) == 0) {
        ppuVar4 = (uint **)((uint)ppuVar18 & uVar17);
      }
      else {
        ppuVar4 = ppuVar18;
        if (ppuVar13 <= ppuVar18) {
          ppuVar4 = (uint **)((int)ppuVar18 - (int)ppuVar13 * ((uint)ppuVar18 / (uint)ppuVar13));
        }
      }
      ppuVar6 = (uint **)((int)ppuVar4 << 2);
      if ((puRam2013d75c[(int)ppuVar4] != (uint *)0x0) &&
         (puVar26 = (uint *)*puRam2013d75c[(int)ppuVar4], puVar26 != (uint *)0x0)) {
        if (((uint)ppuVar13 & uVar17) == 0) {
          do {
            if (ppuVar18 == (uint **)puVar26[1]) {
              if (ppuVar18 == (uint **)puVar26[2]) goto joined_r0x0c92586a;
            }
            else if (ppuVar4 != (uint **)(puVar26[1] & uVar17)) break;
            puVar26 = (uint *)*puVar26;
          } while (puVar26 != (uint *)0x0);
        }
        else {
          do {
            ppuVar29 = (uint **)puVar26[1];
            if (ppuVar18 == ppuVar29) {
              if (ppuVar18 == (uint **)puVar26[2]) goto joined_r0x0c92586a;
            }
            else {
              if (ppuVar13 <= ppuVar29) {
                ppuVar29 = (uint **)((int)ppuVar29 -
                                    (int)ppuVar13 * ((uint)ppuVar29 / (uint)ppuVar13));
              }
              if (ppuVar4 != ppuVar29) break;
            }
            puVar26 = (uint *)*puVar26;
          } while (puVar26 != (uint *)0x0);
        }
      }
    }
    ppuVar29 = (uint **)FUN_0c689664(0x24);
    ppuVar4 = ppuVar29 + 2;
    if (ppuVar4 != (uint **)0x0) {
      puVar26 = ppuVar5[-5];
      ppuVar29[2] = ppuVar5[-7];
      ppuVar29[4] = puVar26;
      bVar1 = *(byte *)(ppuVar5 + -4);
      ppuVar29[3] = ppuVar5[-6];
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        ppuVar27 = (uint **)ppuVar5[-3];
        ppuStack_ec = (uint **)ppuVar5[-2];
        if (ppuVar27 < (uint **)0xb) {
          *(char *)(ppuVar29 + 5) = (char)((int)ppuVar27 << 1);
          puVar26 = (uint *)((int)ppuVar29 + 0x15);
          ppuStack_f0 = ppuVar4;
        }
        else {
          cVar32 = SCARRY4((int)ppuVar27,0x11);
          ppuStack_f8 = ppuVar4;
          if ((uint **)0xffffffef < ppuVar27) goto LAB_0c926e46;
          ppuStack_f0 = (uint **)((uint)(ppuVar27 + 4) & 0xfffffff0);
          ppuStack_f4 = ppuVar27;
          puVar26 = (uint *)FUN_0c689664(ppuStack_f0);
          ppuStack_f8[4] = (uint *)ppuStack_f4;
          ppuStack_f8[5] = puVar26;
          ppuStack_f8[3] = (uint *)((uint)ppuStack_f0 | 1);
          ppuVar27 = ppuStack_f4;
          ppuStack_f0 = ppuStack_f8;
        }
        func_0x0ca00680(puVar26,ppuStack_ec,(int)ppuVar27 + 1);
        ppuVar4 = ppuStack_f0;
      }
      else {
        puVar26 = ppuVar5[-3];
        puVar24 = ppuVar5[-2];
        ppuVar29[5] = ppuVar5[-4];
        ppuVar29[6] = puVar26;
        ppuVar29[7] = puVar24;
      }
      *(undefined1 *)(ppuVar4 + 6) = *(undefined1 *)(ppuVar5 + -1);
    }
    fVar33 = fRam2013d76c;
    fVar35 = (float)(uRam2013d768 + 1);
    fVar34 = (float)ppuVar13 * fRam2013d76c;
    ppuVar29[1] = (uint *)ppuVar18;
    *ppuVar29 = (uint *)0x0;
    if (fVar35 == fVar34 || fVar35 < fVar34 != (NAN(fVar35) || NAN(fVar34))) {
      ppuVar27 = puRam2013d75c;
      if (ppuVar13 == (uint **)0x0) {
        ppuVar6 = (uint **)0x1;
        goto LAB_0c925c3e;
      }
LAB_0c925820:
      puVar26 = *(uint **)((int)ppuVar27 + (int)ppuVar6);
      if (puVar26 != (uint *)0x0) goto LAB_0c92582a;
LAB_0c925d5e:
      ppuVar18 = ppuVar29;
      *ppuVar29 = (uint *)puRam2013d764;
      puRam2013d764 = ppuVar18;
      *(uint ***)((int)ppuVar27 + (int)ppuVar6) = &puRam2013d764;
      if (*ppuVar29 != (uint *)0x0) {
        ppuVar18 = (uint **)(*ppuVar29)[1];
        if (((uint)ppuVar13 & (int)ppuVar13 - 1U) == 0) {
          ppuVar18 = (uint **)((uint)ppuVar18 & (int)ppuVar13 - 1U);
        }
        else if (ppuVar13 <= ppuVar18) {
          ppuVar18 = (uint **)((int)ppuVar18 - (int)ppuVar13 * ((uint)ppuVar18 / (uint)ppuVar13));
        }
        puRam2013d75c[(int)ppuVar18] = (uint *)ppuVar29;
      }
    }
    else {
      ppuVar6 = (uint **)((int)ppuVar13 * 2);
      if (ppuVar13 < (uint **)0x3) {
        ppuVar6 = (uint **)((int)ppuVar6 + 1);
      }
      else if (((int)ppuVar13 - 1U & (uint)ppuVar13) != 0) {
        ppuVar6 = (uint **)((int)ppuVar6 + 1);
      }
LAB_0c925c3e:
      fVar33 = (float)FPRoundInt(fVar35 / fVar33,0x20,1,0);
      ppuVar27 = (uint **)((uint)(0.0 < fVar33) * (int)fVar33);
      if (ppuVar27 < ppuVar6) {
        ppuVar27 = ppuVar6;
      }
      if (ppuVar27 == (uint **)0x1) {
        if ((uint **)0x1 < puRam2013d760) {
          ppuVar27 = (uint **)0x2;
          goto LAB_0c925f3a;
        }
        ppuVar6 = (uint **)FUN_0c689664(8);
        if (puRam2013d75c != (uint **)0x0) {
          ppuVar27 = (uint **)0x2;
          ppuVar4 = puRam2013d75c;
          puRam2013d75c = ppuVar6;
          goto LAB_0c925c8c;
        }
        puRam2013d75c = ppuVar6;
        *ppuVar6 = (uint *)0x0;
        ppuVar27 = (uint **)0x2;
        puRam2013d760 = (uint **)0x2;
LAB_0c925caa:
        iVar3 = 4;
        do {
          *(undefined4 *)((int)puRam2013d75c + iVar3) = 0;
          ppuVar6 = puRam2013d764;
          iVar3 = iVar3 + 4;
        } while ((int)ppuVar27 * 4 != iVar3);
        if (puRam2013d764 != (uint **)0x0) {
          uVar17 = (int)ppuVar27 - 1;
          ppuVar4 = (uint **)puRam2013d764[1];
          if ((uVar17 & (uint)ppuVar27) != 0) {
            if (ppuVar27 <= ppuVar4) {
              ppuVar4 = (uint **)((int)ppuVar4 - (int)ppuVar27 * ((uint)ppuVar4 / (uint)ppuVar27));
            }
            puRam2013d75c[(int)ppuVar4] = (uint *)&puRam2013d764;
            ppuVar13 = (uint **)*ppuVar6;
joined_r0x0c925ce8:
            if (ppuVar13 != (uint **)0x0) {
              do {
                ppuVar19 = (uint **)ppuVar13[1];
                if (ppuVar27 <= ppuVar19) {
                  ppuVar19 = (uint **)((int)ppuVar19 -
                                      (int)ppuVar27 * ((uint)ppuVar19 / (uint)ppuVar27));
                }
                if (ppuVar19 != ppuVar4) {
                  if (puRam2013d75c[(int)ppuVar19] != (uint *)0x0) goto code_r0x0c925cfa;
                  puRam2013d75c[(int)ppuVar19] = (uint *)ppuVar6;
                }
                ppuVar21 = (uint **)*ppuVar13;
                ppuVar4 = ppuVar19;
                ppuVar6 = ppuVar13;
                ppuVar13 = ppuVar21;
                if (ppuVar21 == (uint **)0x0) break;
              } while( true );
            }
            goto LAB_0c925d3a;
          }
LAB_0c926336:
          ppuVar6 = puRam2013d764;
          puRam2013d75c[(uint)ppuVar4 & uVar17] = (uint *)&puRam2013d764;
          uVar22 = (uint)ppuVar4 & uVar17;
          ppuVar4 = (uint **)*ppuVar6;
          while (ppuVar13 = ppuVar4, ppuVar13 != (uint **)0x0) {
            uVar23 = (uint)ppuVar13[1] & uVar17;
            if (uVar22 != uVar23) {
              if (puRam2013d75c[uVar23] == (uint *)0x0) {
                puRam2013d75c[uVar23] = (uint *)ppuVar6;
              }
              else {
                *ppuVar6 = *ppuVar13;
                *ppuVar13 = (uint *)*puRam2013d75c[uVar23];
                *puRam2013d75c[uVar23] = (uint)ppuVar13;
                uVar23 = uVar22;
                ppuVar13 = ppuVar6;
              }
            }
            uVar22 = uVar23;
            ppuVar6 = ppuVar13;
            ppuVar4 = (uint **)*ppuVar13;
          }
        }
      }
      else {
        ppuVar4 = (uint **)((int)ppuVar27 + -1);
        if (((uint)ppuVar4 & (uint)ppuVar27) != 0) {
          ppuVar27 = (uint **)FUN_0c14b6ec(ppuVar27);
        }
        if (puRam2013d760 < ppuVar27) {
          cVar32 = SBORROW4((int)ppuVar27,0x40000000);
          ppuVar13 = puRam2013d760;
          if ((uint **)0x3fffffff < ppuVar27) goto LAB_0c926e46;
          ppuVar6 = (uint **)FUN_0c689664((int)ppuVar27 << 2);
          bVar31 = puRam2013d75c != (uint **)0x0;
          ppuVar4 = puRam2013d75c;
          puRam2013d75c = ppuVar6;
          if (bVar31) {
LAB_0c925c8c:
            FUN_0c688864(ppuVar4,(int)puRam2013d760 << 2);
          }
          puRam2013d760 = ppuVar27;
          *puRam2013d75c = (uint *)0x0;
          if (ppuVar27 != (uint **)0x1) goto LAB_0c925caa;
          if (puRam2013d764 != (uint **)0x0) {
            uVar17 = 0;
            ppuVar4 = (uint **)puRam2013d764[1];
            goto LAB_0c926336;
          }
        }
        else {
LAB_0c925f3a:
          ppuVar4 = ppuVar27;
          ppuVar13 = puRam2013d760;
          if (ppuVar4 < puRam2013d760) {
            fVar33 = (float)FPRoundInt((float)uRam2013d768 / fRam2013d76c,0x20,1,0);
            ppuVar6 = (uint **)((uint)(0.0 < fVar33) * (int)fVar33);
            if ((puRam2013d760 < (uint **)0x3) ||
               (((int)puRam2013d760 - 1U & (uint)puRam2013d760) != 0)) {
              ppuVar6 = (uint **)FUN_0c14b6ec();
              if (ppuVar4 < ppuVar6) {
LAB_0c926068:
                ppuVar4 = ppuVar6;
                if (ppuVar13 <= ppuVar6) goto LAB_0c925d3a;
              }
              else {
LAB_0c9264d2:
                ppuVar6 = puRam2013d75c;
                if (ppuVar4 == (uint **)0x0) {
                  if (puRam2013d75c == (uint **)0x0) {
                    ppuVar27 = (uint **)0x0;
                    puRam2013d75c = ppuVar4;
                  }
                  else {
                    puRam2013d75c = ppuVar4;
                    FUN_0c688864(ppuVar6,(int)puRam2013d760 << 2);
                    ppuVar27 = puRam2013d75c;
                  }
                  ppuVar13 = (uint **)0x0;
                  ppuVar6 = (uint **)((int)ppuVar18 << 2);
                  puRam2013d760 = ppuVar4;
                  goto LAB_0c925820;
                }
              }
LAB_0c925f80:
              cVar32 = SBORROW4((int)ppuVar4,0x40000000);
              if ((uint **)0x3fffffff < ppuVar4) goto LAB_0c926e46;
            }
            else {
              if ((uint **)0x1 < ppuVar6) {
                ppuVar6 = (uint **)(1 << (0x20U - LZCOUNT((int)ppuVar6 + -1) & 0xff));
                if (ppuVar4 < ppuVar6) goto LAB_0c926068;
                goto LAB_0c925f80;
              }
              if (ppuVar6 <= ppuVar4) goto LAB_0c9264d2;
              ppuVar4 = (uint **)0x1;
            }
            ppuStack_ec = ppuVar4;
            ppuVar13 = (uint **)FUN_0c689664((int)ppuVar4 * 4);
            ppuVar6 = puRam2013d75c;
            bVar31 = puRam2013d75c != (uint **)0x0;
            puRam2013d75c = ppuVar13;
            if (bVar31) {
              FUN_0c688864(ppuVar6,(int)puRam2013d760 << 2);
            }
            uVar17 = 0;
            puRam2013d760 = ppuStack_ec;
            *puRam2013d75c = (uint *)0x0;
            if (ppuStack_ec == (uint **)0x1) {
              if (puRam2013d764 != (uint **)0x0) {
                ppuVar6 = (uint **)puRam2013d764[1];
                goto LAB_0c926cee;
              }
            }
            else {
              iVar3 = 4;
              do {
                *(undefined4 *)((int)puRam2013d75c + iVar3) = 0;
                ppuVar13 = puRam2013d764;
                iVar3 = iVar3 + 4;
              } while ((int)ppuVar4 * 4 - iVar3 != 0);
              if (puRam2013d764 != (uint **)0x0) {
                uVar17 = (int)ppuStack_ec - 1;
                ppuVar6 = (uint **)puRam2013d764[1];
                if ((uVar17 & (uint)ppuStack_ec) != 0) {
                  if (ppuStack_ec <= ppuVar6) {
                    ppuVar6 = (uint **)((int)ppuVar6 -
                                       (int)ppuStack_ec * ((uint)ppuVar6 / (uint)ppuStack_ec));
                  }
                  puRam2013d75c[(int)ppuVar6] = (uint *)&puRam2013d764;
                  ppuVar4 = (uint **)*ppuVar13;
joined_r0x0c926004:
                  if (ppuVar4 != (uint **)0x0) {
                    do {
                      ppuVar27 = (uint **)ppuVar4[1];
                      if (ppuStack_ec <= ppuVar27) {
                        ppuVar27 = (uint **)((int)ppuVar27 -
                                            (int)ppuStack_ec * ((uint)ppuVar27 / (uint)ppuStack_ec))
                        ;
                      }
                      if (ppuVar27 != ppuVar6) {
                        if (puRam2013d75c[(int)ppuVar27] != (uint *)0x0) goto code_r0x0c92601c;
                        puRam2013d75c[(int)ppuVar27] = (uint *)ppuVar13;
                      }
                      ppuVar19 = (uint **)*ppuVar4;
                      ppuVar13 = ppuVar4;
                      ppuVar4 = ppuVar19;
                      ppuVar6 = ppuVar27;
                      if (ppuVar19 == (uint **)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c925d3a;
                }
LAB_0c926cee:
                ppuVar4 = puRam2013d764;
                puRam2013d75c[(uint)ppuVar6 & uVar17] = (uint *)&puRam2013d764;
                uVar22 = (uint)ppuVar6 & uVar17;
                ppuVar6 = (uint **)*ppuVar4;
                while (ppuVar13 = ppuVar6, ppuVar13 != (uint **)0x0) {
                  uVar23 = (uint)ppuVar13[1] & uVar17;
                  if (uVar23 != uVar22) {
                    if (puRam2013d75c[uVar23] == (uint *)0x0) {
                      puRam2013d75c[uVar23] = (uint *)ppuVar4;
                    }
                    else {
                      *ppuVar4 = *ppuVar13;
                      *ppuVar13 = (uint *)*puRam2013d75c[uVar23];
                      *puRam2013d75c[uVar23] = (uint)ppuVar13;
                      ppuVar13 = ppuVar4;
                      uVar23 = uVar22;
                    }
                  }
                  uVar22 = uVar23;
                  ppuVar4 = ppuVar13;
                  ppuVar6 = (uint **)*ppuVar13;
                }
              }
            }
          }
        }
      }
LAB_0c925d3a:
      ppuVar13 = puRam2013d760;
      ppuVar27 = puRam2013d75c;
      if (((int)puRam2013d760 - 1U & (uint)puRam2013d760) == 0) {
        ppuVar18 = (uint **)((uint)ppuVar18 & (int)puRam2013d760 - 1U);
LAB_0c925df4:
        ppuVar6 = (uint **)((int)ppuVar18 << 2);
        goto LAB_0c925820;
      }
      if (ppuVar18 < puRam2013d760) goto LAB_0c925df4;
      iVar3 = (int)ppuVar18 - (int)puRam2013d760 * ((uint)ppuVar18 / (uint)puRam2013d760);
      ppuVar6 = (uint **)(iVar3 * 4);
      puVar26 = puRam2013d75c[iVar3];
      if (puVar26 == (uint *)0x0) goto LAB_0c925d5e;
LAB_0c92582a:
      *ppuVar29 = (uint *)*puVar26;
      *puVar26 = (uint)ppuVar29;
    }
    uRam2013d768 = uRam2013d768 + 1;
joined_r0x0c92586a:
    if (ppuVar5 == &puStack_28) goto LAB_0c9253b2;
    ppuVar5 = ppuVar5 + 7;
    ppuVar18 = (uint **)ppuVar5[-7];
    ppuVar13 = puRam2013d760;
  } while( true );
code_r0x0c92601c:
  *ppuVar13 = *ppuVar4;
  *ppuVar4 = (uint *)*puRam2013d75c[(int)ppuVar27];
  *puRam2013d75c[(int)ppuVar27] = (uint)ppuVar4;
  ppuVar4 = (uint **)*ppuVar13;
  goto joined_r0x0c926004;
code_r0x0c925cfa:
  *ppuVar6 = *ppuVar13;
  *ppuVar13 = (uint *)*puRam2013d75c[(int)ppuVar19];
  *puRam2013d75c[(int)ppuVar19] = (uint)ppuVar13;
  ppuVar13 = (uint **)*ppuVar6;
  goto joined_r0x0c925ce8;
code_r0x0c925ba0:
  *ppuVar5 = *ppuVar27;
  *ppuVar27 = (uint *)*puRam2013d748[(int)ppuVar19];
  *puRam2013d748[(int)ppuVar19] = (uint)ppuVar27;
  ppuVar4 = (uint **)*ppuVar5;
  goto joined_r0x0c925b90;
code_r0x0c925660:
  *ppuVar5 = *ppuVar4;
  *ppuVar4 = (uint *)*puRam2013d748[(int)ppuVar21];
  *puRam2013d748[(int)ppuVar21] = (uint)ppuVar4;
  ppuVar6 = (uint **)*ppuVar5;
  goto joined_r0x0c92563a;
LAB_0c924c08:
  unaff_r8 = *(uint *)(pbVar11 + 4);
  unaff_r11 = *(undefined4 *)(pbVar11 + 8);
  if (unaff_r8 < 0xb) goto LAB_0c924c60;
  if (unaff_r8 < 0xfffffff0) {
    uVar17 = unaff_r8 + 0x10 & 0xfffffff0;
    *(uint *)(unaff_r7 + 8) = uVar17;
    iVar3 = FUN_0c689664(uVar17);
    uVar17 = *(uint *)(unaff_r7 + 8);
    param_1[6] = iVar3;
    param_1[4] = uVar17 | 1;
    param_1[5] = unaff_r8;
    goto LAB_0c924c36;
  }
  uVar28 = 0xc9251bf;
  heapcheck();
  ppuVar5 = puRam2013d760;
  uStack_4 = uVar28;
  uStack_8 = unaff_r11;
  puStack_c = unaff_r10;
  piStack_1c = unaff_r6;
  piStack_20 = param_1;
  piStack_24 = unaff_r4;
  ppuVar18 = (uint **)0x0;
  puVar25 = auStack_100;
  puStack_b4 = (uint *)0xfa1;
  auStack_d0 = (undefined1  [4])0x112;
  puStack_b0 = &UNK_0c9e3099;
  uStack_7c = 0xfa3;
  puStack_78 = &UNK_0c9e30a9;
  uStack_b8 = 2;
  puStack_74 = &UNK_0c9e2dcd;
  uStack_70 = 0;
  uStack_9c = 2;
  puStack_5c = &UNK_0c9e2ded;
  uStack_80 = 2;
  puStack_58 = &UNK_0c9e3265;
  uStack_54 = 0;
  uStack_64 = 2;
  uStack_48 = 2;
  puStack_40 = &UNK_0c9e30b9;
  uStack_2c = 2;
  puStack_3c = &UNK_0c9e2df9;
  uStack_38 = 0;
  ppuStack_cc = (uint **)&UNK_0c9e3131;
  uStack_44 = 0xfa6;
  puStack_c8 = (uint *)&UNK_0c9e2d89;
  uStack_c4 = 0;
  uStack_98 = 0xfa2;
  puStack_ac = &UNK_0c9e2dad;
  uStack_a8 = 0;
  uStack_8c = 0;
  uStack_60 = 0xfa4;
  puStack_94 = &UNK_0c9e30c9;
  puStack_90 = &UNK_0c9e30dd;
  if (puRam2013d760 == (uint **)0x0) goto LAB_0c92572a;
  do {
    puRam2013d75c[(int)ppuVar18] = (uint *)0x0;
    ppuVar6 = puRam2013d764;
    ppuVar18 = (uint **)((int)ppuVar18 + 1);
  } while (ppuVar5 != ppuVar18);
  puRam2013d764 = (uint **)0x0;
  uRam2013d768 = 0;
  if (ppuVar6 == (uint **)0x0) goto LAB_0c92572a;
  ppuVar5 = &puStack_b4;
  do {
    ppuVar29 = ppuVar6 + 2;
    ppuVar6[2] = ppuVar5[-7];
    ppuVar6[3] = ppuVar5[-6];
    ppuVar6[4] = ppuVar5[-5];
    ppuStack_ec = ppuVar5;
    FUN_0c15daf8(ppuVar6 + 5,ppuVar5 + -4);
    ppuVar4 = (uint **)*ppuVar29;
    *(undefined1 *)(ppuVar6 + 8) = *(undefined1 *)(ppuVar5 + -1);
    ppuVar18 = (uint **)*ppuVar6;
    ppuVar6[1] = (uint *)ppuVar4;
    if (puRam2013d760 == (uint **)0x0) {
      fVar33 = (float)FPRoundInt((float)(uRam2013d768 + 1) / fRam2013d76c,0x20,1,0);
      ppuVar29 = (uint **)((uint)(0.0 < fVar33) * (int)fVar33);
      if (ppuVar29 < (uint **)0x2) {
        ppuVar4 = (uint **)FUN_0c689664(8);
        if (puRam2013d75c != (uint **)0x0) {
          ppuVar29 = (uint **)0x2;
          ppuVar13 = puRam2013d75c;
          puRam2013d75c = ppuVar4;
          goto LAB_0c92665c;
        }
        ppuVar29 = (uint **)0x2;
        puRam2013d75c = ppuVar4;
        *ppuVar4 = (uint *)0x0;
        puRam2013d760 = (uint **)0x2;
LAB_0c926678:
        iVar3 = 4;
        do {
          *(undefined4 *)((int)puRam2013d75c + iVar3) = 0;
          ppuVar4 = puRam2013d764;
          iVar3 = iVar3 + 4;
        } while ((int)ppuVar29 * 4 - iVar3 != 0);
        if (puRam2013d764 != (uint **)0x0) {
          uVar17 = (int)ppuVar29 - 1;
          ppuVar13 = (uint **)puRam2013d764[1];
          if ((uVar17 & (uint)ppuVar29) != 0) {
            if (ppuVar29 <= ppuVar13) {
              ppuVar13 = (uint **)((int)ppuVar13 - (int)ppuVar29 * ((uint)ppuVar13 / (uint)ppuVar29)
                                  );
            }
            puRam2013d75c[(int)ppuVar13] = (uint *)&puRam2013d764;
            ppuVar27 = (uint **)*ppuVar4;
joined_r0x0c9266b6:
            if (ppuVar27 != (uint **)0x0) {
              do {
                ppuVar19 = (uint **)ppuVar27[1];
                if (ppuVar29 <= ppuVar19) {
                  ppuVar19 = (uint **)((int)ppuVar19 -
                                      (int)ppuVar29 * ((uint)ppuVar19 / (uint)ppuVar29));
                }
                if (ppuVar19 != ppuVar13) {
                  if (puRam2013d75c[(int)ppuVar19] != (uint *)0x0) goto code_r0x0c9266c8;
                  puRam2013d75c[(int)ppuVar19] = (uint *)ppuVar4;
                }
                ppuVar21 = (uint **)*ppuVar27;
                ppuVar13 = ppuVar19;
                ppuVar4 = ppuVar27;
                ppuVar27 = ppuVar21;
                if (ppuVar21 == (uint **)0x0) break;
              } while( true );
            }
            goto LAB_0c926708;
          }
          goto LAB_0c926a04;
        }
      }
      else {
        if (ppuVar29 == (uint **)0x0) {
          ppuVar29 = (uint **)0x1;
        }
        ppuVar4 = (uint **)((int)ppuVar29 + -1);
        if (((uint)ppuVar4 & (uint)ppuVar29) != 0) goto LAB_0c9268e6;
LAB_0c926642:
        cVar32 = SBORROW4((int)ppuVar29,0x40000000);
        ppuVar13 = puRam2013d760;
        if ((uint **)0x3fffffff < ppuVar29) goto LAB_0c926e46;
        ppuVar4 = (uint **)FUN_0c689664((int)ppuVar29 << 2);
        bVar31 = puRam2013d75c != (uint **)0x0;
        ppuVar13 = puRam2013d75c;
        puRam2013d75c = ppuVar4;
        if (bVar31) {
LAB_0c92665c:
          FUN_0c688864(ppuVar13,(int)puRam2013d760 << 2);
        }
        puRam2013d760 = ppuVar29;
        *puRam2013d75c = (uint *)0x0;
        if (ppuVar29 != (uint **)0x1) goto LAB_0c926678;
        if (puRam2013d764 == (uint **)0x0) goto LAB_0c926708;
        uVar17 = 0;
        ppuVar13 = (uint **)puRam2013d764[1];
LAB_0c926a04:
        ppuVar4 = puRam2013d764;
        puRam2013d75c[(uint)ppuVar13 & uVar17] = (uint *)&puRam2013d764;
        uVar22 = (uint)ppuVar13 & uVar17;
        ppuVar29 = (uint **)*ppuVar4;
        while (ppuVar13 = ppuVar29, ppuVar13 != (uint **)0x0) {
          uVar23 = (uint)ppuVar13[1] & uVar17;
          if (uVar23 != uVar22) {
            if (puRam2013d75c[uVar23] == (uint *)0x0) {
              puRam2013d75c[uVar23] = (uint *)ppuVar4;
            }
            else {
              *ppuVar4 = *ppuVar13;
              *ppuVar13 = (uint *)*puRam2013d75c[uVar23];
              *puRam2013d75c[uVar23] = (uint)ppuVar13;
              uVar23 = uVar22;
              ppuVar13 = ppuVar4;
            }
          }
          uVar22 = uVar23;
          ppuVar4 = ppuVar13;
          ppuVar29 = (uint **)*ppuVar13;
        }
      }
LAB_0c926708:
      uVar17 = (int)puRam2013d760 - 1;
      ppuVar4 = (uint **)ppuVar6[1];
      ppuVar13 = (uint **)((uint)puRam2013d760 & uVar17);
LAB_0c926718:
      ppuVar19 = puRam2013d760;
      ppuVar27 = puRam2013d75c;
      if (ppuVar13 == (uint **)0x0) goto LAB_0c926822;
      if (puRam2013d760 <= ppuVar4) {
        ppuVar4 = (uint **)((int)ppuVar4 -
                           (int)puRam2013d760 * ((uint)ppuVar4 / (uint)puRam2013d760));
      }
      puVar26 = puRam2013d75c[(int)ppuVar4];
      if (puVar26 != (uint *)0x0) goto LAB_0c926732;
LAB_0c926830:
      *ppuVar6 = (uint *)puRam2013d764;
      puRam2013d764 = ppuVar6;
      puRam2013d75c[(int)ppuVar4] = (uint *)&puRam2013d764;
      if (*ppuVar6 != (uint *)0x0) {
        ppuVar4 = (uint **)(*ppuVar6)[1];
        if (ppuVar13 == (uint **)0x0) {
          ppuVar4 = (uint **)((uint)ppuVar4 & uVar17);
        }
        else if (ppuVar19 <= ppuVar4) {
          ppuVar4 = (uint **)((int)ppuVar4 - (int)ppuVar19 * ((uint)ppuVar4 / (uint)ppuVar19));
        }
        puRam2013d75c[(int)ppuVar4] = (uint *)ppuVar6;
      }
    }
    else {
      uVar17 = (int)puRam2013d760 - 1;
      ppuVar13 = (uint **)((uint)puRam2013d760 & uVar17);
      if (ppuVar13 == (uint **)0x0) {
        ppuStack_f0 = (uint **)((uint)ppuVar4 & uVar17);
LAB_0c9252d8:
        puVar26 = puRam2013d75c[(int)ppuStack_f0];
        if (puVar26 == (uint *)0x0) goto LAB_0c926884;
LAB_0c9252e6:
        puVar26 = (uint *)*puVar26;
        if (puVar26 == (uint *)0x0) goto LAB_0c926884;
        if (ppuVar13 == (uint **)0x0) {
          do {
            while (ppuVar27 = ppuStack_f0, ppuVar4 != (uint **)puVar26[1]) {
              if ((ppuStack_f0 != (uint **)(uVar17 & puVar26[1])) ||
                 (puVar26 = (uint *)*puVar26, puVar26 == (uint *)0x0)) goto LAB_0c926752;
            }
            if ((uint *)puVar26[2] == *ppuVar29) goto LAB_0c92535a;
            puVar26 = (uint *)*puVar26;
          } while (puVar26 != (uint *)0x0);
        }
        else {
          do {
            ppuVar19 = (uint **)puVar26[1];
            ppuVar27 = ppuVar13;
            if (ppuVar4 == ppuVar19) {
              if (*ppuVar29 == (uint *)puVar26[2]) goto LAB_0c92535a;
            }
            else {
              if (puRam2013d760 <= ppuVar19) {
                ppuVar19 = (uint **)((int)ppuVar19 -
                                    (int)puRam2013d760 * ((uint)ppuVar19 / (uint)puRam2013d760));
              }
              if (ppuStack_f0 != ppuVar19) break;
            }
            puVar26 = (uint *)*puVar26;
          } while (puVar26 != (uint *)0x0);
        }
LAB_0c926752:
        ppuStack_f0 = ppuVar27;
        fVar34 = (float)(uRam2013d768 + 1);
        fVar33 = (float)puRam2013d760 * fRam2013d76c;
        if (fVar34 != fVar33 && fVar34 < fVar33 == (NAN(fVar34) || NAN(fVar33))) goto LAB_0c92677c;
        ppuVar13 = (uint **)((uint)puRam2013d760 & uVar17);
        goto LAB_0c926718;
      }
      ppuStack_f0 = ppuVar4;
      if (ppuVar4 < puRam2013d760) goto LAB_0c9252d8;
      ppuStack_f0 = (uint **)((int)ppuVar4 -
                             (int)puRam2013d760 * ((uint)ppuVar4 / (uint)puRam2013d760));
      puVar26 = puRam2013d75c[(int)ppuStack_f0];
      if (puVar26 != (uint *)0x0) goto LAB_0c9252e6;
LAB_0c926884:
      fVar34 = (float)(uRam2013d768 + 1);
      if (-1 < (int)((uint)((float)puRam2013d760 * fRam2013d76c < fVar34) << 0x1f))
      goto LAB_0c926718;
LAB_0c92677c:
      ppuVar27 = (uint **)((int)puRam2013d760 * 2);
      if (puRam2013d760 < (uint **)0x3) {
        fVar33 = (float)FPRoundInt(fVar34 / fRam2013d76c,0x20,1,0);
        ppuVar29 = (uint **)((uint)(0.0 < fVar33) * (int)fVar33);
        if (ppuVar29 < (uint **)((int)ppuVar27 + 1)) {
          ppuVar29 = (uint **)((int)ppuVar27 + 1);
        }
        ppuVar4 = (uint **)((int)ppuVar29 + -1);
        if (((uint)ppuVar4 & (uint)ppuVar29) == 0) goto LAB_0c926642;
LAB_0c9268e6:
        ppuVar29 = (uint **)FUN_0c14b6ec(ppuVar29);
LAB_0c9267b0:
        if (puRam2013d760 < ppuVar29) goto LAB_0c926642;
        if (ppuVar29 < puRam2013d760) goto LAB_0c9267b8;
        goto LAB_0c926708;
      }
      fVar33 = (float)FPRoundInt(fVar34 / fRam2013d76c,0x20,1,0);
      ppuVar4 = (uint **)((uint)(0.0 < fVar33) * (int)fVar33);
      if (ppuVar13 != (uint **)0x0) {
        ppuVar27 = (uint **)((int)ppuVar27 + 1);
      }
      ppuVar29 = ppuVar27;
      if (ppuVar27 < ppuVar4) {
        ppuVar29 = ppuVar4;
      }
      if (ppuVar29 != (uint **)0x1) {
        ppuVar4 = (uint **)((int)ppuVar29 + -1);
        if (((uint)ppuVar4 & (uint)ppuVar29) != 0) goto LAB_0c9268e6;
        goto LAB_0c9267b0;
      }
      ppuVar29 = (uint **)0x2;
LAB_0c9267b8:
      ppuVar13 = puRam2013d760;
      fVar33 = (float)FPRoundInt((float)uRam2013d768 / fRam2013d76c,0x20,1,0);
      ppuVar27 = (uint **)((uint)(0.0 < fVar33) * (int)fVar33);
      if (((uint **)0x2 < puRam2013d760) &&
         (ppuVar4 = (uint **)((int)puRam2013d760 + -1), ((uint)ppuVar4 & (uint)puRam2013d760) == 0))
      {
        if ((uint **)0x1 < ppuVar27) {
          ppuVar4 = (uint **)(0x20 - LZCOUNT((int)ppuVar27 + -1));
          ppuVar27 = (uint **)(1 << ((uint)ppuVar4 & 0xff));
          if (ppuVar29 < ppuVar27) goto LAB_0c92692e;
          goto LAB_0c926934;
        }
        ppuVar4 = ppuVar27;
        if (ppuVar27 <= ppuVar29) goto LAB_0c9267ee;
        ppuVar29 = (uint **)0x1;
LAB_0c92693c:
        ppuVar13 = (uint **)FUN_0c689664((int)ppuVar29 * 4);
        ppuVar4 = puRam2013d75c;
        bVar31 = puRam2013d75c != (uint **)0x0;
        puRam2013d75c = ppuVar13;
        if (bVar31) {
          FUN_0c688864(ppuVar4,(int)puRam2013d760 << 2);
        }
        uVar17 = 0;
        puRam2013d760 = ppuVar29;
        *puRam2013d75c = (uint *)0x0;
        if (ppuVar29 == (uint **)0x1) {
          if (puRam2013d764 != (uint **)0x0) {
            ppuVar4 = (uint **)puRam2013d764[1];
LAB_0c926d6e:
            ppuVar29 = puRam2013d764;
            puRam2013d75c[(uint)ppuVar4 & uVar17] = (uint *)&puRam2013d764;
            uVar22 = (uint)ppuVar4 & uVar17;
            ppuVar4 = (uint **)*ppuVar29;
            while (ppuVar13 = ppuVar4, ppuVar13 != (uint **)0x0) {
              uVar23 = (uint)ppuVar13[1] & uVar17;
              if (uVar23 != uVar22) {
                if (puRam2013d75c[uVar23] == (uint *)0x0) {
                  puRam2013d75c[uVar23] = (uint *)ppuVar29;
                }
                else {
                  *ppuVar29 = *ppuVar13;
                  *ppuVar13 = (uint *)*puRam2013d75c[uVar23];
                  *puRam2013d75c[uVar23] = (uint)ppuVar13;
                  uVar23 = uVar22;
                  ppuVar13 = ppuVar29;
                }
              }
              uVar22 = uVar23;
              ppuVar29 = ppuVar13;
              ppuVar4 = (uint **)*ppuVar13;
            }
          }
        }
        else {
          iVar3 = 4;
          do {
            *(undefined4 *)((int)puRam2013d75c + iVar3) = 0;
            ppuVar13 = puRam2013d764;
            iVar3 = iVar3 + 4;
          } while ((int)ppuVar29 * 4 != iVar3);
          if (puRam2013d764 != (uint **)0x0) {
            uVar17 = (int)ppuVar29 - 1;
            ppuVar4 = (uint **)puRam2013d764[1];
            if ((uVar17 & (uint)ppuVar29) == 0) goto LAB_0c926d6e;
            if (ppuVar29 <= ppuVar4) {
              ppuVar4 = (uint **)((int)ppuVar4 - (int)ppuVar29 * ((uint)ppuVar4 / (uint)ppuVar29));
            }
            puRam2013d75c[(int)ppuVar4] = (uint *)&puRam2013d764;
LAB_0c9269aa:
            ppuVar19 = ppuVar13;
            ppuVar27 = ppuVar4;
            ppuVar13 = (uint **)*ppuVar19;
            if (ppuVar13 != (uint **)0x0) {
              while( true ) {
                ppuVar4 = (uint **)ppuVar13[1];
                if (ppuVar29 <= ppuVar4) {
                  ppuVar4 = (uint **)((int)ppuVar4 -
                                     (int)ppuVar29 * ((uint)ppuVar4 / (uint)ppuVar29));
                }
                if (ppuVar4 == ppuVar27) goto LAB_0c9269aa;
                if (puRam2013d75c[(int)ppuVar4] == (uint *)0x0) break;
                *ppuVar19 = *ppuVar13;
                *ppuVar13 = (uint *)*puRam2013d75c[(int)ppuVar4];
                *puRam2013d75c[(int)ppuVar4] = (uint)ppuVar13;
                ppuVar13 = (uint **)*ppuVar19;
                if (ppuVar13 == (uint **)0x0) goto LAB_0c926708;
              }
              puRam2013d75c[(int)ppuVar4] = (uint *)ppuVar19;
              goto LAB_0c9269aa;
            }
          }
        }
        goto LAB_0c926708;
      }
      ppuVar27 = (uint **)FUN_0c14b6ec(ppuVar27);
      if (ppuVar29 < ppuVar27) {
LAB_0c92692e:
        ppuVar29 = ppuVar27;
        if (ppuVar13 <= ppuVar27) goto LAB_0c926708;
LAB_0c926934:
        cVar32 = SBORROW4((int)ppuVar29,0x40000000);
        if (ppuVar29 < (uint **)0x40000000) goto LAB_0c92693c;
        goto LAB_0c926e46;
      }
LAB_0c9267ee:
      ppuVar27 = puRam2013d75c;
      if (ppuVar29 != (uint **)0x0) goto LAB_0c926934;
      if (puRam2013d75c == (uint **)0x0) {
        ppuVar27 = (uint **)0x0;
        puRam2013d75c = ppuVar29;
      }
      else {
        puRam2013d75c = ppuVar29;
        FUN_0c688864(ppuVar27,(int)puRam2013d760 << 2);
        ppuVar27 = puRam2013d75c;
      }
      uVar17 = 0xffffffff;
      ppuVar4 = (uint **)ppuVar6[1];
      ppuVar19 = (uint **)0x0;
      puRam2013d760 = ppuVar29;
LAB_0c926822:
      ppuVar4 = (uint **)((uint)ppuVar4 & uVar17);
      puVar26 = ppuVar27[(int)ppuVar4];
      ppuVar13 = (uint **)0x0;
      if (puVar26 == (uint *)0x0) goto LAB_0c926830;
LAB_0c926732:
      *ppuVar6 = (uint *)*puVar26;
      *puVar26 = (uint)ppuVar6;
    }
    uRam2013d768 = uRam2013d768 + 1;
    ppuVar27 = ppuStack_f0;
LAB_0c92535a:
    ppuStack_f0 = ppuVar27;
    if (ppuVar18 == (uint **)0x0) goto LAB_0c9253a6;
    ppuVar5 = ppuVar5 + 7;
    ppuVar6 = ppuVar18;
  } while (&puStack_c != ppuVar5);
  bVar1 = *(byte *)(ppuVar18 + 5);
  ppuVar5 = (uint **)*ppuVar18;
  while( true ) {
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(ppuVar18[7],(uint)ppuVar18[5] & 0xfffffffe);
      FUN_0c688864(ppuVar18,0x24);
    }
    else {
      FUN_0c688864(ppuVar18,0x24);
    }
    if (ppuVar5 == (uint **)0x0) break;
    bVar1 = *(byte *)(ppuVar5 + 5);
    ppuVar18 = ppuVar5;
    ppuVar5 = (uint **)*ppuVar5;
  }
LAB_0c9253a6:
  if (ppuStack_ec != &puStack_28) goto LAB_0c925730;
LAB_0c9253b2:
  if ((int)(uStack_38 << 0x1f) < 0) {
    FUN_0c688864(uStack_30,uStack_38 & 0xfffffffe);
  }
  if ((int)(uStack_54 << 0x1f) < 0) {
    FUN_0c688864(uStack_4c,uStack_54 & 0xfffffffe);
  }
  if ((int)(uStack_70 << 0x1f) < 0) {
    FUN_0c688864(uStack_68,uStack_70 & 0xfffffffe);
  }
  if ((int)(uStack_8c << 0x1f) < 0) {
    FUN_0c688864(uStack_84,uStack_8c & 0xfffffffe);
  }
  if ((int)(uStack_a8 << 0x1f) < 0) {
    FUN_0c688864(uStack_a0,uStack_a8 & 0xfffffffe);
  }
  if ((int)(uStack_c4 << 0x1f) < 0) {
    FUN_0c688864(uStack_bc,uStack_c4 & 0xfffffffe);
  }
  bVar1 = bRam2cb40908;
  ppuVar5 = puRam2013d74c;
  ppuVar18 = (uint **)0x0;
  puStack_d4 = (uint *)CONCAT31(puStack_d4._1_3_,2);
  bStack_df = bRam2cb40908;
  uStack_de = 0;
  auStack_e4._1_3_ = (undefined3)uRam2cb40904;
  auStack_e4[0] = 10;
  cStack_e0 = (char)((uint)uRam2cb40904 >> 0x18);
  puStack_d8 = (uint *)&UNK_0c9e3171;
  if (puRam2013d74c == (uint **)0x0) {
LAB_0c92586e:
    ppuVar5 = puRam2013d74c;
    uVar17 = 5;
    ppuVar18 = (uint **)(auStack_e4 + 1);
    do {
      ppuVar6 = ppuVar18 + 1;
      uVar17 = uVar17 * 0x5bd1e995 ^
               ((int)*ppuVar18 * 0x5bd1e995 ^ (uint)((int)*ppuVar18 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      ppuVar18 = ppuVar6;
    } while (ppuVar6 != (uint **)&bStack_df);
    uVar17 = (bVar1 ^ uVar17) * 0x5bd1e995;
    uVar17 = (uVar17 ^ uVar17 >> 0xd) * 0x5bd1e995;
    ppuVar13 = (uint **)(uVar17 ^ uVar17 >> 0xf);
    ppuVar18 = ppuStack_f4;
    if (puRam2013d74c == (uint **)0x0) {
      ppuStack_ec = puRam2013d74c;
    }
    else {
      uVar17 = (int)puRam2013d74c - 1;
      ppuStack_f0 = (uint **)((uint)puRam2013d74c & uVar17);
      if (ppuStack_f0 == (uint **)0x0) {
        ppuVar6 = (uint **)((uint)ppuVar13 & uVar17);
      }
      else {
        ppuVar6 = ppuVar13;
        if (puRam2013d74c <= ppuVar13) {
          ppuVar6 = (uint **)((int)ppuVar13 -
                             (int)puRam2013d74c * ((uint)ppuVar13 / (uint)puRam2013d74c));
        }
      }
      ppuStack_ec = (uint **)((int)ppuVar6 << 2);
      if (puRam2013d748[(int)ppuVar6] != (uint *)0x0) {
        ppuStack_f4 = (uint **)(auStack_e4 + 1);
        for (puVar26 = (uint *)*puRam2013d748[(int)ppuVar6]; puVar26 != (uint *)0x0;
            puVar26 = (uint *)*puVar26) {
          ppuVar4 = (uint **)puVar26[1];
          if (ppuVar13 == ppuVar4) {
LAB_0c925942:
            uVar22 = (uint)(byte)puVar26[2];
            puVar24 = puVar26 + 2;
            if ((int)(uVar22 << 0x1f) < 0) goto LAB_0c92594e;
LAB_0c925a72:
            if (uVar22 >> 1 == 5) {
              pcVar10 = (char *)((int)ppuStack_f4 + -1);
              puVar7 = puVar24;
              while( true ) {
                puVar7 = (uint *)((int)puVar7 + 1);
                pcVar10 = pcVar10 + 1;
                if (*(char *)puVar7 != *pcVar10) break;
                if ((int)puVar24 + ((uVar22 >> 1) - (int)puVar7) == 0) goto LAB_0c9259ec;
              }
            }
          }
          else {
            ppuVar18 = ppuStack_f4;
            if (ppuStack_f0 != (uint **)0x0) {
              do {
                if (ppuVar5 <= ppuVar4) {
                  ppuVar4 = (uint **)((int)ppuVar4 - (int)ppuVar5 * ((uint)ppuVar4 / (uint)ppuVar5))
                  ;
                }
                if ((ppuVar6 != ppuVar4) || (puVar26 = (uint *)*puVar26, puVar26 == (uint *)0x0))
                goto LAB_0c92596c;
                ppuVar4 = (uint **)puVar26[1];
              } while (ppuVar13 != ppuVar4);
              goto LAB_0c925942;
            }
            do {
              if ((ppuVar6 != (uint **)(uVar17 & (uint)ppuVar4)) ||
                 (puVar26 = (uint *)*puVar26, puVar26 == (uint *)0x0)) goto LAB_0c92596c;
              ppuVar4 = (uint **)puVar26[1];
            } while (ppuVar13 != ppuVar4);
            uVar22 = (uint)(byte)puVar26[2];
            puVar24 = puVar26 + 2;
            if (-1 < (int)(uVar22 << 0x1f)) goto LAB_0c925a72;
LAB_0c92594e:
            if ((puVar24[1] == 5) && (iVar3 = FUN_0c130b48(puVar24[2],ppuStack_f4,5), iVar3 == 0))
            goto LAB_0c9259ec;
          }
          ppuVar18 = ppuStack_f4;
        }
      }
    }
LAB_0c92596c:
    ppuStack_f4 = ppuVar18;
    ppuVar18 = (uint **)FUN_0c689664(0x1c);
    puVar26 = puStack_dc;
    if (ppuVar18 + 2 != (uint **)0x0) {
      ppuVar4 = (uint **)((int)auStack_e4 << 0x1f);
      if ((int)ppuVar4 < 0) {
        puVar24 = (uint *)CONCAT13(uStack_dd,CONCAT12(uStack_de,CONCAT11(bStack_df,cStack_e0)));
        if (puVar24 < (uint *)0xb) {
          *(char *)(ppuVar18 + 2) = cStack_e0 << 1;
          puVar7 = (uint *)((int)ppuVar18 + 9);
        }
        else {
          cVar32 = SCARRY4((int)puVar24,0x11);
          if ((uint *)0xffffffef < puVar24) goto LAB_0c926e46;
          ppuStack_f0 = (uint **)((uint)(puVar24 + 4) & 0xfffffff0);
          puVar7 = (uint *)FUN_0c689664(ppuStack_f0);
          ppuVar18[4] = puVar7;
          ppuVar18[2] = (uint *)((uint)ppuStack_f0 | 1);
          ppuVar18[3] = puVar24;
        }
        func_0x0ca00680(puVar7,puVar26,(int)puVar24 + 1);
      }
      else {
        ppuVar18[2] = (uint *)auStack_e4;
        ppuVar18[3] = (uint *)CONCAT13(uStack_dd,CONCAT12(uStack_de,CONCAT11(bStack_df,cStack_e0)));
        ppuVar18[4] = puStack_dc;
      }
      ppuVar18[5] = puStack_d8;
      ppuVar18[6] = puStack_d4;
    }
    fVar33 = fRam2013d758;
    fVar35 = (float)(uRam2013d754 + 1);
    fVar34 = (float)ppuVar5 * fRam2013d758;
    ppuVar18[1] = (uint *)ppuVar13;
    *ppuVar18 = (uint *)0x0;
    if (fVar35 == fVar34 || fVar35 < fVar34 != (NAN(fVar35) || NAN(fVar34))) {
      ppuVar6 = puRam2013d748;
      if (ppuVar5 == (uint **)0x0) {
        ppuVar6 = (uint **)0x1;
        goto LAB_0c925aec;
      }
LAB_0c9259d8:
      puVar26 = *(uint **)((int)ppuVar6 + (int)ppuStack_ec);
      if (puVar26 != (uint *)0x0) goto LAB_0c9259e0;
LAB_0c925c04:
      *ppuVar18 = (uint *)puRam2013d750;
      puRam2013d750 = ppuVar18;
      *(uint ***)((int)ppuVar6 + (int)ppuStack_ec) = &puRam2013d750;
      if (*ppuVar18 != (uint *)0x0) {
        ppuVar6 = (uint **)(*ppuVar18)[1];
        if (((uint)ppuVar5 & (int)ppuVar5 - 1U) == 0) {
          ppuVar6 = (uint **)((uint)ppuVar6 & (int)ppuVar5 - 1U);
        }
        else if (ppuVar5 <= ppuVar6) {
          ppuVar6 = (uint **)((int)ppuVar6 - (int)ppuVar5 * ((uint)ppuVar6 / (uint)ppuVar5));
        }
        puRam2013d748[(int)ppuVar6] = (uint *)ppuVar18;
      }
    }
    else {
      ppuVar6 = (uint **)((int)ppuVar5 * 2);
      if (ppuVar5 < (uint **)0x3) {
        ppuVar6 = (uint **)((int)ppuVar6 + 1);
      }
      else if (((int)ppuVar5 - 1U & (uint)ppuVar5) != 0) {
        ppuVar6 = (uint **)((int)ppuVar6 + 1);
      }
LAB_0c925aec:
      fVar33 = (float)FPRoundInt(fVar35 / fVar33,0x20,1,0);
      ppuVar29 = (uint **)((uint)(0.0 < fVar33) * (int)fVar33);
      if (ppuVar29 < ppuVar6) {
        ppuVar29 = ppuVar6;
      }
      if (ppuVar29 == (uint **)0x1) {
        if ((uint **)0x1 < puRam2013d74c) {
          ppuVar29 = (uint **)0x2;
          ppuVar4 = (uint **)0x1;
          goto LAB_0c925e14;
        }
        ppuVar5 = (uint **)FUN_0c689664(8);
        if (puRam2013d748 != (uint **)0x0) {
          ppuVar29 = (uint **)0x2;
          ppuVar6 = puRam2013d748;
          puRam2013d748 = ppuVar5;
LAB_0c925b36:
          FUN_0c688864(ppuVar6,(int)puRam2013d74c << 2);
          goto LAB_0c925b40;
        }
        ppuVar29 = (uint **)0x2;
        puRam2013d748 = ppuVar5;
        *ppuVar5 = (uint *)0x0;
        puRam2013d74c = (uint **)0x2;
LAB_0c925b50:
        iVar3 = 4;
        do {
          *(undefined4 *)((int)puRam2013d748 + iVar3) = 0;
          ppuVar5 = puRam2013d750;
          iVar3 = iVar3 + 4;
        } while ((int)ppuVar29 * 4 != iVar3);
        if (puRam2013d750 != (uint **)0x0) {
          uVar17 = (int)ppuVar29 - 1;
          ppuVar6 = (uint **)puRam2013d750[1];
          if ((uVar17 & (uint)ppuVar29) != 0) {
            if (ppuVar29 <= ppuVar6) {
              ppuVar6 = (uint **)((int)ppuVar6 - (int)ppuVar29 * ((uint)ppuVar6 / (uint)ppuVar29));
            }
            puRam2013d748[(int)ppuVar6] = (uint *)&puRam2013d750;
            ppuVar4 = (uint **)*ppuVar5;
joined_r0x0c925b90:
            if (ppuVar4 != (uint **)0x0) {
              do {
                ppuVar27 = ppuVar4;
                ppuVar19 = (uint **)ppuVar27[1];
                if (ppuVar29 <= ppuVar19) {
                  ppuVar19 = (uint **)((int)ppuVar19 -
                                      (int)ppuVar29 * ((uint)ppuVar19 / (uint)ppuVar29));
                }
                if (ppuVar19 != ppuVar6) {
                  if (puRam2013d748[(int)ppuVar19] != (uint *)0x0) goto code_r0x0c925ba0;
                  puRam2013d748[(int)ppuVar19] = (uint *)ppuVar5;
                }
                ppuVar4 = (uint **)*ppuVar27;
                ppuVar5 = ppuVar27;
                ppuVar6 = ppuVar19;
                if ((uint **)*ppuVar27 == (uint **)0x0) break;
              } while( true );
            }
            goto LAB_0c925bdc;
          }
LAB_0c9262ac:
          ppuVar5 = puRam2013d750;
          puRam2013d748[(uint)ppuVar6 & uVar17] = (uint *)&puRam2013d750;
          uVar22 = (uint)ppuVar6 & uVar17;
          ppuVar6 = (uint **)*ppuVar5;
          while (ppuVar4 = ppuVar6, ppuVar4 != (uint **)0x0) {
            while (uVar23 = (uint)ppuVar4[1] & uVar17, uVar23 != uVar22) {
              if (puRam2013d748[uVar23] == (uint *)0x0) {
                puRam2013d748[uVar23] = (uint *)ppuVar5;
                break;
              }
              *ppuVar5 = *ppuVar4;
              *ppuVar4 = (uint *)*puRam2013d748[uVar23];
              *puRam2013d748[uVar23] = (uint)ppuVar4;
              ppuVar4 = (uint **)*ppuVar5;
              if (ppuVar4 == (uint **)0x0) goto LAB_0c925bdc;
            }
            uVar22 = uVar23;
            ppuVar5 = ppuVar4;
            ppuVar6 = (uint **)*ppuVar4;
          }
        }
      }
      else {
        ppuVar4 = (uint **)((int)ppuVar29 + -1);
        if (((uint)ppuVar4 & (uint)ppuVar29) != 0) {
          ppuVar29 = (uint **)FUN_0c14b6ec(ppuVar29);
        }
        if (puRam2013d74c < ppuVar29) {
          cVar32 = SBORROW4((int)ppuVar29,0x40000000);
          if ((uint **)0x3fffffff < ppuVar29) goto LAB_0c926e46;
          ppuVar5 = (uint **)FUN_0c689664((int)ppuVar29 << 2);
          bVar31 = puRam2013d748 != (uint **)0x0;
          ppuVar6 = puRam2013d748;
          puRam2013d748 = ppuVar5;
          if (bVar31) goto LAB_0c925b36;
LAB_0c925b40:
          uVar17 = 0;
          puRam2013d74c = ppuVar29;
          *puRam2013d748 = (uint *)0x0;
          if (ppuVar29 != (uint **)0x1) goto LAB_0c925b50;
          if (puRam2013d750 != (uint **)0x0) {
            ppuVar6 = (uint **)puRam2013d750[1];
            goto LAB_0c9262ac;
          }
        }
        else {
LAB_0c925e14:
          ppuVar5 = puRam2013d74c;
          if (ppuVar29 < puRam2013d74c) {
            fVar33 = (float)FPRoundInt((float)uRam2013d754 / fRam2013d758,0x20,1,0);
            ppuVar6 = (uint **)((uint)(0.0 < fVar33) * (int)fVar33);
            if ((puRam2013d74c < (uint **)0x3) ||
               (ppuVar4 = (uint **)((int)puRam2013d74c + -1),
               ((uint)ppuVar4 & (uint)puRam2013d74c) != 0)) {
              ppuVar6 = (uint **)FUN_0c14b6ec();
              if (ppuVar29 < ppuVar6) {
LAB_0c925f26:
                ppuVar29 = ppuVar6;
                if (ppuVar5 <= ppuVar6) goto LAB_0c925bdc;
              }
              else {
LAB_0c92644a:
                ppuVar5 = puRam2013d748;
                if (ppuVar29 == (uint **)0x0) {
                  bVar31 = puRam2013d748 != (uint **)0x0;
                  ppuVar6 = puRam2013d748;
                  puRam2013d748 = ppuVar29;
                  if (bVar31) {
                    FUN_0c688864(ppuVar5,(int)puRam2013d74c << 2);
                    ppuVar6 = puRam2013d748;
                  }
                  ppuStack_ec = (uint **)((int)ppuVar13 << 2);
                  ppuVar5 = (uint **)0x0;
                  puRam2013d74c = ppuVar29;
                  goto LAB_0c9259d8;
                }
              }
LAB_0c925e64:
              cVar32 = SBORROW4((int)ppuVar29,0x40000000);
              if ((uint **)0x3fffffff < ppuVar29) goto LAB_0c926e46;
            }
            else {
              if ((uint **)0x1 < ppuVar6) {
                ppuVar4 = (uint **)(0x20 - LZCOUNT((int)ppuVar6 + -1));
                ppuVar6 = (uint **)(1 << ((uint)ppuVar4 & 0xff));
                if (ppuVar29 < ppuVar6) goto LAB_0c925f26;
                goto LAB_0c925e64;
              }
              if (ppuVar6 <= ppuVar29) goto LAB_0c92644a;
              ppuVar29 = (uint **)0x1;
            }
            ppuVar6 = (uint **)FUN_0c689664((int)ppuVar29 * 4);
            ppuVar5 = puRam2013d748;
            bVar31 = puRam2013d748 != (uint **)0x0;
            puRam2013d748 = ppuVar6;
            if (bVar31) {
              FUN_0c688864(ppuVar5,(int)puRam2013d74c << 2);
            }
            uVar17 = 0;
            puRam2013d74c = ppuVar29;
            *puRam2013d748 = (uint *)0x0;
            if (ppuVar29 == (uint **)0x1) {
              if (puRam2013d750 != (uint **)0x0) {
                ppuVar5 = (uint **)puRam2013d750[1];
LAB_0c926c44:
                ppuVar6 = puRam2013d750;
                puRam2013d748[(uint)ppuVar5 & uVar17] = (uint *)&puRam2013d750;
                uVar22 = (uint)ppuVar5 & uVar17;
                ppuVar5 = (uint **)*ppuVar6;
                while (ppuVar4 = ppuVar5, ppuVar4 != (uint **)0x0) {
                  uVar23 = (uint)ppuVar4[1] & uVar17;
                  if (uVar23 != uVar22) {
                    if (puRam2013d748[uVar23] == (uint *)0x0) {
                      puRam2013d748[uVar23] = (uint *)ppuVar6;
                    }
                    else {
                      *ppuVar6 = *ppuVar4;
                      *ppuVar4 = (uint *)*puRam2013d748[uVar23];
                      *puRam2013d748[uVar23] = (uint)ppuVar4;
                      ppuVar4 = ppuVar6;
                      uVar23 = uVar22;
                    }
                  }
                  uVar22 = uVar23;
                  ppuVar6 = ppuVar4;
                  ppuVar5 = (uint **)*ppuVar4;
                }
              }
            }
            else {
              iVar3 = 4;
              do {
                *(undefined4 *)((int)puRam2013d748 + iVar3) = 0;
                ppuVar6 = puRam2013d750;
                iVar3 = iVar3 + 4;
              } while ((int)ppuVar29 * 4 != iVar3);
              if (puRam2013d750 != (uint **)0x0) {
                uVar17 = (int)ppuVar29 - 1;
                ppuVar5 = (uint **)puRam2013d750[1];
                if ((uVar17 & (uint)ppuVar29) == 0) goto LAB_0c926c44;
                if (ppuVar29 <= ppuVar5) {
                  ppuVar5 = (uint **)((int)ppuVar5 -
                                     (int)ppuVar29 * ((uint)ppuVar5 / (uint)ppuVar29));
                }
                puRam2013d748[(int)ppuVar5] = (uint *)&puRam2013d750;
                ppuVar4 = (uint **)*ppuVar6;
                while (ppuVar27 = ppuVar4, ppuVar27 != (uint **)0x0) {
                  ppuVar19 = (uint **)ppuVar27[1];
                  if (ppuVar29 <= ppuVar19) {
                    ppuVar19 = (uint **)((int)ppuVar19 -
                                        (int)ppuVar29 * ((uint)ppuVar19 / (uint)ppuVar29));
                  }
                  if (ppuVar19 != ppuVar5) {
                    if (puRam2013d748[(int)ppuVar19] == (uint *)0x0) {
                      puRam2013d748[(int)ppuVar19] = (uint *)ppuVar6;
                    }
                    else {
                      *ppuVar6 = *ppuVar27;
                      *ppuVar27 = (uint *)*puRam2013d748[(int)ppuVar19];
                      *puRam2013d748[(int)ppuVar19] = (uint)ppuVar27;
                      ppuVar27 = ppuVar6;
                      ppuVar19 = ppuVar5;
                    }
                  }
                  ppuVar5 = ppuVar19;
                  ppuVar6 = ppuVar27;
                  ppuVar4 = (uint **)*ppuVar27;
                }
              }
            }
          }
        }
      }
LAB_0c925bdc:
      ppuVar5 = puRam2013d74c;
      ppuVar6 = puRam2013d748;
      if (((int)puRam2013d74c - 1U & (uint)puRam2013d74c) == 0) {
        ppuVar13 = (uint **)((uint)ppuVar13 & (int)puRam2013d74c - 1U);
LAB_0c925dec:
        ppuStack_ec = (uint **)((int)ppuVar13 << 2);
        goto LAB_0c9259d8;
      }
      if (ppuVar13 < puRam2013d74c) goto LAB_0c925dec;
      iVar3 = (int)ppuVar13 - (int)puRam2013d74c * ((uint)ppuVar13 / (uint)puRam2013d74c);
      ppuStack_ec = (uint **)(iVar3 * 4);
      puVar26 = puRam2013d748[iVar3];
      if (puVar26 == (uint *)0x0) goto LAB_0c925c04;
LAB_0c9259e0:
      *ppuVar18 = (uint *)*puVar26;
      *puVar26 = (uint)ppuVar18;
    }
    uRam2013d754 = uRam2013d754 + 1;
LAB_0c9259ec:
    if ((int)auStack_e4 << 0x1f < 0) {
      FUN_0c688864(puStack_dc,(uint)auStack_e4 & 0xfffffffe);
    }
    ppuVar13 = _FUN_0c925ad0;
    ppuVar4 = (uint **)(uint)*(byte *)_FUN_0c925ad0;
    if ((int)ppuVar4 << 0x1f < 0) {
      ppuVar18 = (uint **)_FUN_0c925ad0[1];
      puVar26 = _FUN_0c925ad0[2];
      if (ppuVar18 < (uint **)0xb) {
        auStack_d0[0] = (char)((int)ppuVar18 << 1);
        puVar24 = (uint *)(auStack_d0 + 1);
      }
      else {
        cVar32 = SCARRY4((int)ppuVar18,0x11);
        if ((uint **)0xffffffef < ppuVar18) goto LAB_0c926e46;
        puVar24 = (uint *)FUN_0c689664((uint)(ppuVar18 + 4) & 0xfffffff0);
        auStack_d0 = (undefined1  [4])((uint)(ppuVar18 + 4) & 0xfffffff0 | 1);
        ppuStack_cc = ppuVar18;
        puStack_c8 = puVar24;
      }
      func_0x0ca00680(puVar24,puVar26,(int)ppuVar18 + 1);
    }
    else {
      auStack_d0 = (undefined1  [4])*_FUN_0c925ad0;
      ppuStack_cc = (uint **)_FUN_0c925ad0[1];
      puStack_c8 = _FUN_0c925ad0[2];
    }
    ppuVar18 = (uint **)auStack_d0;
    uVar28 = FUN_0c8cb898();
    FUN_0c923910(ppuVar18,&puRam2013d75c,uVar28);
    if ((int)auStack_d0 << 0x1f < 0) {
      FUN_0c688864(puStack_c8,(uint)auStack_d0 & 0xfffffffe);
    }
    ppuVar4 = (uint **)(uint)*(byte *)ppuVar13;
    if (-1 < (int)ppuVar4 << 0x1f) {
      auStack_d0 = (undefined1  [4])*ppuVar13;
      ppuStack_cc = (uint **)ppuVar13[1];
      puStack_c8 = ppuVar13[2];
      goto LAB_0c925a32;
    }
    ppuVar5 = (uint **)ppuVar13[1];
    puVar26 = ppuVar13[2];
    if (ppuVar5 < (uint **)0xb) {
      auStack_d0[0] = (char)((int)ppuVar5 << 1);
      puVar24 = (uint *)(auStack_d0 + 1);
    }
    else {
      cVar32 = SCARRY4((int)ppuVar5,0x11);
      if ((uint **)0xffffffef < ppuVar5) goto LAB_0c926e46;
      puVar24 = (uint *)FUN_0c689664((uint)(ppuVar5 + 4) & 0xfffffff0);
      auStack_d0 = (undefined1  [4])((uint)(ppuVar5 + 4) & 0xfffffff0 | 1);
      ppuStack_cc = ppuVar5;
      puStack_c8 = puVar24;
    }
    func_0x0ca00680(puVar24,puVar26,(int)ppuVar5 + 1);
LAB_0c925a32:
    uVar28 = FUN_0c8cb8ac();
    FUN_0c9244d4(ppuVar18,&puRam2013d748,uVar28);
    if (-1 < (int)auStack_d0 << 0x1f) {
      return;
    }
    FUN_0c688864(puStack_c8,(uint)auStack_d0 & 0xfffffffe);
    return;
  }
  do {
    puRam2013d748[(int)ppuVar18] = (uint *)0x0;
    ppuVar6 = puRam2013d750;
    ppuVar18 = (uint **)((int)ppuVar18 + 1);
  } while (ppuVar5 != ppuVar18);
  puRam2013d750 = (uint **)0x0;
  uRam2013d754 = 0;
  if (ppuVar6 == (uint **)0x0) goto LAB_0c92586e;
  ppuVar5 = ppuVar6 + 2;
  FUN_0c15daf8(ppuVar5,auStack_e4);
  ppuVar6[5] = puStack_d8;
  *(undefined1 *)(ppuVar6 + 6) = puStack_d4._0_1_;
  if ((int)((uint)*(byte *)(ppuVar6 + 2) << 0x1f) < 0) {
    ppuVar4 = (uint **)ppuVar6[3];
    puVar26 = ppuVar6[4];
  }
  else {
    ppuVar4 = (uint **)(uint)(*(byte *)(ppuVar6 + 2) >> 1);
    puVar26 = (uint *)((int)ppuVar6 + 9);
  }
  ppuVar29 = (uint **)*ppuVar6;
  ppuVar18 = ppuVar4;
  if ((uint **)0x3 < ppuVar4) {
    puVar24 = (uint *)((int)puVar26 + ((uint)(ppuVar4 + -1) & 0xfffffffc) + 4);
    ppuVar13 = ppuVar4;
    do {
      puVar7 = puVar26 + 1;
      ppuVar13 = (uint **)((int)ppuVar13 * 0x5bd1e995 ^
                          (*puVar26 * 0x5bd1e995 ^ *puVar26 * 0x5bd1e995 >> 0x18) * 0x5bd1e995);
      puVar26 = puVar7;
    } while (puVar7 != puVar24);
    ppuVar18 = (uint **)((uint)ppuVar4 & 3);
    puVar26 = puVar24;
    ppuVar4 = ppuVar13;
  }
  if (ppuVar18 == (uint **)0x2) {
LAB_0c92609c:
    ppuVar4 = (uint **)((uint)ppuVar4 ^ (uint)*(byte *)((int)puVar26 + 1) << 8);
LAB_0c9254ae:
    ppuVar4 = (uint **)(((uint)(byte)*puVar26 ^ (uint)ppuVar4) * 0x5bd1e995);
  }
  else {
    if (ppuVar18 == (uint **)0x3) {
      ppuVar4 = (uint **)((uint)ppuVar4 ^ (uint)*(byte *)((int)puVar26 + 2) << 0x10);
      goto LAB_0c92609c;
    }
    if (ppuVar18 == (uint **)0x1) goto LAB_0c9254ae;
  }
  uVar17 = ((uint)ppuVar4 ^ (uint)ppuVar4 >> 0xd) * 0x5bd1e995;
  ppuVar4 = (uint **)(uVar17 ^ uVar17 >> 0xf);
  ppuVar6[1] = (uint *)ppuVar4;
  ppuVar27 = puRam2013d74c;
  ppuVar19 = ppuVar6;
  if (puRam2013d74c != (uint **)0x0) {
    ppuStack_ec = (uint **)((int)puRam2013d74c + -1);
    uVar17 = (uint)puRam2013d74c & (uint)ppuStack_ec;
    if (uVar17 == 0) {
      ppuVar13 = (uint **)((uint)ppuStack_ec & (uint)ppuVar4);
    }
    else {
      ppuVar13 = ppuVar4;
      if (puRam2013d74c <= ppuVar4) {
        ppuVar13 = (uint **)((int)ppuVar4 -
                            (int)puRam2013d74c * ((uint)ppuVar4 / (uint)puRam2013d74c));
      }
    }
    ppuVar21 = puRam2013d748;
    ppuVar30 = ppuStack_ec;
    if ((puRam2013d748[(int)ppuVar13] != (uint *)0x0) &&
       (ppuVar18 = (uint **)*puRam2013d748[(int)ppuVar13], ppuVar18 != (uint **)0x0)) {
      ppuStack_f8 = ppuVar6;
      ppuStack_fc = puRam2013d748;
      ppuStack_f4 = ppuStack_ec;
      ppuStack_f0 = ppuVar29;
      do {
        ppuVar20 = (uint **)ppuVar18[1];
        ppuVar29 = ppuStack_f0;
        if (ppuVar4 != ppuVar20) {
          ppuVar21 = ppuStack_fc;
          ppuVar19 = ppuStack_f8;
          ppuVar30 = ppuStack_f4;
          if (uVar17 == 0) {
            do {
              if ((ppuVar13 != (uint **)((uint)ppuVar20 & (uint)ppuStack_ec)) ||
                 (ppuVar18 = (uint **)*ppuVar18, ppuVar18 == (uint **)0x0)) goto LAB_0c925572;
              ppuVar20 = (uint **)ppuVar18[1];
            } while (ppuVar4 != ppuVar20);
          }
          else {
            do {
              if (ppuVar27 <= ppuVar20) {
                ppuVar20 = (uint **)((int)ppuVar20 -
                                    (int)ppuVar27 * ((uint)ppuVar20 / (uint)ppuVar27));
              }
              if ((ppuVar13 != ppuVar20) ||
                 (ppuVar18 = (uint **)*ppuVar18, ppuVar18 == (uint **)0x0)) goto LAB_0c925572;
              ppuVar20 = (uint **)ppuVar18[1];
            } while (ppuVar4 != ppuVar20);
          }
        }
        bVar1 = *(byte *)(ppuVar18 + 2);
        if ((bVar1 & 1) == 0) {
          puVar26 = (uint *)(uint)(bVar1 >> 1);
          if ((int)((uint)*(byte *)ppuVar5 << 0x1f) < 0) goto LAB_0c925dce;
          if (puVar26 != (uint *)(uint)(*(byte *)ppuVar5 >> 1)) goto LAB_0c925560;
          puVar24 = (uint *)((int)ppuVar6 + 9);
LAB_0c925da6:
          if (puVar26 == (uint *)0x0) goto LAB_0c9256d6;
          pcVar10 = (char *)((int)puVar24 - 1);
          ppuVar19 = ppuVar18 + 2;
          while( true ) {
            ppuVar19 = (uint **)((int)ppuVar19 + 1);
            pcVar10 = pcVar10 + 1;
            if (*(char *)ppuVar19 != *pcVar10) break;
            if ((int)ppuVar18 + (int)puVar26 + (8 - (int)ppuVar19) == 0) goto LAB_0c9256d6;
          }
        }
        else {
          puVar26 = ppuVar18[3];
          if ((int)((uint)*(byte *)ppuVar5 << 0x1f) < 0) {
LAB_0c925dce:
            if (ppuVar6[3] == puVar26) {
              puVar24 = ppuVar6[4];
              if ((bVar1 & 1) == 0) goto LAB_0c925da6;
              puVar26 = ppuVar18[4];
              goto LAB_0c925556;
            }
          }
          else if (puVar26 == (uint *)(uint)(*(byte *)ppuVar5 >> 1)) {
            puVar26 = ppuVar18[4];
            puVar24 = (uint *)((int)ppuVar6 + 9);
LAB_0c925556:
            iVar3 = FUN_0c130b48(puVar26,puVar24);
            ppuVar29 = ppuStack_f0;
            if (iVar3 == 0) goto LAB_0c9256d6;
          }
        }
LAB_0c925560:
        ppuVar18 = (uint **)*ppuVar18;
        ppuVar21 = ppuStack_fc;
        ppuVar19 = ppuStack_f8;
        ppuVar29 = ppuStack_f0;
        ppuVar30 = ppuStack_f4;
      } while (ppuVar18 != (uint **)0x0);
    }
LAB_0c925572:
    fVar34 = (float)(uRam2013d754 + 1);
    fVar33 = (float)ppuVar27 * fRam2013d758;
    if (fVar34 == fVar33 || fVar34 < fVar33 != (NAN(fVar34) || NAN(fVar33))) goto LAB_0c9256a8;
    ppuVar13 = (uint **)((int)ppuVar27 * 2);
    ppuVar6 = ppuVar19;
    if (ppuVar27 < (uint **)0x3) goto LAB_0c92629c;
    fVar33 = (float)FPRoundInt(fVar34 / fRam2013d758,0x20,1,0);
    ppuVar4 = (uint **)((uint)(0.0 < fVar33) * (int)fVar33);
    if (((uint)ppuStack_ec & (uint)ppuVar27) != 0) {
      ppuVar13 = (uint **)((int)ppuVar13 + 1);
    }
    if (ppuVar13 < ppuVar4) {
      ppuVar13 = ppuVar4;
    }
    if (ppuVar13 != (uint **)0x1) goto LAB_0c9255ce;
    ppuVar13 = (uint **)0x2;
LAB_0c926110:
    fVar33 = (float)FPRoundInt((float)uRam2013d754 / fRam2013d758,0x20,1,0);
    ppuVar5 = (uint **)((uint)(0.0 < fVar33) * (int)fVar33);
    ppuVar18 = ppuVar13;
    if (((uint **)0x2 < ppuVar27) &&
       (ppuVar4 = (uint **)((int)ppuVar27 + -1), ((uint)ppuVar4 & (uint)ppuVar27) == 0)) {
      if ((uint **)0x1 < ppuVar5) {
        ppuVar4 = (uint **)(0x20 - LZCOUNT((int)ppuVar5 + -1));
        ppuVar6 = (uint **)(1 << ((uint)ppuVar4 & 0xff));
        if (ppuVar13 < ppuVar6) goto LAB_0c926542;
        goto LAB_0c926548;
      }
      if (ppuVar5 <= ppuVar13) goto LAB_0c926140;
      ppuVar18 = (uint **)0x1;
LAB_0c926550:
      ppuVar6 = (uint **)FUN_0c689664((int)ppuVar18 * 4);
      ppuVar5 = puRam2013d748;
      bVar31 = puRam2013d748 != (uint **)0x0;
      puRam2013d748 = ppuVar6;
      if (bVar31) {
        FUN_0c688864(ppuVar5,(int)puRam2013d74c << 2);
      }
      uVar17 = 0;
      puRam2013d74c = ppuVar18;
      *puRam2013d748 = (uint *)0x0;
      if (ppuVar18 == (uint **)0x1) {
        ppuVar27 = puRam2013d74c;
        if (puRam2013d750 != (uint **)0x0) {
          ppuVar5 = (uint **)puRam2013d750[1];
LAB_0c926dd0:
          ppuVar18 = puRam2013d750;
          puRam2013d748[(uint)ppuVar5 & uVar17] = (uint *)&puRam2013d750;
          uVar22 = (uint)ppuVar5 & uVar17;
          ppuVar5 = (uint **)*ppuVar18;
          while (ppuVar6 = ppuVar5, ppuVar27 = puRam2013d74c, ppuVar6 != (uint **)0x0) {
            uVar23 = (uint)ppuVar6[1] & uVar17;
            if (uVar23 != uVar22) {
              if (puRam2013d748[uVar23] == (uint *)0x0) {
                puRam2013d748[uVar23] = (uint *)ppuVar18;
              }
              else {
                *ppuVar18 = *ppuVar6;
                *ppuVar6 = (uint *)*puRam2013d748[uVar23];
                *puRam2013d748[uVar23] = (uint)ppuVar6;
                uVar23 = uVar22;
                ppuVar6 = ppuVar18;
              }
            }
            uVar22 = uVar23;
            ppuVar18 = ppuVar6;
            ppuVar5 = (uint **)*ppuVar6;
          }
        }
      }
      else {
        iVar3 = 4;
        do {
          *(undefined4 *)((int)puRam2013d748 + iVar3) = 0;
          ppuVar6 = puRam2013d750;
          iVar3 = iVar3 + 4;
        } while ((int)ppuVar18 * 4 - iVar3 != 0);
        ppuVar27 = puRam2013d74c;
        if (puRam2013d750 != (uint **)0x0) {
          uVar17 = (int)ppuVar18 - 1;
          ppuVar5 = (uint **)puRam2013d750[1];
          if ((uVar17 & (uint)ppuVar18) == 0) goto LAB_0c926dd0;
          if (ppuVar18 <= ppuVar5) {
            ppuVar5 = (uint **)((int)ppuVar5 - (int)ppuVar18 * ((uint)ppuVar5 / (uint)ppuVar18));
          }
          puRam2013d748[(int)ppuVar5] = (uint *)&puRam2013d750;
          ppuVar4 = (uint **)*ppuVar6;
          while (ppuVar13 = ppuVar4, ppuVar27 = puRam2013d74c, ppuVar13 != (uint **)0x0) {
            ppuVar27 = (uint **)ppuVar13[1];
            if (ppuVar18 <= ppuVar27) {
              ppuVar27 = (uint **)((int)ppuVar27 - (int)ppuVar18 * ((uint)ppuVar27 / (uint)ppuVar18)
                                  );
            }
            if (ppuVar27 != ppuVar5) {
              if (puRam2013d748[(int)ppuVar27] == (uint *)0x0) {
                puRam2013d748[(int)ppuVar27] = (uint *)ppuVar6;
              }
              else {
                *ppuVar6 = *ppuVar13;
                *ppuVar13 = (uint *)*puRam2013d748[(int)ppuVar27];
                *puRam2013d748[(int)ppuVar27] = (uint)ppuVar13;
                ppuVar13 = ppuVar6;
                ppuVar27 = ppuVar5;
              }
            }
            ppuVar5 = ppuVar27;
            ppuVar6 = ppuVar13;
            ppuVar4 = (uint **)*ppuVar13;
          }
        }
      }
      goto LAB_0c92569a;
    }
    ppuVar6 = (uint **)FUN_0c14b6ec(ppuVar5);
    ppuVar5 = ppuVar4;
    if (ppuVar13 < ppuVar6) {
LAB_0c926542:
      bVar31 = ppuVar27 <= ppuVar6;
      ppuVar18 = ppuVar6;
      ppuVar27 = puRam2013d74c;
      if (bVar31) goto LAB_0c92569a;
LAB_0c926548:
      cVar32 = SBORROW4((int)ppuVar18,0x40000000);
      if ((uint **)0x3fffffff < ppuVar18) goto LAB_0c926e46;
      goto LAB_0c926550;
    }
LAB_0c926140:
    ppuVar6 = puRam2013d748;
    ppuVar4 = ppuVar5;
    if (ppuVar13 != (uint **)0x0) goto LAB_0c926548;
    bVar31 = puRam2013d748 != (uint **)0x0;
    ppuVar21 = puRam2013d748;
    puRam2013d748 = ppuVar13;
    if (bVar31) {
      FUN_0c688864(ppuVar6,(int)puRam2013d74c << 2);
      ppuVar21 = puRam2013d748;
    }
    ppuVar27 = (uint **)0x0;
    ppuVar30 = (uint **)0xffffffff;
    ppuVar4 = (uint **)ppuVar19[1];
    puRam2013d74c = ppuVar13;
LAB_0c926164:
    ppuVar4 = (uint **)((uint)ppuVar4 & (uint)ppuVar30);
    puVar26 = ppuVar21[(int)ppuVar4];
    uVar17 = 0;
    if (puVar26 == (uint *)0x0) {
LAB_0c926176:
      *ppuVar19 = (uint *)puRam2013d750;
      puRam2013d750 = ppuVar19;
      puRam2013d748[(int)ppuVar4] = (uint *)&puRam2013d750;
      if (*ppuVar19 != (uint *)0x0) {
        ppuVar5 = (uint **)(*ppuVar19)[1];
        if (uVar17 == 0) {
          ppuVar5 = (uint **)((uint)ppuVar5 & (uint)ppuVar30);
        }
        else if (ppuVar27 <= ppuVar5) {
          ppuVar5 = (uint **)((int)ppuVar5 - (int)ppuVar27 * ((uint)ppuVar5 / (uint)ppuVar27));
        }
        puRam2013d748[(int)ppuVar5] = (uint *)ppuVar19;
      }
    }
    else {
LAB_0c9256c6:
      *ppuVar19 = (uint *)*puVar26;
      *puVar26 = (uint)ppuVar19;
    }
    uRam2013d754 = uRam2013d754 + 1;
LAB_0c9256d6:
    if (ppuVar29 != (uint **)0x0) {
      bVar1 = *(byte *)(ppuVar29 + 2);
      ppuVar5 = (uint **)*ppuVar29;
      while( true ) {
        ppuVar18 = ppuVar5;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(ppuVar29[4],(uint)ppuVar29[2] & 0xfffffffe);
          FUN_0c688864(ppuVar29,0x1c);
        }
        else {
          FUN_0c688864(ppuVar29,0x1c);
        }
        if (ppuVar18 == (uint **)0x0) break;
        bVar1 = *(byte *)(ppuVar18 + 2);
        ppuVar5 = (uint **)*ppuVar18;
        ppuVar29 = ppuVar18;
      }
    }
    goto LAB_0c9259ec;
  }
  fVar33 = fRam2013d758 * 0.0;
  fVar34 = (float)(uRam2013d754 + 1);
  if (fVar34 == fVar33 || fVar34 < fVar33 != (NAN(fVar34) || NAN(fVar33))) {
    ppuVar5 = (uint **)0x1;
  }
  else {
    ppuVar13 = (uint **)0x0;
LAB_0c92629c:
    ppuVar5 = (uint **)((int)ppuVar13 + 1);
    ppuVar19 = ppuVar6;
  }
  fVar33 = (float)FPRoundInt(fVar34 / fRam2013d758,0x20,1,0);
  ppuVar13 = (uint **)((uint)(0.0 < fVar33) * (int)fVar33);
  if (ppuVar13 < ppuVar5) {
    ppuVar13 = ppuVar5;
  }
  if (ppuVar13 == (uint **)0x1) {
    if ((uint **)0x1 < ppuVar27) {
      ppuVar13 = (uint **)0x2;
      ppuVar4 = (uint **)0x1;
      goto LAB_0c92610a;
    }
    ppuVar5 = (uint **)FUN_0c689664(8);
    if (puRam2013d748 != (uint **)0x0) {
      ppuVar13 = (uint **)0x2;
      ppuVar18 = puRam2013d748;
      puRam2013d748 = ppuVar5;
LAB_0c9255f2:
      FUN_0c688864(ppuVar18,(int)puRam2013d74c << 2);
      goto LAB_0c9255fc;
    }
    ppuVar13 = (uint **)0x2;
    puRam2013d748 = ppuVar5;
    *ppuVar5 = (uint *)0x0;
    puRam2013d74c = (uint **)0x2;
LAB_0c925608:
    iVar3 = 4;
    do {
      *(undefined4 *)((int)puRam2013d748 + iVar3) = 0;
      ppuVar5 = puRam2013d750;
      iVar3 = iVar3 + 4;
    } while (iVar3 != (int)ppuVar13 * 4);
    ppuVar27 = puRam2013d74c;
    if (puRam2013d750 != (uint **)0x0) {
      uVar17 = (int)ppuVar13 - 1;
      ppuVar18 = (uint **)puRam2013d750[1];
      if ((uVar17 & (uint)ppuVar13) != 0) {
        if (ppuVar13 <= ppuVar18) {
          ppuVar18 = (uint **)((int)ppuVar18 - (int)ppuVar13 * ((uint)ppuVar18 / (uint)ppuVar13));
        }
        puRam2013d748[(int)ppuVar18] = (uint *)&puRam2013d750;
        ppuVar6 = (uint **)*ppuVar5;
joined_r0x0c92563a:
        ppuVar27 = puRam2013d74c;
        if (ppuVar6 != (uint **)0x0) {
          do {
            ppuVar4 = ppuVar6;
            ppuVar21 = (uint **)ppuVar4[1];
            if (ppuVar13 <= ppuVar21) {
              ppuVar21 = (uint **)((int)ppuVar21 - (int)ppuVar13 * ((uint)ppuVar21 / (uint)ppuVar13)
                                  );
            }
            if (ppuVar21 != ppuVar18) {
              if (puRam2013d748[(int)ppuVar21] != (uint *)0x0) goto code_r0x0c925660;
              puRam2013d748[(int)ppuVar21] = (uint *)ppuVar5;
            }
            ppuVar6 = (uint **)*ppuVar4;
            ppuVar5 = ppuVar4;
            ppuVar27 = puRam2013d74c;
            ppuVar18 = ppuVar21;
            if ((uint **)*ppuVar4 == (uint **)0x0) break;
          } while( true );
        }
        goto LAB_0c92569a;
      }
LAB_0c92647e:
      ppuVar5 = puRam2013d750;
      puRam2013d748[(uint)ppuVar18 & uVar17] = (uint *)&puRam2013d750;
      uVar22 = (uint)ppuVar18 & uVar17;
      ppuVar18 = (uint **)*ppuVar5;
      while (ppuVar6 = ppuVar18, ppuVar27 = puRam2013d74c, ppuVar6 != (uint **)0x0) {
        uVar23 = (uint)ppuVar6[1] & uVar17;
        if (uVar23 != uVar22) {
          if (puRam2013d748[uVar23] == (uint *)0x0) {
            puRam2013d748[uVar23] = (uint *)ppuVar5;
          }
          else {
            *ppuVar5 = *ppuVar6;
            *ppuVar6 = (uint *)*puRam2013d748[uVar23];
            *puRam2013d748[uVar23] = (uint)ppuVar6;
            ppuVar6 = ppuVar5;
            uVar23 = uVar22;
          }
        }
        uVar22 = uVar23;
        ppuVar5 = ppuVar6;
        ppuVar18 = (uint **)*ppuVar6;
      }
    }
LAB_0c92569a:
    ppuVar30 = (uint **)((int)ppuVar27 + -1);
    ppuVar4 = (uint **)ppuVar19[1];
    uVar17 = (uint)ppuVar27 & (uint)ppuVar30;
    ppuVar21 = puRam2013d748;
LAB_0c9256a8:
    if (uVar17 == 0) goto LAB_0c926164;
    if (ppuVar27 <= ppuVar4) {
      ppuVar4 = (uint **)((int)ppuVar4 - (int)ppuVar27 * ((uint)ppuVar4 / (uint)ppuVar27));
    }
    puVar26 = ppuVar21[(int)ppuVar4];
    if (puVar26 == (uint *)0x0) goto LAB_0c926176;
    goto LAB_0c9256c6;
  }
LAB_0c9255ce:
  ppuVar4 = (uint **)((int)ppuVar13 + -1);
  if (((uint)ppuVar4 & (uint)ppuVar13) != 0) {
    ppuVar13 = (uint **)FUN_0c14b6ec(ppuVar13);
    ppuVar27 = puRam2013d74c;
  }
  if (ppuVar13 <= ppuVar27) {
LAB_0c92610a:
    if (ppuVar13 < ppuVar27) goto LAB_0c926110;
    goto LAB_0c92569a;
  }
  cVar32 = SBORROW4((int)ppuVar13,0x40000000);
  if (ppuVar13 < (uint **)0x40000000) {
    ppuVar5 = (uint **)FUN_0c689664((int)ppuVar13 << 2);
    bVar31 = puRam2013d748 != (uint **)0x0;
    ppuVar18 = puRam2013d748;
    puRam2013d748 = ppuVar5;
    if (bVar31) goto LAB_0c9255f2;
LAB_0c9255fc:
    uVar17 = 0;
    puRam2013d74c = ppuVar13;
    *puRam2013d748 = (uint *)0x0;
    if (ppuVar13 != (uint **)0x1) goto LAB_0c925608;
    ppuVar27 = puRam2013d74c;
    if (puRam2013d750 != (uint **)0x0) {
      ppuVar18 = (uint **)puRam2013d750[1];
      goto LAB_0c92647e;
    }
    goto LAB_0c92569a;
  }
LAB_0c926e46:
  uVar28 = 0xc926e4b;
  heapcheck();
  iVar15 = iRam0000001f;
  ppuVar5 = puRam0000001b;
  puVar26 = pbRam00000017;
  iVar3 = iRam00000013;
  if (cVar32 == '\0') {
    piVar2 = (int *)func_0x0cb19520();
    puVar26 = (uint *)((int)ppuVar4 + 0x11);
LAB_0c926eb2:
    *(uint ***)(*piVar2 + (int)puVar26 * 4) = ppuVar13;
  }
  else {
    puVar25 = auStack_100;
    if (cVar32 == '\0') goto joined_r0x0c926ef6;
    piVar2 = &iRam00000013;
    uStack_104 = uVar28;
    puStack_108 = auStack_100;
    ppuStack_10c = ppuVar18;
    ppuStack_110 = ppuVar13;
    puVar25 = auStack_128;
    uStack_114 = uRam00000023;
    uRam00000023 = 0x3f800000;
    iRam00000013 = 0;
    iRam0000001f = 0;
    iStack_124 = iVar3;
    puStack_120 = pbRam00000017;
    pbRam00000017 = (uint *)0x0;
    ppuStack_11c = puRam0000001b;
    puRam0000001b = (uint **)0x0;
    iStack_118 = iVar15;
    if (iVar15 == 0) goto LAB_0c926eba;
    puVar24 = ppuVar5[1];
    if (((uint)puVar26 & (int)puVar26 - 1U) == 0) {
      puVar24 = (uint *)((uint)puVar24 & (int)puVar26 - 1U);
    }
    else if (puVar26 <= puVar24) {
      puVar24 = (uint *)((int)puVar24 - (int)puVar26 * ((uint)puVar24 / (uint)puVar26));
    }
    *(uint ****)(iVar3 + (int)puVar24 * 4) = &ppuStack_11c;
    puVar25 = auStack_128;
    if (iRam0000001f != 0) {
      puVar26 = puRam0000001b[1];
      ppuVar13 = &puRam0000001b;
      if (((uint)pbRam00000017 & (int)pbRam00000017 - 1U) == 0) {
        puVar26 = (uint *)((uint)puVar26 & (int)pbRam00000017 - 1U);
        puVar25 = auStack_128;
      }
      else {
        puVar25 = auStack_128;
        if (pbRam00000017 <= puVar26) {
          puVar26 = (uint *)((int)puVar26 -
                            (int)pbRam00000017 * ((uint)puVar26 / (uint)pbRam00000017));
          puVar25 = auStack_128;
        }
      }
      goto LAB_0c926eb2;
    }
  }
  ppuVar5 = *(uint ***)(puVar25 + 0xc);
LAB_0c926eba:
  if (ppuVar5 != (uint **)0x0) {
    ppuVar18 = (uint **)*ppuVar5;
    bVar1 = *(byte *)(ppuVar5 + 5);
    while( true ) {
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(ppuVar5[7],(uint)ppuVar5[5] & 0xfffffffe);
        FUN_0c688864(ppuVar5,0x24);
      }
      else {
        FUN_0c688864(ppuVar5,0x24);
      }
joined_r0x0c926ef6:
      ppuVar5 = ppuVar18;
      if (ppuVar5 == (uint **)0x0) break;
      ppuVar18 = (uint **)*ppuVar5;
      bVar1 = *(byte *)(ppuVar5 + 5);
    }
  }
  iVar3 = *(int *)(puVar25 + 4);
  *(undefined4 *)(puVar25 + 4) = 0;
  if (iVar3 != 0) {
    FUN_0c688864(iVar3,*(int *)(puVar25 + 8) << 2);
  }
  return;
}


