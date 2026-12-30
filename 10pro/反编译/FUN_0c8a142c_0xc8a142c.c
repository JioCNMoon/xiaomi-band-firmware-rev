// FUN_0c8a142c @ 0xc8a142c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8a24b2) */
/* WARNING: Removing unreachable block (ram,0x0c8a24be) */
/* WARNING: Removing unreachable block (ram,0x0c8a22ce) */
/* WARNING: Removing unreachable block (ram,0x0c8a22d4) */
/* WARNING: Removing unreachable block (ram,0x0c8a2bc2) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffff0c : 0x0c8a38e2 */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0c8a142c(void)

{
  byte bVar1;
  undefined2 uVar2;
  undefined *puVar3;
  int iVar4;
  int *piVar5;
  uint *puVar6;
  uint *puVar7;
  undefined *puVar8;
  int iVar9;
  int *piVar10;
  undefined4 *puVar11;
  uint uVar12;
  char *pcVar13;
  byte *pbVar14;
  uint *puVar15;
  byte *pbVar16;
  undefined1 uVar18;
  int iVar19;
  int *piVar20;
  uint *puVar21;
  uint *puVar22;
  uint *puVar23;
  uint *puVar24;
  int *piVar25;
  int unaff_r5;
  uint uVar26;
  int *piVar27;
  int unaff_r7;
  undefined1 *puVar28;
  uint uVar29;
  undefined4 unaff_r9;
  uint unaff_r10;
  undefined4 uVar30;
  uint *puVar31;
  uint *puVar32;
  undefined4 uVar33;
  bool bVar34;
  char cVar35;
  float fVar36;
  float fVar37;
  uint *puVar38;
  float fVar39;
  uint *puVar40;
  undefined1 auStack_f8 [4];
  int iStack_f4;
  uint uStack_f0;
  int *piStack_ec;
  int iStack_e8;
  undefined4 uStack_e4;
  uint *puStack_e0;
  uint *puStack_dc;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [4];
  uint *puStack_cc;
  uint *puStack_c8;
  uint *puStack_c4;
  uint *puStack_c0;
  uint *puStack_bc;
  uint uStack_b4;
  byte bStack_b0;
  undefined1 uStack_af;
  undefined2 uStack_ae;
  undefined4 uStack_ac;
  undefined1 auStack_a8 [4];
  char cStack_a4;
  undefined2 uStack_a3;
  undefined1 uStack_a1;
  uint uStack_a0;
  undefined *puStack_9c;
  uint uStack_98;
  uint uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_7c;
  uint *puStack_78;
  undefined *puStack_74;
  uint uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined1 uStack_64;
  uint uStack_60;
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
  uint uStack_28;
  int *piStack_24;
  int *piStack_20;
  int *piStack_1c;
  uint uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  byte *pbVar17;
  
  *(uint *)(unaff_r7 + 0x10) = unaff_r10;
  *(undefined4 *)(unaff_r7 + 0x14) = unaff_r9;
  *(int *)(unaff_r7 + 0xc) = unaff_r5 + 0x18;
LAB_0c8a1460:
  piVar27 = *(int **)(unaff_r7 + 0xc);
  piVar25 = *(int **)(*(int *)(unaff_r7 + 0x10) + 0x10);
  iVar19 = *(int *)(unaff_r7 + 0x14);
  *(int *)(unaff_r7 + 8) = iVar19 + 8;
  piVar5 = piVar27;
  if (piVar25 != (int *)0x0) {
    if ((*(byte *)(iVar19 + 8) & 1) == 0) {
      uVar29 = (uint)(*(byte *)(iVar19 + 8) >> 1);
      do {
        while( true ) {
          piVar27 = piVar25;
          if ((int)((uint)*(byte *)(piVar27 + 4) << 0x1f) < 0) {
            uVar26 = piVar27[5];
            unaff_r10 = piVar27[6];
          }
          else {
            uVar26 = (uint)(*(byte *)(piVar27 + 4) >> 1);
            unaff_r10 = (int)piVar27 + 0x11;
          }
          uVar12 = uVar29;
          if (uVar26 <= uVar29) {
            uVar12 = uVar26;
          }
          iVar4 = FUN_0c130b48(iVar19 + 9,unaff_r10,uVar12);
          if (iVar4 != 0) break;
          if (uVar29 < uVar26) goto LAB_0c8a1514;
LAB_0c8a14f6:
          iVar4 = FUN_0c130b48(unaff_r10,iVar19 + 9,uVar12);
          if (iVar4 == 0) {
            if (uVar29 <= uVar26) goto LAB_0c8a144e;
            piVar25 = (int *)piVar27[1];
          }
          else {
            if (-1 < iVar4) goto LAB_0c8a144e;
            piVar25 = (int *)piVar27[1];
          }
          if (piVar25 == (int *)0x0) goto LAB_0c8a1528;
          piVar5 = piVar27 + 1;
        }
        if (-1 < iVar4) goto LAB_0c8a14f6;
LAB_0c8a1514:
        piVar25 = (int *)*piVar27;
        piVar5 = piVar27;
      } while ((int *)*piVar27 != (int *)0x0);
    }
    else {
      uVar29 = *(uint *)(iVar19 + 0xc);
      uVar30 = *(undefined4 *)(iVar19 + 0x10);
LAB_0c8a1480:
      do {
        piVar27 = piVar25;
        if ((int)((uint)*(byte *)(piVar27 + 4) << 0x1f) < 0) {
          uVar26 = piVar27[5];
          iVar19 = piVar27[6];
        }
        else {
          uVar26 = (uint)(*(byte *)(piVar27 + 4) >> 1);
          iVar19 = (int)piVar27 + 0x11;
        }
        unaff_r10 = uVar26;
        if (uVar29 <= uVar26) {
          unaff_r10 = uVar29;
        }
        iVar4 = FUN_0c130b48(uVar30,iVar19,unaff_r10);
        if (iVar4 == 0) {
          if (uVar26 <= uVar29) {
LAB_0c8a143c:
            iVar19 = FUN_0c130b48(iVar19,uVar30,unaff_r10);
            if (iVar19 == 0) {
              if (uVar29 <= uVar26) goto LAB_0c8a144e;
            }
            else if (-1 < iVar19) goto LAB_0c8a144e;
            if ((int *)piVar27[1] == (int *)0x0) goto LAB_0c8a1528;
            piVar25 = (int *)piVar27[1];
            piVar5 = piVar27 + 1;
            goto LAB_0c8a1480;
          }
        }
        else if (-1 < iVar4) goto LAB_0c8a143c;
        piVar25 = (int *)*piVar27;
        piVar5 = piVar27;
      } while ((int *)*piVar27 != (int *)0x0);
    }
  }
  goto LAB_0c8a152e;
LAB_0c8a144e:
  if (*piVar5 != 0) goto LAB_0c8a1454;
  goto LAB_0c8a152e;
LAB_0c8a1528:
  piVar5 = piVar27 + 1;
LAB_0c8a152e:
  piVar25 = (int *)FUN_0c689664(0x1c);
  pbVar14 = *(byte **)(unaff_r7 + 8);
  if ((int)((uint)*pbVar14 << 0x1f) < 0) {
    uVar29 = *(uint *)(pbVar14 + 4);
    uVar30 = *(undefined4 *)(pbVar14 + 8);
    if (uVar29 < 0xb) {
      *(char *)(piVar25 + 4) = (char)(uVar29 << 1);
      iVar19 = (int)piVar25 + 0x11;
    }
    else {
      if (0xffffffef < uVar29) {
        uVar33 = 0xc8a1c13;
        heapcheck();
        puVar38 = puRam2013d254;
        uStack_4 = uVar33;
        uStack_8 = uVar30;
        uStack_c = unaff_r10;
        piStack_1c = piVar5;
        piStack_20 = piVar25;
        piStack_24 = piVar27;
        puVar28 = auStack_d0;
        puVar21 = (uint *)0x0;
        uStack_7c = 0x112;
        uStack_af = 0;
        uStack_b4 = CONCAT31((int3)uRam2cb2d204,8);
        bStack_b0 = (byte)((uint)uRam2cb2d204 >> 0x18);
        uStack_8c = uStack_b4;
        uStack_88 = CONCAT22(uStack_ae,(ushort)bStack_b0);
        uStack_84 = uStack_ac;
        puStack_78 = (uint *)&UNK_0c95f5dd;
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
        uStack_60 = 0xe6;
        uStack_48 = 2;
        uStack_44 = 0xc3;
        uStack_2c = 2;
        if (puRam2013d254 != (uint *)0x0) goto LAB_0c8a1c9e;
        goto LAB_0c8a2136;
      }
      uVar26 = uVar29 + 0x10 & 0xfffffff0;
      *(uint *)(unaff_r7 + 8) = uVar26;
      iVar19 = FUN_0c689664(uVar26);
      uVar26 = *(uint *)(unaff_r7 + 8);
      piVar25[6] = iVar19;
      piVar25[4] = uVar26 | 1;
      piVar25[5] = uVar29;
    }
    func_0x0c4c7d80(iVar19,uVar30,uVar29 + 1);
  }
  else {
    iVar19 = *(int *)(pbVar14 + 4);
    iVar4 = *(int *)(pbVar14 + 8);
    piVar25[4] = *(int *)pbVar14;
    piVar25[5] = iVar19;
    piVar25[6] = iVar4;
  }
  *piVar25 = 0;
  piVar25[1] = 0;
  iVar19 = *(int *)(unaff_r7 + 0x10);
  piVar25[2] = (int)piVar27;
  *piVar5 = (int)piVar25;
  iVar4 = **(int **)(iVar19 + 0xc);
  if (iVar4 != 0) {
    *(int *)(iVar19 + 0xc) = iVar4;
    piVar25 = (int *)*piVar5;
  }
  iVar19 = *(int *)(unaff_r7 + 0x10);
  piVar5 = *(int **)(iVar19 + 0x10);
  bVar34 = piVar5 == piVar25;
  if (bVar34) {
    iVar19 = 1;
  }
  uVar18 = (undefined1)iVar19;
  if (!bVar34) {
    uVar18 = 0;
  }
  *(undefined1 *)(piVar25 + 3) = uVar18;
  if (!bVar34) {
    do {
      piVar27 = (int *)piVar25[2];
      if ((char)piVar27[3] != '\0') break;
      piVar20 = (int *)piVar27[2];
      piVar10 = (int *)*piVar20;
      if (piVar27 == piVar10) {
        piVar10 = (int *)piVar20[1];
        if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
          if ((int *)*piVar27 != piVar25) {
            piVar25 = (int *)piVar27[1];
            iVar19 = *piVar25;
            piVar27[1] = iVar19;
            if (iVar19 != 0) {
              *(int **)(iVar19 + 8) = piVar27;
              piVar20 = (int *)piVar27[2];
            }
            piVar25[2] = (int)piVar20;
            piVar5 = (int *)*piVar20;
            if (piVar27 == piVar5) {
              *piVar20 = (int)piVar25;
            }
            if (piVar27 != piVar5) {
              piVar20[1] = (int)piVar25;
            }
            *piVar25 = (int)piVar27;
            piVar27[2] = (int)piVar25;
            piVar20 = (int *)piVar25[2];
            piVar27 = piVar25;
          }
          *(undefined1 *)(piVar27 + 3) = 1;
          iVar4 = *piVar20;
          *(undefined1 *)(piVar20 + 3) = 0;
          iVar19 = *(int *)(iVar4 + 4);
          *piVar20 = iVar19;
          if (iVar19 != 0) {
            *(int **)(iVar19 + 8) = piVar20;
          }
          piVar5 = (int *)piVar20[2];
          *(int **)(iVar4 + 8) = piVar5;
          piVar25 = (int *)*piVar5;
          if (piVar25 == piVar20) {
            *piVar5 = iVar4;
          }
          if (piVar25 != piVar20) {
            piVar5[1] = iVar4;
          }
          *(int **)(iVar4 + 4) = piVar20;
          piVar20[2] = iVar4;
          break;
        }
      }
      else if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
        if ((int *)*piVar27 == piVar25) {
          iVar19 = piVar25[1];
          *piVar27 = iVar19;
          if (iVar19 != 0) {
            *(int **)(iVar19 + 8) = piVar27;
            piVar20 = (int *)piVar27[2];
          }
          piVar25[2] = (int)piVar20;
          piVar5 = (int *)*piVar20;
          if (piVar27 == piVar5) {
            *piVar20 = (int)piVar25;
          }
          if (piVar27 != piVar5) {
            piVar20[1] = (int)piVar25;
          }
          piVar25[1] = (int)piVar27;
          piVar27[2] = (int)piVar25;
          piVar20 = (int *)piVar25[2];
          piVar27 = piVar25;
        }
        *(undefined1 *)(piVar27 + 3) = 1;
        piVar25 = (int *)piVar20[1];
        *(undefined1 *)(piVar20 + 3) = 0;
        iVar19 = *piVar25;
        piVar20[1] = iVar19;
        if (iVar19 != 0) {
          *(int **)(iVar19 + 8) = piVar20;
        }
        puVar11 = (undefined4 *)piVar20[2];
        piVar25[2] = (int)puVar11;
        piVar5 = (int *)*puVar11;
        if (piVar5 == piVar20) {
          *puVar11 = piVar25;
        }
        if (piVar5 != piVar20) {
          puVar11[1] = piVar25;
        }
        *piVar25 = (int)piVar20;
        piVar20[2] = (int)piVar25;
        *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) = *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) + 1;
        goto LAB_0c8a1454;
      }
      *(undefined1 *)(piVar27 + 3) = 1;
      *(bool *)(piVar20 + 3) = piVar5 == piVar20;
      *(undefined1 *)(piVar10 + 3) = 1;
      piVar25 = piVar20;
    } while (piVar5 != piVar20);
  }
  *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) = *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) + 1;
LAB_0c8a1454:
  iVar19 = **(int **)(unaff_r7 + 0x14);
  *(int *)(unaff_r7 + 0x14) = iVar19;
  if (iVar19 == 0) {
    return;
  }
  goto LAB_0c8a1460;
code_r0x0c8a30d8:
  *puVar6 = *puVar40;
  *puVar40 = *(uint *)puRam2013d250[(int)puVar22];
  *(uint **)puRam2013d250[(int)puVar22] = puVar40;
  puVar40 = (uint *)*puVar6;
  goto joined_r0x0c8a30c6;
code_r0x0c8a2a2c:
  *puVar6 = *puVar31;
  *puVar31 = *(uint *)puRam2013d250[(int)puVar40];
  *(uint **)puRam2013d250[(int)puVar40] = puVar31;
  puVar31 = (uint *)*puVar6;
  goto joined_r0x0c8a2a14;
code_r0x0c8a270a:
  *puVar7 = *puVar31;
  *puVar31 = *(uint *)puRam2013d250[(int)puVar22];
  *(uint **)puRam2013d250[(int)puVar22] = puVar31;
  puVar31 = (uint *)*puVar7;
  goto joined_r0x0c8a26f8;
code_r0x0c8a25b0:
  *puVar38 = *puVar40;
  *puVar40 = *(uint *)puRam2013d23c[(int)puVar22];
  *(uint **)puRam2013d23c[(int)puVar22] = puVar40;
  puVar15 = (uint *)*puVar38;
  goto joined_r0x0c8a25a0;
code_r0x0c8a206c:
  *puVar38 = *puVar22;
  *puVar22 = *(uint *)puRam2013d23c[(int)puVar24];
  *(uint **)puRam2013d23c[(int)puVar24] = puVar22;
  puVar7 = (uint *)*puVar38;
  goto joined_r0x0c8a2048;
LAB_0c8a1c9e:
  do {
    puRam2013d250[(int)puVar21] = 0;
    puVar7 = puRam2013d258;
    puVar21 = (uint *)((int)puVar21 + 1);
  } while (puVar38 != puVar21);
  puRam2013d258 = (uint *)0x0;
  uRam2013d25c = 0;
  if (puVar7 == (uint *)0x0) {
LAB_0c8a2136:
    puStack_bc = &uStack_7c;
LAB_0c8a213c:
    puVar38 = puStack_bc + 7;
    puVar21 = (uint *)*puStack_bc;
    puVar6 = puRam2013d254;
    do {
      puVar7 = puVar6;
      puRam2013d254 = puVar6;
      if (puVar6 != (uint *)0x0) {
        uVar29 = (int)puVar6 - 1;
        if (((uint)puVar6 & uVar29) == 0) {
          puVar31 = (uint *)((uint)puVar21 & uVar29);
        }
        else {
          puVar31 = puVar21;
          if (puVar6 <= puVar21) {
            puVar31 = (uint *)((int)puVar21 - (int)puVar6 * ((uint)puVar21 / (uint)puVar6));
          }
        }
        puVar7 = (uint *)((int)puVar31 << 2);
        if (((int *)puRam2013d250[(int)puVar31] != (int *)0x0) &&
           (piVar25 = *(int **)puRam2013d250[(int)puVar31], piVar25 != (int *)0x0)) {
          if (((uint)puVar6 & uVar29) == 0) {
            do {
              if (puVar21 == (uint *)piVar25[1]) {
                if (puVar21 == (uint *)piVar25[2]) goto joined_r0x0c8a2276;
              }
              else if (puVar31 != (uint *)((uint)piVar25[1] & uVar29)) break;
              piVar25 = (int *)*piVar25;
            } while (piVar25 != (int *)0x0);
          }
          else {
            do {
              puVar15 = (uint *)piVar25[1];
              if (puVar21 == puVar15) {
                if (puVar21 == (uint *)piVar25[2]) goto joined_r0x0c8a2276;
              }
              else {
                if (puVar6 <= puVar15) {
                  puVar15 = (uint *)((int)puVar15 - (int)puVar6 * ((uint)puVar15 / (uint)puVar6));
                }
                if (puVar31 != puVar15) break;
              }
              piVar25 = (int *)*piVar25;
            } while (piVar25 != (int *)0x0);
          }
        }
      }
      puVar15 = (uint *)FUN_0c689664(0x24);
      puVar31 = puVar15 + 2;
      if (puVar31 != (uint *)0x0) {
        uVar29 = puVar38[-5];
        puVar15[2] = puVar38[-7];
        puVar15[4] = uVar29;
        uVar29 = puVar38[-4];
        puVar15[3] = puVar38[-6];
        if ((int)((uint)(byte)uVar29 << 0x1f) < 0) {
          puVar40 = (uint *)puVar38[-3];
          puStack_bc = (uint *)puVar38[-2];
          if (puVar40 < (uint *)0xb) {
            *(char *)(puVar15 + 5) = (char)((int)puVar40 << 1);
            uVar29 = (int)puVar15 + 0x15;
            puStack_c0 = puVar31;
          }
          else {
            cVar35 = (uint *)0xffffffee < puVar40;
            puStack_c8 = puVar31;
            if ((uint *)0xffffffef < puVar40) goto LAB_0c8a3830;
            puStack_c0 = (uint *)((uint)(puVar40 + 4) & 0xfffffff0);
            puStack_c4 = puVar40;
            uVar29 = FUN_0c689664(puStack_c0);
            puStack_c8[4] = (uint)puStack_c4;
            puStack_c8[5] = uVar29;
            puStack_c8[3] = (uint)puStack_c0 | 1;
            puVar40 = puStack_c4;
            puStack_c0 = puStack_c8;
          }
          func_0x0c4c7d80(uVar29,puStack_bc,(int)puVar40 + 1);
          puVar31 = puStack_c0;
        }
        else {
          uVar29 = puVar38[-3];
          uVar26 = puVar38[-2];
          puVar15[5] = puVar38[-4];
          puVar15[6] = uVar29;
          puVar15[7] = uVar26;
        }
        *(char *)(puVar31 + 6) = (char)puVar38[-1];
      }
      fVar36 = fRam2013d260;
      fVar39 = (float)(uRam2013d25c + 1);
      fVar37 = (float)puVar6 * fRam2013d260;
      puVar15[1] = (uint)puVar21;
      *puVar15 = 0;
      if (fVar39 == fVar37 || fVar39 < fVar37 != (NAN(fVar39) || NAN(fVar37))) {
        puVar31 = puRam2013d250;
        if (puVar6 == (uint *)0x0) {
          puVar7 = (uint *)0x1;
          goto LAB_0c8a264e;
        }
LAB_0c8a222c:
        puVar21 = *(uint **)((int)puVar31 + (int)puVar7);
        if (puVar21 == (uint *)0x0) goto LAB_0c8a276e;
LAB_0c8a2236:
        *puVar15 = *puVar21;
        *puVar21 = (uint)puVar15;
      }
      else {
        puVar7 = (uint *)((int)puVar6 * 2);
        if (puVar6 < (uint *)0x3) {
          puVar7 = (uint *)((int)puVar7 + 1);
        }
        else if (((int)puVar6 - 1U & (uint)puVar6) != 0) {
          puVar7 = (uint *)((int)puVar7 + 1);
        }
LAB_0c8a264e:
        fVar36 = (float)FPRoundInt(fVar39 / fVar36,0x20,1,0);
        puVar40 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
        if (puVar40 < puVar7) {
          puVar40 = puVar7;
        }
        if (puVar40 == (uint *)0x1) {
          if ((uint *)0x1 < puRam2013d254) {
            puVar40 = (uint *)0x2;
            goto LAB_0c8a294a;
          }
          puVar7 = (uint *)FUN_0c689664(8);
          if (puRam2013d250 != (uint *)0x0) {
            puVar40 = (uint *)0x2;
            puVar6 = puRam2013d250;
            puRam2013d250 = puVar7;
            goto LAB_0c8a269c;
          }
          puRam2013d250 = puVar7;
          *puVar7 = 0;
          puVar40 = (uint *)0x2;
          puRam2013d254 = (uint *)0x2;
LAB_0c8a26ba:
          iVar19 = 4;
          do {
            *(undefined4 *)((int)puRam2013d250 + iVar19) = 0;
            puVar7 = puRam2013d258;
            iVar19 = iVar19 + 4;
          } while (iVar19 != (int)puVar40 * 4);
          if (puRam2013d258 != (uint *)0x0) {
            uVar29 = (int)puVar40 - 1;
            puVar6 = (uint *)puRam2013d258[1];
            if ((uVar29 & (uint)puVar40) != 0) {
              if (puVar40 <= puVar6) {
                puVar6 = (uint *)((int)puVar6 - (int)puVar40 * ((uint)puVar6 / (uint)puVar40));
              }
              puRam2013d250[(int)puVar6] = (uint)&puRam2013d258;
              puVar31 = (uint *)*puVar7;
joined_r0x0c8a26f8:
              if (puVar31 != (uint *)0x0) {
                do {
                  puVar22 = (uint *)puVar31[1];
                  if (puVar40 <= puVar22) {
                    puVar22 = (uint *)((int)puVar22 - (int)puVar40 * ((uint)puVar22 / (uint)puVar40)
                                      );
                  }
                  if (puVar22 != puVar6) {
                    if (puRam2013d250[(int)puVar22] != 0) goto code_r0x0c8a270a;
                    puRam2013d250[(int)puVar22] = (uint)puVar7;
                  }
                  puVar24 = (uint *)*puVar31;
                  puVar6 = puVar22;
                  puVar7 = puVar31;
                  puVar31 = puVar24;
                  if (puVar24 == (uint *)0x0) break;
                } while( true );
              }
              goto LAB_0c8a274a;
            }
LAB_0c8a2d44:
            puVar7 = puRam2013d258;
            puRam2013d250[(uint)puVar6 & uVar29] = (uint)&puRam2013d258;
            uVar26 = (uint)puVar6 & uVar29;
            puVar6 = (uint *)*puVar7;
            while (puVar31 = puVar6, puVar31 != (uint *)0x0) {
              uVar12 = puVar31[1] & uVar29;
              if (uVar12 != uVar26) {
                if (puRam2013d250[uVar12] == 0) {
                  puRam2013d250[uVar12] = (uint)puVar7;
                }
                else {
                  *puVar7 = *puVar31;
                  *puVar31 = *(uint *)puRam2013d250[uVar12];
                  *(uint **)puRam2013d250[uVar12] = puVar31;
                  uVar12 = uVar26;
                  puVar31 = puVar7;
                }
              }
              uVar26 = uVar12;
              puVar7 = puVar31;
              puVar6 = (uint *)*puVar31;
            }
          }
        }
        else {
          if (((int)puVar40 - 1U & (uint)puVar40) != 0) {
            puVar40 = (uint *)FUN_0c14b6ec(puVar40);
          }
          if (puRam2013d254 < puVar40) {
            cVar35 = (uint *)0x3fffffff < puVar40;
            puVar6 = puRam2013d254;
            if ((bool)cVar35) goto LAB_0c8a3830;
            puVar7 = (uint *)FUN_0c689664((int)puVar40 << 2);
            bVar34 = puRam2013d250 != (uint *)0x0;
            puVar6 = puRam2013d250;
            puRam2013d250 = puVar7;
            if (bVar34) {
LAB_0c8a269c:
              FUN_0c688864(puVar6,(int)puRam2013d254 << 2);
            }
            puRam2013d254 = puVar40;
            *puRam2013d250 = 0;
            if (puVar40 != (uint *)0x1) goto LAB_0c8a26ba;
            if (puRam2013d258 != (uint *)0x0) {
              uVar29 = 0;
              puVar6 = (uint *)puRam2013d258[1];
              goto LAB_0c8a2d44;
            }
          }
          else {
LAB_0c8a294a:
            puVar6 = puRam2013d254;
            if (puVar40 < puRam2013d254) {
              fVar36 = (float)FPRoundInt((float)uRam2013d25c / fRam2013d260,0x20,1,0);
              puVar7 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
              if ((puRam2013d254 < (uint *)0x3) ||
                 (((int)puRam2013d254 - 1U & (uint)puRam2013d254) != 0)) {
                puVar7 = (uint *)FUN_0c14b6ec();
                if (puVar40 < puVar7) {
LAB_0c8a2a78:
                  puVar40 = puVar7;
                  if (puVar6 <= puVar7) goto LAB_0c8a274a;
                }
                else {
LAB_0c8a2ee0:
                  puVar7 = puRam2013d250;
                  if (puVar40 == (uint *)0x0) {
                    if (puRam2013d250 == (uint *)0x0) {
                      puVar31 = (uint *)0x0;
                      puRam2013d250 = puVar40;
                    }
                    else {
                      puRam2013d250 = puVar40;
                      FUN_0c688864(puVar7,(int)puRam2013d254 << 2);
                      puVar31 = puRam2013d250;
                    }
                    puVar6 = (uint *)0x0;
                    puVar7 = (uint *)((int)puVar21 << 2);
                    puRam2013d254 = puVar40;
                    goto LAB_0c8a222c;
                  }
                }
LAB_0c8a2990:
                cVar35 = (uint *)0x3fffffff < puVar40;
                if ((bool)cVar35) goto LAB_0c8a3830;
              }
              else {
                if ((uint *)0x1 < puVar7) {
                  puVar7 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar7 + -1) & 0xff));
                  if (puVar40 < puVar7) goto LAB_0c8a2a78;
                  goto LAB_0c8a2990;
                }
                if (puVar7 <= puVar40) goto LAB_0c8a2ee0;
                puVar40 = (uint *)0x1;
              }
              puStack_bc = puVar40;
              puVar6 = (uint *)FUN_0c689664((int)puVar40 * 4);
              puVar7 = puRam2013d250;
              bVar34 = puRam2013d250 != (uint *)0x0;
              puRam2013d250 = puVar6;
              if (bVar34) {
                FUN_0c688864(puVar7,(int)puRam2013d254 << 2);
              }
              uVar29 = 0;
              puRam2013d254 = puStack_bc;
              *puRam2013d250 = 0;
              if (puStack_bc == (uint *)0x1) {
                if (puRam2013d258 != (uint *)0x0) {
                  puVar7 = (uint *)puRam2013d258[1];
                  goto LAB_0c8a36d8;
                }
              }
              else {
                iVar19 = 4;
                do {
                  *(undefined4 *)((int)puRam2013d250 + iVar19) = 0;
                  puVar6 = puRam2013d258;
                  iVar19 = iVar19 + 4;
                } while ((int)puVar40 * 4 - iVar19 != 0);
                if (puRam2013d258 != (uint *)0x0) {
                  uVar29 = (int)puStack_bc - 1;
                  puVar7 = (uint *)puRam2013d258[1];
                  if ((uVar29 & (uint)puStack_bc) != 0) {
                    if (puStack_bc <= puVar7) {
                      puVar7 = (uint *)((int)puVar7 -
                                       (int)puStack_bc * ((uint)puVar7 / (uint)puStack_bc));
                    }
                    puRam2013d250[(int)puVar7] = (uint)&puRam2013d258;
                    puVar31 = (uint *)*puVar6;
joined_r0x0c8a2a14:
                    if (puVar31 != (uint *)0x0) {
                      do {
                        puVar40 = (uint *)puVar31[1];
                        if (puStack_bc <= puVar40) {
                          puVar40 = (uint *)((int)puVar40 -
                                            (int)puStack_bc * ((uint)puVar40 / (uint)puStack_bc));
                        }
                        if (puVar40 != puVar7) {
                          if (puRam2013d250[(int)puVar40] != 0) goto code_r0x0c8a2a2c;
                          puRam2013d250[(int)puVar40] = (uint)puVar6;
                        }
                        puVar22 = (uint *)*puVar31;
                        puVar6 = puVar31;
                        puVar31 = puVar22;
                        puVar7 = puVar40;
                        if (puVar22 == (uint *)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c8a274a;
                  }
LAB_0c8a36d8:
                  puVar6 = puRam2013d258;
                  puRam2013d250[(uint)puVar7 & uVar29] = (uint)&puRam2013d258;
                  uVar26 = (uint)puVar7 & uVar29;
                  puVar7 = (uint *)*puVar6;
                  while (puVar31 = puVar7, puVar31 != (uint *)0x0) {
                    uVar12 = puVar31[1] & uVar29;
                    if (uVar12 != uVar26) {
                      if (puRam2013d250[uVar12] == 0) {
                        puRam2013d250[uVar12] = (uint)puVar6;
                      }
                      else {
                        *puVar6 = *puVar31;
                        *puVar31 = *(uint *)puRam2013d250[uVar12];
                        *(uint **)puRam2013d250[uVar12] = puVar31;
                        puVar31 = puVar6;
                        uVar12 = uVar26;
                      }
                    }
                    uVar26 = uVar12;
                    puVar6 = puVar31;
                    puVar7 = (uint *)*puVar31;
                  }
                }
              }
            }
          }
        }
LAB_0c8a274a:
        puVar6 = puRam2013d254;
        puVar31 = puRam2013d250;
        if (((int)puRam2013d254 - 1U & (uint)puRam2013d254) == 0) {
          puVar21 = (uint *)((uint)puVar21 & (int)puRam2013d254 - 1U);
LAB_0c8a2804:
          puVar7 = (uint *)((int)puVar21 << 2);
          goto LAB_0c8a222c;
        }
        if (puVar21 < puRam2013d254) goto LAB_0c8a2804;
        iVar19 = (int)puVar21 - (int)puRam2013d254 * ((uint)puVar21 / (uint)puRam2013d254);
        puVar7 = (uint *)(iVar19 * 4);
        puVar21 = (uint *)puRam2013d250[iVar19];
        if (puVar21 != (uint *)0x0) goto LAB_0c8a2236;
LAB_0c8a276e:
        puVar21 = puVar15;
        *puVar15 = (uint)puRam2013d258;
        puRam2013d258 = puVar21;
        *(uint ***)((int)puVar31 + (int)puVar7) = &puRam2013d258;
        if (*puVar15 != 0) {
          puVar21 = *(uint **)(*puVar15 + 4);
          if (((uint)puVar6 & (int)puVar6 - 1U) == 0) {
            puVar21 = (uint *)((uint)puVar21 & (int)puVar6 - 1U);
          }
          else if (puVar6 <= puVar21) {
            puVar21 = (uint *)((int)puVar21 - (int)puVar6 * ((uint)puVar21 / (uint)puVar6));
          }
          puRam2013d250[(int)puVar21] = (uint)puVar15;
        }
      }
      uRam2013d25c = uRam2013d25c + 1;
joined_r0x0c8a2276:
      if (puVar38 == &uStack_28) goto LAB_0c8a1dde;
      puVar38 = puVar38 + 7;
      puVar21 = (uint *)puVar38[-7];
      puVar6 = puRam2013d254;
    } while( true );
  }
  puVar38 = &uStack_60;
  do {
    puVar31 = puVar7 + 2;
    puVar7[2] = puVar38[-7];
    puVar7[3] = puVar38[-6];
    puVar7[4] = puVar38[-5];
    puStack_bc = puVar38;
    FUN_0c15daf8(puVar7 + 5,puVar38 + -4);
    puVar6 = (uint *)*puVar31;
    *(char *)(puVar7 + 8) = (char)puVar38[-1];
    puVar21 = (uint *)*puVar7;
    puVar7[1] = (uint)puVar6;
    if (puRam2013d254 == (uint *)0x0) {
      fVar36 = (float)FPRoundInt((float)(uRam2013d25c + 1) / fRam2013d260,0x20,1,0);
      puVar31 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
      if (puVar31 < (uint *)0x2) {
        puVar6 = (uint *)FUN_0c689664(8);
        if (puRam2013d250 != (uint *)0x0) {
          puVar31 = (uint *)0x2;
          puVar15 = puRam2013d250;
          puRam2013d250 = puVar6;
          goto LAB_0c8a306c;
        }
        puVar31 = (uint *)0x2;
        puRam2013d250 = puVar6;
        *puVar6 = 0;
        puRam2013d254 = (uint *)0x2;
LAB_0c8a3088:
        iVar19 = 4;
        do {
          *(undefined4 *)((int)puRam2013d250 + iVar19) = 0;
          puVar6 = puRam2013d258;
          iVar19 = iVar19 + 4;
        } while ((int)puVar31 * 4 - iVar19 != 0);
        if (puRam2013d258 != (uint *)0x0) {
          uVar29 = (int)puVar31 - 1;
          puVar15 = (uint *)puRam2013d258[1];
          if ((uVar29 & (uint)puVar31) != 0) {
            if (puVar31 <= puVar15) {
              puVar15 = (uint *)((int)puVar15 - (int)puVar31 * ((uint)puVar15 / (uint)puVar31));
            }
            puRam2013d250[(int)puVar15] = (uint)&puRam2013d258;
            puVar40 = (uint *)*puVar6;
joined_r0x0c8a30c6:
            if (puVar40 != (uint *)0x0) {
              do {
                puVar22 = (uint *)puVar40[1];
                if (puVar31 <= puVar22) {
                  puVar22 = (uint *)((int)puVar22 - (int)puVar31 * ((uint)puVar22 / (uint)puVar31));
                }
                if (puVar22 != puVar15) {
                  if (puRam2013d250[(int)puVar22] != 0) goto code_r0x0c8a30d8;
                  puRam2013d250[(int)puVar22] = (uint)puVar6;
                }
                puVar24 = (uint *)*puVar40;
                puVar15 = puVar22;
                puVar6 = puVar40;
                puVar40 = puVar24;
                if (puVar24 == (uint *)0x0) break;
              } while( true );
            }
            goto LAB_0c8a3118;
          }
          goto LAB_0c8a3414;
        }
      }
      else {
        if (puVar31 == (uint *)0x0) {
          puVar31 = (uint *)0x1;
        }
        if (((int)puVar31 - 1U & (uint)puVar31) != 0) goto LAB_0c8a32f6;
LAB_0c8a3052:
        cVar35 = (uint *)0x3fffffff < puVar31;
        puVar6 = puRam2013d254;
        if ((bool)cVar35) goto LAB_0c8a3830;
        puVar6 = (uint *)FUN_0c689664((int)puVar31 << 2);
        bVar34 = puRam2013d250 != (uint *)0x0;
        puVar15 = puRam2013d250;
        puRam2013d250 = puVar6;
        if (bVar34) {
LAB_0c8a306c:
          FUN_0c688864(puVar15,(int)puRam2013d254 << 2);
        }
        puRam2013d254 = puVar31;
        *puRam2013d250 = 0;
        if (puVar31 != (uint *)0x1) goto LAB_0c8a3088;
        if (puRam2013d258 == (uint *)0x0) goto LAB_0c8a3118;
        uVar29 = 0;
        puVar15 = (uint *)puRam2013d258[1];
LAB_0c8a3414:
        puVar6 = puRam2013d258;
        puRam2013d250[(uint)puVar15 & uVar29] = (uint)&puRam2013d258;
        uVar26 = (uint)puVar15 & uVar29;
        puVar31 = (uint *)*puVar6;
        while (puVar15 = puVar31, puVar15 != (uint *)0x0) {
          uVar12 = puVar15[1] & uVar29;
          if (uVar12 != uVar26) {
            if (puRam2013d250[uVar12] == 0) {
              puRam2013d250[uVar12] = (uint)puVar6;
            }
            else {
              *puVar6 = *puVar15;
              *puVar15 = *(uint *)puRam2013d250[uVar12];
              *(uint **)puRam2013d250[uVar12] = puVar15;
              uVar12 = uVar26;
              puVar15 = puVar6;
            }
          }
          uVar26 = uVar12;
          puVar6 = puVar15;
          puVar31 = (uint *)*puVar15;
        }
      }
LAB_0c8a3118:
      uVar29 = (int)puRam2013d254 - 1;
      puVar6 = (uint *)puVar7[1];
      puVar15 = (uint *)((uint)puRam2013d254 & uVar29);
LAB_0c8a3128:
      puVar22 = puRam2013d254;
      puVar40 = puRam2013d250;
      if (puVar15 == (uint *)0x0) goto LAB_0c8a3232;
      if (puRam2013d254 <= puVar6) {
        puVar6 = (uint *)((int)puVar6 - (int)puRam2013d254 * ((uint)puVar6 / (uint)puRam2013d254));
      }
      puVar31 = (uint *)puRam2013d250[(int)puVar6];
      if (puVar31 == (uint *)0x0) goto LAB_0c8a3240;
LAB_0c8a3142:
      *puVar7 = *puVar31;
      *puVar31 = (uint)puVar7;
    }
    else {
      uVar29 = (int)puRam2013d254 - 1;
      puVar15 = (uint *)((uint)puRam2013d254 & uVar29);
      if (puVar15 == (uint *)0x0) {
        puStack_c0 = (uint *)((uint)puVar6 & uVar29);
LAB_0c8a1d16:
        piVar25 = (int *)puRam2013d250[(int)puStack_c0];
        if (piVar25 == (int *)0x0) goto LAB_0c8a3294;
LAB_0c8a1d24:
        piVar25 = (int *)*piVar25;
        if (piVar25 == (int *)0x0) goto LAB_0c8a3294;
        if (puVar15 == (uint *)0x0) {
          do {
            while (puVar40 = puStack_c0, puVar6 != (uint *)piVar25[1]) {
              if ((puStack_c0 != (uint *)(uVar29 & (uint)piVar25[1])) ||
                 (piVar25 = (int *)*piVar25, piVar25 == (int *)0x0)) goto LAB_0c8a3162;
            }
            if (piVar25[2] == *puVar31) goto LAB_0c8a1d86;
            piVar25 = (int *)*piVar25;
          } while (piVar25 != (int *)0x0);
        }
        else {
          do {
            puVar22 = (uint *)piVar25[1];
            puVar40 = puVar15;
            if (puVar6 == puVar22) {
              if (*puVar31 == piVar25[2]) goto LAB_0c8a1d86;
            }
            else {
              if (puRam2013d254 <= puVar22) {
                puVar22 = (uint *)((int)puVar22 -
                                  (int)puRam2013d254 * ((uint)puVar22 / (uint)puRam2013d254));
              }
              if (puStack_c0 != puVar22) break;
            }
            piVar25 = (int *)*piVar25;
          } while (piVar25 != (int *)0x0);
        }
LAB_0c8a3162:
        puStack_c0 = puVar40;
        fVar37 = (float)(uRam2013d25c + 1);
        fVar36 = (float)puRam2013d254 * fRam2013d260;
        if (fVar37 != fVar36 && fVar37 < fVar36 == (NAN(fVar37) || NAN(fVar36))) goto LAB_0c8a318c;
        puVar15 = (uint *)((uint)puRam2013d254 & uVar29);
        goto LAB_0c8a3128;
      }
      puStack_c0 = puVar6;
      if (puVar6 < puRam2013d254) goto LAB_0c8a1d16;
      puStack_c0 = (uint *)((int)puVar6 - (int)puRam2013d254 * ((uint)puVar6 / (uint)puRam2013d254))
      ;
      piVar25 = (int *)puRam2013d250[(int)puStack_c0];
      if (piVar25 != (int *)0x0) goto LAB_0c8a1d24;
LAB_0c8a3294:
      fVar37 = (float)(uRam2013d25c + 1);
      fVar36 = (float)puRam2013d254 * fRam2013d260;
      if (fVar37 == fVar36 || fVar37 < fVar36 != (NAN(fVar37) || NAN(fVar36))) goto LAB_0c8a3128;
LAB_0c8a318c:
      puVar6 = (uint *)((int)puRam2013d254 * 2);
      if (puRam2013d254 < (uint *)0x3) {
        fVar36 = (float)FPRoundInt(fVar37 / fRam2013d260,0x20,1,0);
        puVar31 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
        if (puVar31 < (uint *)((int)puVar6 + 1)) {
          puVar31 = (uint *)((int)puVar6 + 1);
        }
        if (((int)puVar31 - 1U & (uint)puVar31) == 0) goto LAB_0c8a3052;
LAB_0c8a32f6:
        puVar31 = (uint *)FUN_0c14b6ec(puVar31);
LAB_0c8a31c0:
        if (puRam2013d254 < puVar31) goto LAB_0c8a3052;
        if (puVar31 < puRam2013d254) goto LAB_0c8a31c8;
        goto LAB_0c8a3118;
      }
      fVar36 = (float)FPRoundInt(fVar37 / fRam2013d260,0x20,1,0);
      puVar40 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
      if (puVar15 != (uint *)0x0) {
        puVar6 = (uint *)((int)puVar6 + 1);
      }
      puVar31 = puVar6;
      if (puVar6 < puVar40) {
        puVar31 = puVar40;
      }
      if (puVar31 != (uint *)0x1) {
        if (((int)puVar31 - 1U & (uint)puVar31) != 0) goto LAB_0c8a32f6;
        goto LAB_0c8a31c0;
      }
      puVar31 = (uint *)0x2;
LAB_0c8a31c8:
      puVar6 = puRam2013d254;
      fVar36 = (float)FPRoundInt((float)uRam2013d25c / fRam2013d260,0x20,1,0);
      puVar15 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
      if (((uint *)0x2 < puRam2013d254) && (((int)puRam2013d254 - 1U & (uint)puRam2013d254) == 0)) {
        if ((uint *)0x1 < puVar15) {
          puVar15 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar15 + -1) & 0xff));
          if (puVar31 < puVar15) goto LAB_0c8a333e;
          goto LAB_0c8a3344;
        }
        if (puVar15 <= puVar31) goto LAB_0c8a31fe;
        puVar31 = (uint *)0x1;
LAB_0c8a334c:
        puVar15 = (uint *)FUN_0c689664((int)puVar31 * 4);
        puVar6 = puRam2013d250;
        bVar34 = puRam2013d250 != (uint *)0x0;
        puRam2013d250 = puVar15;
        if (bVar34) {
          FUN_0c688864(puVar6,(int)puRam2013d254 << 2);
        }
        uVar29 = 0;
        puRam2013d254 = puVar31;
        *puRam2013d250 = 0;
        if (puVar31 == (uint *)0x1) {
          if (puRam2013d258 != (uint *)0x0) {
            puVar6 = (uint *)puRam2013d258[1];
LAB_0c8a3758:
            puVar31 = puRam2013d258;
            puRam2013d250[(uint)puVar6 & uVar29] = (uint)&puRam2013d258;
            uVar26 = (uint)puVar6 & uVar29;
            puVar6 = (uint *)*puVar31;
            while (puVar15 = puVar6, puVar15 != (uint *)0x0) {
              uVar12 = puVar15[1] & uVar29;
              if (uVar12 != uVar26) {
                if (puRam2013d250[uVar12] == 0) {
                  puRam2013d250[uVar12] = (uint)puVar31;
                }
                else {
                  *puVar31 = *puVar15;
                  *puVar15 = *(uint *)puRam2013d250[uVar12];
                  *(uint **)puRam2013d250[uVar12] = puVar15;
                  uVar12 = uVar26;
                  puVar15 = puVar31;
                }
              }
              uVar26 = uVar12;
              puVar31 = puVar15;
              puVar6 = (uint *)*puVar15;
            }
          }
        }
        else {
          iVar19 = 4;
          do {
            *(undefined4 *)((int)puRam2013d250 + iVar19) = 0;
            puVar15 = puRam2013d258;
            iVar19 = iVar19 + 4;
          } while ((int)puVar31 * 4 != iVar19);
          if (puRam2013d258 != (uint *)0x0) {
            uVar29 = (int)puVar31 - 1;
            puVar6 = (uint *)puRam2013d258[1];
            if ((uVar29 & (uint)puVar31) == 0) goto LAB_0c8a3758;
            if (puVar31 <= puVar6) {
              puVar6 = (uint *)((int)puVar6 - (int)puVar31 * ((uint)puVar6 / (uint)puVar31));
            }
            puRam2013d250[(int)puVar6] = (uint)&puRam2013d258;
LAB_0c8a33ba:
            puVar22 = puVar15;
            puVar40 = puVar6;
            puVar15 = (uint *)*puVar22;
            if (puVar15 != (uint *)0x0) {
              while( true ) {
                puVar6 = (uint *)puVar15[1];
                if (puVar31 <= puVar6) {
                  puVar6 = (uint *)((int)puVar6 - (int)puVar31 * ((uint)puVar6 / (uint)puVar31));
                }
                if (puVar6 == puVar40) goto LAB_0c8a33ba;
                if (puRam2013d250[(int)puVar6] == 0) break;
                *puVar22 = *puVar15;
                *puVar15 = *(uint *)puRam2013d250[(int)puVar6];
                *(uint **)puRam2013d250[(int)puVar6] = puVar15;
                puVar15 = (uint *)*puVar22;
                if (puVar15 == (uint *)0x0) goto LAB_0c8a3118;
              }
              puRam2013d250[(int)puVar6] = (uint)puVar22;
              goto LAB_0c8a33ba;
            }
          }
        }
        goto LAB_0c8a3118;
      }
      puVar15 = (uint *)FUN_0c14b6ec(puVar15);
      if (puVar31 < puVar15) {
LAB_0c8a333e:
        puVar31 = puVar15;
        if (puVar6 <= puVar15) goto LAB_0c8a3118;
LAB_0c8a3344:
        cVar35 = (uint *)0x3fffffff < puVar31;
        if (!(bool)cVar35) goto LAB_0c8a334c;
        goto LAB_0c8a3830;
      }
LAB_0c8a31fe:
      puVar15 = puRam2013d250;
      if (puVar31 != (uint *)0x0) goto LAB_0c8a3344;
      if (puRam2013d250 == (uint *)0x0) {
        puVar40 = (uint *)0x0;
        puRam2013d250 = puVar31;
      }
      else {
        puRam2013d250 = puVar31;
        FUN_0c688864(puVar15,(int)puRam2013d254 << 2);
        puVar40 = puRam2013d250;
      }
      uVar29 = 0xffffffff;
      puVar6 = (uint *)puVar7[1];
      puVar22 = (uint *)0x0;
      puRam2013d254 = puVar31;
LAB_0c8a3232:
      puVar6 = (uint *)((uint)puVar6 & uVar29);
      puVar31 = (uint *)puVar40[(int)puVar6];
      puVar15 = (uint *)0x0;
      if (puVar31 != (uint *)0x0) goto LAB_0c8a3142;
LAB_0c8a3240:
      *puVar7 = (uint)puRam2013d258;
      puRam2013d258 = puVar7;
      puRam2013d250[(int)puVar6] = (uint)&puRam2013d258;
      if (*puVar7 != 0) {
        puVar6 = *(uint **)(*puVar7 + 4);
        if (puVar15 == (uint *)0x0) {
          puVar6 = (uint *)((uint)puVar6 & uVar29);
        }
        else if (puVar22 <= puVar6) {
          puVar6 = (uint *)((int)puVar6 - (int)puVar22 * ((uint)puVar6 / (uint)puVar22));
        }
        puRam2013d250[(int)puVar6] = (uint)puVar7;
      }
    }
    uRam2013d25c = uRam2013d25c + 1;
    puVar40 = puStack_c0;
LAB_0c8a1d86:
    puStack_c0 = puVar40;
    if (puVar21 == (uint *)0x0) goto LAB_0c8a1dd2;
    puVar38 = puVar38 + 7;
    puVar7 = puVar21;
  } while (&uStack_c != puVar38);
  bVar1 = (byte)puVar21[5];
  puVar38 = (uint *)*puVar21;
  while( true ) {
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(puVar21[7],puVar21[5] & 0xfffffffe);
      FUN_0c688864(puVar21,0x24);
    }
    else {
      FUN_0c688864(puVar21,0x24);
    }
    if (puVar38 == (uint *)0x0) break;
    bVar1 = (byte)puVar38[5];
    puVar21 = puVar38;
    puVar38 = (uint *)*puVar38;
  }
LAB_0c8a1dd2:
  if (puStack_bc != &uStack_28) goto LAB_0c8a213c;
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
  puVar38 = puRam2013d240;
  puVar21 = (uint *)0x0;
  uStack_98 = CONCAT31(uStack_98._1_3_,2);
  uStack_a3 = uRam2cb493a4;
  uStack_a1 = 0;
  auStack_a8._1_3_ = (undefined3)uRam2cb493a0;
  auStack_a8[0] = 0xc;
  cStack_a4 = (char)((uint)uRam2cb493a0 >> 0x18);
  puStack_9c = &UNK_0c95eefd;
  if (puRam2013d240 == (uint *)0x0) {
LAB_0c8a227a:
    puVar38 = puRam2013d240;
    uVar29 = 6;
    puVar21 = (uint *)(auStack_a8 + 1);
    do {
      puVar7 = puVar21 + 1;
      uVar29 = uVar29 * 0x5bd1e995 ^
               (*puVar21 * 0x5bd1e995 ^ *puVar21 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
      puVar21 = puVar7;
    } while (puVar7 != (uint *)&uStack_a3);
    uStack_a3._1_1_ = (byte)((ushort)uVar2 >> 8);
    uStack_a3._0_1_ = (byte)uVar2;
    uVar29 = ((uint)(byte)uStack_a3 ^ uVar29 ^ (uint)uStack_a3._1_1_ << 8) * 0x5bd1e995;
    uVar29 = (uVar29 ^ uVar29 >> 0xd) * 0x5bd1e995;
    puVar6 = (uint *)(uVar29 ^ uVar29 >> 0xf);
    puVar21 = puStack_c4;
    uStack_a3 = uVar2;
    if (puRam2013d240 == (uint *)0x0) {
      puStack_bc = puRam2013d240;
    }
    else {
      uVar29 = (int)puRam2013d240 - 1;
      puStack_c0 = (uint *)((uint)puRam2013d240 & uVar29);
      if (puStack_c0 == (uint *)0x0) {
        puVar7 = (uint *)((uint)puVar6 & uVar29);
      }
      else {
        puVar7 = puVar6;
        if (puRam2013d240 <= puVar6) {
          puVar7 = (uint *)((int)puVar6 - (int)puRam2013d240 * ((uint)puVar6 / (uint)puRam2013d240))
          ;
        }
      }
      puStack_bc = (uint *)((int)puVar7 << 2);
      if ((int *)puRam2013d23c[(int)puVar7] != (int *)0x0) {
        puStack_c4 = (uint *)(auStack_a8 + 1);
        for (piVar25 = *(int **)puRam2013d23c[(int)puVar7]; piVar25 != (int *)0x0;
            piVar25 = (int *)*piVar25) {
          puVar31 = (uint *)piVar25[1];
          if (puVar6 == puVar31) {
LAB_0c8a234c:
            uVar26 = (uint)*(byte *)(piVar25 + 2);
            piVar5 = piVar25 + 2;
            if ((int)(uVar26 << 0x1f) < 0) goto LAB_0c8a2358;
LAB_0c8a2480:
            if (uVar26 >> 1 == 6) {
              pcVar13 = (char *)((int)puStack_c4 + -1);
              piVar27 = piVar5;
              while( true ) {
                piVar27 = (int *)((int)piVar27 + 1);
                pcVar13 = pcVar13 + 1;
                if (*(char *)piVar27 != *pcVar13) break;
                if ((char *)((int)piVar5 + ((uVar26 >> 1) - (int)piVar27)) == (char *)0x0)
                goto LAB_0c8a23f8;
              }
            }
          }
          else {
            puVar21 = puStack_c4;
            if (puStack_c0 != (uint *)0x0) {
              do {
                if (puVar38 <= puVar31) {
                  puVar31 = (uint *)((int)puVar31 - (int)puVar38 * ((uint)puVar31 / (uint)puVar38));
                }
                if ((puVar7 != puVar31) || (piVar25 = (int *)*piVar25, piVar25 == (int *)0x0))
                goto LAB_0c8a2376;
                puVar31 = (uint *)piVar25[1];
              } while (puVar6 != puVar31);
              goto LAB_0c8a234c;
            }
            do {
              if ((puVar7 != (uint *)(uVar29 & (uint)puVar31)) ||
                 (piVar25 = (int *)*piVar25, piVar25 == (int *)0x0)) goto LAB_0c8a2376;
              puVar31 = (uint *)piVar25[1];
            } while (puVar6 != puVar31);
            uVar26 = (uint)*(byte *)(piVar25 + 2);
            piVar5 = piVar25 + 2;
            if (-1 < (int)(uVar26 << 0x1f)) goto LAB_0c8a2480;
LAB_0c8a2358:
            if ((piVar5[1] == 6) && (iVar19 = FUN_0c130b48(piVar5[2],puStack_c4), iVar19 == 0))
            goto LAB_0c8a23f8;
          }
          puVar21 = puStack_c4;
        }
      }
    }
LAB_0c8a2376:
    puStack_c4 = puVar21;
    puVar21 = (uint *)FUN_0c689664(0x1c);
    uVar29 = uStack_a0;
    if (puVar21 + 2 != (uint *)0x0) {
      if ((int)auStack_a8 << 0x1f < 0) {
        uVar26 = CONCAT13(uStack_a1,CONCAT21(uStack_a3,cStack_a4));
        if (uVar26 < 0xb) {
          *(char *)(puVar21 + 2) = cStack_a4 << 1;
          uVar12 = (int)puVar21 + 9;
        }
        else {
          cVar35 = 0xffffffee < uVar26;
          if (0xffffffef < uVar26) goto LAB_0c8a3830;
          puStack_c0 = (uint *)(uVar26 + 0x10 & 0xfffffff0);
          uVar12 = FUN_0c689664(puStack_c0);
          puVar21[4] = uVar12;
          puVar21[2] = (uint)puStack_c0 | 1;
          puVar21[3] = uVar26;
        }
        func_0x0c4c7d80(uVar12,uVar29,uVar26 + 1);
      }
      else {
        puVar21[2] = (uint)auStack_a8;
        puVar21[3] = CONCAT13(uStack_a1,CONCAT21(uStack_a3,cStack_a4));
        puVar21[4] = uStack_a0;
      }
      puVar21[5] = (uint)puStack_9c;
      puVar21[6] = uStack_98;
    }
    fVar36 = fRam2013d24c;
    fVar39 = (float)(uRam2013d248 + 1);
    fVar37 = (float)puVar38 * fRam2013d24c;
    puVar21[1] = (uint)puVar6;
    *puVar21 = 0;
    if (fVar39 == fVar37 || fVar39 < fVar37 != (NAN(fVar39) || NAN(fVar37))) {
      puVar7 = puRam2013d23c;
      if (puVar38 == (uint *)0x0) {
        puVar7 = (uint *)0x1;
        goto LAB_0c8a24fc;
      }
LAB_0c8a23e4:
      puVar6 = *(uint **)((int)puVar7 + (int)puStack_bc);
      if (puVar6 == (uint *)0x0) goto LAB_0c8a2614;
LAB_0c8a23ec:
      *puVar21 = *puVar6;
      *puVar6 = (uint)puVar21;
    }
    else {
      puVar7 = (uint *)((int)puVar38 * 2);
      if (puVar38 < (uint *)0x3) {
        puVar7 = (uint *)((int)puVar7 + 1);
      }
      else if (((int)puVar38 - 1U & (uint)puVar38) != 0) {
        puVar7 = (uint *)((int)puVar7 + 1);
      }
LAB_0c8a24fc:
      fVar36 = (float)FPRoundInt(fVar39 / fVar36,0x20,1,0);
      puVar31 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
      if (puVar31 < puVar7) {
        puVar31 = puVar7;
      }
      if (puVar31 == (uint *)0x1) {
        if ((uint *)0x1 < puRam2013d240) {
          puVar31 = (uint *)0x2;
          goto LAB_0c8a2824;
        }
        puVar38 = (uint *)FUN_0c689664(8);
        if (puRam2013d23c != (uint *)0x0) {
          puVar31 = (uint *)0x2;
          puVar7 = puRam2013d23c;
          puRam2013d23c = puVar38;
LAB_0c8a2546:
          FUN_0c688864(puVar7,(int)puRam2013d240 << 2);
          goto LAB_0c8a2550;
        }
        puVar31 = (uint *)0x2;
        puRam2013d23c = puVar38;
        *puVar38 = 0;
        puRam2013d240 = (uint *)0x2;
LAB_0c8a2560:
        iVar19 = 4;
        do {
          *(undefined4 *)((int)puRam2013d23c + iVar19) = 0;
          puVar38 = puRam2013d244;
          iVar19 = iVar19 + 4;
        } while ((int)puVar31 * 4 != iVar19);
        if (puRam2013d244 != (uint *)0x0) {
          uVar29 = (int)puVar31 - 1;
          puVar7 = (uint *)puRam2013d244[1];
          if ((uVar29 & (uint)puVar31) != 0) {
            if (puVar31 <= puVar7) {
              puVar7 = (uint *)((int)puVar7 - (int)puVar31 * ((uint)puVar7 / (uint)puVar31));
            }
            puRam2013d23c[(int)puVar7] = (uint)&puRam2013d244;
            puVar15 = (uint *)*puVar38;
joined_r0x0c8a25a0:
            if (puVar15 != (uint *)0x0) {
              do {
                puVar40 = puVar15;
                puVar22 = (uint *)puVar40[1];
                if (puVar31 <= puVar22) {
                  puVar22 = (uint *)((int)puVar22 - (int)puVar31 * ((uint)puVar22 / (uint)puVar31));
                }
                if (puVar22 != puVar7) {
                  if (puRam2013d23c[(int)puVar22] != 0) goto code_r0x0c8a25b0;
                  puRam2013d23c[(int)puVar22] = (uint)puVar38;
                }
                puVar15 = (uint *)*puVar40;
                puVar38 = puVar40;
                puVar7 = puVar22;
                if ((uint *)*puVar40 == (uint *)0x0) break;
              } while( true );
            }
            goto LAB_0c8a25ec;
          }
LAB_0c8a2cba:
          puVar38 = puRam2013d244;
          puRam2013d23c[(uint)puVar7 & uVar29] = (uint)&puRam2013d244;
          uVar26 = (uint)puVar7 & uVar29;
          puVar7 = (uint *)*puVar38;
          while (puVar31 = puVar7, puVar31 != (uint *)0x0) {
            while (uVar12 = puVar31[1] & uVar29, uVar12 != uVar26) {
              if (puRam2013d23c[uVar12] == 0) {
                puRam2013d23c[uVar12] = (uint)puVar38;
                break;
              }
              *puVar38 = *puVar31;
              *puVar31 = *(uint *)puRam2013d23c[uVar12];
              *(uint **)puRam2013d23c[uVar12] = puVar31;
              puVar31 = (uint *)*puVar38;
              if (puVar31 == (uint *)0x0) goto LAB_0c8a25ec;
            }
            uVar26 = uVar12;
            puVar38 = puVar31;
            puVar7 = (uint *)*puVar31;
          }
        }
      }
      else {
        if (((int)puVar31 - 1U & (uint)puVar31) != 0) {
          puVar31 = (uint *)FUN_0c14b6ec(puVar31);
        }
        if (puRam2013d240 < puVar31) {
          cVar35 = (uint *)0x3fffffff < puVar31;
          if ((bool)cVar35) goto LAB_0c8a3830;
          puVar38 = (uint *)FUN_0c689664((int)puVar31 << 2);
          bVar34 = puRam2013d23c != (uint *)0x0;
          puVar7 = puRam2013d23c;
          puRam2013d23c = puVar38;
          if (bVar34) goto LAB_0c8a2546;
LAB_0c8a2550:
          uVar29 = 0;
          puRam2013d240 = puVar31;
          *puRam2013d23c = 0;
          if (puVar31 != (uint *)0x1) goto LAB_0c8a2560;
          if (puRam2013d244 != (uint *)0x0) {
            puVar7 = (uint *)puRam2013d244[1];
            goto LAB_0c8a2cba;
          }
        }
        else {
LAB_0c8a2824:
          puVar38 = puRam2013d240;
          if (puVar31 < puRam2013d240) {
            fVar36 = (float)FPRoundInt((float)uRam2013d248 / fRam2013d24c,0x20,1,0);
            puVar7 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
            if ((puRam2013d240 < (uint *)0x3) ||
               (((int)puRam2013d240 - 1U & (uint)puRam2013d240) != 0)) {
              puVar7 = (uint *)FUN_0c14b6ec();
              if (puVar31 < puVar7) {
LAB_0c8a2936:
                puVar31 = puVar7;
                if (puVar38 <= puVar7) goto LAB_0c8a25ec;
              }
              else {
LAB_0c8a2e58:
                puVar38 = puRam2013d23c;
                if (puVar31 == (uint *)0x0) {
                  bVar34 = puRam2013d23c != (uint *)0x0;
                  puVar7 = puRam2013d23c;
                  puRam2013d23c = puVar31;
                  if (bVar34) {
                    FUN_0c688864(puVar38,(int)puRam2013d240 << 2);
                    puVar7 = puRam2013d23c;
                  }
                  puStack_bc = (uint *)((int)puVar6 << 2);
                  puVar38 = (uint *)0x0;
                  puRam2013d240 = puVar31;
                  goto LAB_0c8a23e4;
                }
              }
LAB_0c8a2874:
              cVar35 = (uint *)0x3fffffff < puVar31;
              if ((bool)cVar35) goto LAB_0c8a3830;
            }
            else {
              if ((uint *)0x1 < puVar7) {
                puVar7 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar7 + -1) & 0xff));
                if (puVar31 < puVar7) goto LAB_0c8a2936;
                goto LAB_0c8a2874;
              }
              if (puVar7 <= puVar31) goto LAB_0c8a2e58;
              puVar31 = (uint *)0x1;
            }
            puVar7 = (uint *)FUN_0c689664((int)puVar31 * 4);
            puVar38 = puRam2013d23c;
            bVar34 = puRam2013d23c != (uint *)0x0;
            puRam2013d23c = puVar7;
            if (bVar34) {
              FUN_0c688864(puVar38,(int)puRam2013d240 << 2);
            }
            uVar29 = 0;
            puRam2013d240 = puVar31;
            *puRam2013d23c = 0;
            if (puVar31 == (uint *)0x1) {
              if (puRam2013d244 != (uint *)0x0) {
                puVar38 = (uint *)puRam2013d244[1];
LAB_0c8a362a:
                puVar7 = puRam2013d244;
                puRam2013d23c[(uint)puVar38 & uVar29] = (uint)&puRam2013d244;
                uVar26 = (uint)puVar38 & uVar29;
                puVar38 = (uint *)*puVar7;
                while (puVar31 = puVar38, puVar31 != (uint *)0x0) {
                  uVar12 = puVar31[1] & uVar29;
                  if (uVar12 != uVar26) {
                    if (puRam2013d23c[uVar12] == 0) {
                      puRam2013d23c[uVar12] = (uint)puVar7;
                    }
                    else {
                      *puVar7 = *puVar31;
                      *puVar31 = *(uint *)puRam2013d23c[uVar12];
                      *(uint **)puRam2013d23c[uVar12] = puVar31;
                      puVar31 = puVar7;
                      uVar12 = uVar26;
                    }
                  }
                  uVar26 = uVar12;
                  puVar7 = puVar31;
                  puVar38 = (uint *)*puVar31;
                }
              }
            }
            else {
              iVar19 = 4;
              do {
                *(undefined4 *)((int)puRam2013d23c + iVar19) = 0;
                puVar7 = puRam2013d244;
                iVar19 = iVar19 + 4;
              } while ((int)puVar31 * 4 != iVar19);
              if (puRam2013d244 != (uint *)0x0) {
                uVar29 = (int)puVar31 - 1;
                puVar38 = (uint *)puRam2013d244[1];
                if ((uVar29 & (uint)puVar31) == 0) goto LAB_0c8a362a;
                if (puVar31 <= puVar38) {
                  puVar38 = (uint *)((int)puVar38 - (int)puVar31 * ((uint)puVar38 / (uint)puVar31));
                }
                puRam2013d23c[(int)puVar38] = (uint)&puRam2013d244;
                puVar15 = (uint *)*puVar7;
                while (puVar40 = puVar15, puVar40 != (uint *)0x0) {
                  puVar22 = (uint *)puVar40[1];
                  if (puVar31 <= puVar22) {
                    puVar22 = (uint *)((int)puVar22 - (int)puVar31 * ((uint)puVar22 / (uint)puVar31)
                                      );
                  }
                  if (puVar22 != puVar38) {
                    if (puRam2013d23c[(int)puVar22] == 0) {
                      puRam2013d23c[(int)puVar22] = (uint)puVar7;
                    }
                    else {
                      *puVar7 = *puVar40;
                      *puVar40 = *(uint *)puRam2013d23c[(int)puVar22];
                      *(uint **)puRam2013d23c[(int)puVar22] = puVar40;
                      puVar40 = puVar7;
                      puVar22 = puVar38;
                    }
                  }
                  puVar38 = puVar22;
                  puVar7 = puVar40;
                  puVar15 = (uint *)*puVar40;
                }
              }
            }
          }
        }
      }
LAB_0c8a25ec:
      puVar38 = puRam2013d240;
      puVar7 = puRam2013d23c;
      if (((int)puRam2013d240 - 1U & (uint)puRam2013d240) == 0) {
        puVar6 = (uint *)((uint)puVar6 & (int)puRam2013d240 - 1U);
LAB_0c8a27fc:
        puStack_bc = (uint *)((int)puVar6 << 2);
        goto LAB_0c8a23e4;
      }
      if (puVar6 < puRam2013d240) goto LAB_0c8a27fc;
      iVar19 = (int)puVar6 - (int)puRam2013d240 * ((uint)puVar6 / (uint)puRam2013d240);
      puStack_bc = (uint *)(iVar19 * 4);
      puVar6 = (uint *)puRam2013d23c[iVar19];
      if (puVar6 != (uint *)0x0) goto LAB_0c8a23ec;
LAB_0c8a2614:
      *puVar21 = (uint)puRam2013d244;
      puRam2013d244 = puVar21;
      *(uint ***)((int)puVar7 + (int)puStack_bc) = &puRam2013d244;
      if (*puVar21 != 0) {
        puVar7 = *(uint **)(*puVar21 + 4);
        if (((uint)puVar38 & (int)puVar38 - 1U) == 0) {
          puVar7 = (uint *)((uint)puVar7 & (int)puVar38 - 1U);
        }
        else if (puVar38 <= puVar7) {
          puVar7 = (uint *)((int)puVar7 - (int)puVar38 * ((uint)puVar7 / (uint)puVar38));
        }
        puRam2013d23c[(int)puVar7] = (uint)puVar21;
      }
    }
    uRam2013d248 = uRam2013d248 + 1;
  }
  else {
    do {
      puRam2013d23c[(int)puVar21] = 0;
      puVar7 = puRam2013d244;
      puVar21 = (uint *)((int)puVar21 + 1);
    } while (puVar38 != puVar21);
    puRam2013d244 = (uint *)0x0;
    uRam2013d248 = 0;
    if (puVar7 == (uint *)0x0) goto LAB_0c8a227a;
    puVar38 = puVar7 + 2;
    FUN_0c15daf8(puVar38,auStack_a8);
    puVar7[5] = (uint)puStack_9c;
    *(undefined1 *)(puVar7 + 6) = (undefined1)uStack_98;
    if ((int)((uint)(byte)puVar7[2] << 0x1f) < 0) {
      puVar6 = (uint *)puVar7[3];
      pbVar14 = (byte *)puVar7[4];
    }
    else {
      puVar6 = (uint *)(uint)(byte)((byte)puVar7[2] >> 1);
      pbVar14 = (byte *)((int)puVar7 + 9);
    }
    puVar31 = (uint *)*puVar7;
    puVar21 = puVar6;
    if ((uint *)0x3 < puVar6) {
      pbVar17 = pbVar14;
      puVar15 = puVar6;
      do {
        pbVar16 = pbVar17 + 4;
        puVar15 = (uint *)((int)puVar15 * 0x5bd1e995 ^
                          (*(int *)pbVar17 * 0x5bd1e995 ^
                          (uint)(*(int *)pbVar17 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        pbVar17 = pbVar16;
      } while (pbVar16 != pbVar14 + ((uint)(puVar6 + -1) & 0xfffffffc) + 4);
      puVar21 = (uint *)((uint)puVar6 & 3);
      pbVar14 = pbVar14 + ((uint)(puVar6 + -1) & 0xfffffffc) + 4;
      puVar6 = puVar15;
    }
    if (puVar21 == (uint *)0x2) {
LAB_0c8a2aac:
      puVar6 = (uint *)((uint)puVar6 ^ (uint)pbVar14[1] << 8);
LAB_0c8a1ebc:
      puVar6 = (uint *)(((uint)*pbVar14 ^ (uint)puVar6) * 0x5bd1e995);
    }
    else {
      if (puVar21 == (uint *)0x3) {
        puVar6 = (uint *)((uint)puVar6 ^ (uint)pbVar14[2] << 0x10);
        goto LAB_0c8a2aac;
      }
      if (puVar21 == (uint *)0x1) goto LAB_0c8a1ebc;
    }
    uVar29 = ((uint)puVar6 ^ (uint)puVar6 >> 0xd) * 0x5bd1e995;
    puVar22 = (uint *)(uVar29 ^ uVar29 >> 0xf);
    puVar7[1] = (uint)puVar22;
    puVar15 = puRam2013d240;
    puVar40 = puVar7;
    if (puRam2013d240 == (uint *)0x0) {
      fVar36 = fRam2013d24c * 0.0;
      fVar37 = (float)(uRam2013d248 + 1);
      if (fVar37 == fVar36 || fVar37 < fVar36 != (NAN(fVar37) || NAN(fVar36))) {
        puVar38 = (uint *)0x1;
      }
      else {
        puVar6 = (uint *)0x0;
LAB_0c8a2caa:
        puVar38 = (uint *)((int)puVar6 + 1);
        puVar40 = puVar7;
      }
      fVar36 = (float)FPRoundInt(fVar37 / fRam2013d24c,0x20,1,0);
      puVar6 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
      if (puVar6 < puVar38) {
        puVar6 = puVar38;
      }
      if (puVar6 == (uint *)0x1) {
        if ((uint *)0x1 < puVar15) {
          puVar6 = (uint *)0x2;
          goto LAB_0c8a2b1a;
        }
        puVar38 = (uint *)FUN_0c689664(8);
        if (puRam2013d23c != (uint *)0x0) {
          puVar6 = (uint *)0x2;
          puVar21 = puRam2013d23c;
          puRam2013d23c = puVar38;
LAB_0c8a2000:
          FUN_0c688864(puVar21,(int)puRam2013d240 << 2);
          goto LAB_0c8a200a;
        }
        puVar6 = (uint *)0x2;
        puRam2013d23c = puVar38;
        *puVar38 = 0;
        puRam2013d240 = (uint *)0x2;
LAB_0c8a2016:
        iVar19 = 4;
        do {
          *(undefined4 *)((int)puRam2013d23c + iVar19) = 0;
          puVar38 = puRam2013d244;
          iVar19 = iVar19 + 4;
        } while (iVar19 != (int)puVar6 * 4);
        puVar15 = puRam2013d240;
        if (puRam2013d244 != (uint *)0x0) {
          uVar29 = (int)puVar6 - 1;
          puVar21 = (uint *)puRam2013d244[1];
          if ((uVar29 & (uint)puVar6) != 0) {
            if (puVar6 <= puVar21) {
              puVar21 = (uint *)((int)puVar21 - (int)puVar6 * ((uint)puVar21 / (uint)puVar6));
            }
            puRam2013d23c[(int)puVar21] = (uint)&puRam2013d244;
            puVar7 = (uint *)*puVar38;
joined_r0x0c8a2048:
            puVar15 = puRam2013d240;
            if (puVar7 != (uint *)0x0) {
              do {
                puVar22 = puVar7;
                puVar24 = (uint *)puVar22[1];
                if (puVar6 <= puVar24) {
                  puVar24 = (uint *)((int)puVar24 - (int)puVar6 * ((uint)puVar24 / (uint)puVar6));
                }
                if (puVar24 != puVar21) {
                  if (puRam2013d23c[(int)puVar24] != 0) goto code_r0x0c8a206c;
                  puRam2013d23c[(int)puVar24] = (uint)puVar38;
                }
                puVar7 = (uint *)*puVar22;
                puVar38 = puVar22;
                puVar15 = puRam2013d240;
                puVar21 = puVar24;
                if ((uint *)*puVar22 == (uint *)0x0) break;
              } while( true );
            }
            goto LAB_0c8a20a6;
          }
LAB_0c8a2e8c:
          puVar38 = puRam2013d244;
          puRam2013d23c[(uint)puVar21 & uVar29] = (uint)&puRam2013d244;
          uVar26 = (uint)puVar21 & uVar29;
          puVar21 = (uint *)*puVar38;
          while (puVar7 = puVar21, puVar15 = puRam2013d240, puVar7 != (uint *)0x0) {
            uVar12 = puVar7[1] & uVar29;
            if (uVar12 != uVar26) {
              if (puRam2013d23c[uVar12] == 0) {
                puRam2013d23c[uVar12] = (uint)puVar38;
              }
              else {
                *puVar38 = *puVar7;
                *puVar7 = *(uint *)puRam2013d23c[uVar12];
                *(uint **)puRam2013d23c[uVar12] = puVar7;
                puVar7 = puVar38;
                uVar12 = uVar26;
              }
            }
            uVar26 = uVar12;
            puVar38 = puVar7;
            puVar21 = (uint *)*puVar7;
          }
        }
      }
      else {
LAB_0c8a1fdc:
        if (((int)puVar6 - 1U & (uint)puVar6) != 0) {
          puVar6 = (uint *)FUN_0c14b6ec(puVar6);
          puVar15 = puRam2013d240;
        }
        if (puVar15 < puVar6) {
          cVar35 = (uint *)0x3fffffff < puVar6;
          if ((bool)cVar35) goto LAB_0c8a3830;
          puVar38 = (uint *)FUN_0c689664((int)puVar6 << 2);
          bVar34 = puRam2013d23c != (uint *)0x0;
          puVar21 = puRam2013d23c;
          puRam2013d23c = puVar38;
          if (bVar34) goto LAB_0c8a2000;
LAB_0c8a200a:
          uVar29 = 0;
          puRam2013d240 = puVar6;
          *puRam2013d23c = 0;
          if (puVar6 != (uint *)0x1) goto LAB_0c8a2016;
          puVar15 = puRam2013d240;
          if (puRam2013d244 != (uint *)0x0) {
            puVar21 = (uint *)puRam2013d244[1];
            goto LAB_0c8a2e8c;
          }
        }
        else {
LAB_0c8a2b1a:
          if (puVar6 < puVar15) goto LAB_0c8a2b20;
        }
      }
      goto LAB_0c8a20a6;
    }
    puStack_bc = (uint *)((int)puRam2013d240 + -1);
    uVar29 = (uint)puRam2013d240 & (uint)puStack_bc;
    if (uVar29 == 0) {
      puVar6 = (uint *)((uint)puStack_bc & (uint)puVar22);
    }
    else {
      puVar6 = puVar22;
      if (puRam2013d240 <= puVar22) {
        puVar6 = (uint *)((int)puVar22 - (int)puRam2013d240 * ((uint)puVar22 / (uint)puRam2013d240))
        ;
      }
    }
    puVar24 = puRam2013d23c;
    puVar32 = puStack_bc;
    if (((undefined4 *)puRam2013d23c[(int)puVar6] != (undefined4 *)0x0) &&
       (puVar21 = *(uint **)puRam2013d23c[(int)puVar6], puVar21 != (uint *)0x0)) {
      puStack_c4 = puVar7;
      puStack_cc = puRam2013d23c;
      puStack_c8 = puStack_bc;
      puStack_c0 = puVar31;
      do {
        puVar23 = (uint *)puVar21[1];
        puVar31 = puStack_c0;
        if (puVar22 != puVar23) {
          puVar24 = puStack_cc;
          puVar40 = puStack_c4;
          puVar32 = puStack_c8;
          if (uVar29 == 0) {
            do {
              if ((puVar6 != (uint *)((uint)puVar23 & (uint)puStack_bc)) ||
                 (puVar21 = (uint *)*puVar21, puVar21 == (uint *)0x0)) goto LAB_0c8a1f80;
              puVar23 = (uint *)puVar21[1];
            } while (puVar22 != puVar23);
          }
          else {
            do {
              if (puVar15 <= puVar23) {
                puVar23 = (uint *)((int)puVar23 - (int)puVar15 * ((uint)puVar23 / (uint)puVar15));
              }
              if ((puVar6 != puVar23) || (puVar21 = (uint *)*puVar21, puVar21 == (uint *)0x0))
              goto LAB_0c8a1f80;
              puVar23 = (uint *)puVar21[1];
            } while (puVar22 != puVar23);
          }
        }
        bVar1 = (byte)puVar21[2];
        if ((bVar1 & 1) == 0) {
          uVar26 = (uint)(bVar1 >> 1);
          if ((int)((uint)(byte)*puVar38 << 0x1f) < 0) goto LAB_0c8a27de;
          if (uVar26 != (byte)((byte)*puVar38 >> 1)) goto LAB_0c8a1f6e;
          uVar12 = (int)puVar7 + 9;
LAB_0c8a27b6:
          if (uVar26 == 0) goto LAB_0c8a20e2;
          pcVar13 = (char *)(uVar12 - 1);
          puVar40 = puVar21 + 2;
          while( true ) {
            puVar40 = (uint *)((int)puVar40 + 1);
            pcVar13 = pcVar13 + 1;
            if (*(char *)puVar40 != *pcVar13) break;
            if ((int)puVar21 + (uVar26 - (int)puVar40) + 8 == 0) goto LAB_0c8a20e2;
          }
        }
        else {
          uVar26 = puVar21[3];
          if ((int)((uint)(byte)*puVar38 << 0x1f) < 0) {
LAB_0c8a27de:
            if (puVar7[3] == uVar26) {
              uVar12 = puVar7[4];
              if ((bVar1 & 1) == 0) goto LAB_0c8a27b6;
              uVar26 = puVar21[4];
              goto LAB_0c8a1f64;
            }
          }
          else if (uVar26 == (byte)((byte)*puVar38 >> 1)) {
            uVar26 = puVar21[4];
            uVar12 = (int)puVar7 + 9;
LAB_0c8a1f64:
            iVar19 = FUN_0c130b48(uVar26,uVar12);
            puVar31 = puStack_c0;
            if (iVar19 == 0) goto LAB_0c8a20e2;
          }
        }
LAB_0c8a1f6e:
        puVar21 = (uint *)*puVar21;
        puVar24 = puStack_cc;
        puVar40 = puStack_c4;
        puVar31 = puStack_c0;
        puVar32 = puStack_c8;
      } while (puVar21 != (uint *)0x0);
    }
LAB_0c8a1f80:
    fVar37 = (float)(uRam2013d248 + 1);
    fVar36 = (float)puVar15 * fRam2013d24c;
    if (fVar37 == fVar36 || fVar37 < fVar36 != (NAN(fVar37) || NAN(fVar36))) {
LAB_0c8a20b4:
      if (uVar29 == 0) goto LAB_0c8a2b74;
      if (puVar15 <= puVar22) {
        puVar22 = (uint *)((int)puVar22 - (int)puVar15 * ((uint)puVar22 / (uint)puVar15));
      }
      puVar38 = (uint *)puVar24[(int)puVar22];
      if (puVar38 == (uint *)0x0) goto LAB_0c8a2b86;
LAB_0c8a20d2:
      *puVar40 = *puVar38;
      *puVar38 = (uint)puVar40;
    }
    else {
      puVar6 = (uint *)((int)puVar15 * 2);
      puVar7 = puVar40;
      if (puVar15 < (uint *)0x3) goto LAB_0c8a2caa;
      fVar36 = (float)FPRoundInt(fVar37 / fRam2013d24c,0x20,1,0);
      puVar38 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
      if (((uint)puStack_bc & (uint)puVar15) != 0) {
        puVar6 = (uint *)((int)puVar6 + 1);
      }
      if (puVar6 < puVar38) {
        puVar6 = puVar38;
      }
      if (puVar6 != (uint *)0x1) goto LAB_0c8a1fdc;
      puVar6 = (uint *)0x2;
LAB_0c8a2b20:
      fVar36 = (float)FPRoundInt((float)uRam2013d248 / fRam2013d24c,0x20,1,0);
      puVar38 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
      puVar21 = puVar6;
      if (((uint *)0x2 < puVar15) && (((int)puVar15 - 1U & (uint)puVar15) == 0)) {
        if ((uint *)0x1 < puVar38) {
          puVar38 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar38 + -1) & 0xff));
          if (puVar6 < puVar38) goto LAB_0c8a2f52;
          goto LAB_0c8a2f58;
        }
        if (puVar38 <= puVar6) goto LAB_0c8a2b50;
        puVar21 = (uint *)0x1;
LAB_0c8a2f60:
        puVar7 = (uint *)FUN_0c689664((int)puVar21 * 4);
        puVar38 = puRam2013d23c;
        bVar34 = puRam2013d23c != (uint *)0x0;
        puRam2013d23c = puVar7;
        if (bVar34) {
          FUN_0c688864(puVar38,(int)puRam2013d240 << 2);
        }
        uVar29 = 0;
        puRam2013d240 = puVar21;
        *puRam2013d23c = 0;
        if (puVar21 == (uint *)0x1) {
          puVar15 = puRam2013d240;
          if (puRam2013d244 != (uint *)0x0) {
            puVar38 = (uint *)puRam2013d244[1];
LAB_0c8a37ba:
            puVar21 = puRam2013d244;
            puRam2013d23c[(uint)puVar38 & uVar29] = (uint)&puRam2013d244;
            uVar26 = (uint)puVar38 & uVar29;
            puVar38 = (uint *)*puVar21;
            while (puVar7 = puVar38, puVar15 = puRam2013d240, puVar7 != (uint *)0x0) {
              uVar12 = puVar7[1] & uVar29;
              if (uVar12 != uVar26) {
                if (puRam2013d23c[uVar12] == 0) {
                  puRam2013d23c[uVar12] = (uint)puVar21;
                }
                else {
                  *puVar21 = *puVar7;
                  *puVar7 = *(uint *)puRam2013d23c[uVar12];
                  *(uint **)puRam2013d23c[uVar12] = puVar7;
                  uVar12 = uVar26;
                  puVar7 = puVar21;
                }
              }
              uVar26 = uVar12;
              puVar21 = puVar7;
              puVar38 = (uint *)*puVar7;
            }
          }
        }
        else {
          iVar19 = 4;
          do {
            *(undefined4 *)((int)puRam2013d23c + iVar19) = 0;
            puVar7 = puRam2013d244;
            iVar19 = iVar19 + 4;
          } while ((int)puVar21 * 4 - iVar19 != 0);
          puVar15 = puRam2013d240;
          if (puRam2013d244 != (uint *)0x0) {
            uVar29 = (int)puVar21 - 1;
            puVar38 = (uint *)puRam2013d244[1];
            if ((uVar29 & (uint)puVar21) == 0) goto LAB_0c8a37ba;
            if (puVar21 <= puVar38) {
              puVar38 = (uint *)((int)puVar38 - (int)puVar21 * ((uint)puVar38 / (uint)puVar21));
            }
            puRam2013d23c[(int)puVar38] = (uint)&puRam2013d244;
            puVar6 = (uint *)*puVar7;
            while (puVar22 = puVar6, puVar15 = puRam2013d240, puVar22 != (uint *)0x0) {
              puVar15 = (uint *)puVar22[1];
              if (puVar21 <= puVar15) {
                puVar15 = (uint *)((int)puVar15 - (int)puVar21 * ((uint)puVar15 / (uint)puVar21));
              }
              if (puVar15 != puVar38) {
                if (puRam2013d23c[(int)puVar15] == 0) {
                  puRam2013d23c[(int)puVar15] = (uint)puVar7;
                }
                else {
                  *puVar7 = *puVar22;
                  *puVar22 = *(uint *)puRam2013d23c[(int)puVar15];
                  *(uint **)puRam2013d23c[(int)puVar15] = puVar22;
                  puVar22 = puVar7;
                  puVar15 = puVar38;
                }
              }
              puVar38 = puVar15;
              puVar7 = puVar22;
              puVar6 = (uint *)*puVar22;
            }
          }
        }
LAB_0c8a20a6:
        puVar32 = (uint *)((int)puVar15 + -1);
        puVar22 = (uint *)puVar40[1];
        uVar29 = (uint)puVar15 & (uint)puVar32;
        puVar24 = puRam2013d23c;
        goto LAB_0c8a20b4;
      }
      puVar38 = (uint *)FUN_0c14b6ec(puVar38);
      if (puVar6 < puVar38) {
LAB_0c8a2f52:
        bVar34 = puVar15 <= puVar38;
        puVar21 = puVar38;
        puVar15 = puRam2013d240;
        if (bVar34) goto LAB_0c8a20a6;
LAB_0c8a2f58:
        cVar35 = (uint *)0x3fffffff < puVar21;
        if ((bool)cVar35) goto LAB_0c8a3830;
        goto LAB_0c8a2f60;
      }
LAB_0c8a2b50:
      puVar38 = puRam2013d23c;
      if (puVar6 != (uint *)0x0) goto LAB_0c8a2f58;
      bVar34 = puRam2013d23c != (uint *)0x0;
      puVar24 = puRam2013d23c;
      puRam2013d23c = puVar6;
      if (bVar34) {
        FUN_0c688864(puVar38,(int)puRam2013d240 << 2);
        puVar24 = puRam2013d23c;
      }
      puVar15 = (uint *)0x0;
      puVar32 = (uint *)0xffffffff;
      puVar22 = (uint *)puVar40[1];
      puRam2013d240 = puVar6;
LAB_0c8a2b74:
      puVar22 = (uint *)((uint)puVar22 & (uint)puVar32);
      puVar38 = (uint *)puVar24[(int)puVar22];
      uVar29 = 0;
      if (puVar38 != (uint *)0x0) goto LAB_0c8a20d2;
LAB_0c8a2b86:
      *puVar40 = (uint)puRam2013d244;
      puRam2013d244 = puVar40;
      puRam2013d23c[(int)puVar22] = (uint)&puRam2013d244;
      if (*puVar40 != 0) {
        puVar38 = *(uint **)(*puVar40 + 4);
        if (uVar29 == 0) {
          puVar38 = (uint *)((uint)puVar38 & (uint)puVar32);
        }
        else if (puVar15 <= puVar38) {
          puVar38 = (uint *)((int)puVar38 - (int)puVar15 * ((uint)puVar38 / (uint)puVar15));
        }
        puRam2013d23c[(int)puVar38] = (uint)puVar40;
      }
    }
    uRam2013d248 = uRam2013d248 + 1;
LAB_0c8a20e2:
    if (puVar31 != (uint *)0x0) {
      bVar1 = (byte)puVar31[2];
      puVar38 = (uint *)*puVar31;
      while( true ) {
        puVar21 = puVar38;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(puVar31[4],puVar31[2] & 0xfffffffe);
          FUN_0c688864(puVar31,0x1c);
        }
        else {
          FUN_0c688864(puVar31,0x1c);
        }
        if (puVar21 == (uint *)0x0) break;
        bVar1 = (byte)puVar21[2];
        puVar38 = (uint *)*puVar21;
        puVar31 = puVar21;
      }
    }
  }
LAB_0c8a23f8:
  if ((int)auStack_a8 << 0x1f < 0) {
    FUN_0c688864(uStack_a0,(uint)auStack_a8 & 0xfffffffe);
    if (-1 < (int)(uRam2013d230 << 0x1f)) goto LAB_0c8a240c;
LAB_0c8a34da:
    puVar3 = puRam2013d238;
    puVar38 = puRam2013d234;
    if (puRam2013d234 < (uint *)0xb) {
      uStack_7c = CONCAT31(uStack_7c._1_3_,(char)((int)puRam2013d234 << 1));
      puVar8 = (undefined *)((int)&uStack_7c + 1);
    }
    else {
      cVar35 = (uint *)0xffffffee < puRam2013d234;
      puVar6 = &uRam2013d230;
      puVar21 = puRam2013d234;
      if ((uint *)0xffffffef < puRam2013d234) goto LAB_0c8a3830;
      puVar21 = puRam2013d234 + 4;
      puVar8 = (undefined *)FUN_0c689664((uint)puVar21 & 0xfffffff0);
      uStack_7c = (uint)puVar21 & 0xfffffff0 | 1;
      puStack_78 = puVar38;
      puStack_74 = puVar8;
    }
    func_0x0c4c7d80(puVar8,puVar3,(int)puVar38 + 1);
  }
  else {
    if ((int)(uRam2013d230 << 0x1f) < 0) goto LAB_0c8a34da;
LAB_0c8a240c:
    uStack_7c = uRam2013d230;
    puStack_78 = puRam2013d234;
    puStack_74 = puRam2013d238;
  }
  uVar30 = FUN_0c8cb898();
  FUN_0c8a0364(&uStack_7c,&puRam2013d250,uVar30);
  puVar38 = puRam2013d234;
  puVar3 = puRam2013d238;
  if ((int)(uStack_7c << 0x1f) < 0) {
    FUN_0c688864(puStack_74,uStack_7c & 0xfffffffe);
    puVar38 = puRam2013d234;
    puVar3 = puRam2013d238;
  }
  puRam2013d234 = puVar38;
  puRam2013d238 = puVar3;
  uVar29 = uRam2013d230;
  if ((int)(uRam2013d230 << 0x1f) < 0) {
    if (puVar38 < (uint *)0xb) {
      uStack_7c._1_3_ = (undefined3)(uStack_7c >> 8);
      uStack_7c = CONCAT31(uStack_7c._1_3_,(char)((int)puVar38 << 1));
      puVar8 = (undefined *)((int)&uStack_7c + 1);
    }
    else {
      cVar35 = (uint *)0xffffffee < puVar38;
      puVar6 = &uRam2013d230;
      puVar21 = &uStack_7c;
      if ((uint *)0xffffffef < puVar38) {
LAB_0c8a3830:
        uVar30 = 0xc8a3835;
        iVar9 = heapcheck();
        iVar4 = iRam0000001f;
        piVar25 = piRam0000001b;
        uVar29 = uRam00000017;
        iVar19 = iRam00000013;
        if (cVar35 == '\0') {
          uStack_d4 = uVar30;
          puStack_d8 = auStack_d0;
          puStack_dc = puVar21;
          puStack_e0 = puVar6;
          uStack_e4 = uRam00000023;
          uRam00000023 = 0x3f800000;
          iRam00000013 = 0;
          iRam0000001f = 0;
          iStack_f4 = iVar19;
          uStack_f0 = uRam00000017;
          uRam00000017 = 0;
          piStack_ec = piRam0000001b;
          piRam0000001b = (int *)0x0;
          iStack_e8 = iVar4;
          if (iVar4 != 0) {
            uVar26 = piVar25[1];
            if ((uVar29 & uVar29 - 1) == 0) {
              uVar26 = uVar26 & uVar29 - 1;
            }
            else if (uVar29 <= uVar26) {
              uVar26 = uVar26 - uVar29 * (uVar26 / uVar29);
            }
            *(int ***)(iVar19 + uVar26 * 4) = &piStack_ec;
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
          if (piVar25 != (int *)0x0) {
            bVar1 = *(byte *)(piVar25 + 5);
            piVar5 = (int *)*piVar25;
            while( true ) {
              piVar27 = piVar5;
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                FUN_0c688864(piVar25[7],piVar25[5] & 0xfffffffe);
                FUN_0c688864(piVar25,0x24);
              }
              else {
                FUN_0c688864(piVar25,0x24);
              }
              if (piVar27 == (int *)0x0) break;
              bVar1 = *(byte *)(piVar27 + 5);
              piVar5 = (int *)*piVar27;
              piVar25 = piVar27;
            }
          }
          iVar9 = iStack_f4;
          puVar28 = auStack_f8;
          iStack_f4 = 0;
          if (iVar9 == 0) {
            return;
          }
        }
        FUN_0c688864(iVar9,*(int *)(puVar28 + 8) << 2);
        return;
      }
      puVar8 = (undefined *)FUN_0c689664((uint)(puVar38 + 4) & 0xfffffff0);
      uStack_7c = (uint)(puVar38 + 4) & 0xfffffff0 | 1;
      puStack_78 = puVar38;
      puStack_74 = puVar8;
    }
    func_0x0c4c7d80(puVar8,puVar3,(int)puVar38 + 1);
    uVar29 = uStack_7c;
    puVar38 = puStack_78;
    puVar3 = puStack_74;
  }
  puStack_74 = puVar3;
  puStack_78 = puVar38;
  uStack_7c = uVar29;
  uVar30 = FUN_0c8cb8ac();
  FUN_0c8a0f28(&uStack_7c,&puRam2013d23c,uVar30);
  if ((int)(uStack_7c << 0x1f) < 0) {
    FUN_0c688864(puStack_74,uStack_7c & 0xfffffffe);
    return;
  }
  return;
}


