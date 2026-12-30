// FUN_0c8a1650 @ 0xc8a1650  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8a24b2) */
/* WARNING: Removing unreachable block (ram,0x0c8a24be) */
/* WARNING: Removing unreachable block (ram,0x0c8a22ce) */
/* WARNING: Removing unreachable block (ram,0x0c8a22d4) */
/* WARNING: Removing unreachable block (ram,0x0c8a2bc2) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffff0c : 0x0c8a38e2 */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0c8a1650(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4)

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
  uint *puVar20;
  uint *puVar21;
  uint *puVar22;
  uint *puVar23;
  int *piVar24;
  uint uVar25;
  int *piVar26;
  int unaff_r7;
  undefined1 *puVar27;
  uint uVar28;
  uint unaff_r10;
  undefined4 uVar29;
  uint *puVar30;
  uint *puVar31;
  undefined4 uVar32;
  bool bVar33;
  char cVar34;
  float fVar35;
  float fVar36;
  uint *puVar37;
  float fVar38;
  uint *puVar39;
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
  
code_r0x0c8a1650:
  param_4[2] = (int)param_3;
  *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) = *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) + 1;
LAB_0c8a1454:
  iVar19 = **(int **)(unaff_r7 + 0x14);
  *(int *)(unaff_r7 + 0x14) = iVar19;
  if (iVar19 == 0) {
    return;
  }
  piVar26 = *(int **)(unaff_r7 + 0xc);
  piVar24 = *(int **)(*(int *)(unaff_r7 + 0x10) + 0x10);
  iVar19 = *(int *)(unaff_r7 + 0x14);
  *(int *)(unaff_r7 + 8) = iVar19 + 8;
  piVar5 = piVar26;
  if (piVar24 != (int *)0x0) {
    if ((*(byte *)(iVar19 + 8) & 1) == 0) {
      uVar28 = (uint)(*(byte *)(iVar19 + 8) >> 1);
      do {
        while( true ) {
          piVar26 = piVar24;
          if ((int)((uint)*(byte *)(piVar26 + 4) << 0x1f) < 0) {
            uVar25 = piVar26[5];
            unaff_r10 = piVar26[6];
          }
          else {
            uVar25 = (uint)(*(byte *)(piVar26 + 4) >> 1);
            unaff_r10 = (int)piVar26 + 0x11;
          }
          uVar12 = uVar28;
          if (uVar25 <= uVar28) {
            uVar12 = uVar25;
          }
          iVar4 = FUN_0c130b48(iVar19 + 9,unaff_r10,uVar12);
          if (iVar4 != 0) break;
          if (uVar28 < uVar25) goto LAB_0c8a1514;
LAB_0c8a14f6:
          iVar4 = FUN_0c130b48(unaff_r10,iVar19 + 9,uVar12);
          if (iVar4 == 0) {
            if (uVar28 <= uVar25) goto LAB_0c8a144e;
            piVar24 = (int *)piVar26[1];
          }
          else {
            if (-1 < iVar4) goto LAB_0c8a144e;
            piVar24 = (int *)piVar26[1];
          }
          if (piVar24 == (int *)0x0) goto LAB_0c8a1528;
          piVar5 = piVar26 + 1;
        }
        if (-1 < iVar4) goto LAB_0c8a14f6;
LAB_0c8a1514:
        piVar24 = (int *)*piVar26;
        piVar5 = piVar26;
      } while ((int *)*piVar26 != (int *)0x0);
    }
    else {
      uVar28 = *(uint *)(iVar19 + 0xc);
      uVar29 = *(undefined4 *)(iVar19 + 0x10);
LAB_0c8a1480:
      do {
        piVar26 = piVar24;
        if ((int)((uint)*(byte *)(piVar26 + 4) << 0x1f) < 0) {
          uVar25 = piVar26[5];
          iVar19 = piVar26[6];
        }
        else {
          uVar25 = (uint)(*(byte *)(piVar26 + 4) >> 1);
          iVar19 = (int)piVar26 + 0x11;
        }
        unaff_r10 = uVar25;
        if (uVar28 <= uVar25) {
          unaff_r10 = uVar28;
        }
        iVar4 = FUN_0c130b48(uVar29,iVar19,unaff_r10);
        if (iVar4 == 0) {
          if (uVar25 <= uVar28) {
LAB_0c8a143c:
            iVar19 = FUN_0c130b48(iVar19,uVar29,unaff_r10);
            if (iVar19 == 0) {
              if (uVar28 <= uVar25) goto LAB_0c8a144e;
            }
            else if (-1 < iVar19) goto LAB_0c8a144e;
            if ((int *)piVar26[1] == (int *)0x0) goto LAB_0c8a1528;
            piVar24 = (int *)piVar26[1];
            piVar5 = piVar26 + 1;
            goto LAB_0c8a1480;
          }
        }
        else if (-1 < iVar4) goto LAB_0c8a143c;
        piVar24 = (int *)*piVar26;
        piVar5 = piVar26;
      } while ((int *)*piVar26 != (int *)0x0);
    }
  }
  goto LAB_0c8a152e;
LAB_0c8a144e:
  if (*piVar5 != 0) goto LAB_0c8a1454;
LAB_0c8a152e:
  piVar24 = (int *)FUN_0c689664(0x1c);
  pbVar14 = *(byte **)(unaff_r7 + 8);
  if ((int)((uint)*pbVar14 << 0x1f) < 0) {
    uVar28 = *(uint *)(pbVar14 + 4);
    uVar29 = *(undefined4 *)(pbVar14 + 8);
    if (uVar28 < 0xb) {
      *(char *)(piVar24 + 4) = (char)(uVar28 << 1);
      iVar19 = (int)piVar24 + 0x11;
    }
    else {
      if (0xffffffef < uVar28) {
        uVar32 = 0xc8a1c13;
        heapcheck();
        puVar37 = puRam2013d254;
        uStack_4 = uVar32;
        uStack_8 = uVar29;
        uStack_c = unaff_r10;
        piStack_1c = piVar5;
        piStack_20 = piVar24;
        piStack_24 = piVar26;
        puVar27 = auStack_d0;
        puVar20 = (uint *)0x0;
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
      uVar25 = uVar28 + 0x10 & 0xfffffff0;
      *(uint *)(unaff_r7 + 8) = uVar25;
      iVar19 = FUN_0c689664(uVar25);
      uVar25 = *(uint *)(unaff_r7 + 8);
      piVar24[6] = iVar19;
      piVar24[4] = uVar25 | 1;
      piVar24[5] = uVar28;
    }
    func_0x0c4c7d80(iVar19,uVar29,uVar28 + 1);
  }
  else {
    iVar19 = *(int *)(pbVar14 + 4);
    iVar4 = *(int *)(pbVar14 + 8);
    piVar24[4] = *(int *)pbVar14;
    piVar24[5] = iVar19;
    piVar24[6] = iVar4;
  }
  *piVar24 = 0;
  piVar24[1] = 0;
  iVar19 = *(int *)(unaff_r7 + 0x10);
  piVar24[2] = (int)piVar26;
  *piVar5 = (int)piVar24;
  iVar4 = **(int **)(iVar19 + 0xc);
  if (iVar4 != 0) {
    *(int *)(iVar19 + 0xc) = iVar4;
    piVar24 = (int *)*piVar5;
  }
  iVar19 = *(int *)(unaff_r7 + 0x10);
  piVar5 = *(int **)(iVar19 + 0x10);
  bVar33 = piVar5 == piVar24;
  if (bVar33) {
    iVar19 = 1;
  }
  uVar18 = (undefined1)iVar19;
  if (!bVar33) {
    uVar18 = 0;
  }
  *(undefined1 *)(piVar24 + 3) = uVar18;
  if (!bVar33) {
    do {
      piVar26 = (int *)piVar24[2];
      if ((char)piVar26[3] != '\0') break;
      param_4 = (int *)piVar26[2];
      piVar10 = (int *)*param_4;
      if (piVar26 == piVar10) {
        piVar10 = (int *)param_4[1];
        if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
          if ((int *)*piVar26 != piVar24) {
            piVar24 = (int *)piVar26[1];
            iVar19 = *piVar24;
            piVar26[1] = iVar19;
            if (iVar19 != 0) {
              *(int **)(iVar19 + 8) = piVar26;
              param_4 = (int *)piVar26[2];
            }
            piVar24[2] = (int)param_4;
            piVar5 = (int *)*param_4;
            if (piVar26 == piVar5) {
              *param_4 = (int)piVar24;
            }
            if (piVar26 != piVar5) {
              param_4[1] = (int)piVar24;
            }
            *piVar24 = (int)piVar26;
            piVar26[2] = (int)piVar24;
            param_4 = (int *)piVar24[2];
            piVar26 = piVar24;
          }
          *(undefined1 *)(piVar26 + 3) = 1;
          iVar4 = *param_4;
          *(undefined1 *)(param_4 + 3) = 0;
          iVar19 = *(int *)(iVar4 + 4);
          *param_4 = iVar19;
          if (iVar19 != 0) {
            *(int **)(iVar19 + 8) = param_4;
          }
          piVar5 = (int *)param_4[2];
          *(int **)(iVar4 + 8) = piVar5;
          piVar24 = (int *)*piVar5;
          if (piVar24 == param_4) {
            *piVar5 = iVar4;
          }
          if (piVar24 != param_4) {
            piVar5[1] = iVar4;
          }
          *(int **)(iVar4 + 4) = param_4;
          param_4[2] = iVar4;
          break;
        }
      }
      else if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
        if ((int *)*piVar26 == piVar24) {
          iVar19 = piVar24[1];
          *piVar26 = iVar19;
          if (iVar19 != 0) {
            *(int **)(iVar19 + 8) = piVar26;
            param_4 = (int *)piVar26[2];
          }
          piVar24[2] = (int)param_4;
          piVar5 = (int *)*param_4;
          if (piVar26 == piVar5) {
            *param_4 = (int)piVar24;
          }
          if (piVar26 != piVar5) {
            param_4[1] = (int)piVar24;
          }
          piVar24[1] = (int)piVar26;
          piVar26[2] = (int)piVar24;
          param_4 = (int *)piVar24[2];
          piVar26 = piVar24;
        }
        *(undefined1 *)(piVar26 + 3) = 1;
        param_3 = (int *)param_4[1];
        *(undefined1 *)(param_4 + 3) = 0;
        iVar19 = *param_3;
        param_4[1] = iVar19;
        if (iVar19 != 0) {
          *(int **)(iVar19 + 8) = param_4;
        }
        puVar11 = (undefined4 *)param_4[2];
        param_3[2] = (int)puVar11;
        piVar24 = (int *)*puVar11;
        if (piVar24 == param_4) {
          *puVar11 = param_3;
        }
        if (piVar24 != param_4) {
          puVar11[1] = param_3;
        }
        *param_3 = (int)param_4;
        goto code_r0x0c8a1650;
      }
      *(undefined1 *)(piVar26 + 3) = 1;
      *(bool *)(param_4 + 3) = piVar5 == param_4;
      *(undefined1 *)(piVar10 + 3) = 1;
      piVar24 = param_4;
    } while (piVar5 != param_4);
  }
  *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) = *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) + 1;
  goto LAB_0c8a1454;
LAB_0c8a1528:
  piVar5 = piVar26 + 1;
  goto LAB_0c8a152e;
code_r0x0c8a30d8:
  *puVar6 = *puVar39;
  *puVar39 = *(uint *)puRam2013d250[(int)puVar21];
  *(uint **)puRam2013d250[(int)puVar21] = puVar39;
  puVar39 = (uint *)*puVar6;
  goto joined_r0x0c8a30c6;
code_r0x0c8a2a2c:
  *puVar6 = *puVar30;
  *puVar30 = *(uint *)puRam2013d250[(int)puVar39];
  *(uint **)puRam2013d250[(int)puVar39] = puVar30;
  puVar30 = (uint *)*puVar6;
  goto joined_r0x0c8a2a14;
code_r0x0c8a270a:
  *puVar7 = *puVar30;
  *puVar30 = *(uint *)puRam2013d250[(int)puVar21];
  *(uint **)puRam2013d250[(int)puVar21] = puVar30;
  puVar30 = (uint *)*puVar7;
  goto joined_r0x0c8a26f8;
code_r0x0c8a25b0:
  *puVar37 = *puVar39;
  *puVar39 = *(uint *)puRam2013d23c[(int)puVar21];
  *(uint **)puRam2013d23c[(int)puVar21] = puVar39;
  puVar15 = (uint *)*puVar37;
  goto joined_r0x0c8a25a0;
code_r0x0c8a206c:
  *puVar37 = *puVar21;
  *puVar21 = *(uint *)puRam2013d23c[(int)puVar23];
  *(uint **)puRam2013d23c[(int)puVar23] = puVar21;
  puVar7 = (uint *)*puVar37;
  goto joined_r0x0c8a2048;
LAB_0c8a1c9e:
  do {
    puRam2013d250[(int)puVar20] = 0;
    puVar7 = puRam2013d258;
    puVar20 = (uint *)((int)puVar20 + 1);
  } while (puVar37 != puVar20);
  puRam2013d258 = (uint *)0x0;
  uRam2013d25c = 0;
  if (puVar7 == (uint *)0x0) {
LAB_0c8a2136:
    puStack_bc = &uStack_7c;
LAB_0c8a213c:
    puVar37 = puStack_bc + 7;
    puVar20 = (uint *)*puStack_bc;
    puVar6 = puRam2013d254;
    do {
      puVar7 = puVar6;
      puRam2013d254 = puVar6;
      if (puVar6 != (uint *)0x0) {
        uVar28 = (int)puVar6 - 1;
        if (((uint)puVar6 & uVar28) == 0) {
          puVar30 = (uint *)((uint)puVar20 & uVar28);
        }
        else {
          puVar30 = puVar20;
          if (puVar6 <= puVar20) {
            puVar30 = (uint *)((int)puVar20 - (int)puVar6 * ((uint)puVar20 / (uint)puVar6));
          }
        }
        puVar7 = (uint *)((int)puVar30 << 2);
        if (((int *)puRam2013d250[(int)puVar30] != (int *)0x0) &&
           (piVar24 = *(int **)puRam2013d250[(int)puVar30], piVar24 != (int *)0x0)) {
          if (((uint)puVar6 & uVar28) == 0) {
            do {
              if (puVar20 == (uint *)piVar24[1]) {
                if (puVar20 == (uint *)piVar24[2]) goto joined_r0x0c8a2276;
              }
              else if (puVar30 != (uint *)((uint)piVar24[1] & uVar28)) break;
              piVar24 = (int *)*piVar24;
            } while (piVar24 != (int *)0x0);
          }
          else {
            do {
              puVar15 = (uint *)piVar24[1];
              if (puVar20 == puVar15) {
                if (puVar20 == (uint *)piVar24[2]) goto joined_r0x0c8a2276;
              }
              else {
                if (puVar6 <= puVar15) {
                  puVar15 = (uint *)((int)puVar15 - (int)puVar6 * ((uint)puVar15 / (uint)puVar6));
                }
                if (puVar30 != puVar15) break;
              }
              piVar24 = (int *)*piVar24;
            } while (piVar24 != (int *)0x0);
          }
        }
      }
      puVar15 = (uint *)FUN_0c689664(0x24);
      puVar30 = puVar15 + 2;
      if (puVar30 != (uint *)0x0) {
        uVar28 = puVar37[-5];
        puVar15[2] = puVar37[-7];
        puVar15[4] = uVar28;
        uVar28 = puVar37[-4];
        puVar15[3] = puVar37[-6];
        if ((int)((uint)(byte)uVar28 << 0x1f) < 0) {
          puVar39 = (uint *)puVar37[-3];
          puStack_bc = (uint *)puVar37[-2];
          if (puVar39 < (uint *)0xb) {
            *(char *)(puVar15 + 5) = (char)((int)puVar39 << 1);
            uVar28 = (int)puVar15 + 0x15;
            puStack_c0 = puVar30;
          }
          else {
            cVar34 = (uint *)0xffffffee < puVar39;
            puStack_c8 = puVar30;
            if ((uint *)0xffffffef < puVar39) goto LAB_0c8a3830;
            puStack_c0 = (uint *)((uint)(puVar39 + 4) & 0xfffffff0);
            puStack_c4 = puVar39;
            uVar28 = FUN_0c689664(puStack_c0);
            puStack_c8[4] = (uint)puStack_c4;
            puStack_c8[5] = uVar28;
            puStack_c8[3] = (uint)puStack_c0 | 1;
            puVar39 = puStack_c4;
            puStack_c0 = puStack_c8;
          }
          func_0x0c4c7d80(uVar28,puStack_bc,(int)puVar39 + 1);
          puVar30 = puStack_c0;
        }
        else {
          uVar28 = puVar37[-3];
          uVar25 = puVar37[-2];
          puVar15[5] = puVar37[-4];
          puVar15[6] = uVar28;
          puVar15[7] = uVar25;
        }
        *(char *)(puVar30 + 6) = (char)puVar37[-1];
      }
      fVar35 = fRam2013d260;
      fVar38 = (float)(uRam2013d25c + 1);
      fVar36 = (float)puVar6 * fRam2013d260;
      puVar15[1] = (uint)puVar20;
      *puVar15 = 0;
      if (fVar38 == fVar36 || fVar38 < fVar36 != (NAN(fVar38) || NAN(fVar36))) {
        puVar30 = puRam2013d250;
        if (puVar6 == (uint *)0x0) {
          puVar7 = (uint *)0x1;
          goto LAB_0c8a264e;
        }
LAB_0c8a222c:
        puVar20 = *(uint **)((int)puVar30 + (int)puVar7);
        if (puVar20 == (uint *)0x0) goto LAB_0c8a276e;
LAB_0c8a2236:
        *puVar15 = *puVar20;
        *puVar20 = (uint)puVar15;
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
        fVar35 = (float)FPRoundInt(fVar38 / fVar35,0x20,1,0);
        puVar39 = (uint *)((uint)(0.0 < fVar35) * (int)fVar35);
        if (puVar39 < puVar7) {
          puVar39 = puVar7;
        }
        if (puVar39 == (uint *)0x1) {
          if ((uint *)0x1 < puRam2013d254) {
            puVar39 = (uint *)0x2;
            goto LAB_0c8a294a;
          }
          puVar7 = (uint *)FUN_0c689664(8);
          if (puRam2013d250 != (uint *)0x0) {
            puVar39 = (uint *)0x2;
            puVar6 = puRam2013d250;
            puRam2013d250 = puVar7;
            goto LAB_0c8a269c;
          }
          puRam2013d250 = puVar7;
          *puVar7 = 0;
          puVar39 = (uint *)0x2;
          puRam2013d254 = (uint *)0x2;
LAB_0c8a26ba:
          iVar19 = 4;
          do {
            *(undefined4 *)((int)puRam2013d250 + iVar19) = 0;
            puVar7 = puRam2013d258;
            iVar19 = iVar19 + 4;
          } while (iVar19 != (int)puVar39 * 4);
          if (puRam2013d258 != (uint *)0x0) {
            uVar28 = (int)puVar39 - 1;
            puVar6 = (uint *)puRam2013d258[1];
            if ((uVar28 & (uint)puVar39) != 0) {
              if (puVar39 <= puVar6) {
                puVar6 = (uint *)((int)puVar6 - (int)puVar39 * ((uint)puVar6 / (uint)puVar39));
              }
              puRam2013d250[(int)puVar6] = (uint)&puRam2013d258;
              puVar30 = (uint *)*puVar7;
joined_r0x0c8a26f8:
              if (puVar30 != (uint *)0x0) {
                do {
                  puVar21 = (uint *)puVar30[1];
                  if (puVar39 <= puVar21) {
                    puVar21 = (uint *)((int)puVar21 - (int)puVar39 * ((uint)puVar21 / (uint)puVar39)
                                      );
                  }
                  if (puVar21 != puVar6) {
                    if (puRam2013d250[(int)puVar21] != 0) goto code_r0x0c8a270a;
                    puRam2013d250[(int)puVar21] = (uint)puVar7;
                  }
                  puVar23 = (uint *)*puVar30;
                  puVar6 = puVar21;
                  puVar7 = puVar30;
                  puVar30 = puVar23;
                  if (puVar23 == (uint *)0x0) break;
                } while( true );
              }
              goto LAB_0c8a274a;
            }
LAB_0c8a2d44:
            puVar7 = puRam2013d258;
            puRam2013d250[(uint)puVar6 & uVar28] = (uint)&puRam2013d258;
            uVar25 = (uint)puVar6 & uVar28;
            puVar6 = (uint *)*puVar7;
            while (puVar30 = puVar6, puVar30 != (uint *)0x0) {
              uVar12 = puVar30[1] & uVar28;
              if (uVar12 != uVar25) {
                if (puRam2013d250[uVar12] == 0) {
                  puRam2013d250[uVar12] = (uint)puVar7;
                }
                else {
                  *puVar7 = *puVar30;
                  *puVar30 = *(uint *)puRam2013d250[uVar12];
                  *(uint **)puRam2013d250[uVar12] = puVar30;
                  uVar12 = uVar25;
                  puVar30 = puVar7;
                }
              }
              uVar25 = uVar12;
              puVar7 = puVar30;
              puVar6 = (uint *)*puVar30;
            }
          }
        }
        else {
          if (((int)puVar39 - 1U & (uint)puVar39) != 0) {
            puVar39 = (uint *)FUN_0c14b6ec(puVar39);
          }
          if (puRam2013d254 < puVar39) {
            cVar34 = (uint *)0x3fffffff < puVar39;
            puVar6 = puRam2013d254;
            if ((bool)cVar34) goto LAB_0c8a3830;
            puVar7 = (uint *)FUN_0c689664((int)puVar39 << 2);
            bVar33 = puRam2013d250 != (uint *)0x0;
            puVar6 = puRam2013d250;
            puRam2013d250 = puVar7;
            if (bVar33) {
LAB_0c8a269c:
              FUN_0c688864(puVar6,(int)puRam2013d254 << 2);
            }
            puRam2013d254 = puVar39;
            *puRam2013d250 = 0;
            if (puVar39 != (uint *)0x1) goto LAB_0c8a26ba;
            if (puRam2013d258 != (uint *)0x0) {
              uVar28 = 0;
              puVar6 = (uint *)puRam2013d258[1];
              goto LAB_0c8a2d44;
            }
          }
          else {
LAB_0c8a294a:
            puVar6 = puRam2013d254;
            if (puVar39 < puRam2013d254) {
              fVar35 = (float)FPRoundInt((float)uRam2013d25c / fRam2013d260,0x20,1,0);
              puVar7 = (uint *)((uint)(0.0 < fVar35) * (int)fVar35);
              if ((puRam2013d254 < (uint *)0x3) ||
                 (((int)puRam2013d254 - 1U & (uint)puRam2013d254) != 0)) {
                puVar7 = (uint *)FUN_0c14b6ec();
                if (puVar39 < puVar7) {
LAB_0c8a2a78:
                  puVar39 = puVar7;
                  if (puVar6 <= puVar7) goto LAB_0c8a274a;
                }
                else {
LAB_0c8a2ee0:
                  puVar7 = puRam2013d250;
                  if (puVar39 == (uint *)0x0) {
                    if (puRam2013d250 == (uint *)0x0) {
                      puVar30 = (uint *)0x0;
                      puRam2013d250 = puVar39;
                    }
                    else {
                      puRam2013d250 = puVar39;
                      FUN_0c688864(puVar7,(int)puRam2013d254 << 2);
                      puVar30 = puRam2013d250;
                    }
                    puVar6 = (uint *)0x0;
                    puVar7 = (uint *)((int)puVar20 << 2);
                    puRam2013d254 = puVar39;
                    goto LAB_0c8a222c;
                  }
                }
LAB_0c8a2990:
                cVar34 = (uint *)0x3fffffff < puVar39;
                if ((bool)cVar34) goto LAB_0c8a3830;
              }
              else {
                if ((uint *)0x1 < puVar7) {
                  puVar7 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar7 + -1) & 0xff));
                  if (puVar39 < puVar7) goto LAB_0c8a2a78;
                  goto LAB_0c8a2990;
                }
                if (puVar7 <= puVar39) goto LAB_0c8a2ee0;
                puVar39 = (uint *)0x1;
              }
              puStack_bc = puVar39;
              puVar6 = (uint *)FUN_0c689664((int)puVar39 * 4);
              puVar7 = puRam2013d250;
              bVar33 = puRam2013d250 != (uint *)0x0;
              puRam2013d250 = puVar6;
              if (bVar33) {
                FUN_0c688864(puVar7,(int)puRam2013d254 << 2);
              }
              uVar28 = 0;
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
                } while ((int)puVar39 * 4 - iVar19 != 0);
                if (puRam2013d258 != (uint *)0x0) {
                  uVar28 = (int)puStack_bc - 1;
                  puVar7 = (uint *)puRam2013d258[1];
                  if ((uVar28 & (uint)puStack_bc) != 0) {
                    if (puStack_bc <= puVar7) {
                      puVar7 = (uint *)((int)puVar7 -
                                       (int)puStack_bc * ((uint)puVar7 / (uint)puStack_bc));
                    }
                    puRam2013d250[(int)puVar7] = (uint)&puRam2013d258;
                    puVar30 = (uint *)*puVar6;
joined_r0x0c8a2a14:
                    if (puVar30 != (uint *)0x0) {
                      do {
                        puVar39 = (uint *)puVar30[1];
                        if (puStack_bc <= puVar39) {
                          puVar39 = (uint *)((int)puVar39 -
                                            (int)puStack_bc * ((uint)puVar39 / (uint)puStack_bc));
                        }
                        if (puVar39 != puVar7) {
                          if (puRam2013d250[(int)puVar39] != 0) goto code_r0x0c8a2a2c;
                          puRam2013d250[(int)puVar39] = (uint)puVar6;
                        }
                        puVar21 = (uint *)*puVar30;
                        puVar6 = puVar30;
                        puVar30 = puVar21;
                        puVar7 = puVar39;
                        if (puVar21 == (uint *)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c8a274a;
                  }
LAB_0c8a36d8:
                  puVar6 = puRam2013d258;
                  puRam2013d250[(uint)puVar7 & uVar28] = (uint)&puRam2013d258;
                  uVar25 = (uint)puVar7 & uVar28;
                  puVar7 = (uint *)*puVar6;
                  while (puVar30 = puVar7, puVar30 != (uint *)0x0) {
                    uVar12 = puVar30[1] & uVar28;
                    if (uVar12 != uVar25) {
                      if (puRam2013d250[uVar12] == 0) {
                        puRam2013d250[uVar12] = (uint)puVar6;
                      }
                      else {
                        *puVar6 = *puVar30;
                        *puVar30 = *(uint *)puRam2013d250[uVar12];
                        *(uint **)puRam2013d250[uVar12] = puVar30;
                        puVar30 = puVar6;
                        uVar12 = uVar25;
                      }
                    }
                    uVar25 = uVar12;
                    puVar6 = puVar30;
                    puVar7 = (uint *)*puVar30;
                  }
                }
              }
            }
          }
        }
LAB_0c8a274a:
        puVar6 = puRam2013d254;
        puVar30 = puRam2013d250;
        if (((int)puRam2013d254 - 1U & (uint)puRam2013d254) == 0) {
          puVar20 = (uint *)((uint)puVar20 & (int)puRam2013d254 - 1U);
LAB_0c8a2804:
          puVar7 = (uint *)((int)puVar20 << 2);
          goto LAB_0c8a222c;
        }
        if (puVar20 < puRam2013d254) goto LAB_0c8a2804;
        iVar19 = (int)puVar20 - (int)puRam2013d254 * ((uint)puVar20 / (uint)puRam2013d254);
        puVar7 = (uint *)(iVar19 * 4);
        puVar20 = (uint *)puRam2013d250[iVar19];
        if (puVar20 != (uint *)0x0) goto LAB_0c8a2236;
LAB_0c8a276e:
        puVar20 = puVar15;
        *puVar15 = (uint)puRam2013d258;
        puRam2013d258 = puVar20;
        *(uint ***)((int)puVar30 + (int)puVar7) = &puRam2013d258;
        if (*puVar15 != 0) {
          puVar20 = *(uint **)(*puVar15 + 4);
          if (((uint)puVar6 & (int)puVar6 - 1U) == 0) {
            puVar20 = (uint *)((uint)puVar20 & (int)puVar6 - 1U);
          }
          else if (puVar6 <= puVar20) {
            puVar20 = (uint *)((int)puVar20 - (int)puVar6 * ((uint)puVar20 / (uint)puVar6));
          }
          puRam2013d250[(int)puVar20] = (uint)puVar15;
        }
      }
      uRam2013d25c = uRam2013d25c + 1;
joined_r0x0c8a2276:
      if (puVar37 == &uStack_28) goto LAB_0c8a1dde;
      puVar37 = puVar37 + 7;
      puVar20 = (uint *)puVar37[-7];
      puVar6 = puRam2013d254;
    } while( true );
  }
  puVar37 = &uStack_60;
  do {
    puVar30 = puVar7 + 2;
    puVar7[2] = puVar37[-7];
    puVar7[3] = puVar37[-6];
    puVar7[4] = puVar37[-5];
    puStack_bc = puVar37;
    FUN_0c15daf8(puVar7 + 5,puVar37 + -4);
    puVar6 = (uint *)*puVar30;
    *(char *)(puVar7 + 8) = (char)puVar37[-1];
    puVar20 = (uint *)*puVar7;
    puVar7[1] = (uint)puVar6;
    if (puRam2013d254 == (uint *)0x0) {
      fVar35 = (float)FPRoundInt((float)(uRam2013d25c + 1) / fRam2013d260,0x20,1,0);
      puVar30 = (uint *)((uint)(0.0 < fVar35) * (int)fVar35);
      if (puVar30 < (uint *)0x2) {
        puVar6 = (uint *)FUN_0c689664(8);
        if (puRam2013d250 != (uint *)0x0) {
          puVar30 = (uint *)0x2;
          puVar15 = puRam2013d250;
          puRam2013d250 = puVar6;
          goto LAB_0c8a306c;
        }
        puVar30 = (uint *)0x2;
        puRam2013d250 = puVar6;
        *puVar6 = 0;
        puRam2013d254 = (uint *)0x2;
LAB_0c8a3088:
        iVar19 = 4;
        do {
          *(undefined4 *)((int)puRam2013d250 + iVar19) = 0;
          puVar6 = puRam2013d258;
          iVar19 = iVar19 + 4;
        } while ((int)puVar30 * 4 - iVar19 != 0);
        if (puRam2013d258 != (uint *)0x0) {
          uVar28 = (int)puVar30 - 1;
          puVar15 = (uint *)puRam2013d258[1];
          if ((uVar28 & (uint)puVar30) != 0) {
            if (puVar30 <= puVar15) {
              puVar15 = (uint *)((int)puVar15 - (int)puVar30 * ((uint)puVar15 / (uint)puVar30));
            }
            puRam2013d250[(int)puVar15] = (uint)&puRam2013d258;
            puVar39 = (uint *)*puVar6;
joined_r0x0c8a30c6:
            if (puVar39 != (uint *)0x0) {
              do {
                puVar21 = (uint *)puVar39[1];
                if (puVar30 <= puVar21) {
                  puVar21 = (uint *)((int)puVar21 - (int)puVar30 * ((uint)puVar21 / (uint)puVar30));
                }
                if (puVar21 != puVar15) {
                  if (puRam2013d250[(int)puVar21] != 0) goto code_r0x0c8a30d8;
                  puRam2013d250[(int)puVar21] = (uint)puVar6;
                }
                puVar23 = (uint *)*puVar39;
                puVar15 = puVar21;
                puVar6 = puVar39;
                puVar39 = puVar23;
                if (puVar23 == (uint *)0x0) break;
              } while( true );
            }
            goto LAB_0c8a3118;
          }
          goto LAB_0c8a3414;
        }
      }
      else {
        if (puVar30 == (uint *)0x0) {
          puVar30 = (uint *)0x1;
        }
        if (((int)puVar30 - 1U & (uint)puVar30) != 0) goto LAB_0c8a32f6;
LAB_0c8a3052:
        cVar34 = (uint *)0x3fffffff < puVar30;
        puVar6 = puRam2013d254;
        if ((bool)cVar34) goto LAB_0c8a3830;
        puVar6 = (uint *)FUN_0c689664((int)puVar30 << 2);
        bVar33 = puRam2013d250 != (uint *)0x0;
        puVar15 = puRam2013d250;
        puRam2013d250 = puVar6;
        if (bVar33) {
LAB_0c8a306c:
          FUN_0c688864(puVar15,(int)puRam2013d254 << 2);
        }
        puRam2013d254 = puVar30;
        *puRam2013d250 = 0;
        if (puVar30 != (uint *)0x1) goto LAB_0c8a3088;
        if (puRam2013d258 == (uint *)0x0) goto LAB_0c8a3118;
        uVar28 = 0;
        puVar15 = (uint *)puRam2013d258[1];
LAB_0c8a3414:
        puVar6 = puRam2013d258;
        puRam2013d250[(uint)puVar15 & uVar28] = (uint)&puRam2013d258;
        uVar25 = (uint)puVar15 & uVar28;
        puVar30 = (uint *)*puVar6;
        while (puVar15 = puVar30, puVar15 != (uint *)0x0) {
          uVar12 = puVar15[1] & uVar28;
          if (uVar12 != uVar25) {
            if (puRam2013d250[uVar12] == 0) {
              puRam2013d250[uVar12] = (uint)puVar6;
            }
            else {
              *puVar6 = *puVar15;
              *puVar15 = *(uint *)puRam2013d250[uVar12];
              *(uint **)puRam2013d250[uVar12] = puVar15;
              uVar12 = uVar25;
              puVar15 = puVar6;
            }
          }
          uVar25 = uVar12;
          puVar6 = puVar15;
          puVar30 = (uint *)*puVar15;
        }
      }
LAB_0c8a3118:
      uVar28 = (int)puRam2013d254 - 1;
      puVar6 = (uint *)puVar7[1];
      puVar15 = (uint *)((uint)puRam2013d254 & uVar28);
LAB_0c8a3128:
      puVar21 = puRam2013d254;
      puVar39 = puRam2013d250;
      if (puVar15 == (uint *)0x0) goto LAB_0c8a3232;
      if (puRam2013d254 <= puVar6) {
        puVar6 = (uint *)((int)puVar6 - (int)puRam2013d254 * ((uint)puVar6 / (uint)puRam2013d254));
      }
      puVar30 = (uint *)puRam2013d250[(int)puVar6];
      if (puVar30 == (uint *)0x0) goto LAB_0c8a3240;
LAB_0c8a3142:
      *puVar7 = *puVar30;
      *puVar30 = (uint)puVar7;
    }
    else {
      uVar28 = (int)puRam2013d254 - 1;
      puVar15 = (uint *)((uint)puRam2013d254 & uVar28);
      if (puVar15 == (uint *)0x0) {
        puStack_c0 = (uint *)((uint)puVar6 & uVar28);
LAB_0c8a1d16:
        piVar24 = (int *)puRam2013d250[(int)puStack_c0];
        if (piVar24 == (int *)0x0) goto LAB_0c8a3294;
LAB_0c8a1d24:
        piVar24 = (int *)*piVar24;
        if (piVar24 == (int *)0x0) goto LAB_0c8a3294;
        if (puVar15 == (uint *)0x0) {
          do {
            while (puVar39 = puStack_c0, puVar6 != (uint *)piVar24[1]) {
              if ((puStack_c0 != (uint *)(uVar28 & (uint)piVar24[1])) ||
                 (piVar24 = (int *)*piVar24, piVar24 == (int *)0x0)) goto LAB_0c8a3162;
            }
            if (piVar24[2] == *puVar30) goto LAB_0c8a1d86;
            piVar24 = (int *)*piVar24;
          } while (piVar24 != (int *)0x0);
        }
        else {
          do {
            puVar21 = (uint *)piVar24[1];
            puVar39 = puVar15;
            if (puVar6 == puVar21) {
              if (*puVar30 == piVar24[2]) goto LAB_0c8a1d86;
            }
            else {
              if (puRam2013d254 <= puVar21) {
                puVar21 = (uint *)((int)puVar21 -
                                  (int)puRam2013d254 * ((uint)puVar21 / (uint)puRam2013d254));
              }
              if (puStack_c0 != puVar21) break;
            }
            piVar24 = (int *)*piVar24;
          } while (piVar24 != (int *)0x0);
        }
LAB_0c8a3162:
        puStack_c0 = puVar39;
        fVar36 = (float)(uRam2013d25c + 1);
        fVar35 = (float)puRam2013d254 * fRam2013d260;
        if (fVar36 != fVar35 && fVar36 < fVar35 == (NAN(fVar36) || NAN(fVar35))) goto LAB_0c8a318c;
        puVar15 = (uint *)((uint)puRam2013d254 & uVar28);
        goto LAB_0c8a3128;
      }
      puStack_c0 = puVar6;
      if (puVar6 < puRam2013d254) goto LAB_0c8a1d16;
      puStack_c0 = (uint *)((int)puVar6 - (int)puRam2013d254 * ((uint)puVar6 / (uint)puRam2013d254))
      ;
      piVar24 = (int *)puRam2013d250[(int)puStack_c0];
      if (piVar24 != (int *)0x0) goto LAB_0c8a1d24;
LAB_0c8a3294:
      fVar36 = (float)(uRam2013d25c + 1);
      fVar35 = (float)puRam2013d254 * fRam2013d260;
      if (fVar36 == fVar35 || fVar36 < fVar35 != (NAN(fVar36) || NAN(fVar35))) goto LAB_0c8a3128;
LAB_0c8a318c:
      puVar6 = (uint *)((int)puRam2013d254 * 2);
      if (puRam2013d254 < (uint *)0x3) {
        fVar35 = (float)FPRoundInt(fVar36 / fRam2013d260,0x20,1,0);
        puVar30 = (uint *)((uint)(0.0 < fVar35) * (int)fVar35);
        if (puVar30 < (uint *)((int)puVar6 + 1)) {
          puVar30 = (uint *)((int)puVar6 + 1);
        }
        if (((int)puVar30 - 1U & (uint)puVar30) == 0) goto LAB_0c8a3052;
LAB_0c8a32f6:
        puVar30 = (uint *)FUN_0c14b6ec(puVar30);
LAB_0c8a31c0:
        if (puRam2013d254 < puVar30) goto LAB_0c8a3052;
        if (puVar30 < puRam2013d254) goto LAB_0c8a31c8;
        goto LAB_0c8a3118;
      }
      fVar35 = (float)FPRoundInt(fVar36 / fRam2013d260,0x20,1,0);
      puVar39 = (uint *)((uint)(0.0 < fVar35) * (int)fVar35);
      if (puVar15 != (uint *)0x0) {
        puVar6 = (uint *)((int)puVar6 + 1);
      }
      puVar30 = puVar6;
      if (puVar6 < puVar39) {
        puVar30 = puVar39;
      }
      if (puVar30 != (uint *)0x1) {
        if (((int)puVar30 - 1U & (uint)puVar30) != 0) goto LAB_0c8a32f6;
        goto LAB_0c8a31c0;
      }
      puVar30 = (uint *)0x2;
LAB_0c8a31c8:
      puVar6 = puRam2013d254;
      fVar35 = (float)FPRoundInt((float)uRam2013d25c / fRam2013d260,0x20,1,0);
      puVar15 = (uint *)((uint)(0.0 < fVar35) * (int)fVar35);
      if (((uint *)0x2 < puRam2013d254) && (((int)puRam2013d254 - 1U & (uint)puRam2013d254) == 0)) {
        if ((uint *)0x1 < puVar15) {
          puVar15 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar15 + -1) & 0xff));
          if (puVar30 < puVar15) goto LAB_0c8a333e;
          goto LAB_0c8a3344;
        }
        if (puVar15 <= puVar30) goto LAB_0c8a31fe;
        puVar30 = (uint *)0x1;
LAB_0c8a334c:
        puVar15 = (uint *)FUN_0c689664((int)puVar30 * 4);
        puVar6 = puRam2013d250;
        bVar33 = puRam2013d250 != (uint *)0x0;
        puRam2013d250 = puVar15;
        if (bVar33) {
          FUN_0c688864(puVar6,(int)puRam2013d254 << 2);
        }
        uVar28 = 0;
        puRam2013d254 = puVar30;
        *puRam2013d250 = 0;
        if (puVar30 == (uint *)0x1) {
          if (puRam2013d258 != (uint *)0x0) {
            puVar6 = (uint *)puRam2013d258[1];
LAB_0c8a3758:
            puVar30 = puRam2013d258;
            puRam2013d250[(uint)puVar6 & uVar28] = (uint)&puRam2013d258;
            uVar25 = (uint)puVar6 & uVar28;
            puVar6 = (uint *)*puVar30;
            while (puVar15 = puVar6, puVar15 != (uint *)0x0) {
              uVar12 = puVar15[1] & uVar28;
              if (uVar12 != uVar25) {
                if (puRam2013d250[uVar12] == 0) {
                  puRam2013d250[uVar12] = (uint)puVar30;
                }
                else {
                  *puVar30 = *puVar15;
                  *puVar15 = *(uint *)puRam2013d250[uVar12];
                  *(uint **)puRam2013d250[uVar12] = puVar15;
                  uVar12 = uVar25;
                  puVar15 = puVar30;
                }
              }
              uVar25 = uVar12;
              puVar30 = puVar15;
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
          } while ((int)puVar30 * 4 != iVar19);
          if (puRam2013d258 != (uint *)0x0) {
            uVar28 = (int)puVar30 - 1;
            puVar6 = (uint *)puRam2013d258[1];
            if ((uVar28 & (uint)puVar30) == 0) goto LAB_0c8a3758;
            if (puVar30 <= puVar6) {
              puVar6 = (uint *)((int)puVar6 - (int)puVar30 * ((uint)puVar6 / (uint)puVar30));
            }
            puRam2013d250[(int)puVar6] = (uint)&puRam2013d258;
LAB_0c8a33ba:
            puVar21 = puVar15;
            puVar39 = puVar6;
            puVar15 = (uint *)*puVar21;
            if (puVar15 != (uint *)0x0) {
              while( true ) {
                puVar6 = (uint *)puVar15[1];
                if (puVar30 <= puVar6) {
                  puVar6 = (uint *)((int)puVar6 - (int)puVar30 * ((uint)puVar6 / (uint)puVar30));
                }
                if (puVar6 == puVar39) goto LAB_0c8a33ba;
                if (puRam2013d250[(int)puVar6] == 0) break;
                *puVar21 = *puVar15;
                *puVar15 = *(uint *)puRam2013d250[(int)puVar6];
                *(uint **)puRam2013d250[(int)puVar6] = puVar15;
                puVar15 = (uint *)*puVar21;
                if (puVar15 == (uint *)0x0) goto LAB_0c8a3118;
              }
              puRam2013d250[(int)puVar6] = (uint)puVar21;
              goto LAB_0c8a33ba;
            }
          }
        }
        goto LAB_0c8a3118;
      }
      puVar15 = (uint *)FUN_0c14b6ec(puVar15);
      if (puVar30 < puVar15) {
LAB_0c8a333e:
        puVar30 = puVar15;
        if (puVar6 <= puVar15) goto LAB_0c8a3118;
LAB_0c8a3344:
        cVar34 = (uint *)0x3fffffff < puVar30;
        if (!(bool)cVar34) goto LAB_0c8a334c;
        goto LAB_0c8a3830;
      }
LAB_0c8a31fe:
      puVar15 = puRam2013d250;
      if (puVar30 != (uint *)0x0) goto LAB_0c8a3344;
      if (puRam2013d250 == (uint *)0x0) {
        puVar39 = (uint *)0x0;
        puRam2013d250 = puVar30;
      }
      else {
        puRam2013d250 = puVar30;
        FUN_0c688864(puVar15,(int)puRam2013d254 << 2);
        puVar39 = puRam2013d250;
      }
      uVar28 = 0xffffffff;
      puVar6 = (uint *)puVar7[1];
      puVar21 = (uint *)0x0;
      puRam2013d254 = puVar30;
LAB_0c8a3232:
      puVar6 = (uint *)((uint)puVar6 & uVar28);
      puVar30 = (uint *)puVar39[(int)puVar6];
      puVar15 = (uint *)0x0;
      if (puVar30 != (uint *)0x0) goto LAB_0c8a3142;
LAB_0c8a3240:
      *puVar7 = (uint)puRam2013d258;
      puRam2013d258 = puVar7;
      puRam2013d250[(int)puVar6] = (uint)&puRam2013d258;
      if (*puVar7 != 0) {
        puVar6 = *(uint **)(*puVar7 + 4);
        if (puVar15 == (uint *)0x0) {
          puVar6 = (uint *)((uint)puVar6 & uVar28);
        }
        else if (puVar21 <= puVar6) {
          puVar6 = (uint *)((int)puVar6 - (int)puVar21 * ((uint)puVar6 / (uint)puVar21));
        }
        puRam2013d250[(int)puVar6] = (uint)puVar7;
      }
    }
    uRam2013d25c = uRam2013d25c + 1;
    puVar39 = puStack_c0;
LAB_0c8a1d86:
    puStack_c0 = puVar39;
    if (puVar20 == (uint *)0x0) goto LAB_0c8a1dd2;
    puVar37 = puVar37 + 7;
    puVar7 = puVar20;
  } while (&uStack_c != puVar37);
  bVar1 = (byte)puVar20[5];
  puVar37 = (uint *)*puVar20;
  while( true ) {
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(puVar20[7],puVar20[5] & 0xfffffffe);
      FUN_0c688864(puVar20,0x24);
    }
    else {
      FUN_0c688864(puVar20,0x24);
    }
    if (puVar37 == (uint *)0x0) break;
    bVar1 = (byte)puVar37[5];
    puVar20 = puVar37;
    puVar37 = (uint *)*puVar37;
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
  puVar37 = puRam2013d240;
  puVar20 = (uint *)0x0;
  uStack_98 = CONCAT31(uStack_98._1_3_,2);
  uStack_a3 = uRam2cb493a4;
  uStack_a1 = 0;
  auStack_a8._1_3_ = (undefined3)uRam2cb493a0;
  auStack_a8[0] = 0xc;
  cStack_a4 = (char)((uint)uRam2cb493a0 >> 0x18);
  puStack_9c = &UNK_0c95eefd;
  if (puRam2013d240 == (uint *)0x0) {
LAB_0c8a227a:
    puVar37 = puRam2013d240;
    uVar28 = 6;
    puVar20 = (uint *)(auStack_a8 + 1);
    do {
      puVar7 = puVar20 + 1;
      uVar28 = uVar28 * 0x5bd1e995 ^
               (*puVar20 * 0x5bd1e995 ^ *puVar20 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
      puVar20 = puVar7;
    } while (puVar7 != (uint *)&uStack_a3);
    uStack_a3._1_1_ = (byte)((ushort)uVar2 >> 8);
    uStack_a3._0_1_ = (byte)uVar2;
    uVar28 = ((uint)(byte)uStack_a3 ^ uVar28 ^ (uint)uStack_a3._1_1_ << 8) * 0x5bd1e995;
    uVar28 = (uVar28 ^ uVar28 >> 0xd) * 0x5bd1e995;
    puVar6 = (uint *)(uVar28 ^ uVar28 >> 0xf);
    puVar20 = puStack_c4;
    uStack_a3 = uVar2;
    if (puRam2013d240 == (uint *)0x0) {
      puStack_bc = puRam2013d240;
    }
    else {
      uVar28 = (int)puRam2013d240 - 1;
      puStack_c0 = (uint *)((uint)puRam2013d240 & uVar28);
      if (puStack_c0 == (uint *)0x0) {
        puVar7 = (uint *)((uint)puVar6 & uVar28);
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
        for (piVar24 = *(int **)puRam2013d23c[(int)puVar7]; piVar24 != (int *)0x0;
            piVar24 = (int *)*piVar24) {
          puVar30 = (uint *)piVar24[1];
          if (puVar6 == puVar30) {
LAB_0c8a234c:
            uVar25 = (uint)*(byte *)(piVar24 + 2);
            piVar5 = piVar24 + 2;
            if ((int)(uVar25 << 0x1f) < 0) goto LAB_0c8a2358;
LAB_0c8a2480:
            if (uVar25 >> 1 == 6) {
              pcVar13 = (char *)((int)puStack_c4 + -1);
              piVar26 = piVar5;
              while( true ) {
                piVar26 = (int *)((int)piVar26 + 1);
                pcVar13 = pcVar13 + 1;
                if (*(char *)piVar26 != *pcVar13) break;
                if ((char *)((int)piVar5 + ((uVar25 >> 1) - (int)piVar26)) == (char *)0x0)
                goto LAB_0c8a23f8;
              }
            }
          }
          else {
            puVar20 = puStack_c4;
            if (puStack_c0 != (uint *)0x0) {
              do {
                if (puVar37 <= puVar30) {
                  puVar30 = (uint *)((int)puVar30 - (int)puVar37 * ((uint)puVar30 / (uint)puVar37));
                }
                if ((puVar7 != puVar30) || (piVar24 = (int *)*piVar24, piVar24 == (int *)0x0))
                goto LAB_0c8a2376;
                puVar30 = (uint *)piVar24[1];
              } while (puVar6 != puVar30);
              goto LAB_0c8a234c;
            }
            do {
              if ((puVar7 != (uint *)(uVar28 & (uint)puVar30)) ||
                 (piVar24 = (int *)*piVar24, piVar24 == (int *)0x0)) goto LAB_0c8a2376;
              puVar30 = (uint *)piVar24[1];
            } while (puVar6 != puVar30);
            uVar25 = (uint)*(byte *)(piVar24 + 2);
            piVar5 = piVar24 + 2;
            if (-1 < (int)(uVar25 << 0x1f)) goto LAB_0c8a2480;
LAB_0c8a2358:
            if ((piVar5[1] == 6) && (iVar19 = FUN_0c130b48(piVar5[2],puStack_c4), iVar19 == 0))
            goto LAB_0c8a23f8;
          }
          puVar20 = puStack_c4;
        }
      }
    }
LAB_0c8a2376:
    puStack_c4 = puVar20;
    puVar20 = (uint *)FUN_0c689664(0x1c);
    uVar28 = uStack_a0;
    if (puVar20 + 2 != (uint *)0x0) {
      if ((int)auStack_a8 << 0x1f < 0) {
        uVar25 = CONCAT13(uStack_a1,CONCAT21(uStack_a3,cStack_a4));
        if (uVar25 < 0xb) {
          *(char *)(puVar20 + 2) = cStack_a4 << 1;
          uVar12 = (int)puVar20 + 9;
        }
        else {
          cVar34 = 0xffffffee < uVar25;
          if (0xffffffef < uVar25) goto LAB_0c8a3830;
          puStack_c0 = (uint *)(uVar25 + 0x10 & 0xfffffff0);
          uVar12 = FUN_0c689664(puStack_c0);
          puVar20[4] = uVar12;
          puVar20[2] = (uint)puStack_c0 | 1;
          puVar20[3] = uVar25;
        }
        func_0x0c4c7d80(uVar12,uVar28,uVar25 + 1);
      }
      else {
        puVar20[2] = (uint)auStack_a8;
        puVar20[3] = CONCAT13(uStack_a1,CONCAT21(uStack_a3,cStack_a4));
        puVar20[4] = uStack_a0;
      }
      puVar20[5] = (uint)puStack_9c;
      puVar20[6] = uStack_98;
    }
    fVar35 = fRam2013d24c;
    fVar38 = (float)(uRam2013d248 + 1);
    fVar36 = (float)puVar37 * fRam2013d24c;
    puVar20[1] = (uint)puVar6;
    *puVar20 = 0;
    if (fVar38 == fVar36 || fVar38 < fVar36 != (NAN(fVar38) || NAN(fVar36))) {
      puVar7 = puRam2013d23c;
      if (puVar37 == (uint *)0x0) {
        puVar7 = (uint *)0x1;
        goto LAB_0c8a24fc;
      }
LAB_0c8a23e4:
      puVar6 = *(uint **)((int)puVar7 + (int)puStack_bc);
      if (puVar6 == (uint *)0x0) goto LAB_0c8a2614;
LAB_0c8a23ec:
      *puVar20 = *puVar6;
      *puVar6 = (uint)puVar20;
    }
    else {
      puVar7 = (uint *)((int)puVar37 * 2);
      if (puVar37 < (uint *)0x3) {
        puVar7 = (uint *)((int)puVar7 + 1);
      }
      else if (((int)puVar37 - 1U & (uint)puVar37) != 0) {
        puVar7 = (uint *)((int)puVar7 + 1);
      }
LAB_0c8a24fc:
      fVar35 = (float)FPRoundInt(fVar38 / fVar35,0x20,1,0);
      puVar30 = (uint *)((uint)(0.0 < fVar35) * (int)fVar35);
      if (puVar30 < puVar7) {
        puVar30 = puVar7;
      }
      if (puVar30 == (uint *)0x1) {
        if ((uint *)0x1 < puRam2013d240) {
          puVar30 = (uint *)0x2;
          goto LAB_0c8a2824;
        }
        puVar37 = (uint *)FUN_0c689664(8);
        if (puRam2013d23c != (uint *)0x0) {
          puVar30 = (uint *)0x2;
          puVar7 = puRam2013d23c;
          puRam2013d23c = puVar37;
LAB_0c8a2546:
          FUN_0c688864(puVar7,(int)puRam2013d240 << 2);
          goto LAB_0c8a2550;
        }
        puVar30 = (uint *)0x2;
        puRam2013d23c = puVar37;
        *puVar37 = 0;
        puRam2013d240 = (uint *)0x2;
LAB_0c8a2560:
        iVar19 = 4;
        do {
          *(undefined4 *)((int)puRam2013d23c + iVar19) = 0;
          puVar37 = puRam2013d244;
          iVar19 = iVar19 + 4;
        } while ((int)puVar30 * 4 != iVar19);
        if (puRam2013d244 != (uint *)0x0) {
          uVar28 = (int)puVar30 - 1;
          puVar7 = (uint *)puRam2013d244[1];
          if ((uVar28 & (uint)puVar30) != 0) {
            if (puVar30 <= puVar7) {
              puVar7 = (uint *)((int)puVar7 - (int)puVar30 * ((uint)puVar7 / (uint)puVar30));
            }
            puRam2013d23c[(int)puVar7] = (uint)&puRam2013d244;
            puVar15 = (uint *)*puVar37;
joined_r0x0c8a25a0:
            if (puVar15 != (uint *)0x0) {
              do {
                puVar39 = puVar15;
                puVar21 = (uint *)puVar39[1];
                if (puVar30 <= puVar21) {
                  puVar21 = (uint *)((int)puVar21 - (int)puVar30 * ((uint)puVar21 / (uint)puVar30));
                }
                if (puVar21 != puVar7) {
                  if (puRam2013d23c[(int)puVar21] != 0) goto code_r0x0c8a25b0;
                  puRam2013d23c[(int)puVar21] = (uint)puVar37;
                }
                puVar15 = (uint *)*puVar39;
                puVar37 = puVar39;
                puVar7 = puVar21;
                if ((uint *)*puVar39 == (uint *)0x0) break;
              } while( true );
            }
            goto LAB_0c8a25ec;
          }
LAB_0c8a2cba:
          puVar37 = puRam2013d244;
          puRam2013d23c[(uint)puVar7 & uVar28] = (uint)&puRam2013d244;
          uVar25 = (uint)puVar7 & uVar28;
          puVar7 = (uint *)*puVar37;
          while (puVar30 = puVar7, puVar30 != (uint *)0x0) {
            while (uVar12 = puVar30[1] & uVar28, uVar12 != uVar25) {
              if (puRam2013d23c[uVar12] == 0) {
                puRam2013d23c[uVar12] = (uint)puVar37;
                break;
              }
              *puVar37 = *puVar30;
              *puVar30 = *(uint *)puRam2013d23c[uVar12];
              *(uint **)puRam2013d23c[uVar12] = puVar30;
              puVar30 = (uint *)*puVar37;
              if (puVar30 == (uint *)0x0) goto LAB_0c8a25ec;
            }
            uVar25 = uVar12;
            puVar37 = puVar30;
            puVar7 = (uint *)*puVar30;
          }
        }
      }
      else {
        if (((int)puVar30 - 1U & (uint)puVar30) != 0) {
          puVar30 = (uint *)FUN_0c14b6ec(puVar30);
        }
        if (puRam2013d240 < puVar30) {
          cVar34 = (uint *)0x3fffffff < puVar30;
          if ((bool)cVar34) goto LAB_0c8a3830;
          puVar37 = (uint *)FUN_0c689664((int)puVar30 << 2);
          bVar33 = puRam2013d23c != (uint *)0x0;
          puVar7 = puRam2013d23c;
          puRam2013d23c = puVar37;
          if (bVar33) goto LAB_0c8a2546;
LAB_0c8a2550:
          uVar28 = 0;
          puRam2013d240 = puVar30;
          *puRam2013d23c = 0;
          if (puVar30 != (uint *)0x1) goto LAB_0c8a2560;
          if (puRam2013d244 != (uint *)0x0) {
            puVar7 = (uint *)puRam2013d244[1];
            goto LAB_0c8a2cba;
          }
        }
        else {
LAB_0c8a2824:
          puVar37 = puRam2013d240;
          if (puVar30 < puRam2013d240) {
            fVar35 = (float)FPRoundInt((float)uRam2013d248 / fRam2013d24c,0x20,1,0);
            puVar7 = (uint *)((uint)(0.0 < fVar35) * (int)fVar35);
            if ((puRam2013d240 < (uint *)0x3) ||
               (((int)puRam2013d240 - 1U & (uint)puRam2013d240) != 0)) {
              puVar7 = (uint *)FUN_0c14b6ec();
              if (puVar30 < puVar7) {
LAB_0c8a2936:
                puVar30 = puVar7;
                if (puVar37 <= puVar7) goto LAB_0c8a25ec;
              }
              else {
LAB_0c8a2e58:
                puVar37 = puRam2013d23c;
                if (puVar30 == (uint *)0x0) {
                  bVar33 = puRam2013d23c != (uint *)0x0;
                  puVar7 = puRam2013d23c;
                  puRam2013d23c = puVar30;
                  if (bVar33) {
                    FUN_0c688864(puVar37,(int)puRam2013d240 << 2);
                    puVar7 = puRam2013d23c;
                  }
                  puStack_bc = (uint *)((int)puVar6 << 2);
                  puVar37 = (uint *)0x0;
                  puRam2013d240 = puVar30;
                  goto LAB_0c8a23e4;
                }
              }
LAB_0c8a2874:
              cVar34 = (uint *)0x3fffffff < puVar30;
              if ((bool)cVar34) goto LAB_0c8a3830;
            }
            else {
              if ((uint *)0x1 < puVar7) {
                puVar7 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar7 + -1) & 0xff));
                if (puVar30 < puVar7) goto LAB_0c8a2936;
                goto LAB_0c8a2874;
              }
              if (puVar7 <= puVar30) goto LAB_0c8a2e58;
              puVar30 = (uint *)0x1;
            }
            puVar7 = (uint *)FUN_0c689664((int)puVar30 * 4);
            puVar37 = puRam2013d23c;
            bVar33 = puRam2013d23c != (uint *)0x0;
            puRam2013d23c = puVar7;
            if (bVar33) {
              FUN_0c688864(puVar37,(int)puRam2013d240 << 2);
            }
            uVar28 = 0;
            puRam2013d240 = puVar30;
            *puRam2013d23c = 0;
            if (puVar30 == (uint *)0x1) {
              if (puRam2013d244 != (uint *)0x0) {
                puVar37 = (uint *)puRam2013d244[1];
LAB_0c8a362a:
                puVar7 = puRam2013d244;
                puRam2013d23c[(uint)puVar37 & uVar28] = (uint)&puRam2013d244;
                uVar25 = (uint)puVar37 & uVar28;
                puVar37 = (uint *)*puVar7;
                while (puVar30 = puVar37, puVar30 != (uint *)0x0) {
                  uVar12 = puVar30[1] & uVar28;
                  if (uVar12 != uVar25) {
                    if (puRam2013d23c[uVar12] == 0) {
                      puRam2013d23c[uVar12] = (uint)puVar7;
                    }
                    else {
                      *puVar7 = *puVar30;
                      *puVar30 = *(uint *)puRam2013d23c[uVar12];
                      *(uint **)puRam2013d23c[uVar12] = puVar30;
                      puVar30 = puVar7;
                      uVar12 = uVar25;
                    }
                  }
                  uVar25 = uVar12;
                  puVar7 = puVar30;
                  puVar37 = (uint *)*puVar30;
                }
              }
            }
            else {
              iVar19 = 4;
              do {
                *(undefined4 *)((int)puRam2013d23c + iVar19) = 0;
                puVar7 = puRam2013d244;
                iVar19 = iVar19 + 4;
              } while ((int)puVar30 * 4 != iVar19);
              if (puRam2013d244 != (uint *)0x0) {
                uVar28 = (int)puVar30 - 1;
                puVar37 = (uint *)puRam2013d244[1];
                if ((uVar28 & (uint)puVar30) == 0) goto LAB_0c8a362a;
                if (puVar30 <= puVar37) {
                  puVar37 = (uint *)((int)puVar37 - (int)puVar30 * ((uint)puVar37 / (uint)puVar30));
                }
                puRam2013d23c[(int)puVar37] = (uint)&puRam2013d244;
                puVar15 = (uint *)*puVar7;
                while (puVar39 = puVar15, puVar39 != (uint *)0x0) {
                  puVar21 = (uint *)puVar39[1];
                  if (puVar30 <= puVar21) {
                    puVar21 = (uint *)((int)puVar21 - (int)puVar30 * ((uint)puVar21 / (uint)puVar30)
                                      );
                  }
                  if (puVar21 != puVar37) {
                    if (puRam2013d23c[(int)puVar21] == 0) {
                      puRam2013d23c[(int)puVar21] = (uint)puVar7;
                    }
                    else {
                      *puVar7 = *puVar39;
                      *puVar39 = *(uint *)puRam2013d23c[(int)puVar21];
                      *(uint **)puRam2013d23c[(int)puVar21] = puVar39;
                      puVar39 = puVar7;
                      puVar21 = puVar37;
                    }
                  }
                  puVar37 = puVar21;
                  puVar7 = puVar39;
                  puVar15 = (uint *)*puVar39;
                }
              }
            }
          }
        }
      }
LAB_0c8a25ec:
      puVar37 = puRam2013d240;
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
      *puVar20 = (uint)puRam2013d244;
      puRam2013d244 = puVar20;
      *(uint ***)((int)puVar7 + (int)puStack_bc) = &puRam2013d244;
      if (*puVar20 != 0) {
        puVar7 = *(uint **)(*puVar20 + 4);
        if (((uint)puVar37 & (int)puVar37 - 1U) == 0) {
          puVar7 = (uint *)((uint)puVar7 & (int)puVar37 - 1U);
        }
        else if (puVar37 <= puVar7) {
          puVar7 = (uint *)((int)puVar7 - (int)puVar37 * ((uint)puVar7 / (uint)puVar37));
        }
        puRam2013d23c[(int)puVar7] = (uint)puVar20;
      }
    }
    uRam2013d248 = uRam2013d248 + 1;
  }
  else {
    do {
      puRam2013d23c[(int)puVar20] = 0;
      puVar7 = puRam2013d244;
      puVar20 = (uint *)((int)puVar20 + 1);
    } while (puVar37 != puVar20);
    puRam2013d244 = (uint *)0x0;
    uRam2013d248 = 0;
    if (puVar7 == (uint *)0x0) goto LAB_0c8a227a;
    puVar37 = puVar7 + 2;
    FUN_0c15daf8(puVar37,auStack_a8);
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
    puVar30 = (uint *)*puVar7;
    puVar20 = puVar6;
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
      puVar20 = (uint *)((uint)puVar6 & 3);
      pbVar14 = pbVar14 + ((uint)(puVar6 + -1) & 0xfffffffc) + 4;
      puVar6 = puVar15;
    }
    if (puVar20 == (uint *)0x2) {
LAB_0c8a2aac:
      puVar6 = (uint *)((uint)puVar6 ^ (uint)pbVar14[1] << 8);
LAB_0c8a1ebc:
      puVar6 = (uint *)(((uint)*pbVar14 ^ (uint)puVar6) * 0x5bd1e995);
    }
    else {
      if (puVar20 == (uint *)0x3) {
        puVar6 = (uint *)((uint)puVar6 ^ (uint)pbVar14[2] << 0x10);
        goto LAB_0c8a2aac;
      }
      if (puVar20 == (uint *)0x1) goto LAB_0c8a1ebc;
    }
    uVar28 = ((uint)puVar6 ^ (uint)puVar6 >> 0xd) * 0x5bd1e995;
    puVar21 = (uint *)(uVar28 ^ uVar28 >> 0xf);
    puVar7[1] = (uint)puVar21;
    puVar15 = puRam2013d240;
    puVar39 = puVar7;
    if (puRam2013d240 == (uint *)0x0) {
      fVar35 = fRam2013d24c * 0.0;
      fVar36 = (float)(uRam2013d248 + 1);
      if (fVar36 == fVar35 || fVar36 < fVar35 != (NAN(fVar36) || NAN(fVar35))) {
        puVar37 = (uint *)0x1;
      }
      else {
        puVar6 = (uint *)0x0;
LAB_0c8a2caa:
        puVar37 = (uint *)((int)puVar6 + 1);
        puVar39 = puVar7;
      }
      fVar35 = (float)FPRoundInt(fVar36 / fRam2013d24c,0x20,1,0);
      puVar6 = (uint *)((uint)(0.0 < fVar35) * (int)fVar35);
      if (puVar6 < puVar37) {
        puVar6 = puVar37;
      }
      if (puVar6 == (uint *)0x1) {
        if ((uint *)0x1 < puVar15) {
          puVar6 = (uint *)0x2;
          goto LAB_0c8a2b1a;
        }
        puVar37 = (uint *)FUN_0c689664(8);
        if (puRam2013d23c != (uint *)0x0) {
          puVar6 = (uint *)0x2;
          puVar20 = puRam2013d23c;
          puRam2013d23c = puVar37;
LAB_0c8a2000:
          FUN_0c688864(puVar20,(int)puRam2013d240 << 2);
          goto LAB_0c8a200a;
        }
        puVar6 = (uint *)0x2;
        puRam2013d23c = puVar37;
        *puVar37 = 0;
        puRam2013d240 = (uint *)0x2;
LAB_0c8a2016:
        iVar19 = 4;
        do {
          *(undefined4 *)((int)puRam2013d23c + iVar19) = 0;
          puVar37 = puRam2013d244;
          iVar19 = iVar19 + 4;
        } while (iVar19 != (int)puVar6 * 4);
        puVar15 = puRam2013d240;
        if (puRam2013d244 != (uint *)0x0) {
          uVar28 = (int)puVar6 - 1;
          puVar20 = (uint *)puRam2013d244[1];
          if ((uVar28 & (uint)puVar6) != 0) {
            if (puVar6 <= puVar20) {
              puVar20 = (uint *)((int)puVar20 - (int)puVar6 * ((uint)puVar20 / (uint)puVar6));
            }
            puRam2013d23c[(int)puVar20] = (uint)&puRam2013d244;
            puVar7 = (uint *)*puVar37;
joined_r0x0c8a2048:
            puVar15 = puRam2013d240;
            if (puVar7 != (uint *)0x0) {
              do {
                puVar21 = puVar7;
                puVar23 = (uint *)puVar21[1];
                if (puVar6 <= puVar23) {
                  puVar23 = (uint *)((int)puVar23 - (int)puVar6 * ((uint)puVar23 / (uint)puVar6));
                }
                if (puVar23 != puVar20) {
                  if (puRam2013d23c[(int)puVar23] != 0) goto code_r0x0c8a206c;
                  puRam2013d23c[(int)puVar23] = (uint)puVar37;
                }
                puVar7 = (uint *)*puVar21;
                puVar37 = puVar21;
                puVar15 = puRam2013d240;
                puVar20 = puVar23;
                if ((uint *)*puVar21 == (uint *)0x0) break;
              } while( true );
            }
            goto LAB_0c8a20a6;
          }
LAB_0c8a2e8c:
          puVar37 = puRam2013d244;
          puRam2013d23c[(uint)puVar20 & uVar28] = (uint)&puRam2013d244;
          uVar25 = (uint)puVar20 & uVar28;
          puVar20 = (uint *)*puVar37;
          while (puVar7 = puVar20, puVar15 = puRam2013d240, puVar7 != (uint *)0x0) {
            uVar12 = puVar7[1] & uVar28;
            if (uVar12 != uVar25) {
              if (puRam2013d23c[uVar12] == 0) {
                puRam2013d23c[uVar12] = (uint)puVar37;
              }
              else {
                *puVar37 = *puVar7;
                *puVar7 = *(uint *)puRam2013d23c[uVar12];
                *(uint **)puRam2013d23c[uVar12] = puVar7;
                puVar7 = puVar37;
                uVar12 = uVar25;
              }
            }
            uVar25 = uVar12;
            puVar37 = puVar7;
            puVar20 = (uint *)*puVar7;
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
          cVar34 = (uint *)0x3fffffff < puVar6;
          if ((bool)cVar34) goto LAB_0c8a3830;
          puVar37 = (uint *)FUN_0c689664((int)puVar6 << 2);
          bVar33 = puRam2013d23c != (uint *)0x0;
          puVar20 = puRam2013d23c;
          puRam2013d23c = puVar37;
          if (bVar33) goto LAB_0c8a2000;
LAB_0c8a200a:
          uVar28 = 0;
          puRam2013d240 = puVar6;
          *puRam2013d23c = 0;
          if (puVar6 != (uint *)0x1) goto LAB_0c8a2016;
          puVar15 = puRam2013d240;
          if (puRam2013d244 != (uint *)0x0) {
            puVar20 = (uint *)puRam2013d244[1];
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
    uVar28 = (uint)puRam2013d240 & (uint)puStack_bc;
    if (uVar28 == 0) {
      puVar6 = (uint *)((uint)puStack_bc & (uint)puVar21);
    }
    else {
      puVar6 = puVar21;
      if (puRam2013d240 <= puVar21) {
        puVar6 = (uint *)((int)puVar21 - (int)puRam2013d240 * ((uint)puVar21 / (uint)puRam2013d240))
        ;
      }
    }
    puVar23 = puRam2013d23c;
    puVar31 = puStack_bc;
    if (((undefined4 *)puRam2013d23c[(int)puVar6] != (undefined4 *)0x0) &&
       (puVar20 = *(uint **)puRam2013d23c[(int)puVar6], puVar20 != (uint *)0x0)) {
      puStack_c4 = puVar7;
      puStack_cc = puRam2013d23c;
      puStack_c8 = puStack_bc;
      puStack_c0 = puVar30;
      do {
        puVar22 = (uint *)puVar20[1];
        puVar30 = puStack_c0;
        if (puVar21 != puVar22) {
          puVar23 = puStack_cc;
          puVar39 = puStack_c4;
          puVar31 = puStack_c8;
          if (uVar28 == 0) {
            do {
              if ((puVar6 != (uint *)((uint)puVar22 & (uint)puStack_bc)) ||
                 (puVar20 = (uint *)*puVar20, puVar20 == (uint *)0x0)) goto LAB_0c8a1f80;
              puVar22 = (uint *)puVar20[1];
            } while (puVar21 != puVar22);
          }
          else {
            do {
              if (puVar15 <= puVar22) {
                puVar22 = (uint *)((int)puVar22 - (int)puVar15 * ((uint)puVar22 / (uint)puVar15));
              }
              if ((puVar6 != puVar22) || (puVar20 = (uint *)*puVar20, puVar20 == (uint *)0x0))
              goto LAB_0c8a1f80;
              puVar22 = (uint *)puVar20[1];
            } while (puVar21 != puVar22);
          }
        }
        bVar1 = (byte)puVar20[2];
        if ((bVar1 & 1) == 0) {
          uVar25 = (uint)(bVar1 >> 1);
          if ((int)((uint)(byte)*puVar37 << 0x1f) < 0) goto LAB_0c8a27de;
          if (uVar25 != (byte)((byte)*puVar37 >> 1)) goto LAB_0c8a1f6e;
          uVar12 = (int)puVar7 + 9;
LAB_0c8a27b6:
          if (uVar25 == 0) goto LAB_0c8a20e2;
          pcVar13 = (char *)(uVar12 - 1);
          puVar39 = puVar20 + 2;
          while( true ) {
            puVar39 = (uint *)((int)puVar39 + 1);
            pcVar13 = pcVar13 + 1;
            if (*(char *)puVar39 != *pcVar13) break;
            if ((int)puVar20 + (uVar25 - (int)puVar39) + 8 == 0) goto LAB_0c8a20e2;
          }
        }
        else {
          uVar25 = puVar20[3];
          if ((int)((uint)(byte)*puVar37 << 0x1f) < 0) {
LAB_0c8a27de:
            if (puVar7[3] == uVar25) {
              uVar12 = puVar7[4];
              if ((bVar1 & 1) == 0) goto LAB_0c8a27b6;
              uVar25 = puVar20[4];
              goto LAB_0c8a1f64;
            }
          }
          else if (uVar25 == (byte)((byte)*puVar37 >> 1)) {
            uVar25 = puVar20[4];
            uVar12 = (int)puVar7 + 9;
LAB_0c8a1f64:
            iVar19 = FUN_0c130b48(uVar25,uVar12);
            puVar30 = puStack_c0;
            if (iVar19 == 0) goto LAB_0c8a20e2;
          }
        }
LAB_0c8a1f6e:
        puVar20 = (uint *)*puVar20;
        puVar23 = puStack_cc;
        puVar39 = puStack_c4;
        puVar30 = puStack_c0;
        puVar31 = puStack_c8;
      } while (puVar20 != (uint *)0x0);
    }
LAB_0c8a1f80:
    fVar36 = (float)(uRam2013d248 + 1);
    fVar35 = (float)puVar15 * fRam2013d24c;
    if (fVar36 == fVar35 || fVar36 < fVar35 != (NAN(fVar36) || NAN(fVar35))) {
LAB_0c8a20b4:
      if (uVar28 == 0) goto LAB_0c8a2b74;
      if (puVar15 <= puVar21) {
        puVar21 = (uint *)((int)puVar21 - (int)puVar15 * ((uint)puVar21 / (uint)puVar15));
      }
      puVar37 = (uint *)puVar23[(int)puVar21];
      if (puVar37 == (uint *)0x0) goto LAB_0c8a2b86;
LAB_0c8a20d2:
      *puVar39 = *puVar37;
      *puVar37 = (uint)puVar39;
    }
    else {
      puVar6 = (uint *)((int)puVar15 * 2);
      puVar7 = puVar39;
      if (puVar15 < (uint *)0x3) goto LAB_0c8a2caa;
      fVar35 = (float)FPRoundInt(fVar36 / fRam2013d24c,0x20,1,0);
      puVar37 = (uint *)((uint)(0.0 < fVar35) * (int)fVar35);
      if (((uint)puStack_bc & (uint)puVar15) != 0) {
        puVar6 = (uint *)((int)puVar6 + 1);
      }
      if (puVar6 < puVar37) {
        puVar6 = puVar37;
      }
      if (puVar6 != (uint *)0x1) goto LAB_0c8a1fdc;
      puVar6 = (uint *)0x2;
LAB_0c8a2b20:
      fVar35 = (float)FPRoundInt((float)uRam2013d248 / fRam2013d24c,0x20,1,0);
      puVar37 = (uint *)((uint)(0.0 < fVar35) * (int)fVar35);
      puVar20 = puVar6;
      if (((uint *)0x2 < puVar15) && (((int)puVar15 - 1U & (uint)puVar15) == 0)) {
        if ((uint *)0x1 < puVar37) {
          puVar37 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar37 + -1) & 0xff));
          if (puVar6 < puVar37) goto LAB_0c8a2f52;
          goto LAB_0c8a2f58;
        }
        if (puVar37 <= puVar6) goto LAB_0c8a2b50;
        puVar20 = (uint *)0x1;
LAB_0c8a2f60:
        puVar7 = (uint *)FUN_0c689664((int)puVar20 * 4);
        puVar37 = puRam2013d23c;
        bVar33 = puRam2013d23c != (uint *)0x0;
        puRam2013d23c = puVar7;
        if (bVar33) {
          FUN_0c688864(puVar37,(int)puRam2013d240 << 2);
        }
        uVar28 = 0;
        puRam2013d240 = puVar20;
        *puRam2013d23c = 0;
        if (puVar20 == (uint *)0x1) {
          puVar15 = puRam2013d240;
          if (puRam2013d244 != (uint *)0x0) {
            puVar37 = (uint *)puRam2013d244[1];
LAB_0c8a37ba:
            puVar20 = puRam2013d244;
            puRam2013d23c[(uint)puVar37 & uVar28] = (uint)&puRam2013d244;
            uVar25 = (uint)puVar37 & uVar28;
            puVar37 = (uint *)*puVar20;
            while (puVar7 = puVar37, puVar15 = puRam2013d240, puVar7 != (uint *)0x0) {
              uVar12 = puVar7[1] & uVar28;
              if (uVar12 != uVar25) {
                if (puRam2013d23c[uVar12] == 0) {
                  puRam2013d23c[uVar12] = (uint)puVar20;
                }
                else {
                  *puVar20 = *puVar7;
                  *puVar7 = *(uint *)puRam2013d23c[uVar12];
                  *(uint **)puRam2013d23c[uVar12] = puVar7;
                  uVar12 = uVar25;
                  puVar7 = puVar20;
                }
              }
              uVar25 = uVar12;
              puVar20 = puVar7;
              puVar37 = (uint *)*puVar7;
            }
          }
        }
        else {
          iVar19 = 4;
          do {
            *(undefined4 *)((int)puRam2013d23c + iVar19) = 0;
            puVar7 = puRam2013d244;
            iVar19 = iVar19 + 4;
          } while ((int)puVar20 * 4 - iVar19 != 0);
          puVar15 = puRam2013d240;
          if (puRam2013d244 != (uint *)0x0) {
            uVar28 = (int)puVar20 - 1;
            puVar37 = (uint *)puRam2013d244[1];
            if ((uVar28 & (uint)puVar20) == 0) goto LAB_0c8a37ba;
            if (puVar20 <= puVar37) {
              puVar37 = (uint *)((int)puVar37 - (int)puVar20 * ((uint)puVar37 / (uint)puVar20));
            }
            puRam2013d23c[(int)puVar37] = (uint)&puRam2013d244;
            puVar6 = (uint *)*puVar7;
            while (puVar21 = puVar6, puVar15 = puRam2013d240, puVar21 != (uint *)0x0) {
              puVar15 = (uint *)puVar21[1];
              if (puVar20 <= puVar15) {
                puVar15 = (uint *)((int)puVar15 - (int)puVar20 * ((uint)puVar15 / (uint)puVar20));
              }
              if (puVar15 != puVar37) {
                if (puRam2013d23c[(int)puVar15] == 0) {
                  puRam2013d23c[(int)puVar15] = (uint)puVar7;
                }
                else {
                  *puVar7 = *puVar21;
                  *puVar21 = *(uint *)puRam2013d23c[(int)puVar15];
                  *(uint **)puRam2013d23c[(int)puVar15] = puVar21;
                  puVar21 = puVar7;
                  puVar15 = puVar37;
                }
              }
              puVar37 = puVar15;
              puVar7 = puVar21;
              puVar6 = (uint *)*puVar21;
            }
          }
        }
LAB_0c8a20a6:
        puVar31 = (uint *)((int)puVar15 + -1);
        puVar21 = (uint *)puVar39[1];
        uVar28 = (uint)puVar15 & (uint)puVar31;
        puVar23 = puRam2013d23c;
        goto LAB_0c8a20b4;
      }
      puVar37 = (uint *)FUN_0c14b6ec(puVar37);
      if (puVar6 < puVar37) {
LAB_0c8a2f52:
        bVar33 = puVar15 <= puVar37;
        puVar20 = puVar37;
        puVar15 = puRam2013d240;
        if (bVar33) goto LAB_0c8a20a6;
LAB_0c8a2f58:
        cVar34 = (uint *)0x3fffffff < puVar20;
        if ((bool)cVar34) goto LAB_0c8a3830;
        goto LAB_0c8a2f60;
      }
LAB_0c8a2b50:
      puVar37 = puRam2013d23c;
      if (puVar6 != (uint *)0x0) goto LAB_0c8a2f58;
      bVar33 = puRam2013d23c != (uint *)0x0;
      puVar23 = puRam2013d23c;
      puRam2013d23c = puVar6;
      if (bVar33) {
        FUN_0c688864(puVar37,(int)puRam2013d240 << 2);
        puVar23 = puRam2013d23c;
      }
      puVar15 = (uint *)0x0;
      puVar31 = (uint *)0xffffffff;
      puVar21 = (uint *)puVar39[1];
      puRam2013d240 = puVar6;
LAB_0c8a2b74:
      puVar21 = (uint *)((uint)puVar21 & (uint)puVar31);
      puVar37 = (uint *)puVar23[(int)puVar21];
      uVar28 = 0;
      if (puVar37 != (uint *)0x0) goto LAB_0c8a20d2;
LAB_0c8a2b86:
      *puVar39 = (uint)puRam2013d244;
      puRam2013d244 = puVar39;
      puRam2013d23c[(int)puVar21] = (uint)&puRam2013d244;
      if (*puVar39 != 0) {
        puVar37 = *(uint **)(*puVar39 + 4);
        if (uVar28 == 0) {
          puVar37 = (uint *)((uint)puVar37 & (uint)puVar31);
        }
        else if (puVar15 <= puVar37) {
          puVar37 = (uint *)((int)puVar37 - (int)puVar15 * ((uint)puVar37 / (uint)puVar15));
        }
        puRam2013d23c[(int)puVar37] = (uint)puVar39;
      }
    }
    uRam2013d248 = uRam2013d248 + 1;
LAB_0c8a20e2:
    if (puVar30 != (uint *)0x0) {
      bVar1 = (byte)puVar30[2];
      puVar37 = (uint *)*puVar30;
      while( true ) {
        puVar20 = puVar37;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(puVar30[4],puVar30[2] & 0xfffffffe);
          FUN_0c688864(puVar30,0x1c);
        }
        else {
          FUN_0c688864(puVar30,0x1c);
        }
        if (puVar20 == (uint *)0x0) break;
        bVar1 = (byte)puVar20[2];
        puVar37 = (uint *)*puVar20;
        puVar30 = puVar20;
      }
    }
  }
LAB_0c8a23f8:
  if ((int)auStack_a8 << 0x1f < 0) {
    FUN_0c688864(uStack_a0,(uint)auStack_a8 & 0xfffffffe);
    if (-1 < (int)(uRam2013d230 << 0x1f)) goto LAB_0c8a240c;
LAB_0c8a34da:
    puVar3 = puRam2013d238;
    puVar37 = puRam2013d234;
    if (puRam2013d234 < (uint *)0xb) {
      uStack_7c = CONCAT31(uStack_7c._1_3_,(char)((int)puRam2013d234 << 1));
      puVar8 = (undefined *)((int)&uStack_7c + 1);
    }
    else {
      cVar34 = (uint *)0xffffffee < puRam2013d234;
      puVar6 = &uRam2013d230;
      puVar20 = puRam2013d234;
      if ((uint *)0xffffffef < puRam2013d234) goto LAB_0c8a3830;
      puVar20 = puRam2013d234 + 4;
      puVar8 = (undefined *)FUN_0c689664((uint)puVar20 & 0xfffffff0);
      uStack_7c = (uint)puVar20 & 0xfffffff0 | 1;
      puStack_78 = puVar37;
      puStack_74 = puVar8;
    }
    func_0x0c4c7d80(puVar8,puVar3,(int)puVar37 + 1);
  }
  else {
    if ((int)(uRam2013d230 << 0x1f) < 0) goto LAB_0c8a34da;
LAB_0c8a240c:
    uStack_7c = uRam2013d230;
    puStack_78 = puRam2013d234;
    puStack_74 = puRam2013d238;
  }
  uVar29 = FUN_0c8cb898();
  FUN_0c8a0364(&uStack_7c,&puRam2013d250,uVar29);
  puVar37 = puRam2013d234;
  puVar3 = puRam2013d238;
  if ((int)(uStack_7c << 0x1f) < 0) {
    FUN_0c688864(puStack_74,uStack_7c & 0xfffffffe);
    puVar37 = puRam2013d234;
    puVar3 = puRam2013d238;
  }
  puRam2013d234 = puVar37;
  puRam2013d238 = puVar3;
  uVar28 = uRam2013d230;
  if ((int)(uRam2013d230 << 0x1f) < 0) {
    if (puVar37 < (uint *)0xb) {
      uStack_7c._1_3_ = (undefined3)(uStack_7c >> 8);
      uStack_7c = CONCAT31(uStack_7c._1_3_,(char)((int)puVar37 << 1));
      puVar8 = (undefined *)((int)&uStack_7c + 1);
    }
    else {
      cVar34 = (uint *)0xffffffee < puVar37;
      puVar6 = &uRam2013d230;
      puVar20 = &uStack_7c;
      if ((uint *)0xffffffef < puVar37) {
LAB_0c8a3830:
        uVar29 = 0xc8a3835;
        iVar9 = heapcheck();
        iVar4 = iRam0000001f;
        piVar24 = piRam0000001b;
        uVar28 = uRam00000017;
        iVar19 = iRam00000013;
        if (cVar34 == '\0') {
          uStack_d4 = uVar29;
          puStack_d8 = auStack_d0;
          puStack_dc = puVar20;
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
            uVar25 = piVar24[1];
            if ((uVar28 & uVar28 - 1) == 0) {
              uVar25 = uVar25 & uVar28 - 1;
            }
            else if (uVar28 <= uVar25) {
              uVar25 = uVar25 - uVar28 * (uVar25 / uVar28);
            }
            *(int ***)(iVar19 + uVar25 * 4) = &piStack_ec;
            if (iRam0000001f != 0) {
              uVar28 = piRam0000001b[1];
              if ((uRam00000017 & uRam00000017 - 1) == 0) {
                uVar28 = uVar28 & uRam00000017 - 1;
              }
              else if (uRam00000017 <= uVar28) {
                uVar28 = uVar28 - uRam00000017 * (uVar28 / uRam00000017);
              }
              *(undefined4 *)(iRam00000013 + uVar28 * 4) = 0x1b;
            }
          }
          if (piVar24 != (int *)0x0) {
            bVar1 = *(byte *)(piVar24 + 5);
            piVar5 = (int *)*piVar24;
            while( true ) {
              piVar26 = piVar5;
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                FUN_0c688864(piVar24[7],piVar24[5] & 0xfffffffe);
                FUN_0c688864(piVar24,0x24);
              }
              else {
                FUN_0c688864(piVar24,0x24);
              }
              if (piVar26 == (int *)0x0) break;
              bVar1 = *(byte *)(piVar26 + 5);
              piVar5 = (int *)*piVar26;
              piVar24 = piVar26;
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
      puVar8 = (undefined *)FUN_0c689664((uint)(puVar37 + 4) & 0xfffffff0);
      uStack_7c = (uint)(puVar37 + 4) & 0xfffffff0 | 1;
      puStack_78 = puVar37;
      puStack_74 = puVar8;
    }
    func_0x0c4c7d80(puVar8,puVar3,(int)puVar37 + 1);
    uVar28 = uStack_7c;
    puVar37 = puStack_78;
    puVar3 = puStack_74;
  }
  puStack_74 = puVar3;
  puStack_78 = puVar37;
  uStack_7c = uVar28;
  uVar29 = FUN_0c8cb8ac();
  FUN_0c8a0f28(&uStack_7c,&puRam2013d23c,uVar29);
  if ((int)(uStack_7c << 0x1f) < 0) {
    FUN_0c688864(puStack_74,uStack_7c & 0xfffffffe);
    return;
  }
  return;
}


