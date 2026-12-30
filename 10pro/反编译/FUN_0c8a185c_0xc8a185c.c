// FUN_0c8a185c @ 0xc8a185c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8a24b2) */
/* WARNING: Removing unreachable block (ram,0x0c8a24be) */
/* WARNING: Removing unreachable block (ram,0x0c8a22ce) */
/* WARNING: Removing unreachable block (ram,0x0c8a22d4) */
/* WARNING: Removing unreachable block (ram,0x0c8a2bc2) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffff0c : 0x0c8a38e2 */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0c8a185c(uint param_1,int *param_2,uint param_3,int *param_4)

{
  byte bVar1;
  undefined2 uVar2;
  undefined *puVar3;
  byte *pbVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  byte **ppbVar8;
  byte **ppbVar9;
  byte **ppbVar10;
  undefined *puVar11;
  int iVar12;
  int *piVar13;
  undefined4 *puVar14;
  uint uVar15;
  byte *pbVar16;
  byte **ppbVar17;
  undefined1 uVar18;
  int *piVar19;
  uint uVar20;
  int *piVar21;
  int iVar22;
  byte **ppbVar23;
  byte *pbVar24;
  byte **ppbVar25;
  byte **ppbVar26;
  int *unaff_r5;
  int *piVar27;
  int *unaff_r6;
  int unaff_r7;
  undefined1 *puVar28;
  uint uVar29;
  uint uVar30;
  byte **ppbVar31;
  uint uVar32;
  uint unaff_r9;
  uint uVar33;
  byte *unaff_r11;
  byte **ppbVar34;
  byte **ppbVar35;
  byte *pbVar36;
  uint in_lr;
  undefined4 uVar37;
  bool bVar38;
  char cVar39;
  float fVar40;
  float fVar41;
  byte **ppbVar42;
  float fVar43;
  undefined1 auStack_f8 [4];
  int iStack_f4;
  uint uStack_f0;
  int *piStack_ec;
  int iStack_e8;
  undefined4 uStack_e4;
  byte **ppbStack_e0;
  byte **ppbStack_dc;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [4];
  byte **ppbStack_cc;
  byte **ppbStack_c8;
  byte **ppbStack_c4;
  byte **ppbStack_c0;
  byte **ppbStack_bc;
  uint uStack_b4;
  byte bStack_b0;
  undefined1 uStack_af;
  undefined2 uStack_ae;
  undefined4 uStack_ac;
  undefined1 auStack_a8 [4];
  char cStack_a4;
  undefined2 uStack_a3;
  undefined1 uStack_a1;
  byte *pbStack_a0;
  byte *pbStack_9c;
  byte *pbStack_98;
  uint uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_7c;
  byte **ppbStack_78;
  undefined *puStack_74;
  uint uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined1 uStack_64;
  byte *pbStack_60;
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
  byte *pbStack_28;
  int *piStack_24;
  int *piStack_20;
  int *piStack_1c;
  byte *pbStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  do {
    **(int **)(*unaff_r5 + param_3 * 4) = (int)param_2;
    param_3 = param_1;
    param_2 = param_4;
LAB_0c8a1864:
    param_4 = param_2;
    param_1 = param_3;
    param_2 = (int *)*param_4;
    if (param_2 == (int *)0x0) break;
    param_3 = param_2[1];
    if (unaff_r9 <= param_3) {
      param_3 = param_3 - unaff_r9 * (param_3 / unaff_r9);
    }
    if (param_3 == param_1) goto LAB_0c8a1864;
    if (*(int *)(*unaff_r5 + param_3 * 4) == 0) {
      *(int **)(*unaff_r5 + param_3 * 4) = param_4;
      goto LAB_0c8a1864;
    }
    *param_4 = *param_2;
    *param_2 = **(undefined4 **)(*unaff_r5 + param_3 * 4);
  } while( true );
  uVar30 = unaff_r5[1];
  iVar7 = *unaff_r5;
  if ((uVar30 - 1 & uVar30) == 0) {
    in_lr = in_lr & uVar30 - 1;
LAB_0c8a18a6:
    iVar22 = in_lr << 2;
    *(int *)(unaff_r7 + 8) = iVar22;
  }
  else {
    if (in_lr < uVar30) goto LAB_0c8a18a6;
    iVar22 = (in_lr - uVar30 * (in_lr / uVar30)) * 4;
    *(int *)(unaff_r7 + 8) = iVar22;
  }
  piVar19 = *(int **)(iVar7 + iVar22);
  if (piVar19 == (int *)0x0) {
    iVar22 = unaff_r5[2];
    unaff_r5[2] = (int)unaff_r6;
    *unaff_r6 = iVar22;
    *(int **)(iVar7 + *(int *)(unaff_r7 + 8)) = unaff_r5 + 2;
    if (*unaff_r6 != 0) {
      uVar29 = *(uint *)(*unaff_r6 + 4);
      if ((uVar30 & uVar30 - 1) == 0) {
        uVar29 = uVar29 & uVar30 - 1;
      }
      else if (uVar30 <= uVar29) {
        uVar29 = uVar29 - uVar30 * (uVar29 / uVar30);
      }
      *(int **)(*unaff_r5 + uVar29 * 4) = unaff_r6;
    }
  }
  else {
    *unaff_r6 = *piVar19;
    *piVar19 = (int)unaff_r6;
  }
  unaff_r5[3] = unaff_r5[3] + 1;
  if (*(int *)(unaff_r7 + 0x38) != 0) {
    FUN_0c89f818();
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x30),*(uint *)(unaff_r7 + 0x28) & 0xfffffffe);
  }
  if (*(int *)(unaff_r7 + 0x20) != 0) {
    FUN_0c89f818();
  }
  uVar30 = unaff_r5[1];
  if ((*unaff_r11 & 1) == 0) {
    pbVar36 = unaff_r11 + 1;
    uVar29 = (uint)(*unaff_r11 >> 1);
  }
  else {
    uVar29 = *(uint *)(unaff_r11 + 4);
    pbVar36 = *(byte **)(unaff_r11 + 8);
  }
  pbVar24 = pbVar36;
  uVar15 = uVar29;
  uVar33 = uVar29;
  if (3 < uVar29) {
    do {
      pbVar4 = pbVar24 + 4;
      uVar15 = uVar15 * 0x5bd1e995 ^
               (*(int *)pbVar24 * 0x5bd1e995 ^ (uint)(*(int *)pbVar24 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar24 = pbVar4;
    } while (pbVar4 != pbVar36 + (uVar29 - 4 & 0xfffffffc) + 4);
    pbVar24 = pbVar36 + (uVar29 - 4 & 0xfffffffc) + 4;
    uVar33 = uVar29 & 3;
  }
  if (uVar33 == 2) {
    uVar15 = uVar15 ^ (uint)pbVar24[1] << 8;
LAB_0c8a12b6:
    uVar15 = (*pbVar24 ^ uVar15) * 0x5bd1e995;
  }
  else {
    if (uVar33 == 3) {
      uVar15 = uVar15 ^ (uint)pbVar24[2] << 0x10 ^ (uint)pbVar24[1] << 8;
      goto LAB_0c8a12b6;
    }
    if (uVar33 == 1) goto LAB_0c8a12b6;
  }
  if (uVar30 == 0) {
    return;
  }
  uVar15 = (uVar15 ^ uVar15 >> 0xd) * 0x5bd1e995;
  uVar33 = uVar30 - 1;
  uVar15 = uVar15 ^ uVar15 >> 0xf;
  *(uint *)(unaff_r7 + 0x14) = uVar33 & uVar30;
  if ((uVar33 & uVar30) == 0) {
    uVar32 = uVar15 & uVar33;
  }
  else {
    uVar32 = uVar15;
    if (uVar30 <= uVar15) {
      uVar32 = uVar15 - uVar30 * (uVar15 / uVar30);
    }
  }
  piVar19 = *(int **)(*unaff_r5 + uVar32 * 4);
  if (piVar19 == (int *)0x0) {
    return;
  }
  piVar19 = (int *)*piVar19;
  do {
    if (piVar19 == (int *)0x0) {
      return;
    }
    uVar20 = piVar19[1];
    if (uVar15 == uVar20) {
LAB_0c8a1312:
      uVar20 = (uint)*(byte *)(piVar19 + 2);
      pbVar24 = (byte *)(piVar19 + 2);
      if (-1 < (int)(uVar20 << 0x1f)) goto LAB_0c8a13f6;
LAB_0c8a1324:
      if (*(uint *)(pbVar24 + 4) == uVar29) {
        uVar5 = *(undefined4 *)(pbVar24 + 8);
        *(byte **)(unaff_r7 + 0xc) = pbVar36;
        iVar7 = FUN_0c130b48(uVar5,pbVar36,uVar29);
        pbVar36 = *(byte **)(unaff_r7 + 0xc);
        if (iVar7 != 0) goto LAB_0c8a133e;
        goto LAB_0c8a1420;
      }
    }
    else {
      if (*(int *)(unaff_r7 + 0x14) != 0) {
        do {
          while (uVar30 <= uVar20) {
            if (uVar32 != uVar20 - uVar30 * (uVar20 / uVar30)) {
              return;
            }
            piVar19 = (int *)*piVar19;
            if (piVar19 == (int *)0x0) {
              return;
            }
            uVar20 = piVar19[1];
            if (uVar20 == uVar15) goto LAB_0c8a1312;
          }
          if (uVar20 != uVar32) {
            return;
          }
          piVar19 = (int *)*piVar19;
          if (piVar19 == (int *)0x0) {
            return;
          }
          uVar20 = piVar19[1];
        } while (uVar15 != uVar20);
        goto LAB_0c8a1312;
      }
      do {
        if (uVar32 != (uVar20 & uVar33)) {
          return;
        }
        piVar19 = (int *)*piVar19;
        if (piVar19 == (int *)0x0) {
          return;
        }
        uVar20 = piVar19[1];
      } while (uVar15 != uVar20);
      uVar20 = (uint)*(byte *)(piVar19 + 2);
      pbVar24 = (byte *)(piVar19 + 2);
      if ((int)(uVar20 << 0x1f) < 0) goto LAB_0c8a1324;
LAB_0c8a13f6:
      if (uVar29 == uVar20 >> 1) {
        if (uVar29 != 0) {
          pbVar16 = pbVar36 + -1;
          pbVar4 = pbVar24;
          do {
            pbVar4 = pbVar4 + 1;
            pbVar16 = pbVar16 + 1;
            if (*pbVar4 != *pbVar16) goto LAB_0c8a133e;
          } while (pbVar24 + ((uVar20 >> 1) - (int)pbVar4) != (byte *)0x0);
        }
LAB_0c8a1420:
        iVar7 = *(int *)(*(int *)(unaff_r7 + 0x10) + 8);
        if (iVar7 == 0) {
          return;
        }
        *(byte **)(unaff_r7 + 0x10) = pbVar24;
        *(int *)(unaff_r7 + 0x14) = iVar7;
        *(int **)(unaff_r7 + 0xc) = piVar19 + 6;
        break;
      }
    }
LAB_0c8a133e:
    piVar19 = (int *)*piVar19;
  } while( true );
LAB_0c8a1460:
  piVar27 = *(int **)(unaff_r7 + 0xc);
  piVar19 = *(int **)(*(int *)(unaff_r7 + 0x10) + 0x10);
  iVar7 = *(int *)(unaff_r7 + 0x14);
  *(int *)(unaff_r7 + 8) = iVar7 + 8;
  piVar6 = piVar27;
  if (piVar19 != (int *)0x0) {
    if ((*(byte *)(iVar7 + 8) & 1) == 0) {
      uVar30 = (uint)(*(byte *)(iVar7 + 8) >> 1);
LAB_0c8a14cc:
      do {
        piVar27 = piVar19;
        if ((int)((uint)*(byte *)(piVar27 + 4) << 0x1f) < 0) {
          uVar29 = piVar27[5];
          pbVar24 = (byte *)piVar27[6];
        }
        else {
          uVar29 = (uint)(*(byte *)(piVar27 + 4) >> 1);
          pbVar24 = (byte *)((int)piVar27 + 0x11);
        }
        uVar15 = uVar30;
        if (uVar29 <= uVar30) {
          uVar15 = uVar29;
        }
        iVar22 = FUN_0c130b48(iVar7 + 9,pbVar24,uVar15);
        if (iVar22 == 0) {
          if (uVar29 <= uVar30) goto LAB_0c8a14f6;
        }
        else if (-1 < iVar22) {
LAB_0c8a14f6:
          iVar22 = FUN_0c130b48(pbVar24,iVar7 + 9,uVar15);
          if (iVar22 == 0) {
            if (uVar30 <= uVar29) goto LAB_0c8a144e;
            piVar19 = (int *)piVar27[1];
            if (piVar19 != (int *)0x0) goto LAB_0c8a150c;
            goto LAB_0c8a1528;
          }
          if (-1 < iVar22) goto LAB_0c8a144e;
          piVar19 = (int *)piVar27[1];
          if (piVar19 == (int *)0x0) {
LAB_0c8a1528:
            piVar6 = piVar27 + 1;
            goto LAB_0c8a152e;
          }
LAB_0c8a150c:
          piVar6 = piVar27 + 1;
          goto LAB_0c8a14cc;
        }
        piVar19 = (int *)*piVar27;
        piVar6 = piVar27;
        if ((int *)*piVar27 == (int *)0x0) goto LAB_0c8a152e;
      } while( true );
    }
    pbVar36 = *(byte **)(iVar7 + 0xc);
    uVar5 = *(undefined4 *)(iVar7 + 0x10);
LAB_0c8a1480:
    while( true ) {
      piVar27 = piVar19;
      if ((int)((uint)*(byte *)(piVar27 + 4) << 0x1f) < 0) {
        pbVar4 = (byte *)piVar27[5];
        iVar7 = piVar27[6];
      }
      else {
        pbVar4 = (byte *)(uint)(*(byte *)(piVar27 + 4) >> 1);
        iVar7 = (int)piVar27 + 0x11;
      }
      pbVar24 = pbVar4;
      if (pbVar36 <= pbVar4) {
        pbVar24 = pbVar36;
      }
      iVar22 = FUN_0c130b48(uVar5,iVar7,pbVar24);
      if (iVar22 == 0) break;
      if (-1 < iVar22) goto LAB_0c8a143c;
LAB_0c8a14a8:
      piVar19 = (int *)*piVar27;
      piVar6 = piVar27;
      if ((int *)*piVar27 == (int *)0x0) goto LAB_0c8a152e;
    }
    if (pbVar36 < pbVar4) goto LAB_0c8a14a8;
LAB_0c8a143c:
    iVar7 = FUN_0c130b48(iVar7,uVar5,pbVar24);
    if (iVar7 == 0) goto code_r0x0c8a144a;
    if (iVar7 < 0) goto LAB_0c8a14b8;
LAB_0c8a144e:
    if (*piVar6 == 0) goto LAB_0c8a152e;
    goto LAB_0c8a1454;
  }
LAB_0c8a152e:
  piVar19 = (int *)FUN_0c689664(0x1c);
  pbVar36 = *(byte **)(unaff_r7 + 8);
  if ((int)((uint)*pbVar36 << 0x1f) < 0) {
    uVar30 = *(uint *)(pbVar36 + 4);
    uVar5 = *(undefined4 *)(pbVar36 + 8);
    if (uVar30 < 0xb) {
      *(char *)(piVar19 + 4) = (char)(uVar30 << 1);
      iVar7 = (int)piVar19 + 0x11;
    }
    else {
      if (0xffffffef < uVar30) {
        uVar37 = 0xc8a1c13;
        heapcheck();
        ppbVar42 = ppbRam2013d254;
        uStack_4 = uVar37;
        uStack_8 = uVar5;
        pbStack_c = pbVar24;
        piStack_1c = piVar6;
        piStack_20 = piVar19;
        piStack_24 = piVar27;
        puVar28 = auStack_d0;
        ppbVar23 = (byte **)0x0;
        uStack_7c = (byte *)0x112;
        uStack_af = 0;
        uStack_b4 = CONCAT31((int3)uRam2cb2d204,8);
        bStack_b0 = (byte)((uint)uRam2cb2d204 >> 0x18);
        uStack_8c = uStack_b4;
        uStack_88 = CONCAT22(uStack_ae,(ushort)bStack_b0);
        uStack_84 = uStack_ac;
        ppbStack_78 = (byte **)&UNK_0c95f5dd;
        puStack_74 = &UNK_0c95f0e1;
        puStack_5c = &UNK_0c9675e9;
        uStack_70 = uStack_b4;
        uStack_6c = CONCAT22(uStack_ae,(ushort)bStack_b0);
        uStack_68 = uStack_ac;
        puStack_58 = &UNK_0c966d65;
        uStack_54 = 0;
        uStack_38 = 0;
        puStack_40 = &UNK_0c967279;
        uStack_64 = 2;
        puStack_3c = &UNK_0c965879;
        pbStack_60 = (byte *)0xe6;
        uStack_48 = 2;
        uStack_44 = 0xc3;
        uStack_2c = 2;
        if (ppbRam2013d254 == (byte **)0x0) goto LAB_0c8a2136;
        do {
          ppbRam2013d250[(int)ppbVar23] = (byte *)0x0;
          ppbVar10 = ppbRam2013d258;
          ppbVar23 = (byte **)((int)ppbVar23 + 1);
        } while (ppbVar42 != ppbVar23);
        ppbRam2013d258 = (byte **)0x0;
        uRam2013d25c = 0;
        if (ppbVar10 == (byte **)0x0) goto LAB_0c8a2136;
        ppbVar42 = &pbStack_60;
        while( true ) {
          ppbVar34 = ppbVar10 + 2;
          ppbVar10[2] = ppbVar42[-7];
          ppbVar10[3] = ppbVar42[-6];
          ppbVar10[4] = ppbVar42[-5];
          ppbStack_bc = ppbVar42;
          FUN_0c15daf8(ppbVar10 + 5,ppbVar42 + -4);
          ppbVar8 = (byte **)*ppbVar34;
          *(byte *)(ppbVar10 + 8) = *(byte *)(ppbVar42 + -1);
          ppbVar23 = (byte **)*ppbVar10;
          ppbVar10[1] = (byte *)ppbVar8;
          if (ppbRam2013d254 == (byte **)0x0) break;
          pbVar36 = (byte *)((int)ppbRam2013d254 + -1);
          ppbVar17 = (byte **)((uint)ppbRam2013d254 & (uint)pbVar36);
          if (ppbVar17 == (byte **)0x0) {
            ppbStack_c0 = (byte **)((uint)ppbVar8 & (uint)pbVar36);
LAB_0c8a1d16:
            pbVar24 = ppbRam2013d250[(int)ppbStack_c0];
            if (pbVar24 == (byte *)0x0) goto LAB_0c8a3294;
LAB_0c8a1d24:
            piVar19 = *(int **)pbVar24;
            if (piVar19 == (int *)0x0) goto LAB_0c8a3294;
            if (ppbVar17 == (byte **)0x0) {
              do {
                while (ppbVar31 = ppbStack_c0, ppbVar8 != (byte **)piVar19[1]) {
                  if ((ppbStack_c0 != (byte **)((uint)pbVar36 & (uint)piVar19[1])) ||
                     (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0)) goto LAB_0c8a3162;
                }
                if ((byte *)piVar19[2] == *ppbVar34) goto LAB_0c8a1d86;
                piVar19 = (int *)*piVar19;
              } while (piVar19 != (int *)0x0);
            }
            else {
              do {
                ppbVar25 = (byte **)piVar19[1];
                ppbVar31 = ppbVar17;
                if (ppbVar8 == ppbVar25) {
                  if (*ppbVar34 != (byte *)piVar19[2]) goto LAB_0c8a1d70;
                  goto LAB_0c8a1d86;
                }
                if (ppbVar25 < ppbRam2013d254) {
                  if (ppbStack_c0 == ppbVar25) goto LAB_0c8a1d70;
                  break;
                }
                if (ppbStack_c0 !=
                    (byte **)((int)ppbVar25 -
                             (int)ppbRam2013d254 * ((uint)ppbVar25 / (uint)ppbRam2013d254))) break;
LAB_0c8a1d70:
                piVar19 = (int *)*piVar19;
              } while (piVar19 != (int *)0x0);
            }
LAB_0c8a3162:
            ppbStack_c0 = ppbVar31;
            fVar41 = (float)(uRam2013d25c + 1);
            fVar40 = (float)ppbRam2013d254 * fRam2013d260;
            if (fVar41 != fVar40 && fVar41 < fVar40 == (NAN(fVar41) || NAN(fVar40)))
            goto LAB_0c8a318c;
            ppbVar17 = (byte **)((uint)ppbRam2013d254 & (uint)pbVar36);
            goto LAB_0c8a3128;
          }
          ppbStack_c0 = ppbVar8;
          if (ppbVar8 < ppbRam2013d254) goto LAB_0c8a1d16;
          ppbStack_c0 = (byte **)((int)ppbVar8 -
                                 (int)ppbRam2013d254 * ((uint)ppbVar8 / (uint)ppbRam2013d254));
          pbVar24 = ppbRam2013d250[(int)ppbStack_c0];
          if (pbVar24 != (byte *)0x0) goto LAB_0c8a1d24;
LAB_0c8a3294:
          fVar41 = (float)(uRam2013d25c + 1);
          fVar40 = (float)ppbRam2013d254 * fRam2013d260;
          if (fVar41 == fVar40 || fVar41 < fVar40 != (NAN(fVar41) || NAN(fVar40))) {
LAB_0c8a3128:
            ppbVar25 = ppbRam2013d254;
            ppbVar31 = ppbRam2013d250;
            if (ppbVar17 == (byte **)0x0) goto LAB_0c8a3232;
            if (ppbRam2013d254 <= ppbVar8) {
              ppbVar8 = (byte **)((int)ppbVar8 -
                                 (int)ppbRam2013d254 * ((uint)ppbVar8 / (uint)ppbRam2013d254));
            }
            pbVar24 = ppbRam2013d250[(int)ppbVar8];
            if (pbVar24 == (byte *)0x0) goto LAB_0c8a3240;
LAB_0c8a3142:
            *ppbVar10 = *(byte **)pbVar24;
            *(byte ***)pbVar24 = ppbVar10;
          }
          else {
LAB_0c8a318c:
            ppbVar8 = (byte **)((int)ppbRam2013d254 * 2);
            if (ppbRam2013d254 < (byte **)0x3) {
              fVar40 = (float)FPRoundInt(fVar41 / fRam2013d260,0x20,1,0);
              ppbVar34 = (byte **)((uint)(0.0 < fVar40) * (int)fVar40);
              if (ppbVar34 < (byte **)((int)ppbVar8 + 1)) {
                ppbVar34 = (byte **)((int)ppbVar8 + 1);
              }
              if (((uint)((int)ppbVar34 + -1) & (uint)ppbVar34) == 0) goto LAB_0c8a3052;
LAB_0c8a32f6:
              ppbVar34 = (byte **)FUN_0c14b6ec(ppbVar34);
LAB_0c8a31c0:
              if (ppbRam2013d254 < ppbVar34) goto LAB_0c8a3052;
              if (ppbVar34 < ppbRam2013d254) goto LAB_0c8a31c8;
              goto LAB_0c8a3118;
            }
            fVar40 = (float)FPRoundInt(fVar41 / fRam2013d260,0x20,1,0);
            ppbVar31 = (byte **)((uint)(0.0 < fVar40) * (int)fVar40);
            if (ppbVar17 != (byte **)0x0) {
              ppbVar8 = (byte **)((int)ppbVar8 + 1);
            }
            ppbVar34 = ppbVar8;
            if (ppbVar8 < ppbVar31) {
              ppbVar34 = ppbVar31;
            }
            if (ppbVar34 != (byte **)0x1) {
              if (((uint)((int)ppbVar34 + -1) & (uint)ppbVar34) != 0) goto LAB_0c8a32f6;
              goto LAB_0c8a31c0;
            }
            ppbVar34 = (byte **)0x2;
LAB_0c8a31c8:
            ppbVar8 = ppbRam2013d254;
            fVar40 = (float)FPRoundInt((float)uRam2013d25c / fRam2013d260,0x20,1,0);
            ppbVar17 = (byte **)((uint)(0.0 < fVar40) * (int)fVar40);
            if (((byte **)0x2 < ppbRam2013d254) &&
               (((uint)((int)ppbRam2013d254 + -1) & (uint)ppbRam2013d254) == 0)) {
              if ((byte **)0x1 < ppbVar17) {
                ppbVar17 = (byte **)(1 << (0x20U - LZCOUNT((byte *)((int)ppbVar17 + -1)) & 0xff));
                if (ppbVar34 < ppbVar17) goto LAB_0c8a333e;
                goto LAB_0c8a3344;
              }
              if (ppbVar17 <= ppbVar34) goto LAB_0c8a31fe;
              ppbVar34 = (byte **)0x1;
LAB_0c8a334c:
              ppbVar17 = (byte **)FUN_0c689664((int)ppbVar34 * 4);
              ppbVar8 = ppbRam2013d250;
              bVar38 = ppbRam2013d250 != (byte **)0x0;
              ppbRam2013d250 = ppbVar17;
              if (bVar38) {
                FUN_0c688864(ppbVar8,(int)ppbRam2013d254 << 2);
              }
              pbVar36 = (byte *)0x0;
              ppbRam2013d254 = ppbVar34;
              *ppbRam2013d250 = (byte *)0x0;
              if (ppbVar34 == (byte **)0x1) {
                if (ppbRam2013d258 != (byte **)0x0) {
                  ppbVar8 = (byte **)ppbRam2013d258[1];
LAB_0c8a3758:
                  ppbVar34 = ppbRam2013d258;
                  ppbRam2013d250[(uint)ppbVar8 & (uint)pbVar36] = (byte *)&ppbRam2013d258;
                  uVar30 = (uint)ppbVar8 & (uint)pbVar36;
                  ppbVar8 = (byte **)*ppbVar34;
                  while (ppbVar17 = ppbVar8, ppbVar17 != (byte **)0x0) {
                    uVar29 = (uint)ppbVar17[1] & (uint)pbVar36;
                    if (uVar29 != uVar30) {
                      if (ppbRam2013d250[uVar29] == (byte *)0x0) {
                        ppbRam2013d250[uVar29] = (byte *)ppbVar34;
                      }
                      else {
                        *ppbVar34 = *ppbVar17;
                        *ppbVar17 = *(byte **)ppbRam2013d250[uVar29];
                        *(byte ***)ppbRam2013d250[uVar29] = ppbVar17;
                        uVar29 = uVar30;
                        ppbVar17 = ppbVar34;
                      }
                    }
                    uVar30 = uVar29;
                    ppbVar34 = ppbVar17;
                    ppbVar8 = (byte **)*ppbVar17;
                  }
                }
              }
              else {
                iVar7 = 4;
                do {
                  pbVar36 = (byte *)((int)ppbRam2013d250 + iVar7);
                  pbVar36[0] = 0;
                  ppbVar17 = ppbRam2013d258;
                  pbVar36[1] = 0;
                  pbVar36[2] = 0;
                  pbVar36[3] = 0;
                  iVar7 = iVar7 + 4;
                } while ((int)ppbVar34 * 4 != iVar7);
                if (ppbRam2013d258 != (byte **)0x0) {
                  pbVar36 = (byte *)((int)ppbVar34 + -1);
                  ppbVar8 = (byte **)ppbRam2013d258[1];
                  if (((uint)pbVar36 & (uint)ppbVar34) == 0) goto LAB_0c8a3758;
                  if (ppbVar34 <= ppbVar8) {
                    ppbVar8 = (byte **)((int)ppbVar8 -
                                       (int)ppbVar34 * ((uint)ppbVar8 / (uint)ppbVar34));
                  }
                  ppbRam2013d250[(int)ppbVar8] = (byte *)&ppbRam2013d258;
LAB_0c8a33ba:
                  ppbVar25 = ppbVar17;
                  ppbVar31 = ppbVar8;
                  ppbVar17 = (byte **)*ppbVar25;
                  if (ppbVar17 != (byte **)0x0) {
                    while( true ) {
                      ppbVar8 = (byte **)ppbVar17[1];
                      if (ppbVar34 <= ppbVar8) {
                        ppbVar8 = (byte **)((int)ppbVar8 -
                                           (int)ppbVar34 * ((uint)ppbVar8 / (uint)ppbVar34));
                      }
                      if (ppbVar8 == ppbVar31) goto LAB_0c8a33ba;
                      if (ppbRam2013d250[(int)ppbVar8] == (byte *)0x0) break;
                      *ppbVar25 = *ppbVar17;
                      *ppbVar17 = *(byte **)ppbRam2013d250[(int)ppbVar8];
                      *(byte ***)ppbRam2013d250[(int)ppbVar8] = ppbVar17;
                      ppbVar17 = (byte **)*ppbVar25;
                      if (ppbVar17 == (byte **)0x0) goto LAB_0c8a3118;
                    }
                    ppbRam2013d250[(int)ppbVar8] = (byte *)ppbVar25;
                    goto LAB_0c8a33ba;
                  }
                }
              }
LAB_0c8a3118:
              pbVar36 = (byte *)((int)ppbRam2013d254 + -1);
              ppbVar8 = (byte **)ppbVar10[1];
              ppbVar17 = (byte **)((uint)ppbRam2013d254 & (uint)pbVar36);
              goto LAB_0c8a3128;
            }
            ppbVar17 = (byte **)FUN_0c14b6ec(ppbVar17);
            if (ppbVar34 < ppbVar17) {
LAB_0c8a333e:
              ppbVar34 = ppbVar17;
              if (ppbVar8 <= ppbVar17) goto LAB_0c8a3118;
LAB_0c8a3344:
              cVar39 = (byte **)0x3fffffff < ppbVar34;
              if ((bool)cVar39) goto LAB_0c8a3830;
              goto LAB_0c8a334c;
            }
LAB_0c8a31fe:
            ppbVar17 = ppbRam2013d250;
            if (ppbVar34 != (byte **)0x0) goto LAB_0c8a3344;
            if (ppbRam2013d250 == (byte **)0x0) {
              ppbVar31 = (byte **)0x0;
              ppbRam2013d250 = ppbVar34;
            }
            else {
              ppbRam2013d250 = ppbVar34;
              FUN_0c688864(ppbVar17,(int)ppbRam2013d254 << 2);
              ppbVar31 = ppbRam2013d250;
            }
            pbVar36 = (byte *)0xffffffff;
            ppbVar8 = (byte **)ppbVar10[1];
            ppbVar25 = (byte **)0x0;
            ppbRam2013d254 = ppbVar34;
LAB_0c8a3232:
            ppbVar8 = (byte **)((uint)ppbVar8 & (uint)pbVar36);
            pbVar24 = ppbVar31[(int)ppbVar8];
            ppbVar17 = (byte **)0x0;
            if (pbVar24 != (byte *)0x0) goto LAB_0c8a3142;
LAB_0c8a3240:
            *ppbVar10 = (byte *)ppbRam2013d258;
            ppbRam2013d258 = ppbVar10;
            ppbRam2013d250[(int)ppbVar8] = (byte *)&ppbRam2013d258;
            if (*ppbVar10 != (byte *)0x0) {
              ppbVar8 = *(byte ***)(*ppbVar10 + 4);
              if (ppbVar17 == (byte **)0x0) {
                ppbVar8 = (byte **)((uint)ppbVar8 & (uint)pbVar36);
              }
              else if (ppbVar25 <= ppbVar8) {
                ppbVar8 = (byte **)((int)ppbVar8 - (int)ppbVar25 * ((uint)ppbVar8 / (uint)ppbVar25))
                ;
              }
              ppbRam2013d250[(int)ppbVar8] = (byte *)ppbVar10;
            }
          }
          uRam2013d25c = uRam2013d25c + 1;
          ppbVar31 = ppbStack_c0;
LAB_0c8a1d86:
          ppbStack_c0 = ppbVar31;
          if (ppbVar23 == (byte **)0x0) goto LAB_0c8a1dd2;
          ppbVar42 = ppbVar42 + 7;
          ppbVar10 = ppbVar23;
          if (&pbStack_c == ppbVar42) {
            bVar1 = *(byte *)(ppbVar23 + 5);
            ppbVar42 = (byte **)*ppbVar23;
            while( true ) {
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                FUN_0c688864(ppbVar23[7],(uint)ppbVar23[5] & 0xfffffffe);
                FUN_0c688864(ppbVar23,0x24);
              }
              else {
                FUN_0c688864(ppbVar23,0x24);
              }
              if (ppbVar42 == (byte **)0x0) break;
              bVar1 = *(byte *)(ppbVar42 + 5);
              ppbVar23 = ppbVar42;
              ppbVar42 = (byte **)*ppbVar42;
            }
LAB_0c8a1dd2:
            if (ppbStack_bc != &pbStack_28) goto LAB_0c8a213c;
            goto LAB_0c8a1dde;
          }
        }
        fVar40 = (float)FPRoundInt((float)(uRam2013d25c + 1) / fRam2013d260,0x20,1,0);
        ppbVar34 = (byte **)((uint)(0.0 < fVar40) * (int)fVar40);
        if (ppbVar34 < (byte **)0x2) {
          ppbVar8 = (byte **)FUN_0c689664(8);
          if (ppbRam2013d250 != (byte **)0x0) {
            ppbVar34 = (byte **)0x2;
            ppbVar17 = ppbRam2013d250;
            ppbRam2013d250 = ppbVar8;
LAB_0c8a306c:
            FUN_0c688864(ppbVar17,(int)ppbRam2013d254 << 2);
            goto LAB_0c8a307a;
          }
          ppbVar34 = (byte **)0x2;
          ppbRam2013d250 = ppbVar8;
          *ppbVar8 = (byte *)0x0;
          ppbRam2013d254 = (byte **)0x2;
LAB_0c8a3088:
          iVar7 = 4;
          do {
            pbVar36 = (byte *)((int)ppbRam2013d250 + iVar7);
            pbVar36[0] = 0;
            ppbVar8 = ppbRam2013d258;
            pbVar36[1] = 0;
            pbVar36[2] = 0;
            pbVar36[3] = 0;
            iVar7 = iVar7 + 4;
          } while ((int)ppbVar34 * 4 - iVar7 != 0);
          if (ppbRam2013d258 != (byte **)0x0) {
            pbVar36 = (byte *)((int)ppbVar34 + -1);
            ppbVar17 = (byte **)ppbRam2013d258[1];
            if (((uint)pbVar36 & (uint)ppbVar34) == 0) goto LAB_0c8a3414;
            if (ppbVar34 <= ppbVar17) {
              ppbVar17 = (byte **)((int)ppbVar17 - (int)ppbVar34 * ((uint)ppbVar17 / (uint)ppbVar34)
                                  );
            }
            ppbRam2013d250[(int)ppbVar17] = (byte *)&ppbRam2013d258;
            ppbVar31 = (byte **)*ppbVar8;
            if (ppbVar31 == (byte **)0x0) goto LAB_0c8a3118;
            do {
              ppbVar25 = (byte **)ppbVar31[1];
              if (ppbVar34 <= ppbVar25) {
                ppbVar25 = (byte **)((int)ppbVar25 -
                                    (int)ppbVar34 * ((uint)ppbVar25 / (uint)ppbVar34));
              }
              if (ppbVar25 == ppbVar17) {
LAB_0c8a310c:
                ppbVar35 = (byte **)*ppbVar31;
                ppbVar17 = ppbVar25;
                ppbVar8 = ppbVar31;
              }
              else {
                if (ppbRam2013d250[(int)ppbVar25] == (byte *)0x0) {
                  ppbRam2013d250[(int)ppbVar25] = (byte *)ppbVar8;
                  goto LAB_0c8a310c;
                }
                *ppbVar8 = *ppbVar31;
                *ppbVar31 = *(byte **)ppbRam2013d250[(int)ppbVar25];
                *(byte ***)ppbRam2013d250[(int)ppbVar25] = ppbVar31;
                ppbVar35 = (byte **)*ppbVar8;
              }
              ppbVar31 = ppbVar35;
            } while (ppbVar31 != (byte **)0x0);
          }
          goto LAB_0c8a3118;
        }
        if (ppbVar34 == (byte **)0x0) {
          ppbVar34 = (byte **)0x1;
        }
        if (((uint)((int)ppbVar34 + -1) & (uint)ppbVar34) != 0) goto LAB_0c8a32f6;
LAB_0c8a3052:
        cVar39 = (byte **)0x3fffffff < ppbVar34;
        ppbVar8 = ppbRam2013d254;
        if (!(bool)cVar39) {
          ppbVar8 = (byte **)FUN_0c689664((int)ppbVar34 << 2);
          bVar38 = ppbRam2013d250 != (byte **)0x0;
          ppbVar17 = ppbRam2013d250;
          ppbRam2013d250 = ppbVar8;
          if (bVar38) goto LAB_0c8a306c;
LAB_0c8a307a:
          ppbRam2013d254 = ppbVar34;
          *ppbRam2013d250 = (byte *)0x0;
          if (ppbVar34 != (byte **)0x1) goto LAB_0c8a3088;
          if (ppbRam2013d258 == (byte **)0x0) goto LAB_0c8a3118;
          pbVar36 = (byte *)0x0;
          ppbVar17 = (byte **)ppbRam2013d258[1];
LAB_0c8a3414:
          ppbVar8 = ppbRam2013d258;
          ppbRam2013d250[(uint)ppbVar17 & (uint)pbVar36] = (byte *)&ppbRam2013d258;
          uVar30 = (uint)ppbVar17 & (uint)pbVar36;
          ppbVar34 = (byte **)*ppbVar8;
          while (ppbVar17 = ppbVar34, ppbVar17 != (byte **)0x0) {
            uVar29 = (uint)ppbVar17[1] & (uint)pbVar36;
            if (uVar29 != uVar30) {
              if (ppbRam2013d250[uVar29] == (byte *)0x0) {
                ppbRam2013d250[uVar29] = (byte *)ppbVar8;
              }
              else {
                *ppbVar8 = *ppbVar17;
                *ppbVar17 = *(byte **)ppbRam2013d250[uVar29];
                *(byte ***)ppbRam2013d250[uVar29] = ppbVar17;
                uVar29 = uVar30;
                ppbVar17 = ppbVar8;
              }
            }
            uVar30 = uVar29;
            ppbVar8 = ppbVar17;
            ppbVar34 = (byte **)*ppbVar17;
          }
          goto LAB_0c8a3118;
        }
LAB_0c8a3830:
        uVar5 = 0xc8a3835;
        iVar12 = heapcheck();
        iVar22 = iRam0000001f;
        piVar19 = piRam0000001b;
        uVar30 = uRam00000017;
        iVar7 = iRam00000013;
        if (cVar39 != '\0') goto LAB_0c8a38e8;
        uStack_d4 = uVar5;
        puStack_d8 = auStack_d0;
        ppbStack_dc = ppbVar23;
        ppbStack_e0 = ppbVar8;
        uStack_e4 = uRam00000023;
        uRam00000023 = 0x3f800000;
        iRam00000013 = 0;
        iRam0000001f = 0;
        iStack_f4 = iVar7;
        uStack_f0 = uRam00000017;
        uRam00000017 = 0;
        piStack_ec = piRam0000001b;
        piRam0000001b = (int *)0x0;
        iStack_e8 = iVar22;
        if (iVar22 != 0) {
          uVar29 = piVar19[1];
          if ((uVar30 & uVar30 - 1) == 0) {
            uVar29 = uVar29 & uVar30 - 1;
          }
          else if (uVar30 <= uVar29) {
            uVar29 = uVar29 - uVar30 * (uVar29 / uVar30);
          }
          *(int ***)(iVar7 + uVar29 * 4) = &piStack_ec;
          if (iRam0000001f != 0) {
            uVar30 = piRam0000001b[1];
            if ((uRam00000017 & uRam00000017 - 1) == 0) {
              uVar30 = uVar30 & uRam00000017 - 1;
            }
            else if (uRam00000017 <= uVar30) {
              uVar30 = uVar30 - uRam00000017 * (uVar30 / uRam00000017);
            }
            *(undefined4 *)(iRam00000013 + uVar30 * 4) = 0x1b;
          }
        }
        if (piVar19 != (int *)0x0) {
          bVar1 = *(byte *)(piVar19 + 5);
          piVar6 = (int *)*piVar19;
          while( true ) {
            piVar27 = piVar6;
            if (-1 < (int)((uint)bVar1 << 0x1f)) {
              FUN_0c688864(piVar19,0x24);
              if (piVar27 != (int *)0x0) goto LAB_0c8a38ba;
              break;
            }
            FUN_0c688864(piVar19[7],piVar19[5] & 0xfffffffe);
            FUN_0c688864(piVar19,0x24);
            if (piVar27 == (int *)0x0) break;
LAB_0c8a38ba:
            bVar1 = *(byte *)(piVar27 + 5);
            piVar6 = (int *)*piVar27;
            piVar19 = piVar27;
          }
        }
        iVar12 = iStack_f4;
        puVar28 = auStack_f8;
        iStack_f4 = 0;
        if (iVar12 == 0) {
          return;
        }
LAB_0c8a38e8:
        FUN_0c688864(iVar12,*(int *)(puVar28 + 8) << 2);
        return;
      }
      uVar29 = uVar30 + 0x10 & 0xfffffff0;
      *(uint *)(unaff_r7 + 8) = uVar29;
      iVar7 = FUN_0c689664(uVar29);
      uVar29 = *(uint *)(unaff_r7 + 8);
      piVar19[6] = iVar7;
      piVar19[4] = uVar29 | 1;
      piVar19[5] = uVar30;
    }
    func_0x0c4c7d80(iVar7,uVar5,uVar30 + 1);
  }
  else {
    iVar7 = *(int *)(pbVar36 + 4);
    iVar22 = *(int *)(pbVar36 + 8);
    piVar19[4] = *(int *)pbVar36;
    piVar19[5] = iVar7;
    piVar19[6] = iVar22;
  }
  *piVar19 = 0;
  piVar19[1] = 0;
  iVar7 = *(int *)(unaff_r7 + 0x10);
  piVar19[2] = (int)piVar27;
  *piVar6 = (int)piVar19;
  iVar22 = **(int **)(iVar7 + 0xc);
  if (iVar22 != 0) {
    *(int *)(iVar7 + 0xc) = iVar22;
    piVar19 = (int *)*piVar6;
  }
  iVar7 = *(int *)(unaff_r7 + 0x10);
  piVar6 = *(int **)(iVar7 + 0x10);
  bVar38 = piVar6 == piVar19;
  if (bVar38) {
    iVar7 = 1;
  }
  uVar18 = (undefined1)iVar7;
  if (!bVar38) {
    uVar18 = 0;
  }
  *(undefined1 *)(piVar19 + 3) = uVar18;
  if (!bVar38) {
    while (piVar27 = (int *)piVar19[2], (char)piVar27[3] == '\0') {
      piVar21 = (int *)piVar27[2];
      piVar13 = (int *)*piVar21;
      if (piVar27 == piVar13) {
        piVar13 = (int *)piVar21[1];
        if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
          if ((int *)*piVar27 != piVar19) {
            piVar19 = (int *)piVar27[1];
            iVar7 = *piVar19;
            piVar27[1] = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar27;
              piVar21 = (int *)piVar27[2];
            }
            piVar19[2] = (int)piVar21;
            piVar6 = (int *)*piVar21;
            if (piVar27 == piVar6) {
              *piVar21 = (int)piVar19;
            }
            if (piVar27 != piVar6) {
              piVar21[1] = (int)piVar19;
            }
            *piVar19 = (int)piVar27;
            piVar27[2] = (int)piVar19;
            piVar21 = (int *)piVar19[2];
            piVar27 = piVar19;
          }
          *(undefined1 *)(piVar27 + 3) = 1;
          iVar22 = *piVar21;
          *(undefined1 *)(piVar21 + 3) = 0;
          iVar7 = *(int *)(iVar22 + 4);
          *piVar21 = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar21;
          }
          piVar6 = (int *)piVar21[2];
          *(int **)(iVar22 + 8) = piVar6;
          piVar19 = (int *)*piVar6;
          if (piVar19 == piVar21) {
            *piVar6 = iVar22;
          }
          if (piVar19 != piVar21) {
            piVar6[1] = iVar22;
          }
          *(int **)(iVar22 + 4) = piVar21;
          piVar21[2] = iVar22;
          break;
        }
      }
      else if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
        if ((int *)*piVar27 == piVar19) {
          iVar7 = piVar19[1];
          *piVar27 = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar27;
            piVar21 = (int *)piVar27[2];
          }
          piVar19[2] = (int)piVar21;
          piVar6 = (int *)*piVar21;
          if (piVar27 == piVar6) {
            *piVar21 = (int)piVar19;
          }
          if (piVar27 != piVar6) {
            piVar21[1] = (int)piVar19;
          }
          piVar19[1] = (int)piVar27;
          piVar27[2] = (int)piVar19;
          piVar21 = (int *)piVar19[2];
          piVar27 = piVar19;
        }
        *(undefined1 *)(piVar27 + 3) = 1;
        piVar19 = (int *)piVar21[1];
        *(undefined1 *)(piVar21 + 3) = 0;
        iVar7 = *piVar19;
        piVar21[1] = iVar7;
        if (iVar7 != 0) {
          *(int **)(iVar7 + 8) = piVar21;
        }
        puVar14 = (undefined4 *)piVar21[2];
        piVar19[2] = (int)puVar14;
        piVar6 = (int *)*puVar14;
        if (piVar6 == piVar21) {
          *puVar14 = piVar19;
        }
        if (piVar6 != piVar21) {
          puVar14[1] = piVar19;
        }
        *piVar19 = (int)piVar21;
        piVar21[2] = (int)piVar19;
        *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) = *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) + 1;
        goto LAB_0c8a1454;
      }
      *(undefined1 *)(piVar27 + 3) = 1;
      *(bool *)(piVar21 + 3) = piVar6 == piVar21;
      *(undefined1 *)(piVar13 + 3) = 1;
      piVar19 = piVar21;
      if (piVar6 == piVar21) break;
    }
  }
  *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) = *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) + 1;
LAB_0c8a1454:
  iVar7 = **(int **)(unaff_r7 + 0x14);
  *(int *)(unaff_r7 + 0x14) = iVar7;
  if (iVar7 == 0) {
    return;
  }
  goto LAB_0c8a1460;
code_r0x0c8a144a:
  if (pbVar36 <= pbVar4) goto LAB_0c8a144e;
LAB_0c8a14b8:
  if ((int *)piVar27[1] == (int *)0x0) goto LAB_0c8a1528;
  piVar19 = (int *)piVar27[1];
  piVar6 = piVar27 + 1;
  goto LAB_0c8a1480;
LAB_0c8a2136:
  ppbStack_bc = (byte **)&uStack_7c;
LAB_0c8a213c:
  ppbVar42 = ppbStack_bc + 7;
  ppbVar23 = (byte **)*ppbStack_bc;
  ppbVar8 = ppbRam2013d254;
  do {
    ppbVar10 = ppbVar8;
    ppbRam2013d254 = ppbVar8;
    if (ppbVar8 != (byte **)0x0) {
      pbVar36 = (byte *)((int)ppbVar8 + -1);
      if (((uint)ppbVar8 & (uint)pbVar36) == 0) {
        ppbVar34 = (byte **)((uint)ppbVar23 & (uint)pbVar36);
      }
      else {
        ppbVar34 = ppbVar23;
        if (ppbVar8 <= ppbVar23) {
          ppbVar34 = (byte **)((int)ppbVar23 - (int)ppbVar8 * ((uint)ppbVar23 / (uint)ppbVar8));
        }
      }
      ppbVar10 = (byte **)((int)ppbVar34 << 2);
      if ((ppbRam2013d250[(int)ppbVar34] == (byte *)0x0) ||
         (piVar19 = *(int **)ppbRam2013d250[(int)ppbVar34], piVar19 == (int *)0x0))
      goto LAB_0c8a21b4;
      if (((uint)ppbVar8 & (uint)pbVar36) == 0) {
        do {
          if (ppbVar23 == (byte **)piVar19[1]) {
            if (ppbVar23 == (byte **)piVar19[2]) goto joined_r0x0c8a2276;
          }
          else if (ppbVar34 != (byte **)((uint)piVar19[1] & (uint)pbVar36)) break;
          piVar19 = (int *)*piVar19;
        } while (piVar19 != (int *)0x0);
        goto LAB_0c8a21b4;
      }
      while( true ) {
        ppbVar17 = (byte **)piVar19[1];
        if (ppbVar23 == ppbVar17) {
          if (ppbVar23 != (byte **)piVar19[2]) goto LAB_0c8a2186;
          goto joined_r0x0c8a2276;
        }
        if (ppbVar17 < ppbVar8) break;
        if (ppbVar34 != (byte **)((int)ppbVar17 - (int)ppbVar8 * ((uint)ppbVar17 / (uint)ppbVar8)))
        goto LAB_0c8a21b4;
LAB_0c8a2186:
        piVar19 = (int *)*piVar19;
        if (piVar19 == (int *)0x0) goto LAB_0c8a21b4;
      }
      if (ppbVar34 == ppbVar17) goto LAB_0c8a2186;
    }
LAB_0c8a21b4:
    ppbVar17 = (byte **)FUN_0c689664(0x24);
    ppbVar34 = ppbVar17 + 2;
    if (ppbVar34 != (byte **)0x0) {
      pbVar36 = ppbVar42[-5];
      ppbVar17[2] = ppbVar42[-7];
      ppbVar17[4] = pbVar36;
      bVar1 = *(byte *)(ppbVar42 + -4);
      ppbVar17[3] = ppbVar42[-6];
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        ppbVar31 = (byte **)ppbVar42[-3];
        ppbStack_bc = (byte **)ppbVar42[-2];
        if (ppbVar31 < (byte **)0xb) {
          *(byte *)(ppbVar17 + 5) = (byte)((int)ppbVar31 << 1);
          pbVar36 = (byte *)((int)ppbVar17 + 0x15);
          ppbStack_c0 = ppbVar34;
        }
        else {
          cVar39 = (byte **)0xffffffee < ppbVar31;
          ppbStack_c8 = ppbVar34;
          if ((byte **)0xffffffef < ppbVar31) goto LAB_0c8a3830;
          ppbStack_c0 = (byte **)((uint)(ppbVar31 + 4) & 0xfffffff0);
          ppbStack_c4 = ppbVar31;
          pbVar36 = (byte *)FUN_0c689664(ppbStack_c0);
          ppbStack_c8[4] = (byte *)ppbStack_c4;
          ppbStack_c8[5] = pbVar36;
          ppbStack_c8[3] = (byte *)((uint)ppbStack_c0 | 1);
          ppbVar31 = ppbStack_c4;
          ppbStack_c0 = ppbStack_c8;
        }
        func_0x0c4c7d80(pbVar36,ppbStack_bc,(byte *)((int)ppbVar31 + 1));
        ppbVar34 = ppbStack_c0;
      }
      else {
        pbVar36 = ppbVar42[-3];
        pbVar24 = ppbVar42[-2];
        ppbVar17[5] = ppbVar42[-4];
        ppbVar17[6] = pbVar36;
        ppbVar17[7] = pbVar24;
      }
      *(byte *)(ppbVar34 + 6) = *(byte *)(ppbVar42 + -1);
    }
    fVar40 = fRam2013d260;
    fVar43 = (float)(uRam2013d25c + 1);
    fVar41 = (float)ppbVar8 * fRam2013d260;
    ppbVar17[1] = (byte *)ppbVar23;
    *ppbVar17 = (byte *)0x0;
    if (fVar43 == fVar41 || fVar43 < fVar41 != (NAN(fVar43) || NAN(fVar41))) {
      ppbVar34 = ppbRam2013d250;
      if (ppbVar8 == (byte **)0x0) {
        ppbVar10 = (byte **)0x1;
        goto LAB_0c8a264e;
      }
LAB_0c8a222c:
      pbVar36 = *(byte **)((int)ppbVar34 + (int)ppbVar10);
      if (pbVar36 == (byte *)0x0) goto LAB_0c8a276e;
LAB_0c8a2236:
      *ppbVar17 = *(byte **)pbVar36;
      *(byte ***)pbVar36 = ppbVar17;
    }
    else {
      ppbVar10 = (byte **)((int)ppbVar8 * 2);
      if (ppbVar8 < (byte **)0x3) {
        ppbVar10 = (byte **)((int)ppbVar10 + 1);
      }
      else if (((uint)((int)ppbVar8 + -1) & (uint)ppbVar8) != 0) {
        ppbVar10 = (byte **)((int)ppbVar10 + 1);
      }
LAB_0c8a264e:
      fVar40 = (float)FPRoundInt(fVar43 / fVar40,0x20,1,0);
      ppbVar31 = (byte **)((uint)(0.0 < fVar40) * (int)fVar40);
      if (ppbVar31 < ppbVar10) {
        ppbVar31 = ppbVar10;
      }
      if (ppbVar31 == (byte **)0x1) {
        if ((byte **)0x1 < ppbRam2013d254) {
          ppbVar31 = (byte **)0x2;
          goto LAB_0c8a294a;
        }
        ppbVar10 = (byte **)FUN_0c689664(8);
        if (ppbRam2013d250 != (byte **)0x0) {
          ppbVar31 = (byte **)0x2;
          ppbVar8 = ppbRam2013d250;
          ppbRam2013d250 = ppbVar10;
LAB_0c8a269c:
          FUN_0c688864(ppbVar8,(int)ppbRam2013d254 << 2);
          goto LAB_0c8a26aa;
        }
        ppbRam2013d250 = ppbVar10;
        *ppbVar10 = (byte *)0x0;
        ppbVar31 = (byte **)0x2;
        ppbRam2013d254 = (byte **)0x2;
LAB_0c8a26ba:
        iVar7 = 4;
        do {
          pbVar36 = (byte *)((int)ppbRam2013d250 + iVar7);
          pbVar36[0] = 0;
          ppbVar10 = ppbRam2013d258;
          pbVar36[1] = 0;
          pbVar36[2] = 0;
          pbVar36[3] = 0;
          iVar7 = iVar7 + 4;
        } while (iVar7 != (int)ppbVar31 * 4);
        if (ppbRam2013d258 != (byte **)0x0) {
          pbVar36 = (byte *)((int)ppbVar31 + -1);
          ppbVar8 = (byte **)ppbRam2013d258[1];
          if (((uint)pbVar36 & (uint)ppbVar31) == 0) goto LAB_0c8a2d44;
          if (ppbVar31 <= ppbVar8) {
            ppbVar8 = (byte **)((int)ppbVar8 - (int)ppbVar31 * ((uint)ppbVar8 / (uint)ppbVar31));
          }
          ppbRam2013d250[(int)ppbVar8] = (byte *)&ppbRam2013d258;
          ppbVar34 = (byte **)*ppbVar10;
joined_r0x0c8a26f8:
          if (ppbVar34 != (byte **)0x0) {
            do {
              ppbVar25 = (byte **)ppbVar34[1];
              if (ppbVar31 <= ppbVar25) {
                ppbVar25 = (byte **)((int)ppbVar25 -
                                    (int)ppbVar31 * ((uint)ppbVar25 / (uint)ppbVar31));
              }
              if (ppbVar25 != ppbVar8) {
                if (ppbRam2013d250[(int)ppbVar25] != (byte *)0x0) goto code_r0x0c8a270a;
                ppbRam2013d250[(int)ppbVar25] = (byte *)ppbVar10;
              }
              ppbVar35 = (byte **)*ppbVar34;
              ppbVar8 = ppbVar25;
              ppbVar10 = ppbVar34;
              ppbVar34 = ppbVar35;
              if (ppbVar35 == (byte **)0x0) break;
            } while( true );
          }
        }
      }
      else {
        if (((uint)((int)ppbVar31 + -1) & (uint)ppbVar31) != 0) {
          ppbVar31 = (byte **)FUN_0c14b6ec(ppbVar31);
        }
        if (ppbRam2013d254 < ppbVar31) {
          cVar39 = (byte **)0x3fffffff < ppbVar31;
          ppbVar8 = ppbRam2013d254;
          if ((bool)cVar39) goto LAB_0c8a3830;
          ppbVar10 = (byte **)FUN_0c689664((int)ppbVar31 << 2);
          bVar38 = ppbRam2013d250 != (byte **)0x0;
          ppbVar8 = ppbRam2013d250;
          ppbRam2013d250 = ppbVar10;
          if (bVar38) goto LAB_0c8a269c;
LAB_0c8a26aa:
          ppbRam2013d254 = ppbVar31;
          *ppbRam2013d250 = (byte *)0x0;
          if (ppbVar31 != (byte **)0x1) goto LAB_0c8a26ba;
          if (ppbRam2013d258 != (byte **)0x0) {
            pbVar36 = (byte *)0x0;
            ppbVar8 = (byte **)ppbRam2013d258[1];
LAB_0c8a2d44:
            ppbVar10 = ppbRam2013d258;
            ppbRam2013d250[(uint)ppbVar8 & (uint)pbVar36] = (byte *)&ppbRam2013d258;
            uVar30 = (uint)ppbVar8 & (uint)pbVar36;
            ppbVar8 = (byte **)*ppbVar10;
            while (ppbVar34 = ppbVar8, ppbVar34 != (byte **)0x0) {
              uVar29 = (uint)ppbVar34[1] & (uint)pbVar36;
              if (uVar29 != uVar30) {
                if (ppbRam2013d250[uVar29] == (byte *)0x0) {
                  ppbRam2013d250[uVar29] = (byte *)ppbVar10;
                }
                else {
                  *ppbVar10 = *ppbVar34;
                  *ppbVar34 = *(byte **)ppbRam2013d250[uVar29];
                  *(byte ***)ppbRam2013d250[uVar29] = ppbVar34;
                  uVar29 = uVar30;
                  ppbVar34 = ppbVar10;
                }
              }
              uVar30 = uVar29;
              ppbVar10 = ppbVar34;
              ppbVar8 = (byte **)*ppbVar34;
            }
          }
        }
        else {
LAB_0c8a294a:
          ppbVar8 = ppbRam2013d254;
          if (ppbVar31 < ppbRam2013d254) {
            fVar40 = (float)FPRoundInt((float)uRam2013d25c / fRam2013d260,0x20,1,0);
            ppbVar10 = (byte **)((uint)(0.0 < fVar40) * (int)fVar40);
            if ((ppbRam2013d254 < (byte **)0x3) ||
               (((uint)((int)ppbRam2013d254 + -1) & (uint)ppbRam2013d254) != 0)) {
              ppbVar10 = (byte **)FUN_0c14b6ec();
              if (ppbVar31 < ppbVar10) {
LAB_0c8a2a78:
                ppbVar31 = ppbVar10;
                if (ppbVar8 <= ppbVar10) goto LAB_0c8a274a;
              }
              else {
LAB_0c8a2ee0:
                ppbVar10 = ppbRam2013d250;
                if (ppbVar31 == (byte **)0x0) {
                  if (ppbRam2013d250 == (byte **)0x0) {
                    ppbVar34 = (byte **)0x0;
                    ppbRam2013d250 = ppbVar31;
                  }
                  else {
                    ppbRam2013d250 = ppbVar31;
                    FUN_0c688864(ppbVar10,(int)ppbRam2013d254 << 2);
                    ppbVar34 = ppbRam2013d250;
                  }
                  ppbVar8 = (byte **)0x0;
                  ppbVar10 = (byte **)((int)ppbVar23 << 2);
                  ppbRam2013d254 = ppbVar31;
                  goto LAB_0c8a222c;
                }
              }
LAB_0c8a2990:
              cVar39 = (byte **)0x3fffffff < ppbVar31;
              if ((bool)cVar39) goto LAB_0c8a3830;
            }
            else {
              if ((byte **)0x1 < ppbVar10) {
                ppbVar10 = (byte **)(1 << (0x20U - LZCOUNT((byte *)((int)ppbVar10 + -1)) & 0xff));
                if (ppbVar31 < ppbVar10) goto LAB_0c8a2a78;
                goto LAB_0c8a2990;
              }
              if (ppbVar10 <= ppbVar31) goto LAB_0c8a2ee0;
              ppbVar31 = (byte **)0x1;
            }
            ppbStack_bc = ppbVar31;
            ppbVar8 = (byte **)FUN_0c689664((int)ppbVar31 * 4);
            ppbVar10 = ppbRam2013d250;
            bVar38 = ppbRam2013d250 != (byte **)0x0;
            ppbRam2013d250 = ppbVar8;
            if (bVar38) {
              FUN_0c688864(ppbVar10,(int)ppbRam2013d254 << 2);
            }
            pbVar36 = (byte *)0x0;
            ppbRam2013d254 = ppbStack_bc;
            *ppbRam2013d250 = (byte *)0x0;
            if (ppbStack_bc == (byte **)0x1) {
              if (ppbRam2013d258 != (byte **)0x0) {
                ppbVar10 = (byte **)ppbRam2013d258[1];
LAB_0c8a36d8:
                ppbVar8 = ppbRam2013d258;
                ppbRam2013d250[(uint)ppbVar10 & (uint)pbVar36] = (byte *)&ppbRam2013d258;
                uVar30 = (uint)ppbVar10 & (uint)pbVar36;
                ppbVar10 = (byte **)*ppbVar8;
                while (ppbVar34 = ppbVar10, ppbVar34 != (byte **)0x0) {
                  uVar29 = (uint)ppbVar34[1] & (uint)pbVar36;
                  if (uVar29 != uVar30) {
                    if (ppbRam2013d250[uVar29] == (byte *)0x0) {
                      ppbRam2013d250[uVar29] = (byte *)ppbVar8;
                    }
                    else {
                      *ppbVar8 = *ppbVar34;
                      *ppbVar34 = *(byte **)ppbRam2013d250[uVar29];
                      *(byte ***)ppbRam2013d250[uVar29] = ppbVar34;
                      ppbVar34 = ppbVar8;
                      uVar29 = uVar30;
                    }
                  }
                  uVar30 = uVar29;
                  ppbVar8 = ppbVar34;
                  ppbVar10 = (byte **)*ppbVar34;
                }
              }
            }
            else {
              iVar7 = 4;
              do {
                pbVar36 = (byte *)((int)ppbRam2013d250 + iVar7);
                pbVar36[0] = 0;
                ppbVar8 = ppbRam2013d258;
                pbVar36[1] = 0;
                pbVar36[2] = 0;
                pbVar36[3] = 0;
                iVar7 = iVar7 + 4;
              } while ((int)ppbVar31 * 4 - iVar7 != 0);
              if (ppbRam2013d258 != (byte **)0x0) {
                pbVar36 = (byte *)((int)ppbStack_bc + -1);
                ppbVar10 = (byte **)ppbRam2013d258[1];
                if (((uint)pbVar36 & (uint)ppbStack_bc) == 0) goto LAB_0c8a36d8;
                if (ppbStack_bc <= ppbVar10) {
                  ppbVar10 = (byte **)((int)ppbVar10 -
                                      (int)ppbStack_bc * ((uint)ppbVar10 / (uint)ppbStack_bc));
                }
                ppbRam2013d250[(int)ppbVar10] = (byte *)&ppbRam2013d258;
                ppbVar34 = (byte **)*ppbVar8;
joined_r0x0c8a2a14:
                if (ppbVar34 != (byte **)0x0) {
                  do {
                    ppbVar31 = (byte **)ppbVar34[1];
                    if (ppbStack_bc <= ppbVar31) {
                      ppbVar31 = (byte **)((int)ppbVar31 -
                                          (int)ppbStack_bc * ((uint)ppbVar31 / (uint)ppbStack_bc));
                    }
                    if (ppbVar31 != ppbVar10) {
                      if (ppbRam2013d250[(int)ppbVar31] != (byte *)0x0) goto code_r0x0c8a2a2c;
                      ppbRam2013d250[(int)ppbVar31] = (byte *)ppbVar8;
                    }
                    ppbVar25 = (byte **)*ppbVar34;
                    ppbVar8 = ppbVar34;
                    ppbVar34 = ppbVar25;
                    ppbVar10 = ppbVar31;
                    if (ppbVar25 == (byte **)0x0) break;
                  } while( true );
                }
              }
            }
          }
        }
      }
LAB_0c8a274a:
      ppbVar8 = ppbRam2013d254;
      ppbVar34 = ppbRam2013d250;
      if (((uint)((int)ppbRam2013d254 + -1) & (uint)ppbRam2013d254) == 0) {
        ppbVar23 = (byte **)((uint)ppbVar23 & (uint)((int)ppbRam2013d254 + -1));
LAB_0c8a2804:
        ppbVar10 = (byte **)((int)ppbVar23 << 2);
        goto LAB_0c8a222c;
      }
      if (ppbVar23 < ppbRam2013d254) goto LAB_0c8a2804;
      iVar7 = (int)ppbVar23 - (int)ppbRam2013d254 * ((uint)ppbVar23 / (uint)ppbRam2013d254);
      ppbVar10 = (byte **)(iVar7 * 4);
      pbVar36 = ppbRam2013d250[iVar7];
      if (pbVar36 != (byte *)0x0) goto LAB_0c8a2236;
LAB_0c8a276e:
      ppbVar23 = ppbVar17;
      *ppbVar17 = (byte *)ppbRam2013d258;
      ppbRam2013d258 = ppbVar23;
      *(byte ****)((int)ppbVar34 + (int)ppbVar10) = &ppbRam2013d258;
      if (*ppbVar17 != (byte *)0x0) {
        ppbVar23 = *(byte ***)(*ppbVar17 + 4);
        if (((uint)ppbVar8 & (uint)((int)ppbVar8 + -1)) == 0) {
          ppbVar23 = (byte **)((uint)ppbVar23 & (uint)((int)ppbVar8 + -1));
        }
        else if (ppbVar8 <= ppbVar23) {
          ppbVar23 = (byte **)((int)ppbVar23 - (int)ppbVar8 * ((uint)ppbVar23 / (uint)ppbVar8));
        }
        ppbRam2013d250[(int)ppbVar23] = (byte *)ppbVar17;
      }
    }
    uRam2013d25c = uRam2013d25c + 1;
joined_r0x0c8a2276:
    if (ppbVar42 == &pbStack_28) goto LAB_0c8a1dde;
    ppbVar42 = ppbVar42 + 7;
    ppbVar23 = (byte **)ppbVar42[-7];
    ppbVar8 = ppbRam2013d254;
  } while( true );
code_r0x0c8a2a2c:
  *ppbVar8 = *ppbVar34;
  *ppbVar34 = *(byte **)ppbRam2013d250[(int)ppbVar31];
  *(byte ***)ppbRam2013d250[(int)ppbVar31] = ppbVar34;
  ppbVar34 = (byte **)*ppbVar8;
  goto joined_r0x0c8a2a14;
code_r0x0c8a270a:
  *ppbVar10 = *ppbVar34;
  *ppbVar34 = *(byte **)ppbRam2013d250[(int)ppbVar25];
  *(byte ***)ppbRam2013d250[(int)ppbVar25] = ppbVar34;
  ppbVar34 = (byte **)*ppbVar10;
  goto joined_r0x0c8a26f8;
LAB_0c8a1dde:
  if ((int)(uStack_38 << 0x1f) < 0) {
    FUN_0c688864(uStack_30,uStack_38 & 0xfffffffe);
  }
  if ((int)(uStack_54 << 0x1f) < 0) {
    FUN_0c688864(uStack_4c,uStack_54 & 0xfffffffe);
  }
  if ((int)(uStack_70 << 0x1f) < 0) {
    FUN_0c688864(uStack_68,uStack_70 & 0xfffffffe);
  }
  uVar2 = uRam2cb493a4;
  ppbVar42 = ppbRam2013d240;
  ppbVar23 = (byte **)0x0;
  pbStack_98 = (byte *)CONCAT31(pbStack_98._1_3_,2);
  uStack_a3 = uRam2cb493a4;
  uStack_a1 = 0;
  auStack_a8._1_3_ = (undefined3)uRam2cb493a0;
  auStack_a8[0] = 0xc;
  cStack_a4 = (char)((uint)uRam2cb493a0 >> 0x18);
  pbStack_9c = &UNK_0c95eefd;
  if (ppbRam2013d240 == (byte **)0x0) {
LAB_0c8a227a:
    ppbVar42 = ppbRam2013d240;
    uVar30 = 6;
    ppbVar23 = (byte **)(auStack_a8 + 1);
    do {
      ppbVar10 = ppbVar23 + 1;
      uVar30 = uVar30 * 0x5bd1e995 ^
               ((int)*ppbVar23 * 0x5bd1e995 ^ (uint)((int)*ppbVar23 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      ppbVar23 = ppbVar10;
    } while (ppbVar10 != (byte **)&uStack_a3);
    uStack_a3._1_1_ = (byte)((ushort)uVar2 >> 8);
    uStack_a3._0_1_ = (byte)uVar2;
    uVar30 = ((uint)(byte)uStack_a3 ^ uVar30 ^ (uint)uStack_a3._1_1_ << 8) * 0x5bd1e995;
    uVar30 = (uVar30 ^ uVar30 >> 0xd) * 0x5bd1e995;
    ppbVar8 = (byte **)(uVar30 ^ uVar30 >> 0xf);
    ppbVar23 = ppbStack_c4;
    uStack_a3 = uVar2;
    if (ppbRam2013d240 != (byte **)0x0) {
      uVar30 = (int)ppbRam2013d240 - 1;
      ppbStack_c0 = (byte **)((uint)ppbRam2013d240 & uVar30);
      if (ppbStack_c0 == (byte **)0x0) {
        ppbVar10 = (byte **)((uint)ppbVar8 & uVar30);
      }
      else {
        ppbVar10 = ppbVar8;
        if (ppbRam2013d240 <= ppbVar8) {
          ppbVar10 = (byte **)((int)ppbVar8 -
                              (int)ppbRam2013d240 * ((uint)ppbVar8 / (uint)ppbRam2013d240));
        }
      }
      ppbStack_bc = (byte **)((int)ppbVar10 << 2);
      if (ppbRam2013d23c[(int)ppbVar10] == (byte *)0x0) goto LAB_0c8a2376;
      piVar19 = *(int **)ppbRam2013d23c[(int)ppbVar10];
      ppbStack_c4 = (byte **)(auStack_a8 + 1);
      do {
        if (piVar19 == (int *)0x0) goto LAB_0c8a2376;
        ppbVar34 = (byte **)piVar19[1];
        if (ppbVar8 != ppbVar34) {
          ppbVar23 = ppbStack_c4;
          if (ppbStack_c0 == (byte **)0x0) {
            while ((ppbVar10 == (byte **)(uVar30 & (uint)ppbVar34) &&
                   (piVar19 = (int *)*piVar19, piVar19 != (int *)0x0))) {
              ppbVar34 = (byte **)piVar19[1];
              if (ppbVar8 == ppbVar34) {
                bVar1 = *(byte *)(piVar19 + 2);
                goto joined_r0x0c8a247c;
              }
            }
          }
          else {
            while( true ) {
              if (ppbVar42 <= ppbVar34) {
                ppbVar34 = (byte **)((int)ppbVar34 -
                                    (int)ppbVar42 * ((uint)ppbVar34 / (uint)ppbVar42));
              }
              if ((ppbVar10 != ppbVar34) || (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0))
              break;
              ppbVar34 = (byte **)piVar19[1];
              if (ppbVar8 == ppbVar34) goto LAB_0c8a234c;
            }
          }
          goto LAB_0c8a2376;
        }
LAB_0c8a234c:
        bVar1 = *(byte *)(piVar19 + 2);
joined_r0x0c8a247c:
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          if ((piVar19[3] != 6) || (iVar7 = FUN_0c130b48(piVar19[4],ppbStack_c4), iVar7 != 0))
          goto LAB_0c8a2370;
          goto LAB_0c8a23f8;
        }
        if (bVar1 >> 1 == 6) {
          pbVar24 = (byte *)((int)ppbStack_c4 + -1);
          pbVar36 = (byte *)(piVar19 + 2);
          while( true ) {
            pbVar36 = pbVar36 + 1;
            pbVar24 = pbVar24 + 1;
            if (*pbVar36 != *pbVar24) break;
            if ((byte *)((int)(piVar19 + 2) + ((uint)(bVar1 >> 1) - (int)pbVar36)) == (byte *)0x0)
            goto LAB_0c8a23f8;
          }
        }
LAB_0c8a2370:
        piVar19 = (int *)*piVar19;
        ppbVar23 = ppbStack_c4;
      } while( true );
    }
    ppbStack_bc = ppbRam2013d240;
LAB_0c8a2376:
    ppbStack_c4 = ppbVar23;
    ppbVar23 = (byte **)FUN_0c689664(0x1c);
    pbVar36 = pbStack_a0;
    if (ppbVar23 + 2 != (byte **)0x0) {
      if ((int)auStack_a8 << 0x1f < 0) {
        pbVar24 = (byte *)CONCAT13(uStack_a1,CONCAT21(uStack_a3,cStack_a4));
        if (pbVar24 < (byte *)0xb) {
          *(char *)(ppbVar23 + 2) = cStack_a4 << 1;
          pbVar4 = (byte *)((int)ppbVar23 + 9);
        }
        else {
          cVar39 = (byte *)0xffffffee < pbVar24;
          if ((byte *)0xffffffef < pbVar24) goto LAB_0c8a3830;
          ppbStack_c0 = (byte **)((uint)(pbVar24 + 0x10) & 0xfffffff0);
          pbVar4 = (byte *)FUN_0c689664(ppbStack_c0);
          ppbVar23[4] = pbVar4;
          ppbVar23[2] = (byte *)((uint)ppbStack_c0 | 1);
          ppbVar23[3] = pbVar24;
        }
        func_0x0c4c7d80(pbVar4,pbVar36,pbVar24 + 1);
      }
      else {
        ppbVar23[2] = (byte *)auStack_a8;
        ppbVar23[3] = (byte *)CONCAT13(uStack_a1,CONCAT21(uStack_a3,cStack_a4));
        ppbVar23[4] = pbStack_a0;
      }
      ppbVar23[5] = pbStack_9c;
      ppbVar23[6] = pbStack_98;
    }
    fVar40 = fRam2013d24c;
    fVar43 = (float)(uRam2013d248 + 1);
    fVar41 = (float)ppbVar42 * fRam2013d24c;
    ppbVar23[1] = (byte *)ppbVar8;
    *ppbVar23 = (byte *)0x0;
    if (fVar43 == fVar41 || fVar43 < fVar41 != (NAN(fVar43) || NAN(fVar41))) {
      ppbVar10 = ppbRam2013d23c;
      if (ppbVar42 == (byte **)0x0) {
        ppbVar10 = (byte **)0x1;
        goto LAB_0c8a24fc;
      }
LAB_0c8a23e4:
      pbVar36 = *(byte **)((int)ppbVar10 + (int)ppbStack_bc);
      if (pbVar36 == (byte *)0x0) goto LAB_0c8a2614;
LAB_0c8a23ec:
      *ppbVar23 = *(byte **)pbVar36;
      *(byte ***)pbVar36 = ppbVar23;
    }
    else {
      ppbVar10 = (byte **)((int)ppbVar42 * 2);
      if (ppbVar42 < (byte **)0x3) {
        ppbVar10 = (byte **)((int)ppbVar10 + 1);
      }
      else if (((int)ppbVar42 - 1U & (uint)ppbVar42) != 0) {
        ppbVar10 = (byte **)((int)ppbVar10 + 1);
      }
LAB_0c8a24fc:
      fVar40 = (float)FPRoundInt(fVar43 / fVar40,0x20,1,0);
      ppbVar34 = (byte **)((uint)(0.0 < fVar40) * (int)fVar40);
      if (ppbVar34 < ppbVar10) {
        ppbVar34 = ppbVar10;
      }
      if (ppbVar34 == (byte **)0x1) {
        if (ppbRam2013d240 < (byte **)0x2) {
          ppbVar42 = (byte **)FUN_0c689664(8);
          if (ppbRam2013d23c != (byte **)0x0) {
            ppbVar34 = (byte **)0x2;
            ppbVar10 = ppbRam2013d23c;
            ppbRam2013d23c = ppbVar42;
LAB_0c8a2546:
            FUN_0c688864(ppbVar10,(int)ppbRam2013d240 << 2);
            goto LAB_0c8a2550;
          }
          ppbVar34 = (byte **)0x2;
          ppbRam2013d23c = ppbVar42;
          *ppbVar42 = (byte *)0x0;
          ppbRam2013d240 = (byte **)0x2;
LAB_0c8a2560:
          iVar7 = 4;
          do {
            *(undefined4 *)((int)ppbRam2013d23c + iVar7) = 0;
            ppbVar42 = ppbRam2013d244;
            iVar7 = iVar7 + 4;
          } while ((int)ppbVar34 * 4 != iVar7);
          if (ppbRam2013d244 == (byte **)0x0) goto LAB_0c8a25ec;
          uVar30 = (int)ppbVar34 - 1;
          ppbVar10 = (byte **)ppbRam2013d244[1];
          if ((uVar30 & (uint)ppbVar34) == 0) goto LAB_0c8a2cba;
          if (ppbVar34 <= ppbVar10) {
            ppbVar10 = (byte **)((int)ppbVar10 - (int)ppbVar34 * ((uint)ppbVar10 / (uint)ppbVar34));
          }
          ppbRam2013d23c[(int)ppbVar10] = (byte *)&ppbRam2013d244;
          ppbVar17 = (byte **)*ppbVar42;
          while (ppbVar31 = ppbVar17, ppbVar31 != (byte **)0x0) {
            ppbVar25 = (byte **)ppbVar31[1];
            if (ppbVar34 <= ppbVar25) {
              ppbVar25 = (byte **)((int)ppbVar25 - (int)ppbVar34 * ((uint)ppbVar25 / (uint)ppbVar34)
                                  );
            }
            if (ppbVar25 == ppbVar10) {
LAB_0c8a25e0:
              ppbVar17 = (byte **)*ppbVar31;
              ppbVar10 = ppbVar25;
              ppbVar42 = ppbVar31;
            }
            else {
              if (ppbRam2013d23c[(int)ppbVar25] == (byte *)0x0) {
                ppbRam2013d23c[(int)ppbVar25] = (byte *)ppbVar42;
                goto LAB_0c8a25e0;
              }
              *ppbVar42 = *ppbVar31;
              *ppbVar31 = *(byte **)ppbRam2013d23c[(int)ppbVar25];
              *(byte ***)ppbRam2013d23c[(int)ppbVar25] = ppbVar31;
              ppbVar17 = (byte **)*ppbVar42;
            }
          }
        }
        else {
          ppbVar34 = (byte **)0x2;
LAB_0c8a2824:
          ppbVar42 = ppbRam2013d240;
          if (ppbVar34 < ppbRam2013d240) {
            fVar40 = (float)FPRoundInt((float)uRam2013d248 / fRam2013d24c,0x20,1,0);
            ppbVar10 = (byte **)((uint)(0.0 < fVar40) * (int)fVar40);
            if ((ppbRam2013d240 < (byte **)0x3) ||
               (((int)ppbRam2013d240 - 1U & (uint)ppbRam2013d240) != 0)) {
              ppbVar10 = (byte **)FUN_0c14b6ec();
              if (ppbVar34 < ppbVar10) {
LAB_0c8a2936:
                ppbVar34 = ppbVar10;
                if (ppbVar42 <= ppbVar10) goto LAB_0c8a25ec;
              }
              else {
LAB_0c8a2e58:
                ppbVar42 = ppbRam2013d23c;
                if (ppbVar34 == (byte **)0x0) {
                  bVar38 = ppbRam2013d23c != (byte **)0x0;
                  ppbVar10 = ppbRam2013d23c;
                  ppbRam2013d23c = ppbVar34;
                  if (bVar38) {
                    FUN_0c688864(ppbVar42,(int)ppbRam2013d240 << 2);
                    ppbVar10 = ppbRam2013d23c;
                  }
                  ppbStack_bc = (byte **)((int)ppbVar8 << 2);
                  ppbVar42 = (byte **)0x0;
                  ppbRam2013d240 = ppbVar34;
                  goto LAB_0c8a23e4;
                }
              }
LAB_0c8a2874:
              cVar39 = (byte **)0x3fffffff < ppbVar34;
              if ((bool)cVar39) goto LAB_0c8a3830;
            }
            else {
              if ((byte **)0x1 < ppbVar10) {
                ppbVar10 = (byte **)(1 << (0x20U - LZCOUNT((int)ppbVar10 + -1) & 0xff));
                if (ppbVar34 < ppbVar10) goto LAB_0c8a2936;
                goto LAB_0c8a2874;
              }
              if (ppbVar10 <= ppbVar34) goto LAB_0c8a2e58;
              ppbVar34 = (byte **)0x1;
            }
            ppbVar10 = (byte **)FUN_0c689664((int)ppbVar34 * 4);
            ppbVar42 = ppbRam2013d23c;
            bVar38 = ppbRam2013d23c != (byte **)0x0;
            ppbRam2013d23c = ppbVar10;
            if (bVar38) {
              FUN_0c688864(ppbVar42,(int)ppbRam2013d240 << 2);
            }
            uVar30 = 0;
            ppbRam2013d240 = ppbVar34;
            *ppbRam2013d23c = (byte *)0x0;
            if (ppbVar34 == (byte **)0x1) {
              if (ppbRam2013d244 != (byte **)0x0) {
                ppbVar42 = (byte **)ppbRam2013d244[1];
LAB_0c8a362a:
                ppbVar10 = ppbRam2013d244;
                ppbRam2013d23c[(uint)ppbVar42 & uVar30] = (byte *)&ppbRam2013d244;
                uVar29 = (uint)ppbVar42 & uVar30;
                ppbVar42 = (byte **)*ppbVar10;
                while (ppbVar34 = ppbVar42, ppbVar34 != (byte **)0x0) {
                  uVar15 = (uint)ppbVar34[1] & uVar30;
                  if (uVar15 != uVar29) {
                    if (ppbRam2013d23c[uVar15] == (byte *)0x0) {
                      ppbRam2013d23c[uVar15] = (byte *)ppbVar10;
                    }
                    else {
                      *ppbVar10 = *ppbVar34;
                      *ppbVar34 = *(byte **)ppbRam2013d23c[uVar15];
                      *(byte ***)ppbRam2013d23c[uVar15] = ppbVar34;
                      ppbVar34 = ppbVar10;
                      uVar15 = uVar29;
                    }
                  }
                  uVar29 = uVar15;
                  ppbVar10 = ppbVar34;
                  ppbVar42 = (byte **)*ppbVar34;
                }
              }
            }
            else {
              iVar7 = 4;
              do {
                *(undefined4 *)((int)ppbRam2013d23c + iVar7) = 0;
                ppbVar10 = ppbRam2013d244;
                iVar7 = iVar7 + 4;
              } while ((int)ppbVar34 * 4 != iVar7);
              if (ppbRam2013d244 != (byte **)0x0) {
                uVar30 = (int)ppbVar34 - 1;
                ppbVar42 = (byte **)ppbRam2013d244[1];
                if ((uVar30 & (uint)ppbVar34) == 0) goto LAB_0c8a362a;
                if (ppbVar34 <= ppbVar42) {
                  ppbVar42 = (byte **)((int)ppbVar42 -
                                      (int)ppbVar34 * ((uint)ppbVar42 / (uint)ppbVar34));
                }
                ppbRam2013d23c[(int)ppbVar42] = (byte *)&ppbRam2013d244;
                ppbVar17 = (byte **)*ppbVar10;
                while (ppbVar31 = ppbVar17, ppbVar31 != (byte **)0x0) {
                  ppbVar25 = (byte **)ppbVar31[1];
                  if (ppbVar34 <= ppbVar25) {
                    ppbVar25 = (byte **)((int)ppbVar25 -
                                        (int)ppbVar34 * ((uint)ppbVar25 / (uint)ppbVar34));
                  }
                  if (ppbVar25 != ppbVar42) {
                    if (ppbRam2013d23c[(int)ppbVar25] == (byte *)0x0) {
                      ppbRam2013d23c[(int)ppbVar25] = (byte *)ppbVar10;
                    }
                    else {
                      *ppbVar10 = *ppbVar31;
                      *ppbVar31 = *(byte **)ppbRam2013d23c[(int)ppbVar25];
                      *(byte ***)ppbRam2013d23c[(int)ppbVar25] = ppbVar31;
                      ppbVar31 = ppbVar10;
                      ppbVar25 = ppbVar42;
                    }
                  }
                  ppbVar42 = ppbVar25;
                  ppbVar10 = ppbVar31;
                  ppbVar17 = (byte **)*ppbVar31;
                }
              }
            }
          }
        }
      }
      else {
        if (((int)ppbVar34 - 1U & (uint)ppbVar34) != 0) {
          ppbVar34 = (byte **)FUN_0c14b6ec(ppbVar34);
        }
        if (ppbVar34 <= ppbRam2013d240) goto LAB_0c8a2824;
        cVar39 = (byte **)0x3fffffff < ppbVar34;
        if ((bool)cVar39) goto LAB_0c8a3830;
        ppbVar42 = (byte **)FUN_0c689664((int)ppbVar34 << 2);
        bVar38 = ppbRam2013d23c != (byte **)0x0;
        ppbVar10 = ppbRam2013d23c;
        ppbRam2013d23c = ppbVar42;
        if (bVar38) goto LAB_0c8a2546;
LAB_0c8a2550:
        uVar30 = 0;
        ppbRam2013d240 = ppbVar34;
        *ppbRam2013d23c = (byte *)0x0;
        if (ppbVar34 != (byte **)0x1) goto LAB_0c8a2560;
        if (ppbRam2013d244 != (byte **)0x0) {
          ppbVar10 = (byte **)ppbRam2013d244[1];
LAB_0c8a2cba:
          ppbVar42 = ppbRam2013d244;
          ppbRam2013d23c[(uint)ppbVar10 & uVar30] = (byte *)&ppbRam2013d244;
          uVar29 = (uint)ppbVar10 & uVar30;
          ppbVar10 = (byte **)*ppbVar42;
          while (ppbVar34 = ppbVar10, ppbVar34 != (byte **)0x0) {
            while (uVar15 = (uint)ppbVar34[1] & uVar30, uVar15 != uVar29) {
              if (ppbRam2013d23c[uVar15] == (byte *)0x0) {
                ppbRam2013d23c[uVar15] = (byte *)ppbVar42;
                break;
              }
              *ppbVar42 = *ppbVar34;
              *ppbVar34 = *(byte **)ppbRam2013d23c[uVar15];
              *(byte ***)ppbRam2013d23c[uVar15] = ppbVar34;
              ppbVar34 = (byte **)*ppbVar42;
              if (ppbVar34 == (byte **)0x0) goto LAB_0c8a25ec;
            }
            uVar29 = uVar15;
            ppbVar42 = ppbVar34;
            ppbVar10 = (byte **)*ppbVar34;
          }
        }
      }
LAB_0c8a25ec:
      ppbVar42 = ppbRam2013d240;
      ppbVar10 = ppbRam2013d23c;
      if (((int)ppbRam2013d240 - 1U & (uint)ppbRam2013d240) == 0) {
        ppbVar8 = (byte **)((uint)ppbVar8 & (int)ppbRam2013d240 - 1U);
LAB_0c8a27fc:
        ppbStack_bc = (byte **)((int)ppbVar8 << 2);
        goto LAB_0c8a23e4;
      }
      if (ppbVar8 < ppbRam2013d240) goto LAB_0c8a27fc;
      iVar7 = (int)ppbVar8 - (int)ppbRam2013d240 * ((uint)ppbVar8 / (uint)ppbRam2013d240);
      ppbStack_bc = (byte **)(iVar7 * 4);
      pbVar36 = ppbRam2013d23c[iVar7];
      if (pbVar36 != (byte *)0x0) goto LAB_0c8a23ec;
LAB_0c8a2614:
      *ppbVar23 = (byte *)ppbRam2013d244;
      ppbRam2013d244 = ppbVar23;
      *(byte ****)((int)ppbVar10 + (int)ppbStack_bc) = &ppbRam2013d244;
      if (*ppbVar23 != (byte *)0x0) {
        ppbVar10 = *(byte ***)(*ppbVar23 + 4);
        if (((uint)ppbVar42 & (int)ppbVar42 - 1U) == 0) {
          ppbVar10 = (byte **)((uint)ppbVar10 & (int)ppbVar42 - 1U);
        }
        else if (ppbVar42 <= ppbVar10) {
          ppbVar10 = (byte **)((int)ppbVar10 - (int)ppbVar42 * ((uint)ppbVar10 / (uint)ppbVar42));
        }
        ppbRam2013d23c[(int)ppbVar10] = (byte *)ppbVar23;
      }
    }
    uRam2013d248 = uRam2013d248 + 1;
  }
  else {
    do {
      ppbRam2013d23c[(int)ppbVar23] = (byte *)0x0;
      ppbVar10 = ppbRam2013d244;
      ppbVar23 = (byte **)((int)ppbVar23 + 1);
    } while (ppbVar42 != ppbVar23);
    ppbRam2013d244 = (byte **)0x0;
    uRam2013d248 = 0;
    if (ppbVar10 == (byte **)0x0) goto LAB_0c8a227a;
    ppbVar42 = ppbVar10 + 2;
    FUN_0c15daf8(ppbVar42,auStack_a8);
    ppbVar10[5] = pbStack_9c;
    *(byte *)(ppbVar10 + 6) = (byte)pbStack_98;
    if ((int)((uint)*(byte *)(ppbVar10 + 2) << 0x1f) < 0) {
      ppbVar8 = (byte **)ppbVar10[3];
      pbVar36 = ppbVar10[4];
    }
    else {
      ppbVar8 = (byte **)(uint)(*(byte *)(ppbVar10 + 2) >> 1);
      pbVar36 = (byte *)((int)ppbVar10 + 9);
    }
    ppbVar34 = (byte **)*ppbVar10;
    ppbVar23 = ppbVar8;
    if ((byte **)0x3 < ppbVar8) {
      pbVar24 = pbVar36;
      ppbVar17 = ppbVar8;
      do {
        pbVar4 = pbVar24 + 4;
        ppbVar17 = (byte **)((int)ppbVar17 * 0x5bd1e995 ^
                            (*(int *)pbVar24 * 0x5bd1e995 ^
                            (uint)(*(int *)pbVar24 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        pbVar24 = pbVar4;
      } while (pbVar4 != pbVar36 + ((uint)(ppbVar8 + -1) & 0xfffffffc) + 4);
      ppbVar23 = (byte **)((uint)ppbVar8 & 3);
      pbVar36 = pbVar36 + ((uint)(ppbVar8 + -1) & 0xfffffffc) + 4;
      ppbVar8 = ppbVar17;
    }
    if (ppbVar23 == (byte **)0x2) {
LAB_0c8a2aac:
      ppbVar8 = (byte **)((uint)ppbVar8 ^ (uint)pbVar36[1] << 8);
LAB_0c8a1ebc:
      ppbVar8 = (byte **)(((uint)*pbVar36 ^ (uint)ppbVar8) * 0x5bd1e995);
    }
    else {
      if (ppbVar23 == (byte **)0x3) {
        ppbVar8 = (byte **)((uint)ppbVar8 ^ (uint)pbVar36[2] << 0x10);
        goto LAB_0c8a2aac;
      }
      if (ppbVar23 == (byte **)0x1) goto LAB_0c8a1ebc;
    }
    uVar30 = ((uint)ppbVar8 ^ (uint)ppbVar8 >> 0xd) * 0x5bd1e995;
    ppbVar17 = (byte **)(uVar30 ^ uVar30 >> 0xf);
    ppbVar10[1] = (byte *)ppbVar17;
    ppbVar31 = ppbRam2013d240;
    ppbVar25 = ppbVar10;
    if (ppbRam2013d240 != (byte **)0x0) {
      ppbStack_bc = (byte **)((int)ppbRam2013d240 + -1);
      uVar30 = (uint)ppbRam2013d240 & (uint)ppbStack_bc;
      if (uVar30 == 0) {
        ppbVar8 = (byte **)((uint)ppbStack_bc & (uint)ppbVar17);
      }
      else {
        ppbVar8 = ppbVar17;
        if (ppbRam2013d240 <= ppbVar17) {
          ppbVar8 = (byte **)((int)ppbVar17 -
                             (int)ppbRam2013d240 * ((uint)ppbVar17 / (uint)ppbRam2013d240));
        }
      }
      ppbVar9 = ppbRam2013d23c;
      ppbVar35 = ppbStack_bc;
      if ((ppbRam2013d23c[(int)ppbVar8] == (byte *)0x0) ||
         (ppbVar23 = *(byte ***)ppbRam2013d23c[(int)ppbVar8], ppbVar23 == (byte **)0x0))
      goto LAB_0c8a1f80;
      ppbStack_c4 = ppbVar10;
      ppbStack_cc = ppbRam2013d23c;
      ppbStack_c8 = ppbStack_bc;
      ppbStack_c0 = ppbVar34;
      do {
        ppbVar26 = (byte **)ppbVar23[1];
        ppbVar34 = ppbStack_c0;
        if (ppbVar17 != ppbVar26) {
          ppbVar9 = ppbStack_cc;
          ppbVar25 = ppbStack_c4;
          ppbVar35 = ppbStack_c8;
          if (uVar30 == 0) {
            while ((ppbVar8 == (byte **)((uint)ppbVar26 & (uint)ppbStack_bc) &&
                   (ppbVar23 = (byte **)*ppbVar23, ppbVar23 != (byte **)0x0))) {
              ppbVar26 = (byte **)ppbVar23[1];
              if (ppbVar17 == ppbVar26) goto LAB_0c8a1f3e;
            }
          }
          else {
            while( true ) {
              if (ppbVar31 <= ppbVar26) {
                ppbVar26 = (byte **)((int)ppbVar26 -
                                    (int)ppbVar31 * ((uint)ppbVar26 / (uint)ppbVar31));
              }
              if ((ppbVar8 != ppbVar26) || (ppbVar23 = (byte **)*ppbVar23, ppbVar23 == (byte **)0x0)
                 ) break;
              ppbVar26 = (byte **)ppbVar23[1];
              if (ppbVar17 == ppbVar26) goto LAB_0c8a1f3e;
            }
          }
LAB_0c8a1f80:
          fVar41 = (float)(uRam2013d248 + 1);
          fVar40 = (float)ppbVar31 * fRam2013d24c;
          if (fVar41 != fVar40 && fVar41 < fVar40 == (NAN(fVar41) || NAN(fVar40))) {
            ppbVar8 = (byte **)((int)ppbVar31 * 2);
            ppbVar10 = ppbVar25;
            if (ppbVar31 < (byte **)0x3) goto LAB_0c8a2caa;
            fVar40 = (float)FPRoundInt(fVar41 / fRam2013d24c,0x20,1,0);
            ppbVar42 = (byte **)((uint)(0.0 < fVar40) * (int)fVar40);
            if (((uint)ppbStack_bc & (uint)ppbVar31) != 0) {
              ppbVar8 = (byte **)((int)ppbVar8 + 1);
            }
            if (ppbVar8 < ppbVar42) {
              ppbVar8 = ppbVar42;
            }
            if (ppbVar8 != (byte **)0x1) goto LAB_0c8a1fdc;
            ppbVar8 = (byte **)0x2;
            goto LAB_0c8a2b20;
          }
          goto LAB_0c8a20b4;
        }
LAB_0c8a1f3e:
        bVar1 = *(byte *)(ppbVar23 + 2);
        if ((bVar1 & 1) == 0) {
          pbVar36 = (byte *)(uint)(bVar1 >> 1);
          if ((int)((uint)*(byte *)ppbVar42 << 0x1f) < 0) goto LAB_0c8a27de;
          if (pbVar36 != (byte *)(uint)(*(byte *)ppbVar42 >> 1)) goto LAB_0c8a1f6e;
          pbVar24 = (byte *)((int)ppbVar10 + 9);
LAB_0c8a27b6:
          if (pbVar36 != (byte *)0x0) {
            pbVar24 = pbVar24 + -1;
            ppbVar25 = ppbVar23 + 2;
            do {
              ppbVar25 = (byte **)((int)ppbVar25 + 1);
              pbVar24 = pbVar24 + 1;
              if (*(byte *)ppbVar25 != *pbVar24) goto LAB_0c8a1f6e;
            } while ((byte *)((int)ppbVar23 + (int)(pbVar36 + (8 - (int)ppbVar25))) != (byte *)0x0);
          }
          goto LAB_0c8a20e2;
        }
        pbVar36 = ppbVar23[3];
        if ((int)((uint)*(byte *)ppbVar42 << 0x1f) < 0) {
LAB_0c8a27de:
          if (ppbVar10[3] == pbVar36) {
            pbVar24 = ppbVar10[4];
            if ((bVar1 & 1) == 0) goto LAB_0c8a27b6;
            pbVar36 = ppbVar23[4];
            goto LAB_0c8a1f64;
          }
        }
        else if (pbVar36 == (byte *)(uint)(*(byte *)ppbVar42 >> 1)) {
          pbVar36 = ppbVar23[4];
          pbVar24 = (byte *)((int)ppbVar10 + 9);
LAB_0c8a1f64:
          iVar7 = FUN_0c130b48(pbVar36,pbVar24);
          ppbVar34 = ppbStack_c0;
          if (iVar7 == 0) goto LAB_0c8a20e2;
        }
LAB_0c8a1f6e:
        ppbVar23 = (byte **)*ppbVar23;
        ppbVar9 = ppbStack_cc;
        ppbVar25 = ppbStack_c4;
        ppbVar34 = ppbStack_c0;
        ppbVar35 = ppbStack_c8;
        if (ppbVar23 == (byte **)0x0) goto LAB_0c8a1f80;
      } while( true );
    }
    fVar40 = fRam2013d24c * 0.0;
    fVar41 = (float)(uRam2013d248 + 1);
    if (fVar41 == fVar40 || fVar41 < fVar40 != (NAN(fVar41) || NAN(fVar40))) {
      ppbVar42 = (byte **)0x1;
    }
    else {
      ppbVar8 = (byte **)0x0;
LAB_0c8a2caa:
      ppbVar42 = (byte **)((int)ppbVar8 + 1);
      ppbVar25 = ppbVar10;
    }
    fVar40 = (float)FPRoundInt(fVar41 / fRam2013d24c,0x20,1,0);
    ppbVar8 = (byte **)((uint)(0.0 < fVar40) * (int)fVar40);
    if (ppbVar8 < ppbVar42) {
      ppbVar8 = ppbVar42;
    }
    if (ppbVar8 == (byte **)0x1) {
      if ((byte **)0x1 < ppbVar31) {
        ppbVar8 = (byte **)0x2;
        goto LAB_0c8a2b1a;
      }
      ppbVar42 = (byte **)FUN_0c689664(8);
      if (ppbRam2013d23c != (byte **)0x0) {
        ppbVar8 = (byte **)0x2;
        ppbVar23 = ppbRam2013d23c;
        ppbRam2013d23c = ppbVar42;
LAB_0c8a2000:
        FUN_0c688864(ppbVar23,(int)ppbRam2013d240 << 2);
        goto LAB_0c8a200a;
      }
      ppbVar8 = (byte **)0x2;
      ppbRam2013d23c = ppbVar42;
      *ppbVar42 = (byte *)0x0;
      ppbRam2013d240 = (byte **)0x2;
LAB_0c8a2016:
      iVar7 = 4;
      do {
        *(undefined4 *)((int)ppbRam2013d23c + iVar7) = 0;
        ppbVar42 = ppbRam2013d244;
        iVar7 = iVar7 + 4;
      } while (iVar7 != (int)ppbVar8 * 4);
      ppbVar31 = ppbRam2013d240;
      if (ppbRam2013d244 != (byte **)0x0) {
        pbVar36 = (byte *)((int)ppbVar8 + -1);
        ppbVar23 = (byte **)ppbRam2013d244[1];
        if (((uint)pbVar36 & (uint)ppbVar8) == 0) goto LAB_0c8a2e8c;
        if (ppbVar8 <= ppbVar23) {
          ppbVar23 = (byte **)((int)ppbVar23 - (int)ppbVar8 * ((uint)ppbVar23 / (uint)ppbVar8));
        }
        ppbRam2013d23c[(int)ppbVar23] = (byte *)&ppbRam2013d244;
        ppbVar10 = (byte **)*ppbVar42;
        ppbVar31 = ppbRam2013d240;
        if (ppbVar10 == (byte **)0x0) goto LAB_0c8a20a6;
        do {
          ppbVar17 = (byte **)ppbVar10[1];
          if (ppbVar8 <= ppbVar17) {
            ppbVar17 = (byte **)((int)ppbVar17 - (int)ppbVar8 * ((uint)ppbVar17 / (uint)ppbVar8));
          }
          if (ppbVar17 == ppbVar23) {
LAB_0c8a209c:
            ppbVar31 = (byte **)*ppbVar10;
            ppbVar42 = ppbVar10;
            ppbVar23 = ppbVar17;
          }
          else {
            if (ppbRam2013d23c[(int)ppbVar17] == (byte *)0x0) {
              ppbRam2013d23c[(int)ppbVar17] = (byte *)ppbVar42;
              goto LAB_0c8a209c;
            }
            *ppbVar42 = *ppbVar10;
            *ppbVar10 = *(byte **)ppbRam2013d23c[(int)ppbVar17];
            *(byte ***)ppbRam2013d23c[(int)ppbVar17] = ppbVar10;
            ppbVar31 = (byte **)*ppbVar42;
          }
          ppbVar10 = ppbVar31;
          ppbVar31 = ppbRam2013d240;
        } while (ppbVar10 != (byte **)0x0);
      }
LAB_0c8a20a6:
      ppbVar35 = (byte **)((int)ppbVar31 + -1);
      ppbVar17 = (byte **)ppbVar25[1];
      uVar30 = (uint)ppbVar31 & (uint)ppbVar35;
      ppbVar9 = ppbRam2013d23c;
LAB_0c8a20b4:
      if (uVar30 == 0) goto LAB_0c8a2b74;
      if (ppbVar31 <= ppbVar17) {
        ppbVar17 = (byte **)((int)ppbVar17 - (int)ppbVar31 * ((uint)ppbVar17 / (uint)ppbVar31));
      }
      pbVar36 = ppbVar9[(int)ppbVar17];
    }
    else {
LAB_0c8a1fdc:
      if (((int)ppbVar8 - 1U & (uint)ppbVar8) != 0) {
        ppbVar8 = (byte **)FUN_0c14b6ec(ppbVar8);
        ppbVar31 = ppbRam2013d240;
      }
      if (ppbVar31 < ppbVar8) {
        cVar39 = (byte **)0x3fffffff < ppbVar8;
        if ((bool)cVar39) goto LAB_0c8a3830;
        ppbVar42 = (byte **)FUN_0c689664((int)ppbVar8 << 2);
        bVar38 = ppbRam2013d23c != (byte **)0x0;
        ppbVar23 = ppbRam2013d23c;
        ppbRam2013d23c = ppbVar42;
        if (bVar38) goto LAB_0c8a2000;
LAB_0c8a200a:
        pbVar36 = (byte *)0x0;
        ppbRam2013d240 = ppbVar8;
        *ppbRam2013d23c = (byte *)0x0;
        if (ppbVar8 != (byte **)0x1) goto LAB_0c8a2016;
        ppbVar31 = ppbRam2013d240;
        if (ppbRam2013d244 != (byte **)0x0) {
          ppbVar23 = (byte **)ppbRam2013d244[1];
LAB_0c8a2e8c:
          ppbVar42 = ppbRam2013d244;
          ppbRam2013d23c[(uint)ppbVar23 & (uint)pbVar36] = (byte *)&ppbRam2013d244;
          uVar30 = (uint)ppbVar23 & (uint)pbVar36;
          ppbVar23 = (byte **)*ppbVar42;
          while (ppbVar10 = ppbVar23, ppbVar31 = ppbRam2013d240, ppbVar10 != (byte **)0x0) {
            uVar29 = (uint)ppbVar10[1] & (uint)pbVar36;
            if (uVar29 != uVar30) {
              if (ppbRam2013d23c[uVar29] == (byte *)0x0) {
                ppbRam2013d23c[uVar29] = (byte *)ppbVar42;
              }
              else {
                *ppbVar42 = *ppbVar10;
                *ppbVar10 = *(byte **)ppbRam2013d23c[uVar29];
                *(byte ***)ppbRam2013d23c[uVar29] = ppbVar10;
                ppbVar10 = ppbVar42;
                uVar29 = uVar30;
              }
            }
            uVar30 = uVar29;
            ppbVar42 = ppbVar10;
            ppbVar23 = (byte **)*ppbVar10;
          }
        }
        goto LAB_0c8a20a6;
      }
LAB_0c8a2b1a:
      if (ppbVar31 <= ppbVar8) goto LAB_0c8a20a6;
LAB_0c8a2b20:
      fVar40 = (float)FPRoundInt((float)uRam2013d248 / fRam2013d24c,0x20,1,0);
      ppbVar42 = (byte **)((uint)(0.0 < fVar40) * (int)fVar40);
      ppbVar23 = ppbVar8;
      if (((byte **)0x2 < ppbVar31) && (((int)ppbVar31 - 1U & (uint)ppbVar31) == 0)) {
        if ((byte **)0x1 < ppbVar42) {
          ppbVar42 = (byte **)(1 << (0x20U - LZCOUNT((int)ppbVar42 + -1) & 0xff));
          if (ppbVar8 < ppbVar42) goto LAB_0c8a2f52;
          goto LAB_0c8a2f58;
        }
        if (ppbVar42 <= ppbVar8) goto LAB_0c8a2b50;
        ppbVar23 = (byte **)0x1;
LAB_0c8a2f60:
        ppbVar10 = (byte **)FUN_0c689664((int)ppbVar23 * 4);
        ppbVar42 = ppbRam2013d23c;
        bVar38 = ppbRam2013d23c != (byte **)0x0;
        ppbRam2013d23c = ppbVar10;
        if (bVar38) {
          FUN_0c688864(ppbVar42,(int)ppbRam2013d240 << 2);
        }
        uVar30 = 0;
        ppbRam2013d240 = ppbVar23;
        *ppbRam2013d23c = (byte *)0x0;
        if (ppbVar23 == (byte **)0x1) {
          ppbVar31 = ppbRam2013d240;
          if (ppbRam2013d244 != (byte **)0x0) {
            ppbVar42 = (byte **)ppbRam2013d244[1];
LAB_0c8a37ba:
            ppbVar23 = ppbRam2013d244;
            ppbRam2013d23c[(uint)ppbVar42 & uVar30] = (byte *)&ppbRam2013d244;
            uVar29 = (uint)ppbVar42 & uVar30;
            ppbVar42 = (byte **)*ppbVar23;
            while (ppbVar10 = ppbVar42, ppbVar31 = ppbRam2013d240, ppbVar10 != (byte **)0x0) {
              uVar15 = (uint)ppbVar10[1] & uVar30;
              if (uVar15 != uVar29) {
                if (ppbRam2013d23c[uVar15] == (byte *)0x0) {
                  ppbRam2013d23c[uVar15] = (byte *)ppbVar23;
                }
                else {
                  *ppbVar23 = *ppbVar10;
                  *ppbVar10 = *(byte **)ppbRam2013d23c[uVar15];
                  *(byte ***)ppbRam2013d23c[uVar15] = ppbVar10;
                  uVar15 = uVar29;
                  ppbVar10 = ppbVar23;
                }
              }
              uVar29 = uVar15;
              ppbVar23 = ppbVar10;
              ppbVar42 = (byte **)*ppbVar10;
            }
          }
        }
        else {
          iVar7 = 4;
          do {
            *(undefined4 *)((int)ppbRam2013d23c + iVar7) = 0;
            ppbVar10 = ppbRam2013d244;
            iVar7 = iVar7 + 4;
          } while ((int)ppbVar23 * 4 - iVar7 != 0);
          ppbVar31 = ppbRam2013d240;
          if (ppbRam2013d244 != (byte **)0x0) {
            uVar30 = (int)ppbVar23 - 1;
            ppbVar42 = (byte **)ppbRam2013d244[1];
            if ((uVar30 & (uint)ppbVar23) == 0) goto LAB_0c8a37ba;
            if (ppbVar23 <= ppbVar42) {
              ppbVar42 = (byte **)((int)ppbVar42 - (int)ppbVar23 * ((uint)ppbVar42 / (uint)ppbVar23)
                                  );
            }
            ppbRam2013d23c[(int)ppbVar42] = (byte *)&ppbRam2013d244;
            ppbVar8 = (byte **)*ppbVar10;
            while (ppbVar17 = ppbVar8, ppbVar31 = ppbRam2013d240, ppbVar17 != (byte **)0x0) {
              ppbVar31 = (byte **)ppbVar17[1];
              if (ppbVar23 <= ppbVar31) {
                ppbVar31 = (byte **)((int)ppbVar31 -
                                    (int)ppbVar23 * ((uint)ppbVar31 / (uint)ppbVar23));
              }
              if (ppbVar31 != ppbVar42) {
                if (ppbRam2013d23c[(int)ppbVar31] == (byte *)0x0) {
                  ppbRam2013d23c[(int)ppbVar31] = (byte *)ppbVar10;
                }
                else {
                  *ppbVar10 = *ppbVar17;
                  *ppbVar17 = *(byte **)ppbRam2013d23c[(int)ppbVar31];
                  *(byte ***)ppbRam2013d23c[(int)ppbVar31] = ppbVar17;
                  ppbVar17 = ppbVar10;
                  ppbVar31 = ppbVar42;
                }
              }
              ppbVar42 = ppbVar31;
              ppbVar10 = ppbVar17;
              ppbVar8 = (byte **)*ppbVar17;
            }
          }
        }
        goto LAB_0c8a20a6;
      }
      ppbVar42 = (byte **)FUN_0c14b6ec(ppbVar42);
      if (ppbVar8 < ppbVar42) {
LAB_0c8a2f52:
        bVar38 = ppbVar31 <= ppbVar42;
        ppbVar23 = ppbVar42;
        ppbVar31 = ppbRam2013d240;
        if (bVar38) goto LAB_0c8a20a6;
LAB_0c8a2f58:
        cVar39 = (byte **)0x3fffffff < ppbVar23;
        if ((bool)cVar39) goto LAB_0c8a3830;
        goto LAB_0c8a2f60;
      }
LAB_0c8a2b50:
      ppbVar42 = ppbRam2013d23c;
      if (ppbVar8 != (byte **)0x0) goto LAB_0c8a2f58;
      bVar38 = ppbRam2013d23c != (byte **)0x0;
      ppbVar9 = ppbRam2013d23c;
      ppbRam2013d23c = ppbVar8;
      if (bVar38) {
        FUN_0c688864(ppbVar42,(int)ppbRam2013d240 << 2);
        ppbVar9 = ppbRam2013d23c;
      }
      ppbVar31 = (byte **)0x0;
      ppbVar35 = (byte **)0xffffffff;
      ppbVar17 = (byte **)ppbVar25[1];
      ppbRam2013d240 = ppbVar8;
LAB_0c8a2b74:
      ppbVar17 = (byte **)((uint)ppbVar17 & (uint)ppbVar35);
      pbVar36 = ppbVar9[(int)ppbVar17];
      uVar30 = 0;
    }
    if (pbVar36 == (byte *)0x0) {
      *ppbVar25 = (byte *)ppbRam2013d244;
      ppbRam2013d244 = ppbVar25;
      ppbRam2013d23c[(int)ppbVar17] = (byte *)&ppbRam2013d244;
      if (*ppbVar25 != (byte *)0x0) {
        ppbVar42 = *(byte ***)(*ppbVar25 + 4);
        if (uVar30 == 0) {
          ppbVar42 = (byte **)((uint)ppbVar42 & (uint)ppbVar35);
        }
        else if (ppbVar31 <= ppbVar42) {
          ppbVar42 = (byte **)((int)ppbVar42 - (int)ppbVar31 * ((uint)ppbVar42 / (uint)ppbVar31));
        }
        ppbRam2013d23c[(int)ppbVar42] = (byte *)ppbVar25;
      }
    }
    else {
      *ppbVar25 = *(byte **)pbVar36;
      *(byte ***)pbVar36 = ppbVar25;
    }
    uRam2013d248 = uRam2013d248 + 1;
LAB_0c8a20e2:
    if (ppbVar34 == (byte **)0x0) goto LAB_0c8a23f8;
    bVar1 = *(byte *)(ppbVar34 + 2);
    ppbVar42 = (byte **)*ppbVar34;
    while (ppbVar23 = ppbVar42, -1 < (int)((uint)bVar1 << 0x1f)) {
      FUN_0c688864(ppbVar34,0x1c);
      if (ppbVar23 == (byte **)0x0) goto LAB_0c8a23f8;
LAB_0c8a2108:
      ppbVar42 = (byte **)*ppbVar23;
      ppbVar34 = ppbVar23;
      bVar1 = *(byte *)(ppbVar23 + 2);
    }
    FUN_0c688864(ppbVar34[4],(uint)ppbVar34[2] & 0xfffffffe);
    FUN_0c688864(ppbVar34,0x1c);
    if (ppbVar23 != (byte **)0x0) goto LAB_0c8a2108;
  }
LAB_0c8a23f8:
  if ((int)auStack_a8 << 0x1f < 0) {
    FUN_0c688864(pbStack_a0,(uint)auStack_a8 & 0xfffffffe);
    if (-1 < (int)pbRam2013d230 << 0x1f) goto LAB_0c8a240c;
LAB_0c8a34da:
    puVar3 = puRam2013d238;
    ppbVar42 = ppbRam2013d234;
    if (ppbRam2013d234 < (byte **)0xb) {
      uStack_7c = (byte *)CONCAT31(uStack_7c._1_3_,(char)((int)ppbRam2013d234 << 1));
      puVar11 = (undefined *)((int)&uStack_7c + 1);
    }
    else {
      cVar39 = (byte **)0xffffffee < ppbRam2013d234;
      ppbVar8 = &pbRam2013d230;
      ppbVar23 = ppbRam2013d234;
      if ((byte **)0xffffffef < ppbRam2013d234) goto LAB_0c8a3830;
      ppbVar23 = ppbRam2013d234 + 4;
      puVar11 = (undefined *)FUN_0c689664((uint)ppbVar23 & 0xfffffff0);
      uStack_7c = (byte *)((uint)ppbVar23 & 0xfffffff0 | 1);
      ppbStack_78 = ppbVar42;
      puStack_74 = puVar11;
    }
    func_0x0c4c7d80(puVar11,puVar3,(byte *)((int)ppbVar42 + 1));
  }
  else {
    if ((int)pbRam2013d230 << 0x1f < 0) goto LAB_0c8a34da;
LAB_0c8a240c:
    uStack_7c = pbRam2013d230;
    ppbStack_78 = ppbRam2013d234;
    puStack_74 = puRam2013d238;
  }
  uVar5 = FUN_0c8cb898();
  FUN_0c8a0364(&uStack_7c,&ppbRam2013d250,uVar5);
  ppbVar42 = ppbRam2013d234;
  puVar3 = puRam2013d238;
  if ((int)uStack_7c << 0x1f < 0) {
    FUN_0c688864(puStack_74,(uint)uStack_7c & 0xfffffffe);
    ppbVar42 = ppbRam2013d234;
    puVar3 = puRam2013d238;
  }
  ppbRam2013d234 = ppbVar42;
  puRam2013d238 = puVar3;
  pbVar36 = pbRam2013d230;
  if (-1 < (int)pbRam2013d230 << 0x1f) goto LAB_0c8a2440;
  if (ppbVar42 < (byte **)0xb) {
    uStack_7c._1_3_ = (undefined3)((uint)uStack_7c >> 8);
    uStack_7c = (byte *)CONCAT31(uStack_7c._1_3_,(char)((int)ppbVar42 << 1));
    puVar11 = (undefined *)((int)&uStack_7c + 1);
  }
  else {
    cVar39 = (byte **)0xffffffee < ppbVar42;
    ppbVar8 = &pbRam2013d230;
    ppbVar23 = (byte **)&uStack_7c;
    if ((byte **)0xffffffef < ppbVar42) goto LAB_0c8a3830;
    puVar11 = (undefined *)FUN_0c689664((uint)(ppbVar42 + 4) & 0xfffffff0);
    uStack_7c = (byte *)((uint)(ppbVar42 + 4) & 0xfffffff0 | 1);
    ppbStack_78 = ppbVar42;
    puStack_74 = puVar11;
  }
  func_0x0c4c7d80(puVar11,puVar3,(byte *)((int)ppbVar42 + 1));
  pbVar36 = uStack_7c;
  ppbVar42 = ppbStack_78;
  puVar3 = puStack_74;
LAB_0c8a2440:
  puStack_74 = puVar3;
  ppbStack_78 = ppbVar42;
  uStack_7c = pbVar36;
  uVar5 = FUN_0c8cb8ac();
  FUN_0c8a0f28(&uStack_7c,&ppbRam2013d23c,uVar5);
  if ((int)uStack_7c << 0x1f < 0) {
    FUN_0c688864(puStack_74,(uint)uStack_7c & 0xfffffffe);
    return;
  }
  return;
}


