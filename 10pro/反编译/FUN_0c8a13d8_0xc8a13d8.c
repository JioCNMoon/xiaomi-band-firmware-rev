// FUN_0c8a13d8 @ 0xc8a13d8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8a24b2) */
/* WARNING: Removing unreachable block (ram,0x0c8a24be) */
/* WARNING: Removing unreachable block (ram,0x0c8a22ce) */
/* WARNING: Removing unreachable block (ram,0x0c8a22d4) */
/* WARNING: Removing unreachable block (ram,0x0c8a2bc2) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffff0c : 0x0c8a38e2 */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0c8a13d8(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  undefined2 uVar2;
  undefined *puVar3;
  int iVar4;
  int *piVar5;
  int **ppiVar6;
  int **ppiVar7;
  undefined *puVar8;
  int iVar9;
  undefined4 *puVar10;
  char *pcVar11;
  byte *pbVar12;
  int **ppiVar13;
  byte *pbVar14;
  undefined1 uVar16;
  int *piVar17;
  uint uVar18;
  int **ppiVar19;
  int *piVar20;
  int **ppiVar21;
  int **ppiVar22;
  int **ppiVar23;
  uint uVar24;
  uint unaff_r4;
  int *piVar25;
  int *unaff_r5;
  uint unaff_r6;
  int *piVar26;
  int unaff_r7;
  undefined1 *puVar27;
  uint unaff_r8;
  int *piVar28;
  uint uVar29;
  uint unaff_r9;
  int iVar30;
  uint unaff_r11;
  undefined4 uVar31;
  int **ppiVar32;
  int **ppiVar33;
  undefined4 uVar34;
  bool bVar35;
  char cVar36;
  float fVar37;
  float fVar38;
  int **ppiVar39;
  float fVar40;
  int **ppiVar41;
  undefined1 auStack_f8 [4];
  int iStack_f4;
  uint uStack_f0;
  int *piStack_ec;
  int iStack_e8;
  undefined4 uStack_e4;
  int **ppiStack_e0;
  int **ppiStack_dc;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [4];
  int **ppiStack_cc;
  int **ppiStack_c8;
  int **ppiStack_c4;
  int **ppiStack_c0;
  int **ppiStack_bc;
  uint uStack_b4;
  byte bStack_b0;
  undefined1 uStack_af;
  undefined2 uStack_ae;
  undefined4 uStack_ac;
  undefined1 auStack_a8 [4];
  char cStack_a4;
  undefined2 uStack_a3;
  undefined1 uStack_a1;
  int *piStack_a0;
  int *piStack_9c;
  int *piStack_98;
  uint uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_7c;
  int **ppiStack_78;
  undefined *puStack_74;
  uint uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined1 uStack_64;
  int *piStack_60;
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
  int *piStack_28;
  int *piStack_24;
  int *piStack_20;
  int *piStack_1c;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  byte *pbVar15;
  
code_r0x0c8a13d8:
  do {
    if (unaff_r9 != (param_4 & unaff_r11)) {
      return;
    }
    unaff_r5 = (int *)*unaff_r5;
    if (unaff_r5 == (int *)0x0) {
      return;
    }
    param_4 = unaff_r5[1];
  } while (unaff_r4 != param_4);
  bVar1 = *(byte *)(unaff_r5 + 2);
  do {
    piVar20 = unaff_r5 + 2;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      if (piVar20[1] == unaff_r8) {
        iVar30 = piVar20[2];
        *(int *)(unaff_r7 + 0xc) = param_2;
        iVar30 = FUN_0c130b48(iVar30);
        param_2 = *(int *)(unaff_r7 + 0xc);
        if (iVar30 == 0) goto LAB_0c8a1420;
      }
    }
    else if (unaff_r8 == bVar1 >> 1) {
      if (unaff_r8 == 0) {
LAB_0c8a1420:
        iVar30 = *(int *)(*(int *)(unaff_r7 + 0x10) + 8);
        if (iVar30 == 0) {
          return;
        }
        *(int **)(unaff_r7 + 0x10) = piVar20;
        *(int *)(unaff_r7 + 0x14) = iVar30;
        *(int **)(unaff_r7 + 0xc) = unaff_r5 + 6;
        break;
      }
      pcVar11 = (char *)(param_2 + -1);
      piVar25 = piVar20;
      while( true ) {
        piVar25 = (int *)((int)piVar25 + 1);
        pcVar11 = pcVar11 + 1;
        if (*(char *)piVar25 != *pcVar11) break;
        if ((char *)((int)piVar20 + ((uint)(bVar1 >> 1) - (int)piVar25)) == (char *)0x0)
        goto LAB_0c8a1420;
      }
    }
    unaff_r5 = (int *)*unaff_r5;
    if (unaff_r5 == (int *)0x0) {
      return;
    }
    param_4 = unaff_r5[1];
    if (unaff_r4 != param_4) {
      if (*(int *)(unaff_r7 + 0x14) == 0) goto code_r0x0c8a13d8;
      do {
        while (unaff_r6 <= param_4) {
          if (unaff_r9 != param_4 - unaff_r6 * (param_4 / unaff_r6)) {
            return;
          }
          unaff_r5 = (int *)*unaff_r5;
          if (unaff_r5 == (int *)0x0) {
            return;
          }
          param_4 = unaff_r5[1];
          if (param_4 == unaff_r4) goto LAB_0c8a1312;
        }
        if (param_4 != unaff_r9) {
          return;
        }
        unaff_r5 = (int *)*unaff_r5;
        if (unaff_r5 == (int *)0x0) {
          return;
        }
        param_4 = unaff_r5[1];
      } while (unaff_r4 != param_4);
    }
LAB_0c8a1312:
    bVar1 = *(byte *)(unaff_r5 + 2);
  } while( true );
LAB_0c8a1460:
  piVar26 = *(int **)(unaff_r7 + 0xc);
  piVar25 = *(int **)(*(int *)(unaff_r7 + 0x10) + 0x10);
  iVar30 = *(int *)(unaff_r7 + 0x14);
  *(int *)(unaff_r7 + 8) = iVar30 + 8;
  piVar5 = piVar26;
  if (piVar25 != (int *)0x0) {
    if ((*(byte *)(iVar30 + 8) & 1) == 0) {
      uVar29 = (uint)(*(byte *)(iVar30 + 8) >> 1);
      do {
        while( true ) {
          piVar26 = piVar25;
          if ((int)((uint)*(byte *)(piVar26 + 4) << 0x1f) < 0) {
            uVar18 = piVar26[5];
            piVar20 = (int *)piVar26[6];
          }
          else {
            uVar18 = (uint)(*(byte *)(piVar26 + 4) >> 1);
            piVar20 = (int *)((int)piVar26 + 0x11);
          }
          uVar24 = uVar29;
          if (uVar18 <= uVar29) {
            uVar24 = uVar18;
          }
          iVar4 = FUN_0c130b48(iVar30 + 9,piVar20,uVar24);
          if (iVar4 != 0) break;
          if (uVar29 < uVar18) goto LAB_0c8a1514;
LAB_0c8a14f6:
          iVar4 = FUN_0c130b48(piVar20,iVar30 + 9,uVar24);
          if (iVar4 == 0) {
            if (uVar29 <= uVar18) goto LAB_0c8a144e;
            piVar25 = (int *)piVar26[1];
          }
          else {
            if (-1 < iVar4) goto LAB_0c8a144e;
            piVar25 = (int *)piVar26[1];
          }
          if (piVar25 == (int *)0x0) goto LAB_0c8a1528;
          piVar5 = piVar26 + 1;
        }
        if (-1 < iVar4) goto LAB_0c8a14f6;
LAB_0c8a1514:
        piVar25 = (int *)*piVar26;
        piVar5 = piVar26;
      } while ((int *)*piVar26 != (int *)0x0);
    }
    else {
      piVar28 = *(int **)(iVar30 + 0xc);
      uVar31 = *(undefined4 *)(iVar30 + 0x10);
LAB_0c8a1480:
      do {
        piVar26 = piVar25;
        if ((int)((uint)*(byte *)(piVar26 + 4) << 0x1f) < 0) {
          piVar25 = (int *)piVar26[5];
          iVar30 = piVar26[6];
        }
        else {
          piVar25 = (int *)(uint)(*(byte *)(piVar26 + 4) >> 1);
          iVar30 = (int)piVar26 + 0x11;
        }
        piVar20 = piVar25;
        if (piVar28 <= piVar25) {
          piVar20 = piVar28;
        }
        iVar4 = FUN_0c130b48(uVar31,iVar30,piVar20);
        if (iVar4 == 0) {
          if (piVar25 <= piVar28) {
LAB_0c8a143c:
            iVar30 = FUN_0c130b48(iVar30,uVar31,piVar20);
            if (iVar30 == 0) {
              if (piVar28 <= piVar25) goto LAB_0c8a144e;
            }
            else if (-1 < iVar30) goto LAB_0c8a144e;
            if ((int *)piVar26[1] == (int *)0x0) goto LAB_0c8a1528;
            piVar25 = (int *)piVar26[1];
            piVar5 = piVar26 + 1;
            goto LAB_0c8a1480;
          }
        }
        else if (-1 < iVar4) goto LAB_0c8a143c;
        piVar25 = (int *)*piVar26;
        piVar5 = piVar26;
      } while ((int *)*piVar26 != (int *)0x0);
    }
  }
  goto LAB_0c8a152e;
LAB_0c8a144e:
  if (*piVar5 != 0) goto LAB_0c8a1454;
  goto LAB_0c8a152e;
LAB_0c8a1528:
  piVar5 = piVar26 + 1;
LAB_0c8a152e:
  piVar25 = (int *)FUN_0c689664(0x1c);
  pbVar12 = *(byte **)(unaff_r7 + 8);
  if ((int)((uint)*pbVar12 << 0x1f) < 0) {
    uVar29 = *(uint *)(pbVar12 + 4);
    uVar31 = *(undefined4 *)(pbVar12 + 8);
    if (uVar29 < 0xb) {
      *(char *)(piVar25 + 4) = (char)(uVar29 << 1);
      iVar30 = (int)piVar25 + 0x11;
    }
    else {
      if (0xffffffef < uVar29) {
        uVar34 = 0xc8a1c13;
        heapcheck();
        ppiVar39 = ppiRam2013d254;
        uStack_4 = uVar34;
        uStack_8 = uVar31;
        piStack_c = piVar20;
        piStack_1c = piVar5;
        piStack_20 = piVar25;
        piStack_24 = piVar26;
        puVar27 = auStack_d0;
        ppiVar19 = (int **)0x0;
        uStack_7c = (int *)0x112;
        uStack_af = 0;
        uStack_b4 = CONCAT31((int3)uRam2cb2d204,8);
        bStack_b0 = (byte)((uint)uRam2cb2d204 >> 0x18);
        uStack_8c = uStack_b4;
        uStack_88 = CONCAT22(uStack_ae,(ushort)bStack_b0);
        uStack_84 = uStack_ac;
        ppiStack_78 = (int **)&UNK_0c95f5dd;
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
        piStack_60 = (int *)0xe6;
        uStack_48 = 2;
        uStack_44 = 0xc3;
        uStack_2c = 2;
        if (ppiRam2013d254 != (int **)0x0) goto LAB_0c8a1c9e;
        goto LAB_0c8a2136;
      }
      uVar18 = uVar29 + 0x10 & 0xfffffff0;
      *(uint *)(unaff_r7 + 8) = uVar18;
      iVar30 = FUN_0c689664(uVar18);
      uVar18 = *(uint *)(unaff_r7 + 8);
      piVar25[6] = iVar30;
      piVar25[4] = uVar18 | 1;
      piVar25[5] = uVar29;
    }
    func_0x0c4c7d80(iVar30,uVar31,uVar29 + 1);
  }
  else {
    iVar30 = *(int *)(pbVar12 + 4);
    iVar4 = *(int *)(pbVar12 + 8);
    piVar25[4] = *(int *)pbVar12;
    piVar25[5] = iVar30;
    piVar25[6] = iVar4;
  }
  *piVar25 = 0;
  piVar25[1] = 0;
  iVar30 = *(int *)(unaff_r7 + 0x10);
  piVar25[2] = (int)piVar26;
  *piVar5 = (int)piVar25;
  iVar4 = **(int **)(iVar30 + 0xc);
  if (iVar4 != 0) {
    *(int *)(iVar30 + 0xc) = iVar4;
    piVar25 = (int *)*piVar5;
  }
  iVar30 = *(int *)(unaff_r7 + 0x10);
  piVar5 = *(int **)(iVar30 + 0x10);
  bVar35 = piVar5 == piVar25;
  if (bVar35) {
    iVar30 = 1;
  }
  uVar16 = (undefined1)iVar30;
  if (!bVar35) {
    uVar16 = 0;
  }
  *(undefined1 *)(piVar25 + 3) = uVar16;
  if (!bVar35) {
    do {
      piVar26 = (int *)piVar25[2];
      if ((char)piVar26[3] != '\0') break;
      piVar17 = (int *)piVar26[2];
      piVar28 = (int *)*piVar17;
      if (piVar26 == piVar28) {
        piVar28 = (int *)piVar17[1];
        if ((piVar28 == (int *)0x0) || ((char)piVar28[3] != '\0')) {
          if ((int *)*piVar26 != piVar25) {
            piVar25 = (int *)piVar26[1];
            iVar30 = *piVar25;
            piVar26[1] = iVar30;
            if (iVar30 != 0) {
              *(int **)(iVar30 + 8) = piVar26;
              piVar17 = (int *)piVar26[2];
            }
            piVar25[2] = (int)piVar17;
            piVar5 = (int *)*piVar17;
            if (piVar26 == piVar5) {
              *piVar17 = (int)piVar25;
            }
            if (piVar26 != piVar5) {
              piVar17[1] = (int)piVar25;
            }
            *piVar25 = (int)piVar26;
            piVar26[2] = (int)piVar25;
            piVar17 = (int *)piVar25[2];
            piVar26 = piVar25;
          }
          *(undefined1 *)(piVar26 + 3) = 1;
          iVar4 = *piVar17;
          *(undefined1 *)(piVar17 + 3) = 0;
          iVar30 = *(int *)(iVar4 + 4);
          *piVar17 = iVar30;
          if (iVar30 != 0) {
            *(int **)(iVar30 + 8) = piVar17;
          }
          piVar5 = (int *)piVar17[2];
          *(int **)(iVar4 + 8) = piVar5;
          piVar25 = (int *)*piVar5;
          if (piVar25 == piVar17) {
            *piVar5 = iVar4;
          }
          if (piVar25 != piVar17) {
            piVar5[1] = iVar4;
          }
          *(int **)(iVar4 + 4) = piVar17;
          piVar17[2] = iVar4;
          break;
        }
      }
      else if ((piVar28 == (int *)0x0) || ((char)piVar28[3] != '\0')) {
        if ((int *)*piVar26 == piVar25) {
          iVar30 = piVar25[1];
          *piVar26 = iVar30;
          if (iVar30 != 0) {
            *(int **)(iVar30 + 8) = piVar26;
            piVar17 = (int *)piVar26[2];
          }
          piVar25[2] = (int)piVar17;
          piVar5 = (int *)*piVar17;
          if (piVar26 == piVar5) {
            *piVar17 = (int)piVar25;
          }
          if (piVar26 != piVar5) {
            piVar17[1] = (int)piVar25;
          }
          piVar25[1] = (int)piVar26;
          piVar26[2] = (int)piVar25;
          piVar17 = (int *)piVar25[2];
          piVar26 = piVar25;
        }
        *(undefined1 *)(piVar26 + 3) = 1;
        piVar25 = (int *)piVar17[1];
        *(undefined1 *)(piVar17 + 3) = 0;
        iVar30 = *piVar25;
        piVar17[1] = iVar30;
        if (iVar30 != 0) {
          *(int **)(iVar30 + 8) = piVar17;
        }
        puVar10 = (undefined4 *)piVar17[2];
        piVar25[2] = (int)puVar10;
        piVar5 = (int *)*puVar10;
        if (piVar5 == piVar17) {
          *puVar10 = piVar25;
        }
        if (piVar5 != piVar17) {
          puVar10[1] = piVar25;
        }
        *piVar25 = (int)piVar17;
        piVar17[2] = (int)piVar25;
        *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) = *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) + 1;
        goto LAB_0c8a1454;
      }
      *(undefined1 *)(piVar26 + 3) = 1;
      *(bool *)(piVar17 + 3) = piVar5 == piVar17;
      *(undefined1 *)(piVar28 + 3) = 1;
      piVar25 = piVar17;
    } while (piVar5 != piVar17);
  }
  *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) = *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) + 1;
LAB_0c8a1454:
  iVar30 = **(int **)(unaff_r7 + 0x14);
  *(int *)(unaff_r7 + 0x14) = iVar30;
  if (iVar30 == 0) {
    return;
  }
  goto LAB_0c8a1460;
code_r0x0c8a30d8:
  *ppiVar6 = *ppiVar41;
  *ppiVar41 = (int *)*ppiRam2013d250[(int)ppiVar21];
  *ppiRam2013d250[(int)ppiVar21] = (int)ppiVar41;
  ppiVar41 = (int **)*ppiVar6;
  goto joined_r0x0c8a30c6;
code_r0x0c8a2a2c:
  *ppiVar6 = *ppiVar32;
  *ppiVar32 = (int *)*ppiRam2013d250[(int)ppiVar41];
  *ppiRam2013d250[(int)ppiVar41] = (int)ppiVar32;
  ppiVar32 = (int **)*ppiVar6;
  goto joined_r0x0c8a2a14;
code_r0x0c8a270a:
  *ppiVar7 = *ppiVar32;
  *ppiVar32 = (int *)*ppiRam2013d250[(int)ppiVar21];
  *ppiRam2013d250[(int)ppiVar21] = (int)ppiVar32;
  ppiVar32 = (int **)*ppiVar7;
  goto joined_r0x0c8a26f8;
code_r0x0c8a25b0:
  *ppiVar39 = *ppiVar41;
  *ppiVar41 = (int *)*ppiRam2013d23c[(int)ppiVar21];
  *ppiRam2013d23c[(int)ppiVar21] = (int)ppiVar41;
  ppiVar13 = (int **)*ppiVar39;
  goto joined_r0x0c8a25a0;
code_r0x0c8a206c:
  *ppiVar39 = *ppiVar21;
  *ppiVar21 = (int *)*ppiRam2013d23c[(int)ppiVar23];
  *ppiRam2013d23c[(int)ppiVar23] = (int)ppiVar21;
  ppiVar7 = (int **)*ppiVar39;
  goto joined_r0x0c8a2048;
LAB_0c8a1c9e:
  do {
    ppiRam2013d250[(int)ppiVar19] = (int *)0x0;
    ppiVar7 = ppiRam2013d258;
    ppiVar19 = (int **)((int)ppiVar19 + 1);
  } while (ppiVar39 != ppiVar19);
  ppiRam2013d258 = (int **)0x0;
  uRam2013d25c = 0;
  if (ppiVar7 == (int **)0x0) {
LAB_0c8a2136:
    ppiStack_bc = (int **)&uStack_7c;
LAB_0c8a213c:
    ppiVar39 = ppiStack_bc + 7;
    ppiVar19 = (int **)*ppiStack_bc;
    ppiVar6 = ppiRam2013d254;
    do {
      ppiVar7 = ppiVar6;
      ppiRam2013d254 = ppiVar6;
      if (ppiVar6 != (int **)0x0) {
        uVar29 = (int)ppiVar6 - 1;
        if (((uint)ppiVar6 & uVar29) == 0) {
          ppiVar32 = (int **)((uint)ppiVar19 & uVar29);
        }
        else {
          ppiVar32 = ppiVar19;
          if (ppiVar6 <= ppiVar19) {
            ppiVar32 = (int **)((int)ppiVar19 - (int)ppiVar6 * ((uint)ppiVar19 / (uint)ppiVar6));
          }
        }
        ppiVar7 = (int **)((int)ppiVar32 << 2);
        if ((ppiRam2013d250[(int)ppiVar32] != (int *)0x0) &&
           (piVar20 = (int *)*ppiRam2013d250[(int)ppiVar32], piVar20 != (int *)0x0)) {
          if (((uint)ppiVar6 & uVar29) == 0) {
            do {
              if (ppiVar19 == (int **)piVar20[1]) {
                if (ppiVar19 == (int **)piVar20[2]) goto joined_r0x0c8a2276;
              }
              else if (ppiVar32 != (int **)((uint)piVar20[1] & uVar29)) break;
              piVar20 = (int *)*piVar20;
            } while (piVar20 != (int *)0x0);
          }
          else {
            do {
              ppiVar13 = (int **)piVar20[1];
              if (ppiVar19 == ppiVar13) {
                if (ppiVar19 == (int **)piVar20[2]) goto joined_r0x0c8a2276;
              }
              else {
                if (ppiVar6 <= ppiVar13) {
                  ppiVar13 = (int **)((int)ppiVar13 -
                                     (int)ppiVar6 * ((uint)ppiVar13 / (uint)ppiVar6));
                }
                if (ppiVar32 != ppiVar13) break;
              }
              piVar20 = (int *)*piVar20;
            } while (piVar20 != (int *)0x0);
          }
        }
      }
      ppiVar13 = (int **)FUN_0c689664(0x24);
      ppiVar32 = ppiVar13 + 2;
      if (ppiVar32 != (int **)0x0) {
        piVar20 = ppiVar39[-5];
        ppiVar13[2] = ppiVar39[-7];
        ppiVar13[4] = piVar20;
        bVar1 = *(byte *)(ppiVar39 + -4);
        ppiVar13[3] = ppiVar39[-6];
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          ppiVar41 = (int **)ppiVar39[-3];
          ppiStack_bc = (int **)ppiVar39[-2];
          if (ppiVar41 < (int **)0xb) {
            *(char *)(ppiVar13 + 5) = (char)((int)ppiVar41 << 1);
            piVar20 = (int *)((int)ppiVar13 + 0x15);
            ppiStack_c0 = ppiVar32;
          }
          else {
            cVar36 = (int **)0xffffffee < ppiVar41;
            ppiStack_c8 = ppiVar32;
            if ((int **)0xffffffef < ppiVar41) goto LAB_0c8a3830;
            ppiStack_c0 = (int **)((uint)(ppiVar41 + 4) & 0xfffffff0);
            ppiStack_c4 = ppiVar41;
            piVar20 = (int *)FUN_0c689664(ppiStack_c0);
            ppiStack_c8[4] = (int *)ppiStack_c4;
            ppiStack_c8[5] = piVar20;
            ppiStack_c8[3] = (int *)((uint)ppiStack_c0 | 1);
            ppiVar41 = ppiStack_c4;
            ppiStack_c0 = ppiStack_c8;
          }
          func_0x0c4c7d80(piVar20,ppiStack_bc,(int)ppiVar41 + 1);
          ppiVar32 = ppiStack_c0;
        }
        else {
          piVar20 = ppiVar39[-3];
          piVar25 = ppiVar39[-2];
          ppiVar13[5] = ppiVar39[-4];
          ppiVar13[6] = piVar20;
          ppiVar13[7] = piVar25;
        }
        *(undefined1 *)(ppiVar32 + 6) = *(undefined1 *)(ppiVar39 + -1);
      }
      fVar37 = fRam2013d260;
      fVar40 = (float)(uRam2013d25c + 1);
      fVar38 = (float)ppiVar6 * fRam2013d260;
      ppiVar13[1] = (int *)ppiVar19;
      *ppiVar13 = (int *)0x0;
      if (fVar40 == fVar38 || fVar40 < fVar38 != (NAN(fVar40) || NAN(fVar38))) {
        ppiVar32 = ppiRam2013d250;
        if (ppiVar6 == (int **)0x0) {
          ppiVar7 = (int **)0x1;
          goto LAB_0c8a264e;
        }
LAB_0c8a222c:
        piVar20 = *(int **)((int)ppiVar32 + (int)ppiVar7);
        if (piVar20 == (int *)0x0) goto LAB_0c8a276e;
LAB_0c8a2236:
        *ppiVar13 = (int *)*piVar20;
        *piVar20 = (int)ppiVar13;
      }
      else {
        ppiVar7 = (int **)((int)ppiVar6 * 2);
        if (ppiVar6 < (int **)0x3) {
          ppiVar7 = (int **)((int)ppiVar7 + 1);
        }
        else if (((int)ppiVar6 - 1U & (uint)ppiVar6) != 0) {
          ppiVar7 = (int **)((int)ppiVar7 + 1);
        }
LAB_0c8a264e:
        fVar37 = (float)FPRoundInt(fVar40 / fVar37,0x20,1,0);
        ppiVar41 = (int **)((uint)(0.0 < fVar37) * (int)fVar37);
        if (ppiVar41 < ppiVar7) {
          ppiVar41 = ppiVar7;
        }
        if (ppiVar41 == (int **)0x1) {
          if ((int **)0x1 < ppiRam2013d254) {
            ppiVar41 = (int **)0x2;
            goto LAB_0c8a294a;
          }
          ppiVar7 = (int **)FUN_0c689664(8);
          if (ppiRam2013d250 != (int **)0x0) {
            ppiVar41 = (int **)0x2;
            ppiVar6 = ppiRam2013d250;
            ppiRam2013d250 = ppiVar7;
            goto LAB_0c8a269c;
          }
          ppiRam2013d250 = ppiVar7;
          *ppiVar7 = (int *)0x0;
          ppiVar41 = (int **)0x2;
          ppiRam2013d254 = (int **)0x2;
LAB_0c8a26ba:
          iVar30 = 4;
          do {
            *(undefined4 *)((int)ppiRam2013d250 + iVar30) = 0;
            ppiVar7 = ppiRam2013d258;
            iVar30 = iVar30 + 4;
          } while (iVar30 != (int)ppiVar41 * 4);
          if (ppiRam2013d258 != (int **)0x0) {
            uVar29 = (int)ppiVar41 - 1;
            ppiVar6 = (int **)ppiRam2013d258[1];
            if ((uVar29 & (uint)ppiVar41) != 0) {
              if (ppiVar41 <= ppiVar6) {
                ppiVar6 = (int **)((int)ppiVar6 - (int)ppiVar41 * ((uint)ppiVar6 / (uint)ppiVar41));
              }
              ppiRam2013d250[(int)ppiVar6] = (int *)&ppiRam2013d258;
              ppiVar32 = (int **)*ppiVar7;
joined_r0x0c8a26f8:
              if (ppiVar32 != (int **)0x0) {
                do {
                  ppiVar21 = (int **)ppiVar32[1];
                  if (ppiVar41 <= ppiVar21) {
                    ppiVar21 = (int **)((int)ppiVar21 -
                                       (int)ppiVar41 * ((uint)ppiVar21 / (uint)ppiVar41));
                  }
                  if (ppiVar21 != ppiVar6) {
                    if (ppiRam2013d250[(int)ppiVar21] != (int *)0x0) goto code_r0x0c8a270a;
                    ppiRam2013d250[(int)ppiVar21] = (int *)ppiVar7;
                  }
                  ppiVar23 = (int **)*ppiVar32;
                  ppiVar6 = ppiVar21;
                  ppiVar7 = ppiVar32;
                  ppiVar32 = ppiVar23;
                  if (ppiVar23 == (int **)0x0) break;
                } while( true );
              }
              goto LAB_0c8a274a;
            }
LAB_0c8a2d44:
            ppiVar7 = ppiRam2013d258;
            ppiRam2013d250[(uint)ppiVar6 & uVar29] = (int *)&ppiRam2013d258;
            uVar18 = (uint)ppiVar6 & uVar29;
            ppiVar6 = (int **)*ppiVar7;
            while (ppiVar32 = ppiVar6, ppiVar32 != (int **)0x0) {
              uVar24 = (uint)ppiVar32[1] & uVar29;
              if (uVar24 != uVar18) {
                if (ppiRam2013d250[uVar24] == (int *)0x0) {
                  ppiRam2013d250[uVar24] = (int *)ppiVar7;
                }
                else {
                  *ppiVar7 = *ppiVar32;
                  *ppiVar32 = (int *)*ppiRam2013d250[uVar24];
                  *ppiRam2013d250[uVar24] = (int)ppiVar32;
                  uVar24 = uVar18;
                  ppiVar32 = ppiVar7;
                }
              }
              uVar18 = uVar24;
              ppiVar7 = ppiVar32;
              ppiVar6 = (int **)*ppiVar32;
            }
          }
        }
        else {
          if (((int)ppiVar41 - 1U & (uint)ppiVar41) != 0) {
            ppiVar41 = (int **)FUN_0c14b6ec(ppiVar41);
          }
          if (ppiRam2013d254 < ppiVar41) {
            cVar36 = (int **)0x3fffffff < ppiVar41;
            ppiVar6 = ppiRam2013d254;
            if ((bool)cVar36) goto LAB_0c8a3830;
            ppiVar7 = (int **)FUN_0c689664((int)ppiVar41 << 2);
            bVar35 = ppiRam2013d250 != (int **)0x0;
            ppiVar6 = ppiRam2013d250;
            ppiRam2013d250 = ppiVar7;
            if (bVar35) {
LAB_0c8a269c:
              FUN_0c688864(ppiVar6,(int)ppiRam2013d254 << 2);
            }
            ppiRam2013d254 = ppiVar41;
            *ppiRam2013d250 = (int *)0x0;
            if (ppiVar41 != (int **)0x1) goto LAB_0c8a26ba;
            if (ppiRam2013d258 != (int **)0x0) {
              uVar29 = 0;
              ppiVar6 = (int **)ppiRam2013d258[1];
              goto LAB_0c8a2d44;
            }
          }
          else {
LAB_0c8a294a:
            ppiVar6 = ppiRam2013d254;
            if (ppiVar41 < ppiRam2013d254) {
              fVar37 = (float)FPRoundInt((float)uRam2013d25c / fRam2013d260,0x20,1,0);
              ppiVar7 = (int **)((uint)(0.0 < fVar37) * (int)fVar37);
              if ((ppiRam2013d254 < (int **)0x3) ||
                 (((int)ppiRam2013d254 - 1U & (uint)ppiRam2013d254) != 0)) {
                ppiVar7 = (int **)FUN_0c14b6ec();
                if (ppiVar41 < ppiVar7) {
LAB_0c8a2a78:
                  ppiVar41 = ppiVar7;
                  if (ppiVar6 <= ppiVar7) goto LAB_0c8a274a;
                }
                else {
LAB_0c8a2ee0:
                  ppiVar7 = ppiRam2013d250;
                  if (ppiVar41 == (int **)0x0) {
                    if (ppiRam2013d250 == (int **)0x0) {
                      ppiVar32 = (int **)0x0;
                      ppiRam2013d250 = ppiVar41;
                    }
                    else {
                      ppiRam2013d250 = ppiVar41;
                      FUN_0c688864(ppiVar7,(int)ppiRam2013d254 << 2);
                      ppiVar32 = ppiRam2013d250;
                    }
                    ppiVar6 = (int **)0x0;
                    ppiVar7 = (int **)((int)ppiVar19 << 2);
                    ppiRam2013d254 = ppiVar41;
                    goto LAB_0c8a222c;
                  }
                }
LAB_0c8a2990:
                cVar36 = (int **)0x3fffffff < ppiVar41;
                if ((bool)cVar36) goto LAB_0c8a3830;
              }
              else {
                if ((int **)0x1 < ppiVar7) {
                  ppiVar7 = (int **)(1 << (0x20U - LZCOUNT((int)ppiVar7 + -1) & 0xff));
                  if (ppiVar41 < ppiVar7) goto LAB_0c8a2a78;
                  goto LAB_0c8a2990;
                }
                if (ppiVar7 <= ppiVar41) goto LAB_0c8a2ee0;
                ppiVar41 = (int **)0x1;
              }
              ppiStack_bc = ppiVar41;
              ppiVar6 = (int **)FUN_0c689664((int)ppiVar41 * 4);
              ppiVar7 = ppiRam2013d250;
              bVar35 = ppiRam2013d250 != (int **)0x0;
              ppiRam2013d250 = ppiVar6;
              if (bVar35) {
                FUN_0c688864(ppiVar7,(int)ppiRam2013d254 << 2);
              }
              uVar29 = 0;
              ppiRam2013d254 = ppiStack_bc;
              *ppiRam2013d250 = (int *)0x0;
              if (ppiStack_bc == (int **)0x1) {
                if (ppiRam2013d258 != (int **)0x0) {
                  ppiVar7 = (int **)ppiRam2013d258[1];
                  goto LAB_0c8a36d8;
                }
              }
              else {
                iVar30 = 4;
                do {
                  *(undefined4 *)((int)ppiRam2013d250 + iVar30) = 0;
                  ppiVar6 = ppiRam2013d258;
                  iVar30 = iVar30 + 4;
                } while ((int)ppiVar41 * 4 - iVar30 != 0);
                if (ppiRam2013d258 != (int **)0x0) {
                  uVar29 = (int)ppiStack_bc - 1;
                  ppiVar7 = (int **)ppiRam2013d258[1];
                  if ((uVar29 & (uint)ppiStack_bc) != 0) {
                    if (ppiStack_bc <= ppiVar7) {
                      ppiVar7 = (int **)((int)ppiVar7 -
                                        (int)ppiStack_bc * ((uint)ppiVar7 / (uint)ppiStack_bc));
                    }
                    ppiRam2013d250[(int)ppiVar7] = (int *)&ppiRam2013d258;
                    ppiVar32 = (int **)*ppiVar6;
joined_r0x0c8a2a14:
                    if (ppiVar32 != (int **)0x0) {
                      do {
                        ppiVar41 = (int **)ppiVar32[1];
                        if (ppiStack_bc <= ppiVar41) {
                          ppiVar41 = (int **)((int)ppiVar41 -
                                             (int)ppiStack_bc * ((uint)ppiVar41 / (uint)ppiStack_bc)
                                             );
                        }
                        if (ppiVar41 != ppiVar7) {
                          if (ppiRam2013d250[(int)ppiVar41] != (int *)0x0) goto code_r0x0c8a2a2c;
                          ppiRam2013d250[(int)ppiVar41] = (int *)ppiVar6;
                        }
                        ppiVar21 = (int **)*ppiVar32;
                        ppiVar6 = ppiVar32;
                        ppiVar32 = ppiVar21;
                        ppiVar7 = ppiVar41;
                        if (ppiVar21 == (int **)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c8a274a;
                  }
LAB_0c8a36d8:
                  ppiVar6 = ppiRam2013d258;
                  ppiRam2013d250[(uint)ppiVar7 & uVar29] = (int *)&ppiRam2013d258;
                  uVar18 = (uint)ppiVar7 & uVar29;
                  ppiVar7 = (int **)*ppiVar6;
                  while (ppiVar32 = ppiVar7, ppiVar32 != (int **)0x0) {
                    uVar24 = (uint)ppiVar32[1] & uVar29;
                    if (uVar24 != uVar18) {
                      if (ppiRam2013d250[uVar24] == (int *)0x0) {
                        ppiRam2013d250[uVar24] = (int *)ppiVar6;
                      }
                      else {
                        *ppiVar6 = *ppiVar32;
                        *ppiVar32 = (int *)*ppiRam2013d250[uVar24];
                        *ppiRam2013d250[uVar24] = (int)ppiVar32;
                        ppiVar32 = ppiVar6;
                        uVar24 = uVar18;
                      }
                    }
                    uVar18 = uVar24;
                    ppiVar6 = ppiVar32;
                    ppiVar7 = (int **)*ppiVar32;
                  }
                }
              }
            }
          }
        }
LAB_0c8a274a:
        ppiVar6 = ppiRam2013d254;
        ppiVar32 = ppiRam2013d250;
        if (((int)ppiRam2013d254 - 1U & (uint)ppiRam2013d254) == 0) {
          ppiVar19 = (int **)((uint)ppiVar19 & (int)ppiRam2013d254 - 1U);
LAB_0c8a2804:
          ppiVar7 = (int **)((int)ppiVar19 << 2);
          goto LAB_0c8a222c;
        }
        if (ppiVar19 < ppiRam2013d254) goto LAB_0c8a2804;
        iVar30 = (int)ppiVar19 - (int)ppiRam2013d254 * ((uint)ppiVar19 / (uint)ppiRam2013d254);
        ppiVar7 = (int **)(iVar30 * 4);
        piVar20 = ppiRam2013d250[iVar30];
        if (piVar20 != (int *)0x0) goto LAB_0c8a2236;
LAB_0c8a276e:
        ppiVar19 = ppiVar13;
        *ppiVar13 = (int *)ppiRam2013d258;
        ppiRam2013d258 = ppiVar19;
        *(int ****)((int)ppiVar32 + (int)ppiVar7) = &ppiRam2013d258;
        if (*ppiVar13 != (int *)0x0) {
          ppiVar19 = (int **)(*ppiVar13)[1];
          if (((uint)ppiVar6 & (int)ppiVar6 - 1U) == 0) {
            ppiVar19 = (int **)((uint)ppiVar19 & (int)ppiVar6 - 1U);
          }
          else if (ppiVar6 <= ppiVar19) {
            ppiVar19 = (int **)((int)ppiVar19 - (int)ppiVar6 * ((uint)ppiVar19 / (uint)ppiVar6));
          }
          ppiRam2013d250[(int)ppiVar19] = (int *)ppiVar13;
        }
      }
      uRam2013d25c = uRam2013d25c + 1;
joined_r0x0c8a2276:
      if (ppiVar39 == &piStack_28) goto LAB_0c8a1dde;
      ppiVar39 = ppiVar39 + 7;
      ppiVar19 = (int **)ppiVar39[-7];
      ppiVar6 = ppiRam2013d254;
    } while( true );
  }
  ppiVar39 = &piStack_60;
  do {
    ppiVar32 = ppiVar7 + 2;
    ppiVar7[2] = ppiVar39[-7];
    ppiVar7[3] = ppiVar39[-6];
    ppiVar7[4] = ppiVar39[-5];
    ppiStack_bc = ppiVar39;
    FUN_0c15daf8(ppiVar7 + 5,ppiVar39 + -4);
    ppiVar6 = (int **)*ppiVar32;
    *(undefined1 *)(ppiVar7 + 8) = *(undefined1 *)(ppiVar39 + -1);
    ppiVar19 = (int **)*ppiVar7;
    ppiVar7[1] = (int *)ppiVar6;
    if (ppiRam2013d254 == (int **)0x0) {
      fVar37 = (float)FPRoundInt((float)(uRam2013d25c + 1) / fRam2013d260,0x20,1,0);
      ppiVar32 = (int **)((uint)(0.0 < fVar37) * (int)fVar37);
      if (ppiVar32 < (int **)0x2) {
        ppiVar6 = (int **)FUN_0c689664(8);
        if (ppiRam2013d250 != (int **)0x0) {
          ppiVar32 = (int **)0x2;
          ppiVar13 = ppiRam2013d250;
          ppiRam2013d250 = ppiVar6;
          goto LAB_0c8a306c;
        }
        ppiVar32 = (int **)0x2;
        ppiRam2013d250 = ppiVar6;
        *ppiVar6 = (int *)0x0;
        ppiRam2013d254 = (int **)0x2;
LAB_0c8a3088:
        iVar30 = 4;
        do {
          *(undefined4 *)((int)ppiRam2013d250 + iVar30) = 0;
          ppiVar6 = ppiRam2013d258;
          iVar30 = iVar30 + 4;
        } while ((int)ppiVar32 * 4 - iVar30 != 0);
        if (ppiRam2013d258 != (int **)0x0) {
          uVar29 = (int)ppiVar32 - 1;
          ppiVar13 = (int **)ppiRam2013d258[1];
          if ((uVar29 & (uint)ppiVar32) != 0) {
            if (ppiVar32 <= ppiVar13) {
              ppiVar13 = (int **)((int)ppiVar13 - (int)ppiVar32 * ((uint)ppiVar13 / (uint)ppiVar32))
              ;
            }
            ppiRam2013d250[(int)ppiVar13] = (int *)&ppiRam2013d258;
            ppiVar41 = (int **)*ppiVar6;
joined_r0x0c8a30c6:
            if (ppiVar41 != (int **)0x0) {
              do {
                ppiVar21 = (int **)ppiVar41[1];
                if (ppiVar32 <= ppiVar21) {
                  ppiVar21 = (int **)((int)ppiVar21 -
                                     (int)ppiVar32 * ((uint)ppiVar21 / (uint)ppiVar32));
                }
                if (ppiVar21 != ppiVar13) {
                  if (ppiRam2013d250[(int)ppiVar21] != (int *)0x0) goto code_r0x0c8a30d8;
                  ppiRam2013d250[(int)ppiVar21] = (int *)ppiVar6;
                }
                ppiVar23 = (int **)*ppiVar41;
                ppiVar13 = ppiVar21;
                ppiVar6 = ppiVar41;
                ppiVar41 = ppiVar23;
                if (ppiVar23 == (int **)0x0) break;
              } while( true );
            }
            goto LAB_0c8a3118;
          }
          goto LAB_0c8a3414;
        }
      }
      else {
        if (ppiVar32 == (int **)0x0) {
          ppiVar32 = (int **)0x1;
        }
        if (((int)ppiVar32 - 1U & (uint)ppiVar32) != 0) goto LAB_0c8a32f6;
LAB_0c8a3052:
        cVar36 = (int **)0x3fffffff < ppiVar32;
        ppiVar6 = ppiRam2013d254;
        if ((bool)cVar36) goto LAB_0c8a3830;
        ppiVar6 = (int **)FUN_0c689664((int)ppiVar32 << 2);
        bVar35 = ppiRam2013d250 != (int **)0x0;
        ppiVar13 = ppiRam2013d250;
        ppiRam2013d250 = ppiVar6;
        if (bVar35) {
LAB_0c8a306c:
          FUN_0c688864(ppiVar13,(int)ppiRam2013d254 << 2);
        }
        ppiRam2013d254 = ppiVar32;
        *ppiRam2013d250 = (int *)0x0;
        if (ppiVar32 != (int **)0x1) goto LAB_0c8a3088;
        if (ppiRam2013d258 == (int **)0x0) goto LAB_0c8a3118;
        uVar29 = 0;
        ppiVar13 = (int **)ppiRam2013d258[1];
LAB_0c8a3414:
        ppiVar6 = ppiRam2013d258;
        ppiRam2013d250[(uint)ppiVar13 & uVar29] = (int *)&ppiRam2013d258;
        uVar18 = (uint)ppiVar13 & uVar29;
        ppiVar32 = (int **)*ppiVar6;
        while (ppiVar13 = ppiVar32, ppiVar13 != (int **)0x0) {
          uVar24 = (uint)ppiVar13[1] & uVar29;
          if (uVar24 != uVar18) {
            if (ppiRam2013d250[uVar24] == (int *)0x0) {
              ppiRam2013d250[uVar24] = (int *)ppiVar6;
            }
            else {
              *ppiVar6 = *ppiVar13;
              *ppiVar13 = (int *)*ppiRam2013d250[uVar24];
              *ppiRam2013d250[uVar24] = (int)ppiVar13;
              uVar24 = uVar18;
              ppiVar13 = ppiVar6;
            }
          }
          uVar18 = uVar24;
          ppiVar6 = ppiVar13;
          ppiVar32 = (int **)*ppiVar13;
        }
      }
LAB_0c8a3118:
      uVar29 = (int)ppiRam2013d254 - 1;
      ppiVar6 = (int **)ppiVar7[1];
      ppiVar13 = (int **)((uint)ppiRam2013d254 & uVar29);
LAB_0c8a3128:
      ppiVar21 = ppiRam2013d254;
      ppiVar41 = ppiRam2013d250;
      if (ppiVar13 == (int **)0x0) goto LAB_0c8a3232;
      if (ppiRam2013d254 <= ppiVar6) {
        ppiVar6 = (int **)((int)ppiVar6 -
                          (int)ppiRam2013d254 * ((uint)ppiVar6 / (uint)ppiRam2013d254));
      }
      piVar20 = ppiRam2013d250[(int)ppiVar6];
      if (piVar20 == (int *)0x0) goto LAB_0c8a3240;
LAB_0c8a3142:
      *ppiVar7 = (int *)*piVar20;
      *piVar20 = (int)ppiVar7;
    }
    else {
      uVar29 = (int)ppiRam2013d254 - 1;
      ppiVar13 = (int **)((uint)ppiRam2013d254 & uVar29);
      if (ppiVar13 == (int **)0x0) {
        ppiStack_c0 = (int **)((uint)ppiVar6 & uVar29);
LAB_0c8a1d16:
        piVar20 = ppiRam2013d250[(int)ppiStack_c0];
        if (piVar20 == (int *)0x0) goto LAB_0c8a3294;
LAB_0c8a1d24:
        piVar20 = (int *)*piVar20;
        if (piVar20 == (int *)0x0) goto LAB_0c8a3294;
        if (ppiVar13 == (int **)0x0) {
          do {
            while (ppiVar41 = ppiStack_c0, ppiVar6 != (int **)piVar20[1]) {
              if ((ppiStack_c0 != (int **)(uVar29 & (uint)piVar20[1])) ||
                 (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0)) goto LAB_0c8a3162;
            }
            if ((int *)piVar20[2] == *ppiVar32) goto LAB_0c8a1d86;
            piVar20 = (int *)*piVar20;
          } while (piVar20 != (int *)0x0);
        }
        else {
          do {
            ppiVar21 = (int **)piVar20[1];
            ppiVar41 = ppiVar13;
            if (ppiVar6 == ppiVar21) {
              if (*ppiVar32 == (int *)piVar20[2]) goto LAB_0c8a1d86;
            }
            else {
              if (ppiRam2013d254 <= ppiVar21) {
                ppiVar21 = (int **)((int)ppiVar21 -
                                   (int)ppiRam2013d254 * ((uint)ppiVar21 / (uint)ppiRam2013d254));
              }
              if (ppiStack_c0 != ppiVar21) break;
            }
            piVar20 = (int *)*piVar20;
          } while (piVar20 != (int *)0x0);
        }
LAB_0c8a3162:
        ppiStack_c0 = ppiVar41;
        fVar38 = (float)(uRam2013d25c + 1);
        fVar37 = (float)ppiRam2013d254 * fRam2013d260;
        if (fVar38 != fVar37 && fVar38 < fVar37 == (NAN(fVar38) || NAN(fVar37))) goto LAB_0c8a318c;
        ppiVar13 = (int **)((uint)ppiRam2013d254 & uVar29);
        goto LAB_0c8a3128;
      }
      ppiStack_c0 = ppiVar6;
      if (ppiVar6 < ppiRam2013d254) goto LAB_0c8a1d16;
      ppiStack_c0 = (int **)((int)ppiVar6 -
                            (int)ppiRam2013d254 * ((uint)ppiVar6 / (uint)ppiRam2013d254));
      piVar20 = ppiRam2013d250[(int)ppiStack_c0];
      if (piVar20 != (int *)0x0) goto LAB_0c8a1d24;
LAB_0c8a3294:
      fVar38 = (float)(uRam2013d25c + 1);
      fVar37 = (float)ppiRam2013d254 * fRam2013d260;
      if (fVar38 == fVar37 || fVar38 < fVar37 != (NAN(fVar38) || NAN(fVar37))) goto LAB_0c8a3128;
LAB_0c8a318c:
      ppiVar6 = (int **)((int)ppiRam2013d254 * 2);
      if (ppiRam2013d254 < (int **)0x3) {
        fVar37 = (float)FPRoundInt(fVar38 / fRam2013d260,0x20,1,0);
        ppiVar32 = (int **)((uint)(0.0 < fVar37) * (int)fVar37);
        if (ppiVar32 < (int **)((int)ppiVar6 + 1)) {
          ppiVar32 = (int **)((int)ppiVar6 + 1);
        }
        if (((int)ppiVar32 - 1U & (uint)ppiVar32) == 0) goto LAB_0c8a3052;
LAB_0c8a32f6:
        ppiVar32 = (int **)FUN_0c14b6ec(ppiVar32);
LAB_0c8a31c0:
        if (ppiRam2013d254 < ppiVar32) goto LAB_0c8a3052;
        if (ppiVar32 < ppiRam2013d254) goto LAB_0c8a31c8;
        goto LAB_0c8a3118;
      }
      fVar37 = (float)FPRoundInt(fVar38 / fRam2013d260,0x20,1,0);
      ppiVar41 = (int **)((uint)(0.0 < fVar37) * (int)fVar37);
      if (ppiVar13 != (int **)0x0) {
        ppiVar6 = (int **)((int)ppiVar6 + 1);
      }
      ppiVar32 = ppiVar6;
      if (ppiVar6 < ppiVar41) {
        ppiVar32 = ppiVar41;
      }
      if (ppiVar32 != (int **)0x1) {
        if (((int)ppiVar32 - 1U & (uint)ppiVar32) != 0) goto LAB_0c8a32f6;
        goto LAB_0c8a31c0;
      }
      ppiVar32 = (int **)0x2;
LAB_0c8a31c8:
      ppiVar6 = ppiRam2013d254;
      fVar37 = (float)FPRoundInt((float)uRam2013d25c / fRam2013d260,0x20,1,0);
      ppiVar13 = (int **)((uint)(0.0 < fVar37) * (int)fVar37);
      if (((int **)0x2 < ppiRam2013d254) && (((int)ppiRam2013d254 - 1U & (uint)ppiRam2013d254) == 0)
         ) {
        if ((int **)0x1 < ppiVar13) {
          ppiVar13 = (int **)(1 << (0x20U - LZCOUNT((int)ppiVar13 + -1) & 0xff));
          if (ppiVar32 < ppiVar13) goto LAB_0c8a333e;
          goto LAB_0c8a3344;
        }
        if (ppiVar13 <= ppiVar32) goto LAB_0c8a31fe;
        ppiVar32 = (int **)0x1;
LAB_0c8a334c:
        ppiVar13 = (int **)FUN_0c689664((int)ppiVar32 * 4);
        ppiVar6 = ppiRam2013d250;
        bVar35 = ppiRam2013d250 != (int **)0x0;
        ppiRam2013d250 = ppiVar13;
        if (bVar35) {
          FUN_0c688864(ppiVar6,(int)ppiRam2013d254 << 2);
        }
        uVar29 = 0;
        ppiRam2013d254 = ppiVar32;
        *ppiRam2013d250 = (int *)0x0;
        if (ppiVar32 == (int **)0x1) {
          if (ppiRam2013d258 != (int **)0x0) {
            ppiVar6 = (int **)ppiRam2013d258[1];
LAB_0c8a3758:
            ppiVar32 = ppiRam2013d258;
            ppiRam2013d250[(uint)ppiVar6 & uVar29] = (int *)&ppiRam2013d258;
            uVar18 = (uint)ppiVar6 & uVar29;
            ppiVar6 = (int **)*ppiVar32;
            while (ppiVar13 = ppiVar6, ppiVar13 != (int **)0x0) {
              uVar24 = (uint)ppiVar13[1] & uVar29;
              if (uVar24 != uVar18) {
                if (ppiRam2013d250[uVar24] == (int *)0x0) {
                  ppiRam2013d250[uVar24] = (int *)ppiVar32;
                }
                else {
                  *ppiVar32 = *ppiVar13;
                  *ppiVar13 = (int *)*ppiRam2013d250[uVar24];
                  *ppiRam2013d250[uVar24] = (int)ppiVar13;
                  uVar24 = uVar18;
                  ppiVar13 = ppiVar32;
                }
              }
              uVar18 = uVar24;
              ppiVar32 = ppiVar13;
              ppiVar6 = (int **)*ppiVar13;
            }
          }
        }
        else {
          iVar30 = 4;
          do {
            *(undefined4 *)((int)ppiRam2013d250 + iVar30) = 0;
            ppiVar13 = ppiRam2013d258;
            iVar30 = iVar30 + 4;
          } while ((int)ppiVar32 * 4 != iVar30);
          if (ppiRam2013d258 != (int **)0x0) {
            uVar29 = (int)ppiVar32 - 1;
            ppiVar6 = (int **)ppiRam2013d258[1];
            if ((uVar29 & (uint)ppiVar32) == 0) goto LAB_0c8a3758;
            if (ppiVar32 <= ppiVar6) {
              ppiVar6 = (int **)((int)ppiVar6 - (int)ppiVar32 * ((uint)ppiVar6 / (uint)ppiVar32));
            }
            ppiRam2013d250[(int)ppiVar6] = (int *)&ppiRam2013d258;
LAB_0c8a33ba:
            ppiVar21 = ppiVar13;
            ppiVar41 = ppiVar6;
            ppiVar13 = (int **)*ppiVar21;
            if (ppiVar13 != (int **)0x0) {
              while( true ) {
                ppiVar6 = (int **)ppiVar13[1];
                if (ppiVar32 <= ppiVar6) {
                  ppiVar6 = (int **)((int)ppiVar6 - (int)ppiVar32 * ((uint)ppiVar6 / (uint)ppiVar32)
                                    );
                }
                if (ppiVar6 == ppiVar41) goto LAB_0c8a33ba;
                if (ppiRam2013d250[(int)ppiVar6] == (int *)0x0) break;
                *ppiVar21 = *ppiVar13;
                *ppiVar13 = (int *)*ppiRam2013d250[(int)ppiVar6];
                *ppiRam2013d250[(int)ppiVar6] = (int)ppiVar13;
                ppiVar13 = (int **)*ppiVar21;
                if (ppiVar13 == (int **)0x0) goto LAB_0c8a3118;
              }
              ppiRam2013d250[(int)ppiVar6] = (int *)ppiVar21;
              goto LAB_0c8a33ba;
            }
          }
        }
        goto LAB_0c8a3118;
      }
      ppiVar13 = (int **)FUN_0c14b6ec(ppiVar13);
      if (ppiVar32 < ppiVar13) {
LAB_0c8a333e:
        ppiVar32 = ppiVar13;
        if (ppiVar6 <= ppiVar13) goto LAB_0c8a3118;
LAB_0c8a3344:
        cVar36 = (int **)0x3fffffff < ppiVar32;
        if (!(bool)cVar36) goto LAB_0c8a334c;
        goto LAB_0c8a3830;
      }
LAB_0c8a31fe:
      ppiVar13 = ppiRam2013d250;
      if (ppiVar32 != (int **)0x0) goto LAB_0c8a3344;
      if (ppiRam2013d250 == (int **)0x0) {
        ppiVar41 = (int **)0x0;
        ppiRam2013d250 = ppiVar32;
      }
      else {
        ppiRam2013d250 = ppiVar32;
        FUN_0c688864(ppiVar13,(int)ppiRam2013d254 << 2);
        ppiVar41 = ppiRam2013d250;
      }
      uVar29 = 0xffffffff;
      ppiVar6 = (int **)ppiVar7[1];
      ppiVar21 = (int **)0x0;
      ppiRam2013d254 = ppiVar32;
LAB_0c8a3232:
      ppiVar6 = (int **)((uint)ppiVar6 & uVar29);
      piVar20 = ppiVar41[(int)ppiVar6];
      ppiVar13 = (int **)0x0;
      if (piVar20 != (int *)0x0) goto LAB_0c8a3142;
LAB_0c8a3240:
      *ppiVar7 = (int *)ppiRam2013d258;
      ppiRam2013d258 = ppiVar7;
      ppiRam2013d250[(int)ppiVar6] = (int *)&ppiRam2013d258;
      if (*ppiVar7 != (int *)0x0) {
        ppiVar6 = (int **)(*ppiVar7)[1];
        if (ppiVar13 == (int **)0x0) {
          ppiVar6 = (int **)((uint)ppiVar6 & uVar29);
        }
        else if (ppiVar21 <= ppiVar6) {
          ppiVar6 = (int **)((int)ppiVar6 - (int)ppiVar21 * ((uint)ppiVar6 / (uint)ppiVar21));
        }
        ppiRam2013d250[(int)ppiVar6] = (int *)ppiVar7;
      }
    }
    uRam2013d25c = uRam2013d25c + 1;
    ppiVar41 = ppiStack_c0;
LAB_0c8a1d86:
    ppiStack_c0 = ppiVar41;
    if (ppiVar19 == (int **)0x0) goto LAB_0c8a1dd2;
    ppiVar39 = ppiVar39 + 7;
    ppiVar7 = ppiVar19;
  } while (&piStack_c != ppiVar39);
  bVar1 = *(byte *)(ppiVar19 + 5);
  ppiVar39 = (int **)*ppiVar19;
  while( true ) {
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(ppiVar19[7],(uint)ppiVar19[5] & 0xfffffffe);
      FUN_0c688864(ppiVar19,0x24);
    }
    else {
      FUN_0c688864(ppiVar19,0x24);
    }
    if (ppiVar39 == (int **)0x0) break;
    bVar1 = *(byte *)(ppiVar39 + 5);
    ppiVar19 = ppiVar39;
    ppiVar39 = (int **)*ppiVar39;
  }
LAB_0c8a1dd2:
  if (ppiStack_bc != &piStack_28) goto LAB_0c8a213c;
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
  ppiVar39 = ppiRam2013d240;
  ppiVar19 = (int **)0x0;
  piStack_98 = (int *)CONCAT31(piStack_98._1_3_,2);
  uStack_a3 = uRam2cb493a4;
  uStack_a1 = 0;
  auStack_a8._1_3_ = (undefined3)uRam2cb493a0;
  auStack_a8[0] = 0xc;
  cStack_a4 = (char)((uint)uRam2cb493a0 >> 0x18);
  piStack_9c = (int *)&UNK_0c95eefd;
  if (ppiRam2013d240 == (int **)0x0) {
LAB_0c8a227a:
    ppiVar39 = ppiRam2013d240;
    uVar29 = 6;
    ppiVar19 = (int **)(auStack_a8 + 1);
    do {
      ppiVar7 = ppiVar19 + 1;
      uVar29 = uVar29 * 0x5bd1e995 ^
               ((int)*ppiVar19 * 0x5bd1e995 ^ (uint)((int)*ppiVar19 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      ppiVar19 = ppiVar7;
    } while (ppiVar7 != (int **)&uStack_a3);
    uStack_a3._1_1_ = (byte)((ushort)uVar2 >> 8);
    uStack_a3._0_1_ = (byte)uVar2;
    uVar29 = ((uint)(byte)uStack_a3 ^ uVar29 ^ (uint)uStack_a3._1_1_ << 8) * 0x5bd1e995;
    uVar29 = (uVar29 ^ uVar29 >> 0xd) * 0x5bd1e995;
    ppiVar6 = (int **)(uVar29 ^ uVar29 >> 0xf);
    ppiVar19 = ppiStack_c4;
    uStack_a3 = uVar2;
    if (ppiRam2013d240 == (int **)0x0) {
      ppiStack_bc = ppiRam2013d240;
    }
    else {
      uVar29 = (int)ppiRam2013d240 - 1;
      ppiStack_c0 = (int **)((uint)ppiRam2013d240 & uVar29);
      if (ppiStack_c0 == (int **)0x0) {
        ppiVar7 = (int **)((uint)ppiVar6 & uVar29);
      }
      else {
        ppiVar7 = ppiVar6;
        if (ppiRam2013d240 <= ppiVar6) {
          ppiVar7 = (int **)((int)ppiVar6 -
                            (int)ppiRam2013d240 * ((uint)ppiVar6 / (uint)ppiRam2013d240));
        }
      }
      ppiStack_bc = (int **)((int)ppiVar7 << 2);
      if (ppiRam2013d23c[(int)ppiVar7] != (int *)0x0) {
        ppiStack_c4 = (int **)(auStack_a8 + 1);
        for (piVar20 = (int *)*ppiRam2013d23c[(int)ppiVar7]; piVar20 != (int *)0x0;
            piVar20 = (int *)*piVar20) {
          ppiVar32 = (int **)piVar20[1];
          if (ppiVar6 == ppiVar32) {
LAB_0c8a234c:
            uVar18 = (uint)*(byte *)(piVar20 + 2);
            piVar25 = piVar20 + 2;
            if ((int)(uVar18 << 0x1f) < 0) goto LAB_0c8a2358;
LAB_0c8a2480:
            if (uVar18 >> 1 == 6) {
              pcVar11 = (char *)((int)ppiStack_c4 + -1);
              piVar5 = piVar25;
              while( true ) {
                piVar5 = (int *)((int)piVar5 + 1);
                pcVar11 = pcVar11 + 1;
                if (*(char *)piVar5 != *pcVar11) break;
                if ((char *)((int)piVar25 + ((uVar18 >> 1) - (int)piVar5)) == (char *)0x0)
                goto LAB_0c8a23f8;
              }
            }
          }
          else {
            ppiVar19 = ppiStack_c4;
            if (ppiStack_c0 != (int **)0x0) {
              do {
                if (ppiVar39 <= ppiVar32) {
                  ppiVar32 = (int **)((int)ppiVar32 -
                                     (int)ppiVar39 * ((uint)ppiVar32 / (uint)ppiVar39));
                }
                if ((ppiVar7 != ppiVar32) || (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0))
                goto LAB_0c8a2376;
                ppiVar32 = (int **)piVar20[1];
              } while (ppiVar6 != ppiVar32);
              goto LAB_0c8a234c;
            }
            do {
              if ((ppiVar7 != (int **)(uVar29 & (uint)ppiVar32)) ||
                 (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0)) goto LAB_0c8a2376;
              ppiVar32 = (int **)piVar20[1];
            } while (ppiVar6 != ppiVar32);
            uVar18 = (uint)*(byte *)(piVar20 + 2);
            piVar25 = piVar20 + 2;
            if (-1 < (int)(uVar18 << 0x1f)) goto LAB_0c8a2480;
LAB_0c8a2358:
            if ((piVar25[1] == 6) && (iVar30 = FUN_0c130b48(piVar25[2],ppiStack_c4), iVar30 == 0))
            goto LAB_0c8a23f8;
          }
          ppiVar19 = ppiStack_c4;
        }
      }
    }
LAB_0c8a2376:
    ppiStack_c4 = ppiVar19;
    ppiVar19 = (int **)FUN_0c689664(0x1c);
    piVar20 = piStack_a0;
    if (ppiVar19 + 2 != (int **)0x0) {
      if ((int)auStack_a8 << 0x1f < 0) {
        piVar25 = (int *)CONCAT13(uStack_a1,CONCAT21(uStack_a3,cStack_a4));
        if (piVar25 < (int *)0xb) {
          *(char *)(ppiVar19 + 2) = cStack_a4 << 1;
          piVar5 = (int *)((int)ppiVar19 + 9);
        }
        else {
          cVar36 = (int *)0xffffffee < piVar25;
          if ((int *)0xffffffef < piVar25) goto LAB_0c8a3830;
          ppiStack_c0 = (int **)((uint)(piVar25 + 4) & 0xfffffff0);
          piVar5 = (int *)FUN_0c689664(ppiStack_c0);
          ppiVar19[4] = piVar5;
          ppiVar19[2] = (int *)((uint)ppiStack_c0 | 1);
          ppiVar19[3] = piVar25;
        }
        func_0x0c4c7d80(piVar5,piVar20,(int)piVar25 + 1);
      }
      else {
        ppiVar19[2] = (int *)auStack_a8;
        ppiVar19[3] = (int *)CONCAT13(uStack_a1,CONCAT21(uStack_a3,cStack_a4));
        ppiVar19[4] = piStack_a0;
      }
      ppiVar19[5] = piStack_9c;
      ppiVar19[6] = piStack_98;
    }
    fVar37 = fRam2013d24c;
    fVar40 = (float)(uRam2013d248 + 1);
    fVar38 = (float)ppiVar39 * fRam2013d24c;
    ppiVar19[1] = (int *)ppiVar6;
    *ppiVar19 = (int *)0x0;
    if (fVar40 == fVar38 || fVar40 < fVar38 != (NAN(fVar40) || NAN(fVar38))) {
      ppiVar7 = ppiRam2013d23c;
      if (ppiVar39 == (int **)0x0) {
        ppiVar7 = (int **)0x1;
        goto LAB_0c8a24fc;
      }
LAB_0c8a23e4:
      piVar20 = *(int **)((int)ppiVar7 + (int)ppiStack_bc);
      if (piVar20 == (int *)0x0) goto LAB_0c8a2614;
LAB_0c8a23ec:
      *ppiVar19 = (int *)*piVar20;
      *piVar20 = (int)ppiVar19;
    }
    else {
      ppiVar7 = (int **)((int)ppiVar39 * 2);
      if (ppiVar39 < (int **)0x3) {
        ppiVar7 = (int **)((int)ppiVar7 + 1);
      }
      else if (((int)ppiVar39 - 1U & (uint)ppiVar39) != 0) {
        ppiVar7 = (int **)((int)ppiVar7 + 1);
      }
LAB_0c8a24fc:
      fVar37 = (float)FPRoundInt(fVar40 / fVar37,0x20,1,0);
      ppiVar32 = (int **)((uint)(0.0 < fVar37) * (int)fVar37);
      if (ppiVar32 < ppiVar7) {
        ppiVar32 = ppiVar7;
      }
      if (ppiVar32 == (int **)0x1) {
        if ((int **)0x1 < ppiRam2013d240) {
          ppiVar32 = (int **)0x2;
          goto LAB_0c8a2824;
        }
        ppiVar39 = (int **)FUN_0c689664(8);
        if (ppiRam2013d23c != (int **)0x0) {
          ppiVar32 = (int **)0x2;
          ppiVar7 = ppiRam2013d23c;
          ppiRam2013d23c = ppiVar39;
LAB_0c8a2546:
          FUN_0c688864(ppiVar7,(int)ppiRam2013d240 << 2);
          goto LAB_0c8a2550;
        }
        ppiVar32 = (int **)0x2;
        ppiRam2013d23c = ppiVar39;
        *ppiVar39 = (int *)0x0;
        ppiRam2013d240 = (int **)0x2;
LAB_0c8a2560:
        iVar30 = 4;
        do {
          *(undefined4 *)((int)ppiRam2013d23c + iVar30) = 0;
          ppiVar39 = ppiRam2013d244;
          iVar30 = iVar30 + 4;
        } while ((int)ppiVar32 * 4 != iVar30);
        if (ppiRam2013d244 != (int **)0x0) {
          uVar29 = (int)ppiVar32 - 1;
          ppiVar7 = (int **)ppiRam2013d244[1];
          if ((uVar29 & (uint)ppiVar32) != 0) {
            if (ppiVar32 <= ppiVar7) {
              ppiVar7 = (int **)((int)ppiVar7 - (int)ppiVar32 * ((uint)ppiVar7 / (uint)ppiVar32));
            }
            ppiRam2013d23c[(int)ppiVar7] = (int *)&ppiRam2013d244;
            ppiVar13 = (int **)*ppiVar39;
joined_r0x0c8a25a0:
            if (ppiVar13 != (int **)0x0) {
              do {
                ppiVar41 = ppiVar13;
                ppiVar21 = (int **)ppiVar41[1];
                if (ppiVar32 <= ppiVar21) {
                  ppiVar21 = (int **)((int)ppiVar21 -
                                     (int)ppiVar32 * ((uint)ppiVar21 / (uint)ppiVar32));
                }
                if (ppiVar21 != ppiVar7) {
                  if (ppiRam2013d23c[(int)ppiVar21] != (int *)0x0) goto code_r0x0c8a25b0;
                  ppiRam2013d23c[(int)ppiVar21] = (int *)ppiVar39;
                }
                ppiVar13 = (int **)*ppiVar41;
                ppiVar39 = ppiVar41;
                ppiVar7 = ppiVar21;
                if ((int **)*ppiVar41 == (int **)0x0) break;
              } while( true );
            }
            goto LAB_0c8a25ec;
          }
LAB_0c8a2cba:
          ppiVar39 = ppiRam2013d244;
          ppiRam2013d23c[(uint)ppiVar7 & uVar29] = (int *)&ppiRam2013d244;
          uVar18 = (uint)ppiVar7 & uVar29;
          ppiVar7 = (int **)*ppiVar39;
          while (ppiVar32 = ppiVar7, ppiVar32 != (int **)0x0) {
            while (uVar24 = (uint)ppiVar32[1] & uVar29, uVar24 != uVar18) {
              if (ppiRam2013d23c[uVar24] == (int *)0x0) {
                ppiRam2013d23c[uVar24] = (int *)ppiVar39;
                break;
              }
              *ppiVar39 = *ppiVar32;
              *ppiVar32 = (int *)*ppiRam2013d23c[uVar24];
              *ppiRam2013d23c[uVar24] = (int)ppiVar32;
              ppiVar32 = (int **)*ppiVar39;
              if (ppiVar32 == (int **)0x0) goto LAB_0c8a25ec;
            }
            uVar18 = uVar24;
            ppiVar39 = ppiVar32;
            ppiVar7 = (int **)*ppiVar32;
          }
        }
      }
      else {
        if (((int)ppiVar32 - 1U & (uint)ppiVar32) != 0) {
          ppiVar32 = (int **)FUN_0c14b6ec(ppiVar32);
        }
        if (ppiRam2013d240 < ppiVar32) {
          cVar36 = (int **)0x3fffffff < ppiVar32;
          if ((bool)cVar36) goto LAB_0c8a3830;
          ppiVar39 = (int **)FUN_0c689664((int)ppiVar32 << 2);
          bVar35 = ppiRam2013d23c != (int **)0x0;
          ppiVar7 = ppiRam2013d23c;
          ppiRam2013d23c = ppiVar39;
          if (bVar35) goto LAB_0c8a2546;
LAB_0c8a2550:
          uVar29 = 0;
          ppiRam2013d240 = ppiVar32;
          *ppiRam2013d23c = (int *)0x0;
          if (ppiVar32 != (int **)0x1) goto LAB_0c8a2560;
          if (ppiRam2013d244 != (int **)0x0) {
            ppiVar7 = (int **)ppiRam2013d244[1];
            goto LAB_0c8a2cba;
          }
        }
        else {
LAB_0c8a2824:
          ppiVar39 = ppiRam2013d240;
          if (ppiVar32 < ppiRam2013d240) {
            fVar37 = (float)FPRoundInt((float)uRam2013d248 / fRam2013d24c,0x20,1,0);
            ppiVar7 = (int **)((uint)(0.0 < fVar37) * (int)fVar37);
            if ((ppiRam2013d240 < (int **)0x3) ||
               (((int)ppiRam2013d240 - 1U & (uint)ppiRam2013d240) != 0)) {
              ppiVar7 = (int **)FUN_0c14b6ec();
              if (ppiVar32 < ppiVar7) {
LAB_0c8a2936:
                ppiVar32 = ppiVar7;
                if (ppiVar39 <= ppiVar7) goto LAB_0c8a25ec;
              }
              else {
LAB_0c8a2e58:
                ppiVar39 = ppiRam2013d23c;
                if (ppiVar32 == (int **)0x0) {
                  bVar35 = ppiRam2013d23c != (int **)0x0;
                  ppiVar7 = ppiRam2013d23c;
                  ppiRam2013d23c = ppiVar32;
                  if (bVar35) {
                    FUN_0c688864(ppiVar39,(int)ppiRam2013d240 << 2);
                    ppiVar7 = ppiRam2013d23c;
                  }
                  ppiStack_bc = (int **)((int)ppiVar6 << 2);
                  ppiVar39 = (int **)0x0;
                  ppiRam2013d240 = ppiVar32;
                  goto LAB_0c8a23e4;
                }
              }
LAB_0c8a2874:
              cVar36 = (int **)0x3fffffff < ppiVar32;
              if ((bool)cVar36) goto LAB_0c8a3830;
            }
            else {
              if ((int **)0x1 < ppiVar7) {
                ppiVar7 = (int **)(1 << (0x20U - LZCOUNT((int)ppiVar7 + -1) & 0xff));
                if (ppiVar32 < ppiVar7) goto LAB_0c8a2936;
                goto LAB_0c8a2874;
              }
              if (ppiVar7 <= ppiVar32) goto LAB_0c8a2e58;
              ppiVar32 = (int **)0x1;
            }
            ppiVar7 = (int **)FUN_0c689664((int)ppiVar32 * 4);
            ppiVar39 = ppiRam2013d23c;
            bVar35 = ppiRam2013d23c != (int **)0x0;
            ppiRam2013d23c = ppiVar7;
            if (bVar35) {
              FUN_0c688864(ppiVar39,(int)ppiRam2013d240 << 2);
            }
            uVar29 = 0;
            ppiRam2013d240 = ppiVar32;
            *ppiRam2013d23c = (int *)0x0;
            if (ppiVar32 == (int **)0x1) {
              if (ppiRam2013d244 != (int **)0x0) {
                ppiVar39 = (int **)ppiRam2013d244[1];
LAB_0c8a362a:
                ppiVar7 = ppiRam2013d244;
                ppiRam2013d23c[(uint)ppiVar39 & uVar29] = (int *)&ppiRam2013d244;
                uVar18 = (uint)ppiVar39 & uVar29;
                ppiVar39 = (int **)*ppiVar7;
                while (ppiVar32 = ppiVar39, ppiVar32 != (int **)0x0) {
                  uVar24 = (uint)ppiVar32[1] & uVar29;
                  if (uVar24 != uVar18) {
                    if (ppiRam2013d23c[uVar24] == (int *)0x0) {
                      ppiRam2013d23c[uVar24] = (int *)ppiVar7;
                    }
                    else {
                      *ppiVar7 = *ppiVar32;
                      *ppiVar32 = (int *)*ppiRam2013d23c[uVar24];
                      *ppiRam2013d23c[uVar24] = (int)ppiVar32;
                      ppiVar32 = ppiVar7;
                      uVar24 = uVar18;
                    }
                  }
                  uVar18 = uVar24;
                  ppiVar7 = ppiVar32;
                  ppiVar39 = (int **)*ppiVar32;
                }
              }
            }
            else {
              iVar30 = 4;
              do {
                *(undefined4 *)((int)ppiRam2013d23c + iVar30) = 0;
                ppiVar7 = ppiRam2013d244;
                iVar30 = iVar30 + 4;
              } while ((int)ppiVar32 * 4 != iVar30);
              if (ppiRam2013d244 != (int **)0x0) {
                uVar29 = (int)ppiVar32 - 1;
                ppiVar39 = (int **)ppiRam2013d244[1];
                if ((uVar29 & (uint)ppiVar32) == 0) goto LAB_0c8a362a;
                if (ppiVar32 <= ppiVar39) {
                  ppiVar39 = (int **)((int)ppiVar39 -
                                     (int)ppiVar32 * ((uint)ppiVar39 / (uint)ppiVar32));
                }
                ppiRam2013d23c[(int)ppiVar39] = (int *)&ppiRam2013d244;
                ppiVar13 = (int **)*ppiVar7;
                while (ppiVar41 = ppiVar13, ppiVar41 != (int **)0x0) {
                  ppiVar21 = (int **)ppiVar41[1];
                  if (ppiVar32 <= ppiVar21) {
                    ppiVar21 = (int **)((int)ppiVar21 -
                                       (int)ppiVar32 * ((uint)ppiVar21 / (uint)ppiVar32));
                  }
                  if (ppiVar21 != ppiVar39) {
                    if (ppiRam2013d23c[(int)ppiVar21] == (int *)0x0) {
                      ppiRam2013d23c[(int)ppiVar21] = (int *)ppiVar7;
                    }
                    else {
                      *ppiVar7 = *ppiVar41;
                      *ppiVar41 = (int *)*ppiRam2013d23c[(int)ppiVar21];
                      *ppiRam2013d23c[(int)ppiVar21] = (int)ppiVar41;
                      ppiVar41 = ppiVar7;
                      ppiVar21 = ppiVar39;
                    }
                  }
                  ppiVar39 = ppiVar21;
                  ppiVar7 = ppiVar41;
                  ppiVar13 = (int **)*ppiVar41;
                }
              }
            }
          }
        }
      }
LAB_0c8a25ec:
      ppiVar39 = ppiRam2013d240;
      ppiVar7 = ppiRam2013d23c;
      if (((int)ppiRam2013d240 - 1U & (uint)ppiRam2013d240) == 0) {
        ppiVar6 = (int **)((uint)ppiVar6 & (int)ppiRam2013d240 - 1U);
LAB_0c8a27fc:
        ppiStack_bc = (int **)((int)ppiVar6 << 2);
        goto LAB_0c8a23e4;
      }
      if (ppiVar6 < ppiRam2013d240) goto LAB_0c8a27fc;
      iVar30 = (int)ppiVar6 - (int)ppiRam2013d240 * ((uint)ppiVar6 / (uint)ppiRam2013d240);
      ppiStack_bc = (int **)(iVar30 * 4);
      piVar20 = ppiRam2013d23c[iVar30];
      if (piVar20 != (int *)0x0) goto LAB_0c8a23ec;
LAB_0c8a2614:
      *ppiVar19 = (int *)ppiRam2013d244;
      ppiRam2013d244 = ppiVar19;
      *(int ****)((int)ppiVar7 + (int)ppiStack_bc) = &ppiRam2013d244;
      if (*ppiVar19 != (int *)0x0) {
        ppiVar7 = (int **)(*ppiVar19)[1];
        if (((uint)ppiVar39 & (int)ppiVar39 - 1U) == 0) {
          ppiVar7 = (int **)((uint)ppiVar7 & (int)ppiVar39 - 1U);
        }
        else if (ppiVar39 <= ppiVar7) {
          ppiVar7 = (int **)((int)ppiVar7 - (int)ppiVar39 * ((uint)ppiVar7 / (uint)ppiVar39));
        }
        ppiRam2013d23c[(int)ppiVar7] = (int *)ppiVar19;
      }
    }
    uRam2013d248 = uRam2013d248 + 1;
  }
  else {
    do {
      ppiRam2013d23c[(int)ppiVar19] = (int *)0x0;
      ppiVar7 = ppiRam2013d244;
      ppiVar19 = (int **)((int)ppiVar19 + 1);
    } while (ppiVar39 != ppiVar19);
    ppiRam2013d244 = (int **)0x0;
    uRam2013d248 = 0;
    if (ppiVar7 == (int **)0x0) goto LAB_0c8a227a;
    ppiVar39 = ppiVar7 + 2;
    FUN_0c15daf8(ppiVar39,auStack_a8);
    ppiVar7[5] = piStack_9c;
    *(undefined1 *)(ppiVar7 + 6) = piStack_98._0_1_;
    if ((int)((uint)*(byte *)(ppiVar7 + 2) << 0x1f) < 0) {
      ppiVar6 = (int **)ppiVar7[3];
      pbVar12 = (byte *)ppiVar7[4];
    }
    else {
      ppiVar6 = (int **)(uint)(*(byte *)(ppiVar7 + 2) >> 1);
      pbVar12 = (byte *)((int)ppiVar7 + 9);
    }
    ppiVar32 = (int **)*ppiVar7;
    ppiVar19 = ppiVar6;
    if ((int **)0x3 < ppiVar6) {
      pbVar15 = pbVar12;
      ppiVar13 = ppiVar6;
      do {
        pbVar14 = pbVar15 + 4;
        ppiVar13 = (int **)((int)ppiVar13 * 0x5bd1e995 ^
                           (*(int *)pbVar15 * 0x5bd1e995 ^
                           (uint)(*(int *)pbVar15 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        pbVar15 = pbVar14;
      } while (pbVar14 != pbVar12 + ((uint)(ppiVar6 + -1) & 0xfffffffc) + 4);
      ppiVar19 = (int **)((uint)ppiVar6 & 3);
      pbVar12 = pbVar12 + ((uint)(ppiVar6 + -1) & 0xfffffffc) + 4;
      ppiVar6 = ppiVar13;
    }
    if (ppiVar19 == (int **)0x2) {
LAB_0c8a2aac:
      ppiVar6 = (int **)((uint)ppiVar6 ^ (uint)pbVar12[1] << 8);
LAB_0c8a1ebc:
      ppiVar6 = (int **)(((uint)*pbVar12 ^ (uint)ppiVar6) * 0x5bd1e995);
    }
    else {
      if (ppiVar19 == (int **)0x3) {
        ppiVar6 = (int **)((uint)ppiVar6 ^ (uint)pbVar12[2] << 0x10);
        goto LAB_0c8a2aac;
      }
      if (ppiVar19 == (int **)0x1) goto LAB_0c8a1ebc;
    }
    uVar29 = ((uint)ppiVar6 ^ (uint)ppiVar6 >> 0xd) * 0x5bd1e995;
    ppiVar21 = (int **)(uVar29 ^ uVar29 >> 0xf);
    ppiVar7[1] = (int *)ppiVar21;
    ppiVar13 = ppiRam2013d240;
    ppiVar41 = ppiVar7;
    if (ppiRam2013d240 == (int **)0x0) {
      fVar37 = fRam2013d24c * 0.0;
      fVar38 = (float)(uRam2013d248 + 1);
      if (fVar38 == fVar37 || fVar38 < fVar37 != (NAN(fVar38) || NAN(fVar37))) {
        ppiVar39 = (int **)0x1;
      }
      else {
        ppiVar6 = (int **)0x0;
LAB_0c8a2caa:
        ppiVar39 = (int **)((int)ppiVar6 + 1);
        ppiVar41 = ppiVar7;
      }
      fVar37 = (float)FPRoundInt(fVar38 / fRam2013d24c,0x20,1,0);
      ppiVar6 = (int **)((uint)(0.0 < fVar37) * (int)fVar37);
      if (ppiVar6 < ppiVar39) {
        ppiVar6 = ppiVar39;
      }
      if (ppiVar6 == (int **)0x1) {
        if ((int **)0x1 < ppiVar13) {
          ppiVar6 = (int **)0x2;
          goto LAB_0c8a2b1a;
        }
        ppiVar39 = (int **)FUN_0c689664(8);
        if (ppiRam2013d23c != (int **)0x0) {
          ppiVar6 = (int **)0x2;
          ppiVar19 = ppiRam2013d23c;
          ppiRam2013d23c = ppiVar39;
LAB_0c8a2000:
          FUN_0c688864(ppiVar19,(int)ppiRam2013d240 << 2);
          goto LAB_0c8a200a;
        }
        ppiVar6 = (int **)0x2;
        ppiRam2013d23c = ppiVar39;
        *ppiVar39 = (int *)0x0;
        ppiRam2013d240 = (int **)0x2;
LAB_0c8a2016:
        iVar30 = 4;
        do {
          *(undefined4 *)((int)ppiRam2013d23c + iVar30) = 0;
          ppiVar39 = ppiRam2013d244;
          iVar30 = iVar30 + 4;
        } while (iVar30 != (int)ppiVar6 * 4);
        ppiVar13 = ppiRam2013d240;
        if (ppiRam2013d244 != (int **)0x0) {
          uVar29 = (int)ppiVar6 - 1;
          ppiVar19 = (int **)ppiRam2013d244[1];
          if ((uVar29 & (uint)ppiVar6) != 0) {
            if (ppiVar6 <= ppiVar19) {
              ppiVar19 = (int **)((int)ppiVar19 - (int)ppiVar6 * ((uint)ppiVar19 / (uint)ppiVar6));
            }
            ppiRam2013d23c[(int)ppiVar19] = (int *)&ppiRam2013d244;
            ppiVar7 = (int **)*ppiVar39;
joined_r0x0c8a2048:
            ppiVar13 = ppiRam2013d240;
            if (ppiVar7 != (int **)0x0) {
              do {
                ppiVar21 = ppiVar7;
                ppiVar23 = (int **)ppiVar21[1];
                if (ppiVar6 <= ppiVar23) {
                  ppiVar23 = (int **)((int)ppiVar23 -
                                     (int)ppiVar6 * ((uint)ppiVar23 / (uint)ppiVar6));
                }
                if (ppiVar23 != ppiVar19) {
                  if (ppiRam2013d23c[(int)ppiVar23] != (int *)0x0) goto code_r0x0c8a206c;
                  ppiRam2013d23c[(int)ppiVar23] = (int *)ppiVar39;
                }
                ppiVar7 = (int **)*ppiVar21;
                ppiVar39 = ppiVar21;
                ppiVar13 = ppiRam2013d240;
                ppiVar19 = ppiVar23;
                if ((int **)*ppiVar21 == (int **)0x0) break;
              } while( true );
            }
            goto LAB_0c8a20a6;
          }
LAB_0c8a2e8c:
          ppiVar39 = ppiRam2013d244;
          ppiRam2013d23c[(uint)ppiVar19 & uVar29] = (int *)&ppiRam2013d244;
          uVar18 = (uint)ppiVar19 & uVar29;
          ppiVar19 = (int **)*ppiVar39;
          while (ppiVar7 = ppiVar19, ppiVar13 = ppiRam2013d240, ppiVar7 != (int **)0x0) {
            uVar24 = (uint)ppiVar7[1] & uVar29;
            if (uVar24 != uVar18) {
              if (ppiRam2013d23c[uVar24] == (int *)0x0) {
                ppiRam2013d23c[uVar24] = (int *)ppiVar39;
              }
              else {
                *ppiVar39 = *ppiVar7;
                *ppiVar7 = (int *)*ppiRam2013d23c[uVar24];
                *ppiRam2013d23c[uVar24] = (int)ppiVar7;
                ppiVar7 = ppiVar39;
                uVar24 = uVar18;
              }
            }
            uVar18 = uVar24;
            ppiVar39 = ppiVar7;
            ppiVar19 = (int **)*ppiVar7;
          }
        }
      }
      else {
LAB_0c8a1fdc:
        if (((int)ppiVar6 - 1U & (uint)ppiVar6) != 0) {
          ppiVar6 = (int **)FUN_0c14b6ec(ppiVar6);
          ppiVar13 = ppiRam2013d240;
        }
        if (ppiVar13 < ppiVar6) {
          cVar36 = (int **)0x3fffffff < ppiVar6;
          if ((bool)cVar36) goto LAB_0c8a3830;
          ppiVar39 = (int **)FUN_0c689664((int)ppiVar6 << 2);
          bVar35 = ppiRam2013d23c != (int **)0x0;
          ppiVar19 = ppiRam2013d23c;
          ppiRam2013d23c = ppiVar39;
          if (bVar35) goto LAB_0c8a2000;
LAB_0c8a200a:
          uVar29 = 0;
          ppiRam2013d240 = ppiVar6;
          *ppiRam2013d23c = (int *)0x0;
          if (ppiVar6 != (int **)0x1) goto LAB_0c8a2016;
          ppiVar13 = ppiRam2013d240;
          if (ppiRam2013d244 != (int **)0x0) {
            ppiVar19 = (int **)ppiRam2013d244[1];
            goto LAB_0c8a2e8c;
          }
        }
        else {
LAB_0c8a2b1a:
          if (ppiVar6 < ppiVar13) goto LAB_0c8a2b20;
        }
      }
      goto LAB_0c8a20a6;
    }
    ppiStack_bc = (int **)((int)ppiRam2013d240 + -1);
    uVar29 = (uint)ppiRam2013d240 & (uint)ppiStack_bc;
    if (uVar29 == 0) {
      ppiVar6 = (int **)((uint)ppiStack_bc & (uint)ppiVar21);
    }
    else {
      ppiVar6 = ppiVar21;
      if (ppiRam2013d240 <= ppiVar21) {
        ppiVar6 = (int **)((int)ppiVar21 -
                          (int)ppiRam2013d240 * ((uint)ppiVar21 / (uint)ppiRam2013d240));
      }
    }
    ppiVar23 = ppiRam2013d23c;
    ppiVar33 = ppiStack_bc;
    if ((ppiRam2013d23c[(int)ppiVar6] != (int *)0x0) &&
       (ppiVar19 = (int **)*ppiRam2013d23c[(int)ppiVar6], ppiVar19 != (int **)0x0)) {
      ppiStack_c4 = ppiVar7;
      ppiStack_cc = ppiRam2013d23c;
      ppiStack_c8 = ppiStack_bc;
      ppiStack_c0 = ppiVar32;
      do {
        ppiVar22 = (int **)ppiVar19[1];
        ppiVar32 = ppiStack_c0;
        if (ppiVar21 != ppiVar22) {
          ppiVar23 = ppiStack_cc;
          ppiVar41 = ppiStack_c4;
          ppiVar33 = ppiStack_c8;
          if (uVar29 == 0) {
            do {
              if ((ppiVar6 != (int **)((uint)ppiVar22 & (uint)ppiStack_bc)) ||
                 (ppiVar19 = (int **)*ppiVar19, ppiVar19 == (int **)0x0)) goto LAB_0c8a1f80;
              ppiVar22 = (int **)ppiVar19[1];
            } while (ppiVar21 != ppiVar22);
          }
          else {
            do {
              if (ppiVar13 <= ppiVar22) {
                ppiVar22 = (int **)((int)ppiVar22 -
                                   (int)ppiVar13 * ((uint)ppiVar22 / (uint)ppiVar13));
              }
              if ((ppiVar6 != ppiVar22) || (ppiVar19 = (int **)*ppiVar19, ppiVar19 == (int **)0x0))
              goto LAB_0c8a1f80;
              ppiVar22 = (int **)ppiVar19[1];
            } while (ppiVar21 != ppiVar22);
          }
        }
        bVar1 = *(byte *)(ppiVar19 + 2);
        if ((bVar1 & 1) == 0) {
          piVar20 = (int *)(uint)(bVar1 >> 1);
          if ((int)((uint)*(byte *)ppiVar39 << 0x1f) < 0) goto LAB_0c8a27de;
          if (piVar20 != (int *)(uint)(*(byte *)ppiVar39 >> 1)) goto LAB_0c8a1f6e;
          piVar25 = (int *)((int)ppiVar7 + 9);
LAB_0c8a27b6:
          if (piVar20 == (int *)0x0) goto LAB_0c8a20e2;
          pcVar11 = (char *)((int)piVar25 + -1);
          ppiVar41 = ppiVar19 + 2;
          while( true ) {
            ppiVar41 = (int **)((int)ppiVar41 + 1);
            pcVar11 = pcVar11 + 1;
            if (*(char *)ppiVar41 != *pcVar11) break;
            if ((int)ppiVar19 + (int)piVar20 + (8 - (int)ppiVar41) == 0) goto LAB_0c8a20e2;
          }
        }
        else {
          piVar20 = ppiVar19[3];
          if ((int)((uint)*(byte *)ppiVar39 << 0x1f) < 0) {
LAB_0c8a27de:
            if (ppiVar7[3] == piVar20) {
              piVar25 = ppiVar7[4];
              if ((bVar1 & 1) == 0) goto LAB_0c8a27b6;
              piVar20 = ppiVar19[4];
              goto LAB_0c8a1f64;
            }
          }
          else if (piVar20 == (int *)(uint)(*(byte *)ppiVar39 >> 1)) {
            piVar20 = ppiVar19[4];
            piVar25 = (int *)((int)ppiVar7 + 9);
LAB_0c8a1f64:
            iVar30 = FUN_0c130b48(piVar20,piVar25);
            ppiVar32 = ppiStack_c0;
            if (iVar30 == 0) goto LAB_0c8a20e2;
          }
        }
LAB_0c8a1f6e:
        ppiVar19 = (int **)*ppiVar19;
        ppiVar23 = ppiStack_cc;
        ppiVar41 = ppiStack_c4;
        ppiVar32 = ppiStack_c0;
        ppiVar33 = ppiStack_c8;
      } while (ppiVar19 != (int **)0x0);
    }
LAB_0c8a1f80:
    fVar38 = (float)(uRam2013d248 + 1);
    fVar37 = (float)ppiVar13 * fRam2013d24c;
    if (fVar38 == fVar37 || fVar38 < fVar37 != (NAN(fVar38) || NAN(fVar37))) {
LAB_0c8a20b4:
      if (uVar29 == 0) goto LAB_0c8a2b74;
      if (ppiVar13 <= ppiVar21) {
        ppiVar21 = (int **)((int)ppiVar21 - (int)ppiVar13 * ((uint)ppiVar21 / (uint)ppiVar13));
      }
      piVar20 = ppiVar23[(int)ppiVar21];
      if (piVar20 == (int *)0x0) goto LAB_0c8a2b86;
LAB_0c8a20d2:
      *ppiVar41 = (int *)*piVar20;
      *piVar20 = (int)ppiVar41;
    }
    else {
      ppiVar6 = (int **)((int)ppiVar13 * 2);
      ppiVar7 = ppiVar41;
      if (ppiVar13 < (int **)0x3) goto LAB_0c8a2caa;
      fVar37 = (float)FPRoundInt(fVar38 / fRam2013d24c,0x20,1,0);
      ppiVar39 = (int **)((uint)(0.0 < fVar37) * (int)fVar37);
      if (((uint)ppiStack_bc & (uint)ppiVar13) != 0) {
        ppiVar6 = (int **)((int)ppiVar6 + 1);
      }
      if (ppiVar6 < ppiVar39) {
        ppiVar6 = ppiVar39;
      }
      if (ppiVar6 != (int **)0x1) goto LAB_0c8a1fdc;
      ppiVar6 = (int **)0x2;
LAB_0c8a2b20:
      fVar37 = (float)FPRoundInt((float)uRam2013d248 / fRam2013d24c,0x20,1,0);
      ppiVar39 = (int **)((uint)(0.0 < fVar37) * (int)fVar37);
      ppiVar19 = ppiVar6;
      if (((int **)0x2 < ppiVar13) && (((int)ppiVar13 - 1U & (uint)ppiVar13) == 0)) {
        if ((int **)0x1 < ppiVar39) {
          ppiVar39 = (int **)(1 << (0x20U - LZCOUNT((int)ppiVar39 + -1) & 0xff));
          if (ppiVar6 < ppiVar39) goto LAB_0c8a2f52;
          goto LAB_0c8a2f58;
        }
        if (ppiVar39 <= ppiVar6) goto LAB_0c8a2b50;
        ppiVar19 = (int **)0x1;
LAB_0c8a2f60:
        ppiVar7 = (int **)FUN_0c689664((int)ppiVar19 * 4);
        ppiVar39 = ppiRam2013d23c;
        bVar35 = ppiRam2013d23c != (int **)0x0;
        ppiRam2013d23c = ppiVar7;
        if (bVar35) {
          FUN_0c688864(ppiVar39,(int)ppiRam2013d240 << 2);
        }
        uVar29 = 0;
        ppiRam2013d240 = ppiVar19;
        *ppiRam2013d23c = (int *)0x0;
        if (ppiVar19 == (int **)0x1) {
          ppiVar13 = ppiRam2013d240;
          if (ppiRam2013d244 != (int **)0x0) {
            ppiVar39 = (int **)ppiRam2013d244[1];
LAB_0c8a37ba:
            ppiVar19 = ppiRam2013d244;
            ppiRam2013d23c[(uint)ppiVar39 & uVar29] = (int *)&ppiRam2013d244;
            uVar18 = (uint)ppiVar39 & uVar29;
            ppiVar39 = (int **)*ppiVar19;
            while (ppiVar7 = ppiVar39, ppiVar13 = ppiRam2013d240, ppiVar7 != (int **)0x0) {
              uVar24 = (uint)ppiVar7[1] & uVar29;
              if (uVar24 != uVar18) {
                if (ppiRam2013d23c[uVar24] == (int *)0x0) {
                  ppiRam2013d23c[uVar24] = (int *)ppiVar19;
                }
                else {
                  *ppiVar19 = *ppiVar7;
                  *ppiVar7 = (int *)*ppiRam2013d23c[uVar24];
                  *ppiRam2013d23c[uVar24] = (int)ppiVar7;
                  uVar24 = uVar18;
                  ppiVar7 = ppiVar19;
                }
              }
              uVar18 = uVar24;
              ppiVar19 = ppiVar7;
              ppiVar39 = (int **)*ppiVar7;
            }
          }
        }
        else {
          iVar30 = 4;
          do {
            *(undefined4 *)((int)ppiRam2013d23c + iVar30) = 0;
            ppiVar7 = ppiRam2013d244;
            iVar30 = iVar30 + 4;
          } while ((int)ppiVar19 * 4 - iVar30 != 0);
          ppiVar13 = ppiRam2013d240;
          if (ppiRam2013d244 != (int **)0x0) {
            uVar29 = (int)ppiVar19 - 1;
            ppiVar39 = (int **)ppiRam2013d244[1];
            if ((uVar29 & (uint)ppiVar19) == 0) goto LAB_0c8a37ba;
            if (ppiVar19 <= ppiVar39) {
              ppiVar39 = (int **)((int)ppiVar39 - (int)ppiVar19 * ((uint)ppiVar39 / (uint)ppiVar19))
              ;
            }
            ppiRam2013d23c[(int)ppiVar39] = (int *)&ppiRam2013d244;
            ppiVar6 = (int **)*ppiVar7;
            while (ppiVar21 = ppiVar6, ppiVar13 = ppiRam2013d240, ppiVar21 != (int **)0x0) {
              ppiVar13 = (int **)ppiVar21[1];
              if (ppiVar19 <= ppiVar13) {
                ppiVar13 = (int **)((int)ppiVar13 -
                                   (int)ppiVar19 * ((uint)ppiVar13 / (uint)ppiVar19));
              }
              if (ppiVar13 != ppiVar39) {
                if (ppiRam2013d23c[(int)ppiVar13] == (int *)0x0) {
                  ppiRam2013d23c[(int)ppiVar13] = (int *)ppiVar7;
                }
                else {
                  *ppiVar7 = *ppiVar21;
                  *ppiVar21 = (int *)*ppiRam2013d23c[(int)ppiVar13];
                  *ppiRam2013d23c[(int)ppiVar13] = (int)ppiVar21;
                  ppiVar21 = ppiVar7;
                  ppiVar13 = ppiVar39;
                }
              }
              ppiVar39 = ppiVar13;
              ppiVar7 = ppiVar21;
              ppiVar6 = (int **)*ppiVar21;
            }
          }
        }
LAB_0c8a20a6:
        ppiVar33 = (int **)((int)ppiVar13 + -1);
        ppiVar21 = (int **)ppiVar41[1];
        uVar29 = (uint)ppiVar13 & (uint)ppiVar33;
        ppiVar23 = ppiRam2013d23c;
        goto LAB_0c8a20b4;
      }
      ppiVar39 = (int **)FUN_0c14b6ec(ppiVar39);
      if (ppiVar6 < ppiVar39) {
LAB_0c8a2f52:
        bVar35 = ppiVar13 <= ppiVar39;
        ppiVar19 = ppiVar39;
        ppiVar13 = ppiRam2013d240;
        if (bVar35) goto LAB_0c8a20a6;
LAB_0c8a2f58:
        cVar36 = (int **)0x3fffffff < ppiVar19;
        if ((bool)cVar36) goto LAB_0c8a3830;
        goto LAB_0c8a2f60;
      }
LAB_0c8a2b50:
      ppiVar39 = ppiRam2013d23c;
      if (ppiVar6 != (int **)0x0) goto LAB_0c8a2f58;
      bVar35 = ppiRam2013d23c != (int **)0x0;
      ppiVar23 = ppiRam2013d23c;
      ppiRam2013d23c = ppiVar6;
      if (bVar35) {
        FUN_0c688864(ppiVar39,(int)ppiRam2013d240 << 2);
        ppiVar23 = ppiRam2013d23c;
      }
      ppiVar13 = (int **)0x0;
      ppiVar33 = (int **)0xffffffff;
      ppiVar21 = (int **)ppiVar41[1];
      ppiRam2013d240 = ppiVar6;
LAB_0c8a2b74:
      ppiVar21 = (int **)((uint)ppiVar21 & (uint)ppiVar33);
      piVar20 = ppiVar23[(int)ppiVar21];
      uVar29 = 0;
      if (piVar20 != (int *)0x0) goto LAB_0c8a20d2;
LAB_0c8a2b86:
      *ppiVar41 = (int *)ppiRam2013d244;
      ppiRam2013d244 = ppiVar41;
      ppiRam2013d23c[(int)ppiVar21] = (int *)&ppiRam2013d244;
      if (*ppiVar41 != (int *)0x0) {
        ppiVar39 = (int **)(*ppiVar41)[1];
        if (uVar29 == 0) {
          ppiVar39 = (int **)((uint)ppiVar39 & (uint)ppiVar33);
        }
        else if (ppiVar13 <= ppiVar39) {
          ppiVar39 = (int **)((int)ppiVar39 - (int)ppiVar13 * ((uint)ppiVar39 / (uint)ppiVar13));
        }
        ppiRam2013d23c[(int)ppiVar39] = (int *)ppiVar41;
      }
    }
    uRam2013d248 = uRam2013d248 + 1;
LAB_0c8a20e2:
    if (ppiVar32 != (int **)0x0) {
      bVar1 = *(byte *)(ppiVar32 + 2);
      ppiVar39 = (int **)*ppiVar32;
      while( true ) {
        ppiVar19 = ppiVar39;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(ppiVar32[4],(uint)ppiVar32[2] & 0xfffffffe);
          FUN_0c688864(ppiVar32,0x1c);
        }
        else {
          FUN_0c688864(ppiVar32,0x1c);
        }
        if (ppiVar19 == (int **)0x0) break;
        bVar1 = *(byte *)(ppiVar19 + 2);
        ppiVar39 = (int **)*ppiVar19;
        ppiVar32 = ppiVar19;
      }
    }
  }
LAB_0c8a23f8:
  if ((int)auStack_a8 << 0x1f < 0) {
    FUN_0c688864(piStack_a0,(uint)auStack_a8 & 0xfffffffe);
    if (-1 < (int)piRam2013d230 << 0x1f) goto LAB_0c8a240c;
LAB_0c8a34da:
    puVar3 = puRam2013d238;
    ppiVar39 = ppiRam2013d234;
    if (ppiRam2013d234 < (int **)0xb) {
      uStack_7c = (int *)CONCAT31(uStack_7c._1_3_,(char)((int)ppiRam2013d234 << 1));
      puVar8 = (undefined *)((int)&uStack_7c + 1);
    }
    else {
      cVar36 = (int **)0xffffffee < ppiRam2013d234;
      ppiVar6 = &piRam2013d230;
      ppiVar19 = ppiRam2013d234;
      if ((int **)0xffffffef < ppiRam2013d234) goto LAB_0c8a3830;
      ppiVar19 = ppiRam2013d234 + 4;
      puVar8 = (undefined *)FUN_0c689664((uint)ppiVar19 & 0xfffffff0);
      uStack_7c = (int *)((uint)ppiVar19 & 0xfffffff0 | 1);
      ppiStack_78 = ppiVar39;
      puStack_74 = puVar8;
    }
    func_0x0c4c7d80(puVar8,puVar3,(int)ppiVar39 + 1);
  }
  else {
    if ((int)piRam2013d230 << 0x1f < 0) goto LAB_0c8a34da;
LAB_0c8a240c:
    uStack_7c = piRam2013d230;
    ppiStack_78 = ppiRam2013d234;
    puStack_74 = puRam2013d238;
  }
  uVar31 = FUN_0c8cb898();
  FUN_0c8a0364(&uStack_7c,&ppiRam2013d250,uVar31);
  ppiVar39 = ppiRam2013d234;
  puVar3 = puRam2013d238;
  if ((int)uStack_7c << 0x1f < 0) {
    FUN_0c688864(puStack_74,(uint)uStack_7c & 0xfffffffe);
    ppiVar39 = ppiRam2013d234;
    puVar3 = puRam2013d238;
  }
  ppiRam2013d234 = ppiVar39;
  puRam2013d238 = puVar3;
  piVar20 = piRam2013d230;
  if ((int)piRam2013d230 << 0x1f < 0) {
    if (ppiVar39 < (int **)0xb) {
      uStack_7c._1_3_ = (undefined3)((uint)uStack_7c >> 8);
      uStack_7c = (int *)CONCAT31(uStack_7c._1_3_,(char)((int)ppiVar39 << 1));
      puVar8 = (undefined *)((int)&uStack_7c + 1);
    }
    else {
      cVar36 = (int **)0xffffffee < ppiVar39;
      ppiVar6 = &piRam2013d230;
      ppiVar19 = (int **)&uStack_7c;
      if ((int **)0xffffffef < ppiVar39) {
LAB_0c8a3830:
        uVar31 = 0xc8a3835;
        iVar9 = heapcheck();
        iVar4 = iRam0000001f;
        piVar20 = piRam0000001b;
        uVar29 = uRam00000017;
        iVar30 = iRam00000013;
        if (cVar36 == '\0') {
          uStack_d4 = uVar31;
          puStack_d8 = auStack_d0;
          ppiStack_dc = ppiVar19;
          ppiStack_e0 = ppiVar6;
          uStack_e4 = uRam00000023;
          uRam00000023 = 0x3f800000;
          iRam00000013 = 0;
          iRam0000001f = 0;
          iStack_f4 = iVar30;
          uStack_f0 = uRam00000017;
          uRam00000017 = 0;
          piStack_ec = piRam0000001b;
          piRam0000001b = (int *)0x0;
          iStack_e8 = iVar4;
          if (iVar4 != 0) {
            uVar18 = piVar20[1];
            if ((uVar29 & uVar29 - 1) == 0) {
              uVar18 = uVar18 & uVar29 - 1;
            }
            else if (uVar29 <= uVar18) {
              uVar18 = uVar18 - uVar29 * (uVar18 / uVar29);
            }
            *(int ***)(iVar30 + uVar18 * 4) = &piStack_ec;
            if (iRam0000001f != 0) {
              uVar29 = piRam0000001b[1];
              if ((uRam00000017 & uRam00000017 - 1) == 0) {
                uVar29 = uVar29 & uRam00000017 - 1;
              }
              else if (uRam00000017 <= uVar29) {
                uVar29 = uVar29 - uRam00000017 * (uVar29 / uRam00000017);
              }
              *(undefined4 *)(iRam00000013 + uVar29 * 4) = 0x1b;
            }
          }
          if (piVar20 != (int *)0x0) {
            bVar1 = *(byte *)(piVar20 + 5);
            piVar25 = (int *)*piVar20;
            while( true ) {
              piVar5 = piVar25;
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                FUN_0c688864(piVar20[7],piVar20[5] & 0xfffffffe);
                FUN_0c688864(piVar20,0x24);
              }
              else {
                FUN_0c688864(piVar20,0x24);
              }
              if (piVar5 == (int *)0x0) break;
              bVar1 = *(byte *)(piVar5 + 5);
              piVar25 = (int *)*piVar5;
              piVar20 = piVar5;
            }
          }
          iVar9 = iStack_f4;
          puVar27 = auStack_f8;
          iStack_f4 = 0;
          if (iVar9 == 0) {
            return;
          }
        }
        FUN_0c688864(iVar9,*(int *)(puVar27 + 8) << 2);
        return;
      }
      puVar8 = (undefined *)FUN_0c689664((uint)(ppiVar39 + 4) & 0xfffffff0);
      uStack_7c = (int *)((uint)(ppiVar39 + 4) & 0xfffffff0 | 1);
      ppiStack_78 = ppiVar39;
      puStack_74 = puVar8;
    }
    func_0x0c4c7d80(puVar8,puVar3,(int)ppiVar39 + 1);
    piVar20 = uStack_7c;
    ppiVar39 = ppiStack_78;
    puVar3 = puStack_74;
  }
  puStack_74 = puVar3;
  ppiStack_78 = ppiVar39;
  uStack_7c = piVar20;
  uVar31 = FUN_0c8cb8ac();
  FUN_0c8a0f28(&uStack_7c,&ppiRam2013d23c,uVar31);
  if ((int)uStack_7c << 0x1f < 0) {
    FUN_0c688864(puStack_74,(uint)uStack_7c & 0xfffffffe);
    return;
  }
  return;
}


