// FUN_0c8a186c @ 0xc8a186c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8a24b2) */
/* WARNING: Removing unreachable block (ram,0x0c8a24be) */
/* WARNING: Removing unreachable block (ram,0x0c8a22ce) */
/* WARNING: Removing unreachable block (ram,0x0c8a22d4) */
/* WARNING: Removing unreachable block (ram,0x0c8a2bc2) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffff0c : 0x0c8a38e2 */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0c8a186c(uint param_1,int *param_2,uint param_3,int *param_4)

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
  undefined *puVar10;
  int iVar11;
  byte *pbVar12;
  int *piVar13;
  undefined4 *puVar14;
  uint uVar15;
  byte **ppbVar16;
  undefined1 uVar17;
  int *piVar18;
  uint uVar19;
  int *piVar20;
  int iVar21;
  byte **ppbVar22;
  byte **ppbVar23;
  byte **ppbVar24;
  byte **ppbVar25;
  uint uVar26;
  byte *pbVar27;
  int *unaff_r5;
  int *piVar28;
  int *unaff_r6;
  int unaff_r7;
  undefined1 *puVar29;
  uint uVar30;
  uint uVar31;
  uint unaff_r9;
  uint uVar32;
  byte *unaff_r11;
  byte **ppbVar33;
  byte **ppbVar34;
  byte *pbVar35;
  uint in_lr;
  undefined4 uVar36;
  undefined1 in_ZR;
  undefined1 in_CY;
  bool bVar37;
  char cVar38;
  float fVar39;
  float fVar40;
  byte **ppbVar41;
  float fVar42;
  byte **ppbVar43;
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
  
  while( true ) {
    uVar15 = param_3;
    if (!(bool)in_CY || (bool)in_ZR) {
      uVar15 = param_3 - unaff_r9 * (param_3 / unaff_r9);
    }
    piVar18 = param_2;
    if (uVar15 != param_1) {
      if (*(int *)(*unaff_r5 + uVar15 * 4) == 0) {
        *(int **)(*unaff_r5 + uVar15 * 4) = param_4;
      }
      else {
        *param_4 = *param_2;
        *param_2 = **(int **)(*unaff_r5 + uVar15 * 4);
        **(int **)(*unaff_r5 + uVar15 * 4) = (int)param_2;
        uVar15 = param_1;
        piVar18 = param_4;
      }
    }
    param_2 = (int *)*piVar18;
    if (param_2 == (int *)0x0) break;
    param_3 = param_2[1];
    in_CY = param_3 <= unaff_r9;
    in_ZR = unaff_r9 == param_3;
    param_1 = uVar15;
    param_4 = piVar18;
  }
  uVar15 = unaff_r5[1];
  iVar7 = *unaff_r5;
  if ((uVar15 - 1 & uVar15) == 0) {
    in_lr = in_lr & uVar15 - 1;
LAB_0c8a18a6:
    iVar21 = in_lr << 2;
    *(int *)(unaff_r7 + 8) = iVar21;
  }
  else {
    if (in_lr < uVar15) goto LAB_0c8a18a6;
    iVar21 = (in_lr - uVar15 * (in_lr / uVar15)) * 4;
    *(int *)(unaff_r7 + 8) = iVar21;
  }
  piVar18 = *(int **)(iVar7 + iVar21);
  if (piVar18 == (int *)0x0) {
    iVar21 = unaff_r5[2];
    unaff_r5[2] = (int)unaff_r6;
    *unaff_r6 = iVar21;
    *(int **)(iVar7 + *(int *)(unaff_r7 + 8)) = unaff_r5 + 2;
    if (*unaff_r6 != 0) {
      uVar30 = *(uint *)(*unaff_r6 + 4);
      if ((uVar15 & uVar15 - 1) == 0) {
        uVar30 = uVar30 & uVar15 - 1;
      }
      else if (uVar15 <= uVar30) {
        uVar30 = uVar30 - uVar15 * (uVar30 / uVar15);
      }
      *(int **)(*unaff_r5 + uVar30 * 4) = unaff_r6;
    }
  }
  else {
    *unaff_r6 = *piVar18;
    *piVar18 = (int)unaff_r6;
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
  uVar15 = unaff_r5[1];
  if ((*unaff_r11 & 1) == 0) {
    pbVar35 = unaff_r11 + 1;
    uVar30 = (uint)(*unaff_r11 >> 1);
    uVar26 = uVar30;
    pbVar12 = pbVar35;
    if (3 < uVar30) goto LAB_0c8a1274;
LAB_0c8a13be:
    uVar32 = uVar30;
    uVar26 = uVar30;
    pbVar12 = pbVar35;
    if (uVar30 != 2) goto LAB_0c8a12ac;
LAB_0c8a13ca:
    uVar30 = uVar30 ^ (uint)pbVar35[1] << 8;
  }
  else {
    uVar30 = *(uint *)(unaff_r11 + 4);
    pbVar35 = *(byte **)(unaff_r11 + 8);
    uVar26 = uVar30;
    pbVar12 = pbVar35;
    if (uVar30 < 4) goto LAB_0c8a13be;
LAB_0c8a1274:
    pbVar35 = pbVar12 + (uVar26 - 4 & 0xfffffffc) + 4;
    pbVar27 = pbVar12;
    uVar30 = uVar26;
    do {
      pbVar4 = pbVar27 + 4;
      uVar30 = uVar30 * 0x5bd1e995 ^
               (*(int *)pbVar27 * 0x5bd1e995 ^ (uint)(*(int *)pbVar27 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar27 = pbVar4;
    } while (pbVar4 != pbVar35);
    uVar32 = uVar26 & 3;
    if ((uVar26 & 3) == 2) goto LAB_0c8a13ca;
LAB_0c8a12ac:
    if (uVar32 == 3) {
      uVar30 = uVar30 ^ (uint)pbVar35[2] << 0x10 ^ (uint)pbVar35[1] << 8;
    }
    else if (uVar32 != 1) goto LAB_0c8a12c0;
  }
  uVar30 = (*pbVar35 ^ uVar30) * 0x5bd1e995;
LAB_0c8a12c0:
  if (uVar15 != 0) {
    uVar30 = (uVar30 ^ uVar30 >> 0xd) * 0x5bd1e995;
    uVar32 = uVar15 - 1;
    uVar30 = uVar30 ^ uVar30 >> 0xf;
    *(uint *)(unaff_r7 + 0x14) = uVar32 & uVar15;
    if ((uVar32 & uVar15) == 0) {
      uVar31 = uVar30 & uVar32;
    }
    else {
      uVar31 = uVar30;
      if (uVar15 <= uVar30) {
        uVar31 = uVar30 - uVar15 * (uVar30 / uVar15);
      }
    }
    piVar18 = *(int **)(*unaff_r5 + uVar31 * 4);
    if (piVar18 != (int *)0x0) {
      for (piVar18 = (int *)*piVar18; piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
        uVar19 = piVar18[1];
        if (uVar30 == uVar19) {
LAB_0c8a1312:
          uVar19 = (uint)*(byte *)(piVar18 + 2);
          pbVar35 = (byte *)(piVar18 + 2);
          if ((int)(uVar19 << 0x1f) < 0) goto LAB_0c8a1324;
LAB_0c8a13f6:
          if (uVar26 == uVar19 >> 1) {
            if (uVar26 != 0) {
              pbVar4 = pbVar12 + -1;
              pbVar27 = pbVar35;
              while( true ) {
                pbVar27 = pbVar27 + 1;
                pbVar4 = pbVar4 + 1;
                if (*pbVar27 != *pbVar4) break;
                if (pbVar35 + ((uVar19 >> 1) - (int)pbVar27) == (byte *)0x0) goto LAB_0c8a1420;
              }
              goto LAB_0c8a133e;
            }
            goto LAB_0c8a1420;
          }
        }
        else {
          if (*(int *)(unaff_r7 + 0x14) != 0) {
            do {
              while (uVar15 <= uVar19) {
                if (uVar31 != uVar19 - uVar15 * (uVar19 / uVar15)) {
                  return;
                }
                piVar18 = (int *)*piVar18;
                if (piVar18 == (int *)0x0) {
                  return;
                }
                uVar19 = piVar18[1];
                if (uVar19 == uVar30) goto LAB_0c8a1312;
              }
              if (uVar19 != uVar31) {
                return;
              }
              piVar18 = (int *)*piVar18;
              if (piVar18 == (int *)0x0) {
                return;
              }
              uVar19 = piVar18[1];
            } while (uVar30 != uVar19);
            goto LAB_0c8a1312;
          }
          do {
            if (uVar31 != (uVar19 & uVar32)) {
              return;
            }
            piVar18 = (int *)*piVar18;
            if (piVar18 == (int *)0x0) {
              return;
            }
            uVar19 = piVar18[1];
          } while (uVar30 != uVar19);
          uVar19 = (uint)*(byte *)(piVar18 + 2);
          pbVar35 = (byte *)(piVar18 + 2);
          if (-1 < (int)(uVar19 << 0x1f)) goto LAB_0c8a13f6;
LAB_0c8a1324:
          if (*(uint *)(pbVar35 + 4) == uVar26) {
            uVar5 = *(undefined4 *)(pbVar35 + 8);
            *(byte **)(unaff_r7 + 0xc) = pbVar12;
            iVar7 = FUN_0c130b48(uVar5,pbVar12,uVar26);
            pbVar12 = *(byte **)(unaff_r7 + 0xc);
            if (iVar7 == 0) {
LAB_0c8a1420:
              iVar7 = *(int *)(*(int *)(unaff_r7 + 0x10) + 8);
              if (iVar7 == 0) {
                return;
              }
              *(byte **)(unaff_r7 + 0x10) = pbVar35;
              *(int *)(unaff_r7 + 0x14) = iVar7;
              *(int **)(unaff_r7 + 0xc) = piVar18 + 6;
              goto LAB_0c8a1460;
            }
          }
        }
LAB_0c8a133e:
      }
    }
  }
  return;
LAB_0c8a1460:
  piVar28 = *(int **)(unaff_r7 + 0xc);
  piVar18 = *(int **)(*(int *)(unaff_r7 + 0x10) + 0x10);
  iVar7 = *(int *)(unaff_r7 + 0x14);
  *(int *)(unaff_r7 + 8) = iVar7 + 8;
  piVar6 = piVar28;
  if (piVar18 != (int *)0x0) {
    if ((*(byte *)(iVar7 + 8) & 1) == 0) {
      uVar15 = (uint)(*(byte *)(iVar7 + 8) >> 1);
      do {
        while( true ) {
          piVar28 = piVar18;
          if ((int)((uint)*(byte *)(piVar28 + 4) << 0x1f) < 0) {
            uVar30 = piVar28[5];
            pbVar35 = (byte *)piVar28[6];
          }
          else {
            uVar30 = (uint)(*(byte *)(piVar28 + 4) >> 1);
            pbVar35 = (byte *)((int)piVar28 + 0x11);
          }
          uVar26 = uVar15;
          if (uVar30 <= uVar15) {
            uVar26 = uVar30;
          }
          iVar21 = FUN_0c130b48(iVar7 + 9,pbVar35,uVar26);
          if (iVar21 != 0) break;
          if (uVar15 < uVar30) goto LAB_0c8a1514;
LAB_0c8a14f6:
          iVar21 = FUN_0c130b48(pbVar35,iVar7 + 9,uVar26);
          if (iVar21 == 0) {
            if (uVar15 <= uVar30) goto LAB_0c8a144e;
            piVar18 = (int *)piVar28[1];
          }
          else {
            if (-1 < iVar21) goto LAB_0c8a144e;
            piVar18 = (int *)piVar28[1];
          }
          if (piVar18 == (int *)0x0) goto LAB_0c8a1528;
          piVar6 = piVar28 + 1;
        }
        if (-1 < iVar21) goto LAB_0c8a14f6;
LAB_0c8a1514:
        piVar18 = (int *)*piVar28;
        piVar6 = piVar28;
      } while ((int *)*piVar28 != (int *)0x0);
    }
    else {
      pbVar12 = *(byte **)(iVar7 + 0xc);
      uVar5 = *(undefined4 *)(iVar7 + 0x10);
LAB_0c8a1480:
      do {
        piVar28 = piVar18;
        if ((int)((uint)*(byte *)(piVar28 + 4) << 0x1f) < 0) {
          pbVar27 = (byte *)piVar28[5];
          iVar7 = piVar28[6];
        }
        else {
          pbVar27 = (byte *)(uint)(*(byte *)(piVar28 + 4) >> 1);
          iVar7 = (int)piVar28 + 0x11;
        }
        pbVar35 = pbVar27;
        if (pbVar12 <= pbVar27) {
          pbVar35 = pbVar12;
        }
        iVar21 = FUN_0c130b48(uVar5,iVar7,pbVar35);
        if (iVar21 == 0) {
          if (pbVar27 <= pbVar12) {
LAB_0c8a143c:
            iVar7 = FUN_0c130b48(iVar7,uVar5,pbVar35);
            if (iVar7 == 0) {
              if (pbVar12 <= pbVar27) goto LAB_0c8a144e;
            }
            else if (-1 < iVar7) goto LAB_0c8a144e;
            if ((int *)piVar28[1] == (int *)0x0) goto LAB_0c8a1528;
            piVar18 = (int *)piVar28[1];
            piVar6 = piVar28 + 1;
            goto LAB_0c8a1480;
          }
        }
        else if (-1 < iVar21) goto LAB_0c8a143c;
        piVar18 = (int *)*piVar28;
        piVar6 = piVar28;
      } while ((int *)*piVar28 != (int *)0x0);
    }
  }
  goto LAB_0c8a152e;
LAB_0c8a144e:
  if (*piVar6 != 0) goto LAB_0c8a1454;
  goto LAB_0c8a152e;
LAB_0c8a1528:
  piVar6 = piVar28 + 1;
LAB_0c8a152e:
  piVar18 = (int *)FUN_0c689664(0x1c);
  pbVar12 = *(byte **)(unaff_r7 + 8);
  if ((int)((uint)*pbVar12 << 0x1f) < 0) {
    uVar15 = *(uint *)(pbVar12 + 4);
    uVar5 = *(undefined4 *)(pbVar12 + 8);
    if (uVar15 < 0xb) {
      *(char *)(piVar18 + 4) = (char)(uVar15 << 1);
      iVar7 = (int)piVar18 + 0x11;
    }
    else {
      if (0xffffffef < uVar15) {
        uVar36 = 0xc8a1c13;
        heapcheck();
        ppbVar41 = ppbRam2013d254;
        uStack_4 = uVar36;
        uStack_8 = uVar5;
        pbStack_c = pbVar35;
        piStack_1c = piVar6;
        piStack_20 = piVar18;
        piStack_24 = piVar28;
        puVar29 = auStack_d0;
        ppbVar22 = (byte **)0x0;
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
        if (ppbRam2013d254 != (byte **)0x0) goto LAB_0c8a1c9e;
        goto LAB_0c8a2136;
      }
      uVar30 = uVar15 + 0x10 & 0xfffffff0;
      *(uint *)(unaff_r7 + 8) = uVar30;
      iVar7 = FUN_0c689664(uVar30);
      uVar30 = *(uint *)(unaff_r7 + 8);
      piVar18[6] = iVar7;
      piVar18[4] = uVar30 | 1;
      piVar18[5] = uVar15;
    }
    func_0x0c4c7d80(iVar7,uVar5,uVar15 + 1);
  }
  else {
    iVar7 = *(int *)(pbVar12 + 4);
    iVar21 = *(int *)(pbVar12 + 8);
    piVar18[4] = *(int *)pbVar12;
    piVar18[5] = iVar7;
    piVar18[6] = iVar21;
  }
  *piVar18 = 0;
  piVar18[1] = 0;
  iVar7 = *(int *)(unaff_r7 + 0x10);
  piVar18[2] = (int)piVar28;
  *piVar6 = (int)piVar18;
  iVar21 = **(int **)(iVar7 + 0xc);
  if (iVar21 != 0) {
    *(int *)(iVar7 + 0xc) = iVar21;
    piVar18 = (int *)*piVar6;
  }
  iVar7 = *(int *)(unaff_r7 + 0x10);
  piVar6 = *(int **)(iVar7 + 0x10);
  bVar37 = piVar6 == piVar18;
  if (bVar37) {
    iVar7 = 1;
  }
  uVar17 = (undefined1)iVar7;
  if (!bVar37) {
    uVar17 = 0;
  }
  *(undefined1 *)(piVar18 + 3) = uVar17;
  if (!bVar37) {
    do {
      piVar28 = (int *)piVar18[2];
      if ((char)piVar28[3] != '\0') break;
      piVar20 = (int *)piVar28[2];
      piVar13 = (int *)*piVar20;
      if (piVar28 == piVar13) {
        piVar13 = (int *)piVar20[1];
        if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
          if ((int *)*piVar28 != piVar18) {
            piVar18 = (int *)piVar28[1];
            iVar7 = *piVar18;
            piVar28[1] = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar28;
              piVar20 = (int *)piVar28[2];
            }
            piVar18[2] = (int)piVar20;
            piVar6 = (int *)*piVar20;
            if (piVar28 == piVar6) {
              *piVar20 = (int)piVar18;
            }
            if (piVar28 != piVar6) {
              piVar20[1] = (int)piVar18;
            }
            *piVar18 = (int)piVar28;
            piVar28[2] = (int)piVar18;
            piVar20 = (int *)piVar18[2];
            piVar28 = piVar18;
          }
          *(undefined1 *)(piVar28 + 3) = 1;
          iVar21 = *piVar20;
          *(undefined1 *)(piVar20 + 3) = 0;
          iVar7 = *(int *)(iVar21 + 4);
          *piVar20 = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar20;
          }
          piVar6 = (int *)piVar20[2];
          *(int **)(iVar21 + 8) = piVar6;
          piVar18 = (int *)*piVar6;
          if (piVar18 == piVar20) {
            *piVar6 = iVar21;
          }
          if (piVar18 != piVar20) {
            piVar6[1] = iVar21;
          }
          *(int **)(iVar21 + 4) = piVar20;
          piVar20[2] = iVar21;
          break;
        }
      }
      else if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
        if ((int *)*piVar28 == piVar18) {
          iVar7 = piVar18[1];
          *piVar28 = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar28;
            piVar20 = (int *)piVar28[2];
          }
          piVar18[2] = (int)piVar20;
          piVar6 = (int *)*piVar20;
          if (piVar28 == piVar6) {
            *piVar20 = (int)piVar18;
          }
          if (piVar28 != piVar6) {
            piVar20[1] = (int)piVar18;
          }
          piVar18[1] = (int)piVar28;
          piVar28[2] = (int)piVar18;
          piVar20 = (int *)piVar18[2];
          piVar28 = piVar18;
        }
        *(undefined1 *)(piVar28 + 3) = 1;
        piVar18 = (int *)piVar20[1];
        *(undefined1 *)(piVar20 + 3) = 0;
        iVar7 = *piVar18;
        piVar20[1] = iVar7;
        if (iVar7 != 0) {
          *(int **)(iVar7 + 8) = piVar20;
        }
        puVar14 = (undefined4 *)piVar20[2];
        piVar18[2] = (int)puVar14;
        piVar6 = (int *)*puVar14;
        if (piVar6 == piVar20) {
          *puVar14 = piVar18;
        }
        if (piVar6 != piVar20) {
          puVar14[1] = piVar18;
        }
        *piVar18 = (int)piVar20;
        piVar20[2] = (int)piVar18;
        *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) = *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) + 1;
        goto LAB_0c8a1454;
      }
      *(undefined1 *)(piVar28 + 3) = 1;
      *(bool *)(piVar20 + 3) = piVar6 == piVar20;
      *(undefined1 *)(piVar13 + 3) = 1;
      piVar18 = piVar20;
    } while (piVar6 != piVar20);
  }
  *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) = *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) + 1;
LAB_0c8a1454:
  iVar7 = **(int **)(unaff_r7 + 0x14);
  *(int *)(unaff_r7 + 0x14) = iVar7;
  if (iVar7 == 0) {
    return;
  }
  goto LAB_0c8a1460;
code_r0x0c8a30d8:
  *ppbVar8 = *ppbVar43;
  *ppbVar43 = *(byte **)ppbRam2013d250[(int)ppbVar23];
  *(byte ***)ppbRam2013d250[(int)ppbVar23] = ppbVar43;
  ppbVar43 = (byte **)*ppbVar8;
  goto joined_r0x0c8a30c6;
code_r0x0c8a2a2c:
  *ppbVar8 = *ppbVar33;
  *ppbVar33 = *(byte **)ppbRam2013d250[(int)ppbVar43];
  *(byte ***)ppbRam2013d250[(int)ppbVar43] = ppbVar33;
  ppbVar33 = (byte **)*ppbVar8;
  goto joined_r0x0c8a2a14;
code_r0x0c8a270a:
  *ppbVar9 = *ppbVar33;
  *ppbVar33 = *(byte **)ppbRam2013d250[(int)ppbVar23];
  *(byte ***)ppbRam2013d250[(int)ppbVar23] = ppbVar33;
  ppbVar33 = (byte **)*ppbVar9;
  goto joined_r0x0c8a26f8;
code_r0x0c8a25b0:
  *ppbVar41 = *ppbVar43;
  *ppbVar43 = *(byte **)ppbRam2013d23c[(int)ppbVar23];
  *(byte ***)ppbRam2013d23c[(int)ppbVar23] = ppbVar43;
  ppbVar16 = (byte **)*ppbVar41;
  goto joined_r0x0c8a25a0;
code_r0x0c8a206c:
  *ppbVar41 = *ppbVar23;
  *ppbVar23 = *(byte **)ppbRam2013d23c[(int)ppbVar25];
  *(byte ***)ppbRam2013d23c[(int)ppbVar25] = ppbVar23;
  ppbVar9 = (byte **)*ppbVar41;
  goto joined_r0x0c8a2048;
LAB_0c8a1c9e:
  do {
    ppbRam2013d250[(int)ppbVar22] = (byte *)0x0;
    ppbVar9 = ppbRam2013d258;
    ppbVar22 = (byte **)((int)ppbVar22 + 1);
  } while (ppbVar41 != ppbVar22);
  ppbRam2013d258 = (byte **)0x0;
  uRam2013d25c = 0;
  if (ppbVar9 == (byte **)0x0) {
LAB_0c8a2136:
    ppbStack_bc = (byte **)&uStack_7c;
LAB_0c8a213c:
    ppbVar41 = ppbStack_bc + 7;
    ppbVar22 = (byte **)*ppbStack_bc;
    ppbVar8 = ppbRam2013d254;
    do {
      ppbVar9 = ppbVar8;
      ppbRam2013d254 = ppbVar8;
      if (ppbVar8 != (byte **)0x0) {
        pbVar12 = (byte *)((int)ppbVar8 + -1);
        if (((uint)ppbVar8 & (uint)pbVar12) == 0) {
          ppbVar33 = (byte **)((uint)ppbVar22 & (uint)pbVar12);
        }
        else {
          ppbVar33 = ppbVar22;
          if (ppbVar8 <= ppbVar22) {
            ppbVar33 = (byte **)((int)ppbVar22 - (int)ppbVar8 * ((uint)ppbVar22 / (uint)ppbVar8));
          }
        }
        ppbVar9 = (byte **)((int)ppbVar33 << 2);
        if ((ppbRam2013d250[(int)ppbVar33] != (byte *)0x0) &&
           (piVar18 = *(int **)ppbRam2013d250[(int)ppbVar33], piVar18 != (int *)0x0)) {
          if (((uint)ppbVar8 & (uint)pbVar12) == 0) {
            do {
              if (ppbVar22 == (byte **)piVar18[1]) {
                if (ppbVar22 == (byte **)piVar18[2]) goto joined_r0x0c8a2276;
              }
              else if (ppbVar33 != (byte **)((uint)piVar18[1] & (uint)pbVar12)) break;
              piVar18 = (int *)*piVar18;
            } while (piVar18 != (int *)0x0);
          }
          else {
            do {
              ppbVar16 = (byte **)piVar18[1];
              if (ppbVar22 == ppbVar16) {
                if (ppbVar22 == (byte **)piVar18[2]) goto joined_r0x0c8a2276;
              }
              else {
                if (ppbVar8 <= ppbVar16) {
                  ppbVar16 = (byte **)((int)ppbVar16 -
                                      (int)ppbVar8 * ((uint)ppbVar16 / (uint)ppbVar8));
                }
                if (ppbVar33 != ppbVar16) break;
              }
              piVar18 = (int *)*piVar18;
            } while (piVar18 != (int *)0x0);
          }
        }
      }
      ppbVar16 = (byte **)FUN_0c689664(0x24);
      ppbVar33 = ppbVar16 + 2;
      if (ppbVar33 != (byte **)0x0) {
        pbVar12 = ppbVar41[-5];
        ppbVar16[2] = ppbVar41[-7];
        ppbVar16[4] = pbVar12;
        bVar1 = *(byte *)(ppbVar41 + -4);
        ppbVar16[3] = ppbVar41[-6];
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          ppbVar43 = (byte **)ppbVar41[-3];
          ppbStack_bc = (byte **)ppbVar41[-2];
          if (ppbVar43 < (byte **)0xb) {
            *(byte *)(ppbVar16 + 5) = (byte)((int)ppbVar43 << 1);
            pbVar12 = (byte *)((int)ppbVar16 + 0x15);
            ppbStack_c0 = ppbVar33;
          }
          else {
            cVar38 = (byte **)0xffffffee < ppbVar43;
            ppbStack_c8 = ppbVar33;
            if ((byte **)0xffffffef < ppbVar43) goto LAB_0c8a3830;
            ppbStack_c0 = (byte **)((uint)(ppbVar43 + 4) & 0xfffffff0);
            ppbStack_c4 = ppbVar43;
            pbVar12 = (byte *)FUN_0c689664(ppbStack_c0);
            ppbStack_c8[4] = (byte *)ppbStack_c4;
            ppbStack_c8[5] = pbVar12;
            ppbStack_c8[3] = (byte *)((uint)ppbStack_c0 | 1);
            ppbVar43 = ppbStack_c4;
            ppbStack_c0 = ppbStack_c8;
          }
          func_0x0c4c7d80(pbVar12,ppbStack_bc,(byte *)((int)ppbVar43 + 1));
          ppbVar33 = ppbStack_c0;
        }
        else {
          pbVar12 = ppbVar41[-3];
          pbVar35 = ppbVar41[-2];
          ppbVar16[5] = ppbVar41[-4];
          ppbVar16[6] = pbVar12;
          ppbVar16[7] = pbVar35;
        }
        *(byte *)(ppbVar33 + 6) = *(byte *)(ppbVar41 + -1);
      }
      fVar39 = fRam2013d260;
      fVar42 = (float)(uRam2013d25c + 1);
      fVar40 = (float)ppbVar8 * fRam2013d260;
      ppbVar16[1] = (byte *)ppbVar22;
      *ppbVar16 = (byte *)0x0;
      if (fVar42 == fVar40 || fVar42 < fVar40 != (NAN(fVar42) || NAN(fVar40))) {
        ppbVar33 = ppbRam2013d250;
        if (ppbVar8 == (byte **)0x0) {
          ppbVar9 = (byte **)0x1;
          goto LAB_0c8a264e;
        }
LAB_0c8a222c:
        pbVar12 = *(byte **)((int)ppbVar33 + (int)ppbVar9);
        if (pbVar12 == (byte *)0x0) goto LAB_0c8a276e;
LAB_0c8a2236:
        *ppbVar16 = *(byte **)pbVar12;
        *(byte ***)pbVar12 = ppbVar16;
      }
      else {
        ppbVar9 = (byte **)((int)ppbVar8 * 2);
        if (ppbVar8 < (byte **)0x3) {
          ppbVar9 = (byte **)((int)ppbVar9 + 1);
        }
        else if (((uint)((int)ppbVar8 + -1) & (uint)ppbVar8) != 0) {
          ppbVar9 = (byte **)((int)ppbVar9 + 1);
        }
LAB_0c8a264e:
        fVar39 = (float)FPRoundInt(fVar42 / fVar39,0x20,1,0);
        ppbVar43 = (byte **)((uint)(0.0 < fVar39) * (int)fVar39);
        if (ppbVar43 < ppbVar9) {
          ppbVar43 = ppbVar9;
        }
        if (ppbVar43 == (byte **)0x1) {
          if ((byte **)0x1 < ppbRam2013d254) {
            ppbVar43 = (byte **)0x2;
            goto LAB_0c8a294a;
          }
          ppbVar9 = (byte **)FUN_0c689664(8);
          if (ppbRam2013d250 != (byte **)0x0) {
            ppbVar43 = (byte **)0x2;
            ppbVar8 = ppbRam2013d250;
            ppbRam2013d250 = ppbVar9;
            goto LAB_0c8a269c;
          }
          ppbRam2013d250 = ppbVar9;
          *ppbVar9 = (byte *)0x0;
          ppbVar43 = (byte **)0x2;
          ppbRam2013d254 = (byte **)0x2;
LAB_0c8a26ba:
          iVar7 = 4;
          do {
            pbVar12 = (byte *)((int)ppbRam2013d250 + iVar7);
            pbVar12[0] = 0;
            ppbVar9 = ppbRam2013d258;
            pbVar12[1] = 0;
            pbVar12[2] = 0;
            pbVar12[3] = 0;
            iVar7 = iVar7 + 4;
          } while (iVar7 != (int)ppbVar43 * 4);
          if (ppbRam2013d258 != (byte **)0x0) {
            pbVar12 = (byte *)((int)ppbVar43 + -1);
            ppbVar8 = (byte **)ppbRam2013d258[1];
            if (((uint)pbVar12 & (uint)ppbVar43) != 0) {
              if (ppbVar43 <= ppbVar8) {
                ppbVar8 = (byte **)((int)ppbVar8 - (int)ppbVar43 * ((uint)ppbVar8 / (uint)ppbVar43))
                ;
              }
              ppbRam2013d250[(int)ppbVar8] = (byte *)&ppbRam2013d258;
              ppbVar33 = (byte **)*ppbVar9;
joined_r0x0c8a26f8:
              if (ppbVar33 != (byte **)0x0) {
                do {
                  ppbVar23 = (byte **)ppbVar33[1];
                  if (ppbVar43 <= ppbVar23) {
                    ppbVar23 = (byte **)((int)ppbVar23 -
                                        (int)ppbVar43 * ((uint)ppbVar23 / (uint)ppbVar43));
                  }
                  if (ppbVar23 != ppbVar8) {
                    if (ppbRam2013d250[(int)ppbVar23] != (byte *)0x0) goto code_r0x0c8a270a;
                    ppbRam2013d250[(int)ppbVar23] = (byte *)ppbVar9;
                  }
                  ppbVar25 = (byte **)*ppbVar33;
                  ppbVar8 = ppbVar23;
                  ppbVar9 = ppbVar33;
                  ppbVar33 = ppbVar25;
                  if (ppbVar25 == (byte **)0x0) break;
                } while( true );
              }
              goto LAB_0c8a274a;
            }
LAB_0c8a2d44:
            ppbVar9 = ppbRam2013d258;
            ppbRam2013d250[(uint)ppbVar8 & (uint)pbVar12] = (byte *)&ppbRam2013d258;
            uVar15 = (uint)ppbVar8 & (uint)pbVar12;
            ppbVar8 = (byte **)*ppbVar9;
            while (ppbVar33 = ppbVar8, ppbVar33 != (byte **)0x0) {
              uVar30 = (uint)ppbVar33[1] & (uint)pbVar12;
              if (uVar30 != uVar15) {
                if (ppbRam2013d250[uVar30] == (byte *)0x0) {
                  ppbRam2013d250[uVar30] = (byte *)ppbVar9;
                }
                else {
                  *ppbVar9 = *ppbVar33;
                  *ppbVar33 = *(byte **)ppbRam2013d250[uVar30];
                  *(byte ***)ppbRam2013d250[uVar30] = ppbVar33;
                  uVar30 = uVar15;
                  ppbVar33 = ppbVar9;
                }
              }
              uVar15 = uVar30;
              ppbVar9 = ppbVar33;
              ppbVar8 = (byte **)*ppbVar33;
            }
          }
        }
        else {
          if (((uint)((int)ppbVar43 + -1) & (uint)ppbVar43) != 0) {
            ppbVar43 = (byte **)FUN_0c14b6ec(ppbVar43);
          }
          if (ppbRam2013d254 < ppbVar43) {
            cVar38 = (byte **)0x3fffffff < ppbVar43;
            ppbVar8 = ppbRam2013d254;
            if ((bool)cVar38) goto LAB_0c8a3830;
            ppbVar9 = (byte **)FUN_0c689664((int)ppbVar43 << 2);
            bVar37 = ppbRam2013d250 != (byte **)0x0;
            ppbVar8 = ppbRam2013d250;
            ppbRam2013d250 = ppbVar9;
            if (bVar37) {
LAB_0c8a269c:
              FUN_0c688864(ppbVar8,(int)ppbRam2013d254 << 2);
            }
            ppbRam2013d254 = ppbVar43;
            *ppbRam2013d250 = (byte *)0x0;
            if (ppbVar43 != (byte **)0x1) goto LAB_0c8a26ba;
            if (ppbRam2013d258 != (byte **)0x0) {
              pbVar12 = (byte *)0x0;
              ppbVar8 = (byte **)ppbRam2013d258[1];
              goto LAB_0c8a2d44;
            }
          }
          else {
LAB_0c8a294a:
            ppbVar8 = ppbRam2013d254;
            if (ppbVar43 < ppbRam2013d254) {
              fVar39 = (float)FPRoundInt((float)uRam2013d25c / fRam2013d260,0x20,1,0);
              ppbVar9 = (byte **)((uint)(0.0 < fVar39) * (int)fVar39);
              if ((ppbRam2013d254 < (byte **)0x3) ||
                 (((uint)((int)ppbRam2013d254 + -1) & (uint)ppbRam2013d254) != 0)) {
                ppbVar9 = (byte **)FUN_0c14b6ec();
                if (ppbVar43 < ppbVar9) {
LAB_0c8a2a78:
                  ppbVar43 = ppbVar9;
                  if (ppbVar8 <= ppbVar9) goto LAB_0c8a274a;
                }
                else {
LAB_0c8a2ee0:
                  ppbVar9 = ppbRam2013d250;
                  if (ppbVar43 == (byte **)0x0) {
                    if (ppbRam2013d250 == (byte **)0x0) {
                      ppbVar33 = (byte **)0x0;
                      ppbRam2013d250 = ppbVar43;
                    }
                    else {
                      ppbRam2013d250 = ppbVar43;
                      FUN_0c688864(ppbVar9,(int)ppbRam2013d254 << 2);
                      ppbVar33 = ppbRam2013d250;
                    }
                    ppbVar8 = (byte **)0x0;
                    ppbVar9 = (byte **)((int)ppbVar22 << 2);
                    ppbRam2013d254 = ppbVar43;
                    goto LAB_0c8a222c;
                  }
                }
LAB_0c8a2990:
                cVar38 = (byte **)0x3fffffff < ppbVar43;
                if ((bool)cVar38) goto LAB_0c8a3830;
              }
              else {
                if ((byte **)0x1 < ppbVar9) {
                  ppbVar9 = (byte **)(1 << (0x20U - LZCOUNT((byte *)((int)ppbVar9 + -1)) & 0xff));
                  if (ppbVar43 < ppbVar9) goto LAB_0c8a2a78;
                  goto LAB_0c8a2990;
                }
                if (ppbVar9 <= ppbVar43) goto LAB_0c8a2ee0;
                ppbVar43 = (byte **)0x1;
              }
              ppbStack_bc = ppbVar43;
              ppbVar8 = (byte **)FUN_0c689664((int)ppbVar43 * 4);
              ppbVar9 = ppbRam2013d250;
              bVar37 = ppbRam2013d250 != (byte **)0x0;
              ppbRam2013d250 = ppbVar8;
              if (bVar37) {
                FUN_0c688864(ppbVar9,(int)ppbRam2013d254 << 2);
              }
              pbVar12 = (byte *)0x0;
              ppbRam2013d254 = ppbStack_bc;
              *ppbRam2013d250 = (byte *)0x0;
              if (ppbStack_bc == (byte **)0x1) {
                if (ppbRam2013d258 != (byte **)0x0) {
                  ppbVar9 = (byte **)ppbRam2013d258[1];
                  goto LAB_0c8a36d8;
                }
              }
              else {
                iVar7 = 4;
                do {
                  pbVar12 = (byte *)((int)ppbRam2013d250 + iVar7);
                  pbVar12[0] = 0;
                  ppbVar8 = ppbRam2013d258;
                  pbVar12[1] = 0;
                  pbVar12[2] = 0;
                  pbVar12[3] = 0;
                  iVar7 = iVar7 + 4;
                } while ((int)ppbVar43 * 4 - iVar7 != 0);
                if (ppbRam2013d258 != (byte **)0x0) {
                  pbVar12 = (byte *)((int)ppbStack_bc + -1);
                  ppbVar9 = (byte **)ppbRam2013d258[1];
                  if (((uint)pbVar12 & (uint)ppbStack_bc) != 0) {
                    if (ppbStack_bc <= ppbVar9) {
                      ppbVar9 = (byte **)((int)ppbVar9 -
                                         (int)ppbStack_bc * ((uint)ppbVar9 / (uint)ppbStack_bc));
                    }
                    ppbRam2013d250[(int)ppbVar9] = (byte *)&ppbRam2013d258;
                    ppbVar33 = (byte **)*ppbVar8;
joined_r0x0c8a2a14:
                    if (ppbVar33 != (byte **)0x0) {
                      do {
                        ppbVar43 = (byte **)ppbVar33[1];
                        if (ppbStack_bc <= ppbVar43) {
                          ppbVar43 = (byte **)((int)ppbVar43 -
                                              (int)ppbStack_bc *
                                              ((uint)ppbVar43 / (uint)ppbStack_bc));
                        }
                        if (ppbVar43 != ppbVar9) {
                          if (ppbRam2013d250[(int)ppbVar43] != (byte *)0x0) goto code_r0x0c8a2a2c;
                          ppbRam2013d250[(int)ppbVar43] = (byte *)ppbVar8;
                        }
                        ppbVar23 = (byte **)*ppbVar33;
                        ppbVar8 = ppbVar33;
                        ppbVar33 = ppbVar23;
                        ppbVar9 = ppbVar43;
                        if (ppbVar23 == (byte **)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c8a274a;
                  }
LAB_0c8a36d8:
                  ppbVar8 = ppbRam2013d258;
                  ppbRam2013d250[(uint)ppbVar9 & (uint)pbVar12] = (byte *)&ppbRam2013d258;
                  uVar15 = (uint)ppbVar9 & (uint)pbVar12;
                  ppbVar9 = (byte **)*ppbVar8;
                  while (ppbVar33 = ppbVar9, ppbVar33 != (byte **)0x0) {
                    uVar30 = (uint)ppbVar33[1] & (uint)pbVar12;
                    if (uVar30 != uVar15) {
                      if (ppbRam2013d250[uVar30] == (byte *)0x0) {
                        ppbRam2013d250[uVar30] = (byte *)ppbVar8;
                      }
                      else {
                        *ppbVar8 = *ppbVar33;
                        *ppbVar33 = *(byte **)ppbRam2013d250[uVar30];
                        *(byte ***)ppbRam2013d250[uVar30] = ppbVar33;
                        ppbVar33 = ppbVar8;
                        uVar30 = uVar15;
                      }
                    }
                    uVar15 = uVar30;
                    ppbVar8 = ppbVar33;
                    ppbVar9 = (byte **)*ppbVar33;
                  }
                }
              }
            }
          }
        }
LAB_0c8a274a:
        ppbVar8 = ppbRam2013d254;
        ppbVar33 = ppbRam2013d250;
        if (((uint)((int)ppbRam2013d254 + -1) & (uint)ppbRam2013d254) == 0) {
          ppbVar22 = (byte **)((uint)ppbVar22 & (uint)((int)ppbRam2013d254 + -1));
LAB_0c8a2804:
          ppbVar9 = (byte **)((int)ppbVar22 << 2);
          goto LAB_0c8a222c;
        }
        if (ppbVar22 < ppbRam2013d254) goto LAB_0c8a2804;
        iVar7 = (int)ppbVar22 - (int)ppbRam2013d254 * ((uint)ppbVar22 / (uint)ppbRam2013d254);
        ppbVar9 = (byte **)(iVar7 * 4);
        pbVar12 = ppbRam2013d250[iVar7];
        if (pbVar12 != (byte *)0x0) goto LAB_0c8a2236;
LAB_0c8a276e:
        ppbVar22 = ppbVar16;
        *ppbVar16 = (byte *)ppbRam2013d258;
        ppbRam2013d258 = ppbVar22;
        *(byte ****)((int)ppbVar33 + (int)ppbVar9) = &ppbRam2013d258;
        if (*ppbVar16 != (byte *)0x0) {
          ppbVar22 = *(byte ***)(*ppbVar16 + 4);
          if (((uint)ppbVar8 & (uint)((int)ppbVar8 + -1)) == 0) {
            ppbVar22 = (byte **)((uint)ppbVar22 & (uint)((int)ppbVar8 + -1));
          }
          else if (ppbVar8 <= ppbVar22) {
            ppbVar22 = (byte **)((int)ppbVar22 - (int)ppbVar8 * ((uint)ppbVar22 / (uint)ppbVar8));
          }
          ppbRam2013d250[(int)ppbVar22] = (byte *)ppbVar16;
        }
      }
      uRam2013d25c = uRam2013d25c + 1;
joined_r0x0c8a2276:
      if (ppbVar41 == &pbStack_28) goto LAB_0c8a1dde;
      ppbVar41 = ppbVar41 + 7;
      ppbVar22 = (byte **)ppbVar41[-7];
      ppbVar8 = ppbRam2013d254;
    } while( true );
  }
  ppbVar41 = &pbStack_60;
  do {
    ppbVar33 = ppbVar9 + 2;
    ppbVar9[2] = ppbVar41[-7];
    ppbVar9[3] = ppbVar41[-6];
    ppbVar9[4] = ppbVar41[-5];
    ppbStack_bc = ppbVar41;
    FUN_0c15daf8(ppbVar9 + 5,ppbVar41 + -4);
    ppbVar8 = (byte **)*ppbVar33;
    *(byte *)(ppbVar9 + 8) = *(byte *)(ppbVar41 + -1);
    ppbVar22 = (byte **)*ppbVar9;
    ppbVar9[1] = (byte *)ppbVar8;
    if (ppbRam2013d254 == (byte **)0x0) {
      fVar39 = (float)FPRoundInt((float)(uRam2013d25c + 1) / fRam2013d260,0x20,1,0);
      ppbVar33 = (byte **)((uint)(0.0 < fVar39) * (int)fVar39);
      if (ppbVar33 < (byte **)0x2) {
        ppbVar8 = (byte **)FUN_0c689664(8);
        if (ppbRam2013d250 != (byte **)0x0) {
          ppbVar33 = (byte **)0x2;
          ppbVar16 = ppbRam2013d250;
          ppbRam2013d250 = ppbVar8;
          goto LAB_0c8a306c;
        }
        ppbVar33 = (byte **)0x2;
        ppbRam2013d250 = ppbVar8;
        *ppbVar8 = (byte *)0x0;
        ppbRam2013d254 = (byte **)0x2;
LAB_0c8a3088:
        iVar7 = 4;
        do {
          pbVar12 = (byte *)((int)ppbRam2013d250 + iVar7);
          pbVar12[0] = 0;
          ppbVar8 = ppbRam2013d258;
          pbVar12[1] = 0;
          pbVar12[2] = 0;
          pbVar12[3] = 0;
          iVar7 = iVar7 + 4;
        } while ((int)ppbVar33 * 4 - iVar7 != 0);
        if (ppbRam2013d258 != (byte **)0x0) {
          pbVar12 = (byte *)((int)ppbVar33 + -1);
          ppbVar16 = (byte **)ppbRam2013d258[1];
          if (((uint)pbVar12 & (uint)ppbVar33) != 0) {
            if (ppbVar33 <= ppbVar16) {
              ppbVar16 = (byte **)((int)ppbVar16 - (int)ppbVar33 * ((uint)ppbVar16 / (uint)ppbVar33)
                                  );
            }
            ppbRam2013d250[(int)ppbVar16] = (byte *)&ppbRam2013d258;
            ppbVar43 = (byte **)*ppbVar8;
joined_r0x0c8a30c6:
            if (ppbVar43 != (byte **)0x0) {
              do {
                ppbVar23 = (byte **)ppbVar43[1];
                if (ppbVar33 <= ppbVar23) {
                  ppbVar23 = (byte **)((int)ppbVar23 -
                                      (int)ppbVar33 * ((uint)ppbVar23 / (uint)ppbVar33));
                }
                if (ppbVar23 != ppbVar16) {
                  if (ppbRam2013d250[(int)ppbVar23] != (byte *)0x0) goto code_r0x0c8a30d8;
                  ppbRam2013d250[(int)ppbVar23] = (byte *)ppbVar8;
                }
                ppbVar25 = (byte **)*ppbVar43;
                ppbVar16 = ppbVar23;
                ppbVar8 = ppbVar43;
                ppbVar43 = ppbVar25;
                if (ppbVar25 == (byte **)0x0) break;
              } while( true );
            }
            goto LAB_0c8a3118;
          }
          goto LAB_0c8a3414;
        }
      }
      else {
        if (ppbVar33 == (byte **)0x0) {
          ppbVar33 = (byte **)0x1;
        }
        if (((uint)((int)ppbVar33 + -1) & (uint)ppbVar33) != 0) goto LAB_0c8a32f6;
LAB_0c8a3052:
        cVar38 = (byte **)0x3fffffff < ppbVar33;
        ppbVar8 = ppbRam2013d254;
        if ((bool)cVar38) goto LAB_0c8a3830;
        ppbVar8 = (byte **)FUN_0c689664((int)ppbVar33 << 2);
        bVar37 = ppbRam2013d250 != (byte **)0x0;
        ppbVar16 = ppbRam2013d250;
        ppbRam2013d250 = ppbVar8;
        if (bVar37) {
LAB_0c8a306c:
          FUN_0c688864(ppbVar16,(int)ppbRam2013d254 << 2);
        }
        ppbRam2013d254 = ppbVar33;
        *ppbRam2013d250 = (byte *)0x0;
        if (ppbVar33 != (byte **)0x1) goto LAB_0c8a3088;
        if (ppbRam2013d258 == (byte **)0x0) goto LAB_0c8a3118;
        pbVar12 = (byte *)0x0;
        ppbVar16 = (byte **)ppbRam2013d258[1];
LAB_0c8a3414:
        ppbVar8 = ppbRam2013d258;
        ppbRam2013d250[(uint)ppbVar16 & (uint)pbVar12] = (byte *)&ppbRam2013d258;
        uVar15 = (uint)ppbVar16 & (uint)pbVar12;
        ppbVar33 = (byte **)*ppbVar8;
        while (ppbVar16 = ppbVar33, ppbVar16 != (byte **)0x0) {
          uVar30 = (uint)ppbVar16[1] & (uint)pbVar12;
          if (uVar30 != uVar15) {
            if (ppbRam2013d250[uVar30] == (byte *)0x0) {
              ppbRam2013d250[uVar30] = (byte *)ppbVar8;
            }
            else {
              *ppbVar8 = *ppbVar16;
              *ppbVar16 = *(byte **)ppbRam2013d250[uVar30];
              *(byte ***)ppbRam2013d250[uVar30] = ppbVar16;
              uVar30 = uVar15;
              ppbVar16 = ppbVar8;
            }
          }
          uVar15 = uVar30;
          ppbVar8 = ppbVar16;
          ppbVar33 = (byte **)*ppbVar16;
        }
      }
LAB_0c8a3118:
      pbVar12 = (byte *)((int)ppbRam2013d254 + -1);
      ppbVar8 = (byte **)ppbVar9[1];
      ppbVar16 = (byte **)((uint)ppbRam2013d254 & (uint)pbVar12);
LAB_0c8a3128:
      ppbVar23 = ppbRam2013d254;
      ppbVar43 = ppbRam2013d250;
      if (ppbVar16 == (byte **)0x0) goto LAB_0c8a3232;
      if (ppbRam2013d254 <= ppbVar8) {
        ppbVar8 = (byte **)((int)ppbVar8 -
                           (int)ppbRam2013d254 * ((uint)ppbVar8 / (uint)ppbRam2013d254));
      }
      pbVar35 = ppbRam2013d250[(int)ppbVar8];
      if (pbVar35 == (byte *)0x0) goto LAB_0c8a3240;
LAB_0c8a3142:
      *ppbVar9 = *(byte **)pbVar35;
      *(byte ***)pbVar35 = ppbVar9;
    }
    else {
      pbVar12 = (byte *)((int)ppbRam2013d254 + -1);
      ppbVar16 = (byte **)((uint)ppbRam2013d254 & (uint)pbVar12);
      if (ppbVar16 == (byte **)0x0) {
        ppbStack_c0 = (byte **)((uint)ppbVar8 & (uint)pbVar12);
LAB_0c8a1d16:
        pbVar35 = ppbRam2013d250[(int)ppbStack_c0];
        if (pbVar35 == (byte *)0x0) goto LAB_0c8a3294;
LAB_0c8a1d24:
        piVar18 = *(int **)pbVar35;
        if (piVar18 == (int *)0x0) goto LAB_0c8a3294;
        if (ppbVar16 == (byte **)0x0) {
          do {
            while (ppbVar43 = ppbStack_c0, ppbVar8 != (byte **)piVar18[1]) {
              if ((ppbStack_c0 != (byte **)((uint)pbVar12 & (uint)piVar18[1])) ||
                 (piVar18 = (int *)*piVar18, piVar18 == (int *)0x0)) goto LAB_0c8a3162;
            }
            if ((byte *)piVar18[2] == *ppbVar33) goto LAB_0c8a1d86;
            piVar18 = (int *)*piVar18;
          } while (piVar18 != (int *)0x0);
        }
        else {
          do {
            ppbVar23 = (byte **)piVar18[1];
            ppbVar43 = ppbVar16;
            if (ppbVar8 == ppbVar23) {
              if (*ppbVar33 == (byte *)piVar18[2]) goto LAB_0c8a1d86;
            }
            else {
              if (ppbRam2013d254 <= ppbVar23) {
                ppbVar23 = (byte **)((int)ppbVar23 -
                                    (int)ppbRam2013d254 * ((uint)ppbVar23 / (uint)ppbRam2013d254));
              }
              if (ppbStack_c0 != ppbVar23) break;
            }
            piVar18 = (int *)*piVar18;
          } while (piVar18 != (int *)0x0);
        }
LAB_0c8a3162:
        ppbStack_c0 = ppbVar43;
        fVar40 = (float)(uRam2013d25c + 1);
        fVar39 = (float)ppbRam2013d254 * fRam2013d260;
        if (fVar40 != fVar39 && fVar40 < fVar39 == (NAN(fVar40) || NAN(fVar39))) goto LAB_0c8a318c;
        ppbVar16 = (byte **)((uint)ppbRam2013d254 & (uint)pbVar12);
        goto LAB_0c8a3128;
      }
      ppbStack_c0 = ppbVar8;
      if (ppbVar8 < ppbRam2013d254) goto LAB_0c8a1d16;
      ppbStack_c0 = (byte **)((int)ppbVar8 -
                             (int)ppbRam2013d254 * ((uint)ppbVar8 / (uint)ppbRam2013d254));
      pbVar35 = ppbRam2013d250[(int)ppbStack_c0];
      if (pbVar35 != (byte *)0x0) goto LAB_0c8a1d24;
LAB_0c8a3294:
      fVar40 = (float)(uRam2013d25c + 1);
      fVar39 = (float)ppbRam2013d254 * fRam2013d260;
      if (fVar40 == fVar39 || fVar40 < fVar39 != (NAN(fVar40) || NAN(fVar39))) goto LAB_0c8a3128;
LAB_0c8a318c:
      ppbVar8 = (byte **)((int)ppbRam2013d254 * 2);
      if (ppbRam2013d254 < (byte **)0x3) {
        fVar39 = (float)FPRoundInt(fVar40 / fRam2013d260,0x20,1,0);
        ppbVar33 = (byte **)((uint)(0.0 < fVar39) * (int)fVar39);
        if (ppbVar33 < (byte **)((int)ppbVar8 + 1)) {
          ppbVar33 = (byte **)((int)ppbVar8 + 1);
        }
        if (((uint)((int)ppbVar33 + -1) & (uint)ppbVar33) == 0) goto LAB_0c8a3052;
LAB_0c8a32f6:
        ppbVar33 = (byte **)FUN_0c14b6ec(ppbVar33);
LAB_0c8a31c0:
        if (ppbRam2013d254 < ppbVar33) goto LAB_0c8a3052;
        if (ppbVar33 < ppbRam2013d254) goto LAB_0c8a31c8;
        goto LAB_0c8a3118;
      }
      fVar39 = (float)FPRoundInt(fVar40 / fRam2013d260,0x20,1,0);
      ppbVar43 = (byte **)((uint)(0.0 < fVar39) * (int)fVar39);
      if (ppbVar16 != (byte **)0x0) {
        ppbVar8 = (byte **)((int)ppbVar8 + 1);
      }
      ppbVar33 = ppbVar8;
      if (ppbVar8 < ppbVar43) {
        ppbVar33 = ppbVar43;
      }
      if (ppbVar33 != (byte **)0x1) {
        if (((uint)((int)ppbVar33 + -1) & (uint)ppbVar33) != 0) goto LAB_0c8a32f6;
        goto LAB_0c8a31c0;
      }
      ppbVar33 = (byte **)0x2;
LAB_0c8a31c8:
      ppbVar8 = ppbRam2013d254;
      fVar39 = (float)FPRoundInt((float)uRam2013d25c / fRam2013d260,0x20,1,0);
      ppbVar16 = (byte **)((uint)(0.0 < fVar39) * (int)fVar39);
      if (((byte **)0x2 < ppbRam2013d254) &&
         (((uint)((int)ppbRam2013d254 + -1) & (uint)ppbRam2013d254) == 0)) {
        if ((byte **)0x1 < ppbVar16) {
          ppbVar16 = (byte **)(1 << (0x20U - LZCOUNT((byte *)((int)ppbVar16 + -1)) & 0xff));
          if (ppbVar33 < ppbVar16) goto LAB_0c8a333e;
          goto LAB_0c8a3344;
        }
        if (ppbVar16 <= ppbVar33) goto LAB_0c8a31fe;
        ppbVar33 = (byte **)0x1;
LAB_0c8a334c:
        ppbVar16 = (byte **)FUN_0c689664((int)ppbVar33 * 4);
        ppbVar8 = ppbRam2013d250;
        bVar37 = ppbRam2013d250 != (byte **)0x0;
        ppbRam2013d250 = ppbVar16;
        if (bVar37) {
          FUN_0c688864(ppbVar8,(int)ppbRam2013d254 << 2);
        }
        pbVar12 = (byte *)0x0;
        ppbRam2013d254 = ppbVar33;
        *ppbRam2013d250 = (byte *)0x0;
        if (ppbVar33 == (byte **)0x1) {
          if (ppbRam2013d258 != (byte **)0x0) {
            ppbVar8 = (byte **)ppbRam2013d258[1];
LAB_0c8a3758:
            ppbVar33 = ppbRam2013d258;
            ppbRam2013d250[(uint)ppbVar8 & (uint)pbVar12] = (byte *)&ppbRam2013d258;
            uVar15 = (uint)ppbVar8 & (uint)pbVar12;
            ppbVar8 = (byte **)*ppbVar33;
            while (ppbVar16 = ppbVar8, ppbVar16 != (byte **)0x0) {
              uVar30 = (uint)ppbVar16[1] & (uint)pbVar12;
              if (uVar30 != uVar15) {
                if (ppbRam2013d250[uVar30] == (byte *)0x0) {
                  ppbRam2013d250[uVar30] = (byte *)ppbVar33;
                }
                else {
                  *ppbVar33 = *ppbVar16;
                  *ppbVar16 = *(byte **)ppbRam2013d250[uVar30];
                  *(byte ***)ppbRam2013d250[uVar30] = ppbVar16;
                  uVar30 = uVar15;
                  ppbVar16 = ppbVar33;
                }
              }
              uVar15 = uVar30;
              ppbVar33 = ppbVar16;
              ppbVar8 = (byte **)*ppbVar16;
            }
          }
        }
        else {
          iVar7 = 4;
          do {
            pbVar12 = (byte *)((int)ppbRam2013d250 + iVar7);
            pbVar12[0] = 0;
            ppbVar16 = ppbRam2013d258;
            pbVar12[1] = 0;
            pbVar12[2] = 0;
            pbVar12[3] = 0;
            iVar7 = iVar7 + 4;
          } while ((int)ppbVar33 * 4 != iVar7);
          if (ppbRam2013d258 != (byte **)0x0) {
            pbVar12 = (byte *)((int)ppbVar33 + -1);
            ppbVar8 = (byte **)ppbRam2013d258[1];
            if (((uint)pbVar12 & (uint)ppbVar33) == 0) goto LAB_0c8a3758;
            if (ppbVar33 <= ppbVar8) {
              ppbVar8 = (byte **)((int)ppbVar8 - (int)ppbVar33 * ((uint)ppbVar8 / (uint)ppbVar33));
            }
            ppbRam2013d250[(int)ppbVar8] = (byte *)&ppbRam2013d258;
LAB_0c8a33ba:
            ppbVar23 = ppbVar16;
            ppbVar43 = ppbVar8;
            ppbVar16 = (byte **)*ppbVar23;
            if (ppbVar16 != (byte **)0x0) {
              while( true ) {
                ppbVar8 = (byte **)ppbVar16[1];
                if (ppbVar33 <= ppbVar8) {
                  ppbVar8 = (byte **)((int)ppbVar8 -
                                     (int)ppbVar33 * ((uint)ppbVar8 / (uint)ppbVar33));
                }
                if (ppbVar8 == ppbVar43) goto LAB_0c8a33ba;
                if (ppbRam2013d250[(int)ppbVar8] == (byte *)0x0) break;
                *ppbVar23 = *ppbVar16;
                *ppbVar16 = *(byte **)ppbRam2013d250[(int)ppbVar8];
                *(byte ***)ppbRam2013d250[(int)ppbVar8] = ppbVar16;
                ppbVar16 = (byte **)*ppbVar23;
                if (ppbVar16 == (byte **)0x0) goto LAB_0c8a3118;
              }
              ppbRam2013d250[(int)ppbVar8] = (byte *)ppbVar23;
              goto LAB_0c8a33ba;
            }
          }
        }
        goto LAB_0c8a3118;
      }
      ppbVar16 = (byte **)FUN_0c14b6ec(ppbVar16);
      if (ppbVar33 < ppbVar16) {
LAB_0c8a333e:
        ppbVar33 = ppbVar16;
        if (ppbVar8 <= ppbVar16) goto LAB_0c8a3118;
LAB_0c8a3344:
        cVar38 = (byte **)0x3fffffff < ppbVar33;
        if (!(bool)cVar38) goto LAB_0c8a334c;
        goto LAB_0c8a3830;
      }
LAB_0c8a31fe:
      ppbVar16 = ppbRam2013d250;
      if (ppbVar33 != (byte **)0x0) goto LAB_0c8a3344;
      if (ppbRam2013d250 == (byte **)0x0) {
        ppbVar43 = (byte **)0x0;
        ppbRam2013d250 = ppbVar33;
      }
      else {
        ppbRam2013d250 = ppbVar33;
        FUN_0c688864(ppbVar16,(int)ppbRam2013d254 << 2);
        ppbVar43 = ppbRam2013d250;
      }
      pbVar12 = (byte *)0xffffffff;
      ppbVar8 = (byte **)ppbVar9[1];
      ppbVar23 = (byte **)0x0;
      ppbRam2013d254 = ppbVar33;
LAB_0c8a3232:
      ppbVar8 = (byte **)((uint)ppbVar8 & (uint)pbVar12);
      pbVar35 = ppbVar43[(int)ppbVar8];
      ppbVar16 = (byte **)0x0;
      if (pbVar35 != (byte *)0x0) goto LAB_0c8a3142;
LAB_0c8a3240:
      *ppbVar9 = (byte *)ppbRam2013d258;
      ppbRam2013d258 = ppbVar9;
      ppbRam2013d250[(int)ppbVar8] = (byte *)&ppbRam2013d258;
      if (*ppbVar9 != (byte *)0x0) {
        ppbVar8 = *(byte ***)(*ppbVar9 + 4);
        if (ppbVar16 == (byte **)0x0) {
          ppbVar8 = (byte **)((uint)ppbVar8 & (uint)pbVar12);
        }
        else if (ppbVar23 <= ppbVar8) {
          ppbVar8 = (byte **)((int)ppbVar8 - (int)ppbVar23 * ((uint)ppbVar8 / (uint)ppbVar23));
        }
        ppbRam2013d250[(int)ppbVar8] = (byte *)ppbVar9;
      }
    }
    uRam2013d25c = uRam2013d25c + 1;
    ppbVar43 = ppbStack_c0;
LAB_0c8a1d86:
    ppbStack_c0 = ppbVar43;
    if (ppbVar22 == (byte **)0x0) goto LAB_0c8a1dd2;
    ppbVar41 = ppbVar41 + 7;
    ppbVar9 = ppbVar22;
  } while (&pbStack_c != ppbVar41);
  bVar1 = *(byte *)(ppbVar22 + 5);
  ppbVar41 = (byte **)*ppbVar22;
  while( true ) {
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(ppbVar22[7],(uint)ppbVar22[5] & 0xfffffffe);
      FUN_0c688864(ppbVar22,0x24);
    }
    else {
      FUN_0c688864(ppbVar22,0x24);
    }
    if (ppbVar41 == (byte **)0x0) break;
    bVar1 = *(byte *)(ppbVar41 + 5);
    ppbVar22 = ppbVar41;
    ppbVar41 = (byte **)*ppbVar41;
  }
LAB_0c8a1dd2:
  if (ppbStack_bc != &pbStack_28) goto LAB_0c8a213c;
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
  ppbVar41 = ppbRam2013d240;
  ppbVar22 = (byte **)0x0;
  pbStack_98 = (byte *)CONCAT31(pbStack_98._1_3_,2);
  uStack_a3 = uRam2cb493a4;
  uStack_a1 = 0;
  auStack_a8._1_3_ = (undefined3)uRam2cb493a0;
  auStack_a8[0] = 0xc;
  cStack_a4 = (char)((uint)uRam2cb493a0 >> 0x18);
  pbStack_9c = &UNK_0c95eefd;
  if (ppbRam2013d240 == (byte **)0x0) {
LAB_0c8a227a:
    ppbVar41 = ppbRam2013d240;
    uVar15 = 6;
    ppbVar22 = (byte **)(auStack_a8 + 1);
    do {
      ppbVar9 = ppbVar22 + 1;
      uVar15 = uVar15 * 0x5bd1e995 ^
               ((int)*ppbVar22 * 0x5bd1e995 ^ (uint)((int)*ppbVar22 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      ppbVar22 = ppbVar9;
    } while (ppbVar9 != (byte **)&uStack_a3);
    uStack_a3._1_1_ = (byte)((ushort)uVar2 >> 8);
    uStack_a3._0_1_ = (byte)uVar2;
    uVar15 = ((uint)(byte)uStack_a3 ^ uVar15 ^ (uint)uStack_a3._1_1_ << 8) * 0x5bd1e995;
    uVar15 = (uVar15 ^ uVar15 >> 0xd) * 0x5bd1e995;
    ppbVar8 = (byte **)(uVar15 ^ uVar15 >> 0xf);
    ppbVar22 = ppbStack_c4;
    uStack_a3 = uVar2;
    if (ppbRam2013d240 == (byte **)0x0) {
      ppbStack_bc = ppbRam2013d240;
    }
    else {
      uVar15 = (int)ppbRam2013d240 - 1;
      ppbStack_c0 = (byte **)((uint)ppbRam2013d240 & uVar15);
      if (ppbStack_c0 == (byte **)0x0) {
        ppbVar9 = (byte **)((uint)ppbVar8 & uVar15);
      }
      else {
        ppbVar9 = ppbVar8;
        if (ppbRam2013d240 <= ppbVar8) {
          ppbVar9 = (byte **)((int)ppbVar8 -
                             (int)ppbRam2013d240 * ((uint)ppbVar8 / (uint)ppbRam2013d240));
        }
      }
      ppbStack_bc = (byte **)((int)ppbVar9 << 2);
      if (ppbRam2013d23c[(int)ppbVar9] != (byte *)0x0) {
        ppbStack_c4 = (byte **)(auStack_a8 + 1);
        for (piVar18 = *(int **)ppbRam2013d23c[(int)ppbVar9]; piVar18 != (int *)0x0;
            piVar18 = (int *)*piVar18) {
          ppbVar33 = (byte **)piVar18[1];
          if (ppbVar8 == ppbVar33) {
LAB_0c8a234c:
            uVar30 = (uint)*(byte *)(piVar18 + 2);
            pbVar12 = (byte *)(piVar18 + 2);
            if ((int)(uVar30 << 0x1f) < 0) goto LAB_0c8a2358;
LAB_0c8a2480:
            if (uVar30 >> 1 == 6) {
              pbVar27 = (byte *)((int)ppbStack_c4 + -1);
              pbVar35 = pbVar12;
              while( true ) {
                pbVar35 = pbVar35 + 1;
                pbVar27 = pbVar27 + 1;
                if (*pbVar35 != *pbVar27) break;
                if (pbVar12 + ((uVar30 >> 1) - (int)pbVar35) == (byte *)0x0) goto LAB_0c8a23f8;
              }
            }
          }
          else {
            ppbVar22 = ppbStack_c4;
            if (ppbStack_c0 != (byte **)0x0) {
              do {
                if (ppbVar41 <= ppbVar33) {
                  ppbVar33 = (byte **)((int)ppbVar33 -
                                      (int)ppbVar41 * ((uint)ppbVar33 / (uint)ppbVar41));
                }
                if ((ppbVar9 != ppbVar33) || (piVar18 = (int *)*piVar18, piVar18 == (int *)0x0))
                goto LAB_0c8a2376;
                ppbVar33 = (byte **)piVar18[1];
              } while (ppbVar8 != ppbVar33);
              goto LAB_0c8a234c;
            }
            do {
              if ((ppbVar9 != (byte **)(uVar15 & (uint)ppbVar33)) ||
                 (piVar18 = (int *)*piVar18, piVar18 == (int *)0x0)) goto LAB_0c8a2376;
              ppbVar33 = (byte **)piVar18[1];
            } while (ppbVar8 != ppbVar33);
            uVar30 = (uint)*(byte *)(piVar18 + 2);
            pbVar12 = (byte *)(piVar18 + 2);
            if (-1 < (int)(uVar30 << 0x1f)) goto LAB_0c8a2480;
LAB_0c8a2358:
            if ((*(int *)(pbVar12 + 4) == 6) &&
               (iVar7 = FUN_0c130b48(*(undefined4 *)(pbVar12 + 8),ppbStack_c4), iVar7 == 0))
            goto LAB_0c8a23f8;
          }
          ppbVar22 = ppbStack_c4;
        }
      }
    }
LAB_0c8a2376:
    ppbStack_c4 = ppbVar22;
    ppbVar22 = (byte **)FUN_0c689664(0x1c);
    pbVar12 = pbStack_a0;
    if (ppbVar22 + 2 != (byte **)0x0) {
      if ((int)auStack_a8 << 0x1f < 0) {
        pbVar35 = (byte *)CONCAT13(uStack_a1,CONCAT21(uStack_a3,cStack_a4));
        if (pbVar35 < (byte *)0xb) {
          *(char *)(ppbVar22 + 2) = cStack_a4 << 1;
          pbVar27 = (byte *)((int)ppbVar22 + 9);
        }
        else {
          cVar38 = (byte *)0xffffffee < pbVar35;
          if ((byte *)0xffffffef < pbVar35) goto LAB_0c8a3830;
          ppbStack_c0 = (byte **)((uint)(pbVar35 + 0x10) & 0xfffffff0);
          pbVar27 = (byte *)FUN_0c689664(ppbStack_c0);
          ppbVar22[4] = pbVar27;
          ppbVar22[2] = (byte *)((uint)ppbStack_c0 | 1);
          ppbVar22[3] = pbVar35;
        }
        func_0x0c4c7d80(pbVar27,pbVar12,pbVar35 + 1);
      }
      else {
        ppbVar22[2] = (byte *)auStack_a8;
        ppbVar22[3] = (byte *)CONCAT13(uStack_a1,CONCAT21(uStack_a3,cStack_a4));
        ppbVar22[4] = pbStack_a0;
      }
      ppbVar22[5] = pbStack_9c;
      ppbVar22[6] = pbStack_98;
    }
    fVar39 = fRam2013d24c;
    fVar42 = (float)(uRam2013d248 + 1);
    fVar40 = (float)ppbVar41 * fRam2013d24c;
    ppbVar22[1] = (byte *)ppbVar8;
    *ppbVar22 = (byte *)0x0;
    if (fVar42 == fVar40 || fVar42 < fVar40 != (NAN(fVar42) || NAN(fVar40))) {
      ppbVar9 = ppbRam2013d23c;
      if (ppbVar41 == (byte **)0x0) {
        ppbVar9 = (byte **)0x1;
        goto LAB_0c8a24fc;
      }
LAB_0c8a23e4:
      pbVar12 = *(byte **)((int)ppbVar9 + (int)ppbStack_bc);
      if (pbVar12 == (byte *)0x0) goto LAB_0c8a2614;
LAB_0c8a23ec:
      *ppbVar22 = *(byte **)pbVar12;
      *(byte ***)pbVar12 = ppbVar22;
    }
    else {
      ppbVar9 = (byte **)((int)ppbVar41 * 2);
      if (ppbVar41 < (byte **)0x3) {
        ppbVar9 = (byte **)((int)ppbVar9 + 1);
      }
      else if (((int)ppbVar41 - 1U & (uint)ppbVar41) != 0) {
        ppbVar9 = (byte **)((int)ppbVar9 + 1);
      }
LAB_0c8a24fc:
      fVar39 = (float)FPRoundInt(fVar42 / fVar39,0x20,1,0);
      ppbVar33 = (byte **)((uint)(0.0 < fVar39) * (int)fVar39);
      if (ppbVar33 < ppbVar9) {
        ppbVar33 = ppbVar9;
      }
      if (ppbVar33 == (byte **)0x1) {
        if ((byte **)0x1 < ppbRam2013d240) {
          ppbVar33 = (byte **)0x2;
          goto LAB_0c8a2824;
        }
        ppbVar41 = (byte **)FUN_0c689664(8);
        if (ppbRam2013d23c != (byte **)0x0) {
          ppbVar33 = (byte **)0x2;
          ppbVar9 = ppbRam2013d23c;
          ppbRam2013d23c = ppbVar41;
LAB_0c8a2546:
          FUN_0c688864(ppbVar9,(int)ppbRam2013d240 << 2);
          goto LAB_0c8a2550;
        }
        ppbVar33 = (byte **)0x2;
        ppbRam2013d23c = ppbVar41;
        *ppbVar41 = (byte *)0x0;
        ppbRam2013d240 = (byte **)0x2;
LAB_0c8a2560:
        iVar7 = 4;
        do {
          *(undefined4 *)((int)ppbRam2013d23c + iVar7) = 0;
          ppbVar41 = ppbRam2013d244;
          iVar7 = iVar7 + 4;
        } while ((int)ppbVar33 * 4 != iVar7);
        if (ppbRam2013d244 != (byte **)0x0) {
          uVar15 = (int)ppbVar33 - 1;
          ppbVar9 = (byte **)ppbRam2013d244[1];
          if ((uVar15 & (uint)ppbVar33) != 0) {
            if (ppbVar33 <= ppbVar9) {
              ppbVar9 = (byte **)((int)ppbVar9 - (int)ppbVar33 * ((uint)ppbVar9 / (uint)ppbVar33));
            }
            ppbRam2013d23c[(int)ppbVar9] = (byte *)&ppbRam2013d244;
            ppbVar16 = (byte **)*ppbVar41;
joined_r0x0c8a25a0:
            if (ppbVar16 != (byte **)0x0) {
              do {
                ppbVar43 = ppbVar16;
                ppbVar23 = (byte **)ppbVar43[1];
                if (ppbVar33 <= ppbVar23) {
                  ppbVar23 = (byte **)((int)ppbVar23 -
                                      (int)ppbVar33 * ((uint)ppbVar23 / (uint)ppbVar33));
                }
                if (ppbVar23 != ppbVar9) {
                  if (ppbRam2013d23c[(int)ppbVar23] != (byte *)0x0) goto code_r0x0c8a25b0;
                  ppbRam2013d23c[(int)ppbVar23] = (byte *)ppbVar41;
                }
                ppbVar16 = (byte **)*ppbVar43;
                ppbVar41 = ppbVar43;
                ppbVar9 = ppbVar23;
                if ((byte **)*ppbVar43 == (byte **)0x0) break;
              } while( true );
            }
            goto LAB_0c8a25ec;
          }
LAB_0c8a2cba:
          ppbVar41 = ppbRam2013d244;
          ppbRam2013d23c[(uint)ppbVar9 & uVar15] = (byte *)&ppbRam2013d244;
          uVar30 = (uint)ppbVar9 & uVar15;
          ppbVar9 = (byte **)*ppbVar41;
          while (ppbVar33 = ppbVar9, ppbVar33 != (byte **)0x0) {
            while (uVar26 = (uint)ppbVar33[1] & uVar15, uVar26 != uVar30) {
              if (ppbRam2013d23c[uVar26] == (byte *)0x0) {
                ppbRam2013d23c[uVar26] = (byte *)ppbVar41;
                break;
              }
              *ppbVar41 = *ppbVar33;
              *ppbVar33 = *(byte **)ppbRam2013d23c[uVar26];
              *(byte ***)ppbRam2013d23c[uVar26] = ppbVar33;
              ppbVar33 = (byte **)*ppbVar41;
              if (ppbVar33 == (byte **)0x0) goto LAB_0c8a25ec;
            }
            uVar30 = uVar26;
            ppbVar41 = ppbVar33;
            ppbVar9 = (byte **)*ppbVar33;
          }
        }
      }
      else {
        if (((int)ppbVar33 - 1U & (uint)ppbVar33) != 0) {
          ppbVar33 = (byte **)FUN_0c14b6ec(ppbVar33);
        }
        if (ppbRam2013d240 < ppbVar33) {
          cVar38 = (byte **)0x3fffffff < ppbVar33;
          if ((bool)cVar38) goto LAB_0c8a3830;
          ppbVar41 = (byte **)FUN_0c689664((int)ppbVar33 << 2);
          bVar37 = ppbRam2013d23c != (byte **)0x0;
          ppbVar9 = ppbRam2013d23c;
          ppbRam2013d23c = ppbVar41;
          if (bVar37) goto LAB_0c8a2546;
LAB_0c8a2550:
          uVar15 = 0;
          ppbRam2013d240 = ppbVar33;
          *ppbRam2013d23c = (byte *)0x0;
          if (ppbVar33 != (byte **)0x1) goto LAB_0c8a2560;
          if (ppbRam2013d244 != (byte **)0x0) {
            ppbVar9 = (byte **)ppbRam2013d244[1];
            goto LAB_0c8a2cba;
          }
        }
        else {
LAB_0c8a2824:
          ppbVar41 = ppbRam2013d240;
          if (ppbVar33 < ppbRam2013d240) {
            fVar39 = (float)FPRoundInt((float)uRam2013d248 / fRam2013d24c,0x20,1,0);
            ppbVar9 = (byte **)((uint)(0.0 < fVar39) * (int)fVar39);
            if ((ppbRam2013d240 < (byte **)0x3) ||
               (((int)ppbRam2013d240 - 1U & (uint)ppbRam2013d240) != 0)) {
              ppbVar9 = (byte **)FUN_0c14b6ec();
              if (ppbVar33 < ppbVar9) {
LAB_0c8a2936:
                ppbVar33 = ppbVar9;
                if (ppbVar41 <= ppbVar9) goto LAB_0c8a25ec;
              }
              else {
LAB_0c8a2e58:
                ppbVar41 = ppbRam2013d23c;
                if (ppbVar33 == (byte **)0x0) {
                  bVar37 = ppbRam2013d23c != (byte **)0x0;
                  ppbVar9 = ppbRam2013d23c;
                  ppbRam2013d23c = ppbVar33;
                  if (bVar37) {
                    FUN_0c688864(ppbVar41,(int)ppbRam2013d240 << 2);
                    ppbVar9 = ppbRam2013d23c;
                  }
                  ppbStack_bc = (byte **)((int)ppbVar8 << 2);
                  ppbVar41 = (byte **)0x0;
                  ppbRam2013d240 = ppbVar33;
                  goto LAB_0c8a23e4;
                }
              }
LAB_0c8a2874:
              cVar38 = (byte **)0x3fffffff < ppbVar33;
              if ((bool)cVar38) goto LAB_0c8a3830;
            }
            else {
              if ((byte **)0x1 < ppbVar9) {
                ppbVar9 = (byte **)(1 << (0x20U - LZCOUNT((int)ppbVar9 + -1) & 0xff));
                if (ppbVar33 < ppbVar9) goto LAB_0c8a2936;
                goto LAB_0c8a2874;
              }
              if (ppbVar9 <= ppbVar33) goto LAB_0c8a2e58;
              ppbVar33 = (byte **)0x1;
            }
            ppbVar9 = (byte **)FUN_0c689664((int)ppbVar33 * 4);
            ppbVar41 = ppbRam2013d23c;
            bVar37 = ppbRam2013d23c != (byte **)0x0;
            ppbRam2013d23c = ppbVar9;
            if (bVar37) {
              FUN_0c688864(ppbVar41,(int)ppbRam2013d240 << 2);
            }
            uVar15 = 0;
            ppbRam2013d240 = ppbVar33;
            *ppbRam2013d23c = (byte *)0x0;
            if (ppbVar33 == (byte **)0x1) {
              if (ppbRam2013d244 != (byte **)0x0) {
                ppbVar41 = (byte **)ppbRam2013d244[1];
LAB_0c8a362a:
                ppbVar9 = ppbRam2013d244;
                ppbRam2013d23c[(uint)ppbVar41 & uVar15] = (byte *)&ppbRam2013d244;
                uVar30 = (uint)ppbVar41 & uVar15;
                ppbVar41 = (byte **)*ppbVar9;
                while (ppbVar33 = ppbVar41, ppbVar33 != (byte **)0x0) {
                  uVar26 = (uint)ppbVar33[1] & uVar15;
                  if (uVar26 != uVar30) {
                    if (ppbRam2013d23c[uVar26] == (byte *)0x0) {
                      ppbRam2013d23c[uVar26] = (byte *)ppbVar9;
                    }
                    else {
                      *ppbVar9 = *ppbVar33;
                      *ppbVar33 = *(byte **)ppbRam2013d23c[uVar26];
                      *(byte ***)ppbRam2013d23c[uVar26] = ppbVar33;
                      ppbVar33 = ppbVar9;
                      uVar26 = uVar30;
                    }
                  }
                  uVar30 = uVar26;
                  ppbVar9 = ppbVar33;
                  ppbVar41 = (byte **)*ppbVar33;
                }
              }
            }
            else {
              iVar7 = 4;
              do {
                *(undefined4 *)((int)ppbRam2013d23c + iVar7) = 0;
                ppbVar9 = ppbRam2013d244;
                iVar7 = iVar7 + 4;
              } while ((int)ppbVar33 * 4 != iVar7);
              if (ppbRam2013d244 != (byte **)0x0) {
                uVar15 = (int)ppbVar33 - 1;
                ppbVar41 = (byte **)ppbRam2013d244[1];
                if ((uVar15 & (uint)ppbVar33) == 0) goto LAB_0c8a362a;
                if (ppbVar33 <= ppbVar41) {
                  ppbVar41 = (byte **)((int)ppbVar41 -
                                      (int)ppbVar33 * ((uint)ppbVar41 / (uint)ppbVar33));
                }
                ppbRam2013d23c[(int)ppbVar41] = (byte *)&ppbRam2013d244;
                ppbVar16 = (byte **)*ppbVar9;
                while (ppbVar43 = ppbVar16, ppbVar43 != (byte **)0x0) {
                  ppbVar23 = (byte **)ppbVar43[1];
                  if (ppbVar33 <= ppbVar23) {
                    ppbVar23 = (byte **)((int)ppbVar23 -
                                        (int)ppbVar33 * ((uint)ppbVar23 / (uint)ppbVar33));
                  }
                  if (ppbVar23 != ppbVar41) {
                    if (ppbRam2013d23c[(int)ppbVar23] == (byte *)0x0) {
                      ppbRam2013d23c[(int)ppbVar23] = (byte *)ppbVar9;
                    }
                    else {
                      *ppbVar9 = *ppbVar43;
                      *ppbVar43 = *(byte **)ppbRam2013d23c[(int)ppbVar23];
                      *(byte ***)ppbRam2013d23c[(int)ppbVar23] = ppbVar43;
                      ppbVar43 = ppbVar9;
                      ppbVar23 = ppbVar41;
                    }
                  }
                  ppbVar41 = ppbVar23;
                  ppbVar9 = ppbVar43;
                  ppbVar16 = (byte **)*ppbVar43;
                }
              }
            }
          }
        }
      }
LAB_0c8a25ec:
      ppbVar41 = ppbRam2013d240;
      ppbVar9 = ppbRam2013d23c;
      if (((int)ppbRam2013d240 - 1U & (uint)ppbRam2013d240) == 0) {
        ppbVar8 = (byte **)((uint)ppbVar8 & (int)ppbRam2013d240 - 1U);
LAB_0c8a27fc:
        ppbStack_bc = (byte **)((int)ppbVar8 << 2);
        goto LAB_0c8a23e4;
      }
      if (ppbVar8 < ppbRam2013d240) goto LAB_0c8a27fc;
      iVar7 = (int)ppbVar8 - (int)ppbRam2013d240 * ((uint)ppbVar8 / (uint)ppbRam2013d240);
      ppbStack_bc = (byte **)(iVar7 * 4);
      pbVar12 = ppbRam2013d23c[iVar7];
      if (pbVar12 != (byte *)0x0) goto LAB_0c8a23ec;
LAB_0c8a2614:
      *ppbVar22 = (byte *)ppbRam2013d244;
      ppbRam2013d244 = ppbVar22;
      *(byte ****)((int)ppbVar9 + (int)ppbStack_bc) = &ppbRam2013d244;
      if (*ppbVar22 != (byte *)0x0) {
        ppbVar9 = *(byte ***)(*ppbVar22 + 4);
        if (((uint)ppbVar41 & (int)ppbVar41 - 1U) == 0) {
          ppbVar9 = (byte **)((uint)ppbVar9 & (int)ppbVar41 - 1U);
        }
        else if (ppbVar41 <= ppbVar9) {
          ppbVar9 = (byte **)((int)ppbVar9 - (int)ppbVar41 * ((uint)ppbVar9 / (uint)ppbVar41));
        }
        ppbRam2013d23c[(int)ppbVar9] = (byte *)ppbVar22;
      }
    }
    uRam2013d248 = uRam2013d248 + 1;
  }
  else {
    do {
      ppbRam2013d23c[(int)ppbVar22] = (byte *)0x0;
      ppbVar9 = ppbRam2013d244;
      ppbVar22 = (byte **)((int)ppbVar22 + 1);
    } while (ppbVar41 != ppbVar22);
    ppbRam2013d244 = (byte **)0x0;
    uRam2013d248 = 0;
    if (ppbVar9 == (byte **)0x0) goto LAB_0c8a227a;
    ppbVar41 = ppbVar9 + 2;
    FUN_0c15daf8(ppbVar41,auStack_a8);
    ppbVar9[5] = pbStack_9c;
    *(byte *)(ppbVar9 + 6) = (byte)pbStack_98;
    if ((int)((uint)*(byte *)(ppbVar9 + 2) << 0x1f) < 0) {
      ppbVar8 = (byte **)ppbVar9[3];
      pbVar12 = ppbVar9[4];
    }
    else {
      ppbVar8 = (byte **)(uint)(*(byte *)(ppbVar9 + 2) >> 1);
      pbVar12 = (byte *)((int)ppbVar9 + 9);
    }
    ppbVar33 = (byte **)*ppbVar9;
    ppbVar22 = ppbVar8;
    if ((byte **)0x3 < ppbVar8) {
      pbVar35 = pbVar12;
      ppbVar16 = ppbVar8;
      do {
        pbVar27 = pbVar35 + 4;
        ppbVar16 = (byte **)((int)ppbVar16 * 0x5bd1e995 ^
                            (*(int *)pbVar35 * 0x5bd1e995 ^
                            (uint)(*(int *)pbVar35 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        pbVar35 = pbVar27;
      } while (pbVar27 != pbVar12 + ((uint)(ppbVar8 + -1) & 0xfffffffc) + 4);
      ppbVar22 = (byte **)((uint)ppbVar8 & 3);
      pbVar12 = pbVar12 + ((uint)(ppbVar8 + -1) & 0xfffffffc) + 4;
      ppbVar8 = ppbVar16;
    }
    if (ppbVar22 == (byte **)0x2) {
LAB_0c8a2aac:
      ppbVar8 = (byte **)((uint)ppbVar8 ^ (uint)pbVar12[1] << 8);
LAB_0c8a1ebc:
      ppbVar8 = (byte **)(((uint)*pbVar12 ^ (uint)ppbVar8) * 0x5bd1e995);
    }
    else {
      if (ppbVar22 == (byte **)0x3) {
        ppbVar8 = (byte **)((uint)ppbVar8 ^ (uint)pbVar12[2] << 0x10);
        goto LAB_0c8a2aac;
      }
      if (ppbVar22 == (byte **)0x1) goto LAB_0c8a1ebc;
    }
    uVar15 = ((uint)ppbVar8 ^ (uint)ppbVar8 >> 0xd) * 0x5bd1e995;
    ppbVar23 = (byte **)(uVar15 ^ uVar15 >> 0xf);
    ppbVar9[1] = (byte *)ppbVar23;
    ppbVar16 = ppbRam2013d240;
    ppbVar43 = ppbVar9;
    if (ppbRam2013d240 == (byte **)0x0) {
      fVar39 = fRam2013d24c * 0.0;
      fVar40 = (float)(uRam2013d248 + 1);
      if (fVar40 == fVar39 || fVar40 < fVar39 != (NAN(fVar40) || NAN(fVar39))) {
        ppbVar41 = (byte **)0x1;
      }
      else {
        ppbVar8 = (byte **)0x0;
LAB_0c8a2caa:
        ppbVar41 = (byte **)((int)ppbVar8 + 1);
        ppbVar43 = ppbVar9;
      }
      fVar39 = (float)FPRoundInt(fVar40 / fRam2013d24c,0x20,1,0);
      ppbVar8 = (byte **)((uint)(0.0 < fVar39) * (int)fVar39);
      if (ppbVar8 < ppbVar41) {
        ppbVar8 = ppbVar41;
      }
      if (ppbVar8 == (byte **)0x1) {
        if ((byte **)0x1 < ppbVar16) {
          ppbVar8 = (byte **)0x2;
          goto LAB_0c8a2b1a;
        }
        ppbVar41 = (byte **)FUN_0c689664(8);
        if (ppbRam2013d23c != (byte **)0x0) {
          ppbVar8 = (byte **)0x2;
          ppbVar22 = ppbRam2013d23c;
          ppbRam2013d23c = ppbVar41;
LAB_0c8a2000:
          FUN_0c688864(ppbVar22,(int)ppbRam2013d240 << 2);
          goto LAB_0c8a200a;
        }
        ppbVar8 = (byte **)0x2;
        ppbRam2013d23c = ppbVar41;
        *ppbVar41 = (byte *)0x0;
        ppbRam2013d240 = (byte **)0x2;
LAB_0c8a2016:
        iVar7 = 4;
        do {
          *(undefined4 *)((int)ppbRam2013d23c + iVar7) = 0;
          ppbVar41 = ppbRam2013d244;
          iVar7 = iVar7 + 4;
        } while (iVar7 != (int)ppbVar8 * 4);
        ppbVar16 = ppbRam2013d240;
        if (ppbRam2013d244 != (byte **)0x0) {
          pbVar12 = (byte *)((int)ppbVar8 + -1);
          ppbVar22 = (byte **)ppbRam2013d244[1];
          if (((uint)pbVar12 & (uint)ppbVar8) != 0) {
            if (ppbVar8 <= ppbVar22) {
              ppbVar22 = (byte **)((int)ppbVar22 - (int)ppbVar8 * ((uint)ppbVar22 / (uint)ppbVar8));
            }
            ppbRam2013d23c[(int)ppbVar22] = (byte *)&ppbRam2013d244;
            ppbVar9 = (byte **)*ppbVar41;
joined_r0x0c8a2048:
            ppbVar16 = ppbRam2013d240;
            if (ppbVar9 != (byte **)0x0) {
              do {
                ppbVar23 = ppbVar9;
                ppbVar25 = (byte **)ppbVar23[1];
                if (ppbVar8 <= ppbVar25) {
                  ppbVar25 = (byte **)((int)ppbVar25 -
                                      (int)ppbVar8 * ((uint)ppbVar25 / (uint)ppbVar8));
                }
                if (ppbVar25 != ppbVar22) {
                  if (ppbRam2013d23c[(int)ppbVar25] != (byte *)0x0) goto code_r0x0c8a206c;
                  ppbRam2013d23c[(int)ppbVar25] = (byte *)ppbVar41;
                }
                ppbVar9 = (byte **)*ppbVar23;
                ppbVar41 = ppbVar23;
                ppbVar16 = ppbRam2013d240;
                ppbVar22 = ppbVar25;
                if ((byte **)*ppbVar23 == (byte **)0x0) break;
              } while( true );
            }
            goto LAB_0c8a20a6;
          }
LAB_0c8a2e8c:
          ppbVar41 = ppbRam2013d244;
          ppbRam2013d23c[(uint)ppbVar22 & (uint)pbVar12] = (byte *)&ppbRam2013d244;
          uVar15 = (uint)ppbVar22 & (uint)pbVar12;
          ppbVar22 = (byte **)*ppbVar41;
          while (ppbVar9 = ppbVar22, ppbVar16 = ppbRam2013d240, ppbVar9 != (byte **)0x0) {
            uVar30 = (uint)ppbVar9[1] & (uint)pbVar12;
            if (uVar30 != uVar15) {
              if (ppbRam2013d23c[uVar30] == (byte *)0x0) {
                ppbRam2013d23c[uVar30] = (byte *)ppbVar41;
              }
              else {
                *ppbVar41 = *ppbVar9;
                *ppbVar9 = *(byte **)ppbRam2013d23c[uVar30];
                *(byte ***)ppbRam2013d23c[uVar30] = ppbVar9;
                ppbVar9 = ppbVar41;
                uVar30 = uVar15;
              }
            }
            uVar15 = uVar30;
            ppbVar41 = ppbVar9;
            ppbVar22 = (byte **)*ppbVar9;
          }
        }
      }
      else {
LAB_0c8a1fdc:
        if (((int)ppbVar8 - 1U & (uint)ppbVar8) != 0) {
          ppbVar8 = (byte **)FUN_0c14b6ec(ppbVar8);
          ppbVar16 = ppbRam2013d240;
        }
        if (ppbVar16 < ppbVar8) {
          cVar38 = (byte **)0x3fffffff < ppbVar8;
          if ((bool)cVar38) goto LAB_0c8a3830;
          ppbVar41 = (byte **)FUN_0c689664((int)ppbVar8 << 2);
          bVar37 = ppbRam2013d23c != (byte **)0x0;
          ppbVar22 = ppbRam2013d23c;
          ppbRam2013d23c = ppbVar41;
          if (bVar37) goto LAB_0c8a2000;
LAB_0c8a200a:
          pbVar12 = (byte *)0x0;
          ppbRam2013d240 = ppbVar8;
          *ppbRam2013d23c = (byte *)0x0;
          if (ppbVar8 != (byte **)0x1) goto LAB_0c8a2016;
          ppbVar16 = ppbRam2013d240;
          if (ppbRam2013d244 != (byte **)0x0) {
            ppbVar22 = (byte **)ppbRam2013d244[1];
            goto LAB_0c8a2e8c;
          }
        }
        else {
LAB_0c8a2b1a:
          if (ppbVar8 < ppbVar16) goto LAB_0c8a2b20;
        }
      }
      goto LAB_0c8a20a6;
    }
    ppbStack_bc = (byte **)((int)ppbRam2013d240 + -1);
    uVar15 = (uint)ppbRam2013d240 & (uint)ppbStack_bc;
    if (uVar15 == 0) {
      ppbVar8 = (byte **)((uint)ppbStack_bc & (uint)ppbVar23);
    }
    else {
      ppbVar8 = ppbVar23;
      if (ppbRam2013d240 <= ppbVar23) {
        ppbVar8 = (byte **)((int)ppbVar23 -
                           (int)ppbRam2013d240 * ((uint)ppbVar23 / (uint)ppbRam2013d240));
      }
    }
    ppbVar25 = ppbRam2013d23c;
    ppbVar34 = ppbStack_bc;
    if ((ppbRam2013d23c[(int)ppbVar8] != (byte *)0x0) &&
       (ppbVar22 = *(byte ***)ppbRam2013d23c[(int)ppbVar8], ppbVar22 != (byte **)0x0)) {
      ppbStack_c4 = ppbVar9;
      ppbStack_cc = ppbRam2013d23c;
      ppbStack_c8 = ppbStack_bc;
      ppbStack_c0 = ppbVar33;
      do {
        ppbVar24 = (byte **)ppbVar22[1];
        ppbVar33 = ppbStack_c0;
        if (ppbVar23 != ppbVar24) {
          ppbVar25 = ppbStack_cc;
          ppbVar43 = ppbStack_c4;
          ppbVar34 = ppbStack_c8;
          if (uVar15 == 0) {
            do {
              if ((ppbVar8 != (byte **)((uint)ppbVar24 & (uint)ppbStack_bc)) ||
                 (ppbVar22 = (byte **)*ppbVar22, ppbVar22 == (byte **)0x0)) goto LAB_0c8a1f80;
              ppbVar24 = (byte **)ppbVar22[1];
            } while (ppbVar23 != ppbVar24);
          }
          else {
            do {
              if (ppbVar16 <= ppbVar24) {
                ppbVar24 = (byte **)((int)ppbVar24 -
                                    (int)ppbVar16 * ((uint)ppbVar24 / (uint)ppbVar16));
              }
              if ((ppbVar8 != ppbVar24) || (ppbVar22 = (byte **)*ppbVar22, ppbVar22 == (byte **)0x0)
                 ) goto LAB_0c8a1f80;
              ppbVar24 = (byte **)ppbVar22[1];
            } while (ppbVar23 != ppbVar24);
          }
        }
        bVar1 = *(byte *)(ppbVar22 + 2);
        if ((bVar1 & 1) == 0) {
          pbVar12 = (byte *)(uint)(bVar1 >> 1);
          if ((int)((uint)*(byte *)ppbVar41 << 0x1f) < 0) goto LAB_0c8a27de;
          if (pbVar12 != (byte *)(uint)(*(byte *)ppbVar41 >> 1)) goto LAB_0c8a1f6e;
          pbVar35 = (byte *)((int)ppbVar9 + 9);
LAB_0c8a27b6:
          if (pbVar12 == (byte *)0x0) goto LAB_0c8a20e2;
          pbVar35 = pbVar35 + -1;
          ppbVar43 = ppbVar22 + 2;
          while( true ) {
            ppbVar43 = (byte **)((int)ppbVar43 + 1);
            pbVar35 = pbVar35 + 1;
            if (*(byte *)ppbVar43 != *pbVar35) break;
            if ((byte *)((int)ppbVar22 + (int)(pbVar12 + (8 - (int)ppbVar43))) == (byte *)0x0)
            goto LAB_0c8a20e2;
          }
        }
        else {
          pbVar12 = ppbVar22[3];
          if ((int)((uint)*(byte *)ppbVar41 << 0x1f) < 0) {
LAB_0c8a27de:
            if (ppbVar9[3] == pbVar12) {
              pbVar35 = ppbVar9[4];
              if ((bVar1 & 1) == 0) goto LAB_0c8a27b6;
              pbVar12 = ppbVar22[4];
              goto LAB_0c8a1f64;
            }
          }
          else if (pbVar12 == (byte *)(uint)(*(byte *)ppbVar41 >> 1)) {
            pbVar12 = ppbVar22[4];
            pbVar35 = (byte *)((int)ppbVar9 + 9);
LAB_0c8a1f64:
            iVar7 = FUN_0c130b48(pbVar12,pbVar35);
            ppbVar33 = ppbStack_c0;
            if (iVar7 == 0) goto LAB_0c8a20e2;
          }
        }
LAB_0c8a1f6e:
        ppbVar22 = (byte **)*ppbVar22;
        ppbVar25 = ppbStack_cc;
        ppbVar43 = ppbStack_c4;
        ppbVar33 = ppbStack_c0;
        ppbVar34 = ppbStack_c8;
      } while (ppbVar22 != (byte **)0x0);
    }
LAB_0c8a1f80:
    fVar40 = (float)(uRam2013d248 + 1);
    fVar39 = (float)ppbVar16 * fRam2013d24c;
    if (fVar40 == fVar39 || fVar40 < fVar39 != (NAN(fVar40) || NAN(fVar39))) {
LAB_0c8a20b4:
      if (uVar15 == 0) goto LAB_0c8a2b74;
      if (ppbVar16 <= ppbVar23) {
        ppbVar23 = (byte **)((int)ppbVar23 - (int)ppbVar16 * ((uint)ppbVar23 / (uint)ppbVar16));
      }
      pbVar12 = ppbVar25[(int)ppbVar23];
      if (pbVar12 == (byte *)0x0) goto LAB_0c8a2b86;
LAB_0c8a20d2:
      *ppbVar43 = *(byte **)pbVar12;
      *(byte ***)pbVar12 = ppbVar43;
    }
    else {
      ppbVar8 = (byte **)((int)ppbVar16 * 2);
      ppbVar9 = ppbVar43;
      if (ppbVar16 < (byte **)0x3) goto LAB_0c8a2caa;
      fVar39 = (float)FPRoundInt(fVar40 / fRam2013d24c,0x20,1,0);
      ppbVar41 = (byte **)((uint)(0.0 < fVar39) * (int)fVar39);
      if (((uint)ppbStack_bc & (uint)ppbVar16) != 0) {
        ppbVar8 = (byte **)((int)ppbVar8 + 1);
      }
      if (ppbVar8 < ppbVar41) {
        ppbVar8 = ppbVar41;
      }
      if (ppbVar8 != (byte **)0x1) goto LAB_0c8a1fdc;
      ppbVar8 = (byte **)0x2;
LAB_0c8a2b20:
      fVar39 = (float)FPRoundInt((float)uRam2013d248 / fRam2013d24c,0x20,1,0);
      ppbVar41 = (byte **)((uint)(0.0 < fVar39) * (int)fVar39);
      ppbVar22 = ppbVar8;
      if (((byte **)0x2 < ppbVar16) && (((int)ppbVar16 - 1U & (uint)ppbVar16) == 0)) {
        if ((byte **)0x1 < ppbVar41) {
          ppbVar41 = (byte **)(1 << (0x20U - LZCOUNT((int)ppbVar41 + -1) & 0xff));
          if (ppbVar8 < ppbVar41) goto LAB_0c8a2f52;
          goto LAB_0c8a2f58;
        }
        if (ppbVar41 <= ppbVar8) goto LAB_0c8a2b50;
        ppbVar22 = (byte **)0x1;
LAB_0c8a2f60:
        ppbVar9 = (byte **)FUN_0c689664((int)ppbVar22 * 4);
        ppbVar41 = ppbRam2013d23c;
        bVar37 = ppbRam2013d23c != (byte **)0x0;
        ppbRam2013d23c = ppbVar9;
        if (bVar37) {
          FUN_0c688864(ppbVar41,(int)ppbRam2013d240 << 2);
        }
        uVar15 = 0;
        ppbRam2013d240 = ppbVar22;
        *ppbRam2013d23c = (byte *)0x0;
        if (ppbVar22 == (byte **)0x1) {
          ppbVar16 = ppbRam2013d240;
          if (ppbRam2013d244 != (byte **)0x0) {
            ppbVar41 = (byte **)ppbRam2013d244[1];
LAB_0c8a37ba:
            ppbVar22 = ppbRam2013d244;
            ppbRam2013d23c[(uint)ppbVar41 & uVar15] = (byte *)&ppbRam2013d244;
            uVar30 = (uint)ppbVar41 & uVar15;
            ppbVar41 = (byte **)*ppbVar22;
            while (ppbVar9 = ppbVar41, ppbVar16 = ppbRam2013d240, ppbVar9 != (byte **)0x0) {
              uVar26 = (uint)ppbVar9[1] & uVar15;
              if (uVar26 != uVar30) {
                if (ppbRam2013d23c[uVar26] == (byte *)0x0) {
                  ppbRam2013d23c[uVar26] = (byte *)ppbVar22;
                }
                else {
                  *ppbVar22 = *ppbVar9;
                  *ppbVar9 = *(byte **)ppbRam2013d23c[uVar26];
                  *(byte ***)ppbRam2013d23c[uVar26] = ppbVar9;
                  uVar26 = uVar30;
                  ppbVar9 = ppbVar22;
                }
              }
              uVar30 = uVar26;
              ppbVar22 = ppbVar9;
              ppbVar41 = (byte **)*ppbVar9;
            }
          }
        }
        else {
          iVar7 = 4;
          do {
            *(undefined4 *)((int)ppbRam2013d23c + iVar7) = 0;
            ppbVar9 = ppbRam2013d244;
            iVar7 = iVar7 + 4;
          } while ((int)ppbVar22 * 4 - iVar7 != 0);
          ppbVar16 = ppbRam2013d240;
          if (ppbRam2013d244 != (byte **)0x0) {
            uVar15 = (int)ppbVar22 - 1;
            ppbVar41 = (byte **)ppbRam2013d244[1];
            if ((uVar15 & (uint)ppbVar22) == 0) goto LAB_0c8a37ba;
            if (ppbVar22 <= ppbVar41) {
              ppbVar41 = (byte **)((int)ppbVar41 - (int)ppbVar22 * ((uint)ppbVar41 / (uint)ppbVar22)
                                  );
            }
            ppbRam2013d23c[(int)ppbVar41] = (byte *)&ppbRam2013d244;
            ppbVar8 = (byte **)*ppbVar9;
            while (ppbVar23 = ppbVar8, ppbVar16 = ppbRam2013d240, ppbVar23 != (byte **)0x0) {
              ppbVar16 = (byte **)ppbVar23[1];
              if (ppbVar22 <= ppbVar16) {
                ppbVar16 = (byte **)((int)ppbVar16 -
                                    (int)ppbVar22 * ((uint)ppbVar16 / (uint)ppbVar22));
              }
              if (ppbVar16 != ppbVar41) {
                if (ppbRam2013d23c[(int)ppbVar16] == (byte *)0x0) {
                  ppbRam2013d23c[(int)ppbVar16] = (byte *)ppbVar9;
                }
                else {
                  *ppbVar9 = *ppbVar23;
                  *ppbVar23 = *(byte **)ppbRam2013d23c[(int)ppbVar16];
                  *(byte ***)ppbRam2013d23c[(int)ppbVar16] = ppbVar23;
                  ppbVar23 = ppbVar9;
                  ppbVar16 = ppbVar41;
                }
              }
              ppbVar41 = ppbVar16;
              ppbVar9 = ppbVar23;
              ppbVar8 = (byte **)*ppbVar23;
            }
          }
        }
LAB_0c8a20a6:
        ppbVar34 = (byte **)((int)ppbVar16 + -1);
        ppbVar23 = (byte **)ppbVar43[1];
        uVar15 = (uint)ppbVar16 & (uint)ppbVar34;
        ppbVar25 = ppbRam2013d23c;
        goto LAB_0c8a20b4;
      }
      ppbVar41 = (byte **)FUN_0c14b6ec(ppbVar41);
      if (ppbVar8 < ppbVar41) {
LAB_0c8a2f52:
        bVar37 = ppbVar16 <= ppbVar41;
        ppbVar22 = ppbVar41;
        ppbVar16 = ppbRam2013d240;
        if (bVar37) goto LAB_0c8a20a6;
LAB_0c8a2f58:
        cVar38 = (byte **)0x3fffffff < ppbVar22;
        if ((bool)cVar38) goto LAB_0c8a3830;
        goto LAB_0c8a2f60;
      }
LAB_0c8a2b50:
      ppbVar41 = ppbRam2013d23c;
      if (ppbVar8 != (byte **)0x0) goto LAB_0c8a2f58;
      bVar37 = ppbRam2013d23c != (byte **)0x0;
      ppbVar25 = ppbRam2013d23c;
      ppbRam2013d23c = ppbVar8;
      if (bVar37) {
        FUN_0c688864(ppbVar41,(int)ppbRam2013d240 << 2);
        ppbVar25 = ppbRam2013d23c;
      }
      ppbVar16 = (byte **)0x0;
      ppbVar34 = (byte **)0xffffffff;
      ppbVar23 = (byte **)ppbVar43[1];
      ppbRam2013d240 = ppbVar8;
LAB_0c8a2b74:
      ppbVar23 = (byte **)((uint)ppbVar23 & (uint)ppbVar34);
      pbVar12 = ppbVar25[(int)ppbVar23];
      uVar15 = 0;
      if (pbVar12 != (byte *)0x0) goto LAB_0c8a20d2;
LAB_0c8a2b86:
      *ppbVar43 = (byte *)ppbRam2013d244;
      ppbRam2013d244 = ppbVar43;
      ppbRam2013d23c[(int)ppbVar23] = (byte *)&ppbRam2013d244;
      if (*ppbVar43 != (byte *)0x0) {
        ppbVar41 = *(byte ***)(*ppbVar43 + 4);
        if (uVar15 == 0) {
          ppbVar41 = (byte **)((uint)ppbVar41 & (uint)ppbVar34);
        }
        else if (ppbVar16 <= ppbVar41) {
          ppbVar41 = (byte **)((int)ppbVar41 - (int)ppbVar16 * ((uint)ppbVar41 / (uint)ppbVar16));
        }
        ppbRam2013d23c[(int)ppbVar41] = (byte *)ppbVar43;
      }
    }
    uRam2013d248 = uRam2013d248 + 1;
LAB_0c8a20e2:
    if (ppbVar33 != (byte **)0x0) {
      bVar1 = *(byte *)(ppbVar33 + 2);
      ppbVar41 = (byte **)*ppbVar33;
      while( true ) {
        ppbVar22 = ppbVar41;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(ppbVar33[4],(uint)ppbVar33[2] & 0xfffffffe);
          FUN_0c688864(ppbVar33,0x1c);
        }
        else {
          FUN_0c688864(ppbVar33,0x1c);
        }
        if (ppbVar22 == (byte **)0x0) break;
        bVar1 = *(byte *)(ppbVar22 + 2);
        ppbVar41 = (byte **)*ppbVar22;
        ppbVar33 = ppbVar22;
      }
    }
  }
LAB_0c8a23f8:
  if ((int)auStack_a8 << 0x1f < 0) {
    FUN_0c688864(pbStack_a0,(uint)auStack_a8 & 0xfffffffe);
    if (-1 < (int)pbRam2013d230 << 0x1f) goto LAB_0c8a240c;
LAB_0c8a34da:
    puVar3 = puRam2013d238;
    ppbVar41 = ppbRam2013d234;
    if (ppbRam2013d234 < (byte **)0xb) {
      uStack_7c = (byte *)CONCAT31(uStack_7c._1_3_,(char)((int)ppbRam2013d234 << 1));
      puVar10 = (undefined *)((int)&uStack_7c + 1);
    }
    else {
      cVar38 = (byte **)0xffffffee < ppbRam2013d234;
      ppbVar8 = &pbRam2013d230;
      ppbVar22 = ppbRam2013d234;
      if ((byte **)0xffffffef < ppbRam2013d234) goto LAB_0c8a3830;
      ppbVar22 = ppbRam2013d234 + 4;
      puVar10 = (undefined *)FUN_0c689664((uint)ppbVar22 & 0xfffffff0);
      uStack_7c = (byte *)((uint)ppbVar22 & 0xfffffff0 | 1);
      ppbStack_78 = ppbVar41;
      puStack_74 = puVar10;
    }
    func_0x0c4c7d80(puVar10,puVar3,(byte *)((int)ppbVar41 + 1));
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
  ppbVar41 = ppbRam2013d234;
  puVar3 = puRam2013d238;
  if ((int)uStack_7c << 0x1f < 0) {
    FUN_0c688864(puStack_74,(uint)uStack_7c & 0xfffffffe);
    ppbVar41 = ppbRam2013d234;
    puVar3 = puRam2013d238;
  }
  ppbRam2013d234 = ppbVar41;
  puRam2013d238 = puVar3;
  pbVar12 = pbRam2013d230;
  if ((int)pbRam2013d230 << 0x1f < 0) {
    if (ppbVar41 < (byte **)0xb) {
      uStack_7c._1_3_ = (undefined3)((uint)uStack_7c >> 8);
      uStack_7c = (byte *)CONCAT31(uStack_7c._1_3_,(char)((int)ppbVar41 << 1));
      puVar10 = (undefined *)((int)&uStack_7c + 1);
    }
    else {
      cVar38 = (byte **)0xffffffee < ppbVar41;
      ppbVar8 = &pbRam2013d230;
      ppbVar22 = (byte **)&uStack_7c;
      if ((byte **)0xffffffef < ppbVar41) {
LAB_0c8a3830:
        uVar5 = 0xc8a3835;
        iVar11 = heapcheck();
        iVar21 = iRam0000001f;
        piVar18 = piRam0000001b;
        uVar15 = uRam00000017;
        iVar7 = iRam00000013;
        if (cVar38 == '\0') {
          uStack_d4 = uVar5;
          puStack_d8 = auStack_d0;
          ppbStack_dc = ppbVar22;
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
          iStack_e8 = iVar21;
          if (iVar21 != 0) {
            uVar30 = piVar18[1];
            if ((uVar15 & uVar15 - 1) == 0) {
              uVar30 = uVar30 & uVar15 - 1;
            }
            else if (uVar15 <= uVar30) {
              uVar30 = uVar30 - uVar15 * (uVar30 / uVar15);
            }
            *(int ***)(iVar7 + uVar30 * 4) = &piStack_ec;
            if (iRam0000001f != 0) {
              uVar15 = piRam0000001b[1];
              if ((uRam00000017 & uRam00000017 - 1) == 0) {
                uVar15 = uVar15 & uRam00000017 - 1;
              }
              else if (uRam00000017 <= uVar15) {
                uVar15 = uVar15 - uRam00000017 * (uVar15 / uRam00000017);
              }
              *(undefined4 *)(iRam00000013 + uVar15 * 4) = 0x1b;
            }
          }
          if (piVar18 != (int *)0x0) {
            bVar1 = *(byte *)(piVar18 + 5);
            piVar6 = (int *)*piVar18;
            while( true ) {
              piVar28 = piVar6;
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                FUN_0c688864(piVar18[7],piVar18[5] & 0xfffffffe);
                FUN_0c688864(piVar18,0x24);
              }
              else {
                FUN_0c688864(piVar18,0x24);
              }
              if (piVar28 == (int *)0x0) break;
              bVar1 = *(byte *)(piVar28 + 5);
              piVar6 = (int *)*piVar28;
              piVar18 = piVar28;
            }
          }
          iVar11 = iStack_f4;
          puVar29 = auStack_f8;
          iStack_f4 = 0;
          if (iVar11 == 0) {
            return;
          }
        }
        FUN_0c688864(iVar11,*(int *)(puVar29 + 8) << 2);
        return;
      }
      puVar10 = (undefined *)FUN_0c689664((uint)(ppbVar41 + 4) & 0xfffffff0);
      uStack_7c = (byte *)((uint)(ppbVar41 + 4) & 0xfffffff0 | 1);
      ppbStack_78 = ppbVar41;
      puStack_74 = puVar10;
    }
    func_0x0c4c7d80(puVar10,puVar3,(byte *)((int)ppbVar41 + 1));
    pbVar12 = uStack_7c;
    ppbVar41 = ppbStack_78;
    puVar3 = puStack_74;
  }
  puStack_74 = puVar3;
  ppbStack_78 = ppbVar41;
  uStack_7c = pbVar12;
  uVar5 = FUN_0c8cb8ac();
  FUN_0c8a0f28(&uStack_7c,&ppbRam2013d23c,uVar5);
  if ((int)uStack_7c << 0x1f < 0) {
    FUN_0c688864(puStack_74,(uint)uStack_7c & 0xfffffffe);
    return;
  }
  return;
}


