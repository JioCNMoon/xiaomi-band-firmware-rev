// FUN_0c8a1360 @ 0xc8a1360  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8a24b2) */
/* WARNING: Removing unreachable block (ram,0x0c8a24be) */
/* WARNING: Removing unreachable block (ram,0x0c8a22ce) */
/* WARNING: Removing unreachable block (ram,0x0c8a22d4) */
/* WARNING: Removing unreachable block (ram,0x0c8a2bc2) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffff0c : 0x0c8a38e2 */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0c8a1360(void)

{
  byte bVar1;
  undefined2 uVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  byte **ppbVar7;
  byte **ppbVar8;
  undefined *puVar9;
  int iVar10;
  char *pcVar11;
  int *piVar12;
  undefined4 *puVar13;
  byte *pbVar14;
  int iVar15;
  int *piVar16;
  byte **ppbVar17;
  undefined1 uVar18;
  byte *pbVar19;
  byte *pbVar20;
  byte *in_r3;
  uint uVar21;
  int *piVar22;
  byte **ppbVar23;
  byte **ppbVar24;
  byte **ppbVar25;
  byte **ppbVar26;
  uint uVar27;
  int *unaff_r4;
  int unaff_r5;
  int *piVar28;
  byte *unaff_r6;
  int *unaff_r7;
  undefined1 *puVar29;
  uint unaff_r8;
  uint uVar30;
  int iVar31;
  byte *unaff_r9;
  byte *pbVar32;
  byte *unaff_r10;
  byte *pbVar33;
  uint unaff_r11;
  byte *pbVar34;
  byte **ppbVar35;
  byte **ppbVar36;
  byte *pbVar37;
  bool bVar38;
  char cVar39;
  float fVar40;
  float fVar41;
  byte **ppbVar42;
  float fVar43;
  byte **ppbVar44;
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
  byte *pbStack_24;
  int *piStack_20;
  byte *pbStack_1c;
  byte *pbStack_c;
  byte *pbStack_8;
  undefined4 uStack_4;
  
  do {
    if (unaff_r10 == in_r3) {
      uVar21 = (uint)*(byte *)(unaff_r4 + 2);
      piVar28 = unaff_r4 + 2;
      if ((int)(uVar21 << 0x1f) < 0) goto LAB_0c8a1018;
      do {
        if (unaff_r8 == uVar21 >> 1) {
          if (unaff_r8 == 0) {
LAB_0c8a139e:
            piVar28 = (int *)unaff_r7[1];
            pbVar34 = (byte *)unaff_r7[2];
            if (unaff_r7[3] == 0) goto LAB_0c8a13ac;
            goto LAB_0c8a1268;
          }
          pcVar11 = (char *)(unaff_r5 + -1);
          piVar6 = piVar28;
          while( true ) {
            piVar6 = (int *)((int)piVar6 + 1);
            pcVar11 = pcVar11 + 1;
            if (*(char *)piVar6 != *pcVar11) break;
            if ((char *)((int)piVar28 + ((uVar21 >> 1) - (int)piVar6)) == (char *)0x0)
            goto LAB_0c8a139e;
          }
        }
        while( true ) {
          unaff_r4 = (int *)*unaff_r4;
          if (unaff_r4 == (int *)0x0) goto LAB_0c8a1038;
          in_r3 = (byte *)unaff_r4[1];
          if (unaff_r10 != in_r3) {
            if (unaff_r7[5] == 0) goto LAB_0c8a134c;
            do {
              if (unaff_r6 <= in_r3) {
                in_r3 = in_r3 + -((int)unaff_r6 * ((uint)in_r3 / (uint)unaff_r6));
              }
              if ((unaff_r9 != in_r3) || (unaff_r4 = (int *)*unaff_r4, unaff_r4 == (int *)0x0))
              goto LAB_0c8a1038;
              in_r3 = (byte *)unaff_r4[1];
            } while (unaff_r10 != in_r3);
          }
          uVar21 = (uint)*(byte *)(unaff_r4 + 2);
          piVar28 = unaff_r4 + 2;
          if (-1 < (int)(uVar21 << 0x1f)) break;
LAB_0c8a1018:
          if ((piVar28[1] == unaff_r8) && (iVar5 = FUN_0c130b48(piVar28[2]), iVar5 == 0))
          goto LAB_0c8a139e;
        }
      } while( true );
    }
LAB_0c8a134c:
    if ((unaff_r9 != (byte *)(unaff_r11 & (uint)in_r3)) ||
       (unaff_r4 = (int *)*unaff_r4, unaff_r4 == (int *)0x0)) goto LAB_0c8a1038;
    in_r3 = (byte *)unaff_r4[1];
  } while( true );
LAB_0c8a1460:
  pbVar33 = (byte *)unaff_r7[3];
  pbVar34 = *(byte **)(unaff_r7[4] + 0x10);
  iVar5 = unaff_r7[5];
  unaff_r7[2] = iVar5 + 8;
  unaff_r6 = pbVar33;
  if (pbVar34 != (byte *)0x0) {
    if ((*(byte *)(iVar5 + 8) & 1) == 0) {
      uVar21 = (uint)(*(byte *)(iVar5 + 8) >> 1);
      do {
        while( true ) {
          pbVar33 = pbVar34;
          if ((int)((uint)pbVar33[0x10] << 0x1f) < 0) {
            uVar30 = *(uint *)(pbVar33 + 0x14);
            pbVar20 = *(byte **)(pbVar33 + 0x18);
          }
          else {
            uVar30 = (uint)(pbVar33[0x10] >> 1);
            pbVar20 = pbVar33 + 0x11;
          }
          uVar27 = uVar21;
          if (uVar30 <= uVar21) {
            uVar27 = uVar30;
          }
          iVar15 = FUN_0c130b48(iVar5 + 9,pbVar20,uVar27);
          if (iVar15 == 0) break;
          if (iVar15 < 0) goto LAB_0c8a1514;
LAB_0c8a14f6:
          iVar15 = FUN_0c130b48(pbVar20,iVar5 + 9,uVar27);
          if (iVar15 == 0) {
            if (uVar21 <= uVar30) goto LAB_0c8a144e;
            pbVar34 = *(byte **)(pbVar33 + 4);
          }
          else {
            if (-1 < iVar15) goto LAB_0c8a144e;
            pbVar34 = *(byte **)(pbVar33 + 4);
          }
          if (pbVar34 == (byte *)0x0) goto LAB_0c8a1528;
          unaff_r6 = pbVar33 + 4;
        }
        if (uVar30 <= uVar21) goto LAB_0c8a14f6;
LAB_0c8a1514:
        pbVar34 = *(byte **)pbVar33;
        unaff_r6 = pbVar33;
      } while (*(byte **)pbVar33 != (byte *)0x0);
    }
    else {
      pbVar37 = *(byte **)(iVar5 + 0xc);
      uVar4 = *(undefined4 *)(iVar5 + 0x10);
LAB_0c8a1480:
      do {
        pbVar33 = pbVar34;
        if ((int)((uint)pbVar33[0x10] << 0x1f) < 0) {
          pbVar34 = *(byte **)(pbVar33 + 0x14);
          pbVar32 = *(byte **)(pbVar33 + 0x18);
        }
        else {
          pbVar34 = (byte *)(uint)(pbVar33[0x10] >> 1);
          pbVar32 = pbVar33 + 0x11;
        }
        pbVar20 = pbVar34;
        if (pbVar37 <= pbVar34) {
          pbVar20 = pbVar37;
        }
        iVar5 = FUN_0c130b48(uVar4,pbVar32,pbVar20);
        if (iVar5 == 0) {
          if (pbVar34 <= pbVar37) {
LAB_0c8a143c:
            iVar5 = FUN_0c130b48(pbVar32,uVar4,pbVar20);
            if (iVar5 == 0) {
              if (pbVar37 <= pbVar34) goto LAB_0c8a144e;
            }
            else if (-1 < iVar5) goto LAB_0c8a144e;
            if (*(byte **)(pbVar33 + 4) == (byte *)0x0) goto LAB_0c8a1528;
            pbVar34 = *(byte **)(pbVar33 + 4);
            unaff_r6 = pbVar33 + 4;
            goto LAB_0c8a1480;
          }
        }
        else if (-1 < iVar5) goto LAB_0c8a143c;
        pbVar34 = *(byte **)pbVar33;
        unaff_r6 = pbVar33;
      } while (*(byte **)pbVar33 != (byte *)0x0);
    }
  }
  goto LAB_0c8a152e;
LAB_0c8a144e:
  if (*(int *)unaff_r6 != 0) goto LAB_0c8a1454;
  goto LAB_0c8a152e;
LAB_0c8a1528:
  unaff_r6 = pbVar33 + 4;
LAB_0c8a152e:
  piVar28 = (int *)FUN_0c689664(0x1c);
  pbVar34 = (byte *)unaff_r7[2];
  if ((int)((uint)*pbVar34 << 0x1f) < 0) {
    uVar21 = *(uint *)(pbVar34 + 4);
    pbVar34 = *(byte **)(pbVar34 + 8);
    if (uVar21 < 0xb) {
      *(char *)(piVar28 + 4) = (char)(uVar21 << 1);
      iVar5 = (int)piVar28 + 0x11;
    }
    else {
      if (0xffffffef < uVar21) goto LAB_0c8a1c0e;
      uVar30 = uVar21 + 0x10 & 0xfffffff0;
      unaff_r7[2] = uVar30;
      iVar5 = FUN_0c689664(uVar30);
      uVar30 = unaff_r7[2];
      piVar28[6] = iVar5;
      piVar28[4] = uVar30 | 1;
      piVar28[5] = uVar21;
    }
    func_0x0c4c7d80(iVar5,pbVar34,uVar21 + 1);
  }
  else {
    iVar5 = *(int *)(pbVar34 + 4);
    iVar15 = *(int *)(pbVar34 + 8);
    piVar28[4] = *(int *)pbVar34;
    piVar28[5] = iVar5;
    piVar28[6] = iVar15;
  }
  *piVar28 = 0;
  piVar28[1] = 0;
  iVar5 = unaff_r7[4];
  piVar28[2] = (int)pbVar33;
  *(int **)unaff_r6 = piVar28;
  iVar15 = **(int **)(iVar5 + 0xc);
  if (iVar15 != 0) {
    *(int *)(iVar5 + 0xc) = iVar15;
    piVar28 = *(int **)unaff_r6;
  }
  iVar5 = unaff_r7[4];
  piVar6 = *(int **)(iVar5 + 0x10);
  bVar38 = piVar6 == piVar28;
  if (bVar38) {
    iVar5 = 1;
  }
  uVar18 = (undefined1)iVar5;
  if (!bVar38) {
    uVar18 = 0;
  }
  *(undefined1 *)(piVar28 + 3) = uVar18;
  if (!bVar38) {
    do {
      piVar16 = (int *)piVar28[2];
      if ((char)piVar16[3] != '\0') break;
      piVar22 = (int *)piVar16[2];
      piVar12 = (int *)*piVar22;
      if (piVar16 == piVar12) {
        piVar12 = (int *)piVar22[1];
        if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
          if ((int *)*piVar16 != piVar28) {
            piVar28 = (int *)piVar16[1];
            iVar5 = *piVar28;
            piVar16[1] = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar16;
              piVar22 = (int *)piVar16[2];
            }
            piVar28[2] = (int)piVar22;
            piVar6 = (int *)*piVar22;
            if (piVar16 == piVar6) {
              *piVar22 = (int)piVar28;
            }
            if (piVar16 != piVar6) {
              piVar22[1] = (int)piVar28;
            }
            *piVar28 = (int)piVar16;
            piVar16[2] = (int)piVar28;
            piVar22 = (int *)piVar28[2];
            piVar16 = piVar28;
          }
          *(undefined1 *)(piVar16 + 3) = 1;
          iVar15 = *piVar22;
          *(undefined1 *)(piVar22 + 3) = 0;
          iVar5 = *(int *)(iVar15 + 4);
          *piVar22 = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar22;
          }
          piVar6 = (int *)piVar22[2];
          *(int **)(iVar15 + 8) = piVar6;
          piVar28 = (int *)*piVar6;
          if (piVar28 == piVar22) {
            *piVar6 = iVar15;
          }
          if (piVar28 != piVar22) {
            piVar6[1] = iVar15;
          }
          *(int **)(iVar15 + 4) = piVar22;
          piVar22[2] = iVar15;
          break;
        }
      }
      else if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
        if ((int *)*piVar16 == piVar28) {
          iVar5 = piVar28[1];
          *piVar16 = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar16;
            piVar22 = (int *)piVar16[2];
          }
          piVar28[2] = (int)piVar22;
          piVar6 = (int *)*piVar22;
          if (piVar16 == piVar6) {
            *piVar22 = (int)piVar28;
          }
          if (piVar16 != piVar6) {
            piVar22[1] = (int)piVar28;
          }
          piVar28[1] = (int)piVar16;
          piVar16[2] = (int)piVar28;
          piVar22 = (int *)piVar28[2];
          piVar16 = piVar28;
        }
        *(undefined1 *)(piVar16 + 3) = 1;
        piVar28 = (int *)piVar22[1];
        *(undefined1 *)(piVar22 + 3) = 0;
        iVar5 = *piVar28;
        piVar22[1] = iVar5;
        if (iVar5 != 0) {
          *(int **)(iVar5 + 8) = piVar22;
        }
        puVar13 = (undefined4 *)piVar22[2];
        piVar28[2] = (int)puVar13;
        piVar6 = (int *)*puVar13;
        if (piVar6 == piVar22) {
          *puVar13 = piVar28;
        }
        if (piVar6 != piVar22) {
          puVar13[1] = piVar28;
        }
        *piVar28 = (int)piVar22;
        piVar22[2] = (int)piVar28;
        *(int *)(unaff_r7[4] + 0x14) = *(int *)(unaff_r7[4] + 0x14) + 1;
        goto LAB_0c8a1454;
      }
      *(undefined1 *)(piVar16 + 3) = 1;
      *(bool *)(piVar22 + 3) = piVar6 == piVar22;
      *(undefined1 *)(piVar12 + 3) = 1;
      piVar28 = piVar22;
    } while (piVar6 != piVar22);
  }
  *(int *)(unaff_r7[4] + 0x14) = *(int *)(unaff_r7[4] + 0x14) + 1;
LAB_0c8a1454:
  iVar5 = *(int *)unaff_r7[5];
  unaff_r7[5] = iVar5;
  if (iVar5 == 0) {
    return;
  }
  goto LAB_0c8a1460;
code_r0x0c8a30d8:
  *ppbVar7 = *ppbVar44;
  *ppbVar44 = *(byte **)ppbRam2013d250[(int)ppbVar24];
  *(byte ***)ppbRam2013d250[(int)ppbVar24] = ppbVar44;
  ppbVar44 = (byte **)*ppbVar7;
  goto joined_r0x0c8a30c6;
code_r0x0c8a2a2c:
  *ppbVar7 = *ppbVar35;
  *ppbVar35 = *(byte **)ppbRam2013d250[(int)ppbVar44];
  *(byte ***)ppbRam2013d250[(int)ppbVar44] = ppbVar35;
  ppbVar35 = (byte **)*ppbVar7;
  goto joined_r0x0c8a2a14;
code_r0x0c8a270a:
  *ppbVar8 = *ppbVar35;
  *ppbVar35 = *(byte **)ppbRam2013d250[(int)ppbVar24];
  *(byte ***)ppbRam2013d250[(int)ppbVar24] = ppbVar35;
  ppbVar35 = (byte **)*ppbVar8;
  goto joined_r0x0c8a26f8;
code_r0x0c8a25b0:
  *ppbVar42 = *ppbVar44;
  *ppbVar44 = *(byte **)ppbRam2013d23c[(int)ppbVar24];
  *(byte ***)ppbRam2013d23c[(int)ppbVar24] = ppbVar44;
  ppbVar17 = (byte **)*ppbVar42;
  goto joined_r0x0c8a25a0;
code_r0x0c8a206c:
  *ppbVar42 = *ppbVar24;
  *ppbVar24 = *(byte **)ppbRam2013d23c[(int)ppbVar26];
  *(byte ***)ppbRam2013d23c[(int)ppbVar26] = ppbVar24;
  ppbVar8 = (byte **)*ppbVar42;
  goto joined_r0x0c8a2048;
LAB_0c8a1038:
  piVar28 = (int *)unaff_r7[1];
  pbVar34 = (byte *)unaff_r7[2];
  pbVar20 = (byte *)unaff_r7[3];
  pbVar33 = (byte *)(unaff_r7 + 8);
  unaff_r7[7] = (int)pbVar33;
  unaff_r7[8] = 0;
  unaff_r7[9] = 0;
  pbVar37 = pbVar33;
  if (pbVar20 != (byte *)0x0) {
    uVar21 = *(uint *)(pbVar34 + 4);
    uVar4 = *(undefined4 *)(pbVar34 + 8);
    if (uVar21 < 0xb) {
      *(char *)(unaff_r7 + 10) = (char)(uVar21 << 1);
      iVar5 = (int)unaff_r7 + 0x29;
LAB_0c8a1762:
      func_0x0c4c7d80(iVar5,uVar4,uVar21 + 1);
      goto LAB_0c8a1082;
    }
    if (uVar21 < 0xfffffff0) {
      uVar30 = uVar21 + 0x10 & 0xfffffff0;
      iVar5 = FUN_0c689664(uVar30);
      unaff_r7[10] = uVar30 | 1;
      unaff_r7[0xb] = uVar21;
      unaff_r7[0xc] = iVar5;
      pbVar37 = (byte *)unaff_r7[7];
      goto LAB_0c8a1762;
    }
LAB_0c8a1c0e:
    uVar4 = 0xc8a1c13;
    heapcheck();
    ppbVar42 = ppbRam2013d254;
    uStack_4 = uVar4;
    pbStack_8 = pbVar34;
    pbStack_c = pbVar20;
    pbStack_1c = unaff_r6;
    piStack_20 = piVar28;
    pbStack_24 = pbVar33;
    puVar29 = auStack_d0;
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
    if (ppbRam2013d254 != (byte **)0x0) {
      do {
        ppbRam2013d250[(int)ppbVar23] = (byte *)0x0;
        ppbVar8 = ppbRam2013d258;
        ppbVar23 = (byte **)((int)ppbVar23 + 1);
      } while (ppbVar42 != ppbVar23);
      ppbRam2013d258 = (byte **)0x0;
      uRam2013d25c = 0;
      if (ppbVar8 != (byte **)0x0) {
        ppbVar42 = &pbStack_60;
        do {
          ppbVar35 = ppbVar8 + 2;
          ppbVar8[2] = ppbVar42[-7];
          ppbVar8[3] = ppbVar42[-6];
          ppbVar8[4] = ppbVar42[-5];
          ppbStack_bc = ppbVar42;
          FUN_0c15daf8(ppbVar8 + 5,ppbVar42 + -4);
          ppbVar7 = (byte **)*ppbVar35;
          *(byte *)(ppbVar8 + 8) = *(byte *)(ppbVar42 + -1);
          ppbVar23 = (byte **)*ppbVar8;
          ppbVar8[1] = (byte *)ppbVar7;
          if (ppbRam2013d254 == (byte **)0x0) {
            fVar40 = (float)FPRoundInt((float)(uRam2013d25c + 1) / fRam2013d260,0x20,1,0);
            ppbVar35 = (byte **)((uint)(0.0 < fVar40) * (int)fVar40);
            if (ppbVar35 < (byte **)0x2) {
              ppbVar7 = (byte **)FUN_0c689664(8);
              if (ppbRam2013d250 != (byte **)0x0) {
                ppbVar35 = (byte **)0x2;
                ppbVar17 = ppbRam2013d250;
                ppbRam2013d250 = ppbVar7;
                goto LAB_0c8a306c;
              }
              ppbVar35 = (byte **)0x2;
              ppbRam2013d250 = ppbVar7;
              *ppbVar7 = (byte *)0x0;
              ppbRam2013d254 = (byte **)0x2;
LAB_0c8a3088:
              iVar5 = 4;
              do {
                pbVar34 = (byte *)((int)ppbRam2013d250 + iVar5);
                pbVar34[0] = 0;
                ppbVar7 = ppbRam2013d258;
                pbVar34[1] = 0;
                pbVar34[2] = 0;
                pbVar34[3] = 0;
                iVar5 = iVar5 + 4;
              } while ((int)ppbVar35 * 4 - iVar5 != 0);
              if (ppbRam2013d258 != (byte **)0x0) {
                pbVar34 = (byte *)((int)ppbVar35 + -1);
                ppbVar17 = (byte **)ppbRam2013d258[1];
                if (((uint)pbVar34 & (uint)ppbVar35) != 0) {
                  if (ppbVar35 <= ppbVar17) {
                    ppbVar17 = (byte **)((int)ppbVar17 -
                                        (int)ppbVar35 * ((uint)ppbVar17 / (uint)ppbVar35));
                  }
                  ppbRam2013d250[(int)ppbVar17] = (byte *)&ppbRam2013d258;
                  ppbVar44 = (byte **)*ppbVar7;
joined_r0x0c8a30c6:
                  if (ppbVar44 != (byte **)0x0) {
                    do {
                      ppbVar24 = (byte **)ppbVar44[1];
                      if (ppbVar35 <= ppbVar24) {
                        ppbVar24 = (byte **)((int)ppbVar24 -
                                            (int)ppbVar35 * ((uint)ppbVar24 / (uint)ppbVar35));
                      }
                      if (ppbVar24 != ppbVar17) {
                        if (ppbRam2013d250[(int)ppbVar24] != (byte *)0x0) goto code_r0x0c8a30d8;
                        ppbRam2013d250[(int)ppbVar24] = (byte *)ppbVar7;
                      }
                      ppbVar26 = (byte **)*ppbVar44;
                      ppbVar17 = ppbVar24;
                      ppbVar7 = ppbVar44;
                      ppbVar44 = ppbVar26;
                      if (ppbVar26 == (byte **)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8a3118;
                }
                goto LAB_0c8a3414;
              }
            }
            else {
              if (ppbVar35 == (byte **)0x0) {
                ppbVar35 = (byte **)0x1;
              }
              if (((uint)((int)ppbVar35 + -1) & (uint)ppbVar35) != 0) goto LAB_0c8a32f6;
LAB_0c8a3052:
              cVar39 = (byte **)0x3fffffff < ppbVar35;
              ppbVar7 = ppbRam2013d254;
              if ((bool)cVar39) goto LAB_0c8a3830;
              ppbVar7 = (byte **)FUN_0c689664((int)ppbVar35 << 2);
              bVar38 = ppbRam2013d250 != (byte **)0x0;
              ppbVar17 = ppbRam2013d250;
              ppbRam2013d250 = ppbVar7;
              if (bVar38) {
LAB_0c8a306c:
                FUN_0c688864(ppbVar17,(int)ppbRam2013d254 << 2);
              }
              ppbRam2013d254 = ppbVar35;
              *ppbRam2013d250 = (byte *)0x0;
              if (ppbVar35 != (byte **)0x1) goto LAB_0c8a3088;
              if (ppbRam2013d258 == (byte **)0x0) goto LAB_0c8a3118;
              pbVar34 = (byte *)0x0;
              ppbVar17 = (byte **)ppbRam2013d258[1];
LAB_0c8a3414:
              ppbVar7 = ppbRam2013d258;
              ppbRam2013d250[(uint)ppbVar17 & (uint)pbVar34] = (byte *)&ppbRam2013d258;
              uVar21 = (uint)ppbVar17 & (uint)pbVar34;
              ppbVar35 = (byte **)*ppbVar7;
              while (ppbVar17 = ppbVar35, ppbVar17 != (byte **)0x0) {
                uVar30 = (uint)ppbVar17[1] & (uint)pbVar34;
                if (uVar30 != uVar21) {
                  if (ppbRam2013d250[uVar30] == (byte *)0x0) {
                    ppbRam2013d250[uVar30] = (byte *)ppbVar7;
                  }
                  else {
                    *ppbVar7 = *ppbVar17;
                    *ppbVar17 = *(byte **)ppbRam2013d250[uVar30];
                    *(byte ***)ppbRam2013d250[uVar30] = ppbVar17;
                    uVar30 = uVar21;
                    ppbVar17 = ppbVar7;
                  }
                }
                uVar21 = uVar30;
                ppbVar7 = ppbVar17;
                ppbVar35 = (byte **)*ppbVar17;
              }
            }
LAB_0c8a3118:
            pbVar34 = (byte *)((int)ppbRam2013d254 + -1);
            ppbVar7 = (byte **)ppbVar8[1];
            ppbVar17 = (byte **)((uint)ppbRam2013d254 & (uint)pbVar34);
LAB_0c8a3128:
            ppbVar24 = ppbRam2013d254;
            ppbVar44 = ppbRam2013d250;
            if (ppbVar17 == (byte **)0x0) goto LAB_0c8a3232;
            if (ppbRam2013d254 <= ppbVar7) {
              ppbVar7 = (byte **)((int)ppbVar7 -
                                 (int)ppbRam2013d254 * ((uint)ppbVar7 / (uint)ppbRam2013d254));
            }
            pbVar37 = ppbRam2013d250[(int)ppbVar7];
            if (pbVar37 != (byte *)0x0) goto LAB_0c8a3142;
LAB_0c8a3240:
            *ppbVar8 = (byte *)ppbRam2013d258;
            ppbRam2013d258 = ppbVar8;
            ppbRam2013d250[(int)ppbVar7] = (byte *)&ppbRam2013d258;
            if (*ppbVar8 != (byte *)0x0) {
              ppbVar7 = *(byte ***)(*ppbVar8 + 4);
              if (ppbVar17 == (byte **)0x0) {
                ppbVar7 = (byte **)((uint)ppbVar7 & (uint)pbVar34);
              }
              else if (ppbVar24 <= ppbVar7) {
                ppbVar7 = (byte **)((int)ppbVar7 - (int)ppbVar24 * ((uint)ppbVar7 / (uint)ppbVar24))
                ;
              }
              ppbRam2013d250[(int)ppbVar7] = (byte *)ppbVar8;
            }
          }
          else {
            pbVar34 = (byte *)((int)ppbRam2013d254 + -1);
            ppbVar17 = (byte **)((uint)ppbRam2013d254 & (uint)pbVar34);
            if (ppbVar17 == (byte **)0x0) {
              ppbStack_c0 = (byte **)((uint)ppbVar7 & (uint)pbVar34);
LAB_0c8a1d16:
              pbVar37 = ppbRam2013d250[(int)ppbStack_c0];
              if (pbVar37 == (byte *)0x0) goto LAB_0c8a3294;
LAB_0c8a1d24:
              piVar28 = *(int **)pbVar37;
              if (piVar28 == (int *)0x0) goto LAB_0c8a3294;
              if (ppbVar17 == (byte **)0x0) {
                do {
                  while (ppbVar44 = ppbStack_c0, ppbVar7 != (byte **)piVar28[1]) {
                    if ((ppbStack_c0 != (byte **)((uint)pbVar34 & (uint)piVar28[1])) ||
                       (piVar28 = (int *)*piVar28, piVar28 == (int *)0x0)) goto LAB_0c8a3162;
                  }
                  if ((byte *)piVar28[2] == *ppbVar35) goto LAB_0c8a1d86;
                  piVar28 = (int *)*piVar28;
                } while (piVar28 != (int *)0x0);
              }
              else {
                do {
                  ppbVar24 = (byte **)piVar28[1];
                  ppbVar44 = ppbVar17;
                  if (ppbVar7 == ppbVar24) {
                    if (*ppbVar35 == (byte *)piVar28[2]) goto LAB_0c8a1d86;
                  }
                  else {
                    if (ppbRam2013d254 <= ppbVar24) {
                      ppbVar24 = (byte **)((int)ppbVar24 -
                                          (int)ppbRam2013d254 *
                                          ((uint)ppbVar24 / (uint)ppbRam2013d254));
                    }
                    if (ppbStack_c0 != ppbVar24) break;
                  }
                  piVar28 = (int *)*piVar28;
                } while (piVar28 != (int *)0x0);
              }
LAB_0c8a3162:
              ppbStack_c0 = ppbVar44;
              fVar41 = (float)(uRam2013d25c + 1);
              fVar40 = (float)ppbRam2013d254 * fRam2013d260;
              if (fVar41 != fVar40 && fVar41 < fVar40 == (NAN(fVar41) || NAN(fVar40)))
              goto LAB_0c8a318c;
              ppbVar17 = (byte **)((uint)ppbRam2013d254 & (uint)pbVar34);
              goto LAB_0c8a3128;
            }
            ppbStack_c0 = ppbVar7;
            if (ppbVar7 < ppbRam2013d254) goto LAB_0c8a1d16;
            ppbStack_c0 = (byte **)((int)ppbVar7 -
                                   (int)ppbRam2013d254 * ((uint)ppbVar7 / (uint)ppbRam2013d254));
            pbVar37 = ppbRam2013d250[(int)ppbStack_c0];
            if (pbVar37 != (byte *)0x0) goto LAB_0c8a1d24;
LAB_0c8a3294:
            fVar41 = (float)(uRam2013d25c + 1);
            fVar40 = (float)ppbRam2013d254 * fRam2013d260;
            if (fVar41 == fVar40 || fVar41 < fVar40 != (NAN(fVar41) || NAN(fVar40)))
            goto LAB_0c8a3128;
LAB_0c8a318c:
            ppbVar7 = (byte **)((int)ppbRam2013d254 * 2);
            if (ppbRam2013d254 < (byte **)0x3) {
              fVar40 = (float)FPRoundInt(fVar41 / fRam2013d260,0x20,1,0);
              ppbVar35 = (byte **)((uint)(0.0 < fVar40) * (int)fVar40);
              if (ppbVar35 < (byte **)((int)ppbVar7 + 1)) {
                ppbVar35 = (byte **)((int)ppbVar7 + 1);
              }
              if (((uint)((int)ppbVar35 + -1) & (uint)ppbVar35) == 0) goto LAB_0c8a3052;
LAB_0c8a32f6:
              ppbVar35 = (byte **)FUN_0c14b6ec(ppbVar35);
LAB_0c8a31c0:
              if (ppbRam2013d254 < ppbVar35) goto LAB_0c8a3052;
              if (ppbVar35 < ppbRam2013d254) goto LAB_0c8a31c8;
              goto LAB_0c8a3118;
            }
            fVar40 = (float)FPRoundInt(fVar41 / fRam2013d260,0x20,1,0);
            ppbVar44 = (byte **)((uint)(0.0 < fVar40) * (int)fVar40);
            if (ppbVar17 != (byte **)0x0) {
              ppbVar7 = (byte **)((int)ppbVar7 + 1);
            }
            ppbVar35 = ppbVar7;
            if (ppbVar7 < ppbVar44) {
              ppbVar35 = ppbVar44;
            }
            if (ppbVar35 != (byte **)0x1) {
              if (((uint)((int)ppbVar35 + -1) & (uint)ppbVar35) != 0) goto LAB_0c8a32f6;
              goto LAB_0c8a31c0;
            }
            ppbVar35 = (byte **)0x2;
LAB_0c8a31c8:
            ppbVar7 = ppbRam2013d254;
            fVar40 = (float)FPRoundInt((float)uRam2013d25c / fRam2013d260,0x20,1,0);
            ppbVar17 = (byte **)((uint)(0.0 < fVar40) * (int)fVar40);
            if (((byte **)0x2 < ppbRam2013d254) &&
               (((uint)((int)ppbRam2013d254 + -1) & (uint)ppbRam2013d254) == 0)) {
              if ((byte **)0x1 < ppbVar17) {
                ppbVar17 = (byte **)(1 << (0x20U - LZCOUNT((byte *)((int)ppbVar17 + -1)) & 0xff));
                if (ppbVar35 < ppbVar17) goto LAB_0c8a333e;
                goto LAB_0c8a3344;
              }
              if (ppbVar17 <= ppbVar35) goto LAB_0c8a31fe;
              ppbVar35 = (byte **)0x1;
LAB_0c8a334c:
              ppbVar17 = (byte **)FUN_0c689664((int)ppbVar35 * 4);
              ppbVar7 = ppbRam2013d250;
              bVar38 = ppbRam2013d250 != (byte **)0x0;
              ppbRam2013d250 = ppbVar17;
              if (bVar38) {
                FUN_0c688864(ppbVar7,(int)ppbRam2013d254 << 2);
              }
              pbVar34 = (byte *)0x0;
              ppbRam2013d254 = ppbVar35;
              *ppbRam2013d250 = (byte *)0x0;
              if (ppbVar35 == (byte **)0x1) {
                if (ppbRam2013d258 != (byte **)0x0) {
                  ppbVar7 = (byte **)ppbRam2013d258[1];
LAB_0c8a3758:
                  ppbVar35 = ppbRam2013d258;
                  ppbRam2013d250[(uint)ppbVar7 & (uint)pbVar34] = (byte *)&ppbRam2013d258;
                  uVar21 = (uint)ppbVar7 & (uint)pbVar34;
                  ppbVar7 = (byte **)*ppbVar35;
                  while (ppbVar17 = ppbVar7, ppbVar17 != (byte **)0x0) {
                    uVar30 = (uint)ppbVar17[1] & (uint)pbVar34;
                    if (uVar30 != uVar21) {
                      if (ppbRam2013d250[uVar30] == (byte *)0x0) {
                        ppbRam2013d250[uVar30] = (byte *)ppbVar35;
                      }
                      else {
                        *ppbVar35 = *ppbVar17;
                        *ppbVar17 = *(byte **)ppbRam2013d250[uVar30];
                        *(byte ***)ppbRam2013d250[uVar30] = ppbVar17;
                        uVar30 = uVar21;
                        ppbVar17 = ppbVar35;
                      }
                    }
                    uVar21 = uVar30;
                    ppbVar35 = ppbVar17;
                    ppbVar7 = (byte **)*ppbVar17;
                  }
                }
              }
              else {
                iVar5 = 4;
                do {
                  pbVar34 = (byte *)((int)ppbRam2013d250 + iVar5);
                  pbVar34[0] = 0;
                  ppbVar17 = ppbRam2013d258;
                  pbVar34[1] = 0;
                  pbVar34[2] = 0;
                  pbVar34[3] = 0;
                  iVar5 = iVar5 + 4;
                } while ((int)ppbVar35 * 4 != iVar5);
                if (ppbRam2013d258 != (byte **)0x0) {
                  pbVar34 = (byte *)((int)ppbVar35 + -1);
                  ppbVar7 = (byte **)ppbRam2013d258[1];
                  if (((uint)pbVar34 & (uint)ppbVar35) == 0) goto LAB_0c8a3758;
                  if (ppbVar35 <= ppbVar7) {
                    ppbVar7 = (byte **)((int)ppbVar7 -
                                       (int)ppbVar35 * ((uint)ppbVar7 / (uint)ppbVar35));
                  }
                  ppbRam2013d250[(int)ppbVar7] = (byte *)&ppbRam2013d258;
LAB_0c8a33ba:
                  ppbVar24 = ppbVar17;
                  ppbVar44 = ppbVar7;
                  ppbVar17 = (byte **)*ppbVar24;
                  if (ppbVar17 != (byte **)0x0) {
                    while( true ) {
                      ppbVar7 = (byte **)ppbVar17[1];
                      if (ppbVar35 <= ppbVar7) {
                        ppbVar7 = (byte **)((int)ppbVar7 -
                                           (int)ppbVar35 * ((uint)ppbVar7 / (uint)ppbVar35));
                      }
                      if (ppbVar7 == ppbVar44) goto LAB_0c8a33ba;
                      if (ppbRam2013d250[(int)ppbVar7] == (byte *)0x0) break;
                      *ppbVar24 = *ppbVar17;
                      *ppbVar17 = *(byte **)ppbRam2013d250[(int)ppbVar7];
                      *(byte ***)ppbRam2013d250[(int)ppbVar7] = ppbVar17;
                      ppbVar17 = (byte **)*ppbVar24;
                      if (ppbVar17 == (byte **)0x0) goto LAB_0c8a3118;
                    }
                    ppbRam2013d250[(int)ppbVar7] = (byte *)ppbVar24;
                    goto LAB_0c8a33ba;
                  }
                }
              }
              goto LAB_0c8a3118;
            }
            ppbVar17 = (byte **)FUN_0c14b6ec(ppbVar17);
            if (ppbVar35 < ppbVar17) {
LAB_0c8a333e:
              ppbVar35 = ppbVar17;
              if (ppbVar7 <= ppbVar17) goto LAB_0c8a3118;
LAB_0c8a3344:
              cVar39 = (byte **)0x3fffffff < ppbVar35;
              if (!(bool)cVar39) goto LAB_0c8a334c;
              goto LAB_0c8a3830;
            }
LAB_0c8a31fe:
            ppbVar17 = ppbRam2013d250;
            if (ppbVar35 != (byte **)0x0) goto LAB_0c8a3344;
            if (ppbRam2013d250 == (byte **)0x0) {
              ppbVar44 = (byte **)0x0;
              ppbRam2013d250 = ppbVar35;
            }
            else {
              ppbRam2013d250 = ppbVar35;
              FUN_0c688864(ppbVar17,(int)ppbRam2013d254 << 2);
              ppbVar44 = ppbRam2013d250;
            }
            pbVar34 = (byte *)0xffffffff;
            ppbVar7 = (byte **)ppbVar8[1];
            ppbVar24 = (byte **)0x0;
            ppbRam2013d254 = ppbVar35;
LAB_0c8a3232:
            ppbVar7 = (byte **)((uint)ppbVar7 & (uint)pbVar34);
            pbVar37 = ppbVar44[(int)ppbVar7];
            ppbVar17 = (byte **)0x0;
            if (pbVar37 == (byte *)0x0) goto LAB_0c8a3240;
LAB_0c8a3142:
            *ppbVar8 = *(byte **)pbVar37;
            *(byte ***)pbVar37 = ppbVar8;
          }
          uRam2013d25c = uRam2013d25c + 1;
          ppbVar44 = ppbStack_c0;
LAB_0c8a1d86:
          ppbStack_c0 = ppbVar44;
          if (ppbVar23 == (byte **)0x0) goto LAB_0c8a1dd2;
          ppbVar42 = ppbVar42 + 7;
          ppbVar8 = ppbVar23;
        } while (&pbStack_c != ppbVar42);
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
          uVar21 = 6;
          ppbVar23 = (byte **)(auStack_a8 + 1);
          do {
            ppbVar8 = ppbVar23 + 1;
            uVar21 = uVar21 * 0x5bd1e995 ^
                     ((int)*ppbVar23 * 0x5bd1e995 ^ (uint)((int)*ppbVar23 * 0x5bd1e995) >> 0x18) *
                     0x5bd1e995;
            ppbVar23 = ppbVar8;
          } while (ppbVar8 != (byte **)&uStack_a3);
          uStack_a3._1_1_ = (byte)((ushort)uVar2 >> 8);
          uStack_a3._0_1_ = (byte)uVar2;
          uVar21 = ((uint)(byte)uStack_a3 ^ uVar21 ^ (uint)uStack_a3._1_1_ << 8) * 0x5bd1e995;
          uVar21 = (uVar21 ^ uVar21 >> 0xd) * 0x5bd1e995;
          ppbVar7 = (byte **)(uVar21 ^ uVar21 >> 0xf);
          ppbVar23 = ppbStack_c4;
          uStack_a3 = uVar2;
          if (ppbRam2013d240 == (byte **)0x0) {
            ppbStack_bc = ppbRam2013d240;
          }
          else {
            uVar21 = (int)ppbRam2013d240 - 1;
            ppbStack_c0 = (byte **)((uint)ppbRam2013d240 & uVar21);
            if (ppbStack_c0 == (byte **)0x0) {
              ppbVar8 = (byte **)((uint)ppbVar7 & uVar21);
            }
            else {
              ppbVar8 = ppbVar7;
              if (ppbRam2013d240 <= ppbVar7) {
                ppbVar8 = (byte **)((int)ppbVar7 -
                                   (int)ppbRam2013d240 * ((uint)ppbVar7 / (uint)ppbRam2013d240));
              }
            }
            ppbStack_bc = (byte **)((int)ppbVar8 << 2);
            if (ppbRam2013d23c[(int)ppbVar8] != (byte *)0x0) {
              ppbStack_c4 = (byte **)(auStack_a8 + 1);
              for (piVar28 = *(int **)ppbRam2013d23c[(int)ppbVar8]; piVar28 != (int *)0x0;
                  piVar28 = (int *)*piVar28) {
                ppbVar35 = (byte **)piVar28[1];
                if (ppbVar7 == ppbVar35) {
LAB_0c8a234c:
                  uVar30 = (uint)*(byte *)(piVar28 + 2);
                  pbVar34 = (byte *)(piVar28 + 2);
                  if ((int)(uVar30 << 0x1f) < 0) goto LAB_0c8a2358;
LAB_0c8a2480:
                  if (uVar30 >> 1 == 6) {
                    pbVar20 = (byte *)((int)ppbStack_c4 + -1);
                    pbVar37 = pbVar34;
                    while( true ) {
                      pbVar37 = pbVar37 + 1;
                      pbVar20 = pbVar20 + 1;
                      if (*pbVar37 != *pbVar20) break;
                      if (pbVar34 + ((uVar30 >> 1) - (int)pbVar37) == (byte *)0x0)
                      goto LAB_0c8a23f8;
                    }
                  }
                }
                else {
                  ppbVar23 = ppbStack_c4;
                  if (ppbStack_c0 != (byte **)0x0) {
                    do {
                      if (ppbVar42 <= ppbVar35) {
                        ppbVar35 = (byte **)((int)ppbVar35 -
                                            (int)ppbVar42 * ((uint)ppbVar35 / (uint)ppbVar42));
                      }
                      if ((ppbVar8 != ppbVar35) ||
                         (piVar28 = (int *)*piVar28, piVar28 == (int *)0x0)) goto LAB_0c8a2376;
                      ppbVar35 = (byte **)piVar28[1];
                    } while (ppbVar7 != ppbVar35);
                    goto LAB_0c8a234c;
                  }
                  do {
                    if ((ppbVar8 != (byte **)(uVar21 & (uint)ppbVar35)) ||
                       (piVar28 = (int *)*piVar28, piVar28 == (int *)0x0)) goto LAB_0c8a2376;
                    ppbVar35 = (byte **)piVar28[1];
                  } while (ppbVar7 != ppbVar35);
                  uVar30 = (uint)*(byte *)(piVar28 + 2);
                  pbVar34 = (byte *)(piVar28 + 2);
                  if (-1 < (int)(uVar30 << 0x1f)) goto LAB_0c8a2480;
LAB_0c8a2358:
                  if ((*(int *)(pbVar34 + 4) == 6) &&
                     (iVar5 = FUN_0c130b48(*(undefined4 *)(pbVar34 + 8),ppbStack_c4), iVar5 == 0))
                  goto LAB_0c8a23f8;
                }
                ppbVar23 = ppbStack_c4;
              }
            }
          }
LAB_0c8a2376:
          ppbStack_c4 = ppbVar23;
          ppbVar23 = (byte **)FUN_0c689664(0x1c);
          pbVar34 = pbStack_a0;
          if (ppbVar23 + 2 != (byte **)0x0) {
            if ((int)auStack_a8 << 0x1f < 0) {
              pbVar37 = (byte *)CONCAT13(uStack_a1,CONCAT21(uStack_a3,cStack_a4));
              if (pbVar37 < (byte *)0xb) {
                *(char *)(ppbVar23 + 2) = cStack_a4 << 1;
                pbVar20 = (byte *)((int)ppbVar23 + 9);
              }
              else {
                cVar39 = (byte *)0xffffffee < pbVar37;
                if ((byte *)0xffffffef < pbVar37) goto LAB_0c8a3830;
                ppbStack_c0 = (byte **)((uint)(pbVar37 + 0x10) & 0xfffffff0);
                pbVar20 = (byte *)FUN_0c689664(ppbStack_c0);
                ppbVar23[4] = pbVar20;
                ppbVar23[2] = (byte *)((uint)ppbStack_c0 | 1);
                ppbVar23[3] = pbVar37;
              }
              func_0x0c4c7d80(pbVar20,pbVar34,pbVar37 + 1);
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
          ppbVar23[1] = (byte *)ppbVar7;
          *ppbVar23 = (byte *)0x0;
          if (fVar43 == fVar41 || fVar43 < fVar41 != (NAN(fVar43) || NAN(fVar41))) {
            ppbVar8 = ppbRam2013d23c;
            if (ppbVar42 == (byte **)0x0) {
              ppbVar8 = (byte **)0x1;
              goto LAB_0c8a24fc;
            }
LAB_0c8a23e4:
            pbVar34 = *(byte **)((int)ppbVar8 + (int)ppbStack_bc);
            if (pbVar34 != (byte *)0x0) goto LAB_0c8a23ec;
LAB_0c8a2614:
            *ppbVar23 = (byte *)ppbRam2013d244;
            ppbRam2013d244 = ppbVar23;
            *(byte ****)((int)ppbVar8 + (int)ppbStack_bc) = &ppbRam2013d244;
            if (*ppbVar23 != (byte *)0x0) {
              ppbVar8 = *(byte ***)(*ppbVar23 + 4);
              if (((uint)ppbVar42 & (int)ppbVar42 - 1U) == 0) {
                ppbVar8 = (byte **)((uint)ppbVar8 & (int)ppbVar42 - 1U);
              }
              else if (ppbVar42 <= ppbVar8) {
                ppbVar8 = (byte **)((int)ppbVar8 - (int)ppbVar42 * ((uint)ppbVar8 / (uint)ppbVar42))
                ;
              }
              ppbRam2013d23c[(int)ppbVar8] = (byte *)ppbVar23;
            }
          }
          else {
            ppbVar8 = (byte **)((int)ppbVar42 * 2);
            if (ppbVar42 < (byte **)0x3) {
              ppbVar8 = (byte **)((int)ppbVar8 + 1);
            }
            else if (((int)ppbVar42 - 1U & (uint)ppbVar42) != 0) {
              ppbVar8 = (byte **)((int)ppbVar8 + 1);
            }
LAB_0c8a24fc:
            fVar40 = (float)FPRoundInt(fVar43 / fVar40,0x20,1,0);
            ppbVar35 = (byte **)((uint)(0.0 < fVar40) * (int)fVar40);
            if (ppbVar35 < ppbVar8) {
              ppbVar35 = ppbVar8;
            }
            if (ppbVar35 == (byte **)0x1) {
              if ((byte **)0x1 < ppbRam2013d240) {
                ppbVar35 = (byte **)0x2;
                goto LAB_0c8a2824;
              }
              ppbVar42 = (byte **)FUN_0c689664(8);
              if (ppbRam2013d23c != (byte **)0x0) {
                ppbVar35 = (byte **)0x2;
                ppbVar8 = ppbRam2013d23c;
                ppbRam2013d23c = ppbVar42;
LAB_0c8a2546:
                FUN_0c688864(ppbVar8,(int)ppbRam2013d240 << 2);
                goto LAB_0c8a2550;
              }
              ppbVar35 = (byte **)0x2;
              ppbRam2013d23c = ppbVar42;
              *ppbVar42 = (byte *)0x0;
              ppbRam2013d240 = (byte **)0x2;
LAB_0c8a2560:
              iVar5 = 4;
              do {
                *(undefined4 *)((int)ppbRam2013d23c + iVar5) = 0;
                ppbVar42 = ppbRam2013d244;
                iVar5 = iVar5 + 4;
              } while ((int)ppbVar35 * 4 != iVar5);
              if (ppbRam2013d244 != (byte **)0x0) {
                uVar21 = (int)ppbVar35 - 1;
                ppbVar8 = (byte **)ppbRam2013d244[1];
                if ((uVar21 & (uint)ppbVar35) != 0) {
                  if (ppbVar35 <= ppbVar8) {
                    ppbVar8 = (byte **)((int)ppbVar8 -
                                       (int)ppbVar35 * ((uint)ppbVar8 / (uint)ppbVar35));
                  }
                  ppbRam2013d23c[(int)ppbVar8] = (byte *)&ppbRam2013d244;
                  ppbVar17 = (byte **)*ppbVar42;
joined_r0x0c8a25a0:
                  if (ppbVar17 != (byte **)0x0) {
                    do {
                      ppbVar44 = ppbVar17;
                      ppbVar24 = (byte **)ppbVar44[1];
                      if (ppbVar35 <= ppbVar24) {
                        ppbVar24 = (byte **)((int)ppbVar24 -
                                            (int)ppbVar35 * ((uint)ppbVar24 / (uint)ppbVar35));
                      }
                      if (ppbVar24 != ppbVar8) {
                        if (ppbRam2013d23c[(int)ppbVar24] != (byte *)0x0) goto code_r0x0c8a25b0;
                        ppbRam2013d23c[(int)ppbVar24] = (byte *)ppbVar42;
                      }
                      ppbVar17 = (byte **)*ppbVar44;
                      ppbVar42 = ppbVar44;
                      ppbVar8 = ppbVar24;
                      if ((byte **)*ppbVar44 == (byte **)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8a25ec;
                }
LAB_0c8a2cba:
                ppbVar42 = ppbRam2013d244;
                ppbRam2013d23c[(uint)ppbVar8 & uVar21] = (byte *)&ppbRam2013d244;
                uVar30 = (uint)ppbVar8 & uVar21;
                ppbVar8 = (byte **)*ppbVar42;
                while (ppbVar35 = ppbVar8, ppbVar35 != (byte **)0x0) {
                  while (uVar27 = (uint)ppbVar35[1] & uVar21, uVar27 != uVar30) {
                    if (ppbRam2013d23c[uVar27] == (byte *)0x0) {
                      ppbRam2013d23c[uVar27] = (byte *)ppbVar42;
                      break;
                    }
                    *ppbVar42 = *ppbVar35;
                    *ppbVar35 = *(byte **)ppbRam2013d23c[uVar27];
                    *(byte ***)ppbRam2013d23c[uVar27] = ppbVar35;
                    ppbVar35 = (byte **)*ppbVar42;
                    if (ppbVar35 == (byte **)0x0) goto LAB_0c8a25ec;
                  }
                  uVar30 = uVar27;
                  ppbVar42 = ppbVar35;
                  ppbVar8 = (byte **)*ppbVar35;
                }
              }
            }
            else {
              if (((int)ppbVar35 - 1U & (uint)ppbVar35) != 0) {
                ppbVar35 = (byte **)FUN_0c14b6ec(ppbVar35);
              }
              if (ppbRam2013d240 < ppbVar35) {
                cVar39 = (byte **)0x3fffffff < ppbVar35;
                if ((bool)cVar39) goto LAB_0c8a3830;
                ppbVar42 = (byte **)FUN_0c689664((int)ppbVar35 << 2);
                bVar38 = ppbRam2013d23c != (byte **)0x0;
                ppbVar8 = ppbRam2013d23c;
                ppbRam2013d23c = ppbVar42;
                if (bVar38) goto LAB_0c8a2546;
LAB_0c8a2550:
                uVar21 = 0;
                ppbRam2013d240 = ppbVar35;
                *ppbRam2013d23c = (byte *)0x0;
                if (ppbVar35 != (byte **)0x1) goto LAB_0c8a2560;
                if (ppbRam2013d244 != (byte **)0x0) {
                  ppbVar8 = (byte **)ppbRam2013d244[1];
                  goto LAB_0c8a2cba;
                }
              }
              else {
LAB_0c8a2824:
                ppbVar42 = ppbRam2013d240;
                if (ppbVar35 < ppbRam2013d240) {
                  fVar40 = (float)FPRoundInt((float)uRam2013d248 / fRam2013d24c,0x20,1,0);
                  ppbVar8 = (byte **)((uint)(0.0 < fVar40) * (int)fVar40);
                  if ((ppbRam2013d240 < (byte **)0x3) ||
                     (((int)ppbRam2013d240 - 1U & (uint)ppbRam2013d240) != 0)) {
                    ppbVar8 = (byte **)FUN_0c14b6ec();
                    if (ppbVar35 < ppbVar8) {
LAB_0c8a2936:
                      ppbVar35 = ppbVar8;
                      if (ppbVar42 <= ppbVar8) goto LAB_0c8a25ec;
                    }
                    else {
LAB_0c8a2e58:
                      ppbVar42 = ppbRam2013d23c;
                      if (ppbVar35 == (byte **)0x0) {
                        bVar38 = ppbRam2013d23c != (byte **)0x0;
                        ppbVar8 = ppbRam2013d23c;
                        ppbRam2013d23c = ppbVar35;
                        if (bVar38) {
                          FUN_0c688864(ppbVar42,(int)ppbRam2013d240 << 2);
                          ppbVar8 = ppbRam2013d23c;
                        }
                        ppbStack_bc = (byte **)((int)ppbVar7 << 2);
                        ppbVar42 = (byte **)0x0;
                        ppbRam2013d240 = ppbVar35;
                        goto LAB_0c8a23e4;
                      }
                    }
LAB_0c8a2874:
                    cVar39 = (byte **)0x3fffffff < ppbVar35;
                    if ((bool)cVar39) goto LAB_0c8a3830;
                  }
                  else {
                    if ((byte **)0x1 < ppbVar8) {
                      ppbVar8 = (byte **)(1 << (0x20U - LZCOUNT((int)ppbVar8 + -1) & 0xff));
                      if (ppbVar35 < ppbVar8) goto LAB_0c8a2936;
                      goto LAB_0c8a2874;
                    }
                    if (ppbVar8 <= ppbVar35) goto LAB_0c8a2e58;
                    ppbVar35 = (byte **)0x1;
                  }
                  ppbVar8 = (byte **)FUN_0c689664((int)ppbVar35 * 4);
                  ppbVar42 = ppbRam2013d23c;
                  bVar38 = ppbRam2013d23c != (byte **)0x0;
                  ppbRam2013d23c = ppbVar8;
                  if (bVar38) {
                    FUN_0c688864(ppbVar42,(int)ppbRam2013d240 << 2);
                  }
                  uVar21 = 0;
                  ppbRam2013d240 = ppbVar35;
                  *ppbRam2013d23c = (byte *)0x0;
                  if (ppbVar35 == (byte **)0x1) {
                    if (ppbRam2013d244 != (byte **)0x0) {
                      ppbVar42 = (byte **)ppbRam2013d244[1];
LAB_0c8a362a:
                      ppbVar8 = ppbRam2013d244;
                      ppbRam2013d23c[(uint)ppbVar42 & uVar21] = (byte *)&ppbRam2013d244;
                      uVar30 = (uint)ppbVar42 & uVar21;
                      ppbVar42 = (byte **)*ppbVar8;
                      while (ppbVar35 = ppbVar42, ppbVar35 != (byte **)0x0) {
                        uVar27 = (uint)ppbVar35[1] & uVar21;
                        if (uVar27 != uVar30) {
                          if (ppbRam2013d23c[uVar27] == (byte *)0x0) {
                            ppbRam2013d23c[uVar27] = (byte *)ppbVar8;
                          }
                          else {
                            *ppbVar8 = *ppbVar35;
                            *ppbVar35 = *(byte **)ppbRam2013d23c[uVar27];
                            *(byte ***)ppbRam2013d23c[uVar27] = ppbVar35;
                            ppbVar35 = ppbVar8;
                            uVar27 = uVar30;
                          }
                        }
                        uVar30 = uVar27;
                        ppbVar8 = ppbVar35;
                        ppbVar42 = (byte **)*ppbVar35;
                      }
                    }
                  }
                  else {
                    iVar5 = 4;
                    do {
                      *(undefined4 *)((int)ppbRam2013d23c + iVar5) = 0;
                      ppbVar8 = ppbRam2013d244;
                      iVar5 = iVar5 + 4;
                    } while ((int)ppbVar35 * 4 != iVar5);
                    if (ppbRam2013d244 != (byte **)0x0) {
                      uVar21 = (int)ppbVar35 - 1;
                      ppbVar42 = (byte **)ppbRam2013d244[1];
                      if ((uVar21 & (uint)ppbVar35) == 0) goto LAB_0c8a362a;
                      if (ppbVar35 <= ppbVar42) {
                        ppbVar42 = (byte **)((int)ppbVar42 -
                                            (int)ppbVar35 * ((uint)ppbVar42 / (uint)ppbVar35));
                      }
                      ppbRam2013d23c[(int)ppbVar42] = (byte *)&ppbRam2013d244;
                      ppbVar17 = (byte **)*ppbVar8;
                      while (ppbVar44 = ppbVar17, ppbVar44 != (byte **)0x0) {
                        ppbVar24 = (byte **)ppbVar44[1];
                        if (ppbVar35 <= ppbVar24) {
                          ppbVar24 = (byte **)((int)ppbVar24 -
                                              (int)ppbVar35 * ((uint)ppbVar24 / (uint)ppbVar35));
                        }
                        if (ppbVar24 != ppbVar42) {
                          if (ppbRam2013d23c[(int)ppbVar24] == (byte *)0x0) {
                            ppbRam2013d23c[(int)ppbVar24] = (byte *)ppbVar8;
                          }
                          else {
                            *ppbVar8 = *ppbVar44;
                            *ppbVar44 = *(byte **)ppbRam2013d23c[(int)ppbVar24];
                            *(byte ***)ppbRam2013d23c[(int)ppbVar24] = ppbVar44;
                            ppbVar44 = ppbVar8;
                            ppbVar24 = ppbVar42;
                          }
                        }
                        ppbVar42 = ppbVar24;
                        ppbVar8 = ppbVar44;
                        ppbVar17 = (byte **)*ppbVar44;
                      }
                    }
                  }
                }
              }
            }
LAB_0c8a25ec:
            ppbVar42 = ppbRam2013d240;
            ppbVar8 = ppbRam2013d23c;
            if (((int)ppbRam2013d240 - 1U & (uint)ppbRam2013d240) == 0) {
              ppbVar7 = (byte **)((uint)ppbVar7 & (int)ppbRam2013d240 - 1U);
LAB_0c8a27fc:
              ppbStack_bc = (byte **)((int)ppbVar7 << 2);
              goto LAB_0c8a23e4;
            }
            if (ppbVar7 < ppbRam2013d240) goto LAB_0c8a27fc;
            iVar5 = (int)ppbVar7 - (int)ppbRam2013d240 * ((uint)ppbVar7 / (uint)ppbRam2013d240);
            ppbStack_bc = (byte **)(iVar5 * 4);
            pbVar34 = ppbRam2013d23c[iVar5];
            if (pbVar34 == (byte *)0x0) goto LAB_0c8a2614;
LAB_0c8a23ec:
            *ppbVar23 = *(byte **)pbVar34;
            *(byte ***)pbVar34 = ppbVar23;
          }
          uRam2013d248 = uRam2013d248 + 1;
        }
        else {
          do {
            ppbRam2013d23c[(int)ppbVar23] = (byte *)0x0;
            ppbVar8 = ppbRam2013d244;
            ppbVar23 = (byte **)((int)ppbVar23 + 1);
          } while (ppbVar42 != ppbVar23);
          ppbRam2013d244 = (byte **)0x0;
          uRam2013d248 = 0;
          if (ppbVar8 == (byte **)0x0) goto LAB_0c8a227a;
          ppbVar42 = ppbVar8 + 2;
          FUN_0c15daf8(ppbVar42,auStack_a8);
          ppbVar8[5] = pbStack_9c;
          *(byte *)(ppbVar8 + 6) = (byte)pbStack_98;
          if ((int)((uint)*(byte *)(ppbVar8 + 2) << 0x1f) < 0) {
            ppbVar7 = (byte **)ppbVar8[3];
            pbVar34 = ppbVar8[4];
          }
          else {
            ppbVar7 = (byte **)(uint)(*(byte *)(ppbVar8 + 2) >> 1);
            pbVar34 = (byte *)((int)ppbVar8 + 9);
          }
          ppbVar35 = (byte **)*ppbVar8;
          ppbVar23 = ppbVar7;
          if ((byte **)0x3 < ppbVar7) {
            pbVar37 = pbVar34;
            ppbVar17 = ppbVar7;
            do {
              pbVar20 = pbVar37 + 4;
              ppbVar17 = (byte **)((int)ppbVar17 * 0x5bd1e995 ^
                                  (*(int *)pbVar37 * 0x5bd1e995 ^
                                  (uint)(*(int *)pbVar37 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
              pbVar37 = pbVar20;
            } while (pbVar20 != pbVar34 + ((uint)(ppbVar7 + -1) & 0xfffffffc) + 4);
            ppbVar23 = (byte **)((uint)ppbVar7 & 3);
            pbVar34 = pbVar34 + ((uint)(ppbVar7 + -1) & 0xfffffffc) + 4;
            ppbVar7 = ppbVar17;
          }
          if (ppbVar23 == (byte **)0x2) {
LAB_0c8a2aac:
            ppbVar7 = (byte **)((uint)ppbVar7 ^ (uint)pbVar34[1] << 8);
LAB_0c8a1ebc:
            ppbVar7 = (byte **)(((uint)*pbVar34 ^ (uint)ppbVar7) * 0x5bd1e995);
          }
          else {
            if (ppbVar23 == (byte **)0x3) {
              ppbVar7 = (byte **)((uint)ppbVar7 ^ (uint)pbVar34[2] << 0x10);
              goto LAB_0c8a2aac;
            }
            if (ppbVar23 == (byte **)0x1) goto LAB_0c8a1ebc;
          }
          uVar21 = ((uint)ppbVar7 ^ (uint)ppbVar7 >> 0xd) * 0x5bd1e995;
          ppbVar24 = (byte **)(uVar21 ^ uVar21 >> 0xf);
          ppbVar8[1] = (byte *)ppbVar24;
          ppbVar17 = ppbRam2013d240;
          ppbVar44 = ppbVar8;
          if (ppbRam2013d240 == (byte **)0x0) {
            fVar40 = fRam2013d24c * 0.0;
            fVar41 = (float)(uRam2013d248 + 1);
            if (fVar41 == fVar40 || fVar41 < fVar40 != (NAN(fVar41) || NAN(fVar40))) {
              ppbVar42 = (byte **)0x1;
            }
            else {
              ppbVar7 = (byte **)0x0;
LAB_0c8a2caa:
              ppbVar42 = (byte **)((int)ppbVar7 + 1);
              ppbVar44 = ppbVar8;
            }
            fVar40 = (float)FPRoundInt(fVar41 / fRam2013d24c,0x20,1,0);
            ppbVar7 = (byte **)((uint)(0.0 < fVar40) * (int)fVar40);
            if (ppbVar7 < ppbVar42) {
              ppbVar7 = ppbVar42;
            }
            if (ppbVar7 == (byte **)0x1) {
              if ((byte **)0x1 < ppbVar17) {
                ppbVar7 = (byte **)0x2;
                goto LAB_0c8a2b1a;
              }
              ppbVar42 = (byte **)FUN_0c689664(8);
              if (ppbRam2013d23c != (byte **)0x0) {
                ppbVar7 = (byte **)0x2;
                ppbVar23 = ppbRam2013d23c;
                ppbRam2013d23c = ppbVar42;
LAB_0c8a2000:
                FUN_0c688864(ppbVar23,(int)ppbRam2013d240 << 2);
                goto LAB_0c8a200a;
              }
              ppbVar7 = (byte **)0x2;
              ppbRam2013d23c = ppbVar42;
              *ppbVar42 = (byte *)0x0;
              ppbRam2013d240 = (byte **)0x2;
LAB_0c8a2016:
              iVar5 = 4;
              do {
                *(undefined4 *)((int)ppbRam2013d23c + iVar5) = 0;
                ppbVar42 = ppbRam2013d244;
                iVar5 = iVar5 + 4;
              } while (iVar5 != (int)ppbVar7 * 4);
              ppbVar17 = ppbRam2013d240;
              if (ppbRam2013d244 != (byte **)0x0) {
                pbVar34 = (byte *)((int)ppbVar7 + -1);
                ppbVar23 = (byte **)ppbRam2013d244[1];
                if (((uint)pbVar34 & (uint)ppbVar7) != 0) {
                  if (ppbVar7 <= ppbVar23) {
                    ppbVar23 = (byte **)((int)ppbVar23 -
                                        (int)ppbVar7 * ((uint)ppbVar23 / (uint)ppbVar7));
                  }
                  ppbRam2013d23c[(int)ppbVar23] = (byte *)&ppbRam2013d244;
                  ppbVar8 = (byte **)*ppbVar42;
joined_r0x0c8a2048:
                  ppbVar17 = ppbRam2013d240;
                  if (ppbVar8 != (byte **)0x0) {
                    do {
                      ppbVar24 = ppbVar8;
                      ppbVar26 = (byte **)ppbVar24[1];
                      if (ppbVar7 <= ppbVar26) {
                        ppbVar26 = (byte **)((int)ppbVar26 -
                                            (int)ppbVar7 * ((uint)ppbVar26 / (uint)ppbVar7));
                      }
                      if (ppbVar26 != ppbVar23) {
                        if (ppbRam2013d23c[(int)ppbVar26] != (byte *)0x0) goto code_r0x0c8a206c;
                        ppbRam2013d23c[(int)ppbVar26] = (byte *)ppbVar42;
                      }
                      ppbVar8 = (byte **)*ppbVar24;
                      ppbVar42 = ppbVar24;
                      ppbVar17 = ppbRam2013d240;
                      ppbVar23 = ppbVar26;
                      if ((byte **)*ppbVar24 == (byte **)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8a20a6;
                }
LAB_0c8a2e8c:
                ppbVar42 = ppbRam2013d244;
                ppbRam2013d23c[(uint)ppbVar23 & (uint)pbVar34] = (byte *)&ppbRam2013d244;
                uVar21 = (uint)ppbVar23 & (uint)pbVar34;
                ppbVar23 = (byte **)*ppbVar42;
                while (ppbVar8 = ppbVar23, ppbVar17 = ppbRam2013d240, ppbVar8 != (byte **)0x0) {
                  uVar30 = (uint)ppbVar8[1] & (uint)pbVar34;
                  if (uVar30 != uVar21) {
                    if (ppbRam2013d23c[uVar30] == (byte *)0x0) {
                      ppbRam2013d23c[uVar30] = (byte *)ppbVar42;
                    }
                    else {
                      *ppbVar42 = *ppbVar8;
                      *ppbVar8 = *(byte **)ppbRam2013d23c[uVar30];
                      *(byte ***)ppbRam2013d23c[uVar30] = ppbVar8;
                      ppbVar8 = ppbVar42;
                      uVar30 = uVar21;
                    }
                  }
                  uVar21 = uVar30;
                  ppbVar42 = ppbVar8;
                  ppbVar23 = (byte **)*ppbVar8;
                }
              }
            }
            else {
LAB_0c8a1fdc:
              if (((int)ppbVar7 - 1U & (uint)ppbVar7) != 0) {
                ppbVar7 = (byte **)FUN_0c14b6ec(ppbVar7);
                ppbVar17 = ppbRam2013d240;
              }
              if (ppbVar17 < ppbVar7) {
                cVar39 = (byte **)0x3fffffff < ppbVar7;
                if ((bool)cVar39) goto LAB_0c8a3830;
                ppbVar42 = (byte **)FUN_0c689664((int)ppbVar7 << 2);
                bVar38 = ppbRam2013d23c != (byte **)0x0;
                ppbVar23 = ppbRam2013d23c;
                ppbRam2013d23c = ppbVar42;
                if (bVar38) goto LAB_0c8a2000;
LAB_0c8a200a:
                pbVar34 = (byte *)0x0;
                ppbRam2013d240 = ppbVar7;
                *ppbRam2013d23c = (byte *)0x0;
                if (ppbVar7 != (byte **)0x1) goto LAB_0c8a2016;
                ppbVar17 = ppbRam2013d240;
                if (ppbRam2013d244 != (byte **)0x0) {
                  ppbVar23 = (byte **)ppbRam2013d244[1];
                  goto LAB_0c8a2e8c;
                }
              }
              else {
LAB_0c8a2b1a:
                if (ppbVar7 < ppbVar17) goto LAB_0c8a2b20;
              }
            }
            goto LAB_0c8a20a6;
          }
          ppbStack_bc = (byte **)((int)ppbRam2013d240 + -1);
          uVar21 = (uint)ppbRam2013d240 & (uint)ppbStack_bc;
          if (uVar21 == 0) {
            ppbVar7 = (byte **)((uint)ppbStack_bc & (uint)ppbVar24);
          }
          else {
            ppbVar7 = ppbVar24;
            if (ppbRam2013d240 <= ppbVar24) {
              ppbVar7 = (byte **)((int)ppbVar24 -
                                 (int)ppbRam2013d240 * ((uint)ppbVar24 / (uint)ppbRam2013d240));
            }
          }
          ppbVar26 = ppbRam2013d23c;
          ppbVar36 = ppbStack_bc;
          if ((ppbRam2013d23c[(int)ppbVar7] != (byte *)0x0) &&
             (ppbVar23 = *(byte ***)ppbRam2013d23c[(int)ppbVar7], ppbVar23 != (byte **)0x0)) {
            ppbStack_c4 = ppbVar8;
            ppbStack_cc = ppbRam2013d23c;
            ppbStack_c8 = ppbStack_bc;
            ppbStack_c0 = ppbVar35;
            do {
              ppbVar25 = (byte **)ppbVar23[1];
              ppbVar35 = ppbStack_c0;
              if (ppbVar24 != ppbVar25) {
                ppbVar26 = ppbStack_cc;
                ppbVar44 = ppbStack_c4;
                ppbVar36 = ppbStack_c8;
                if (uVar21 == 0) {
                  do {
                    if ((ppbVar7 != (byte **)((uint)ppbVar25 & (uint)ppbStack_bc)) ||
                       (ppbVar23 = (byte **)*ppbVar23, ppbVar23 == (byte **)0x0)) goto LAB_0c8a1f80;
                    ppbVar25 = (byte **)ppbVar23[1];
                  } while (ppbVar24 != ppbVar25);
                }
                else {
                  do {
                    if (ppbVar17 <= ppbVar25) {
                      ppbVar25 = (byte **)((int)ppbVar25 -
                                          (int)ppbVar17 * ((uint)ppbVar25 / (uint)ppbVar17));
                    }
                    if ((ppbVar7 != ppbVar25) ||
                       (ppbVar23 = (byte **)*ppbVar23, ppbVar23 == (byte **)0x0)) goto LAB_0c8a1f80;
                    ppbVar25 = (byte **)ppbVar23[1];
                  } while (ppbVar24 != ppbVar25);
                }
              }
              bVar1 = *(byte *)(ppbVar23 + 2);
              if ((bVar1 & 1) == 0) {
                pbVar34 = (byte *)(uint)(bVar1 >> 1);
                if ((int)((uint)*(byte *)ppbVar42 << 0x1f) < 0) goto LAB_0c8a27de;
                if (pbVar34 != (byte *)(uint)(*(byte *)ppbVar42 >> 1)) goto LAB_0c8a1f6e;
                pbVar37 = (byte *)((int)ppbVar8 + 9);
LAB_0c8a27b6:
                if (pbVar34 == (byte *)0x0) goto LAB_0c8a20e2;
                pbVar37 = pbVar37 + -1;
                ppbVar44 = ppbVar23 + 2;
                while( true ) {
                  ppbVar44 = (byte **)((int)ppbVar44 + 1);
                  pbVar37 = pbVar37 + 1;
                  if (*(byte *)ppbVar44 != *pbVar37) break;
                  if ((byte *)((int)ppbVar23 + (int)(pbVar34 + (8 - (int)ppbVar44))) == (byte *)0x0)
                  goto LAB_0c8a20e2;
                }
              }
              else {
                pbVar34 = ppbVar23[3];
                if ((int)((uint)*(byte *)ppbVar42 << 0x1f) < 0) {
LAB_0c8a27de:
                  if (ppbVar8[3] == pbVar34) {
                    pbVar37 = ppbVar8[4];
                    if ((bVar1 & 1) == 0) goto LAB_0c8a27b6;
                    pbVar34 = ppbVar23[4];
                    goto LAB_0c8a1f64;
                  }
                }
                else if (pbVar34 == (byte *)(uint)(*(byte *)ppbVar42 >> 1)) {
                  pbVar34 = ppbVar23[4];
                  pbVar37 = (byte *)((int)ppbVar8 + 9);
LAB_0c8a1f64:
                  iVar5 = FUN_0c130b48(pbVar34,pbVar37);
                  ppbVar35 = ppbStack_c0;
                  if (iVar5 == 0) goto LAB_0c8a20e2;
                }
              }
LAB_0c8a1f6e:
              ppbVar23 = (byte **)*ppbVar23;
              ppbVar26 = ppbStack_cc;
              ppbVar44 = ppbStack_c4;
              ppbVar35 = ppbStack_c0;
              ppbVar36 = ppbStack_c8;
            } while (ppbVar23 != (byte **)0x0);
          }
LAB_0c8a1f80:
          fVar41 = (float)(uRam2013d248 + 1);
          fVar40 = (float)ppbVar17 * fRam2013d24c;
          if (fVar41 == fVar40 || fVar41 < fVar40 != (NAN(fVar41) || NAN(fVar40))) {
LAB_0c8a20b4:
            if (uVar21 == 0) goto LAB_0c8a2b74;
            if (ppbVar17 <= ppbVar24) {
              ppbVar24 = (byte **)((int)ppbVar24 - (int)ppbVar17 * ((uint)ppbVar24 / (uint)ppbVar17)
                                  );
            }
            pbVar34 = ppbVar26[(int)ppbVar24];
            if (pbVar34 == (byte *)0x0) goto LAB_0c8a2b86;
LAB_0c8a20d2:
            *ppbVar44 = *(byte **)pbVar34;
            *(byte ***)pbVar34 = ppbVar44;
          }
          else {
            ppbVar7 = (byte **)((int)ppbVar17 * 2);
            ppbVar8 = ppbVar44;
            if (ppbVar17 < (byte **)0x3) goto LAB_0c8a2caa;
            fVar40 = (float)FPRoundInt(fVar41 / fRam2013d24c,0x20,1,0);
            ppbVar42 = (byte **)((uint)(0.0 < fVar40) * (int)fVar40);
            if (((uint)ppbStack_bc & (uint)ppbVar17) != 0) {
              ppbVar7 = (byte **)((int)ppbVar7 + 1);
            }
            if (ppbVar7 < ppbVar42) {
              ppbVar7 = ppbVar42;
            }
            if (ppbVar7 != (byte **)0x1) goto LAB_0c8a1fdc;
            ppbVar7 = (byte **)0x2;
LAB_0c8a2b20:
            fVar40 = (float)FPRoundInt((float)uRam2013d248 / fRam2013d24c,0x20,1,0);
            ppbVar42 = (byte **)((uint)(0.0 < fVar40) * (int)fVar40);
            ppbVar23 = ppbVar7;
            if (((byte **)0x2 < ppbVar17) && (((int)ppbVar17 - 1U & (uint)ppbVar17) == 0)) {
              if ((byte **)0x1 < ppbVar42) {
                ppbVar42 = (byte **)(1 << (0x20U - LZCOUNT((int)ppbVar42 + -1) & 0xff));
                if (ppbVar7 < ppbVar42) goto LAB_0c8a2f52;
                goto LAB_0c8a2f58;
              }
              if (ppbVar42 <= ppbVar7) goto LAB_0c8a2b50;
              ppbVar23 = (byte **)0x1;
LAB_0c8a2f60:
              ppbVar8 = (byte **)FUN_0c689664((int)ppbVar23 * 4);
              ppbVar42 = ppbRam2013d23c;
              bVar38 = ppbRam2013d23c != (byte **)0x0;
              ppbRam2013d23c = ppbVar8;
              if (bVar38) {
                FUN_0c688864(ppbVar42,(int)ppbRam2013d240 << 2);
              }
              uVar21 = 0;
              ppbRam2013d240 = ppbVar23;
              *ppbRam2013d23c = (byte *)0x0;
              if (ppbVar23 == (byte **)0x1) {
                ppbVar17 = ppbRam2013d240;
                if (ppbRam2013d244 != (byte **)0x0) {
                  ppbVar42 = (byte **)ppbRam2013d244[1];
LAB_0c8a37ba:
                  ppbVar23 = ppbRam2013d244;
                  ppbRam2013d23c[(uint)ppbVar42 & uVar21] = (byte *)&ppbRam2013d244;
                  uVar30 = (uint)ppbVar42 & uVar21;
                  ppbVar42 = (byte **)*ppbVar23;
                  while (ppbVar8 = ppbVar42, ppbVar17 = ppbRam2013d240, ppbVar8 != (byte **)0x0) {
                    uVar27 = (uint)ppbVar8[1] & uVar21;
                    if (uVar27 != uVar30) {
                      if (ppbRam2013d23c[uVar27] == (byte *)0x0) {
                        ppbRam2013d23c[uVar27] = (byte *)ppbVar23;
                      }
                      else {
                        *ppbVar23 = *ppbVar8;
                        *ppbVar8 = *(byte **)ppbRam2013d23c[uVar27];
                        *(byte ***)ppbRam2013d23c[uVar27] = ppbVar8;
                        uVar27 = uVar30;
                        ppbVar8 = ppbVar23;
                      }
                    }
                    uVar30 = uVar27;
                    ppbVar23 = ppbVar8;
                    ppbVar42 = (byte **)*ppbVar8;
                  }
                }
              }
              else {
                iVar5 = 4;
                do {
                  *(undefined4 *)((int)ppbRam2013d23c + iVar5) = 0;
                  ppbVar8 = ppbRam2013d244;
                  iVar5 = iVar5 + 4;
                } while ((int)ppbVar23 * 4 - iVar5 != 0);
                ppbVar17 = ppbRam2013d240;
                if (ppbRam2013d244 != (byte **)0x0) {
                  uVar21 = (int)ppbVar23 - 1;
                  ppbVar42 = (byte **)ppbRam2013d244[1];
                  if ((uVar21 & (uint)ppbVar23) == 0) goto LAB_0c8a37ba;
                  if (ppbVar23 <= ppbVar42) {
                    ppbVar42 = (byte **)((int)ppbVar42 -
                                        (int)ppbVar23 * ((uint)ppbVar42 / (uint)ppbVar23));
                  }
                  ppbRam2013d23c[(int)ppbVar42] = (byte *)&ppbRam2013d244;
                  ppbVar7 = (byte **)*ppbVar8;
                  while (ppbVar24 = ppbVar7, ppbVar17 = ppbRam2013d240, ppbVar24 != (byte **)0x0) {
                    ppbVar17 = (byte **)ppbVar24[1];
                    if (ppbVar23 <= ppbVar17) {
                      ppbVar17 = (byte **)((int)ppbVar17 -
                                          (int)ppbVar23 * ((uint)ppbVar17 / (uint)ppbVar23));
                    }
                    if (ppbVar17 != ppbVar42) {
                      if (ppbRam2013d23c[(int)ppbVar17] == (byte *)0x0) {
                        ppbRam2013d23c[(int)ppbVar17] = (byte *)ppbVar8;
                      }
                      else {
                        *ppbVar8 = *ppbVar24;
                        *ppbVar24 = *(byte **)ppbRam2013d23c[(int)ppbVar17];
                        *(byte ***)ppbRam2013d23c[(int)ppbVar17] = ppbVar24;
                        ppbVar24 = ppbVar8;
                        ppbVar17 = ppbVar42;
                      }
                    }
                    ppbVar42 = ppbVar17;
                    ppbVar8 = ppbVar24;
                    ppbVar7 = (byte **)*ppbVar24;
                  }
                }
              }
LAB_0c8a20a6:
              ppbVar36 = (byte **)((int)ppbVar17 + -1);
              ppbVar24 = (byte **)ppbVar44[1];
              uVar21 = (uint)ppbVar17 & (uint)ppbVar36;
              ppbVar26 = ppbRam2013d23c;
              goto LAB_0c8a20b4;
            }
            ppbVar42 = (byte **)FUN_0c14b6ec(ppbVar42);
            if (ppbVar7 < ppbVar42) {
LAB_0c8a2f52:
              bVar38 = ppbVar17 <= ppbVar42;
              ppbVar23 = ppbVar42;
              ppbVar17 = ppbRam2013d240;
              if (bVar38) goto LAB_0c8a20a6;
LAB_0c8a2f58:
              cVar39 = (byte **)0x3fffffff < ppbVar23;
              if ((bool)cVar39) goto LAB_0c8a3830;
              goto LAB_0c8a2f60;
            }
LAB_0c8a2b50:
            ppbVar42 = ppbRam2013d23c;
            if (ppbVar7 != (byte **)0x0) goto LAB_0c8a2f58;
            bVar38 = ppbRam2013d23c != (byte **)0x0;
            ppbVar26 = ppbRam2013d23c;
            ppbRam2013d23c = ppbVar7;
            if (bVar38) {
              FUN_0c688864(ppbVar42,(int)ppbRam2013d240 << 2);
              ppbVar26 = ppbRam2013d23c;
            }
            ppbVar17 = (byte **)0x0;
            ppbVar36 = (byte **)0xffffffff;
            ppbVar24 = (byte **)ppbVar44[1];
            ppbRam2013d240 = ppbVar7;
LAB_0c8a2b74:
            ppbVar24 = (byte **)((uint)ppbVar24 & (uint)ppbVar36);
            pbVar34 = ppbVar26[(int)ppbVar24];
            uVar21 = 0;
            if (pbVar34 != (byte *)0x0) goto LAB_0c8a20d2;
LAB_0c8a2b86:
            *ppbVar44 = (byte *)ppbRam2013d244;
            ppbRam2013d244 = ppbVar44;
            ppbRam2013d23c[(int)ppbVar24] = (byte *)&ppbRam2013d244;
            if (*ppbVar44 != (byte *)0x0) {
              ppbVar42 = *(byte ***)(*ppbVar44 + 4);
              if (uVar21 == 0) {
                ppbVar42 = (byte **)((uint)ppbVar42 & (uint)ppbVar36);
              }
              else if (ppbVar17 <= ppbVar42) {
                ppbVar42 = (byte **)((int)ppbVar42 -
                                    (int)ppbVar17 * ((uint)ppbVar42 / (uint)ppbVar17));
              }
              ppbRam2013d23c[(int)ppbVar42] = (byte *)ppbVar44;
            }
          }
          uRam2013d248 = uRam2013d248 + 1;
LAB_0c8a20e2:
          if (ppbVar35 != (byte **)0x0) {
            bVar1 = *(byte *)(ppbVar35 + 2);
            ppbVar42 = (byte **)*ppbVar35;
            while( true ) {
              ppbVar23 = ppbVar42;
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                FUN_0c688864(ppbVar35[4],(uint)ppbVar35[2] & 0xfffffffe);
                FUN_0c688864(ppbVar35,0x1c);
              }
              else {
                FUN_0c688864(ppbVar35,0x1c);
              }
              if (ppbVar23 == (byte **)0x0) break;
              bVar1 = *(byte *)(ppbVar23 + 2);
              ppbVar42 = (byte **)*ppbVar23;
              ppbVar35 = ppbVar23;
            }
          }
        }
LAB_0c8a23f8:
        if ((int)auStack_a8 << 0x1f < 0) {
          FUN_0c688864(pbStack_a0,(uint)auStack_a8 & 0xfffffffe);
          if ((int)pbRam2013d230 << 0x1f < 0) goto LAB_0c8a34da;
LAB_0c8a240c:
          uStack_7c = pbRam2013d230;
          ppbStack_78 = ppbRam2013d234;
          puStack_74 = puRam2013d238;
        }
        else {
          if (-1 < (int)pbRam2013d230 << 0x1f) goto LAB_0c8a240c;
LAB_0c8a34da:
          puVar3 = puRam2013d238;
          ppbVar42 = ppbRam2013d234;
          if (ppbRam2013d234 < (byte **)0xb) {
            uStack_7c = (byte *)CONCAT31(uStack_7c._1_3_,(char)((int)ppbRam2013d234 << 1));
            puVar9 = (undefined *)((int)&uStack_7c + 1);
          }
          else {
            cVar39 = (byte **)0xffffffee < ppbRam2013d234;
            ppbVar7 = &pbRam2013d230;
            ppbVar23 = ppbRam2013d234;
            if ((byte **)0xffffffef < ppbRam2013d234) goto LAB_0c8a3830;
            ppbVar23 = ppbRam2013d234 + 4;
            puVar9 = (undefined *)FUN_0c689664((uint)ppbVar23 & 0xfffffff0);
            uStack_7c = (byte *)((uint)ppbVar23 & 0xfffffff0 | 1);
            ppbStack_78 = ppbVar42;
            puStack_74 = puVar9;
          }
          func_0x0c4c7d80(puVar9,puVar3,(byte *)((int)ppbVar42 + 1));
        }
        uVar4 = FUN_0c8cb898();
        FUN_0c8a0364(&uStack_7c,&ppbRam2013d250,uVar4);
        ppbVar42 = ppbRam2013d234;
        puVar3 = puRam2013d238;
        if ((int)uStack_7c << 0x1f < 0) {
          FUN_0c688864(puStack_74,(uint)uStack_7c & 0xfffffffe);
          ppbVar42 = ppbRam2013d234;
          puVar3 = puRam2013d238;
        }
        ppbRam2013d234 = ppbVar42;
        puRam2013d238 = puVar3;
        pbVar34 = pbRam2013d230;
        if ((int)pbRam2013d230 << 0x1f < 0) {
          if (ppbVar42 < (byte **)0xb) {
            uStack_7c._1_3_ = (undefined3)((uint)uStack_7c >> 8);
            uStack_7c = (byte *)CONCAT31(uStack_7c._1_3_,(char)((int)ppbVar42 << 1));
            puVar9 = (undefined *)((int)&uStack_7c + 1);
          }
          else {
            cVar39 = (byte **)0xffffffee < ppbVar42;
            ppbVar7 = &pbRam2013d230;
            ppbVar23 = (byte **)&uStack_7c;
            if ((byte **)0xffffffef < ppbVar42) {
LAB_0c8a3830:
              uVar4 = 0xc8a3835;
              iVar10 = heapcheck();
              iVar15 = iRam0000001f;
              piVar28 = piRam0000001b;
              uVar21 = uRam00000017;
              iVar5 = iRam00000013;
              if (cVar39 == '\0') {
                uStack_d4 = uVar4;
                puStack_d8 = auStack_d0;
                ppbStack_dc = ppbVar23;
                ppbStack_e0 = ppbVar7;
                uStack_e4 = uRam00000023;
                uRam00000023 = 0x3f800000;
                iRam00000013 = 0;
                iRam0000001f = 0;
                iStack_f4 = iVar5;
                uStack_f0 = uRam00000017;
                uRam00000017 = 0;
                piStack_ec = piRam0000001b;
                piRam0000001b = (int *)0x0;
                iStack_e8 = iVar15;
                if (iVar15 != 0) {
                  uVar30 = piVar28[1];
                  if ((uVar21 & uVar21 - 1) == 0) {
                    uVar30 = uVar30 & uVar21 - 1;
                  }
                  else if (uVar21 <= uVar30) {
                    uVar30 = uVar30 - uVar21 * (uVar30 / uVar21);
                  }
                  *(int ***)(iVar5 + uVar30 * 4) = &piStack_ec;
                  if (iRam0000001f != 0) {
                    uVar21 = piRam0000001b[1];
                    if ((uRam00000017 & uRam00000017 - 1) == 0) {
                      uVar21 = uVar21 & uRam00000017 - 1;
                    }
                    else if (uRam00000017 <= uVar21) {
                      uVar21 = uVar21 - uRam00000017 * (uVar21 / uRam00000017);
                    }
                    *(undefined4 *)(iRam00000013 + uVar21 * 4) = 0x1b;
                  }
                }
                if (piVar28 != (int *)0x0) {
                  bVar1 = *(byte *)(piVar28 + 5);
                  piVar6 = (int *)*piVar28;
                  while( true ) {
                    piVar16 = piVar6;
                    if ((int)((uint)bVar1 << 0x1f) < 0) {
                      FUN_0c688864(piVar28[7],piVar28[5] & 0xfffffffe);
                      FUN_0c688864(piVar28,0x24);
                    }
                    else {
                      FUN_0c688864(piVar28,0x24);
                    }
                    if (piVar16 == (int *)0x0) break;
                    bVar1 = *(byte *)(piVar16 + 5);
                    piVar6 = (int *)*piVar16;
                    piVar28 = piVar16;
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
            puVar9 = (undefined *)FUN_0c689664((uint)(ppbVar42 + 4) & 0xfffffff0);
            uStack_7c = (byte *)((uint)(ppbVar42 + 4) & 0xfffffff0 | 1);
            ppbStack_78 = ppbVar42;
            puStack_74 = puVar9;
          }
          func_0x0c4c7d80(puVar9,puVar3,(byte *)((int)ppbVar42 + 1));
          pbVar34 = uStack_7c;
          ppbVar42 = ppbStack_78;
          puVar3 = puStack_74;
        }
        puStack_74 = puVar3;
        ppbStack_78 = ppbVar42;
        uStack_7c = pbVar34;
        uVar4 = FUN_0c8cb8ac();
        FUN_0c8a0f28(&uStack_7c,&ppbRam2013d23c,uVar4);
        if (-1 < (int)uStack_7c << 0x1f) {
          return;
        }
        FUN_0c688864(puStack_74,(uint)uStack_7c & 0xfffffffe);
        return;
      }
    }
    ppbStack_bc = (byte **)&uStack_7c;
LAB_0c8a213c:
    ppbVar42 = ppbStack_bc + 7;
    ppbVar23 = (byte **)*ppbStack_bc;
    ppbVar7 = ppbRam2013d254;
    do {
      ppbVar8 = ppbVar7;
      ppbRam2013d254 = ppbVar7;
      if (ppbVar7 != (byte **)0x0) {
        pbVar34 = (byte *)((int)ppbVar7 + -1);
        if (((uint)ppbVar7 & (uint)pbVar34) == 0) {
          ppbVar35 = (byte **)((uint)ppbVar23 & (uint)pbVar34);
        }
        else {
          ppbVar35 = ppbVar23;
          if (ppbVar7 <= ppbVar23) {
            ppbVar35 = (byte **)((int)ppbVar23 - (int)ppbVar7 * ((uint)ppbVar23 / (uint)ppbVar7));
          }
        }
        ppbVar8 = (byte **)((int)ppbVar35 << 2);
        if ((ppbRam2013d250[(int)ppbVar35] != (byte *)0x0) &&
           (piVar28 = *(int **)ppbRam2013d250[(int)ppbVar35], piVar28 != (int *)0x0)) {
          if (((uint)ppbVar7 & (uint)pbVar34) == 0) {
            do {
              if (ppbVar23 == (byte **)piVar28[1]) {
                if (ppbVar23 == (byte **)piVar28[2]) goto joined_r0x0c8a2276;
              }
              else if (ppbVar35 != (byte **)((uint)piVar28[1] & (uint)pbVar34)) break;
              piVar28 = (int *)*piVar28;
            } while (piVar28 != (int *)0x0);
          }
          else {
            do {
              ppbVar17 = (byte **)piVar28[1];
              if (ppbVar23 == ppbVar17) {
                if (ppbVar23 == (byte **)piVar28[2]) goto joined_r0x0c8a2276;
              }
              else {
                if (ppbVar7 <= ppbVar17) {
                  ppbVar17 = (byte **)((int)ppbVar17 -
                                      (int)ppbVar7 * ((uint)ppbVar17 / (uint)ppbVar7));
                }
                if (ppbVar35 != ppbVar17) break;
              }
              piVar28 = (int *)*piVar28;
            } while (piVar28 != (int *)0x0);
          }
        }
      }
      ppbVar17 = (byte **)FUN_0c689664(0x24);
      ppbVar35 = ppbVar17 + 2;
      if (ppbVar35 != (byte **)0x0) {
        pbVar34 = ppbVar42[-5];
        ppbVar17[2] = ppbVar42[-7];
        ppbVar17[4] = pbVar34;
        bVar1 = *(byte *)(ppbVar42 + -4);
        ppbVar17[3] = ppbVar42[-6];
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          ppbVar44 = (byte **)ppbVar42[-3];
          ppbStack_bc = (byte **)ppbVar42[-2];
          if (ppbVar44 < (byte **)0xb) {
            *(byte *)(ppbVar17 + 5) = (byte)((int)ppbVar44 << 1);
            pbVar34 = (byte *)((int)ppbVar17 + 0x15);
            ppbStack_c0 = ppbVar35;
          }
          else {
            cVar39 = (byte **)0xffffffee < ppbVar44;
            ppbStack_c8 = ppbVar35;
            if ((byte **)0xffffffef < ppbVar44) goto LAB_0c8a3830;
            ppbStack_c0 = (byte **)((uint)(ppbVar44 + 4) & 0xfffffff0);
            ppbStack_c4 = ppbVar44;
            pbVar34 = (byte *)FUN_0c689664(ppbStack_c0);
            ppbStack_c8[4] = (byte *)ppbStack_c4;
            ppbStack_c8[5] = pbVar34;
            ppbStack_c8[3] = (byte *)((uint)ppbStack_c0 | 1);
            ppbVar44 = ppbStack_c4;
            ppbStack_c0 = ppbStack_c8;
          }
          func_0x0c4c7d80(pbVar34,ppbStack_bc,(byte *)((int)ppbVar44 + 1));
          ppbVar35 = ppbStack_c0;
        }
        else {
          pbVar34 = ppbVar42[-3];
          pbVar37 = ppbVar42[-2];
          ppbVar17[5] = ppbVar42[-4];
          ppbVar17[6] = pbVar34;
          ppbVar17[7] = pbVar37;
        }
        *(byte *)(ppbVar35 + 6) = *(byte *)(ppbVar42 + -1);
      }
      fVar40 = fRam2013d260;
      fVar43 = (float)(uRam2013d25c + 1);
      fVar41 = (float)ppbVar7 * fRam2013d260;
      ppbVar17[1] = (byte *)ppbVar23;
      *ppbVar17 = (byte *)0x0;
      if (fVar43 == fVar41 || fVar43 < fVar41 != (NAN(fVar43) || NAN(fVar41))) {
        ppbVar35 = ppbRam2013d250;
        if (ppbVar7 == (byte **)0x0) {
          ppbVar8 = (byte **)0x1;
          goto LAB_0c8a264e;
        }
LAB_0c8a222c:
        pbVar34 = *(byte **)((int)ppbVar35 + (int)ppbVar8);
        if (pbVar34 != (byte *)0x0) goto LAB_0c8a2236;
LAB_0c8a276e:
        ppbVar23 = ppbVar17;
        *ppbVar17 = (byte *)ppbRam2013d258;
        ppbRam2013d258 = ppbVar23;
        *(byte ****)((int)ppbVar35 + (int)ppbVar8) = &ppbRam2013d258;
        if (*ppbVar17 != (byte *)0x0) {
          ppbVar23 = *(byte ***)(*ppbVar17 + 4);
          if (((uint)ppbVar7 & (uint)((int)ppbVar7 + -1)) == 0) {
            ppbVar23 = (byte **)((uint)ppbVar23 & (uint)((int)ppbVar7 + -1));
          }
          else if (ppbVar7 <= ppbVar23) {
            ppbVar23 = (byte **)((int)ppbVar23 - (int)ppbVar7 * ((uint)ppbVar23 / (uint)ppbVar7));
          }
          ppbRam2013d250[(int)ppbVar23] = (byte *)ppbVar17;
        }
      }
      else {
        ppbVar8 = (byte **)((int)ppbVar7 * 2);
        if (ppbVar7 < (byte **)0x3) {
          ppbVar8 = (byte **)((int)ppbVar8 + 1);
        }
        else if (((uint)((int)ppbVar7 + -1) & (uint)ppbVar7) != 0) {
          ppbVar8 = (byte **)((int)ppbVar8 + 1);
        }
LAB_0c8a264e:
        fVar40 = (float)FPRoundInt(fVar43 / fVar40,0x20,1,0);
        ppbVar44 = (byte **)((uint)(0.0 < fVar40) * (int)fVar40);
        if (ppbVar44 < ppbVar8) {
          ppbVar44 = ppbVar8;
        }
        if (ppbVar44 == (byte **)0x1) {
          if ((byte **)0x1 < ppbRam2013d254) {
            ppbVar44 = (byte **)0x2;
            goto LAB_0c8a294a;
          }
          ppbVar8 = (byte **)FUN_0c689664(8);
          if (ppbRam2013d250 != (byte **)0x0) {
            ppbVar44 = (byte **)0x2;
            ppbVar7 = ppbRam2013d250;
            ppbRam2013d250 = ppbVar8;
            goto LAB_0c8a269c;
          }
          ppbRam2013d250 = ppbVar8;
          *ppbVar8 = (byte *)0x0;
          ppbVar44 = (byte **)0x2;
          ppbRam2013d254 = (byte **)0x2;
LAB_0c8a26ba:
          iVar5 = 4;
          do {
            pbVar34 = (byte *)((int)ppbRam2013d250 + iVar5);
            pbVar34[0] = 0;
            ppbVar8 = ppbRam2013d258;
            pbVar34[1] = 0;
            pbVar34[2] = 0;
            pbVar34[3] = 0;
            iVar5 = iVar5 + 4;
          } while (iVar5 != (int)ppbVar44 * 4);
          if (ppbRam2013d258 != (byte **)0x0) {
            pbVar34 = (byte *)((int)ppbVar44 + -1);
            ppbVar7 = (byte **)ppbRam2013d258[1];
            if (((uint)pbVar34 & (uint)ppbVar44) != 0) {
              if (ppbVar44 <= ppbVar7) {
                ppbVar7 = (byte **)((int)ppbVar7 - (int)ppbVar44 * ((uint)ppbVar7 / (uint)ppbVar44))
                ;
              }
              ppbRam2013d250[(int)ppbVar7] = (byte *)&ppbRam2013d258;
              ppbVar35 = (byte **)*ppbVar8;
joined_r0x0c8a26f8:
              if (ppbVar35 != (byte **)0x0) {
                do {
                  ppbVar24 = (byte **)ppbVar35[1];
                  if (ppbVar44 <= ppbVar24) {
                    ppbVar24 = (byte **)((int)ppbVar24 -
                                        (int)ppbVar44 * ((uint)ppbVar24 / (uint)ppbVar44));
                  }
                  if (ppbVar24 != ppbVar7) {
                    if (ppbRam2013d250[(int)ppbVar24] != (byte *)0x0) goto code_r0x0c8a270a;
                    ppbRam2013d250[(int)ppbVar24] = (byte *)ppbVar8;
                  }
                  ppbVar26 = (byte **)*ppbVar35;
                  ppbVar7 = ppbVar24;
                  ppbVar8 = ppbVar35;
                  ppbVar35 = ppbVar26;
                  if (ppbVar26 == (byte **)0x0) break;
                } while( true );
              }
              goto LAB_0c8a274a;
            }
LAB_0c8a2d44:
            ppbVar8 = ppbRam2013d258;
            ppbRam2013d250[(uint)ppbVar7 & (uint)pbVar34] = (byte *)&ppbRam2013d258;
            uVar21 = (uint)ppbVar7 & (uint)pbVar34;
            ppbVar7 = (byte **)*ppbVar8;
            while (ppbVar35 = ppbVar7, ppbVar35 != (byte **)0x0) {
              uVar30 = (uint)ppbVar35[1] & (uint)pbVar34;
              if (uVar30 != uVar21) {
                if (ppbRam2013d250[uVar30] == (byte *)0x0) {
                  ppbRam2013d250[uVar30] = (byte *)ppbVar8;
                }
                else {
                  *ppbVar8 = *ppbVar35;
                  *ppbVar35 = *(byte **)ppbRam2013d250[uVar30];
                  *(byte ***)ppbRam2013d250[uVar30] = ppbVar35;
                  uVar30 = uVar21;
                  ppbVar35 = ppbVar8;
                }
              }
              uVar21 = uVar30;
              ppbVar8 = ppbVar35;
              ppbVar7 = (byte **)*ppbVar35;
            }
          }
        }
        else {
          if (((uint)((int)ppbVar44 + -1) & (uint)ppbVar44) != 0) {
            ppbVar44 = (byte **)FUN_0c14b6ec(ppbVar44);
          }
          if (ppbRam2013d254 < ppbVar44) {
            cVar39 = (byte **)0x3fffffff < ppbVar44;
            ppbVar7 = ppbRam2013d254;
            if ((bool)cVar39) goto LAB_0c8a3830;
            ppbVar8 = (byte **)FUN_0c689664((int)ppbVar44 << 2);
            bVar38 = ppbRam2013d250 != (byte **)0x0;
            ppbVar7 = ppbRam2013d250;
            ppbRam2013d250 = ppbVar8;
            if (bVar38) {
LAB_0c8a269c:
              FUN_0c688864(ppbVar7,(int)ppbRam2013d254 << 2);
            }
            ppbRam2013d254 = ppbVar44;
            *ppbRam2013d250 = (byte *)0x0;
            if (ppbVar44 != (byte **)0x1) goto LAB_0c8a26ba;
            if (ppbRam2013d258 != (byte **)0x0) {
              pbVar34 = (byte *)0x0;
              ppbVar7 = (byte **)ppbRam2013d258[1];
              goto LAB_0c8a2d44;
            }
          }
          else {
LAB_0c8a294a:
            ppbVar7 = ppbRam2013d254;
            if (ppbVar44 < ppbRam2013d254) {
              fVar40 = (float)FPRoundInt((float)uRam2013d25c / fRam2013d260,0x20,1,0);
              ppbVar8 = (byte **)((uint)(0.0 < fVar40) * (int)fVar40);
              if ((ppbRam2013d254 < (byte **)0x3) ||
                 (((uint)((int)ppbRam2013d254 + -1) & (uint)ppbRam2013d254) != 0)) {
                ppbVar8 = (byte **)FUN_0c14b6ec();
                if (ppbVar44 < ppbVar8) {
LAB_0c8a2a78:
                  ppbVar44 = ppbVar8;
                  if (ppbVar7 <= ppbVar8) goto LAB_0c8a274a;
                }
                else {
LAB_0c8a2ee0:
                  ppbVar8 = ppbRam2013d250;
                  if (ppbVar44 == (byte **)0x0) {
                    if (ppbRam2013d250 == (byte **)0x0) {
                      ppbVar35 = (byte **)0x0;
                      ppbRam2013d250 = ppbVar44;
                    }
                    else {
                      ppbRam2013d250 = ppbVar44;
                      FUN_0c688864(ppbVar8,(int)ppbRam2013d254 << 2);
                      ppbVar35 = ppbRam2013d250;
                    }
                    ppbVar7 = (byte **)0x0;
                    ppbVar8 = (byte **)((int)ppbVar23 << 2);
                    ppbRam2013d254 = ppbVar44;
                    goto LAB_0c8a222c;
                  }
                }
LAB_0c8a2990:
                cVar39 = (byte **)0x3fffffff < ppbVar44;
                if ((bool)cVar39) goto LAB_0c8a3830;
              }
              else {
                if ((byte **)0x1 < ppbVar8) {
                  ppbVar8 = (byte **)(1 << (0x20U - LZCOUNT((byte *)((int)ppbVar8 + -1)) & 0xff));
                  if (ppbVar44 < ppbVar8) goto LAB_0c8a2a78;
                  goto LAB_0c8a2990;
                }
                if (ppbVar8 <= ppbVar44) goto LAB_0c8a2ee0;
                ppbVar44 = (byte **)0x1;
              }
              ppbStack_bc = ppbVar44;
              ppbVar7 = (byte **)FUN_0c689664((int)ppbVar44 * 4);
              ppbVar8 = ppbRam2013d250;
              bVar38 = ppbRam2013d250 != (byte **)0x0;
              ppbRam2013d250 = ppbVar7;
              if (bVar38) {
                FUN_0c688864(ppbVar8,(int)ppbRam2013d254 << 2);
              }
              pbVar34 = (byte *)0x0;
              ppbRam2013d254 = ppbStack_bc;
              *ppbRam2013d250 = (byte *)0x0;
              if (ppbStack_bc == (byte **)0x1) {
                if (ppbRam2013d258 != (byte **)0x0) {
                  ppbVar8 = (byte **)ppbRam2013d258[1];
                  goto LAB_0c8a36d8;
                }
              }
              else {
                iVar5 = 4;
                do {
                  pbVar34 = (byte *)((int)ppbRam2013d250 + iVar5);
                  pbVar34[0] = 0;
                  ppbVar7 = ppbRam2013d258;
                  pbVar34[1] = 0;
                  pbVar34[2] = 0;
                  pbVar34[3] = 0;
                  iVar5 = iVar5 + 4;
                } while ((int)ppbVar44 * 4 - iVar5 != 0);
                if (ppbRam2013d258 != (byte **)0x0) {
                  pbVar34 = (byte *)((int)ppbStack_bc + -1);
                  ppbVar8 = (byte **)ppbRam2013d258[1];
                  if (((uint)pbVar34 & (uint)ppbStack_bc) != 0) {
                    if (ppbStack_bc <= ppbVar8) {
                      ppbVar8 = (byte **)((int)ppbVar8 -
                                         (int)ppbStack_bc * ((uint)ppbVar8 / (uint)ppbStack_bc));
                    }
                    ppbRam2013d250[(int)ppbVar8] = (byte *)&ppbRam2013d258;
                    ppbVar35 = (byte **)*ppbVar7;
joined_r0x0c8a2a14:
                    if (ppbVar35 != (byte **)0x0) {
                      do {
                        ppbVar44 = (byte **)ppbVar35[1];
                        if (ppbStack_bc <= ppbVar44) {
                          ppbVar44 = (byte **)((int)ppbVar44 -
                                              (int)ppbStack_bc *
                                              ((uint)ppbVar44 / (uint)ppbStack_bc));
                        }
                        if (ppbVar44 != ppbVar8) {
                          if (ppbRam2013d250[(int)ppbVar44] != (byte *)0x0) goto code_r0x0c8a2a2c;
                          ppbRam2013d250[(int)ppbVar44] = (byte *)ppbVar7;
                        }
                        ppbVar24 = (byte **)*ppbVar35;
                        ppbVar7 = ppbVar35;
                        ppbVar35 = ppbVar24;
                        ppbVar8 = ppbVar44;
                        if (ppbVar24 == (byte **)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c8a274a;
                  }
LAB_0c8a36d8:
                  ppbVar7 = ppbRam2013d258;
                  ppbRam2013d250[(uint)ppbVar8 & (uint)pbVar34] = (byte *)&ppbRam2013d258;
                  uVar21 = (uint)ppbVar8 & (uint)pbVar34;
                  ppbVar8 = (byte **)*ppbVar7;
                  while (ppbVar35 = ppbVar8, ppbVar35 != (byte **)0x0) {
                    uVar30 = (uint)ppbVar35[1] & (uint)pbVar34;
                    if (uVar30 != uVar21) {
                      if (ppbRam2013d250[uVar30] == (byte *)0x0) {
                        ppbRam2013d250[uVar30] = (byte *)ppbVar7;
                      }
                      else {
                        *ppbVar7 = *ppbVar35;
                        *ppbVar35 = *(byte **)ppbRam2013d250[uVar30];
                        *(byte ***)ppbRam2013d250[uVar30] = ppbVar35;
                        ppbVar35 = ppbVar7;
                        uVar30 = uVar21;
                      }
                    }
                    uVar21 = uVar30;
                    ppbVar7 = ppbVar35;
                    ppbVar8 = (byte **)*ppbVar35;
                  }
                }
              }
            }
          }
        }
LAB_0c8a274a:
        ppbVar7 = ppbRam2013d254;
        ppbVar35 = ppbRam2013d250;
        if (((uint)((int)ppbRam2013d254 + -1) & (uint)ppbRam2013d254) == 0) {
          ppbVar23 = (byte **)((uint)ppbVar23 & (uint)((int)ppbRam2013d254 + -1));
LAB_0c8a2804:
          ppbVar8 = (byte **)((int)ppbVar23 << 2);
          goto LAB_0c8a222c;
        }
        if (ppbVar23 < ppbRam2013d254) goto LAB_0c8a2804;
        iVar5 = (int)ppbVar23 - (int)ppbRam2013d254 * ((uint)ppbVar23 / (uint)ppbRam2013d254);
        ppbVar8 = (byte **)(iVar5 * 4);
        pbVar34 = ppbRam2013d250[iVar5];
        if (pbVar34 == (byte *)0x0) goto LAB_0c8a276e;
LAB_0c8a2236:
        *ppbVar17 = *(byte **)pbVar34;
        *(byte ***)pbVar34 = ppbVar17;
      }
      uRam2013d25c = uRam2013d25c + 1;
joined_r0x0c8a2276:
      if (ppbVar42 == &pbStack_28) goto LAB_0c8a1dde;
      ppbVar42 = ppbVar42 + 7;
      ppbVar23 = (byte **)ppbVar42[-7];
      ppbVar7 = ppbRam2013d254;
    } while( true );
  }
  iVar5 = *(int *)(pbVar34 + 4);
  iVar15 = *(int *)(pbVar34 + 8);
  unaff_r7[10] = *(int *)pbVar34;
  unaff_r7[0xb] = iVar5;
  unaff_r7[0xc] = iVar15;
LAB_0c8a1082:
  unaff_r7[0xd] = (int)pbVar37;
  unaff_r7[0xe] = unaff_r7[8];
  unaff_r7[0xf] = unaff_r7[9];
  if (unaff_r7[9] == 0) {
    bVar1 = *(byte *)(unaff_r7 + 10);
    *unaff_r7 = (int)(unaff_r7 + 0xe);
    unaff_r7[0xd] = (int)(unaff_r7 + 0xe);
    if ((bVar1 & 1) == 0) goto LAB_0c8a1728;
LAB_0c8a10ae:
    uVar21 = unaff_r7[0xb];
    unaff_r7[5] = unaff_r7[0xc];
  }
  else {
    *(int **)(unaff_r7[8] + 8) = unaff_r7 + 0xe;
    *unaff_r7 = (int)(unaff_r7 + 0xe);
    bVar1 = *(byte *)(unaff_r7 + 10);
    unaff_r7[7] = (int)pbVar33;
    unaff_r7[8] = 0;
    unaff_r7[9] = 0;
    if ((bVar1 & 1) != 0) goto LAB_0c8a10ae;
LAB_0c8a1728:
    uVar21 = (uint)(bVar1 >> 1);
    unaff_r7[5] = (int)unaff_r7 + 0x29;
  }
  uVar30 = uVar21;
  if (uVar21 < 4) {
    pbVar37 = (byte *)unaff_r7[5];
    uVar27 = uVar21;
  }
  else {
    pbVar37 = (byte *)unaff_r7[5] + (uVar21 - 4 & 0xfffffffc) + 4;
    pbVar33 = (byte *)unaff_r7[5];
    do {
      pbVar32 = pbVar33 + 4;
      uVar30 = (*(int *)pbVar33 * 0x5bd1e995 ^ (uint)(*(int *)pbVar33 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995 ^ uVar30 * 0x5bd1e995;
      pbVar33 = pbVar32;
    } while (pbVar32 != pbVar37);
    uVar27 = uVar21 & 3;
  }
  if (uVar27 == 2) {
LAB_0c8a1774:
    uVar30 = uVar30 ^ (uint)pbVar37[1] << 8;
LAB_0c8a1102:
    uVar30 = (*pbVar37 ^ uVar30) * 0x5bd1e995;
  }
  else {
    if (uVar27 == 3) {
      uVar30 = uVar30 ^ (uint)pbVar37[2] << 0x10;
      goto LAB_0c8a1774;
    }
    if (uVar27 == 1) goto LAB_0c8a1102;
  }
  pbVar37 = (byte *)piVar28[1];
  uVar30 = (uVar30 ^ uVar30 >> 0xd) * 0x5bd1e995;
  pbVar33 = (byte *)(uVar30 ^ uVar30 >> 0xf);
  if (pbVar37 == (byte *)0x0) {
    unaff_r7[2] = 0;
  }
  else {
    pbVar32 = pbVar37 + -1;
    unaff_r7[1] = (uint)pbVar37 & (uint)pbVar32;
    if (((uint)pbVar37 & (uint)pbVar32) == 0) {
      pbVar20 = (byte *)((uint)pbVar33 & (uint)pbVar32);
    }
    else {
      pbVar20 = pbVar33;
      if (pbVar37 <= pbVar33) {
        pbVar20 = pbVar33 + -((int)pbVar37 * ((uint)pbVar33 / (uint)pbVar37));
      }
    }
    piVar6 = *(int **)(*piVar28 + (int)pbVar20 * 4);
    unaff_r7[2] = (int)pbVar20 << 2;
    if ((piVar6 != (int *)0x0) && (piVar6 = (int *)*piVar6, piVar6 != (int *)0x0)) {
      unaff_r7[3] = (int)piVar28;
      do {
        pbVar19 = (byte *)piVar6[1];
        if (pbVar33 == pbVar19) {
LAB_0c8a1178:
          uVar30 = (uint)*(byte *)(piVar6 + 2);
          piVar28 = piVar6 + 2;
          if ((int)(uVar30 << 0x1f) < 0) goto LAB_0c8a1184;
LAB_0c8a16e0:
          if (uVar21 == uVar30 >> 1) {
            if (uVar21 != 0) {
              pcVar11 = (char *)(unaff_r7[5] + -1);
              piVar16 = piVar28;
              while( true ) {
                piVar16 = (int *)((int)piVar16 + 1);
                pcVar11 = pcVar11 + 1;
                if (*(char *)piVar16 != *pcVar11) break;
                if ((char *)((int)piVar28 + ((uVar30 >> 1) - (int)piVar16)) == (char *)0x0)
                goto LAB_0c8a1710;
              }
              goto LAB_0c8a119e;
            }
            goto LAB_0c8a1710;
          }
        }
        else {
          if (unaff_r7[1] != 0) {
            do {
              if (pbVar37 <= pbVar19) {
                pbVar19 = pbVar19 + -((int)pbVar37 * ((uint)pbVar19 / (uint)pbVar37));
              }
              if ((pbVar20 != pbVar19) || (piVar6 = (int *)*piVar6, piVar6 == (int *)0x0))
              goto LAB_0c8a11a4;
              pbVar19 = (byte *)piVar6[1];
            } while (pbVar33 != pbVar19);
            goto LAB_0c8a1178;
          }
          do {
            if ((pbVar20 != (byte *)((uint)pbVar19 & (uint)pbVar32)) ||
               (piVar6 = (int *)*piVar6, piVar6 == (int *)0x0)) goto LAB_0c8a11a4;
            pbVar19 = (byte *)piVar6[1];
          } while (pbVar33 != pbVar19);
          uVar30 = (uint)*(byte *)(piVar6 + 2);
          piVar28 = piVar6 + 2;
          if (-1 < (int)(uVar30 << 0x1f)) goto LAB_0c8a16e0;
LAB_0c8a1184:
          if ((piVar28[1] == uVar21) &&
             (iVar5 = FUN_0c130b48(piVar28[2],unaff_r7[5],uVar21), iVar5 == 0)) {
LAB_0c8a1710:
            piVar28 = (int *)unaff_r7[3];
            goto LAB_0c8a123c;
          }
        }
LAB_0c8a119e:
        piVar6 = (int *)*piVar6;
      } while (piVar6 != (int *)0x0);
LAB_0c8a11a4:
      piVar28 = (int *)unaff_r7[3];
    }
  }
  unaff_r6 = (byte *)FUN_0c689664(0x20);
  if (unaff_r6 + 8 != (byte *)0x0) {
    pbVar20 = (byte *)unaff_r7[0xe];
    iVar31 = unaff_r7[0xf];
    *(int *)(unaff_r6 + 0x14) = unaff_r7[0xd];
    *(byte **)(unaff_r6 + 0x18) = pbVar20;
    iVar5 = unaff_r7[10];
    iVar15 = unaff_r7[0xb];
    iVar10 = unaff_r7[0xc];
    *(int *)(unaff_r6 + 0x1c) = iVar31;
    unaff_r7[10] = 0;
    *(int *)(unaff_r6 + 8) = iVar5;
    *(int *)(unaff_r6 + 0xc) = iVar15;
    *(int *)(unaff_r6 + 0x10) = iVar10;
    unaff_r7[0xb] = 0;
    unaff_r7[0xc] = 0;
    if (iVar31 == 0) {
      *(byte **)(unaff_r6 + 0x14) = unaff_r6 + 0x18;
    }
    else {
      *(byte **)(pbVar20 + 8) = unaff_r6 + 0x18;
      unaff_r7[0xf] = 0;
      unaff_r7[0xd] = *unaff_r7;
      unaff_r7[0xe] = 0;
    }
  }
  fVar40 = (float)piVar28[4];
  fVar43 = (float)(piVar28[3] + 1);
  fVar41 = (float)pbVar37 * fVar40;
  *(byte **)(unaff_r6 + 4) = pbVar33;
  unaff_r6[0] = 0;
  unaff_r6[1] = 0;
  unaff_r6[2] = 0;
  unaff_r6[3] = 0;
  if (fVar43 == fVar41 || fVar43 < fVar41 != (NAN(fVar43) || NAN(fVar41))) {
    if (pbVar37 == (byte *)0x0) {
      pbVar32 = (byte *)0x1;
      goto LAB_0c8a178c;
    }
    iVar5 = *piVar28;
    iVar15 = unaff_r7[2];
  }
  else {
    pbVar32 = (byte *)((int)pbVar37 * 2);
    if (pbVar37 < (byte *)0x3) {
      pbVar32 = pbVar32 + 1;
    }
    else if (((uint)(pbVar37 + -1) & (uint)pbVar37) != 0) {
      pbVar32 = pbVar32 + 1;
    }
LAB_0c8a178c:
    fVar40 = (float)FPRoundInt(fVar43 / fVar40,0x20,1,0);
    pbVar19 = (byte *)((uint)(0.0 < fVar40) * (int)fVar40);
    if (pbVar19 < pbVar32) {
      pbVar19 = pbVar32;
    }
    if (pbVar19 == (byte *)0x1) {
      pbVar37 = (byte *)piVar28[1];
      if ((byte *)0x1 < pbVar37) {
        pbVar19 = (byte *)0x2;
        goto LAB_0c8a18bc;
      }
      puVar13 = (undefined4 *)FUN_0c689664(8);
      iVar5 = *piVar28;
      *piVar28 = (int)puVar13;
      if (iVar5 != 0) {
        pbVar19 = (byte *)0x2;
LAB_0c8a17d4:
        FUN_0c688864(iVar5,piVar28[1] << 2);
        puVar13 = (undefined4 *)*piVar28;
        goto LAB_0c8a17de;
      }
      pbVar19 = (byte *)0x2;
      *puVar13 = 0;
      piVar28[1] = 2;
LAB_0c8a17f0:
      iVar5 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar13 + iVar5) = 0;
        iVar5 = iVar5 + 4;
        if ((int)pbVar19 * 4 == iVar5) break;
        puVar13 = (undefined4 *)*piVar28;
      }
      piVar6 = (int *)piVar28[2];
      if (piVar6 != (int *)0x0) {
        pbVar37 = pbVar19 + -1;
        pbVar20 = (byte *)piVar6[1];
        if (((uint)pbVar37 & (uint)pbVar19) == 0) {
LAB_0c8a1ad4:
          *(int **)(*piVar28 + ((uint)pbVar20 & (uint)pbVar37) * 4) = piVar28 + 2;
          uVar21 = (uint)pbVar20 & (uint)pbVar37;
          piVar16 = (int *)*piVar6;
          while (piVar12 = piVar16, piVar12 != (int *)0x0) {
            uVar30 = piVar12[1] & (uint)pbVar37;
            if (uVar30 != uVar21) {
              if (*(int *)(*piVar28 + uVar30 * 4) == 0) {
                *(int **)(*piVar28 + uVar30 * 4) = piVar6;
              }
              else {
                *piVar6 = *piVar12;
                *piVar12 = **(undefined4 **)(*piVar28 + uVar30 * 4);
                **(int **)(*piVar28 + uVar30 * 4) = (int)piVar12;
                uVar30 = uVar21;
                piVar12 = piVar6;
              }
            }
            uVar21 = uVar30;
            piVar6 = piVar12;
            piVar16 = (int *)*piVar12;
          }
        }
        else {
          if (pbVar19 <= pbVar20) {
            pbVar20 = pbVar20 + -((int)pbVar19 * ((uint)pbVar20 / (uint)pbVar19));
          }
          *(int **)(*piVar28 + (int)pbVar20 * 4) = piVar28 + 2;
          for (piVar16 = (int *)*piVar6; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
            pbVar37 = (byte *)piVar16[1];
            if (pbVar19 <= pbVar37) {
              pbVar37 = pbVar37 + -((int)pbVar19 * ((uint)pbVar37 / (uint)pbVar19));
            }
            if (pbVar37 != pbVar20) {
              if (*(int *)(*piVar28 + (int)pbVar37 * 4) == 0) {
                *(int **)(*piVar28 + (int)pbVar37 * 4) = piVar6;
              }
              else {
                *piVar6 = *piVar16;
                *piVar16 = **(int **)(*piVar28 + (int)pbVar37 * 4);
                **(undefined4 **)(*piVar28 + (int)pbVar37 * 4) = piVar16;
                pbVar37 = pbVar20;
                piVar16 = piVar6;
              }
            }
            piVar6 = piVar16;
            pbVar20 = pbVar37;
          }
        }
      }
LAB_0c8a1882:
      pbVar37 = (byte *)piVar28[1];
LAB_0c8a1886:
      iVar5 = *piVar28;
      if (((uint)(pbVar37 + -1) & (uint)pbVar37) == 0) {
        pbVar33 = (byte *)((uint)pbVar33 & (uint)(pbVar37 + -1));
      }
      else if (pbVar37 <= pbVar33) {
        iVar15 = ((int)pbVar33 - (int)pbVar37 * ((uint)pbVar33 / (uint)pbVar37)) * 4;
        unaff_r7[2] = iVar15;
        goto LAB_0c8a1228;
      }
    }
    else {
      if (((uint)(pbVar19 + -1) & (uint)pbVar19) != 0) {
        pbVar19 = (byte *)FUN_0c14b6ec(pbVar19);
      }
      pbVar37 = (byte *)piVar28[1];
      if (pbVar37 < pbVar19) {
        if ((byte *)0x3fffffff < pbVar19) goto LAB_0c8a1c0e;
        puVar13 = (undefined4 *)FUN_0c689664((int)pbVar19 << 2);
        iVar5 = *piVar28;
        *piVar28 = (int)puVar13;
        if (iVar5 != 0) goto LAB_0c8a17d4;
LAB_0c8a17de:
        pbVar37 = (byte *)0x0;
        piVar28[1] = (int)pbVar19;
        *puVar13 = 0;
        if (pbVar19 != (byte *)0x1) {
          puVar13 = (undefined4 *)*piVar28;
          goto LAB_0c8a17f0;
        }
        piVar6 = (int *)piVar28[2];
        if (piVar6 != (int *)0x0) {
          pbVar20 = (byte *)piVar6[1];
          goto LAB_0c8a1ad4;
        }
        goto LAB_0c8a1882;
      }
LAB_0c8a18bc:
      if (pbVar37 <= pbVar19) goto LAB_0c8a1886;
      fVar40 = (float)FPRoundInt((float)(uint)piVar28[3] / (float)piVar28[4],0x20,1,0);
      pbVar20 = (byte *)((uint)(0.0 < fVar40) * (int)fVar40);
      if (((byte *)0x2 < pbVar37) && (((uint)(pbVar37 + -1) & (uint)pbVar37) == 0)) {
        if ((byte *)0x1 < pbVar20) {
          pbVar20 = (byte *)(1 << (0x20U - LZCOUNT(pbVar20 + -1) & 0xff));
          if (pbVar19 < pbVar20) goto LAB_0c8a18f0;
          goto LAB_0c8a18f4;
        }
        if (pbVar20 <= pbVar19) goto LAB_0c8a1b52;
        pbVar19 = (byte *)0x1;
LAB_0c8a18fc:
        puVar13 = (undefined4 *)FUN_0c689664((int)pbVar19 * 4);
        iVar5 = *piVar28;
        *piVar28 = (int)puVar13;
        if (iVar5 == 0) {
          piVar28[1] = (int)pbVar19;
        }
        else {
          FUN_0c688864(iVar5,piVar28[1] << 2);
          puVar13 = (undefined4 *)*piVar28;
          piVar28[1] = (int)pbVar19;
        }
        *puVar13 = 0;
        if (pbVar19 == (byte *)0x1) {
          piVar6 = (int *)piVar28[2];
          if (piVar6 != (int *)0x0) {
            pbVar20 = (byte *)0x0;
            pbVar37 = (byte *)piVar6[1];
LAB_0c8a1baa:
            *(int **)(*piVar28 + ((uint)pbVar37 & (uint)pbVar20) * 4) = piVar28 + 2;
            uVar21 = (uint)pbVar37 & (uint)pbVar20;
            piVar16 = (int *)*piVar6;
            while (piVar12 = piVar16, piVar12 != (int *)0x0) {
              uVar30 = piVar12[1] & (uint)pbVar20;
              if (uVar30 != uVar21) {
                if (*(int *)(*piVar28 + uVar30 * 4) == 0) {
                  *(int **)(*piVar28 + uVar30 * 4) = piVar6;
                }
                else {
                  *piVar6 = *piVar12;
                  *piVar12 = **(undefined4 **)(*piVar28 + uVar30 * 4);
                  **(int **)(*piVar28 + uVar30 * 4) = (int)piVar12;
                  uVar30 = uVar21;
                  piVar12 = piVar6;
                }
              }
              uVar21 = uVar30;
              piVar6 = piVar12;
              piVar16 = (int *)*piVar12;
            }
          }
        }
        else {
          iVar5 = 4;
          do {
            *(undefined4 *)(*piVar28 + iVar5) = 0;
            iVar5 = iVar5 + 4;
          } while ((int)pbVar19 * 4 != iVar5);
          piVar6 = (int *)piVar28[2];
          if (piVar6 != (int *)0x0) {
            pbVar20 = pbVar19 + -1;
            pbVar37 = (byte *)piVar6[1];
            if (((uint)pbVar19 & (uint)pbVar20) == 0) goto LAB_0c8a1baa;
            if (pbVar19 <= pbVar37) {
              pbVar37 = pbVar37 + -((int)pbVar19 * ((uint)pbVar37 / (uint)pbVar19));
            }
            *(int **)(*piVar28 + (int)pbVar37 * 4) = piVar28 + 2;
            for (piVar16 = (int *)*piVar6; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
              pbVar20 = (byte *)piVar16[1];
              if (pbVar19 <= pbVar20) {
                pbVar20 = pbVar20 + -((int)pbVar19 * ((uint)pbVar20 / (uint)pbVar19));
              }
              if (pbVar20 != pbVar37) {
                if (*(int *)(*piVar28 + (int)pbVar20 * 4) == 0) {
                  *(int **)(*piVar28 + (int)pbVar20 * 4) = piVar6;
                }
                else {
                  *piVar6 = *piVar16;
                  *piVar16 = **(int **)(*piVar28 + (int)pbVar20 * 4);
                  **(undefined4 **)(*piVar28 + (int)pbVar20 * 4) = piVar16;
                  pbVar20 = pbVar37;
                  piVar16 = piVar6;
                }
              }
              piVar6 = piVar16;
              pbVar37 = pbVar20;
            }
          }
        }
        goto LAB_0c8a1882;
      }
      pbVar20 = (byte *)FUN_0c14b6ec();
      if (pbVar19 < pbVar20) {
LAB_0c8a18f0:
        pbVar19 = pbVar20;
        if (pbVar37 <= pbVar20) goto LAB_0c8a1882;
LAB_0c8a18f4:
        pbVar20 = pbVar19;
        if ((byte *)0x3fffffff < pbVar19) goto LAB_0c8a1c0e;
        goto LAB_0c8a18fc;
      }
LAB_0c8a1b52:
      if (pbVar19 != (byte *)0x0) goto LAB_0c8a18f4;
      iVar5 = *piVar28;
      *piVar28 = 0;
      if (iVar5 == 0) {
        piVar28[1] = 0;
        iVar5 = 0;
      }
      else {
        FUN_0c688864(iVar5,piVar28[1] << 2);
        iVar5 = *piVar28;
        piVar28[1] = 0;
      }
      pbVar37 = (byte *)0x0;
    }
    iVar15 = (int)pbVar33 << 2;
    unaff_r7[2] = iVar15;
  }
LAB_0c8a1228:
  puVar13 = *(undefined4 **)(iVar5 + iVar15);
  if (puVar13 == (undefined4 *)0x0) {
    iVar15 = piVar28[2];
    piVar28[2] = (int)unaff_r6;
    *(int *)unaff_r6 = iVar15;
    *(int **)(iVar5 + unaff_r7[2]) = piVar28 + 2;
    if (*(int *)unaff_r6 != 0) {
      pbVar20 = *(byte **)(*(int *)unaff_r6 + 4);
      if (((uint)pbVar37 & (uint)(pbVar37 + -1)) == 0) {
        pbVar20 = (byte *)((uint)pbVar20 & (uint)(pbVar37 + -1));
      }
      else if (pbVar37 <= pbVar20) {
        pbVar20 = pbVar20 + -((int)pbVar37 * ((uint)pbVar20 / (uint)pbVar37));
      }
      *(byte **)(*piVar28 + (int)pbVar20 * 4) = unaff_r6;
    }
  }
  else {
    *(undefined4 *)unaff_r6 = *puVar13;
    *puVar13 = unaff_r6;
  }
  piVar28[3] = piVar28[3] + 1;
LAB_0c8a123c:
  if (unaff_r7[0xe] != 0) {
    FUN_0c89f818();
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 10) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0xc],unaff_r7[10] & 0xfffffffe);
  }
  if (unaff_r7[8] != 0) {
    FUN_0c89f818();
  }
  unaff_r6 = (byte *)piVar28[1];
  if ((*pbVar34 & 1) == 0) {
LAB_0c8a13ac:
    pbVar37 = pbVar34 + 1;
    uVar30 = (uint)(*pbVar34 >> 1);
    uVar21 = uVar30;
    pbVar34 = pbVar37;
    if (uVar30 < 4) goto LAB_0c8a13be;
LAB_0c8a1274:
    pbVar34 = pbVar37 + (uVar30 - 4 & 0xfffffffc) + 4;
    pbVar20 = pbVar37;
    uVar21 = uVar30;
    do {
      pbVar33 = pbVar20 + 4;
      uVar21 = uVar21 * 0x5bd1e995 ^
               (*(int *)pbVar20 * 0x5bd1e995 ^ (uint)(*(int *)pbVar20 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar20 = pbVar33;
    } while (pbVar33 != pbVar34);
    uVar27 = uVar30 & 3;
    if (uVar27 != 2) goto LAB_0c8a12ac;
LAB_0c8a13ca:
    uVar21 = uVar21 ^ (uint)pbVar34[1] << 8;
  }
  else {
LAB_0c8a1268:
    uVar30 = *(uint *)(pbVar34 + 4);
    pbVar37 = *(byte **)(pbVar34 + 8);
    uVar21 = uVar30;
    pbVar34 = pbVar37;
    if (3 < uVar30) goto LAB_0c8a1274;
LAB_0c8a13be:
    uVar27 = uVar21;
    uVar30 = uVar21;
    pbVar37 = pbVar34;
    if (uVar21 == 2) goto LAB_0c8a13ca;
LAB_0c8a12ac:
    if (uVar27 == 3) {
      uVar21 = uVar21 ^ (uint)pbVar34[2] << 0x10 ^ (uint)pbVar34[1] << 8;
    }
    else if (uVar27 != 1) goto LAB_0c8a12c0;
  }
  uVar21 = (*pbVar34 ^ uVar21) * 0x5bd1e995;
LAB_0c8a12c0:
  if (unaff_r6 != (byte *)0x0) {
    uVar21 = (uVar21 ^ uVar21 >> 0xd) * 0x5bd1e995;
    pbVar33 = unaff_r6 + -1;
    pbVar34 = (byte *)(uVar21 ^ uVar21 >> 0xf);
    unaff_r7[5] = (uint)pbVar33 & (uint)unaff_r6;
    if (((uint)pbVar33 & (uint)unaff_r6) == 0) {
      pbVar32 = (byte *)((uint)pbVar34 & (uint)pbVar33);
    }
    else {
      pbVar32 = pbVar34;
      if (unaff_r6 <= pbVar34) {
        pbVar32 = pbVar34 + -((int)unaff_r6 * ((uint)pbVar34 / (uint)unaff_r6));
      }
    }
    piVar28 = *(int **)(*piVar28 + (int)pbVar32 * 4);
    if (piVar28 != (int *)0x0) {
      for (piVar28 = (int *)*piVar28; piVar28 != (int *)0x0; piVar28 = (int *)*piVar28) {
        pbVar20 = (byte *)piVar28[1];
        if (pbVar34 == pbVar20) {
LAB_0c8a1312:
          uVar21 = (uint)*(byte *)(piVar28 + 2);
          pbVar20 = (byte *)(piVar28 + 2);
          if ((int)(uVar21 << 0x1f) < 0) goto LAB_0c8a1324;
LAB_0c8a13f6:
          if (uVar30 == uVar21 >> 1) {
            if (uVar30 != 0) {
              pbVar14 = pbVar37 + -1;
              pbVar19 = pbVar20;
              while( true ) {
                pbVar19 = pbVar19 + 1;
                pbVar14 = pbVar14 + 1;
                if (*pbVar19 != *pbVar14) break;
                if (pbVar20 + ((uVar21 >> 1) - (int)pbVar19) == (byte *)0x0) goto LAB_0c8a1420;
              }
              goto LAB_0c8a133e;
            }
            goto LAB_0c8a1420;
          }
        }
        else {
          if (unaff_r7[5] != 0) {
            do {
              while (pbVar20 < unaff_r6) {
                if (pbVar20 != pbVar32) {
                  return;
                }
                piVar28 = (int *)*piVar28;
                if (piVar28 == (int *)0x0) {
                  return;
                }
                pbVar20 = (byte *)piVar28[1];
                if (pbVar34 == pbVar20) goto LAB_0c8a1312;
              }
              if (pbVar32 != pbVar20 + -((int)unaff_r6 * ((uint)pbVar20 / (uint)unaff_r6))) {
                return;
              }
              piVar28 = (int *)*piVar28;
              if (piVar28 == (int *)0x0) {
                return;
              }
              pbVar20 = (byte *)piVar28[1];
            } while (pbVar20 != pbVar34);
            goto LAB_0c8a1312;
          }
          do {
            if (pbVar32 != (byte *)((uint)pbVar20 & (uint)pbVar33)) {
              return;
            }
            piVar28 = (int *)*piVar28;
            if (piVar28 == (int *)0x0) {
              return;
            }
            pbVar20 = (byte *)piVar28[1];
          } while (pbVar34 != pbVar20);
          uVar21 = (uint)*(byte *)(piVar28 + 2);
          pbVar20 = (byte *)(piVar28 + 2);
          if (-1 < (int)(uVar21 << 0x1f)) goto LAB_0c8a13f6;
LAB_0c8a1324:
          if (*(uint *)(pbVar20 + 4) == uVar30) {
            uVar4 = *(undefined4 *)(pbVar20 + 8);
            unaff_r7[3] = (int)pbVar37;
            iVar5 = FUN_0c130b48(uVar4,pbVar37,uVar30);
            pbVar37 = (byte *)unaff_r7[3];
            if (iVar5 == 0) {
LAB_0c8a1420:
              iVar5 = *(int *)(unaff_r7[4] + 8);
              if (iVar5 == 0) {
                return;
              }
              unaff_r7[4] = (int)pbVar20;
              unaff_r7[5] = iVar5;
              unaff_r7[3] = (int)(piVar28 + 6);
              goto LAB_0c8a1460;
            }
          }
        }
LAB_0c8a133e:
      }
    }
  }
  return;
}


