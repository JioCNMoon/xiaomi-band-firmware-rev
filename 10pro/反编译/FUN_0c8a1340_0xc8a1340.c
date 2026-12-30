// FUN_0c8a1340 @ 0xc8a1340  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8a24b2) */
/* WARNING: Removing unreachable block (ram,0x0c8a24be) */
/* WARNING: Removing unreachable block (ram,0x0c8a22ce) */
/* WARNING: Removing unreachable block (ram,0x0c8a22d4) */
/* WARNING: Removing unreachable block (ram,0x0c8a2bc2) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffff0c : 0x0c8a38e2 */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0c8a1340(undefined4 param_1,int param_2)

{
  byte bVar1;
  undefined2 uVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int **ppiVar7;
  int **ppiVar8;
  undefined *puVar9;
  int iVar10;
  undefined4 *puVar11;
  char *pcVar12;
  byte *pbVar13;
  int **ppiVar14;
  byte *pbVar15;
  undefined1 uVar17;
  uint uVar18;
  int *piVar19;
  uint uVar20;
  int **ppiVar21;
  int *piVar22;
  int **ppiVar23;
  int **ppiVar24;
  int **ppiVar25;
  uint uVar26;
  uint unaff_r4;
  int *piVar27;
  int *unaff_r5;
  uint unaff_r6;
  int *piVar28;
  int unaff_r7;
  undefined1 *puVar29;
  uint unaff_r8;
  int *piVar30;
  uint unaff_r9;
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
  byte *pbVar16;
  
  do {
    if (unaff_r5 == (int *)0x0) {
      return;
    }
    uVar18 = unaff_r5[1];
    if (unaff_r4 == uVar18) {
LAB_0c8a1312:
      uVar18 = (uint)*(byte *)(unaff_r5 + 2);
      piVar22 = unaff_r5 + 2;
      if ((int)(uVar18 << 0x1f) < 0) goto LAB_0c8a1324;
LAB_0c8a13f6:
      if (unaff_r8 == uVar18 >> 1) {
        if (unaff_r8 != 0) {
          pcVar12 = (char *)(param_2 + -1);
          piVar27 = piVar22;
          while( true ) {
            piVar27 = (int *)((int)piVar27 + 1);
            pcVar12 = pcVar12 + 1;
            if (*(char *)piVar27 != *pcVar12) break;
            if ((char *)((int)piVar22 + ((uVar18 >> 1) - (int)piVar27)) == (char *)0x0)
            goto LAB_0c8a1420;
          }
          goto LAB_0c8a133e;
        }
        goto LAB_0c8a1420;
      }
    }
    else {
      if (*(int *)(unaff_r7 + 0x14) != 0) {
        do {
          while (unaff_r6 <= uVar18) {
            if (unaff_r9 != uVar18 - unaff_r6 * (uVar18 / unaff_r6)) {
              return;
            }
            unaff_r5 = (int *)*unaff_r5;
            if (unaff_r5 == (int *)0x0) {
              return;
            }
            uVar18 = unaff_r5[1];
            if (uVar18 == unaff_r4) goto LAB_0c8a1312;
          }
          if (uVar18 != unaff_r9) {
            return;
          }
          unaff_r5 = (int *)*unaff_r5;
          if (unaff_r5 == (int *)0x0) {
            return;
          }
          uVar18 = unaff_r5[1];
        } while (unaff_r4 != uVar18);
        goto LAB_0c8a1312;
      }
      do {
        if (unaff_r9 != (uVar18 & unaff_r11)) {
          return;
        }
        unaff_r5 = (int *)*unaff_r5;
        if (unaff_r5 == (int *)0x0) {
          return;
        }
        uVar18 = unaff_r5[1];
      } while (unaff_r4 != uVar18);
      uVar18 = (uint)*(byte *)(unaff_r5 + 2);
      piVar22 = unaff_r5 + 2;
      if (-1 < (int)(uVar18 << 0x1f)) goto LAB_0c8a13f6;
LAB_0c8a1324:
      if (piVar22[1] == unaff_r8) {
        iVar4 = piVar22[2];
        *(int *)(unaff_r7 + 0xc) = param_2;
        iVar4 = FUN_0c130b48(iVar4);
        param_2 = *(int *)(unaff_r7 + 0xc);
        if (iVar4 == 0) {
LAB_0c8a1420:
          iVar4 = *(int *)(*(int *)(unaff_r7 + 0x10) + 8);
          if (iVar4 == 0) {
            return;
          }
          *(int **)(unaff_r7 + 0x10) = piVar22;
          *(int *)(unaff_r7 + 0x14) = iVar4;
          *(int **)(unaff_r7 + 0xc) = unaff_r5 + 6;
          break;
        }
      }
    }
LAB_0c8a133e:
    unaff_r5 = (int *)*unaff_r5;
  } while( true );
LAB_0c8a1460:
  piVar28 = *(int **)(unaff_r7 + 0xc);
  piVar27 = *(int **)(*(int *)(unaff_r7 + 0x10) + 0x10);
  iVar4 = *(int *)(unaff_r7 + 0x14);
  *(int *)(unaff_r7 + 8) = iVar4 + 8;
  piVar6 = piVar28;
  if (piVar27 != (int *)0x0) {
    if ((*(byte *)(iVar4 + 8) & 1) == 0) {
      uVar18 = (uint)(*(byte *)(iVar4 + 8) >> 1);
      do {
        while( true ) {
          piVar28 = piVar27;
          if ((int)((uint)*(byte *)(piVar28 + 4) << 0x1f) < 0) {
            uVar20 = piVar28[5];
            piVar22 = (int *)piVar28[6];
          }
          else {
            uVar20 = (uint)(*(byte *)(piVar28 + 4) >> 1);
            piVar22 = (int *)((int)piVar28 + 0x11);
          }
          uVar26 = uVar18;
          if (uVar20 <= uVar18) {
            uVar26 = uVar20;
          }
          iVar5 = FUN_0c130b48(iVar4 + 9,piVar22,uVar26);
          if (iVar5 != 0) break;
          if (uVar18 < uVar20) goto LAB_0c8a1514;
LAB_0c8a14f6:
          iVar5 = FUN_0c130b48(piVar22,iVar4 + 9,uVar26);
          if (iVar5 == 0) {
            if (uVar18 <= uVar20) goto LAB_0c8a144e;
            piVar27 = (int *)piVar28[1];
          }
          else {
            if (-1 < iVar5) goto LAB_0c8a144e;
            piVar27 = (int *)piVar28[1];
          }
          if (piVar27 == (int *)0x0) goto LAB_0c8a1528;
          piVar6 = piVar28 + 1;
        }
        if (-1 < iVar5) goto LAB_0c8a14f6;
LAB_0c8a1514:
        piVar27 = (int *)*piVar28;
        piVar6 = piVar28;
      } while ((int *)*piVar28 != (int *)0x0);
    }
    else {
      piVar30 = *(int **)(iVar4 + 0xc);
      uVar31 = *(undefined4 *)(iVar4 + 0x10);
LAB_0c8a1480:
      do {
        piVar28 = piVar27;
        if ((int)((uint)*(byte *)(piVar28 + 4) << 0x1f) < 0) {
          piVar27 = (int *)piVar28[5];
          iVar4 = piVar28[6];
        }
        else {
          piVar27 = (int *)(uint)(*(byte *)(piVar28 + 4) >> 1);
          iVar4 = (int)piVar28 + 0x11;
        }
        piVar22 = piVar27;
        if (piVar30 <= piVar27) {
          piVar22 = piVar30;
        }
        iVar5 = FUN_0c130b48(uVar31,iVar4,piVar22);
        if (iVar5 == 0) {
          if (piVar27 <= piVar30) {
LAB_0c8a143c:
            iVar4 = FUN_0c130b48(iVar4,uVar31,piVar22);
            if (iVar4 == 0) {
              if (piVar30 <= piVar27) goto LAB_0c8a144e;
            }
            else if (-1 < iVar4) goto LAB_0c8a144e;
            if ((int *)piVar28[1] == (int *)0x0) goto LAB_0c8a1528;
            piVar27 = (int *)piVar28[1];
            piVar6 = piVar28 + 1;
            goto LAB_0c8a1480;
          }
        }
        else if (-1 < iVar5) goto LAB_0c8a143c;
        piVar27 = (int *)*piVar28;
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
  piVar27 = (int *)FUN_0c689664(0x1c);
  pbVar13 = *(byte **)(unaff_r7 + 8);
  if ((int)((uint)*pbVar13 << 0x1f) < 0) {
    uVar18 = *(uint *)(pbVar13 + 4);
    uVar31 = *(undefined4 *)(pbVar13 + 8);
    if (uVar18 < 0xb) {
      *(char *)(piVar27 + 4) = (char)(uVar18 << 1);
      iVar4 = (int)piVar27 + 0x11;
    }
    else {
      if (0xffffffef < uVar18) {
        uVar34 = 0xc8a1c13;
        heapcheck();
        ppiVar39 = ppiRam2013d254;
        uStack_4 = uVar34;
        uStack_8 = uVar31;
        piStack_c = piVar22;
        piStack_1c = piVar6;
        piStack_20 = piVar27;
        piStack_24 = piVar28;
        puVar29 = auStack_d0;
        ppiVar21 = (int **)0x0;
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
      uVar20 = uVar18 + 0x10 & 0xfffffff0;
      *(uint *)(unaff_r7 + 8) = uVar20;
      iVar4 = FUN_0c689664(uVar20);
      uVar20 = *(uint *)(unaff_r7 + 8);
      piVar27[6] = iVar4;
      piVar27[4] = uVar20 | 1;
      piVar27[5] = uVar18;
    }
    func_0x0c4c7d80(iVar4,uVar31,uVar18 + 1);
  }
  else {
    iVar4 = *(int *)(pbVar13 + 4);
    iVar5 = *(int *)(pbVar13 + 8);
    piVar27[4] = *(int *)pbVar13;
    piVar27[5] = iVar4;
    piVar27[6] = iVar5;
  }
  *piVar27 = 0;
  piVar27[1] = 0;
  iVar4 = *(int *)(unaff_r7 + 0x10);
  piVar27[2] = (int)piVar28;
  *piVar6 = (int)piVar27;
  iVar5 = **(int **)(iVar4 + 0xc);
  if (iVar5 != 0) {
    *(int *)(iVar4 + 0xc) = iVar5;
    piVar27 = (int *)*piVar6;
  }
  iVar4 = *(int *)(unaff_r7 + 0x10);
  piVar6 = *(int **)(iVar4 + 0x10);
  bVar35 = piVar6 == piVar27;
  if (bVar35) {
    iVar4 = 1;
  }
  uVar17 = (undefined1)iVar4;
  if (!bVar35) {
    uVar17 = 0;
  }
  *(undefined1 *)(piVar27 + 3) = uVar17;
  if (!bVar35) {
    do {
      piVar28 = (int *)piVar27[2];
      if ((char)piVar28[3] != '\0') break;
      piVar19 = (int *)piVar28[2];
      piVar30 = (int *)*piVar19;
      if (piVar28 == piVar30) {
        piVar30 = (int *)piVar19[1];
        if ((piVar30 == (int *)0x0) || ((char)piVar30[3] != '\0')) {
          if ((int *)*piVar28 != piVar27) {
            piVar27 = (int *)piVar28[1];
            iVar4 = *piVar27;
            piVar28[1] = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar28;
              piVar19 = (int *)piVar28[2];
            }
            piVar27[2] = (int)piVar19;
            piVar6 = (int *)*piVar19;
            if (piVar28 == piVar6) {
              *piVar19 = (int)piVar27;
            }
            if (piVar28 != piVar6) {
              piVar19[1] = (int)piVar27;
            }
            *piVar27 = (int)piVar28;
            piVar28[2] = (int)piVar27;
            piVar19 = (int *)piVar27[2];
            piVar28 = piVar27;
          }
          *(undefined1 *)(piVar28 + 3) = 1;
          iVar5 = *piVar19;
          *(undefined1 *)(piVar19 + 3) = 0;
          iVar4 = *(int *)(iVar5 + 4);
          *piVar19 = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar19;
          }
          piVar6 = (int *)piVar19[2];
          *(int **)(iVar5 + 8) = piVar6;
          piVar27 = (int *)*piVar6;
          if (piVar27 == piVar19) {
            *piVar6 = iVar5;
          }
          if (piVar27 != piVar19) {
            piVar6[1] = iVar5;
          }
          *(int **)(iVar5 + 4) = piVar19;
          piVar19[2] = iVar5;
          break;
        }
      }
      else if ((piVar30 == (int *)0x0) || ((char)piVar30[3] != '\0')) {
        if ((int *)*piVar28 == piVar27) {
          iVar4 = piVar27[1];
          *piVar28 = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar28;
            piVar19 = (int *)piVar28[2];
          }
          piVar27[2] = (int)piVar19;
          piVar6 = (int *)*piVar19;
          if (piVar28 == piVar6) {
            *piVar19 = (int)piVar27;
          }
          if (piVar28 != piVar6) {
            piVar19[1] = (int)piVar27;
          }
          piVar27[1] = (int)piVar28;
          piVar28[2] = (int)piVar27;
          piVar19 = (int *)piVar27[2];
          piVar28 = piVar27;
        }
        *(undefined1 *)(piVar28 + 3) = 1;
        piVar27 = (int *)piVar19[1];
        *(undefined1 *)(piVar19 + 3) = 0;
        iVar4 = *piVar27;
        piVar19[1] = iVar4;
        if (iVar4 != 0) {
          *(int **)(iVar4 + 8) = piVar19;
        }
        puVar11 = (undefined4 *)piVar19[2];
        piVar27[2] = (int)puVar11;
        piVar6 = (int *)*puVar11;
        if (piVar6 == piVar19) {
          *puVar11 = piVar27;
        }
        if (piVar6 != piVar19) {
          puVar11[1] = piVar27;
        }
        *piVar27 = (int)piVar19;
        piVar19[2] = (int)piVar27;
        *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) = *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) + 1;
        goto LAB_0c8a1454;
      }
      *(undefined1 *)(piVar28 + 3) = 1;
      *(bool *)(piVar19 + 3) = piVar6 == piVar19;
      *(undefined1 *)(piVar30 + 3) = 1;
      piVar27 = piVar19;
    } while (piVar6 != piVar19);
  }
  *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) = *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) + 1;
LAB_0c8a1454:
  iVar4 = **(int **)(unaff_r7 + 0x14);
  *(int *)(unaff_r7 + 0x14) = iVar4;
  if (iVar4 == 0) {
    return;
  }
  goto LAB_0c8a1460;
code_r0x0c8a30d8:
  *ppiVar7 = *ppiVar41;
  *ppiVar41 = (int *)*ppiRam2013d250[(int)ppiVar23];
  *ppiRam2013d250[(int)ppiVar23] = (int)ppiVar41;
  ppiVar41 = (int **)*ppiVar7;
  goto joined_r0x0c8a30c6;
code_r0x0c8a2a2c:
  *ppiVar7 = *ppiVar32;
  *ppiVar32 = (int *)*ppiRam2013d250[(int)ppiVar41];
  *ppiRam2013d250[(int)ppiVar41] = (int)ppiVar32;
  ppiVar32 = (int **)*ppiVar7;
  goto joined_r0x0c8a2a14;
code_r0x0c8a270a:
  *ppiVar8 = *ppiVar32;
  *ppiVar32 = (int *)*ppiRam2013d250[(int)ppiVar23];
  *ppiRam2013d250[(int)ppiVar23] = (int)ppiVar32;
  ppiVar32 = (int **)*ppiVar8;
  goto joined_r0x0c8a26f8;
code_r0x0c8a25b0:
  *ppiVar39 = *ppiVar41;
  *ppiVar41 = (int *)*ppiRam2013d23c[(int)ppiVar23];
  *ppiRam2013d23c[(int)ppiVar23] = (int)ppiVar41;
  ppiVar14 = (int **)*ppiVar39;
  goto joined_r0x0c8a25a0;
code_r0x0c8a206c:
  *ppiVar39 = *ppiVar23;
  *ppiVar23 = (int *)*ppiRam2013d23c[(int)ppiVar25];
  *ppiRam2013d23c[(int)ppiVar25] = (int)ppiVar23;
  ppiVar8 = (int **)*ppiVar39;
  goto joined_r0x0c8a2048;
LAB_0c8a1c9e:
  do {
    ppiRam2013d250[(int)ppiVar21] = (int *)0x0;
    ppiVar8 = ppiRam2013d258;
    ppiVar21 = (int **)((int)ppiVar21 + 1);
  } while (ppiVar39 != ppiVar21);
  ppiRam2013d258 = (int **)0x0;
  uRam2013d25c = 0;
  if (ppiVar8 == (int **)0x0) {
LAB_0c8a2136:
    ppiStack_bc = (int **)&uStack_7c;
LAB_0c8a213c:
    ppiVar39 = ppiStack_bc + 7;
    ppiVar21 = (int **)*ppiStack_bc;
    ppiVar7 = ppiRam2013d254;
    do {
      ppiVar8 = ppiVar7;
      ppiRam2013d254 = ppiVar7;
      if (ppiVar7 != (int **)0x0) {
        uVar18 = (int)ppiVar7 - 1;
        if (((uint)ppiVar7 & uVar18) == 0) {
          ppiVar32 = (int **)((uint)ppiVar21 & uVar18);
        }
        else {
          ppiVar32 = ppiVar21;
          if (ppiVar7 <= ppiVar21) {
            ppiVar32 = (int **)((int)ppiVar21 - (int)ppiVar7 * ((uint)ppiVar21 / (uint)ppiVar7));
          }
        }
        ppiVar8 = (int **)((int)ppiVar32 << 2);
        if ((ppiRam2013d250[(int)ppiVar32] != (int *)0x0) &&
           (piVar22 = (int *)*ppiRam2013d250[(int)ppiVar32], piVar22 != (int *)0x0)) {
          if (((uint)ppiVar7 & uVar18) == 0) {
            do {
              if (ppiVar21 == (int **)piVar22[1]) {
                if (ppiVar21 == (int **)piVar22[2]) goto joined_r0x0c8a2276;
              }
              else if (ppiVar32 != (int **)((uint)piVar22[1] & uVar18)) break;
              piVar22 = (int *)*piVar22;
            } while (piVar22 != (int *)0x0);
          }
          else {
            do {
              ppiVar14 = (int **)piVar22[1];
              if (ppiVar21 == ppiVar14) {
                if (ppiVar21 == (int **)piVar22[2]) goto joined_r0x0c8a2276;
              }
              else {
                if (ppiVar7 <= ppiVar14) {
                  ppiVar14 = (int **)((int)ppiVar14 -
                                     (int)ppiVar7 * ((uint)ppiVar14 / (uint)ppiVar7));
                }
                if (ppiVar32 != ppiVar14) break;
              }
              piVar22 = (int *)*piVar22;
            } while (piVar22 != (int *)0x0);
          }
        }
      }
      ppiVar14 = (int **)FUN_0c689664(0x24);
      ppiVar32 = ppiVar14 + 2;
      if (ppiVar32 != (int **)0x0) {
        piVar22 = ppiVar39[-5];
        ppiVar14[2] = ppiVar39[-7];
        ppiVar14[4] = piVar22;
        bVar1 = *(byte *)(ppiVar39 + -4);
        ppiVar14[3] = ppiVar39[-6];
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          ppiVar41 = (int **)ppiVar39[-3];
          ppiStack_bc = (int **)ppiVar39[-2];
          if (ppiVar41 < (int **)0xb) {
            *(char *)(ppiVar14 + 5) = (char)((int)ppiVar41 << 1);
            piVar22 = (int *)((int)ppiVar14 + 0x15);
            ppiStack_c0 = ppiVar32;
          }
          else {
            cVar36 = (int **)0xffffffee < ppiVar41;
            ppiStack_c8 = ppiVar32;
            if ((int **)0xffffffef < ppiVar41) goto LAB_0c8a3830;
            ppiStack_c0 = (int **)((uint)(ppiVar41 + 4) & 0xfffffff0);
            ppiStack_c4 = ppiVar41;
            piVar22 = (int *)FUN_0c689664(ppiStack_c0);
            ppiStack_c8[4] = (int *)ppiStack_c4;
            ppiStack_c8[5] = piVar22;
            ppiStack_c8[3] = (int *)((uint)ppiStack_c0 | 1);
            ppiVar41 = ppiStack_c4;
            ppiStack_c0 = ppiStack_c8;
          }
          func_0x0c4c7d80(piVar22,ppiStack_bc,(int)ppiVar41 + 1);
          ppiVar32 = ppiStack_c0;
        }
        else {
          piVar22 = ppiVar39[-3];
          piVar27 = ppiVar39[-2];
          ppiVar14[5] = ppiVar39[-4];
          ppiVar14[6] = piVar22;
          ppiVar14[7] = piVar27;
        }
        *(undefined1 *)(ppiVar32 + 6) = *(undefined1 *)(ppiVar39 + -1);
      }
      fVar37 = fRam2013d260;
      fVar40 = (float)(uRam2013d25c + 1);
      fVar38 = (float)ppiVar7 * fRam2013d260;
      ppiVar14[1] = (int *)ppiVar21;
      *ppiVar14 = (int *)0x0;
      if (fVar40 == fVar38 || fVar40 < fVar38 != (NAN(fVar40) || NAN(fVar38))) {
        ppiVar32 = ppiRam2013d250;
        if (ppiVar7 == (int **)0x0) {
          ppiVar8 = (int **)0x1;
          goto LAB_0c8a264e;
        }
LAB_0c8a222c:
        piVar22 = *(int **)((int)ppiVar32 + (int)ppiVar8);
        if (piVar22 == (int *)0x0) goto LAB_0c8a276e;
LAB_0c8a2236:
        *ppiVar14 = (int *)*piVar22;
        *piVar22 = (int)ppiVar14;
      }
      else {
        ppiVar8 = (int **)((int)ppiVar7 * 2);
        if (ppiVar7 < (int **)0x3) {
          ppiVar8 = (int **)((int)ppiVar8 + 1);
        }
        else if (((int)ppiVar7 - 1U & (uint)ppiVar7) != 0) {
          ppiVar8 = (int **)((int)ppiVar8 + 1);
        }
LAB_0c8a264e:
        fVar37 = (float)FPRoundInt(fVar40 / fVar37,0x20,1,0);
        ppiVar41 = (int **)((uint)(0.0 < fVar37) * (int)fVar37);
        if (ppiVar41 < ppiVar8) {
          ppiVar41 = ppiVar8;
        }
        if (ppiVar41 == (int **)0x1) {
          if ((int **)0x1 < ppiRam2013d254) {
            ppiVar41 = (int **)0x2;
            goto LAB_0c8a294a;
          }
          ppiVar8 = (int **)FUN_0c689664(8);
          if (ppiRam2013d250 != (int **)0x0) {
            ppiVar41 = (int **)0x2;
            ppiVar7 = ppiRam2013d250;
            ppiRam2013d250 = ppiVar8;
            goto LAB_0c8a269c;
          }
          ppiRam2013d250 = ppiVar8;
          *ppiVar8 = (int *)0x0;
          ppiVar41 = (int **)0x2;
          ppiRam2013d254 = (int **)0x2;
LAB_0c8a26ba:
          iVar4 = 4;
          do {
            *(undefined4 *)((int)ppiRam2013d250 + iVar4) = 0;
            ppiVar8 = ppiRam2013d258;
            iVar4 = iVar4 + 4;
          } while (iVar4 != (int)ppiVar41 * 4);
          if (ppiRam2013d258 != (int **)0x0) {
            uVar18 = (int)ppiVar41 - 1;
            ppiVar7 = (int **)ppiRam2013d258[1];
            if ((uVar18 & (uint)ppiVar41) != 0) {
              if (ppiVar41 <= ppiVar7) {
                ppiVar7 = (int **)((int)ppiVar7 - (int)ppiVar41 * ((uint)ppiVar7 / (uint)ppiVar41));
              }
              ppiRam2013d250[(int)ppiVar7] = (int *)&ppiRam2013d258;
              ppiVar32 = (int **)*ppiVar8;
joined_r0x0c8a26f8:
              if (ppiVar32 != (int **)0x0) {
                do {
                  ppiVar23 = (int **)ppiVar32[1];
                  if (ppiVar41 <= ppiVar23) {
                    ppiVar23 = (int **)((int)ppiVar23 -
                                       (int)ppiVar41 * ((uint)ppiVar23 / (uint)ppiVar41));
                  }
                  if (ppiVar23 != ppiVar7) {
                    if (ppiRam2013d250[(int)ppiVar23] != (int *)0x0) goto code_r0x0c8a270a;
                    ppiRam2013d250[(int)ppiVar23] = (int *)ppiVar8;
                  }
                  ppiVar25 = (int **)*ppiVar32;
                  ppiVar7 = ppiVar23;
                  ppiVar8 = ppiVar32;
                  ppiVar32 = ppiVar25;
                  if (ppiVar25 == (int **)0x0) break;
                } while( true );
              }
              goto LAB_0c8a274a;
            }
LAB_0c8a2d44:
            ppiVar8 = ppiRam2013d258;
            ppiRam2013d250[(uint)ppiVar7 & uVar18] = (int *)&ppiRam2013d258;
            uVar20 = (uint)ppiVar7 & uVar18;
            ppiVar7 = (int **)*ppiVar8;
            while (ppiVar32 = ppiVar7, ppiVar32 != (int **)0x0) {
              uVar26 = (uint)ppiVar32[1] & uVar18;
              if (uVar26 != uVar20) {
                if (ppiRam2013d250[uVar26] == (int *)0x0) {
                  ppiRam2013d250[uVar26] = (int *)ppiVar8;
                }
                else {
                  *ppiVar8 = *ppiVar32;
                  *ppiVar32 = (int *)*ppiRam2013d250[uVar26];
                  *ppiRam2013d250[uVar26] = (int)ppiVar32;
                  uVar26 = uVar20;
                  ppiVar32 = ppiVar8;
                }
              }
              uVar20 = uVar26;
              ppiVar8 = ppiVar32;
              ppiVar7 = (int **)*ppiVar32;
            }
          }
        }
        else {
          if (((int)ppiVar41 - 1U & (uint)ppiVar41) != 0) {
            ppiVar41 = (int **)FUN_0c14b6ec(ppiVar41);
          }
          if (ppiRam2013d254 < ppiVar41) {
            cVar36 = (int **)0x3fffffff < ppiVar41;
            ppiVar7 = ppiRam2013d254;
            if ((bool)cVar36) goto LAB_0c8a3830;
            ppiVar8 = (int **)FUN_0c689664((int)ppiVar41 << 2);
            bVar35 = ppiRam2013d250 != (int **)0x0;
            ppiVar7 = ppiRam2013d250;
            ppiRam2013d250 = ppiVar8;
            if (bVar35) {
LAB_0c8a269c:
              FUN_0c688864(ppiVar7,(int)ppiRam2013d254 << 2);
            }
            ppiRam2013d254 = ppiVar41;
            *ppiRam2013d250 = (int *)0x0;
            if (ppiVar41 != (int **)0x1) goto LAB_0c8a26ba;
            if (ppiRam2013d258 != (int **)0x0) {
              uVar18 = 0;
              ppiVar7 = (int **)ppiRam2013d258[1];
              goto LAB_0c8a2d44;
            }
          }
          else {
LAB_0c8a294a:
            ppiVar7 = ppiRam2013d254;
            if (ppiVar41 < ppiRam2013d254) {
              fVar37 = (float)FPRoundInt((float)uRam2013d25c / fRam2013d260,0x20,1,0);
              ppiVar8 = (int **)((uint)(0.0 < fVar37) * (int)fVar37);
              if ((ppiRam2013d254 < (int **)0x3) ||
                 (((int)ppiRam2013d254 - 1U & (uint)ppiRam2013d254) != 0)) {
                ppiVar8 = (int **)FUN_0c14b6ec();
                if (ppiVar41 < ppiVar8) {
LAB_0c8a2a78:
                  ppiVar41 = ppiVar8;
                  if (ppiVar7 <= ppiVar8) goto LAB_0c8a274a;
                }
                else {
LAB_0c8a2ee0:
                  ppiVar8 = ppiRam2013d250;
                  if (ppiVar41 == (int **)0x0) {
                    if (ppiRam2013d250 == (int **)0x0) {
                      ppiVar32 = (int **)0x0;
                      ppiRam2013d250 = ppiVar41;
                    }
                    else {
                      ppiRam2013d250 = ppiVar41;
                      FUN_0c688864(ppiVar8,(int)ppiRam2013d254 << 2);
                      ppiVar32 = ppiRam2013d250;
                    }
                    ppiVar7 = (int **)0x0;
                    ppiVar8 = (int **)((int)ppiVar21 << 2);
                    ppiRam2013d254 = ppiVar41;
                    goto LAB_0c8a222c;
                  }
                }
LAB_0c8a2990:
                cVar36 = (int **)0x3fffffff < ppiVar41;
                if ((bool)cVar36) goto LAB_0c8a3830;
              }
              else {
                if ((int **)0x1 < ppiVar8) {
                  ppiVar8 = (int **)(1 << (0x20U - LZCOUNT((int)ppiVar8 + -1) & 0xff));
                  if (ppiVar41 < ppiVar8) goto LAB_0c8a2a78;
                  goto LAB_0c8a2990;
                }
                if (ppiVar8 <= ppiVar41) goto LAB_0c8a2ee0;
                ppiVar41 = (int **)0x1;
              }
              ppiStack_bc = ppiVar41;
              ppiVar7 = (int **)FUN_0c689664((int)ppiVar41 * 4);
              ppiVar8 = ppiRam2013d250;
              bVar35 = ppiRam2013d250 != (int **)0x0;
              ppiRam2013d250 = ppiVar7;
              if (bVar35) {
                FUN_0c688864(ppiVar8,(int)ppiRam2013d254 << 2);
              }
              uVar18 = 0;
              ppiRam2013d254 = ppiStack_bc;
              *ppiRam2013d250 = (int *)0x0;
              if (ppiStack_bc == (int **)0x1) {
                if (ppiRam2013d258 != (int **)0x0) {
                  ppiVar8 = (int **)ppiRam2013d258[1];
                  goto LAB_0c8a36d8;
                }
              }
              else {
                iVar4 = 4;
                do {
                  *(undefined4 *)((int)ppiRam2013d250 + iVar4) = 0;
                  ppiVar7 = ppiRam2013d258;
                  iVar4 = iVar4 + 4;
                } while ((int)ppiVar41 * 4 - iVar4 != 0);
                if (ppiRam2013d258 != (int **)0x0) {
                  uVar18 = (int)ppiStack_bc - 1;
                  ppiVar8 = (int **)ppiRam2013d258[1];
                  if ((uVar18 & (uint)ppiStack_bc) != 0) {
                    if (ppiStack_bc <= ppiVar8) {
                      ppiVar8 = (int **)((int)ppiVar8 -
                                        (int)ppiStack_bc * ((uint)ppiVar8 / (uint)ppiStack_bc));
                    }
                    ppiRam2013d250[(int)ppiVar8] = (int *)&ppiRam2013d258;
                    ppiVar32 = (int **)*ppiVar7;
joined_r0x0c8a2a14:
                    if (ppiVar32 != (int **)0x0) {
                      do {
                        ppiVar41 = (int **)ppiVar32[1];
                        if (ppiStack_bc <= ppiVar41) {
                          ppiVar41 = (int **)((int)ppiVar41 -
                                             (int)ppiStack_bc * ((uint)ppiVar41 / (uint)ppiStack_bc)
                                             );
                        }
                        if (ppiVar41 != ppiVar8) {
                          if (ppiRam2013d250[(int)ppiVar41] != (int *)0x0) goto code_r0x0c8a2a2c;
                          ppiRam2013d250[(int)ppiVar41] = (int *)ppiVar7;
                        }
                        ppiVar23 = (int **)*ppiVar32;
                        ppiVar7 = ppiVar32;
                        ppiVar32 = ppiVar23;
                        ppiVar8 = ppiVar41;
                        if (ppiVar23 == (int **)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c8a274a;
                  }
LAB_0c8a36d8:
                  ppiVar7 = ppiRam2013d258;
                  ppiRam2013d250[(uint)ppiVar8 & uVar18] = (int *)&ppiRam2013d258;
                  uVar20 = (uint)ppiVar8 & uVar18;
                  ppiVar8 = (int **)*ppiVar7;
                  while (ppiVar32 = ppiVar8, ppiVar32 != (int **)0x0) {
                    uVar26 = (uint)ppiVar32[1] & uVar18;
                    if (uVar26 != uVar20) {
                      if (ppiRam2013d250[uVar26] == (int *)0x0) {
                        ppiRam2013d250[uVar26] = (int *)ppiVar7;
                      }
                      else {
                        *ppiVar7 = *ppiVar32;
                        *ppiVar32 = (int *)*ppiRam2013d250[uVar26];
                        *ppiRam2013d250[uVar26] = (int)ppiVar32;
                        ppiVar32 = ppiVar7;
                        uVar26 = uVar20;
                      }
                    }
                    uVar20 = uVar26;
                    ppiVar7 = ppiVar32;
                    ppiVar8 = (int **)*ppiVar32;
                  }
                }
              }
            }
          }
        }
LAB_0c8a274a:
        ppiVar7 = ppiRam2013d254;
        ppiVar32 = ppiRam2013d250;
        if (((int)ppiRam2013d254 - 1U & (uint)ppiRam2013d254) == 0) {
          ppiVar21 = (int **)((uint)ppiVar21 & (int)ppiRam2013d254 - 1U);
LAB_0c8a2804:
          ppiVar8 = (int **)((int)ppiVar21 << 2);
          goto LAB_0c8a222c;
        }
        if (ppiVar21 < ppiRam2013d254) goto LAB_0c8a2804;
        iVar4 = (int)ppiVar21 - (int)ppiRam2013d254 * ((uint)ppiVar21 / (uint)ppiRam2013d254);
        ppiVar8 = (int **)(iVar4 * 4);
        piVar22 = ppiRam2013d250[iVar4];
        if (piVar22 != (int *)0x0) goto LAB_0c8a2236;
LAB_0c8a276e:
        ppiVar21 = ppiVar14;
        *ppiVar14 = (int *)ppiRam2013d258;
        ppiRam2013d258 = ppiVar21;
        *(int ****)((int)ppiVar32 + (int)ppiVar8) = &ppiRam2013d258;
        if (*ppiVar14 != (int *)0x0) {
          ppiVar21 = (int **)(*ppiVar14)[1];
          if (((uint)ppiVar7 & (int)ppiVar7 - 1U) == 0) {
            ppiVar21 = (int **)((uint)ppiVar21 & (int)ppiVar7 - 1U);
          }
          else if (ppiVar7 <= ppiVar21) {
            ppiVar21 = (int **)((int)ppiVar21 - (int)ppiVar7 * ((uint)ppiVar21 / (uint)ppiVar7));
          }
          ppiRam2013d250[(int)ppiVar21] = (int *)ppiVar14;
        }
      }
      uRam2013d25c = uRam2013d25c + 1;
joined_r0x0c8a2276:
      if (ppiVar39 == &piStack_28) goto LAB_0c8a1dde;
      ppiVar39 = ppiVar39 + 7;
      ppiVar21 = (int **)ppiVar39[-7];
      ppiVar7 = ppiRam2013d254;
    } while( true );
  }
  ppiVar39 = &piStack_60;
  do {
    ppiVar32 = ppiVar8 + 2;
    ppiVar8[2] = ppiVar39[-7];
    ppiVar8[3] = ppiVar39[-6];
    ppiVar8[4] = ppiVar39[-5];
    ppiStack_bc = ppiVar39;
    FUN_0c15daf8(ppiVar8 + 5,ppiVar39 + -4);
    ppiVar7 = (int **)*ppiVar32;
    *(undefined1 *)(ppiVar8 + 8) = *(undefined1 *)(ppiVar39 + -1);
    ppiVar21 = (int **)*ppiVar8;
    ppiVar8[1] = (int *)ppiVar7;
    if (ppiRam2013d254 == (int **)0x0) {
      fVar37 = (float)FPRoundInt((float)(uRam2013d25c + 1) / fRam2013d260,0x20,1,0);
      ppiVar32 = (int **)((uint)(0.0 < fVar37) * (int)fVar37);
      if (ppiVar32 < (int **)0x2) {
        ppiVar7 = (int **)FUN_0c689664(8);
        if (ppiRam2013d250 != (int **)0x0) {
          ppiVar32 = (int **)0x2;
          ppiVar14 = ppiRam2013d250;
          ppiRam2013d250 = ppiVar7;
          goto LAB_0c8a306c;
        }
        ppiVar32 = (int **)0x2;
        ppiRam2013d250 = ppiVar7;
        *ppiVar7 = (int *)0x0;
        ppiRam2013d254 = (int **)0x2;
LAB_0c8a3088:
        iVar4 = 4;
        do {
          *(undefined4 *)((int)ppiRam2013d250 + iVar4) = 0;
          ppiVar7 = ppiRam2013d258;
          iVar4 = iVar4 + 4;
        } while ((int)ppiVar32 * 4 - iVar4 != 0);
        if (ppiRam2013d258 != (int **)0x0) {
          uVar18 = (int)ppiVar32 - 1;
          ppiVar14 = (int **)ppiRam2013d258[1];
          if ((uVar18 & (uint)ppiVar32) != 0) {
            if (ppiVar32 <= ppiVar14) {
              ppiVar14 = (int **)((int)ppiVar14 - (int)ppiVar32 * ((uint)ppiVar14 / (uint)ppiVar32))
              ;
            }
            ppiRam2013d250[(int)ppiVar14] = (int *)&ppiRam2013d258;
            ppiVar41 = (int **)*ppiVar7;
joined_r0x0c8a30c6:
            if (ppiVar41 != (int **)0x0) {
              do {
                ppiVar23 = (int **)ppiVar41[1];
                if (ppiVar32 <= ppiVar23) {
                  ppiVar23 = (int **)((int)ppiVar23 -
                                     (int)ppiVar32 * ((uint)ppiVar23 / (uint)ppiVar32));
                }
                if (ppiVar23 != ppiVar14) {
                  if (ppiRam2013d250[(int)ppiVar23] != (int *)0x0) goto code_r0x0c8a30d8;
                  ppiRam2013d250[(int)ppiVar23] = (int *)ppiVar7;
                }
                ppiVar25 = (int **)*ppiVar41;
                ppiVar14 = ppiVar23;
                ppiVar7 = ppiVar41;
                ppiVar41 = ppiVar25;
                if (ppiVar25 == (int **)0x0) break;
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
        ppiVar7 = ppiRam2013d254;
        if ((bool)cVar36) goto LAB_0c8a3830;
        ppiVar7 = (int **)FUN_0c689664((int)ppiVar32 << 2);
        bVar35 = ppiRam2013d250 != (int **)0x0;
        ppiVar14 = ppiRam2013d250;
        ppiRam2013d250 = ppiVar7;
        if (bVar35) {
LAB_0c8a306c:
          FUN_0c688864(ppiVar14,(int)ppiRam2013d254 << 2);
        }
        ppiRam2013d254 = ppiVar32;
        *ppiRam2013d250 = (int *)0x0;
        if (ppiVar32 != (int **)0x1) goto LAB_0c8a3088;
        if (ppiRam2013d258 == (int **)0x0) goto LAB_0c8a3118;
        uVar18 = 0;
        ppiVar14 = (int **)ppiRam2013d258[1];
LAB_0c8a3414:
        ppiVar7 = ppiRam2013d258;
        ppiRam2013d250[(uint)ppiVar14 & uVar18] = (int *)&ppiRam2013d258;
        uVar20 = (uint)ppiVar14 & uVar18;
        ppiVar32 = (int **)*ppiVar7;
        while (ppiVar14 = ppiVar32, ppiVar14 != (int **)0x0) {
          uVar26 = (uint)ppiVar14[1] & uVar18;
          if (uVar26 != uVar20) {
            if (ppiRam2013d250[uVar26] == (int *)0x0) {
              ppiRam2013d250[uVar26] = (int *)ppiVar7;
            }
            else {
              *ppiVar7 = *ppiVar14;
              *ppiVar14 = (int *)*ppiRam2013d250[uVar26];
              *ppiRam2013d250[uVar26] = (int)ppiVar14;
              uVar26 = uVar20;
              ppiVar14 = ppiVar7;
            }
          }
          uVar20 = uVar26;
          ppiVar7 = ppiVar14;
          ppiVar32 = (int **)*ppiVar14;
        }
      }
LAB_0c8a3118:
      uVar18 = (int)ppiRam2013d254 - 1;
      ppiVar7 = (int **)ppiVar8[1];
      ppiVar14 = (int **)((uint)ppiRam2013d254 & uVar18);
LAB_0c8a3128:
      ppiVar23 = ppiRam2013d254;
      ppiVar41 = ppiRam2013d250;
      if (ppiVar14 == (int **)0x0) goto LAB_0c8a3232;
      if (ppiRam2013d254 <= ppiVar7) {
        ppiVar7 = (int **)((int)ppiVar7 -
                          (int)ppiRam2013d254 * ((uint)ppiVar7 / (uint)ppiRam2013d254));
      }
      piVar22 = ppiRam2013d250[(int)ppiVar7];
      if (piVar22 == (int *)0x0) goto LAB_0c8a3240;
LAB_0c8a3142:
      *ppiVar8 = (int *)*piVar22;
      *piVar22 = (int)ppiVar8;
    }
    else {
      uVar18 = (int)ppiRam2013d254 - 1;
      ppiVar14 = (int **)((uint)ppiRam2013d254 & uVar18);
      if (ppiVar14 == (int **)0x0) {
        ppiStack_c0 = (int **)((uint)ppiVar7 & uVar18);
LAB_0c8a1d16:
        piVar22 = ppiRam2013d250[(int)ppiStack_c0];
        if (piVar22 == (int *)0x0) goto LAB_0c8a3294;
LAB_0c8a1d24:
        piVar22 = (int *)*piVar22;
        if (piVar22 == (int *)0x0) goto LAB_0c8a3294;
        if (ppiVar14 == (int **)0x0) {
          do {
            while (ppiVar41 = ppiStack_c0, ppiVar7 != (int **)piVar22[1]) {
              if ((ppiStack_c0 != (int **)(uVar18 & (uint)piVar22[1])) ||
                 (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0)) goto LAB_0c8a3162;
            }
            if ((int *)piVar22[2] == *ppiVar32) goto LAB_0c8a1d86;
            piVar22 = (int *)*piVar22;
          } while (piVar22 != (int *)0x0);
        }
        else {
          do {
            ppiVar23 = (int **)piVar22[1];
            ppiVar41 = ppiVar14;
            if (ppiVar7 == ppiVar23) {
              if (*ppiVar32 == (int *)piVar22[2]) goto LAB_0c8a1d86;
            }
            else {
              if (ppiRam2013d254 <= ppiVar23) {
                ppiVar23 = (int **)((int)ppiVar23 -
                                   (int)ppiRam2013d254 * ((uint)ppiVar23 / (uint)ppiRam2013d254));
              }
              if (ppiStack_c0 != ppiVar23) break;
            }
            piVar22 = (int *)*piVar22;
          } while (piVar22 != (int *)0x0);
        }
LAB_0c8a3162:
        ppiStack_c0 = ppiVar41;
        fVar38 = (float)(uRam2013d25c + 1);
        fVar37 = (float)ppiRam2013d254 * fRam2013d260;
        if (fVar38 != fVar37 && fVar38 < fVar37 == (NAN(fVar38) || NAN(fVar37))) goto LAB_0c8a318c;
        ppiVar14 = (int **)((uint)ppiRam2013d254 & uVar18);
        goto LAB_0c8a3128;
      }
      ppiStack_c0 = ppiVar7;
      if (ppiVar7 < ppiRam2013d254) goto LAB_0c8a1d16;
      ppiStack_c0 = (int **)((int)ppiVar7 -
                            (int)ppiRam2013d254 * ((uint)ppiVar7 / (uint)ppiRam2013d254));
      piVar22 = ppiRam2013d250[(int)ppiStack_c0];
      if (piVar22 != (int *)0x0) goto LAB_0c8a1d24;
LAB_0c8a3294:
      fVar38 = (float)(uRam2013d25c + 1);
      fVar37 = (float)ppiRam2013d254 * fRam2013d260;
      if (fVar38 == fVar37 || fVar38 < fVar37 != (NAN(fVar38) || NAN(fVar37))) goto LAB_0c8a3128;
LAB_0c8a318c:
      ppiVar7 = (int **)((int)ppiRam2013d254 * 2);
      if (ppiRam2013d254 < (int **)0x3) {
        fVar37 = (float)FPRoundInt(fVar38 / fRam2013d260,0x20,1,0);
        ppiVar32 = (int **)((uint)(0.0 < fVar37) * (int)fVar37);
        if (ppiVar32 < (int **)((int)ppiVar7 + 1)) {
          ppiVar32 = (int **)((int)ppiVar7 + 1);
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
      if (ppiVar14 != (int **)0x0) {
        ppiVar7 = (int **)((int)ppiVar7 + 1);
      }
      ppiVar32 = ppiVar7;
      if (ppiVar7 < ppiVar41) {
        ppiVar32 = ppiVar41;
      }
      if (ppiVar32 != (int **)0x1) {
        if (((int)ppiVar32 - 1U & (uint)ppiVar32) != 0) goto LAB_0c8a32f6;
        goto LAB_0c8a31c0;
      }
      ppiVar32 = (int **)0x2;
LAB_0c8a31c8:
      ppiVar7 = ppiRam2013d254;
      fVar37 = (float)FPRoundInt((float)uRam2013d25c / fRam2013d260,0x20,1,0);
      ppiVar14 = (int **)((uint)(0.0 < fVar37) * (int)fVar37);
      if (((int **)0x2 < ppiRam2013d254) && (((int)ppiRam2013d254 - 1U & (uint)ppiRam2013d254) == 0)
         ) {
        if ((int **)0x1 < ppiVar14) {
          ppiVar14 = (int **)(1 << (0x20U - LZCOUNT((int)ppiVar14 + -1) & 0xff));
          if (ppiVar32 < ppiVar14) goto LAB_0c8a333e;
          goto LAB_0c8a3344;
        }
        if (ppiVar14 <= ppiVar32) goto LAB_0c8a31fe;
        ppiVar32 = (int **)0x1;
LAB_0c8a334c:
        ppiVar14 = (int **)FUN_0c689664((int)ppiVar32 * 4);
        ppiVar7 = ppiRam2013d250;
        bVar35 = ppiRam2013d250 != (int **)0x0;
        ppiRam2013d250 = ppiVar14;
        if (bVar35) {
          FUN_0c688864(ppiVar7,(int)ppiRam2013d254 << 2);
        }
        uVar18 = 0;
        ppiRam2013d254 = ppiVar32;
        *ppiRam2013d250 = (int *)0x0;
        if (ppiVar32 == (int **)0x1) {
          if (ppiRam2013d258 != (int **)0x0) {
            ppiVar7 = (int **)ppiRam2013d258[1];
LAB_0c8a3758:
            ppiVar32 = ppiRam2013d258;
            ppiRam2013d250[(uint)ppiVar7 & uVar18] = (int *)&ppiRam2013d258;
            uVar20 = (uint)ppiVar7 & uVar18;
            ppiVar7 = (int **)*ppiVar32;
            while (ppiVar14 = ppiVar7, ppiVar14 != (int **)0x0) {
              uVar26 = (uint)ppiVar14[1] & uVar18;
              if (uVar26 != uVar20) {
                if (ppiRam2013d250[uVar26] == (int *)0x0) {
                  ppiRam2013d250[uVar26] = (int *)ppiVar32;
                }
                else {
                  *ppiVar32 = *ppiVar14;
                  *ppiVar14 = (int *)*ppiRam2013d250[uVar26];
                  *ppiRam2013d250[uVar26] = (int)ppiVar14;
                  uVar26 = uVar20;
                  ppiVar14 = ppiVar32;
                }
              }
              uVar20 = uVar26;
              ppiVar32 = ppiVar14;
              ppiVar7 = (int **)*ppiVar14;
            }
          }
        }
        else {
          iVar4 = 4;
          do {
            *(undefined4 *)((int)ppiRam2013d250 + iVar4) = 0;
            ppiVar14 = ppiRam2013d258;
            iVar4 = iVar4 + 4;
          } while ((int)ppiVar32 * 4 != iVar4);
          if (ppiRam2013d258 != (int **)0x0) {
            uVar18 = (int)ppiVar32 - 1;
            ppiVar7 = (int **)ppiRam2013d258[1];
            if ((uVar18 & (uint)ppiVar32) == 0) goto LAB_0c8a3758;
            if (ppiVar32 <= ppiVar7) {
              ppiVar7 = (int **)((int)ppiVar7 - (int)ppiVar32 * ((uint)ppiVar7 / (uint)ppiVar32));
            }
            ppiRam2013d250[(int)ppiVar7] = (int *)&ppiRam2013d258;
LAB_0c8a33ba:
            ppiVar23 = ppiVar14;
            ppiVar41 = ppiVar7;
            ppiVar14 = (int **)*ppiVar23;
            if (ppiVar14 != (int **)0x0) {
              while( true ) {
                ppiVar7 = (int **)ppiVar14[1];
                if (ppiVar32 <= ppiVar7) {
                  ppiVar7 = (int **)((int)ppiVar7 - (int)ppiVar32 * ((uint)ppiVar7 / (uint)ppiVar32)
                                    );
                }
                if (ppiVar7 == ppiVar41) goto LAB_0c8a33ba;
                if (ppiRam2013d250[(int)ppiVar7] == (int *)0x0) break;
                *ppiVar23 = *ppiVar14;
                *ppiVar14 = (int *)*ppiRam2013d250[(int)ppiVar7];
                *ppiRam2013d250[(int)ppiVar7] = (int)ppiVar14;
                ppiVar14 = (int **)*ppiVar23;
                if (ppiVar14 == (int **)0x0) goto LAB_0c8a3118;
              }
              ppiRam2013d250[(int)ppiVar7] = (int *)ppiVar23;
              goto LAB_0c8a33ba;
            }
          }
        }
        goto LAB_0c8a3118;
      }
      ppiVar14 = (int **)FUN_0c14b6ec(ppiVar14);
      if (ppiVar32 < ppiVar14) {
LAB_0c8a333e:
        ppiVar32 = ppiVar14;
        if (ppiVar7 <= ppiVar14) goto LAB_0c8a3118;
LAB_0c8a3344:
        cVar36 = (int **)0x3fffffff < ppiVar32;
        if (!(bool)cVar36) goto LAB_0c8a334c;
        goto LAB_0c8a3830;
      }
LAB_0c8a31fe:
      ppiVar14 = ppiRam2013d250;
      if (ppiVar32 != (int **)0x0) goto LAB_0c8a3344;
      if (ppiRam2013d250 == (int **)0x0) {
        ppiVar41 = (int **)0x0;
        ppiRam2013d250 = ppiVar32;
      }
      else {
        ppiRam2013d250 = ppiVar32;
        FUN_0c688864(ppiVar14,(int)ppiRam2013d254 << 2);
        ppiVar41 = ppiRam2013d250;
      }
      uVar18 = 0xffffffff;
      ppiVar7 = (int **)ppiVar8[1];
      ppiVar23 = (int **)0x0;
      ppiRam2013d254 = ppiVar32;
LAB_0c8a3232:
      ppiVar7 = (int **)((uint)ppiVar7 & uVar18);
      piVar22 = ppiVar41[(int)ppiVar7];
      ppiVar14 = (int **)0x0;
      if (piVar22 != (int *)0x0) goto LAB_0c8a3142;
LAB_0c8a3240:
      *ppiVar8 = (int *)ppiRam2013d258;
      ppiRam2013d258 = ppiVar8;
      ppiRam2013d250[(int)ppiVar7] = (int *)&ppiRam2013d258;
      if (*ppiVar8 != (int *)0x0) {
        ppiVar7 = (int **)(*ppiVar8)[1];
        if (ppiVar14 == (int **)0x0) {
          ppiVar7 = (int **)((uint)ppiVar7 & uVar18);
        }
        else if (ppiVar23 <= ppiVar7) {
          ppiVar7 = (int **)((int)ppiVar7 - (int)ppiVar23 * ((uint)ppiVar7 / (uint)ppiVar23));
        }
        ppiRam2013d250[(int)ppiVar7] = (int *)ppiVar8;
      }
    }
    uRam2013d25c = uRam2013d25c + 1;
    ppiVar41 = ppiStack_c0;
LAB_0c8a1d86:
    ppiStack_c0 = ppiVar41;
    if (ppiVar21 == (int **)0x0) goto LAB_0c8a1dd2;
    ppiVar39 = ppiVar39 + 7;
    ppiVar8 = ppiVar21;
  } while (&piStack_c != ppiVar39);
  bVar1 = *(byte *)(ppiVar21 + 5);
  ppiVar39 = (int **)*ppiVar21;
  while( true ) {
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(ppiVar21[7],(uint)ppiVar21[5] & 0xfffffffe);
      FUN_0c688864(ppiVar21,0x24);
    }
    else {
      FUN_0c688864(ppiVar21,0x24);
    }
    if (ppiVar39 == (int **)0x0) break;
    bVar1 = *(byte *)(ppiVar39 + 5);
    ppiVar21 = ppiVar39;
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
  ppiVar21 = (int **)0x0;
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
    uVar18 = 6;
    ppiVar21 = (int **)(auStack_a8 + 1);
    do {
      ppiVar8 = ppiVar21 + 1;
      uVar18 = uVar18 * 0x5bd1e995 ^
               ((int)*ppiVar21 * 0x5bd1e995 ^ (uint)((int)*ppiVar21 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      ppiVar21 = ppiVar8;
    } while (ppiVar8 != (int **)&uStack_a3);
    uStack_a3._1_1_ = (byte)((ushort)uVar2 >> 8);
    uStack_a3._0_1_ = (byte)uVar2;
    uVar18 = ((uint)(byte)uStack_a3 ^ uVar18 ^ (uint)uStack_a3._1_1_ << 8) * 0x5bd1e995;
    uVar18 = (uVar18 ^ uVar18 >> 0xd) * 0x5bd1e995;
    ppiVar7 = (int **)(uVar18 ^ uVar18 >> 0xf);
    ppiVar21 = ppiStack_c4;
    uStack_a3 = uVar2;
    if (ppiRam2013d240 == (int **)0x0) {
      ppiStack_bc = ppiRam2013d240;
    }
    else {
      uVar18 = (int)ppiRam2013d240 - 1;
      ppiStack_c0 = (int **)((uint)ppiRam2013d240 & uVar18);
      if (ppiStack_c0 == (int **)0x0) {
        ppiVar8 = (int **)((uint)ppiVar7 & uVar18);
      }
      else {
        ppiVar8 = ppiVar7;
        if (ppiRam2013d240 <= ppiVar7) {
          ppiVar8 = (int **)((int)ppiVar7 -
                            (int)ppiRam2013d240 * ((uint)ppiVar7 / (uint)ppiRam2013d240));
        }
      }
      ppiStack_bc = (int **)((int)ppiVar8 << 2);
      if (ppiRam2013d23c[(int)ppiVar8] != (int *)0x0) {
        ppiStack_c4 = (int **)(auStack_a8 + 1);
        for (piVar22 = (int *)*ppiRam2013d23c[(int)ppiVar8]; piVar22 != (int *)0x0;
            piVar22 = (int *)*piVar22) {
          ppiVar32 = (int **)piVar22[1];
          if (ppiVar7 == ppiVar32) {
LAB_0c8a234c:
            uVar20 = (uint)*(byte *)(piVar22 + 2);
            piVar27 = piVar22 + 2;
            if ((int)(uVar20 << 0x1f) < 0) goto LAB_0c8a2358;
LAB_0c8a2480:
            if (uVar20 >> 1 == 6) {
              pcVar12 = (char *)((int)ppiStack_c4 + -1);
              piVar6 = piVar27;
              while( true ) {
                piVar6 = (int *)((int)piVar6 + 1);
                pcVar12 = pcVar12 + 1;
                if (*(char *)piVar6 != *pcVar12) break;
                if ((char *)((int)piVar27 + ((uVar20 >> 1) - (int)piVar6)) == (char *)0x0)
                goto LAB_0c8a23f8;
              }
            }
          }
          else {
            ppiVar21 = ppiStack_c4;
            if (ppiStack_c0 != (int **)0x0) {
              do {
                if (ppiVar39 <= ppiVar32) {
                  ppiVar32 = (int **)((int)ppiVar32 -
                                     (int)ppiVar39 * ((uint)ppiVar32 / (uint)ppiVar39));
                }
                if ((ppiVar8 != ppiVar32) || (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0))
                goto LAB_0c8a2376;
                ppiVar32 = (int **)piVar22[1];
              } while (ppiVar7 != ppiVar32);
              goto LAB_0c8a234c;
            }
            do {
              if ((ppiVar8 != (int **)(uVar18 & (uint)ppiVar32)) ||
                 (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0)) goto LAB_0c8a2376;
              ppiVar32 = (int **)piVar22[1];
            } while (ppiVar7 != ppiVar32);
            uVar20 = (uint)*(byte *)(piVar22 + 2);
            piVar27 = piVar22 + 2;
            if (-1 < (int)(uVar20 << 0x1f)) goto LAB_0c8a2480;
LAB_0c8a2358:
            if ((piVar27[1] == 6) && (iVar4 = FUN_0c130b48(piVar27[2],ppiStack_c4), iVar4 == 0))
            goto LAB_0c8a23f8;
          }
          ppiVar21 = ppiStack_c4;
        }
      }
    }
LAB_0c8a2376:
    ppiStack_c4 = ppiVar21;
    ppiVar21 = (int **)FUN_0c689664(0x1c);
    piVar22 = piStack_a0;
    if (ppiVar21 + 2 != (int **)0x0) {
      if ((int)auStack_a8 << 0x1f < 0) {
        piVar27 = (int *)CONCAT13(uStack_a1,CONCAT21(uStack_a3,cStack_a4));
        if (piVar27 < (int *)0xb) {
          *(char *)(ppiVar21 + 2) = cStack_a4 << 1;
          piVar6 = (int *)((int)ppiVar21 + 9);
        }
        else {
          cVar36 = (int *)0xffffffee < piVar27;
          if ((int *)0xffffffef < piVar27) goto LAB_0c8a3830;
          ppiStack_c0 = (int **)((uint)(piVar27 + 4) & 0xfffffff0);
          piVar6 = (int *)FUN_0c689664(ppiStack_c0);
          ppiVar21[4] = piVar6;
          ppiVar21[2] = (int *)((uint)ppiStack_c0 | 1);
          ppiVar21[3] = piVar27;
        }
        func_0x0c4c7d80(piVar6,piVar22,(int)piVar27 + 1);
      }
      else {
        ppiVar21[2] = (int *)auStack_a8;
        ppiVar21[3] = (int *)CONCAT13(uStack_a1,CONCAT21(uStack_a3,cStack_a4));
        ppiVar21[4] = piStack_a0;
      }
      ppiVar21[5] = piStack_9c;
      ppiVar21[6] = piStack_98;
    }
    fVar37 = fRam2013d24c;
    fVar40 = (float)(uRam2013d248 + 1);
    fVar38 = (float)ppiVar39 * fRam2013d24c;
    ppiVar21[1] = (int *)ppiVar7;
    *ppiVar21 = (int *)0x0;
    if (fVar40 == fVar38 || fVar40 < fVar38 != (NAN(fVar40) || NAN(fVar38))) {
      ppiVar8 = ppiRam2013d23c;
      if (ppiVar39 == (int **)0x0) {
        ppiVar8 = (int **)0x1;
        goto LAB_0c8a24fc;
      }
LAB_0c8a23e4:
      piVar22 = *(int **)((int)ppiVar8 + (int)ppiStack_bc);
      if (piVar22 == (int *)0x0) goto LAB_0c8a2614;
LAB_0c8a23ec:
      *ppiVar21 = (int *)*piVar22;
      *piVar22 = (int)ppiVar21;
    }
    else {
      ppiVar8 = (int **)((int)ppiVar39 * 2);
      if (ppiVar39 < (int **)0x3) {
        ppiVar8 = (int **)((int)ppiVar8 + 1);
      }
      else if (((int)ppiVar39 - 1U & (uint)ppiVar39) != 0) {
        ppiVar8 = (int **)((int)ppiVar8 + 1);
      }
LAB_0c8a24fc:
      fVar37 = (float)FPRoundInt(fVar40 / fVar37,0x20,1,0);
      ppiVar32 = (int **)((uint)(0.0 < fVar37) * (int)fVar37);
      if (ppiVar32 < ppiVar8) {
        ppiVar32 = ppiVar8;
      }
      if (ppiVar32 == (int **)0x1) {
        if ((int **)0x1 < ppiRam2013d240) {
          ppiVar32 = (int **)0x2;
          goto LAB_0c8a2824;
        }
        ppiVar39 = (int **)FUN_0c689664(8);
        if (ppiRam2013d23c != (int **)0x0) {
          ppiVar32 = (int **)0x2;
          ppiVar8 = ppiRam2013d23c;
          ppiRam2013d23c = ppiVar39;
LAB_0c8a2546:
          FUN_0c688864(ppiVar8,(int)ppiRam2013d240 << 2);
          goto LAB_0c8a2550;
        }
        ppiVar32 = (int **)0x2;
        ppiRam2013d23c = ppiVar39;
        *ppiVar39 = (int *)0x0;
        ppiRam2013d240 = (int **)0x2;
LAB_0c8a2560:
        iVar4 = 4;
        do {
          *(undefined4 *)((int)ppiRam2013d23c + iVar4) = 0;
          ppiVar39 = ppiRam2013d244;
          iVar4 = iVar4 + 4;
        } while ((int)ppiVar32 * 4 != iVar4);
        if (ppiRam2013d244 != (int **)0x0) {
          uVar18 = (int)ppiVar32 - 1;
          ppiVar8 = (int **)ppiRam2013d244[1];
          if ((uVar18 & (uint)ppiVar32) != 0) {
            if (ppiVar32 <= ppiVar8) {
              ppiVar8 = (int **)((int)ppiVar8 - (int)ppiVar32 * ((uint)ppiVar8 / (uint)ppiVar32));
            }
            ppiRam2013d23c[(int)ppiVar8] = (int *)&ppiRam2013d244;
            ppiVar14 = (int **)*ppiVar39;
joined_r0x0c8a25a0:
            if (ppiVar14 != (int **)0x0) {
              do {
                ppiVar41 = ppiVar14;
                ppiVar23 = (int **)ppiVar41[1];
                if (ppiVar32 <= ppiVar23) {
                  ppiVar23 = (int **)((int)ppiVar23 -
                                     (int)ppiVar32 * ((uint)ppiVar23 / (uint)ppiVar32));
                }
                if (ppiVar23 != ppiVar8) {
                  if (ppiRam2013d23c[(int)ppiVar23] != (int *)0x0) goto code_r0x0c8a25b0;
                  ppiRam2013d23c[(int)ppiVar23] = (int *)ppiVar39;
                }
                ppiVar14 = (int **)*ppiVar41;
                ppiVar39 = ppiVar41;
                ppiVar8 = ppiVar23;
                if ((int **)*ppiVar41 == (int **)0x0) break;
              } while( true );
            }
            goto LAB_0c8a25ec;
          }
LAB_0c8a2cba:
          ppiVar39 = ppiRam2013d244;
          ppiRam2013d23c[(uint)ppiVar8 & uVar18] = (int *)&ppiRam2013d244;
          uVar20 = (uint)ppiVar8 & uVar18;
          ppiVar8 = (int **)*ppiVar39;
          while (ppiVar32 = ppiVar8, ppiVar32 != (int **)0x0) {
            while (uVar26 = (uint)ppiVar32[1] & uVar18, uVar26 != uVar20) {
              if (ppiRam2013d23c[uVar26] == (int *)0x0) {
                ppiRam2013d23c[uVar26] = (int *)ppiVar39;
                break;
              }
              *ppiVar39 = *ppiVar32;
              *ppiVar32 = (int *)*ppiRam2013d23c[uVar26];
              *ppiRam2013d23c[uVar26] = (int)ppiVar32;
              ppiVar32 = (int **)*ppiVar39;
              if (ppiVar32 == (int **)0x0) goto LAB_0c8a25ec;
            }
            uVar20 = uVar26;
            ppiVar39 = ppiVar32;
            ppiVar8 = (int **)*ppiVar32;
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
          ppiVar8 = ppiRam2013d23c;
          ppiRam2013d23c = ppiVar39;
          if (bVar35) goto LAB_0c8a2546;
LAB_0c8a2550:
          uVar18 = 0;
          ppiRam2013d240 = ppiVar32;
          *ppiRam2013d23c = (int *)0x0;
          if (ppiVar32 != (int **)0x1) goto LAB_0c8a2560;
          if (ppiRam2013d244 != (int **)0x0) {
            ppiVar8 = (int **)ppiRam2013d244[1];
            goto LAB_0c8a2cba;
          }
        }
        else {
LAB_0c8a2824:
          ppiVar39 = ppiRam2013d240;
          if (ppiVar32 < ppiRam2013d240) {
            fVar37 = (float)FPRoundInt((float)uRam2013d248 / fRam2013d24c,0x20,1,0);
            ppiVar8 = (int **)((uint)(0.0 < fVar37) * (int)fVar37);
            if ((ppiRam2013d240 < (int **)0x3) ||
               (((int)ppiRam2013d240 - 1U & (uint)ppiRam2013d240) != 0)) {
              ppiVar8 = (int **)FUN_0c14b6ec();
              if (ppiVar32 < ppiVar8) {
LAB_0c8a2936:
                ppiVar32 = ppiVar8;
                if (ppiVar39 <= ppiVar8) goto LAB_0c8a25ec;
              }
              else {
LAB_0c8a2e58:
                ppiVar39 = ppiRam2013d23c;
                if (ppiVar32 == (int **)0x0) {
                  bVar35 = ppiRam2013d23c != (int **)0x0;
                  ppiVar8 = ppiRam2013d23c;
                  ppiRam2013d23c = ppiVar32;
                  if (bVar35) {
                    FUN_0c688864(ppiVar39,(int)ppiRam2013d240 << 2);
                    ppiVar8 = ppiRam2013d23c;
                  }
                  ppiStack_bc = (int **)((int)ppiVar7 << 2);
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
              if ((int **)0x1 < ppiVar8) {
                ppiVar8 = (int **)(1 << (0x20U - LZCOUNT((int)ppiVar8 + -1) & 0xff));
                if (ppiVar32 < ppiVar8) goto LAB_0c8a2936;
                goto LAB_0c8a2874;
              }
              if (ppiVar8 <= ppiVar32) goto LAB_0c8a2e58;
              ppiVar32 = (int **)0x1;
            }
            ppiVar8 = (int **)FUN_0c689664((int)ppiVar32 * 4);
            ppiVar39 = ppiRam2013d23c;
            bVar35 = ppiRam2013d23c != (int **)0x0;
            ppiRam2013d23c = ppiVar8;
            if (bVar35) {
              FUN_0c688864(ppiVar39,(int)ppiRam2013d240 << 2);
            }
            uVar18 = 0;
            ppiRam2013d240 = ppiVar32;
            *ppiRam2013d23c = (int *)0x0;
            if (ppiVar32 == (int **)0x1) {
              if (ppiRam2013d244 != (int **)0x0) {
                ppiVar39 = (int **)ppiRam2013d244[1];
LAB_0c8a362a:
                ppiVar8 = ppiRam2013d244;
                ppiRam2013d23c[(uint)ppiVar39 & uVar18] = (int *)&ppiRam2013d244;
                uVar20 = (uint)ppiVar39 & uVar18;
                ppiVar39 = (int **)*ppiVar8;
                while (ppiVar32 = ppiVar39, ppiVar32 != (int **)0x0) {
                  uVar26 = (uint)ppiVar32[1] & uVar18;
                  if (uVar26 != uVar20) {
                    if (ppiRam2013d23c[uVar26] == (int *)0x0) {
                      ppiRam2013d23c[uVar26] = (int *)ppiVar8;
                    }
                    else {
                      *ppiVar8 = *ppiVar32;
                      *ppiVar32 = (int *)*ppiRam2013d23c[uVar26];
                      *ppiRam2013d23c[uVar26] = (int)ppiVar32;
                      ppiVar32 = ppiVar8;
                      uVar26 = uVar20;
                    }
                  }
                  uVar20 = uVar26;
                  ppiVar8 = ppiVar32;
                  ppiVar39 = (int **)*ppiVar32;
                }
              }
            }
            else {
              iVar4 = 4;
              do {
                *(undefined4 *)((int)ppiRam2013d23c + iVar4) = 0;
                ppiVar8 = ppiRam2013d244;
                iVar4 = iVar4 + 4;
              } while ((int)ppiVar32 * 4 != iVar4);
              if (ppiRam2013d244 != (int **)0x0) {
                uVar18 = (int)ppiVar32 - 1;
                ppiVar39 = (int **)ppiRam2013d244[1];
                if ((uVar18 & (uint)ppiVar32) == 0) goto LAB_0c8a362a;
                if (ppiVar32 <= ppiVar39) {
                  ppiVar39 = (int **)((int)ppiVar39 -
                                     (int)ppiVar32 * ((uint)ppiVar39 / (uint)ppiVar32));
                }
                ppiRam2013d23c[(int)ppiVar39] = (int *)&ppiRam2013d244;
                ppiVar14 = (int **)*ppiVar8;
                while (ppiVar41 = ppiVar14, ppiVar41 != (int **)0x0) {
                  ppiVar23 = (int **)ppiVar41[1];
                  if (ppiVar32 <= ppiVar23) {
                    ppiVar23 = (int **)((int)ppiVar23 -
                                       (int)ppiVar32 * ((uint)ppiVar23 / (uint)ppiVar32));
                  }
                  if (ppiVar23 != ppiVar39) {
                    if (ppiRam2013d23c[(int)ppiVar23] == (int *)0x0) {
                      ppiRam2013d23c[(int)ppiVar23] = (int *)ppiVar8;
                    }
                    else {
                      *ppiVar8 = *ppiVar41;
                      *ppiVar41 = (int *)*ppiRam2013d23c[(int)ppiVar23];
                      *ppiRam2013d23c[(int)ppiVar23] = (int)ppiVar41;
                      ppiVar41 = ppiVar8;
                      ppiVar23 = ppiVar39;
                    }
                  }
                  ppiVar39 = ppiVar23;
                  ppiVar8 = ppiVar41;
                  ppiVar14 = (int **)*ppiVar41;
                }
              }
            }
          }
        }
      }
LAB_0c8a25ec:
      ppiVar39 = ppiRam2013d240;
      ppiVar8 = ppiRam2013d23c;
      if (((int)ppiRam2013d240 - 1U & (uint)ppiRam2013d240) == 0) {
        ppiVar7 = (int **)((uint)ppiVar7 & (int)ppiRam2013d240 - 1U);
LAB_0c8a27fc:
        ppiStack_bc = (int **)((int)ppiVar7 << 2);
        goto LAB_0c8a23e4;
      }
      if (ppiVar7 < ppiRam2013d240) goto LAB_0c8a27fc;
      iVar4 = (int)ppiVar7 - (int)ppiRam2013d240 * ((uint)ppiVar7 / (uint)ppiRam2013d240);
      ppiStack_bc = (int **)(iVar4 * 4);
      piVar22 = ppiRam2013d23c[iVar4];
      if (piVar22 != (int *)0x0) goto LAB_0c8a23ec;
LAB_0c8a2614:
      *ppiVar21 = (int *)ppiRam2013d244;
      ppiRam2013d244 = ppiVar21;
      *(int ****)((int)ppiVar8 + (int)ppiStack_bc) = &ppiRam2013d244;
      if (*ppiVar21 != (int *)0x0) {
        ppiVar8 = (int **)(*ppiVar21)[1];
        if (((uint)ppiVar39 & (int)ppiVar39 - 1U) == 0) {
          ppiVar8 = (int **)((uint)ppiVar8 & (int)ppiVar39 - 1U);
        }
        else if (ppiVar39 <= ppiVar8) {
          ppiVar8 = (int **)((int)ppiVar8 - (int)ppiVar39 * ((uint)ppiVar8 / (uint)ppiVar39));
        }
        ppiRam2013d23c[(int)ppiVar8] = (int *)ppiVar21;
      }
    }
    uRam2013d248 = uRam2013d248 + 1;
  }
  else {
    do {
      ppiRam2013d23c[(int)ppiVar21] = (int *)0x0;
      ppiVar8 = ppiRam2013d244;
      ppiVar21 = (int **)((int)ppiVar21 + 1);
    } while (ppiVar39 != ppiVar21);
    ppiRam2013d244 = (int **)0x0;
    uRam2013d248 = 0;
    if (ppiVar8 == (int **)0x0) goto LAB_0c8a227a;
    ppiVar39 = ppiVar8 + 2;
    FUN_0c15daf8(ppiVar39,auStack_a8);
    ppiVar8[5] = piStack_9c;
    *(undefined1 *)(ppiVar8 + 6) = piStack_98._0_1_;
    if ((int)((uint)*(byte *)(ppiVar8 + 2) << 0x1f) < 0) {
      ppiVar7 = (int **)ppiVar8[3];
      pbVar13 = (byte *)ppiVar8[4];
    }
    else {
      ppiVar7 = (int **)(uint)(*(byte *)(ppiVar8 + 2) >> 1);
      pbVar13 = (byte *)((int)ppiVar8 + 9);
    }
    ppiVar32 = (int **)*ppiVar8;
    ppiVar21 = ppiVar7;
    if ((int **)0x3 < ppiVar7) {
      pbVar16 = pbVar13;
      ppiVar14 = ppiVar7;
      do {
        pbVar15 = pbVar16 + 4;
        ppiVar14 = (int **)((int)ppiVar14 * 0x5bd1e995 ^
                           (*(int *)pbVar16 * 0x5bd1e995 ^
                           (uint)(*(int *)pbVar16 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        pbVar16 = pbVar15;
      } while (pbVar15 != pbVar13 + ((uint)(ppiVar7 + -1) & 0xfffffffc) + 4);
      ppiVar21 = (int **)((uint)ppiVar7 & 3);
      pbVar13 = pbVar13 + ((uint)(ppiVar7 + -1) & 0xfffffffc) + 4;
      ppiVar7 = ppiVar14;
    }
    if (ppiVar21 == (int **)0x2) {
LAB_0c8a2aac:
      ppiVar7 = (int **)((uint)ppiVar7 ^ (uint)pbVar13[1] << 8);
LAB_0c8a1ebc:
      ppiVar7 = (int **)(((uint)*pbVar13 ^ (uint)ppiVar7) * 0x5bd1e995);
    }
    else {
      if (ppiVar21 == (int **)0x3) {
        ppiVar7 = (int **)((uint)ppiVar7 ^ (uint)pbVar13[2] << 0x10);
        goto LAB_0c8a2aac;
      }
      if (ppiVar21 == (int **)0x1) goto LAB_0c8a1ebc;
    }
    uVar18 = ((uint)ppiVar7 ^ (uint)ppiVar7 >> 0xd) * 0x5bd1e995;
    ppiVar23 = (int **)(uVar18 ^ uVar18 >> 0xf);
    ppiVar8[1] = (int *)ppiVar23;
    ppiVar14 = ppiRam2013d240;
    ppiVar41 = ppiVar8;
    if (ppiRam2013d240 == (int **)0x0) {
      fVar37 = fRam2013d24c * 0.0;
      fVar38 = (float)(uRam2013d248 + 1);
      if (fVar38 == fVar37 || fVar38 < fVar37 != (NAN(fVar38) || NAN(fVar37))) {
        ppiVar39 = (int **)0x1;
      }
      else {
        ppiVar7 = (int **)0x0;
LAB_0c8a2caa:
        ppiVar39 = (int **)((int)ppiVar7 + 1);
        ppiVar41 = ppiVar8;
      }
      fVar37 = (float)FPRoundInt(fVar38 / fRam2013d24c,0x20,1,0);
      ppiVar7 = (int **)((uint)(0.0 < fVar37) * (int)fVar37);
      if (ppiVar7 < ppiVar39) {
        ppiVar7 = ppiVar39;
      }
      if (ppiVar7 == (int **)0x1) {
        if ((int **)0x1 < ppiVar14) {
          ppiVar7 = (int **)0x2;
          goto LAB_0c8a2b1a;
        }
        ppiVar39 = (int **)FUN_0c689664(8);
        if (ppiRam2013d23c != (int **)0x0) {
          ppiVar7 = (int **)0x2;
          ppiVar21 = ppiRam2013d23c;
          ppiRam2013d23c = ppiVar39;
LAB_0c8a2000:
          FUN_0c688864(ppiVar21,(int)ppiRam2013d240 << 2);
          goto LAB_0c8a200a;
        }
        ppiVar7 = (int **)0x2;
        ppiRam2013d23c = ppiVar39;
        *ppiVar39 = (int *)0x0;
        ppiRam2013d240 = (int **)0x2;
LAB_0c8a2016:
        iVar4 = 4;
        do {
          *(undefined4 *)((int)ppiRam2013d23c + iVar4) = 0;
          ppiVar39 = ppiRam2013d244;
          iVar4 = iVar4 + 4;
        } while (iVar4 != (int)ppiVar7 * 4);
        ppiVar14 = ppiRam2013d240;
        if (ppiRam2013d244 != (int **)0x0) {
          uVar18 = (int)ppiVar7 - 1;
          ppiVar21 = (int **)ppiRam2013d244[1];
          if ((uVar18 & (uint)ppiVar7) != 0) {
            if (ppiVar7 <= ppiVar21) {
              ppiVar21 = (int **)((int)ppiVar21 - (int)ppiVar7 * ((uint)ppiVar21 / (uint)ppiVar7));
            }
            ppiRam2013d23c[(int)ppiVar21] = (int *)&ppiRam2013d244;
            ppiVar8 = (int **)*ppiVar39;
joined_r0x0c8a2048:
            ppiVar14 = ppiRam2013d240;
            if (ppiVar8 != (int **)0x0) {
              do {
                ppiVar23 = ppiVar8;
                ppiVar25 = (int **)ppiVar23[1];
                if (ppiVar7 <= ppiVar25) {
                  ppiVar25 = (int **)((int)ppiVar25 -
                                     (int)ppiVar7 * ((uint)ppiVar25 / (uint)ppiVar7));
                }
                if (ppiVar25 != ppiVar21) {
                  if (ppiRam2013d23c[(int)ppiVar25] != (int *)0x0) goto code_r0x0c8a206c;
                  ppiRam2013d23c[(int)ppiVar25] = (int *)ppiVar39;
                }
                ppiVar8 = (int **)*ppiVar23;
                ppiVar39 = ppiVar23;
                ppiVar14 = ppiRam2013d240;
                ppiVar21 = ppiVar25;
                if ((int **)*ppiVar23 == (int **)0x0) break;
              } while( true );
            }
            goto LAB_0c8a20a6;
          }
LAB_0c8a2e8c:
          ppiVar39 = ppiRam2013d244;
          ppiRam2013d23c[(uint)ppiVar21 & uVar18] = (int *)&ppiRam2013d244;
          uVar20 = (uint)ppiVar21 & uVar18;
          ppiVar21 = (int **)*ppiVar39;
          while (ppiVar8 = ppiVar21, ppiVar14 = ppiRam2013d240, ppiVar8 != (int **)0x0) {
            uVar26 = (uint)ppiVar8[1] & uVar18;
            if (uVar26 != uVar20) {
              if (ppiRam2013d23c[uVar26] == (int *)0x0) {
                ppiRam2013d23c[uVar26] = (int *)ppiVar39;
              }
              else {
                *ppiVar39 = *ppiVar8;
                *ppiVar8 = (int *)*ppiRam2013d23c[uVar26];
                *ppiRam2013d23c[uVar26] = (int)ppiVar8;
                ppiVar8 = ppiVar39;
                uVar26 = uVar20;
              }
            }
            uVar20 = uVar26;
            ppiVar39 = ppiVar8;
            ppiVar21 = (int **)*ppiVar8;
          }
        }
      }
      else {
LAB_0c8a1fdc:
        if (((int)ppiVar7 - 1U & (uint)ppiVar7) != 0) {
          ppiVar7 = (int **)FUN_0c14b6ec(ppiVar7);
          ppiVar14 = ppiRam2013d240;
        }
        if (ppiVar14 < ppiVar7) {
          cVar36 = (int **)0x3fffffff < ppiVar7;
          if ((bool)cVar36) goto LAB_0c8a3830;
          ppiVar39 = (int **)FUN_0c689664((int)ppiVar7 << 2);
          bVar35 = ppiRam2013d23c != (int **)0x0;
          ppiVar21 = ppiRam2013d23c;
          ppiRam2013d23c = ppiVar39;
          if (bVar35) goto LAB_0c8a2000;
LAB_0c8a200a:
          uVar18 = 0;
          ppiRam2013d240 = ppiVar7;
          *ppiRam2013d23c = (int *)0x0;
          if (ppiVar7 != (int **)0x1) goto LAB_0c8a2016;
          ppiVar14 = ppiRam2013d240;
          if (ppiRam2013d244 != (int **)0x0) {
            ppiVar21 = (int **)ppiRam2013d244[1];
            goto LAB_0c8a2e8c;
          }
        }
        else {
LAB_0c8a2b1a:
          if (ppiVar7 < ppiVar14) goto LAB_0c8a2b20;
        }
      }
      goto LAB_0c8a20a6;
    }
    ppiStack_bc = (int **)((int)ppiRam2013d240 + -1);
    uVar18 = (uint)ppiRam2013d240 & (uint)ppiStack_bc;
    if (uVar18 == 0) {
      ppiVar7 = (int **)((uint)ppiStack_bc & (uint)ppiVar23);
    }
    else {
      ppiVar7 = ppiVar23;
      if (ppiRam2013d240 <= ppiVar23) {
        ppiVar7 = (int **)((int)ppiVar23 -
                          (int)ppiRam2013d240 * ((uint)ppiVar23 / (uint)ppiRam2013d240));
      }
    }
    ppiVar25 = ppiRam2013d23c;
    ppiVar33 = ppiStack_bc;
    if ((ppiRam2013d23c[(int)ppiVar7] != (int *)0x0) &&
       (ppiVar21 = (int **)*ppiRam2013d23c[(int)ppiVar7], ppiVar21 != (int **)0x0)) {
      ppiStack_c4 = ppiVar8;
      ppiStack_cc = ppiRam2013d23c;
      ppiStack_c8 = ppiStack_bc;
      ppiStack_c0 = ppiVar32;
      do {
        ppiVar24 = (int **)ppiVar21[1];
        ppiVar32 = ppiStack_c0;
        if (ppiVar23 != ppiVar24) {
          ppiVar25 = ppiStack_cc;
          ppiVar41 = ppiStack_c4;
          ppiVar33 = ppiStack_c8;
          if (uVar18 == 0) {
            do {
              if ((ppiVar7 != (int **)((uint)ppiVar24 & (uint)ppiStack_bc)) ||
                 (ppiVar21 = (int **)*ppiVar21, ppiVar21 == (int **)0x0)) goto LAB_0c8a1f80;
              ppiVar24 = (int **)ppiVar21[1];
            } while (ppiVar23 != ppiVar24);
          }
          else {
            do {
              if (ppiVar14 <= ppiVar24) {
                ppiVar24 = (int **)((int)ppiVar24 -
                                   (int)ppiVar14 * ((uint)ppiVar24 / (uint)ppiVar14));
              }
              if ((ppiVar7 != ppiVar24) || (ppiVar21 = (int **)*ppiVar21, ppiVar21 == (int **)0x0))
              goto LAB_0c8a1f80;
              ppiVar24 = (int **)ppiVar21[1];
            } while (ppiVar23 != ppiVar24);
          }
        }
        bVar1 = *(byte *)(ppiVar21 + 2);
        if ((bVar1 & 1) == 0) {
          piVar22 = (int *)(uint)(bVar1 >> 1);
          if ((int)((uint)*(byte *)ppiVar39 << 0x1f) < 0) goto LAB_0c8a27de;
          if (piVar22 != (int *)(uint)(*(byte *)ppiVar39 >> 1)) goto LAB_0c8a1f6e;
          piVar27 = (int *)((int)ppiVar8 + 9);
LAB_0c8a27b6:
          if (piVar22 == (int *)0x0) goto LAB_0c8a20e2;
          pcVar12 = (char *)((int)piVar27 + -1);
          ppiVar41 = ppiVar21 + 2;
          while( true ) {
            ppiVar41 = (int **)((int)ppiVar41 + 1);
            pcVar12 = pcVar12 + 1;
            if (*(char *)ppiVar41 != *pcVar12) break;
            if ((int)ppiVar21 + (int)piVar22 + (8 - (int)ppiVar41) == 0) goto LAB_0c8a20e2;
          }
        }
        else {
          piVar22 = ppiVar21[3];
          if ((int)((uint)*(byte *)ppiVar39 << 0x1f) < 0) {
LAB_0c8a27de:
            if (ppiVar8[3] == piVar22) {
              piVar27 = ppiVar8[4];
              if ((bVar1 & 1) == 0) goto LAB_0c8a27b6;
              piVar22 = ppiVar21[4];
              goto LAB_0c8a1f64;
            }
          }
          else if (piVar22 == (int *)(uint)(*(byte *)ppiVar39 >> 1)) {
            piVar22 = ppiVar21[4];
            piVar27 = (int *)((int)ppiVar8 + 9);
LAB_0c8a1f64:
            iVar4 = FUN_0c130b48(piVar22,piVar27);
            ppiVar32 = ppiStack_c0;
            if (iVar4 == 0) goto LAB_0c8a20e2;
          }
        }
LAB_0c8a1f6e:
        ppiVar21 = (int **)*ppiVar21;
        ppiVar25 = ppiStack_cc;
        ppiVar41 = ppiStack_c4;
        ppiVar32 = ppiStack_c0;
        ppiVar33 = ppiStack_c8;
      } while (ppiVar21 != (int **)0x0);
    }
LAB_0c8a1f80:
    fVar38 = (float)(uRam2013d248 + 1);
    fVar37 = (float)ppiVar14 * fRam2013d24c;
    if (fVar38 == fVar37 || fVar38 < fVar37 != (NAN(fVar38) || NAN(fVar37))) {
LAB_0c8a20b4:
      if (uVar18 == 0) goto LAB_0c8a2b74;
      if (ppiVar14 <= ppiVar23) {
        ppiVar23 = (int **)((int)ppiVar23 - (int)ppiVar14 * ((uint)ppiVar23 / (uint)ppiVar14));
      }
      piVar22 = ppiVar25[(int)ppiVar23];
      if (piVar22 == (int *)0x0) goto LAB_0c8a2b86;
LAB_0c8a20d2:
      *ppiVar41 = (int *)*piVar22;
      *piVar22 = (int)ppiVar41;
    }
    else {
      ppiVar7 = (int **)((int)ppiVar14 * 2);
      ppiVar8 = ppiVar41;
      if (ppiVar14 < (int **)0x3) goto LAB_0c8a2caa;
      fVar37 = (float)FPRoundInt(fVar38 / fRam2013d24c,0x20,1,0);
      ppiVar39 = (int **)((uint)(0.0 < fVar37) * (int)fVar37);
      if (((uint)ppiStack_bc & (uint)ppiVar14) != 0) {
        ppiVar7 = (int **)((int)ppiVar7 + 1);
      }
      if (ppiVar7 < ppiVar39) {
        ppiVar7 = ppiVar39;
      }
      if (ppiVar7 != (int **)0x1) goto LAB_0c8a1fdc;
      ppiVar7 = (int **)0x2;
LAB_0c8a2b20:
      fVar37 = (float)FPRoundInt((float)uRam2013d248 / fRam2013d24c,0x20,1,0);
      ppiVar39 = (int **)((uint)(0.0 < fVar37) * (int)fVar37);
      ppiVar21 = ppiVar7;
      if (((int **)0x2 < ppiVar14) && (((int)ppiVar14 - 1U & (uint)ppiVar14) == 0)) {
        if ((int **)0x1 < ppiVar39) {
          ppiVar39 = (int **)(1 << (0x20U - LZCOUNT((int)ppiVar39 + -1) & 0xff));
          if (ppiVar7 < ppiVar39) goto LAB_0c8a2f52;
          goto LAB_0c8a2f58;
        }
        if (ppiVar39 <= ppiVar7) goto LAB_0c8a2b50;
        ppiVar21 = (int **)0x1;
LAB_0c8a2f60:
        ppiVar8 = (int **)FUN_0c689664((int)ppiVar21 * 4);
        ppiVar39 = ppiRam2013d23c;
        bVar35 = ppiRam2013d23c != (int **)0x0;
        ppiRam2013d23c = ppiVar8;
        if (bVar35) {
          FUN_0c688864(ppiVar39,(int)ppiRam2013d240 << 2);
        }
        uVar18 = 0;
        ppiRam2013d240 = ppiVar21;
        *ppiRam2013d23c = (int *)0x0;
        if (ppiVar21 == (int **)0x1) {
          ppiVar14 = ppiRam2013d240;
          if (ppiRam2013d244 != (int **)0x0) {
            ppiVar39 = (int **)ppiRam2013d244[1];
LAB_0c8a37ba:
            ppiVar21 = ppiRam2013d244;
            ppiRam2013d23c[(uint)ppiVar39 & uVar18] = (int *)&ppiRam2013d244;
            uVar20 = (uint)ppiVar39 & uVar18;
            ppiVar39 = (int **)*ppiVar21;
            while (ppiVar8 = ppiVar39, ppiVar14 = ppiRam2013d240, ppiVar8 != (int **)0x0) {
              uVar26 = (uint)ppiVar8[1] & uVar18;
              if (uVar26 != uVar20) {
                if (ppiRam2013d23c[uVar26] == (int *)0x0) {
                  ppiRam2013d23c[uVar26] = (int *)ppiVar21;
                }
                else {
                  *ppiVar21 = *ppiVar8;
                  *ppiVar8 = (int *)*ppiRam2013d23c[uVar26];
                  *ppiRam2013d23c[uVar26] = (int)ppiVar8;
                  uVar26 = uVar20;
                  ppiVar8 = ppiVar21;
                }
              }
              uVar20 = uVar26;
              ppiVar21 = ppiVar8;
              ppiVar39 = (int **)*ppiVar8;
            }
          }
        }
        else {
          iVar4 = 4;
          do {
            *(undefined4 *)((int)ppiRam2013d23c + iVar4) = 0;
            ppiVar8 = ppiRam2013d244;
            iVar4 = iVar4 + 4;
          } while ((int)ppiVar21 * 4 - iVar4 != 0);
          ppiVar14 = ppiRam2013d240;
          if (ppiRam2013d244 != (int **)0x0) {
            uVar18 = (int)ppiVar21 - 1;
            ppiVar39 = (int **)ppiRam2013d244[1];
            if ((uVar18 & (uint)ppiVar21) == 0) goto LAB_0c8a37ba;
            if (ppiVar21 <= ppiVar39) {
              ppiVar39 = (int **)((int)ppiVar39 - (int)ppiVar21 * ((uint)ppiVar39 / (uint)ppiVar21))
              ;
            }
            ppiRam2013d23c[(int)ppiVar39] = (int *)&ppiRam2013d244;
            ppiVar7 = (int **)*ppiVar8;
            while (ppiVar23 = ppiVar7, ppiVar14 = ppiRam2013d240, ppiVar23 != (int **)0x0) {
              ppiVar14 = (int **)ppiVar23[1];
              if (ppiVar21 <= ppiVar14) {
                ppiVar14 = (int **)((int)ppiVar14 -
                                   (int)ppiVar21 * ((uint)ppiVar14 / (uint)ppiVar21));
              }
              if (ppiVar14 != ppiVar39) {
                if (ppiRam2013d23c[(int)ppiVar14] == (int *)0x0) {
                  ppiRam2013d23c[(int)ppiVar14] = (int *)ppiVar8;
                }
                else {
                  *ppiVar8 = *ppiVar23;
                  *ppiVar23 = (int *)*ppiRam2013d23c[(int)ppiVar14];
                  *ppiRam2013d23c[(int)ppiVar14] = (int)ppiVar23;
                  ppiVar23 = ppiVar8;
                  ppiVar14 = ppiVar39;
                }
              }
              ppiVar39 = ppiVar14;
              ppiVar8 = ppiVar23;
              ppiVar7 = (int **)*ppiVar23;
            }
          }
        }
LAB_0c8a20a6:
        ppiVar33 = (int **)((int)ppiVar14 + -1);
        ppiVar23 = (int **)ppiVar41[1];
        uVar18 = (uint)ppiVar14 & (uint)ppiVar33;
        ppiVar25 = ppiRam2013d23c;
        goto LAB_0c8a20b4;
      }
      ppiVar39 = (int **)FUN_0c14b6ec(ppiVar39);
      if (ppiVar7 < ppiVar39) {
LAB_0c8a2f52:
        bVar35 = ppiVar14 <= ppiVar39;
        ppiVar21 = ppiVar39;
        ppiVar14 = ppiRam2013d240;
        if (bVar35) goto LAB_0c8a20a6;
LAB_0c8a2f58:
        cVar36 = (int **)0x3fffffff < ppiVar21;
        if ((bool)cVar36) goto LAB_0c8a3830;
        goto LAB_0c8a2f60;
      }
LAB_0c8a2b50:
      ppiVar39 = ppiRam2013d23c;
      if (ppiVar7 != (int **)0x0) goto LAB_0c8a2f58;
      bVar35 = ppiRam2013d23c != (int **)0x0;
      ppiVar25 = ppiRam2013d23c;
      ppiRam2013d23c = ppiVar7;
      if (bVar35) {
        FUN_0c688864(ppiVar39,(int)ppiRam2013d240 << 2);
        ppiVar25 = ppiRam2013d23c;
      }
      ppiVar14 = (int **)0x0;
      ppiVar33 = (int **)0xffffffff;
      ppiVar23 = (int **)ppiVar41[1];
      ppiRam2013d240 = ppiVar7;
LAB_0c8a2b74:
      ppiVar23 = (int **)((uint)ppiVar23 & (uint)ppiVar33);
      piVar22 = ppiVar25[(int)ppiVar23];
      uVar18 = 0;
      if (piVar22 != (int *)0x0) goto LAB_0c8a20d2;
LAB_0c8a2b86:
      *ppiVar41 = (int *)ppiRam2013d244;
      ppiRam2013d244 = ppiVar41;
      ppiRam2013d23c[(int)ppiVar23] = (int *)&ppiRam2013d244;
      if (*ppiVar41 != (int *)0x0) {
        ppiVar39 = (int **)(*ppiVar41)[1];
        if (uVar18 == 0) {
          ppiVar39 = (int **)((uint)ppiVar39 & (uint)ppiVar33);
        }
        else if (ppiVar14 <= ppiVar39) {
          ppiVar39 = (int **)((int)ppiVar39 - (int)ppiVar14 * ((uint)ppiVar39 / (uint)ppiVar14));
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
        ppiVar21 = ppiVar39;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(ppiVar32[4],(uint)ppiVar32[2] & 0xfffffffe);
          FUN_0c688864(ppiVar32,0x1c);
        }
        else {
          FUN_0c688864(ppiVar32,0x1c);
        }
        if (ppiVar21 == (int **)0x0) break;
        bVar1 = *(byte *)(ppiVar21 + 2);
        ppiVar39 = (int **)*ppiVar21;
        ppiVar32 = ppiVar21;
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
      puVar9 = (undefined *)((int)&uStack_7c + 1);
    }
    else {
      cVar36 = (int **)0xffffffee < ppiRam2013d234;
      ppiVar7 = &piRam2013d230;
      ppiVar21 = ppiRam2013d234;
      if ((int **)0xffffffef < ppiRam2013d234) goto LAB_0c8a3830;
      ppiVar21 = ppiRam2013d234 + 4;
      puVar9 = (undefined *)FUN_0c689664((uint)ppiVar21 & 0xfffffff0);
      uStack_7c = (int *)((uint)ppiVar21 & 0xfffffff0 | 1);
      ppiStack_78 = ppiVar39;
      puStack_74 = puVar9;
    }
    func_0x0c4c7d80(puVar9,puVar3,(int)ppiVar39 + 1);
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
  piVar22 = piRam2013d230;
  if ((int)piRam2013d230 << 0x1f < 0) {
    if (ppiVar39 < (int **)0xb) {
      uStack_7c._1_3_ = (undefined3)((uint)uStack_7c >> 8);
      uStack_7c = (int *)CONCAT31(uStack_7c._1_3_,(char)((int)ppiVar39 << 1));
      puVar9 = (undefined *)((int)&uStack_7c + 1);
    }
    else {
      cVar36 = (int **)0xffffffee < ppiVar39;
      ppiVar7 = &piRam2013d230;
      ppiVar21 = (int **)&uStack_7c;
      if ((int **)0xffffffef < ppiVar39) {
LAB_0c8a3830:
        uVar31 = 0xc8a3835;
        iVar10 = heapcheck();
        iVar5 = iRam0000001f;
        piVar22 = piRam0000001b;
        uVar18 = uRam00000017;
        iVar4 = iRam00000013;
        if (cVar36 == '\0') {
          uStack_d4 = uVar31;
          puStack_d8 = auStack_d0;
          ppiStack_dc = ppiVar21;
          ppiStack_e0 = ppiVar7;
          uStack_e4 = uRam00000023;
          uRam00000023 = 0x3f800000;
          iRam00000013 = 0;
          iRam0000001f = 0;
          iStack_f4 = iVar4;
          uStack_f0 = uRam00000017;
          uRam00000017 = 0;
          piStack_ec = piRam0000001b;
          piRam0000001b = (int *)0x0;
          iStack_e8 = iVar5;
          if (iVar5 != 0) {
            uVar20 = piVar22[1];
            if ((uVar18 & uVar18 - 1) == 0) {
              uVar20 = uVar20 & uVar18 - 1;
            }
            else if (uVar18 <= uVar20) {
              uVar20 = uVar20 - uVar18 * (uVar20 / uVar18);
            }
            *(int ***)(iVar4 + uVar20 * 4) = &piStack_ec;
            if (iRam0000001f != 0) {
              uVar18 = piRam0000001b[1];
              if ((uRam00000017 & uRam00000017 - 1) == 0) {
                uVar18 = uVar18 & uRam00000017 - 1;
              }
              else if (uRam00000017 <= uVar18) {
                uVar18 = uVar18 - uRam00000017 * (uVar18 / uRam00000017);
              }
              *(undefined4 *)(iRam00000013 + uVar18 * 4) = 0x1b;
            }
          }
          if (piVar22 != (int *)0x0) {
            bVar1 = *(byte *)(piVar22 + 5);
            piVar27 = (int *)*piVar22;
            while( true ) {
              piVar6 = piVar27;
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                FUN_0c688864(piVar22[7],piVar22[5] & 0xfffffffe);
                FUN_0c688864(piVar22,0x24);
              }
              else {
                FUN_0c688864(piVar22,0x24);
              }
              if (piVar6 == (int *)0x0) break;
              bVar1 = *(byte *)(piVar6 + 5);
              piVar27 = (int *)*piVar6;
              piVar22 = piVar6;
            }
          }
          iVar10 = iStack_f4;
          puVar29 = auStack_f8;
          iStack_f4 = 0;
          if (iVar10 == 0) {
            return;
          }
        }
        FUN_0c688864(iVar10,*(int *)(puVar29 + 8) << 2);
        return;
      }
      puVar9 = (undefined *)FUN_0c689664((uint)(ppiVar39 + 4) & 0xfffffff0);
      uStack_7c = (int *)((uint)(ppiVar39 + 4) & 0xfffffff0 | 1);
      ppiStack_78 = ppiVar39;
      puStack_74 = puVar9;
    }
    func_0x0c4c7d80(puVar9,puVar3,(int)ppiVar39 + 1);
    piVar22 = uStack_7c;
    ppiVar39 = ppiStack_78;
    puVar3 = puStack_74;
  }
  puStack_74 = puVar3;
  ppiStack_78 = ppiVar39;
  uStack_7c = piVar22;
  uVar31 = FUN_0c8cb8ac();
  FUN_0c8a0f28(&uStack_7c,&ppiRam2013d23c,uVar31);
  if ((int)uStack_7c << 0x1f < 0) {
    FUN_0c688864(puStack_74,(uint)uStack_7c & 0xfffffffe);
    return;
  }
  return;
}


