// FUN_0c8bf218 @ 0xc8bf218  (thumb)

/* WARNING: Instruction at (ram,0x0c8c2bdc) overlaps instruction at (ram,0x0c8c2bda)
    */
/* WARNING: Removing unreachable block (ram,0x0c8c0b56) */
/* WARNING: Removing unreachable block (ram,0x0c8c0b62) */
/* WARNING: Removing unreachable block (ram,0x0c8c15e8) */
/* WARNING: Removing unreachable block (ram,0x0c8c0b6e) */
/* WARNING: Removing unreachable block (ram,0x0c8c094c) */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c8bf218(void)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 uVar4;
  byte *pbVar5;
  int *piVar6;
  byte **ppbVar7;
  byte **ppbVar8;
  undefined *puVar9;
  int iVar10;
  undefined4 uVar11;
  int *piVar12;
  char *pcVar13;
  uint *puVar14;
  byte **ppbVar15;
  undefined1 auVar16 [4];
  int extraout_r1;
  undefined4 uVar17;
  int *piVar18;
  byte **ppbVar19;
  undefined1 uVar20;
  byte *in_r3;
  uint uVar21;
  int iVar22;
  undefined4 *puVar23;
  uint uVar24;
  int *piVar25;
  byte **ppbVar26;
  byte **ppbVar27;
  byte **ppbVar28;
  byte **ppbVar29;
  byte *unaff_r4;
  uint uVar30;
  uint unaff_r5;
  int *piVar31;
  byte **ppbVar32;
  int *unaff_r6;
  byte **ppbVar33;
  undefined4 *unaff_r7;
  byte ***pppbVar34;
  byte ***pppbVar35;
  byte *unaff_r8;
  uint uVar36;
  byte *pbVar37;
  uint unaff_r9;
  uint uVar38;
  byte *unaff_r10;
  byte **ppbVar39;
  byte *unaff_r11;
  uint uVar40;
  byte ***pppbVar41;
  byte *pbVar42;
  byte **ppbVar43;
  char in_ZR;
  bool bVar44;
  char cVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  undefined1 auStack_1b0 [4];
  int iStack_1ac;
  byte *pbStack_1a8;
  byte **ppbStack_1a4;
  int iStack_1a0;
  undefined4 uStack_19c;
  byte **ppbStack_198;
  byte **ppbStack_194;
  undefined1 *puStack_190;
  undefined4 uStack_18c;
  byte **ppbStack_188;
  byte **ppbStack_184;
  byte **ppbStack_180;
  byte **ppbStack_17c;
  byte **ppbStack_178;
  byte **ppbStack_174;
  byte *pbStack_170;
  undefined1 uStack_16c;
  undefined1 uStack_16b;
  undefined1 uStack_16a;
  undefined1 uStack_169;
  undefined4 uStack_168;
  uint uStack_164;
  undefined1 uStack_160;
  undefined1 uStack_15f;
  undefined1 uStack_15e;
  undefined1 uStack_15d;
  undefined4 uStack_15c;
  uint uStack_158;
  byte bStack_154;
  undefined1 uStack_153;
  undefined2 uStack_152;
  undefined4 uStack_150;
  uint uStack_14c;
  undefined1 uStack_148;
  undefined2 uStack_147;
  undefined1 uStack_145;
  undefined4 uStack_144;
  byte *pbStack_140;
  byte *pbStack_13c;
  byte bStack_138;
  undefined1 uStack_137;
  undefined2 uStack_136;
  undefined1 auStack_134 [4];
  byte *pbStack_130;
  undefined1 auStack_12c [4];
  byte *pbStack_128;
  byte *pbStack_124;
  byte *pbStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined *puStack_114;
  undefined1 uStack_110;
  uint uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined *puStack_100;
  undefined1 uStack_fc;
  uint uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined *puStack_ec;
  undefined1 uStack_e8;
  uint uStack_e4;
  uint uStack_e0;
  undefined4 uStack_dc;
  undefined *puStack_d8;
  undefined1 uStack_d4;
  undefined4 uStack_d0;
  byte **ppbStack_cc;
  undefined *puStack_c8;
  uint uStack_c4;
  undefined4 uStack_bc;
  undefined1 uStack_b8;
  byte *pbStack_b4;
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
  byte *pbStack_28;
  byte *pbStack_24;
  int *piStack_20;
  byte *pbStack_1c;
  byte *pbStack_c;
  byte *pbStack_8;
  undefined4 uStack_4;
  
  do {
    if (in_ZR == '\0') {
      if (unaff_r7[1] != 0) {
        do {
          if (unaff_r8 <= in_r3) {
            in_r3 = in_r3 + -((int)unaff_r8 * ((uint)in_r3 / (uint)unaff_r8));
          }
          if ((unaff_r10 != in_r3) || (unaff_r6 = (int *)*unaff_r6, unaff_r6 == (int *)0x0))
          goto LAB_0c8bf268;
          in_r3 = (byte *)unaff_r6[1];
        } while (unaff_r4 != in_r3);
        goto LAB_0c8bf23c;
      }
      do {
        if ((unaff_r10 != (byte *)((uint)in_r3 & unaff_r5)) ||
           (unaff_r6 = (int *)*unaff_r6, unaff_r6 == (int *)0x0)) goto LAB_0c8bf268;
        in_r3 = (byte *)unaff_r6[1];
      } while (unaff_r4 != in_r3);
      uVar21 = (uint)*(byte *)(unaff_r6 + 2);
      piVar31 = unaff_r6 + 2;
      if (-1 < (int)(uVar21 << 0x1f)) goto LAB_0c8bf7a4;
LAB_0c8bf248:
      if ((piVar31[1] == unaff_r9) && (iVar2 = FUN_0c130b48(piVar31[2],unaff_r7[5]), iVar2 == 0)) {
LAB_0c8bf7d4:
        piVar31 = (int *)unaff_r7[3];
        goto LAB_0c8bf300;
      }
    }
    else {
LAB_0c8bf23c:
      uVar21 = (uint)*(byte *)(unaff_r6 + 2);
      piVar31 = unaff_r6 + 2;
      if ((int)(uVar21 << 0x1f) < 0) goto LAB_0c8bf248;
LAB_0c8bf7a4:
      if (unaff_r9 == uVar21 >> 1) {
        if (unaff_r9 != 0) {
          pcVar13 = (char *)(unaff_r7[5] + -1);
          piVar6 = piVar31;
          while( true ) {
            piVar6 = (int *)((int)piVar6 + 1);
            pcVar13 = pcVar13 + 1;
            if (*(char *)piVar6 != *pcVar13) break;
            if ((char *)((int)piVar31 + ((uVar21 >> 1) - (int)piVar6)) == (char *)0x0)
            goto LAB_0c8bf7d4;
          }
          goto LAB_0c8bf262;
        }
        goto LAB_0c8bf7d4;
      }
    }
LAB_0c8bf262:
    unaff_r6 = (int *)*unaff_r6;
    if (unaff_r6 == (int *)0x0) goto LAB_0c8bf268;
    in_r3 = (byte *)unaff_r6[1];
    in_ZR = unaff_r4 == in_r3;
  } while( true );
LAB_0c8bf524:
  unaff_r4 = (byte *)unaff_r7[3];
  pbVar42 = *(byte **)(unaff_r7[4] + 0x10);
  iVar2 = unaff_r7[5];
  unaff_r7[2] = iVar2 + 8;
  pbVar3 = unaff_r4;
  if (pbVar42 != (byte *)0x0) {
    if ((*(byte *)(iVar2 + 8) & 1) == 0) {
      uVar21 = (uint)(*(byte *)(iVar2 + 8) >> 1);
      do {
        while( true ) {
          unaff_r4 = pbVar42;
          if ((int)((uint)unaff_r4[0x10] << 0x1f) < 0) {
            uVar36 = *(uint *)(unaff_r4 + 0x14);
            unaff_r10 = *(byte **)(unaff_r4 + 0x18);
          }
          else {
            uVar36 = (uint)(unaff_r4[0x10] >> 1);
            unaff_r10 = unaff_r4 + 0x11;
          }
          uVar30 = uVar21;
          if (uVar36 <= uVar21) {
            uVar30 = uVar36;
          }
          iVar22 = FUN_0c130b48(iVar2 + 9,unaff_r10,uVar30);
          if (iVar22 != 0) break;
          if (uVar21 < uVar36) goto LAB_0c8bf5d8;
LAB_0c8bf5ba:
          iVar22 = FUN_0c130b48(unaff_r10,iVar2 + 9,uVar30);
          if (iVar22 == 0) {
            if (uVar21 <= uVar36) goto LAB_0c8bf512;
            pbVar42 = *(byte **)(unaff_r4 + 4);
          }
          else {
            if (-1 < iVar22) goto LAB_0c8bf512;
            pbVar42 = *(byte **)(unaff_r4 + 4);
          }
          if (pbVar42 == (byte *)0x0) goto LAB_0c8bf5ec;
          pbVar3 = unaff_r4 + 4;
        }
        if (-1 < iVar22) goto LAB_0c8bf5ba;
LAB_0c8bf5d8:
        pbVar42 = *(byte **)unaff_r4;
        pbVar3 = unaff_r4;
      } while (*(byte **)unaff_r4 != (byte *)0x0);
    }
    else {
      pbVar37 = *(byte **)(iVar2 + 0xc);
      uVar4 = *(undefined4 *)(iVar2 + 0x10);
LAB_0c8bf544:
      do {
        unaff_r4 = pbVar42;
        if ((int)((uint)unaff_r4[0x10] << 0x1f) < 0) {
          pbVar42 = *(byte **)(unaff_r4 + 0x14);
          pbVar5 = *(byte **)(unaff_r4 + 0x18);
        }
        else {
          pbVar42 = (byte *)(uint)(unaff_r4[0x10] >> 1);
          pbVar5 = unaff_r4 + 0x11;
        }
        unaff_r10 = pbVar42;
        if (pbVar37 <= pbVar42) {
          unaff_r10 = pbVar37;
        }
        iVar2 = FUN_0c130b48(uVar4,pbVar5,unaff_r10);
        if (iVar2 == 0) {
          if (pbVar42 <= pbVar37) goto LAB_0c8bf500;
        }
        else if (-1 < iVar2) {
LAB_0c8bf500:
          iVar2 = FUN_0c130b48(pbVar5,uVar4,unaff_r10);
          if (iVar2 == 0) {
            if (pbVar37 <= pbVar42) goto LAB_0c8bf512;
          }
          else if (-1 < iVar2) goto LAB_0c8bf512;
          if (*(byte **)(unaff_r4 + 4) == (byte *)0x0) goto LAB_0c8bf5ec;
          pbVar42 = *(byte **)(unaff_r4 + 4);
          pbVar3 = unaff_r4 + 4;
          goto LAB_0c8bf544;
        }
        pbVar42 = *(byte **)unaff_r4;
        pbVar3 = unaff_r4;
      } while (*(byte **)unaff_r4 != (byte *)0x0);
    }
  }
  goto LAB_0c8bf5f2;
LAB_0c8bf512:
  if (*(int *)pbVar3 != 0) goto LAB_0c8bf518;
  goto LAB_0c8bf5f2;
LAB_0c8bf5ec:
  pbVar3 = unaff_r4 + 4;
LAB_0c8bf5f2:
  piVar31 = (int *)FUN_0c689664(0x1c);
  pbVar42 = (byte *)unaff_r7[2];
  if ((int)((uint)*pbVar42 << 0x1f) < 0) {
    uVar21 = *(uint *)(pbVar42 + 4);
    unaff_r11 = *(byte **)(pbVar42 + 8);
    if (uVar21 < 0xb) {
      *(char *)(piVar31 + 4) = (char)(uVar21 << 1);
      iVar2 = (int)piVar31 + 0x11;
    }
    else {
      if (0xffffffef < uVar21) goto LAB_0c8bfcd2;
      uVar36 = uVar21 + 0x10 & 0xfffffff0;
      unaff_r7[2] = uVar36;
      iVar2 = FUN_0c689664(uVar36);
      uVar36 = unaff_r7[2];
      piVar31[6] = iVar2;
      piVar31[4] = uVar36 | 1;
      piVar31[5] = uVar21;
    }
    func_0x0c4c7d80(iVar2,unaff_r11,uVar21 + 1);
  }
  else {
    iVar2 = *(int *)(pbVar42 + 4);
    iVar22 = *(int *)(pbVar42 + 8);
    piVar31[4] = *(int *)pbVar42;
    piVar31[5] = iVar2;
    piVar31[6] = iVar22;
  }
  *piVar31 = 0;
  piVar31[1] = 0;
  iVar2 = unaff_r7[4];
  piVar31[2] = (int)unaff_r4;
  *(int **)pbVar3 = piVar31;
  iVar22 = **(int **)(iVar2 + 0xc);
  if (iVar22 != 0) {
    *(int *)(iVar2 + 0xc) = iVar22;
    piVar31 = *(int **)pbVar3;
  }
  iVar2 = unaff_r7[4];
  piVar6 = *(int **)(iVar2 + 0x10);
  bVar44 = piVar6 == piVar31;
  if (bVar44) {
    iVar2 = 1;
  }
  uVar20 = (undefined1)iVar2;
  if (!bVar44) {
    uVar20 = 0;
  }
  *(undefined1 *)(piVar31 + 3) = uVar20;
  if (!bVar44) {
    do {
      piVar18 = (int *)piVar31[2];
      if ((char)piVar18[3] != '\0') break;
      piVar25 = (int *)piVar18[2];
      piVar12 = (int *)*piVar25;
      if (piVar18 == piVar12) {
        piVar12 = (int *)piVar25[1];
        if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
          if ((int *)*piVar18 != piVar31) {
            piVar31 = (int *)piVar18[1];
            iVar2 = *piVar31;
            piVar18[1] = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar18;
              piVar25 = (int *)piVar18[2];
            }
            piVar31[2] = (int)piVar25;
            piVar6 = (int *)*piVar25;
            if (piVar18 == piVar6) {
              *piVar25 = (int)piVar31;
            }
            if (piVar18 != piVar6) {
              piVar25[1] = (int)piVar31;
            }
            *piVar31 = (int)piVar18;
            piVar18[2] = (int)piVar31;
            piVar25 = (int *)piVar31[2];
            piVar18 = piVar31;
          }
          *(undefined1 *)(piVar18 + 3) = 1;
          iVar22 = *piVar25;
          *(undefined1 *)(piVar25 + 3) = 0;
          iVar2 = *(int *)(iVar22 + 4);
          *piVar25 = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar25;
          }
          piVar6 = (int *)piVar25[2];
          *(int **)(iVar22 + 8) = piVar6;
          piVar31 = (int *)*piVar6;
          if (piVar31 == piVar25) {
            *piVar6 = iVar22;
          }
          if (piVar31 != piVar25) {
            piVar6[1] = iVar22;
          }
          *(int **)(iVar22 + 4) = piVar25;
          piVar25[2] = iVar22;
          break;
        }
      }
      else if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
        if ((int *)*piVar18 == piVar31) {
          iVar2 = piVar31[1];
          *piVar18 = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar18;
            piVar25 = (int *)piVar18[2];
          }
          piVar31[2] = (int)piVar25;
          piVar6 = (int *)*piVar25;
          if (piVar18 == piVar6) {
            *piVar25 = (int)piVar31;
          }
          if (piVar18 != piVar6) {
            piVar25[1] = (int)piVar31;
          }
          piVar31[1] = (int)piVar18;
          piVar18[2] = (int)piVar31;
          piVar25 = (int *)piVar31[2];
          piVar18 = piVar31;
        }
        *(undefined1 *)(piVar18 + 3) = 1;
        piVar31 = (int *)piVar25[1];
        *(undefined1 *)(piVar25 + 3) = 0;
        iVar2 = *piVar31;
        piVar25[1] = iVar2;
        if (iVar2 != 0) {
          *(int **)(iVar2 + 8) = piVar25;
        }
        puVar23 = (undefined4 *)piVar25[2];
        piVar31[2] = (int)puVar23;
        piVar6 = (int *)*puVar23;
        if (piVar6 == piVar25) {
          *puVar23 = piVar31;
        }
        if (piVar6 != piVar25) {
          puVar23[1] = piVar31;
        }
        *piVar31 = (int)piVar25;
        piVar25[2] = (int)piVar31;
        *(int *)(unaff_r7[4] + 0x14) = *(int *)(unaff_r7[4] + 0x14) + 1;
        goto LAB_0c8bf518;
      }
      *(undefined1 *)(piVar18 + 3) = 1;
      *(bool *)(piVar25 + 3) = piVar6 == piVar25;
      *(undefined1 *)(piVar12 + 3) = 1;
      piVar31 = piVar25;
    } while (piVar6 != piVar25);
  }
  *(int *)(unaff_r7[4] + 0x14) = *(int *)(unaff_r7[4] + 0x14) + 1;
LAB_0c8bf518:
  iVar2 = *(int *)unaff_r7[5];
  unaff_r7[5] = iVar2;
  if (iVar2 == 0) {
    return;
  }
  goto LAB_0c8bf524;
code_r0x0c8c1e66:
  *ppbVar19 = *ppbVar43;
  *ppbVar43 = *(byte **)ppbRam2013d350[(int)ppbVar27];
  *(byte ***)ppbRam2013d350[(int)ppbVar27] = ppbVar43;
  ppbVar43 = (byte **)*ppbVar19;
  goto joined_r0x0c8c1e48;
code_r0x0c8c1434:
  *ppbVar43 = *ppbVar7;
  *ppbVar7 = *(byte **)ppbRam2013d350[(int)ppbVar19];
  ppbVar19 = (byte **)ppbRam2013d350[(int)ppbVar19];
  *ppbVar19 = (byte *)ppbVar7;
  ppbVar7 = (byte **)*ppbVar43;
  goto joined_r0x0c8c141c;
code_r0x0c8c0f92:
  *ppbVar28 = *ppbVar43;
  *ppbVar43 = *(byte **)ppbRam2013d350[(int)ppbVar33];
  ppbVar19 = ppbRam2013d350;
  *(byte ***)ppbRam2013d350[(int)ppbVar33] = ppbVar43;
  ppbVar43 = (byte **)*ppbVar28;
  goto joined_r0x0c8c0f72;
code_r0x0c8c1d00:
  *ppbVar26 = *ppbVar27;
  *ppbVar27 = *(byte **)ppbRam2013d33c[(int)ppbVar8];
  *(byte ***)ppbRam2013d33c[(int)ppbVar8] = ppbVar27;
  ppbVar27 = (byte **)*ppbVar26;
  goto joined_r0x0c8c1cee;
code_r0x0c8c11ac:
  *ppbVar39 = *ppbVar26;
  *ppbVar26 = *(byte **)ppbRam2013d33c[(int)ppbVar27];
  *(byte ***)ppbRam2013d33c[(int)ppbVar27] = ppbVar26;
  ppbVar26 = (byte **)*ppbVar39;
  goto joined_r0x0c8c119a;
code_r0x0c8c0e1e:
  *ppbVar19 = *ppbVar32;
  *ppbVar32 = *(byte **)ppbRam2013d33c[(int)ppbVar27];
  *(byte ***)ppbRam2013d33c[(int)ppbVar27] = ppbVar32;
  ppbVar32 = (byte **)*ppbVar19;
  goto joined_r0x0c8c0e0c;
code_r0x0c8c0cc0:
  *ppbVar19 = *ppbVar28;
  *ppbVar28 = *(byte **)ppbRam2013d328[(int)ppbVar7];
  *(byte ***)ppbRam2013d328[(int)ppbVar7] = ppbVar28;
  ppbVar28 = (byte **)*ppbVar19;
  goto joined_r0x0c8c0caa;
code_r0x0c8c17d4:
  *ppbVar28 = *ppbVar19;
  *ppbVar19 = *(byte **)ppbRam2013d328[uVar36];
  *(byte ***)ppbRam2013d328[uVar36] = ppbVar19;
  ppbVar19 = (byte **)*ppbVar28;
  goto joined_r0x0c8c17be;
code_r0x0c8c0824:
  *ppbVar19 = *ppbVar26;
  *ppbVar26 = *(byte **)ppbRam2013d328[(int)ppbVar28];
  *(byte ***)ppbRam2013d328[(int)ppbVar28] = ppbVar26;
  ppbVar26 = (byte **)*ppbVar19;
  goto joined_r0x0c8c07fe;
LAB_0c8bf268:
  piVar31 = (int *)unaff_r7[3];
  pbVar3 = (byte *)FUN_0c689664(0x20);
  if (pbVar3 + 8 != (byte *)0x0) {
    unaff_r10 = (byte *)unaff_r7[0xe];
    iVar2 = unaff_r7[0xf];
    *(undefined4 *)(pbVar3 + 0x14) = unaff_r7[0xd];
    *(byte **)(pbVar3 + 0x18) = unaff_r10;
    uVar4 = unaff_r7[10];
    uVar11 = unaff_r7[0xb];
    uVar17 = unaff_r7[0xc];
    *(int *)(pbVar3 + 0x1c) = iVar2;
    unaff_r7[10] = 0;
    *(undefined4 *)(pbVar3 + 8) = uVar4;
    *(undefined4 *)(pbVar3 + 0xc) = uVar11;
    *(undefined4 *)(pbVar3 + 0x10) = uVar17;
    unaff_r7[0xb] = 0;
    unaff_r7[0xc] = 0;
    if (iVar2 == 0) {
      *(byte **)(pbVar3 + 0x14) = pbVar3 + 0x18;
    }
    else {
      *(byte **)(unaff_r10 + 8) = pbVar3 + 0x18;
      unaff_r7[0xf] = 0;
      unaff_r7[0xd] = *unaff_r7;
      unaff_r7[0xe] = 0;
    }
  }
  fVar46 = (float)piVar31[4];
  fVar48 = (float)(piVar31[3] + 1);
  fVar47 = (float)unaff_r8 * fVar46;
  *(byte **)(pbVar3 + 4) = unaff_r4;
  pbVar3[0] = 0;
  pbVar3[1] = 0;
  pbVar3[2] = 0;
  pbVar3[3] = 0;
  if (fVar48 == fVar47 || fVar48 < fVar47 != (NAN(fVar48) || NAN(fVar47))) {
    if (unaff_r8 == (byte *)0x0) {
      pbVar42 = (byte *)0x1;
      goto LAB_0c8bf850;
    }
    iVar2 = *piVar31;
    iVar22 = unaff_r7[2];
  }
  else {
    pbVar42 = (byte *)((int)unaff_r8 * 2);
    if (unaff_r8 < (byte *)0x3) {
      pbVar42 = pbVar42 + 1;
    }
    else if (((uint)(unaff_r8 + -1) & (uint)unaff_r8) != 0) {
      pbVar42 = pbVar42 + 1;
    }
LAB_0c8bf850:
    fVar46 = (float)FPRoundInt(fVar48 / fVar46,0x20,1,0);
    pbVar37 = (byte *)((uint)(0.0 < fVar46) * (int)fVar46);
    if (pbVar37 < pbVar42) {
      pbVar37 = pbVar42;
    }
    if (pbVar37 == (byte *)0x1) {
      unaff_r8 = (byte *)piVar31[1];
      if ((byte *)0x1 < unaff_r8) {
        pbVar37 = (byte *)0x2;
        goto LAB_0c8bf980;
      }
      puVar23 = (undefined4 *)FUN_0c689664(8);
      iVar2 = *piVar31;
      *piVar31 = (int)puVar23;
      if (iVar2 != 0) {
        pbVar37 = (byte *)0x2;
LAB_0c8bf898:
        FUN_0c688864(iVar2,piVar31[1] << 2);
        puVar23 = (undefined4 *)*piVar31;
        goto LAB_0c8bf8a2;
      }
      pbVar37 = (byte *)0x2;
      *puVar23 = 0;
      piVar31[1] = 2;
LAB_0c8bf8b4:
      iVar2 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar23 + iVar2) = 0;
        iVar2 = iVar2 + 4;
        if ((int)pbVar37 * 4 == iVar2) break;
        puVar23 = (undefined4 *)*piVar31;
      }
      piVar6 = (int *)piVar31[2];
      if (piVar6 != (int *)0x0) {
        pbVar42 = pbVar37 + -1;
        pbVar5 = (byte *)piVar6[1];
        if (((uint)pbVar42 & (uint)pbVar37) == 0) {
LAB_0c8bfb98:
          *(int **)(*piVar31 + ((uint)pbVar5 & (uint)pbVar42) * 4) = piVar31 + 2;
          uVar21 = (uint)pbVar5 & (uint)pbVar42;
          piVar18 = (int *)*piVar6;
          while (piVar12 = piVar18, piVar12 != (int *)0x0) {
            uVar36 = piVar12[1] & (uint)pbVar42;
            if (uVar36 != uVar21) {
              if (*(int *)(*piVar31 + uVar36 * 4) == 0) {
                *(int **)(*piVar31 + uVar36 * 4) = piVar6;
              }
              else {
                *piVar6 = *piVar12;
                *piVar12 = **(int **)(*piVar31 + uVar36 * 4);
                **(undefined4 **)(*piVar31 + uVar36 * 4) = piVar12;
                uVar36 = uVar21;
                piVar12 = piVar6;
              }
            }
            uVar21 = uVar36;
            piVar6 = piVar12;
            piVar18 = (int *)*piVar12;
          }
        }
        else {
          if (pbVar37 <= pbVar5) {
            pbVar5 = pbVar5 + -((int)pbVar37 * ((uint)pbVar5 / (uint)pbVar37));
          }
          *(int **)(*piVar31 + (int)pbVar5 * 4) = piVar31 + 2;
          for (piVar18 = (int *)*piVar6; piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
            pbVar42 = (byte *)piVar18[1];
            if (pbVar37 <= pbVar42) {
              pbVar42 = pbVar42 + -((int)pbVar37 * ((uint)pbVar42 / (uint)pbVar37));
            }
            if (pbVar42 != pbVar5) {
              if (*(int *)(*piVar31 + (int)pbVar42 * 4) == 0) {
                *(int **)(*piVar31 + (int)pbVar42 * 4) = piVar6;
              }
              else {
                *piVar6 = *piVar18;
                *piVar18 = **(undefined4 **)(*piVar31 + (int)pbVar42 * 4);
                **(int **)(*piVar31 + (int)pbVar42 * 4) = (int)piVar18;
                pbVar42 = pbVar5;
                piVar18 = piVar6;
              }
            }
            piVar6 = piVar18;
            pbVar5 = pbVar42;
          }
        }
      }
      goto LAB_0c8bf946;
    }
    if (((uint)(pbVar37 + -1) & (uint)pbVar37) != 0) {
      pbVar37 = (byte *)FUN_0c14b6ec(pbVar37);
    }
    unaff_r8 = (byte *)piVar31[1];
    if (unaff_r8 < pbVar37) {
      if (pbVar37 < (byte *)0x40000000) {
        puVar23 = (undefined4 *)FUN_0c689664((int)pbVar37 << 2);
        iVar2 = *piVar31;
        *piVar31 = (int)puVar23;
        if (iVar2 != 0) goto LAB_0c8bf898;
LAB_0c8bf8a2:
        pbVar42 = (byte *)0x0;
        piVar31[1] = (int)pbVar37;
        *puVar23 = 0;
        if (pbVar37 != (byte *)0x1) {
          puVar23 = (undefined4 *)*piVar31;
          goto LAB_0c8bf8b4;
        }
        piVar6 = (int *)piVar31[2];
        if (piVar6 != (int *)0x0) {
          pbVar5 = (byte *)piVar6[1];
          goto LAB_0c8bfb98;
        }
        goto LAB_0c8bf946;
      }
LAB_0c8bfcd2:
      uVar4 = 0xc8bfcd7;
      heapcheck();
      iVar2 = iRam2013d368;
      uStack_4 = uVar4;
      pbStack_8 = unaff_r11;
      pbStack_c = unaff_r10;
      pbStack_1c = pbVar3;
      piStack_20 = piVar31;
      pbStack_24 = unaff_r4;
      pppbVar41 = &ppbStack_188;
      pppbVar34 = &ppbStack_188;
      if (iRam2013d368 != 0) {
        iVar22 = 0;
        do {
          *(undefined4 *)(iRam2013d364 + iVar22 * 4) = 0;
          piVar31 = piRam2013d36c;
          iVar22 = iVar22 + 1;
        } while (iVar2 != iVar22);
        piRam2013d36c = (int *)0x0;
        uRam2013d370 = 0;
        if (piVar31 != (int *)0x0) {
          bVar1 = *(byte *)(piVar31 + 5);
          piVar6 = (int *)*piVar31;
          while( true ) {
            piVar18 = piVar6;
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              FUN_0c688864(piVar31[7],piVar31[5] & 0xfffffffe);
              FUN_0c688864(piVar31,0x24);
            }
            else {
              FUN_0c688864(piVar31,0x24);
            }
            if (piVar18 == (int *)0x0) break;
            bVar1 = *(byte *)(piVar18 + 5);
            piVar6 = (int *)*piVar18;
            piVar31 = piVar18;
          }
        }
      }
      ppbVar39 = ppbRam2013d354;
      ppbVar26 = (byte **)0x0;
      pbStack_b4 = (byte *)0xdc;
      puStack_b0 = &UNK_0c97b8a1;
      uStack_d0 = (byte *)0xd7;
      uStack_7c = 0xd2;
      puStack_78 = &UNK_0c97b921;
      puStack_74 = &UNK_0c97b71d;
      uStack_70 = 0;
      uStack_b8 = 2;
      puStack_5c = &UNK_0c97b8e9;
      uStack_9c = 2;
      puStack_58 = &UNK_0c97b771;
      uStack_54 = 0;
      uStack_80 = 2;
      uStack_64 = 2;
      uStack_48 = 2;
      puStack_40 = &UNK_0c97b859;
      uStack_2c = 2;
      puStack_3c = &UNK_0c97b415;
      uStack_38 = 0;
      ppbStack_cc = (byte **)&UNK_0c98388d;
      uStack_44 = 0xd1;
      puStack_c8 = &UNK_0c97d3a5;
      ppbVar19 = (byte **)&UNK_0c97b6c9;
      uStack_c4 = 0;
      puStack_94 = &UNK_0c97b6b5;
      puStack_90 = &UNK_0c97b6c9;
      uStack_98 = 0xf6;
      puStack_ac = &UNK_0c97b651;
      uStack_a8 = 0;
      uStack_8c = 0;
      uStack_60 = 199;
      if (ppbRam2013d354 != (byte **)0x0) {
        do {
          ppbVar19 = ppbRam2013d350;
          ppbRam2013d350[(int)ppbVar26] = (byte *)0x0;
          ppbVar28 = ppbRam2013d358;
          ppbVar26 = (byte **)((int)ppbVar26 + 1);
        } while (ppbVar39 != ppbVar26);
        ppbRam2013d358 = (byte **)0x0;
        uRam2013d35c = 0;
        if (ppbVar28 != (byte **)0x0) {
          ppbVar39 = &pbStack_b4;
          do {
            ppbVar32 = ppbVar28 + 2;
            ppbVar28[2] = ppbVar39[-7];
            ppbVar28[3] = ppbVar39[-6];
            ppbVar28[4] = ppbVar39[-5];
            ppbStack_174 = ppbVar39;
            FUN_0c15daf8(ppbVar28 + 5,ppbVar39 + -4);
            ppbVar7 = (byte **)*ppbVar32;
            *(byte *)(ppbVar28 + 8) = *(byte *)(ppbVar39 + -1);
            ppbVar26 = (byte **)*ppbVar28;
            ppbVar28[1] = (byte *)ppbVar7;
            if (ppbRam2013d354 == (byte **)0x0) {
              fVar46 = (float)FPRoundInt((float)(uRam2013d35c + 1) / fRam2013d360,0x20,1,0);
              ppbVar32 = (byte **)((uint)(0.0 < fVar46) * (int)fVar46);
              if (ppbVar32 < (byte **)0x2) {
                ppbVar19 = (byte **)FUN_0c689664(8);
                if (ppbRam2013d350 != (byte **)0x0) {
                  ppbVar32 = (byte **)0x2;
                  ppbVar7 = ppbRam2013d350;
                  ppbRam2013d350 = ppbVar19;
                  goto LAB_0c8c1dee;
                }
                ppbVar32 = (byte **)0x2;
                ppbRam2013d350 = ppbVar19;
                *ppbVar19 = (byte *)0x0;
                ppbRam2013d354 = (byte **)0x2;
LAB_0c8c1e0a:
                iVar2 = 4;
                do {
                  pbVar3 = (byte *)((int)ppbRam2013d350 + iVar2);
                  pbVar3[0] = 0;
                  ppbVar19 = ppbRam2013d358;
                  pbVar3[1] = 0;
                  pbVar3[2] = 0;
                  pbVar3[3] = 0;
                  iVar2 = iVar2 + 4;
                } while ((int)ppbVar32 * 4 - iVar2 != 0);
                if (ppbRam2013d358 != (byte **)0x0) {
                  pbVar3 = (byte *)((int)ppbVar32 + -1);
                  ppbVar7 = (byte **)ppbRam2013d358[1];
                  if (((uint)pbVar3 & (uint)ppbVar32) != 0) {
                    if (ppbVar32 <= ppbVar7) {
                      ppbVar7 = (byte **)((int)ppbVar7 -
                                         (int)ppbVar32 * ((uint)ppbVar7 / (uint)ppbVar32));
                    }
                    ppbRam2013d350[(int)ppbVar7] = (byte *)0x2013d358;
                    ppbVar43 = (byte **)*ppbVar19;
joined_r0x0c8c1e48:
                    if (ppbVar43 != (byte **)0x0) {
                      do {
                        ppbVar27 = (byte **)ppbVar43[1];
                        if (ppbVar32 <= ppbVar27) {
                          ppbVar27 = (byte **)((int)ppbVar27 -
                                              (int)ppbVar32 * ((uint)ppbVar27 / (uint)ppbVar32));
                        }
                        if (ppbVar27 != ppbVar7) {
                          if (ppbRam2013d350[(int)ppbVar27] != (byte *)0x0) goto code_r0x0c8c1e66;
                          ppbRam2013d350[(int)ppbVar27] = (byte *)ppbVar19;
                        }
                        ppbVar8 = (byte **)*ppbVar43;
                        ppbVar7 = ppbVar27;
                        ppbVar19 = ppbVar43;
                        ppbVar43 = ppbVar8;
                        if (ppbVar8 == (byte **)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c8c1ea6;
                  }
                  goto LAB_0c8c2460;
                }
              }
              else {
                if (ppbVar32 == (byte **)0x0) {
                  ppbVar32 = (byte **)0x1;
                }
                ppbVar7 = (byte **)((int)ppbVar32 + -1);
                if (((uint)ppbVar7 & (uint)ppbVar32) != 0) goto LAB_0c8c228e;
LAB_0c8c1dd4:
                cVar45 = (byte **)0x3fffffff < ppbVar32;
                ppbVar43 = ppbRam2013d354;
                if ((bool)cVar45) goto LAB_0c8c2b72;
                ppbVar19 = (byte **)FUN_0c689664((int)ppbVar32 << 2);
                bVar44 = ppbRam2013d350 != (byte **)0x0;
                ppbVar7 = ppbRam2013d350;
                ppbRam2013d350 = ppbVar19;
                if (bVar44) {
LAB_0c8c1dee:
                  FUN_0c688864(ppbVar7,(int)ppbRam2013d354 << 2);
                }
                ppbRam2013d354 = ppbVar32;
                *ppbRam2013d350 = (byte *)0x0;
                if (ppbVar32 != (byte **)0x1) goto LAB_0c8c1e0a;
                if (ppbRam2013d358 == (byte **)0x0) goto LAB_0c8c1ea6;
                pbVar3 = (byte *)0x0;
                ppbVar7 = (byte **)ppbRam2013d358[1];
LAB_0c8c2460:
                ppbVar19 = ppbRam2013d358;
                ppbRam2013d350[(uint)ppbVar7 & (uint)pbVar3] = (byte *)0x2013d358;
                uVar21 = (uint)ppbVar7 & (uint)pbVar3;
                ppbVar7 = (byte **)*ppbVar19;
                while (ppbVar32 = ppbVar7, ppbVar32 != (byte **)0x0) {
                  uVar36 = (uint)ppbVar32[1] & (uint)pbVar3;
                  if (uVar36 != uVar21) {
                    if (ppbRam2013d350[uVar36] == (byte *)0x0) {
                      ppbRam2013d350[uVar36] = (byte *)ppbVar19;
                    }
                    else {
                      *ppbVar19 = *ppbVar32;
                      *ppbVar32 = *(byte **)ppbRam2013d350[uVar36];
                      *(byte ***)ppbRam2013d350[uVar36] = ppbVar32;
                      uVar36 = uVar21;
                      ppbVar32 = ppbVar19;
                    }
                  }
                  uVar21 = uVar36;
                  ppbVar19 = ppbVar32;
                  ppbVar7 = (byte **)*ppbVar32;
                }
              }
LAB_0c8c1ea6:
              pbVar3 = (byte *)((int)ppbRam2013d354 + -1);
              ppbVar7 = (byte **)ppbVar28[1];
              ppbVar19 = (byte **)((uint)ppbRam2013d354 & (uint)pbVar3);
LAB_0c8c1eb6:
              ppbVar8 = ppbRam2013d354;
              ppbVar43 = ppbRam2013d350;
              if (ppbVar19 == (byte **)0x0) goto LAB_0c8c1fd2;
              if (ppbRam2013d354 <= ppbVar7) {
                ppbVar7 = (byte **)((int)ppbVar7 -
                                   (int)ppbRam2013d354 * ((uint)ppbVar7 / (uint)ppbRam2013d354));
              }
              pbVar42 = ppbRam2013d350[(int)ppbVar7];
              if (pbVar42 == (byte *)0x0) goto LAB_0c8c1fe2;
LAB_0c8c1ed2:
              ppbVar27 = *(byte ***)pbVar42;
              *ppbVar28 = (byte *)ppbVar27;
              *(byte ***)pbVar42 = ppbVar28;
            }
            else {
              pbVar3 = (byte *)((int)ppbRam2013d354 + -1);
              ppbVar19 = (byte **)((uint)ppbRam2013d354 & (uint)pbVar3);
              if (ppbVar19 == (byte **)0x0) {
                ppbStack_178 = (byte **)((uint)ppbVar7 & (uint)pbVar3);
LAB_0c8bfe52:
                pbVar42 = ppbRam2013d350[(int)ppbStack_178];
                if (pbVar42 == (byte *)0x0) goto LAB_0c8c21f0;
LAB_0c8bfe60:
                piVar31 = *(int **)pbVar42;
                if (piVar31 == (int *)0x0) goto LAB_0c8c21f0;
                if (ppbVar19 == (byte **)0x0) {
                  do {
                    while (ppbVar43 = ppbStack_178, ppbVar7 != (byte **)piVar31[1]) {
                      if ((ppbStack_178 != (byte **)((uint)pbVar3 & (uint)piVar31[1])) ||
                         (piVar31 = (int *)*piVar31, piVar31 == (int *)0x0)) goto LAB_0c8c1f02;
                    }
                    ppbVar27 = (byte **)piVar31[2];
                    if (ppbVar27 == (byte **)*ppbVar32) goto LAB_0c8bfeda;
                    piVar31 = (int *)*piVar31;
                  } while (piVar31 != (int *)0x0);
                }
                else {
                  do {
                    ppbVar27 = (byte **)piVar31[1];
                    ppbVar43 = ppbVar19;
                    if (ppbVar7 == ppbVar27) {
                      ppbVar27 = (byte **)*ppbVar32;
                      if (ppbVar27 == (byte **)piVar31[2]) goto LAB_0c8bfeda;
                    }
                    else {
                      if (ppbRam2013d354 <= ppbVar27) {
                        ppbVar27 = (byte **)((int)ppbVar27 -
                                            (int)ppbRam2013d354 *
                                            ((uint)ppbVar27 / (uint)ppbRam2013d354));
                      }
                      if (ppbStack_178 != ppbVar27) break;
                    }
                    piVar31 = (int *)*piVar31;
                  } while (piVar31 != (int *)0x0);
                }
LAB_0c8c1f02:
                ppbStack_178 = ppbVar43;
                fVar47 = (float)(uRam2013d35c + 1);
                fVar46 = (float)ppbRam2013d354 * fRam2013d360;
                if (fVar47 != fVar46 && fVar47 < fVar46 == (NAN(fVar47) || NAN(fVar46)))
                goto LAB_0c8c1f2c;
                ppbVar19 = (byte **)((uint)ppbRam2013d354 & (uint)pbVar3);
                goto LAB_0c8c1eb6;
              }
              ppbStack_178 = ppbVar7;
              if (ppbVar7 < ppbRam2013d354) goto LAB_0c8bfe52;
              ppbStack_178 = (byte **)((int)ppbVar7 -
                                      (int)ppbRam2013d354 * ((uint)ppbVar7 / (uint)ppbRam2013d354));
              pbVar42 = ppbRam2013d350[(int)ppbStack_178];
              if (pbVar42 != (byte *)0x0) goto LAB_0c8bfe60;
LAB_0c8c21f0:
              fVar47 = (float)(uRam2013d35c + 1);
              fVar46 = (float)ppbRam2013d354 * fRam2013d360;
              if (fVar47 == fVar46 || fVar47 < fVar46 != (NAN(fVar47) || NAN(fVar46)))
              goto LAB_0c8c1eb6;
LAB_0c8c1f2c:
              ppbVar43 = (byte **)((int)ppbRam2013d354 * 2);
              if (ppbRam2013d354 < (byte **)0x3) {
                fVar46 = (float)FPRoundInt(fVar47 / fRam2013d360,0x20,1,0);
                ppbVar32 = (byte **)((uint)(0.0 < fVar46) * (int)fVar46);
                if (ppbVar32 < (byte **)((int)ppbVar43 + 1)) {
                  ppbVar32 = (byte **)((int)ppbVar43 + 1);
                }
                ppbVar7 = (byte **)((int)ppbVar32 + -1);
                if (((uint)ppbVar7 & (uint)ppbVar32) == 0) goto LAB_0c8c1dd4;
LAB_0c8c228e:
                ppbVar32 = (byte **)FUN_0c14b6ec(ppbVar32);
LAB_0c8c1f60:
                if (ppbRam2013d354 < ppbVar32) goto LAB_0c8c1dd4;
                if (ppbVar32 < ppbRam2013d354) goto LAB_0c8c1f68;
                goto LAB_0c8c1ea6;
              }
              fVar46 = (float)FPRoundInt(fVar47 / fRam2013d360,0x20,1,0);
              ppbVar7 = (byte **)((uint)(0.0 < fVar46) * (int)fVar46);
              if (ppbVar19 != (byte **)0x0) {
                ppbVar43 = (byte **)((int)ppbVar43 + 1);
              }
              ppbVar32 = ppbVar43;
              if (ppbVar43 < ppbVar7) {
                ppbVar32 = ppbVar7;
              }
              if (ppbVar32 != (byte **)0x1) {
                ppbVar7 = (byte **)((int)ppbVar32 + -1);
                if (((uint)ppbVar7 & (uint)ppbVar32) != 0) goto LAB_0c8c228e;
                goto LAB_0c8c1f60;
              }
              ppbVar32 = (byte **)0x2;
LAB_0c8c1f68:
              ppbVar43 = ppbRam2013d354;
              fVar46 = (float)FPRoundInt((float)uRam2013d35c / fRam2013d360,0x20,1,0);
              ppbVar27 = (byte **)((uint)(0.0 < fVar46) * (int)fVar46);
              if (((byte **)0x2 < ppbRam2013d354) &&
                 (ppbVar7 = (byte **)((int)ppbRam2013d354 + -1),
                 ((uint)ppbVar7 & (uint)ppbRam2013d354) == 0)) {
                if ((byte **)0x1 < ppbVar27) {
                  ppbVar7 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar27 + -1)));
                  ppbVar27 = (byte **)(1 << ((uint)ppbVar7 & 0xff));
                  if (ppbVar32 < ppbVar27) goto LAB_0c8c2300;
                  goto LAB_0c8c2306;
                }
                ppbVar7 = ppbVar27;
                if (ppbVar27 <= ppbVar32) goto LAB_0c8c1f9e;
                ppbVar32 = (byte **)0x1;
LAB_0c8c230e:
                ppbVar7 = (byte **)FUN_0c689664((int)ppbVar32 * 4);
                ppbVar19 = ppbRam2013d350;
                bVar44 = ppbRam2013d350 != (byte **)0x0;
                ppbRam2013d350 = ppbVar7;
                if (bVar44) {
                  FUN_0c688864(ppbVar19,(int)ppbRam2013d354 << 2);
                }
                pbVar3 = (byte *)0x0;
                ppbRam2013d354 = ppbVar32;
                *ppbRam2013d350 = (byte *)0x0;
                if (ppbVar32 == (byte **)0x1) {
                  if (ppbRam2013d358 != (byte **)0x0) {
                    ppbVar19 = (byte **)ppbRam2013d358[1];
LAB_0c8c2a78:
                    ppbVar7 = ppbRam2013d358;
                    ppbRam2013d350[(uint)ppbVar19 & (uint)pbVar3] = (byte *)0x2013d358;
                    uVar21 = (uint)ppbVar19 & (uint)pbVar3;
                    ppbVar19 = (byte **)*ppbVar7;
                    while (ppbVar32 = ppbVar19, ppbVar32 != (byte **)0x0) {
                      uVar36 = (uint)ppbVar32[1] & (uint)pbVar3;
                      if (uVar36 != uVar21) {
                        if (ppbRam2013d350[uVar36] == (byte *)0x0) {
                          ppbRam2013d350[uVar36] = (byte *)ppbVar7;
                        }
                        else {
                          *ppbVar7 = *ppbVar32;
                          *ppbVar32 = *(byte **)ppbRam2013d350[uVar36];
                          *(byte ***)ppbRam2013d350[uVar36] = ppbVar32;
                          uVar36 = uVar21;
                          ppbVar32 = ppbVar7;
                        }
                      }
                      uVar21 = uVar36;
                      ppbVar7 = ppbVar32;
                      ppbVar19 = (byte **)*ppbVar32;
                    }
                  }
                }
                else {
                  iVar2 = 4;
                  do {
                    pbVar3 = (byte *)((int)ppbRam2013d350 + iVar2);
                    pbVar3[0] = 0;
                    ppbVar7 = ppbRam2013d358;
                    pbVar3[1] = 0;
                    pbVar3[2] = 0;
                    pbVar3[3] = 0;
                    iVar2 = iVar2 + 4;
                  } while ((int)ppbVar32 * 4 != iVar2);
                  if (ppbRam2013d358 != (byte **)0x0) {
                    pbVar3 = (byte *)((int)ppbVar32 + -1);
                    ppbVar19 = (byte **)ppbRam2013d358[1];
                    if (((uint)pbVar3 & (uint)ppbVar32) == 0) goto LAB_0c8c2a78;
                    if (ppbVar32 <= ppbVar19) {
                      ppbVar19 = (byte **)((int)ppbVar19 -
                                          (int)ppbVar32 * ((uint)ppbVar19 / (uint)ppbVar32));
                    }
                    ppbRam2013d350[(int)ppbVar19] = (byte *)0x2013d358;
LAB_0c8c237c:
                    ppbVar27 = ppbVar7;
                    ppbVar43 = ppbVar19;
                    ppbVar7 = (byte **)*ppbVar27;
                    if (ppbVar7 != (byte **)0x0) {
                      while( true ) {
                        ppbVar19 = (byte **)ppbVar7[1];
                        if (ppbVar32 <= ppbVar19) {
                          ppbVar19 = (byte **)((int)ppbVar19 -
                                              (int)ppbVar32 * ((uint)ppbVar19 / (uint)ppbVar32));
                        }
                        if (ppbVar19 == ppbVar43) goto LAB_0c8c237c;
                        if (ppbRam2013d350[(int)ppbVar19] == (byte *)0x0) break;
                        *ppbVar27 = *ppbVar7;
                        *ppbVar7 = *(byte **)ppbRam2013d350[(int)ppbVar19];
                        *(byte ***)ppbRam2013d350[(int)ppbVar19] = ppbVar7;
                        ppbVar7 = (byte **)*ppbVar27;
                        if (ppbVar7 == (byte **)0x0) goto LAB_0c8c1ea6;
                      }
                      ppbRam2013d350[(int)ppbVar19] = (byte *)ppbVar27;
                      goto LAB_0c8c237c;
                    }
                  }
                }
                goto LAB_0c8c1ea6;
              }
              ppbVar27 = (byte **)FUN_0c14b6ec(ppbVar27);
              if (ppbVar32 < ppbVar27) {
LAB_0c8c2300:
                ppbVar32 = ppbVar27;
                if (ppbVar43 <= ppbVar27) goto LAB_0c8c1ea6;
LAB_0c8c2306:
                cVar45 = (byte **)0x3fffffff < ppbVar32;
                if (!(bool)cVar45) goto LAB_0c8c230e;
                goto LAB_0c8c2b72;
              }
LAB_0c8c1f9e:
              ppbVar27 = ppbRam2013d350;
              if (ppbVar32 != (byte **)0x0) goto LAB_0c8c2306;
              if (ppbRam2013d350 == (byte **)0x0) {
                ppbVar43 = (byte **)0x0;
                ppbRam2013d350 = ppbVar32;
              }
              else {
                ppbRam2013d350 = ppbVar32;
                FUN_0c688864(ppbVar27,(int)ppbRam2013d354 << 2);
                ppbVar43 = ppbRam2013d350;
              }
              pbVar3 = (byte *)0xffffffff;
              ppbVar7 = (byte **)ppbVar28[1];
              ppbVar8 = (byte **)0x0;
              ppbRam2013d354 = ppbVar32;
LAB_0c8c1fd2:
              ppbVar7 = (byte **)((uint)ppbVar7 & (uint)pbVar3);
              pbVar42 = ppbVar43[(int)ppbVar7];
              ppbVar19 = (byte **)0x0;
              if (pbVar42 != (byte *)0x0) goto LAB_0c8c1ed2;
LAB_0c8c1fe2:
              *ppbVar28 = (byte *)ppbRam2013d358;
              ppbRam2013d358 = ppbVar28;
              ppbRam2013d350[(int)ppbVar7] = (byte *)0x2013d358;
              ppbVar7 = ppbRam2013d350;
              ppbVar27 = ppbVar19;
              if (*ppbVar28 != (byte *)0x0) {
                ppbVar32 = *(byte ***)(*ppbVar28 + 4);
                if (ppbVar19 == (byte **)0x0) {
                  ppbVar32 = (byte **)((uint)ppbVar32 & (uint)pbVar3);
                }
                else if (ppbVar8 <= ppbVar32) {
                  ppbVar32 = (byte **)((int)ppbVar32 -
                                      (int)ppbVar8 * ((uint)ppbVar32 / (uint)ppbVar8));
                }
                ppbRam2013d350[(int)ppbVar32] = (byte *)ppbVar28;
                ppbVar27 = ppbVar7;
              }
            }
            uRam2013d35c = uRam2013d35c + 1;
            ppbVar43 = ppbStack_178;
LAB_0c8bfeda:
            ppbStack_178 = ppbVar43;
            if (ppbVar26 == (byte **)0x0) goto LAB_0c8bff26;
            ppbVar39 = ppbVar39 + 7;
            ppbVar19 = ppbVar27;
            ppbVar28 = ppbVar26;
          } while (ppbVar39 != &pbStack_c);
          bVar1 = *(byte *)(ppbVar26 + 5);
          ppbVar19 = (byte **)*ppbVar26;
          while( true ) {
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              FUN_0c688864(ppbVar26[7],(uint)ppbVar26[5] & 0xfffffffe);
              FUN_0c688864(ppbVar26,0x24);
            }
            else {
              FUN_0c688864(ppbVar26,0x24);
            }
            if (ppbVar19 == (byte **)0x0) break;
            bVar1 = *(byte *)(ppbVar19 + 5);
            ppbVar26 = ppbVar19;
            ppbVar19 = (byte **)*ppbVar19;
          }
LAB_0c8bff26:
          ppbVar19 = &pbStack_28;
          if (ppbStack_174 != ppbVar19) goto LAB_0c8c0264;
LAB_0c8bff32:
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
          ppbVar39 = ppbRam2013d340;
          ppbVar28 = (byte **)0x0;
          uStack_16b = uRam2cb40908;
          uStack_16a = 0;
          uStack_15f = uRam2cb98324;
          pbStack_170 = (byte *)CONCAT31((int3)uRam2cb40904,10);
          uStack_16c = (undefined1)((uint)uRam2cb40904 >> 0x18);
          puStack_114 = &UNK_0c97ba11;
          ppbStack_174 = &pbStack_120;
          puStack_100 = &UNK_0c97b7c5;
          uStack_110 = 0;
          pbStack_120 = pbStack_170;
          uStack_11c = CONCAT13(uStack_169,(uint3)CONCAT11(uRam2cb40908,uStack_16c));
          uStack_118 = uStack_168;
          uStack_15e = 0;
          uStack_164 = CONCAT31((int3)uRam2cb98320,10);
          uStack_160 = (undefined1)((uint)uRam2cb98320 >> 0x18);
          uStack_fc = 0;
          uStack_10c = uStack_164;
          uStack_108 = CONCAT13(uStack_15d,(uint3)CONCAT11(uRam2cb98324,uStack_160));
          uStack_104 = uStack_15c;
          uStack_153 = 0;
          uStack_158 = CONCAT31((int3)uRam2cbfaec0,8);
          bStack_154 = (byte)((uint)uRam2cbfaec0 >> 0x18);
          uStack_f8 = uStack_158;
          uStack_f4 = CONCAT22(uStack_152,(ushort)bStack_154);
          uStack_f0 = uStack_150;
          puStack_ec = &UNK_0c97d5a1;
          puStack_d8 = &UNK_0c97b825;
          uStack_145 = 0;
          uStack_14c = CONCAT31((int3)uRam2cbaa910,0xc);
          uStack_148 = (undefined1)((uint)uRam2cbaa910 >> 0x18);
          uStack_147 = uRam2cbaa914;
          uStack_d4 = 0;
          uStack_e8 = 0;
          uStack_e4 = uStack_14c;
          uStack_e0 = (uint)CONCAT21(uRam2cbaa914,uStack_148);
          uStack_dc = uStack_144;
          ppbVar26 = ppbStack_174;
          if (ppbRam2013d340 == (byte **)0x0) {
LAB_0c8c03d6:
            ppbStack_178 = ppbVar26;
            ppbVar7 = (byte **)((int)ppbStack_178 + 1);
            do {
              ppbVar39 = ppbRam2013d340;
              if ((int)((uint)*(byte *)((int)ppbVar7 + -1) << 0x1f) < 0) {
                uVar21 = *(uint *)((int)ppbVar7 + 3);
                ppbVar19 = *(byte ***)((int)ppbVar7 + 7);
              }
              else {
                uVar21 = (uint)(*(byte *)ppbStack_178 >> 1);
                ppbVar19 = ppbVar7;
              }
              uVar36 = uVar21;
              uVar30 = uVar21;
              ppbVar26 = ppbVar19;
              if (3 < uVar21) {
                ppbVar26 = (byte **)((uVar21 - 4 & 0xfffffffc) + 4 + (int)ppbVar19);
                ppbVar28 = ppbVar19;
                do {
                  ppbVar32 = ppbVar28 + 1;
                  uVar30 = uVar30 * 0x5bd1e995 ^
                           ((int)*ppbVar28 * 0x5bd1e995 ^
                           (uint)((int)*ppbVar28 * 0x5bd1e995) >> 0x18) * 0x5bd1e995;
                  ppbVar28 = ppbVar32;
                } while (ppbVar32 != ppbVar26);
                uVar36 = uVar21 & 3;
              }
              if (uVar36 == 2) {
LAB_0c8c0bba:
                uVar30 = uVar30 ^ (uint)*(byte *)((int)ppbVar26 + 1) << 8;
LAB_0c8c0438:
                uVar30 = (*(byte *)ppbVar26 ^ uVar30) * 0x5bd1e995;
              }
              else {
                if (uVar36 == 3) {
                  uVar30 = uVar30 ^ (uint)*(byte *)((int)ppbVar26 + 2) << 0x10;
                  goto LAB_0c8c0bba;
                }
                if (uVar36 == 1) goto LAB_0c8c0438;
              }
              uVar36 = (uVar30 ^ uVar30 >> 0xd) * 0x5bd1e995;
              ppbVar43 = (byte **)(uVar36 ^ uVar36 >> 0xf);
              if (ppbRam2013d340 == (byte **)0x0) {
                ppbStack_174 = ppbRam2013d340;
              }
              else {
                ppbVar26 = (byte **)((int)ppbRam2013d340 + -1);
                ppbStack_17c = (byte **)((uint)ppbRam2013d340 & (uint)ppbVar26);
                if ((byte **)((uint)ppbRam2013d340 & (uint)ppbVar26) == (byte **)0x0) {
                  ppbVar28 = (byte **)((uint)ppbVar43 & (uint)ppbVar26);
                }
                else {
                  ppbVar28 = ppbVar43;
                  if (ppbRam2013d340 <= ppbVar43) {
                    ppbVar28 = (byte **)((int)ppbVar43 -
                                        (int)ppbRam2013d340 *
                                        ((uint)ppbVar43 / (uint)ppbRam2013d340));
                  }
                }
                ppbStack_174 = (byte **)((int)ppbVar28 << 2);
                if ((ppbRam2013d33c[(int)ppbVar28] != (byte *)0x0) &&
                   (piVar31 = *(int **)ppbRam2013d33c[(int)ppbVar28], piVar31 != (int *)0x0)) {
                  ppbStack_188 = ppbVar26;
                  ppbStack_184 = ppbVar7;
                  ppbStack_180 = ppbVar19;
                  do {
                    ppbVar19 = (byte **)piVar31[1];
                    if (ppbVar43 != ppbVar19) {
                      ppbVar7 = ppbStack_184;
                      if (ppbStack_17c == (byte **)0x0) {
                        do {
                          if ((ppbVar28 != (byte **)((uint)ppbVar19 & (uint)ppbStack_188)) ||
                             (piVar31 = (int *)*piVar31, piVar31 == (int *)0x0)) goto LAB_0c8c04d8;
                          ppbVar19 = (byte **)piVar31[1];
                        } while (ppbVar43 != ppbVar19);
                      }
                      else {
                        do {
                          if (ppbVar39 <= ppbVar19) {
                            ppbVar19 = (byte **)((int)ppbVar19 -
                                                (int)ppbVar39 * ((uint)ppbVar19 / (uint)ppbVar39));
                          }
                          if ((ppbVar28 != ppbVar19) ||
                             (piVar31 = (int *)*piVar31, piVar31 == (int *)0x0)) goto LAB_0c8c04d8;
                          ppbVar19 = (byte **)piVar31[1];
                        } while (ppbVar43 != ppbVar19);
                      }
                    }
                    bVar1 = *(byte *)(piVar31 + 2);
                    if ((int)((uint)bVar1 << 0x1f) < 0) {
                      if ((piVar31[3] == uVar21) &&
                         (iVar2 = FUN_0c130b48(piVar31[4],ppbStack_180,uVar21),
                         ppbVar7 = ppbStack_184, iVar2 == 0)) goto LAB_0c8c0566;
                    }
                    else if (uVar21 == bVar1 >> 1) {
                      ppbVar7 = ppbStack_184;
                      if (uVar21 == 0) goto LAB_0c8c0566;
                      pbVar42 = (byte *)((int)ppbStack_180 + -1);
                      pbVar3 = (byte *)(piVar31 + 2);
                      while( true ) {
                        pbVar3 = pbVar3 + 1;
                        pbVar42 = pbVar42 + 1;
                        if (*pbVar3 != *pbVar42) break;
                        if ((byte *)((int)(piVar31 + 2) + ((uint)(bVar1 >> 1) - (int)pbVar3)) ==
                            (byte *)0x0) goto LAB_0c8c0566;
                      }
                    }
                    piVar31 = (int *)*piVar31;
                    ppbVar7 = ppbStack_184;
                  } while (piVar31 != (int *)0x0);
                }
              }
LAB_0c8c04d8:
              ppbStack_17c = ppbVar7;
              ppbVar28 = (byte **)FUN_0c689664(0x1c);
              ppbVar26 = ppbVar28 + 2;
              if (ppbVar26 != (byte **)0x0) {
                ppbVar19 = (byte **)((uint)*(byte *)((int)ppbStack_17c + -1) << 0x1f);
                if ((int)ppbVar19 < 0) {
                  pbVar3 = *(byte **)((int)ppbStack_17c + 3);
                  ppbVar32 = *(byte ***)((int)ppbStack_17c + 7);
                  if (pbVar3 < (byte *)0xb) {
                    *(byte *)(ppbVar28 + 2) = (byte)((int)pbVar3 << 1);
                    pbVar42 = (byte *)((int)ppbVar28 + 9);
                  }
                  else {
                    cVar45 = (byte *)0xffffffee < pbVar3;
                    ppbStack_184 = ppbStack_17c;
                    ppbVar7 = ppbStack_17c;
                    ppbStack_180 = ppbVar32;
                    if ((byte *)0xffffffef < pbVar3) goto LAB_0c8c2b72;
                    ppbStack_17c = (byte **)((uint)(pbVar3 + 0x10) & 0xfffffff0);
                    pbVar42 = (byte *)FUN_0c689664(ppbStack_17c);
                    ppbVar28[4] = pbVar42;
                    ppbVar28[2] = (byte *)((uint)ppbStack_17c | 1);
                    ppbVar28[3] = pbVar3;
                    ppbVar32 = ppbStack_180;
                    ppbStack_17c = ppbStack_184;
                  }
                  func_0x0c4c7d80(pbVar42,ppbVar32,pbVar3 + 1);
                }
                else {
                  pbVar3 = *(byte **)((int)ppbStack_17c + 3);
                  pbVar42 = *(byte **)((int)ppbStack_17c + 7);
                  *ppbVar26 = *(byte **)((int)ppbStack_17c + -1);
                  ppbVar28[3] = pbVar3;
                  ppbVar28[4] = pbVar42;
                }
                pbVar3 = *(byte **)((int)ppbStack_17c + 0xf);
                ppbVar28[5] = *(byte **)((int)ppbStack_17c + 0xb);
                ppbVar28[6] = pbVar3;
              }
              fVar46 = fRam2013d34c;
              fVar48 = (float)(uRam2013d348 + 1);
              fVar47 = (float)ppbVar39 * fRam2013d34c;
              ppbVar28[1] = (byte *)ppbVar43;
              *ppbVar28 = (byte *)0x0;
              ppbVar7 = ppbStack_17c;
              if (fVar48 == fVar47 || fVar48 < fVar47 != (NAN(fVar48) || NAN(fVar47))) {
                ppbVar19 = ppbRam2013d33c;
                if (ppbVar39 == (byte **)0x0) {
                  ppbVar19 = (byte **)0x1;
                  goto LAB_0c8c0d5e;
                }
LAB_0c8c0548:
                puVar14 = *(uint **)((int)ppbVar19 + (int)ppbStack_174);
                if (puVar14 == (uint *)0x0) goto LAB_0c8c0e86;
LAB_0c8c0552:
                *ppbVar28 = (byte *)*puVar14;
                *puVar14 = (uint)ppbVar28;
              }
              else {
                ppbVar19 = (byte **)((int)ppbVar39 * 2);
                if (ppbVar39 < (byte **)0x3) {
                  ppbVar19 = (byte **)((int)ppbVar19 + 1);
                }
                else if (((uint)((int)ppbVar39 + -1) & (uint)ppbVar39) != 0) {
                  ppbVar19 = (byte **)((int)ppbVar19 + 1);
                }
LAB_0c8c0d5e:
                fVar46 = (float)FPRoundInt(fVar48 / fVar46,0x20,1,0);
                ppbVar26 = (byte **)((uint)(0.0 < fVar46) * (int)fVar46);
                if (ppbVar26 < ppbVar19) {
                  ppbVar26 = ppbVar19;
                }
                if (ppbVar26 == (byte **)0x1) {
                  if ((byte **)0x1 < ppbRam2013d340) {
                    ppbVar26 = (byte **)0x2;
                    ppbVar19 = (byte **)0x1;
                    goto LAB_0c8c10c8;
                  }
                  ppbStack_174 = ppbStack_17c;
                  ppbVar19 = (byte **)FUN_0c689664(8);
                  if (ppbRam2013d33c != (byte **)0x0) {
                    ppbVar26 = (byte **)0x2;
                    ppbVar39 = ppbRam2013d33c;
                    ppbRam2013d33c = ppbVar19;
                    goto LAB_0c8c0dac;
                  }
                  ppbVar26 = (byte **)0x2;
                  ppbRam2013d33c = ppbVar19;
                  *ppbVar19 = (byte *)0x0;
                  ppbRam2013d340 = (byte **)0x2;
LAB_0c8c0dcc:
                  iVar2 = 4;
                  do {
                    pbVar3 = (byte *)((int)ppbRam2013d33c + iVar2);
                    pbVar3[0] = 0;
                    ppbVar19 = ppbRam2013d344;
                    pbVar3[1] = 0;
                    pbVar3[2] = 0;
                    pbVar3[3] = 0;
                    iVar2 = iVar2 + 4;
                  } while (iVar2 != (int)ppbVar26 * 4);
                  ppbVar7 = ppbStack_174;
                  if (ppbRam2013d344 != (byte **)0x0) {
                    pbVar3 = (byte *)((int)ppbVar26 + -1);
                    ppbVar39 = (byte **)ppbRam2013d344[1];
                    if (((uint)pbVar3 & (uint)ppbVar26) != 0) {
                      if (ppbVar26 <= ppbVar39) {
                        ppbVar39 = (byte **)((int)ppbVar39 -
                                            (int)ppbVar26 * ((uint)ppbVar39 / (uint)ppbVar26));
                      }
                      ppbRam2013d33c[(int)ppbVar39] = (byte *)0x2013d344;
                      ppbVar32 = (byte **)*ppbVar19;
joined_r0x0c8c0e0c:
                      if (ppbVar32 != (byte **)0x0) {
                        do {
                          ppbVar27 = (byte **)ppbVar32[1];
                          if (ppbVar26 <= ppbVar27) {
                            ppbVar27 = (byte **)((int)ppbVar27 -
                                                (int)ppbVar26 * ((uint)ppbVar27 / (uint)ppbVar26));
                          }
                          if (ppbVar27 != ppbVar39) {
                            if (ppbRam2013d33c[(int)ppbVar27] != (byte *)0x0) goto code_r0x0c8c0e1e;
                            ppbRam2013d33c[(int)ppbVar27] = (byte *)ppbVar19;
                          }
                          ppbVar8 = (byte **)*ppbVar32;
                          ppbVar19 = ppbVar32;
                          ppbVar32 = ppbVar8;
                          ppbVar39 = ppbVar27;
                          if (ppbVar8 == (byte **)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c8c0e5e;
                    }
LAB_0c8c1742:
                    ppbVar19 = ppbRam2013d344;
                    ppbRam2013d33c[(uint)ppbVar39 & (uint)pbVar3] = (byte *)0x2013d344;
                    uVar21 = (uint)ppbVar39 & (uint)pbVar3;
                    ppbVar39 = (byte **)*ppbVar19;
                    while (ppbVar26 = ppbVar39, ppbVar7 = ppbStack_174, ppbVar26 != (byte **)0x0) {
                      uVar36 = (uint)ppbVar26[1] & (uint)pbVar3;
                      if (uVar36 != uVar21) {
                        if (ppbRam2013d33c[uVar36] == (byte *)0x0) {
                          ppbRam2013d33c[uVar36] = (byte *)ppbVar19;
                        }
                        else {
                          *ppbVar19 = *ppbVar26;
                          *ppbVar26 = *(byte **)ppbRam2013d33c[uVar36];
                          *(byte ***)ppbRam2013d33c[uVar36] = ppbVar26;
                          ppbVar26 = ppbVar19;
                          uVar36 = uVar21;
                        }
                      }
                      uVar21 = uVar36;
                      ppbVar19 = ppbVar26;
                      ppbVar39 = (byte **)*ppbVar26;
                    }
                  }
                }
                else {
                  ppbVar19 = (byte **)((int)ppbVar26 + -1);
                  if (((uint)ppbVar19 & (uint)ppbVar26) != 0) {
                    ppbStack_174 = ppbStack_17c;
                    ppbVar26 = (byte **)FUN_0c14b6ec(ppbVar26);
                    ppbVar7 = ppbStack_174;
                  }
                  if (ppbRam2013d340 < ppbVar26) {
                    cVar45 = (byte **)0x3fffffff < ppbVar26;
                    ppbStack_174 = ppbVar7;
                    if ((bool)cVar45) goto LAB_0c8c2b72;
                    ppbVar19 = (byte **)FUN_0c689664((int)ppbVar26 << 2);
                    bVar44 = ppbRam2013d33c != (byte **)0x0;
                    ppbVar39 = ppbRam2013d33c;
                    ppbRam2013d33c = ppbVar19;
                    if (bVar44) {
LAB_0c8c0dac:
                      FUN_0c688864(ppbVar39,(int)ppbRam2013d340 << 2);
                    }
                    pbVar3 = (byte *)0x0;
                    ppbRam2013d340 = ppbVar26;
                    *ppbRam2013d33c = (byte *)0x0;
                    if (ppbVar26 != (byte **)0x1) goto LAB_0c8c0dcc;
                    ppbVar7 = ppbStack_174;
                    if (ppbRam2013d344 != (byte **)0x0) {
                      ppbVar39 = (byte **)ppbRam2013d344[1];
                      goto LAB_0c8c1742;
                    }
                  }
                  else {
LAB_0c8c10c8:
                    ppbVar39 = ppbRam2013d340;
                    if (ppbVar26 < ppbRam2013d340) {
                      fVar46 = (float)FPRoundInt((float)uRam2013d348 / fRam2013d34c,0x20,1,0);
                      ppbVar27 = (byte **)((uint)(0.0 < fVar46) * (int)fVar46);
                      ppbVar32 = ppbVar26;
                      if ((ppbRam2013d340 < (byte **)0x3) ||
                         (ppbVar19 = (byte **)((int)ppbRam2013d340 + -1),
                         ((uint)ppbVar19 & (uint)ppbRam2013d340) != 0)) {
                        ppbStack_174 = ppbVar7;
                        ppbVar27 = (byte **)FUN_0c14b6ec();
                        ppbVar7 = ppbStack_174;
                        if (ppbVar26 < ppbVar27) {
LAB_0c8c11fa:
                          ppbVar32 = ppbVar27;
                          if (ppbVar39 <= ppbVar27) goto LAB_0c8c0e5e;
                        }
                        else {
LAB_0c8c19ba:
                          ppbVar39 = ppbRam2013d33c;
                          if (ppbVar26 == (byte **)0x0) {
                            if (ppbRam2013d33c == (byte **)0x0) {
                              ppbVar19 = (byte **)0x0;
                              ppbRam2013d33c = ppbVar26;
                            }
                            else {
                              ppbRam2013d33c = ppbVar26;
                              ppbStack_174 = ppbVar7;
                              FUN_0c688864(ppbVar39,(int)ppbRam2013d340 << 2);
                              ppbVar19 = ppbRam2013d33c;
                              ppbVar7 = ppbStack_174;
                            }
                            ppbStack_174 = (byte **)((int)ppbVar43 << 2);
                            ppbVar39 = (byte **)0x0;
                            ppbRam2013d340 = ppbVar26;
                            goto LAB_0c8c0548;
                          }
                        }
LAB_0c8c1112:
                        cVar45 = (byte **)0x3fffffff < ppbVar32;
                        if ((bool)cVar45) goto LAB_0c8c2b72;
                      }
                      else {
                        if ((byte **)0x1 < ppbVar27) {
                          ppbVar19 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar27 + -1)));
                          ppbVar27 = (byte **)(1 << ((uint)ppbVar19 & 0xff));
                          if (ppbVar26 < ppbVar27) goto LAB_0c8c11fa;
                          goto LAB_0c8c1112;
                        }
                        if (ppbVar27 <= ppbVar26) goto LAB_0c8c19ba;
                        ppbVar32 = (byte **)0x1;
                      }
                      ppbStack_174 = ppbVar7;
                      ppbVar39 = (byte **)FUN_0c689664((int)ppbVar32 * 4);
                      ppbVar19 = ppbRam2013d33c;
                      bVar44 = ppbRam2013d33c != (byte **)0x0;
                      ppbRam2013d33c = ppbVar39;
                      if (bVar44) {
                        FUN_0c688864(ppbVar19,(int)ppbRam2013d340 << 2);
                      }
                      pbVar3 = (byte *)0x0;
                      ppbRam2013d340 = ppbVar32;
                      *ppbRam2013d33c = (byte *)0x0;
                      ppbVar7 = ppbStack_174;
                      if (ppbVar32 == (byte **)0x1) {
                        if (ppbRam2013d344 != (byte **)0x0) {
                          ppbVar19 = (byte **)ppbRam2013d344[1];
                          goto LAB_0c8c2892;
                        }
                      }
                      else {
                        iVar2 = 4;
                        do {
                          pbVar3 = (byte *)((int)ppbRam2013d33c + iVar2);
                          pbVar3[0] = 0;
                          ppbVar39 = ppbRam2013d344;
                          pbVar3[1] = 0;
                          pbVar3[2] = 0;
                          pbVar3[3] = 0;
                          iVar2 = iVar2 + 4;
                        } while ((int)ppbVar32 * 4 != iVar2);
                        if (ppbRam2013d344 != (byte **)0x0) {
                          pbVar3 = (byte *)((int)ppbVar32 + -1);
                          ppbVar19 = (byte **)ppbRam2013d344[1];
                          if (((uint)pbVar3 & (uint)ppbVar32) != 0) {
                            if (ppbVar32 <= ppbVar19) {
                              ppbVar19 = (byte **)((int)ppbVar19 -
                                                  (int)ppbVar32 * ((uint)ppbVar19 / (uint)ppbVar32))
                              ;
                            }
                            ppbRam2013d33c[(int)ppbVar19] = (byte *)0x2013d344;
                            ppbVar26 = (byte **)*ppbVar39;
joined_r0x0c8c119a:
                            if (ppbVar26 != (byte **)0x0) {
                              do {
                                ppbVar27 = (byte **)ppbVar26[1];
                                if (ppbVar32 <= ppbVar27) {
                                  ppbVar27 = (byte **)((int)ppbVar27 -
                                                      (int)ppbVar32 *
                                                      ((uint)ppbVar27 / (uint)ppbVar32));
                                }
                                if (ppbVar27 != ppbVar19) {
                                  if (ppbRam2013d33c[(int)ppbVar27] != (byte *)0x0)
                                  goto code_r0x0c8c11ac;
                                  ppbRam2013d33c[(int)ppbVar27] = (byte *)ppbVar39;
                                }
                                ppbVar8 = (byte **)*ppbVar26;
                                ppbVar39 = ppbVar26;
                                ppbVar26 = ppbVar8;
                                ppbVar19 = ppbVar27;
                                if (ppbVar8 == (byte **)0x0) break;
                              } while( true );
                            }
                            goto LAB_0c8c0e5e;
                          }
LAB_0c8c2892:
                          ppbVar39 = ppbRam2013d344;
                          ppbRam2013d33c[(uint)ppbVar19 & (uint)pbVar3] = (byte *)0x2013d344;
                          uVar21 = (uint)ppbVar19 & (uint)pbVar3;
                          ppbVar19 = (byte **)*ppbVar39;
                          while (ppbVar26 = ppbVar19, ppbVar26 != (byte **)0x0) {
                            uVar36 = (uint)ppbVar26[1] & (uint)pbVar3;
                            if (uVar36 != uVar21) {
                              if (ppbRam2013d33c[uVar36] == (byte *)0x0) {
                                ppbRam2013d33c[uVar36] = (byte *)ppbVar39;
                              }
                              else {
                                *ppbVar39 = *ppbVar26;
                                *ppbVar26 = *(byte **)ppbRam2013d33c[uVar36];
                                *(byte ***)ppbRam2013d33c[uVar36] = ppbVar26;
                                ppbVar26 = ppbVar39;
                                uVar36 = uVar21;
                              }
                            }
                            uVar21 = uVar36;
                            ppbVar39 = ppbVar26;
                            ppbVar19 = (byte **)*ppbVar26;
                          }
                        }
                      }
                    }
                  }
                }
LAB_0c8c0e5e:
                ppbVar39 = ppbRam2013d340;
                ppbVar19 = ppbRam2013d33c;
                if (((uint)((int)ppbRam2013d340 + -1) & (uint)ppbRam2013d340) == 0) {
                  ppbVar43 = (byte **)((uint)ppbVar43 & (uint)((int)ppbRam2013d340 + -1));
LAB_0c8c1086:
                  ppbStack_174 = (byte **)((int)ppbVar43 << 2);
                  goto LAB_0c8c0548;
                }
                if (ppbVar43 < ppbRam2013d340) goto LAB_0c8c1086;
                iVar2 = (int)ppbVar43 -
                        (int)ppbRam2013d340 * ((uint)ppbVar43 / (uint)ppbRam2013d340);
                ppbStack_174 = (byte **)(iVar2 * 4);
                puVar14 = (uint *)ppbRam2013d33c[iVar2];
                if (puVar14 != (uint *)0x0) goto LAB_0c8c0552;
LAB_0c8c0e86:
                *ppbVar28 = (byte *)ppbRam2013d344;
                pbVar3 = (byte *)((int)ppbVar19 + (int)ppbStack_174);
                ppbRam2013d344 = ppbVar28;
                pbVar3[0] = 0x44;
                pbVar3[1] = 0xd3;
                pbVar3[2] = 0x13;
                pbVar3[3] = 0x20;
                if (*ppbVar28 != (byte *)0x0) {
                  ppbVar19 = *(byte ***)(*ppbVar28 + 4);
                  if (((uint)ppbVar39 & (uint)((int)ppbVar39 + -1)) == 0) {
                    ppbVar19 = (byte **)((uint)ppbVar19 & (uint)((int)ppbVar39 + -1));
                  }
                  else if (ppbVar39 <= ppbVar19) {
                    ppbVar19 = (byte **)((int)ppbVar19 -
                                        (int)ppbVar39 * ((uint)ppbVar19 / (uint)ppbVar39));
                  }
                  ppbRam2013d33c[(int)ppbVar19] = (byte *)ppbVar28;
                }
              }
              uRam2013d348 = uRam2013d348 + 1;
LAB_0c8c0566:
              ppbVar7 = ppbVar7 + 5;
              ppbStack_178 = ppbStack_178 + 5;
            } while (ppbStack_178 != (byte **)&uStack_d0);
            ppbStack_180 = (byte **)&uStack_d0;
          }
          else {
            do {
              ppbRam2013d33c[(int)ppbVar28] = (byte *)0x0;
              ppbVar19 = ppbRam2013d344;
              ppbVar28 = (byte **)((int)ppbVar28 + 1);
            } while (ppbVar39 != ppbVar28);
            ppbRam2013d344 = (byte **)0x0;
            uRam2013d348 = 0;
            if (ppbVar19 == (byte **)0x0) goto LAB_0c8c03d6;
            do {
              ppbVar28 = ppbVar19 + 2;
              FUN_0c15daf8(ppbVar28,ppbStack_174);
              ppbVar7 = ppbStack_174;
              ppbVar19[5] = ppbStack_174[3];
              *(byte *)(ppbVar19 + 6) = *(byte *)(ppbStack_174 + 4);
              ppbVar39 = (byte **)*ppbVar19;
              if ((int)((uint)*(byte *)ppbVar28 << 0x1f) < 0) {
                pbVar3 = ppbVar19[3];
                ppbVar26 = (byte **)ppbVar19[4];
              }
              else {
                pbVar3 = (byte *)(uint)(*(byte *)ppbVar28 >> 1);
                ppbVar26 = (byte **)((int)ppbVar19 + 9);
              }
              pbVar42 = pbVar3;
              if ((byte *)0x3 < pbVar3) {
                ppbVar32 = (byte **)(((uint)(pbVar3 + -4) & 0xfffffffc) + 4 + (int)ppbVar26);
                pbVar37 = pbVar3;
                do {
                  ppbVar43 = ppbVar26 + 1;
                  pbVar37 = (byte *)((int)pbVar37 * 0x5bd1e995 ^
                                    ((int)*ppbVar26 * 0x5bd1e995 ^
                                    (uint)((int)*ppbVar26 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
                  ppbVar26 = ppbVar43;
                } while (ppbVar43 != ppbVar32);
                pbVar42 = (byte *)((uint)pbVar3 & 3);
                pbVar3 = pbVar37;
                ppbVar26 = ppbVar32;
              }
              if (pbVar42 == (byte *)0x2) {
LAB_0c8c1ef0:
                pbVar3 = (byte *)((uint)pbVar3 ^ (uint)*(byte *)((int)ppbVar26 + 1) << 8);
LAB_0c8c00d6:
                pbVar3 = (byte *)(((uint)*(byte *)ppbVar26 ^ (uint)pbVar3) * 0x5bd1e995);
              }
              else {
                if (pbVar42 == (byte *)0x3) {
                  pbVar3 = (byte *)((uint)pbVar3 ^ (uint)*(byte *)((int)ppbVar26 + 2) << 0x10);
                  goto LAB_0c8c1ef0;
                }
                if (pbVar42 == (byte *)0x1) goto LAB_0c8c00d6;
              }
              uVar21 = ((uint)pbVar3 ^ (uint)pbVar3 >> 0xd) * 0x5bd1e995;
              ppbVar27 = (byte **)(uVar21 ^ uVar21 >> 0xf);
              ppbVar19[1] = (byte *)ppbVar27;
              ppbVar32 = ppbRam2013d340;
              if (ppbRam2013d340 == (byte **)0x0) {
                fVar46 = (float)FPRoundInt((float)(uRam2013d348 + 1) / fRam2013d34c,0x20,1,0);
                ppbVar43 = (byte **)((uint)(0.0 < fVar46) * (int)fVar46);
                if (ppbVar43 < (byte **)0x2) {
                  ppbStack_178 = ppbStack_174;
                  ppbStack_174 = ppbVar19;
                  ppbVar19 = (byte **)FUN_0c689664(8);
                  if (ppbRam2013d33c != (byte **)0x0) {
                    ppbVar43 = (byte **)0x2;
                    ppbVar26 = ppbRam2013d33c;
                    ppbRam2013d33c = ppbVar19;
                    goto LAB_0c8c1c8a;
                  }
                  ppbVar43 = (byte **)0x2;
                  ppbRam2013d33c = ppbVar19;
                  *ppbVar19 = (byte *)0x0;
                  ppbRam2013d340 = (byte **)0x2;
LAB_0c8c1cae:
                  iVar2 = 4;
                  do {
                    pbVar3 = (byte *)((int)ppbRam2013d33c + iVar2);
                    pbVar3[0] = 0;
                    ppbVar26 = ppbRam2013d344;
                    pbVar3[1] = 0;
                    pbVar3[2] = 0;
                    pbVar3[3] = 0;
                    iVar2 = iVar2 + 4;
                  } while ((int)ppbVar43 * 4 - iVar2 != 0);
                  ppbVar19 = ppbStack_174;
                  ppbVar7 = ppbStack_178;
                  ppbVar32 = ppbRam2013d340;
                  if (ppbRam2013d344 != (byte **)0x0) {
                    pbVar3 = (byte *)((int)ppbVar43 + -1);
                    ppbVar28 = (byte **)ppbRam2013d344[1];
                    if (((uint)pbVar3 & (uint)ppbVar43) != 0) {
                      if (ppbVar43 <= ppbVar28) {
                        ppbVar28 = (byte **)((int)ppbVar28 -
                                            (int)ppbVar43 * ((uint)ppbVar28 / (uint)ppbVar43));
                      }
                      ppbRam2013d33c[(int)ppbVar28] = (byte *)0x2013d344;
                      ppbVar27 = (byte **)*ppbVar26;
joined_r0x0c8c1cee:
                      ppbVar32 = ppbRam2013d340;
                      if (ppbVar27 != (byte **)0x0) {
                        do {
                          ppbVar8 = (byte **)ppbVar27[1];
                          if (ppbVar43 <= ppbVar8) {
                            ppbVar8 = (byte **)((int)ppbVar8 -
                                               (int)ppbVar43 * ((uint)ppbVar8 / (uint)ppbVar43));
                          }
                          if (ppbVar8 != ppbVar28) {
                            if (ppbRam2013d33c[(int)ppbVar8] != (byte *)0x0) goto code_r0x0c8c1d00;
                            ppbRam2013d33c[(int)ppbVar8] = (byte *)ppbVar26;
                          }
                          ppbVar33 = (byte **)*ppbVar27;
                          ppbVar26 = ppbVar27;
                          ppbVar27 = ppbVar33;
                          ppbVar32 = ppbRam2013d340;
                          ppbVar28 = ppbVar8;
                          if (ppbVar33 == (byte **)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c8c1d40;
                    }
                    goto LAB_0c8c23d6;
                  }
                }
                else {
                  if (ppbVar43 == (byte **)0x0) {
                    ppbVar43 = (byte **)0x1;
                  }
                  if (((uint)((int)ppbVar43 + -1) & (uint)ppbVar43) != 0) goto LAB_0c8c2256;
LAB_0c8c1c68:
                  cVar45 = (byte **)0x3fffffff < ppbVar43;
                  ppbStack_178 = ppbVar7;
                  ppbStack_174 = ppbVar19;
                  if ((bool)cVar45) goto LAB_0c8c2b72;
                  ppbVar19 = (byte **)FUN_0c689664((int)ppbVar43 << 2);
                  bVar44 = ppbRam2013d33c != (byte **)0x0;
                  ppbVar26 = ppbRam2013d33c;
                  ppbRam2013d33c = ppbVar19;
                  if (bVar44) {
LAB_0c8c1c8a:
                    FUN_0c688864(ppbVar26,(int)ppbRam2013d340 << 2);
                  }
                  pbVar3 = (byte *)0x0;
                  ppbRam2013d340 = ppbVar43;
                  *ppbRam2013d33c = (byte *)0x0;
                  if (ppbVar43 != (byte **)0x1) goto LAB_0c8c1cae;
                  ppbVar19 = ppbStack_174;
                  ppbVar7 = ppbStack_178;
                  ppbVar32 = ppbRam2013d340;
                  if (ppbRam2013d344 == (byte **)0x0) goto LAB_0c8c1d40;
                  ppbVar28 = (byte **)ppbRam2013d344[1];
LAB_0c8c23d6:
                  ppbVar26 = ppbRam2013d344;
                  ppbRam2013d33c[(uint)pbVar3 & (uint)ppbVar28] = (byte *)0x2013d344;
                  uVar21 = (uint)pbVar3 & (uint)ppbVar28;
                  ppbVar19 = (byte **)*ppbVar26;
                  while (ppbVar28 = ppbVar19, ppbVar19 = ppbStack_174, ppbVar7 = ppbStack_178,
                        ppbVar32 = ppbRam2013d340, ppbVar28 != (byte **)0x0) {
                    uVar36 = (uint)ppbVar28[1] & (uint)pbVar3;
                    if (uVar36 != uVar21) {
                      if (ppbRam2013d33c[uVar36] == (byte *)0x0) {
                        ppbRam2013d33c[uVar36] = (byte *)ppbVar26;
                      }
                      else {
                        *ppbVar26 = *ppbVar28;
                        *ppbVar28 = *(byte **)ppbRam2013d33c[uVar36];
                        *(byte ***)ppbRam2013d33c[uVar36] = ppbVar28;
                        ppbVar28 = ppbVar26;
                        uVar36 = uVar21;
                      }
                    }
                    uVar21 = uVar36;
                    ppbVar26 = ppbVar28;
                    ppbVar19 = (byte **)*ppbVar28;
                  }
                }
LAB_0c8c1d40:
                ppbVar28 = (byte **)((int)ppbVar32 + -1);
                ppbVar43 = (byte **)((uint)ppbVar32 & (uint)ppbVar28);
                ppbVar27 = (byte **)ppbVar19[1];
                if (ppbVar43 != (byte **)0x0) goto LAB_0c8c01d6;
LAB_0c8c1d56:
                ppbVar27 = (byte **)((uint)ppbVar27 & (uint)ppbVar28);
                ppbVar26 = ppbRam2013d33c;
LAB_0c8c1d5e:
                ppbVar43 = (byte **)0x0;
                puVar14 = (uint *)ppbVar26[(int)ppbVar27];
                if (puVar14 != (uint *)0x0) goto LAB_0c8c01ec;
LAB_0c8c1d68:
                *ppbVar19 = (byte *)ppbRam2013d344;
                ppbRam2013d344 = ppbVar19;
                ppbRam2013d33c[(int)ppbVar27] = (byte *)0x2013d344;
                if (*ppbVar19 != (byte *)0x0) {
                  ppbVar26 = *(byte ***)(*ppbVar19 + 4);
                  if (ppbVar43 == (byte **)0x0) {
                    ppbVar26 = (byte **)((uint)ppbVar26 & (uint)ppbVar28);
                  }
                  else if (ppbVar32 <= ppbVar26) {
                    ppbVar26 = (byte **)((int)ppbVar26 -
                                        (int)ppbVar32 * ((uint)ppbVar26 / (uint)ppbVar32));
                  }
                  ppbRam2013d33c[(int)ppbVar26] = (byte *)ppbVar19;
                }
              }
              else {
                ppbStack_178 = (byte **)((int)ppbRam2013d340 + -1);
                ppbVar43 = (byte **)((uint)ppbRam2013d340 & (uint)ppbStack_178);
                if (ppbVar43 != (byte **)0x0) {
                  ppbStack_174 = ppbVar27;
                  if (ppbVar27 < ppbRam2013d340) goto LAB_0c8c0108;
                  ppbStack_174 = (byte **)((int)ppbVar27 -
                                          (int)ppbRam2013d340 *
                                          ((uint)ppbVar27 / (uint)ppbRam2013d340));
                  pbVar3 = ppbRam2013d33c[(int)ppbStack_174];
                  if (pbVar3 != (byte *)0x0) goto LAB_0c8c0116;
LAB_0c8c2052:
                  fVar47 = (float)(uRam2013d348 + 1);
                  fVar46 = (float)ppbRam2013d340 * fRam2013d34c;
                  if (fVar47 == fVar46 || fVar47 < fVar46 != (NAN(fVar47) || NAN(fVar46)))
                  goto LAB_0c8c01ce;
LAB_0c8c207c:
                  ppbVar28 = (byte **)((int)ppbVar32 * 2);
                  if (ppbVar32 < (byte **)0x3) {
                    fVar46 = (float)FPRoundInt(fVar47 / fRam2013d34c,0x20,1,0);
                    ppbVar43 = (byte **)((uint)(0.0 < fVar46) * (int)fVar46);
                    if (ppbVar43 < (byte **)((int)ppbVar28 + 1)) {
                      ppbVar43 = (byte **)((int)ppbVar28 + 1);
                    }
                    if (((uint)((int)ppbVar43 + -1) & (uint)ppbVar43) == 0) goto LAB_0c8c1c68;
LAB_0c8c2256:
                    ppbStack_178 = ppbVar7;
                    ppbStack_174 = ppbVar19;
                    ppbVar43 = (byte **)FUN_0c14b6ec(ppbVar43);
                    ppbVar19 = ppbStack_174;
                    ppbVar7 = ppbStack_178;
                    ppbVar32 = ppbRam2013d340;
LAB_0c8c20b2:
                    if (ppbVar32 < ppbVar43) goto LAB_0c8c1c68;
                    if (ppbVar43 < ppbVar32) goto LAB_0c8c20bc;
                    goto LAB_0c8c1d40;
                  }
                  fVar46 = (float)FPRoundInt(fVar47 / fRam2013d34c,0x20,1,0);
                  ppbVar27 = (byte **)((uint)(0.0 < fVar46) * (int)fVar46);
                  if (ppbVar43 != (byte **)0x0) {
                    ppbVar28 = (byte **)((int)ppbVar28 + 1);
                  }
                  ppbVar43 = ppbVar28;
                  if (ppbVar28 < ppbVar27) {
                    ppbVar43 = ppbVar27;
                  }
                  if (ppbVar43 != (byte **)0x1) {
                    if (((uint)((int)ppbVar43 + -1) & (uint)ppbVar43) != 0) goto LAB_0c8c2256;
                    goto LAB_0c8c20b2;
                  }
                  ppbVar43 = (byte **)0x2;
LAB_0c8c20bc:
                  fVar46 = (float)FPRoundInt((float)uRam2013d348 / fRam2013d34c,0x20,1,0);
                  ppbVar28 = (byte **)((uint)(0.0 < fVar46) * (int)fVar46);
                  ppbVar26 = ppbVar43;
                  if ((ppbVar32 < (byte **)0x3) ||
                     (((uint)((int)ppbVar32 + -1) & (uint)ppbVar32) != 0)) {
                    ppbStack_178 = ppbVar7;
                    ppbStack_174 = ppbVar19;
                    ppbVar28 = (byte **)FUN_0c14b6ec(ppbVar28);
                    ppbVar19 = ppbStack_174;
                    ppbVar7 = ppbStack_178;
                    if (ppbVar43 < ppbVar28) {
LAB_0c8c22de:
                      bVar44 = ppbVar28 < ppbVar32;
                      ppbVar26 = ppbVar28;
                      ppbVar32 = ppbRam2013d340;
                      if (bVar44) goto LAB_0c8c2102;
                      goto LAB_0c8c1d40;
                    }
LAB_0c8c253a:
                    ppbVar28 = ppbRam2013d33c;
                    if (ppbVar43 != (byte **)0x0) goto LAB_0c8c2102;
                    if (ppbRam2013d33c == (byte **)0x0) {
                      ppbVar26 = (byte **)0x0;
                      ppbRam2013d33c = ppbVar43;
                    }
                    else {
                      ppbRam2013d33c = ppbVar43;
                      ppbStack_178 = ppbVar7;
                      ppbStack_174 = ppbVar19;
                      FUN_0c688864(ppbVar28,(int)ppbRam2013d340 << 2);
                      ppbVar26 = ppbRam2013d33c;
                      ppbVar19 = ppbStack_174;
                      ppbVar7 = ppbStack_178;
                    }
                    ppbVar28 = (byte **)0xffffffff;
                    ppbVar27 = (byte **)ppbVar19[1];
                    ppbVar32 = (byte **)0x0;
                    ppbRam2013d340 = ppbVar43;
                    goto LAB_0c8c1d5e;
                  }
                  if (ppbVar28 < (byte **)0x2) {
                    if (ppbVar28 <= ppbVar43) goto LAB_0c8c253a;
                    ppbVar26 = (byte **)0x1;
                  }
                  else {
                    ppbVar28 = (byte **)(1 << (0x20U - LZCOUNT((byte *)((int)ppbVar28 + -1)) & 0xff)
                                        );
                    if (ppbVar43 < ppbVar28) goto LAB_0c8c22de;
LAB_0c8c2102:
                    cVar45 = (byte **)0x3fffffff < ppbVar26;
                    if ((bool)cVar45) goto LAB_0c8c2b72;
                  }
                  ppbStack_178 = ppbVar7;
                  ppbStack_174 = ppbVar19;
                  ppbVar28 = (byte **)FUN_0c689664((int)ppbVar26 * 4);
                  ppbVar19 = ppbRam2013d33c;
                  bVar44 = ppbRam2013d33c != (byte **)0x0;
                  ppbRam2013d33c = ppbVar28;
                  if (bVar44) {
                    FUN_0c688864(ppbVar19,(int)ppbRam2013d340 << 2);
                  }
                  pbVar3 = (byte *)0x0;
                  ppbRam2013d340 = ppbVar26;
                  *ppbRam2013d33c = (byte *)0x0;
                  ppbVar19 = ppbStack_174;
                  ppbVar7 = ppbStack_178;
                  if (ppbVar26 == (byte **)0x1) {
                    ppbVar32 = ppbRam2013d340;
                    if (ppbRam2013d344 != (byte **)0x0) {
                      ppbVar28 = (byte **)ppbRam2013d344[1];
LAB_0c8c2ae0:
                      ppbVar26 = ppbRam2013d344;
                      ppbRam2013d33c[(uint)ppbVar28 & (uint)pbVar3] = (byte *)0x2013d344;
                      uVar21 = (uint)ppbVar28 & (uint)pbVar3;
                      ppbVar28 = (byte **)*ppbVar26;
                      while (ppbVar43 = ppbVar28, ppbVar32 = ppbRam2013d340,
                            ppbVar43 != (byte **)0x0) {
                        uVar36 = (uint)ppbVar43[1] & (uint)pbVar3;
                        if (uVar36 != uVar21) {
                          if (ppbRam2013d33c[uVar36] == (byte *)0x0) {
                            ppbRam2013d33c[uVar36] = (byte *)ppbVar26;
                          }
                          else {
                            *ppbVar26 = *ppbVar43;
                            *ppbVar43 = *(byte **)ppbRam2013d33c[uVar36];
                            *(byte ***)ppbRam2013d33c[uVar36] = ppbVar43;
                            ppbVar43 = ppbVar26;
                            uVar36 = uVar21;
                          }
                        }
                        uVar21 = uVar36;
                        ppbVar26 = ppbVar43;
                        ppbVar28 = (byte **)*ppbVar43;
                      }
                    }
                  }
                  else {
                    iVar2 = 4;
                    do {
                      pbVar3 = (byte *)((int)ppbRam2013d33c + iVar2);
                      pbVar3[0] = 0;
                      ppbVar43 = ppbRam2013d344;
                      pbVar3[1] = 0;
                      pbVar3[2] = 0;
                      pbVar3[3] = 0;
                      iVar2 = iVar2 + 4;
                    } while ((int)ppbVar26 * 4 - iVar2 != 0);
                    ppbVar32 = ppbRam2013d340;
                    if (ppbRam2013d344 != (byte **)0x0) {
                      pbVar3 = (byte *)((int)ppbVar26 + -1);
                      ppbVar28 = (byte **)ppbRam2013d344[1];
                      if (((uint)pbVar3 & (uint)ppbVar26) == 0) goto LAB_0c8c2ae0;
                      if (ppbVar26 <= ppbVar28) {
                        ppbVar28 = (byte **)((int)ppbVar28 -
                                            (int)ppbVar26 * ((uint)ppbVar28 / (uint)ppbVar26));
                      }
                      ppbRam2013d33c[(int)ppbVar28] = (byte *)0x2013d344;
                      ppbVar32 = (byte **)*ppbVar43;
                      while (ppbVar27 = ppbVar32, ppbVar32 = ppbRam2013d340,
                            ppbVar27 != (byte **)0x0) {
                        ppbVar8 = (byte **)ppbVar27[1];
                        if (ppbVar26 <= ppbVar8) {
                          ppbVar8 = (byte **)((int)ppbVar8 -
                                             (int)ppbVar26 * ((uint)ppbVar8 / (uint)ppbVar26));
                        }
                        if (ppbVar8 != ppbVar28) {
                          if (ppbRam2013d33c[(int)ppbVar8] == (byte *)0x0) {
                            ppbRam2013d33c[(int)ppbVar8] = (byte *)ppbVar43;
                          }
                          else {
                            *ppbVar43 = *ppbVar27;
                            *ppbVar27 = *(byte **)ppbRam2013d33c[(int)ppbVar8];
                            *(byte ***)ppbRam2013d33c[(int)ppbVar8] = ppbVar27;
                            ppbVar27 = ppbVar43;
                            ppbVar8 = ppbVar28;
                          }
                        }
                        ppbVar28 = ppbVar8;
                        ppbVar43 = ppbVar27;
                        ppbVar32 = (byte **)*ppbVar27;
                      }
                    }
                  }
                  goto LAB_0c8c1d40;
                }
                ppbStack_174 = (byte **)((uint)ppbStack_178 & (uint)ppbVar27);
LAB_0c8c0108:
                pbVar3 = ppbRam2013d33c[(int)ppbStack_174];
                if (pbVar3 == (byte *)0x0) goto LAB_0c8c2052;
LAB_0c8c0116:
                ppbVar8 = ppbStack_174;
                ppbVar26 = *(byte ***)pbVar3;
                if (ppbVar26 == (byte **)0x0) goto LAB_0c8c2052;
                ppbStack_184 = ppbVar19;
                ppbStack_180 = ppbVar7;
                ppbStack_17c = ppbVar39;
                ppbStack_174 = ppbVar43;
                do {
                  ppbVar39 = (byte **)ppbVar26[1];
                  if (ppbVar27 != ppbVar39) {
                    if (ppbStack_174 == (byte **)0x0) {
                      do {
                        if ((ppbVar8 != (byte **)((uint)ppbVar39 & (uint)ppbStack_178)) ||
                           (ppbVar26 = (byte **)*ppbVar26, ppbVar26 == (byte **)0x0))
                        goto LAB_0c8c018c;
                        ppbVar39 = (byte **)ppbVar26[1];
                      } while (ppbVar27 != ppbVar39);
                    }
                    else {
                      do {
                        if (ppbVar32 <= ppbVar39) {
                          ppbVar39 = (byte **)((int)ppbVar39 -
                                              (int)ppbVar32 * ((uint)ppbVar39 / (uint)ppbVar32));
                        }
                        if ((ppbVar8 != ppbVar39) ||
                           (ppbVar26 = (byte **)*ppbVar26, ppbVar26 == (byte **)0x0))
                        goto LAB_0c8c018c;
                        ppbVar39 = (byte **)ppbVar26[1];
                      } while (ppbVar27 != ppbVar39);
                    }
                  }
                  bVar1 = *(byte *)(ppbVar26 + 2);
                  if ((bVar1 & 1) == 0) {
                    pbVar3 = (byte *)(uint)(bVar1 >> 1);
                    if ((int)((uint)*(byte *)ppbVar28 << 0x1f) < 0) goto LAB_0c8c1bba;
                    if (pbVar3 != (byte *)(uint)(*(byte *)ppbVar28 >> 1)) goto LAB_0c8c0186;
                    pbVar42 = (byte *)((int)ppbVar19 + 9);
LAB_0c8c1bf0:
                    ppbVar39 = ppbStack_17c;
                    ppbVar43 = ppbStack_174;
                    ppbVar7 = ppbStack_180;
                    if (pbVar3 == (byte *)0x0) goto joined_r0x0c8c1c1c;
                    pbVar42 = pbVar42 + -1;
                    ppbVar33 = ppbVar26 + 2;
                    while( true ) {
                      ppbVar33 = (byte **)((int)ppbVar33 + 1);
                      pbVar42 = pbVar42 + 1;
                      if (*(byte *)ppbVar33 != *pbVar42) break;
                      if ((byte *)((int)ppbVar26 + (int)(pbVar3 + (8 - (int)ppbVar33))) ==
                          (byte *)0x0) goto joined_r0x0c8c1c1c;
                    }
                  }
                  else {
                    pbVar3 = ppbVar26[3];
                    if ((int)((uint)*(byte *)ppbVar28 << 0x1f) < 0) {
LAB_0c8c1bba:
                      if (ppbVar19[3] == pbVar3) {
                        pbVar42 = ppbVar19[4];
                        if ((bVar1 & 1) == 0) goto LAB_0c8c1bf0;
                        pbVar3 = ppbVar26[4];
                        goto LAB_0c8c017c;
                      }
                    }
                    else if (pbVar3 == (byte *)(uint)(*(byte *)ppbVar28 >> 1)) {
                      pbVar3 = ppbVar26[4];
                      pbVar42 = (byte *)((int)ppbVar19 + 9);
LAB_0c8c017c:
                      iVar2 = FUN_0c130b48(pbVar3,pbVar42);
                      ppbVar39 = ppbStack_17c;
                      ppbVar43 = ppbStack_174;
                      ppbVar7 = ppbStack_180;
                      if (iVar2 == 0) goto joined_r0x0c8c1c1c;
                    }
                  }
LAB_0c8c0186:
                  ppbVar26 = (byte **)*ppbVar26;
                } while (ppbVar26 != (byte **)0x0);
LAB_0c8c018c:
                fVar47 = (float)(uRam2013d348 + 1);
                fVar46 = (float)ppbVar32 * fRam2013d34c;
                ppbVar19 = ppbStack_184;
                ppbVar7 = ppbStack_180;
                ppbVar39 = ppbStack_17c;
                ppbVar43 = ppbStack_174;
                if (fVar47 != fVar46 && fVar47 < fVar46 == (NAN(fVar47) || NAN(fVar46)))
                goto LAB_0c8c207c;
                ppbVar43 = (byte **)((uint)ppbVar32 & (uint)ppbStack_178);
LAB_0c8c01ce:
                ppbVar28 = ppbStack_178;
                if (ppbVar43 == (byte **)0x0) goto LAB_0c8c1d56;
LAB_0c8c01d6:
                if (ppbVar32 <= ppbVar27) {
                  ppbVar27 = (byte **)((int)ppbVar27 -
                                      (int)ppbVar32 * ((uint)ppbVar27 / (uint)ppbVar32));
                }
                puVar14 = (uint *)ppbRam2013d33c[(int)ppbVar27];
                if (puVar14 == (uint *)0x0) goto LAB_0c8c1d68;
LAB_0c8c01ec:
                *ppbVar19 = (byte *)*puVar14;
                *puVar14 = (uint)ppbVar19;
              }
              uRam2013d348 = uRam2013d348 + 1;
              ppbVar43 = ppbStack_174;
joined_r0x0c8c1c1c:
              ppbVar19 = ppbVar39;
              ppbStack_174 = ppbVar7 + 5;
              if (ppbVar19 == (byte **)0x0) {
                bVar44 = ppbStack_174 != (byte **)&uStack_d0;
                ppbStack_180 = (byte **)&uStack_d0;
                ppbStack_178 = ppbStack_174;
                ppbVar26 = ppbStack_174;
                ppbStack_174 = ppbVar43;
                if (bVar44) goto LAB_0c8c03d6;
                goto LAB_0c8c057c;
              }
            } while (ppbStack_174 != (byte **)&uStack_d0);
            bVar1 = *(byte *)(ppbVar19 + 2);
            ppbStack_180 = (byte **)&uStack_d0;
            ppbVar39 = (byte **)*ppbVar19;
            ppbStack_174 = ppbVar43;
            while( true ) {
              ppbVar26 = ppbVar39;
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                FUN_0c688864(ppbVar19[4],(uint)ppbVar19[2] & 0xfffffffe);
                FUN_0c688864(ppbVar19,0x1c);
              }
              else {
                FUN_0c688864(ppbVar19,0x1c);
              }
              if (ppbVar26 == (byte **)0x0) break;
              bVar1 = *(byte *)(ppbVar26 + 2);
              ppbVar39 = (byte **)*ppbVar26;
              ppbVar19 = ppbVar26;
            }
          }
LAB_0c8c057c:
          if ((int)(uStack_e4 << 0x1f) < 0) {
            FUN_0c688864(uStack_dc,uStack_e4 & 0xfffffffe);
          }
          if ((int)(uStack_f8 << 0x1f) < 0) {
            FUN_0c688864(uStack_f0,uStack_f8 & 0xfffffffe);
          }
          if ((int)(uStack_10c << 0x1f) < 0) {
            FUN_0c688864(uStack_104,uStack_10c & 0xfffffffe);
          }
          if ((int)pbStack_120 << 0x1f < 0) {
            FUN_0c688864(uStack_118,(uint)pbStack_120 & 0xfffffffe);
          }
          ppbVar19 = ppbRam2013d32c;
          ppbVar39 = (byte **)0x0;
          pbStack_128 = &UNK_0c97b7f5;
          bStack_138 = (byte)((uint)uRam2cc95050 >> 0x18);
          uStack_137 = 0;
          pbStack_140 = (byte *)CONCAT31((int3)uRam2cc9504c,0x10);
          pbStack_13c._0_1_ = (undefined1)((uint)uRam2cc9504c >> 0x18);
          pbStack_13c = (byte *)CONCAT31((int3)uRam2cc95050,pbStack_13c._0_1_);
          pbStack_124 = (byte *)((uint)pbStack_124 & 0xffffff00);
          auStack_134 = (undefined1  [4])pbStack_140;
          pbStack_130 = pbStack_13c;
          auStack_12c = (undefined1  [4])CONCAT22(uStack_136,(ushort)bStack_138);
          if (ppbRam2013d32c == (byte **)0x0) {
LAB_0c8c08ee:
            ppbVar39 = ppbRam2013d32c;
            uVar21 = 8;
            ppbVar19 = (byte **)(auStack_134 + 1);
            do {
              ppbVar26 = ppbVar19 + 1;
              uVar21 = uVar21 * 0x5bd1e995 ^
                       ((int)*ppbVar19 * 0x5bd1e995 ^ (uint)((int)*ppbVar19 * 0x5bd1e995) >> 0x18) *
                       0x5bd1e995;
              ppbVar19 = ppbVar26;
            } while (ppbVar26 != (byte **)(auStack_12c + 1));
            uVar21 = (uVar21 ^ uVar21 >> 0xd) * 0x5bd1e995;
            ppbVar43 = (byte **)(uVar21 ^ uVar21 >> 0xf);
            ppbVar19 = ppbStack_17c;
            if (ppbRam2013d32c == (byte **)0x0) {
              ppbStack_174 = ppbRam2013d32c;
            }
            else {
              pbVar3 = (byte *)((int)ppbRam2013d32c + -1);
              ppbStack_178 = (byte **)((uint)ppbRam2013d32c & (uint)pbVar3);
              if (ppbStack_178 == (byte **)0x0) {
                ppbVar26 = (byte **)((uint)ppbVar43 & (uint)pbVar3);
              }
              else {
                ppbVar26 = ppbVar43;
                if (ppbRam2013d32c <= ppbVar43) {
                  ppbVar26 = (byte **)((int)ppbVar43 -
                                      (int)ppbRam2013d32c * ((uint)ppbVar43 / (uint)ppbRam2013d32c))
                  ;
                }
              }
              ppbStack_174 = (byte **)((int)ppbVar26 << 2);
              if (ppbRam2013d328[(int)ppbVar26] != (byte *)0x0) {
                ppbStack_17c = (byte **)(auStack_134 + 1);
                for (piVar31 = *(int **)ppbRam2013d328[(int)ppbVar26]; piVar31 != (int *)0x0;
                    piVar31 = (int *)*piVar31) {
                  ppbVar28 = (byte **)piVar31[1];
                  if (ppbVar43 == ppbVar28) {
LAB_0c8c09c0:
                    uVar21 = (uint)*(byte *)(piVar31 + 2);
                    pbVar42 = (byte *)(piVar31 + 2);
                    if ((int)(uVar21 << 0x1f) < 0) goto LAB_0c8c09cc;
LAB_0c8c0b24:
                    if (uVar21 >> 1 == 8) {
                      pbVar5 = (byte *)((int)ppbStack_17c + -1);
                      pbVar37 = pbVar42;
                      while( true ) {
                        pbVar37 = pbVar37 + 1;
                        pbVar5 = pbVar5 + 1;
                        if (*pbVar37 != *pbVar5) break;
                        ppbVar19 = (byte **)(pbVar42 + -(int)pbVar37);
                        if ((byte *)((int)ppbVar19 + (uVar21 >> 1)) == (byte *)0x0)
                        goto LAB_0c8c0a6c;
                      }
                    }
                  }
                  else {
                    ppbVar19 = ppbStack_17c;
                    if (ppbStack_178 != (byte **)0x0) {
                      do {
                        if (ppbVar39 <= ppbVar28) {
                          ppbVar28 = (byte **)((int)ppbVar28 -
                                              (int)ppbVar39 * ((uint)ppbVar28 / (uint)ppbVar39));
                        }
                        if ((ppbVar26 != ppbVar28) ||
                           (piVar31 = (int *)*piVar31, piVar31 == (int *)0x0)) goto LAB_0c8c09ea;
                        ppbVar28 = (byte **)piVar31[1];
                      } while (ppbVar43 != ppbVar28);
                      goto LAB_0c8c09c0;
                    }
                    do {
                      if ((ppbVar26 != (byte **)((uint)pbVar3 & (uint)ppbVar28)) ||
                         (piVar31 = (int *)*piVar31, piVar31 == (int *)0x0)) goto LAB_0c8c09ea;
                      ppbVar28 = (byte **)piVar31[1];
                    } while (ppbVar43 != ppbVar28);
                    uVar21 = (uint)*(byte *)(piVar31 + 2);
                    pbVar42 = (byte *)(piVar31 + 2);
                    if (-1 < (int)(uVar21 << 0x1f)) goto LAB_0c8c0b24;
LAB_0c8c09cc:
                    if ((*(int *)(pbVar42 + 4) == 8) &&
                       (ppbVar19 = (byte **)0x0,
                       iVar2 = FUN_0c130b48(*(undefined4 *)(pbVar42 + 8),ppbStack_17c), iVar2 == 0))
                    goto LAB_0c8c0a6c;
                  }
                  ppbVar19 = ppbStack_17c;
                }
              }
            }
LAB_0c8c09ea:
            ppbStack_17c = ppbVar19;
            ppbVar26 = (byte **)FUN_0c689664(0x1c);
            pbVar3 = pbStack_130;
            if (ppbVar26 + 2 != (byte **)0x0) {
              ppbVar19 = (byte **)((int)((uint)auStack_134 & 0xff) << 0x1f);
              if ((int)ppbVar19 < 0) {
                if (pbStack_130 < (byte *)0xb) {
                  *(byte *)(ppbVar26 + 2) = (byte)((int)pbStack_130 << 1);
                  pbVar42 = (byte *)((int)ppbVar26 + 9);
                  auVar16 = auStack_12c;
                }
                else {
                  cVar45 = (byte *)0xffffffee < pbStack_130;
                  ppbStack_178 = (byte **)auStack_12c;
                  ppbVar7 = (byte **)((uint)auStack_134 & 0xff);
                  if ((byte *)0xffffffef < pbStack_130) goto LAB_0c8c2b72;
                  pbVar37 = pbStack_130 + 0x10;
                  pbVar42 = (byte *)FUN_0c689664((uint)pbVar37 & 0xfffffff0);
                  ppbVar26[4] = pbVar42;
                  ppbVar26[2] = (byte *)((uint)pbVar37 & 0xfffffff0 | 1);
                  ppbVar26[3] = pbVar3;
                  auVar16 = (undefined1  [4])ppbStack_178;
                }
                func_0x0c4c7d80(pbVar42,auVar16,pbVar3 + 1);
              }
              else {
                ppbVar26[2] = (byte *)auStack_134;
                ppbVar26[3] = pbStack_130;
                ppbVar26[4] = (byte *)auStack_12c;
              }
              ppbVar26[5] = pbStack_128;
              ppbVar26[6] = pbStack_124;
            }
            fVar46 = fRam2013d338;
            fVar48 = (float)(uRam2013d334 + 1);
            fVar47 = (float)ppbVar39 * fRam2013d338;
            ppbVar19 = (byte **)0x0;
            ppbVar26[1] = (byte *)ppbVar43;
            *ppbVar26 = (byte *)0x0;
            if (fVar48 == fVar47 || fVar48 < fVar47 != (NAN(fVar48) || NAN(fVar47))) {
              ppbVar28 = ppbRam2013d328;
              if (ppbVar39 == (byte **)0x0) {
                ppbVar28 = (byte **)0x1;
                goto LAB_0c8c0c04;
              }
LAB_0c8c0a58:
              pbVar3 = *(byte **)((int)ppbVar28 + (int)ppbStack_174);
              if (pbVar3 == (byte *)0x0) goto LAB_0c8c0d26;
LAB_0c8c0a60:
              ppbVar19 = *(byte ***)pbVar3;
              *ppbVar26 = (byte *)ppbVar19;
              *(byte ***)pbVar3 = ppbVar26;
            }
            else {
              ppbVar28 = (byte **)((int)ppbVar39 * 2);
              if (ppbVar39 < (byte **)0x3) {
                ppbVar28 = (byte **)((int)ppbVar28 + 1);
              }
              else if (((uint)((int)ppbVar39 + -1) & (uint)ppbVar39) != 0) {
                ppbVar28 = (byte **)((int)ppbVar28 + 1);
              }
LAB_0c8c0c04:
              fVar46 = (float)FPRoundInt(fVar48 / fVar46,0x20,1,0);
              ppbVar32 = (byte **)((uint)(0.0 < fVar46) * (int)fVar46);
              if (ppbVar32 < ppbVar28) {
                ppbVar32 = ppbVar28;
              }
              if (ppbVar32 == (byte **)0x1) {
                if ((byte **)0x1 < ppbRam2013d32c) {
                  ppbVar32 = (byte **)0x2;
                  ppbVar7 = (byte **)0x1;
                  goto LAB_0c8c1210;
                }
                ppbVar19 = (byte **)FUN_0c689664(8);
                if (ppbRam2013d328 != (byte **)0x0) {
                  ppbVar32 = (byte **)0x2;
                  ppbVar39 = ppbRam2013d328;
                  ppbRam2013d328 = ppbVar19;
LAB_0c8c0c4e:
                  FUN_0c688864(ppbVar39,(int)ppbRam2013d32c << 2);
                  goto LAB_0c8c0c58;
                }
                ppbRam2013d328 = ppbVar19;
                *ppbVar19 = (byte *)0x0;
                ppbVar32 = (byte **)0x2;
                ppbRam2013d32c = (byte **)0x2;
LAB_0c8c0c68:
                iVar2 = 4;
                do {
                  pbVar3 = (byte *)((int)ppbRam2013d328 + iVar2);
                  pbVar3[0] = 0;
                  ppbVar19 = ppbRam2013d330;
                  pbVar3[1] = 0;
                  pbVar3[2] = 0;
                  pbVar3[3] = 0;
                  iVar2 = iVar2 + 4;
                } while ((int)ppbVar32 * 4 != iVar2);
                if (ppbRam2013d330 != (byte **)0x0) {
                  pbVar3 = (byte *)((int)ppbVar32 + -1);
                  ppbVar39 = (byte **)ppbRam2013d330[1];
                  if (((uint)pbVar3 & (uint)ppbVar32) != 0) {
                    if (ppbVar32 <= ppbVar39) {
                      ppbVar39 = (byte **)((int)ppbVar39 -
                                          (int)ppbVar32 * ((uint)ppbVar39 / (uint)ppbVar32));
                    }
                    ppbRam2013d328[(int)ppbVar39] = (byte *)0x2013d330;
                    ppbVar28 = (byte **)*ppbVar19;
joined_r0x0c8c0caa:
                    if (ppbVar28 != (byte **)0x0) {
                      do {
                        ppbVar7 = (byte **)ppbVar28[1];
                        if (ppbVar32 <= ppbVar7) {
                          ppbVar7 = (byte **)((int)ppbVar7 -
                                             (int)ppbVar32 * ((uint)ppbVar7 / (uint)ppbVar32));
                        }
                        if (ppbVar7 != ppbVar39) {
                          if (ppbRam2013d328[(int)ppbVar7] != (byte *)0x0) goto code_r0x0c8c0cc0;
                          ppbRam2013d328[(int)ppbVar7] = (byte *)ppbVar19;
                        }
                        ppbVar27 = (byte **)*ppbVar28;
                        ppbVar39 = ppbVar7;
                        ppbVar19 = ppbVar28;
                        ppbVar28 = ppbVar27;
                        if (ppbVar27 == (byte **)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c8c0cfe;
                  }
LAB_0c8c17aa:
                  ppbVar28 = ppbRam2013d330;
                  uVar21 = (uint)ppbVar39 & (uint)pbVar3;
                  ppbRam2013d328[uVar21] = (byte *)0x2013d330;
                  ppbVar19 = (byte **)*ppbVar28;
joined_r0x0c8c17be:
                  if (ppbVar19 != (byte **)0x0) {
                    do {
                      uVar36 = (uint)pbVar3 & (uint)ppbVar19[1];
                      if (uVar36 != uVar21) {
                        if (ppbRam2013d328[uVar36] != (byte *)0x0) goto code_r0x0c8c17d4;
                        ppbRam2013d328[uVar36] = (byte *)ppbVar28;
                      }
                      ppbVar39 = (byte **)*ppbVar19;
                      uVar21 = uVar36;
                      ppbVar28 = ppbVar19;
                      ppbVar19 = ppbVar39;
                      if (ppbVar39 == (byte **)0x0) break;
                    } while( true );
                  }
                }
              }
              else {
                ppbVar7 = (byte **)((int)ppbVar32 + -1);
                if (((uint)ppbVar7 & (uint)ppbVar32) != 0) {
                  ppbVar32 = (byte **)FUN_0c14b6ec(ppbVar32);
                }
                if (ppbRam2013d32c < ppbVar32) {
                  cVar45 = (byte **)0x3fffffff < ppbVar32;
                  if ((bool)cVar45) goto LAB_0c8c2b72;
                  ppbVar19 = (byte **)FUN_0c689664((int)ppbVar32 << 2);
                  bVar44 = ppbRam2013d328 != (byte **)0x0;
                  ppbVar39 = ppbRam2013d328;
                  ppbRam2013d328 = ppbVar19;
                  if (bVar44) goto LAB_0c8c0c4e;
LAB_0c8c0c58:
                  ppbRam2013d32c = ppbVar32;
                  *ppbRam2013d328 = (byte *)0x0;
                  if (ppbVar32 != (byte **)0x1) goto LAB_0c8c0c68;
                  if (ppbRam2013d330 != (byte **)0x0) {
                    pbVar3 = (byte *)0x0;
                    ppbVar39 = (byte **)ppbRam2013d330[1];
                    goto LAB_0c8c17aa;
                  }
                }
                else {
LAB_0c8c1210:
                  ppbVar39 = ppbRam2013d32c;
                  if (ppbVar32 < ppbRam2013d32c) {
                    fVar46 = (float)FPRoundInt((float)uRam2013d334 / fRam2013d338,0x20,1,0);
                    ppbVar28 = (byte **)((uint)(0.0 < fVar46) * (int)fVar46);
                    if ((ppbRam2013d32c < (byte **)0x3) ||
                       (ppbVar7 = (byte **)((int)ppbRam2013d32c + -1),
                       ((uint)ppbVar7 & (uint)ppbRam2013d32c) != 0)) {
                      ppbVar28 = (byte **)FUN_0c14b6ec();
                      if (ppbVar32 < ppbVar28) {
LAB_0c8c133e:
                        ppbVar32 = ppbVar28;
                        if (ppbVar39 <= ppbVar28) goto LAB_0c8c0cfe;
                      }
                      else {
LAB_0c8c19ee:
                        ppbVar39 = ppbRam2013d328;
                        if (ppbVar32 == (byte **)0x0) {
                          if (ppbRam2013d328 == (byte **)0x0) {
                            ppbVar28 = (byte **)0x0;
                            ppbRam2013d328 = ppbVar32;
                          }
                          else {
                            ppbRam2013d328 = ppbVar32;
                            FUN_0c688864(ppbVar39,(int)ppbRam2013d32c << 2);
                            ppbVar28 = ppbRam2013d328;
                          }
                          ppbStack_174 = (byte **)((int)ppbVar43 << 2);
                          ppbVar39 = (byte **)0x0;
                          ppbRam2013d32c = ppbVar32;
                          goto LAB_0c8c0a58;
                        }
                      }
LAB_0c8c1260:
                      cVar45 = (byte **)0x3fffffff < ppbVar32;
                      if ((bool)cVar45) goto LAB_0c8c2b72;
                    }
                    else {
                      if ((byte **)0x1 < ppbVar28) {
                        ppbVar7 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar28 + -1)));
                        ppbVar28 = (byte **)(1 << ((uint)ppbVar7 & 0xff));
                        if (ppbVar32 < ppbVar28) goto LAB_0c8c133e;
                        goto LAB_0c8c1260;
                      }
                      if (ppbVar28 <= ppbVar32) goto LAB_0c8c19ee;
                      ppbVar32 = (byte **)0x1;
                    }
                    ppbVar39 = (byte **)FUN_0c689664((int)ppbVar32 * 4);
                    ppbVar19 = ppbRam2013d328;
                    bVar44 = ppbRam2013d328 != (byte **)0x0;
                    ppbRam2013d328 = ppbVar39;
                    if (bVar44) {
                      FUN_0c688864(ppbVar19,(int)ppbRam2013d32c << 2);
                    }
                    ppbRam2013d32c = ppbVar32;
                    *ppbRam2013d328 = (byte *)0x0;
                    if (ppbVar32 == (byte **)0x1) {
                      if (ppbRam2013d330 != (byte **)0x0) {
                        pbVar3 = (byte *)0x0;
                        ppbVar19 = (byte **)ppbRam2013d330[1];
LAB_0c8c28fa:
                        ppbVar39 = ppbRam2013d330;
                        ppbRam2013d328[(uint)ppbVar19 & (uint)pbVar3] = (byte *)0x2013d330;
                        uVar21 = (uint)ppbVar19 & (uint)pbVar3;
                        ppbVar19 = (byte **)*ppbVar39;
                        while (ppbVar28 = ppbVar19, ppbVar28 != (byte **)0x0) {
                          uVar36 = (uint)pbVar3 & (uint)ppbVar28[1];
                          if (uVar36 != uVar21) {
                            if (ppbRam2013d328[uVar36] == (byte *)0x0) {
                              ppbRam2013d328[uVar36] = (byte *)ppbVar39;
                            }
                            else {
                              *ppbVar39 = *ppbVar28;
                              *ppbVar28 = *(byte **)ppbRam2013d328[uVar36];
                              *(byte ***)ppbRam2013d328[uVar36] = ppbVar28;
                              uVar36 = uVar21;
                              ppbVar28 = ppbVar39;
                            }
                          }
                          uVar21 = uVar36;
                          ppbVar39 = ppbVar28;
                          ppbVar19 = (byte **)*ppbVar28;
                        }
                      }
                    }
                    else {
                      iVar2 = 4;
                      do {
                        pbVar3 = (byte *)((int)ppbRam2013d328 + iVar2);
                        pbVar3[0] = 0;
                        ppbVar39 = ppbRam2013d330;
                        pbVar3[1] = 0;
                        pbVar3[2] = 0;
                        pbVar3[3] = 0;
                        iVar2 = iVar2 + 4;
                      } while ((int)ppbVar32 * 4 != iVar2);
                      if (ppbRam2013d330 != (byte **)0x0) {
                        pbVar3 = (byte *)((int)ppbVar32 + -1);
                        ppbVar19 = (byte **)ppbRam2013d330[1];
                        if (((uint)pbVar3 & (uint)ppbVar32) == 0) goto LAB_0c8c28fa;
                        if (ppbVar32 <= ppbVar19) {
                          ppbVar19 = (byte **)((int)ppbVar19 -
                                              (int)ppbVar32 * ((uint)ppbVar19 / (uint)ppbVar32));
                        }
                        ppbRam2013d328[(int)ppbVar19] = (byte *)0x2013d330;
                        ppbVar28 = (byte **)*ppbVar39;
                        while (ppbVar7 = ppbVar28, ppbVar7 != (byte **)0x0) {
                          ppbVar27 = (byte **)ppbVar7[1];
                          if (ppbVar32 <= ppbVar27) {
                            ppbVar27 = (byte **)((int)ppbVar27 -
                                                (int)ppbVar32 * ((uint)ppbVar27 / (uint)ppbVar32));
                          }
                          if (ppbVar27 != ppbVar19) {
                            if (ppbRam2013d328[(int)ppbVar27] == (byte *)0x0) {
                              ppbRam2013d328[(int)ppbVar27] = (byte *)ppbVar39;
                            }
                            else {
                              *ppbVar39 = *ppbVar7;
                              *ppbVar7 = *(byte **)ppbRam2013d328[(int)ppbVar27];
                              *(byte ***)ppbRam2013d328[(int)ppbVar27] = ppbVar7;
                              ppbVar27 = ppbVar19;
                              ppbVar7 = ppbVar39;
                            }
                          }
                          ppbVar19 = ppbVar27;
                          ppbVar39 = ppbVar7;
                          ppbVar28 = (byte **)*ppbVar7;
                        }
                      }
                    }
                  }
                }
              }
LAB_0c8c0cfe:
              ppbVar39 = ppbRam2013d32c;
              ppbVar28 = ppbRam2013d328;
              if (((uint)((int)ppbRam2013d32c + -1) & (uint)ppbRam2013d32c) == 0) {
                ppbVar43 = (byte **)((uint)ppbVar43 & (uint)((int)ppbRam2013d32c + -1));
LAB_0c8c1090:
                ppbStack_174 = (byte **)((int)ppbVar43 << 2);
                goto LAB_0c8c0a58;
              }
              if (ppbVar43 < ppbRam2013d32c) goto LAB_0c8c1090;
              iVar2 = (int)ppbVar43 - (int)ppbRam2013d32c * ((uint)ppbVar43 / (uint)ppbRam2013d32c);
              ppbStack_174 = (byte **)(iVar2 * 4);
              pbVar3 = ppbRam2013d328[iVar2];
              if (pbVar3 != (byte *)0x0) goto LAB_0c8c0a60;
LAB_0c8c0d26:
              *ppbVar26 = (byte *)ppbRam2013d330;
              pbVar3 = (byte *)((int)ppbVar28 + (int)ppbStack_174);
              ppbRam2013d330 = ppbVar26;
              pbVar3[0] = 0x30;
              ppbVar28 = ppbRam2013d328;
              pbVar3[1] = 0xd3;
              pbVar3[2] = 0x13;
              pbVar3[3] = 0x20;
              ppbVar19 = ppbStack_174;
              if (*ppbVar26 != (byte *)0x0) {
                ppbVar19 = *(byte ***)(*ppbVar26 + 4);
                if (((uint)ppbVar39 & (uint)((int)ppbVar39 + -1)) == 0) {
                  ppbVar19 = (byte **)((uint)ppbVar19 & (uint)((int)ppbVar39 + -1));
                }
                else if (ppbVar39 <= ppbVar19) {
                  ppbVar19 = (byte **)((int)ppbVar19 -
                                      (int)ppbVar39 * ((uint)ppbVar19 / (uint)ppbVar39));
                }
                ppbRam2013d328[(int)ppbVar19] = (byte *)ppbVar26;
                ppbVar19 = ppbVar28;
              }
            }
            uRam2013d334 = uRam2013d334 + 1;
LAB_0c8c0a6c:
            if ((int)auStack_134 << 0x1f < 0) {
              FUN_0c688864(auStack_12c,(uint)auStack_134 & 0xfffffffe);
              ppbVar7 = (byte **)((uint)pbRam2013d31c & 0xff);
              if (-1 < (int)ppbVar7 << 0x1f) goto LAB_0c8c0a80;
LAB_0c8c26e6:
              pbVar3 = pbRam2013d324;
              ppbVar39 = ppbRam2013d320;
              if (ppbRam2013d320 < (byte **)0xb) {
                uStack_d0 = (byte *)CONCAT31(uStack_d0._1_3_,(char)((int)ppbRam2013d320 << 1));
                puVar9 = (undefined *)((int)&uStack_d0 + 1);
              }
              else {
                cVar45 = (byte **)0xffffffee < ppbRam2013d320;
                ppbVar43 = (byte **)0x2013d31c;
                ppbVar26 = ppbRam2013d320;
                if ((byte **)0xffffffef < ppbRam2013d320) goto LAB_0c8c2b72;
                ppbVar19 = ppbRam2013d320 + 4;
                puVar9 = (undefined *)FUN_0c689664((uint)ppbVar19 & 0xfffffff0);
                uStack_d0 = (byte *)((uint)ppbVar19 & 0xfffffff0 | 1);
                ppbStack_cc = ppbVar39;
                puStack_c8 = puVar9;
              }
              func_0x0c4c7d80(puVar9,pbVar3,(byte *)((int)ppbVar39 + 1));
            }
            else {
              ppbVar7 = (byte **)((uint)pbRam2013d31c & 0xff);
              if ((int)ppbVar7 << 0x1f < 0) goto LAB_0c8c26e6;
LAB_0c8c0a80:
              *ppbStack_180 = pbRam2013d31c;
              ppbStack_180[1] = (byte *)ppbRam2013d320;
              ppbStack_180[2] = pbRam2013d324;
            }
            ppbVar19 = (byte **)FUN_0c8cb898();
            FUN_0c8bd73c(ppbStack_180,0x2013d350);
            if ((int)uStack_d0 << 0x1f < 0) {
              FUN_0c688864(puStack_c8,(uint)uStack_d0 & 0xfffffffe);
            }
            pbVar3 = pbRam2013d324;
            ppbVar39 = ppbRam2013d320;
            ppbVar43 = (byte **)0x2013d31c;
            if ((int)((uint)pbRam2013d31c & 0xff) << 0x1f < 0) {
              if (ppbRam2013d320 < (byte **)0xb) {
                uStack_d0 = (byte *)CONCAT31(uStack_d0._1_3_,(char)((int)ppbRam2013d320 << 1));
                puVar9 = (undefined *)((int)&uStack_d0 + 1);
              }
              else {
                cVar45 = (byte **)0xffffffee < ppbRam2013d320;
                ppbVar7 = (byte **)((uint)pbRam2013d31c & 0xff);
                ppbVar26 = ppbRam2013d320;
                if ((byte **)0xffffffef < ppbRam2013d320) goto LAB_0c8c2b72;
                ppbVar19 = ppbRam2013d320 + 4;
                puVar9 = (undefined *)FUN_0c689664((uint)ppbVar19 & 0xfffffff0);
                uStack_d0 = (byte *)((uint)ppbVar19 & 0xfffffff0 | 1);
                ppbStack_cc = ppbVar39;
                puStack_c8 = puVar9;
              }
              func_0x0c4c7d80(puVar9,pbVar3,(byte *)((int)ppbVar39 + 1));
            }
            else {
              *ppbStack_180 = pbRam2013d31c;
              ppbStack_180[1] = (byte *)ppbRam2013d320;
              ppbStack_180[2] = pbRam2013d324;
            }
            uVar4 = FUN_0c8cb8ac();
            FUN_0c8be300(ppbStack_180,0x2013d33c,uVar4);
            if ((int)uStack_d0 << 0x1f < 0) {
              FUN_0c688864(puStack_c8,(uint)uStack_d0 & 0xfffffffe);
            }
            pbVar3 = pbRam2013d324;
            ppbVar39 = ppbRam2013d320;
            ppbVar19 = (byte **)((int)((uint)pbRam2013d31c & 0xff) << 0x1f);
            if (-1 < (int)ppbVar19) {
              *ppbStack_180 = pbRam2013d31c;
              ppbStack_180[1] = (byte *)ppbRam2013d320;
              ppbStack_180[2] = pbRam2013d324;
              goto LAB_0c8c0ade;
            }
            if (ppbRam2013d320 < (byte **)0xb) {
              uStack_d0 = (byte *)CONCAT31(uStack_d0._1_3_,(char)((int)ppbRam2013d320 << 1));
              puVar9 = (undefined *)((int)&uStack_d0 + 1);
            }
            else {
              cVar45 = (byte **)0xffffffee < ppbRam2013d320;
              ppbVar7 = (byte **)((uint)pbRam2013d31c & 0xff);
              ppbVar26 = ppbRam2013d320;
              if ((byte **)0xffffffef < ppbRam2013d320) goto LAB_0c8c2b72;
              ppbVar19 = ppbRam2013d320 + 4;
              puVar9 = (undefined *)FUN_0c689664((uint)ppbVar19 & 0xfffffff0);
              uStack_d0 = (byte *)((uint)ppbVar19 & 0xfffffff0 | 1);
              ppbStack_cc = ppbVar39;
              puStack_c8 = puVar9;
            }
            func_0x0c4c7d80(puVar9,pbVar3,(byte *)((int)ppbVar39 + 1));
LAB_0c8c0ade:
            uVar4 = FUN_0c8cb8ac();
            FUN_0c8befec(ppbStack_180,0x2013d328,uVar4);
            if ((int)uStack_d0 << 0x1f < 0) {
              FUN_0c688864(puStack_c8,(uint)uStack_d0 & 0xfffffffe);
              return;
            }
            return;
          }
          do {
            ppbRam2013d328[(int)ppbVar39] = (byte *)0x0;
            ppbVar28 = ppbRam2013d330;
            ppbVar39 = (byte **)((int)ppbVar39 + 1);
          } while (ppbVar19 != ppbVar39);
          ppbRam2013d330 = (byte **)0x0;
          uRam2013d334 = 0;
          if (ppbVar28 == (byte **)0x0) goto LAB_0c8c08ee;
          ppbVar39 = ppbVar28 + 2;
          FUN_0c15daf8(ppbVar39,auStack_134);
          ppbVar28[5] = pbStack_128;
          *(byte *)(ppbVar28 + 6) = (byte)pbStack_124;
          if ((int)((uint)*(byte *)(ppbVar28 + 2) << 0x1f) < 0) {
            ppbVar32 = (byte **)ppbVar28[3];
            ppbVar7 = (byte **)ppbVar28[4];
          }
          else {
            ppbVar32 = (byte **)(uint)(*(byte *)(ppbVar28 + 2) >> 1);
            ppbVar7 = (byte **)((int)ppbVar28 + 9);
          }
          ppbVar27 = (byte **)*ppbVar28;
          ppbVar19 = ppbVar7;
          ppbVar26 = ppbVar32;
          if ((byte **)0x3 < ppbVar32) {
            ppbVar8 = (byte **)(((uint)(ppbVar32 + -1) & 0xfffffffc) + 4 + (int)ppbVar7);
            ppbVar43 = ppbVar32;
            do {
              ppbVar19 = ppbVar7 + 1;
              ppbVar43 = (byte **)((int)ppbVar43 * 0x5bd1e995 ^
                                  ((int)*ppbVar7 * 0x5bd1e995 ^
                                  (uint)((int)*ppbVar7 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
              ppbVar7 = ppbVar19;
            } while (ppbVar19 != ppbVar8);
            ppbVar26 = (byte **)((uint)ppbVar32 & 3);
            ppbVar7 = ppbVar8;
            ppbVar32 = ppbVar43;
          }
          if (ppbVar26 == (byte **)0x2) {
LAB_0c8c14d0:
            ppbVar32 = (byte **)((uint)ppbVar32 ^ (uint)*(byte *)((int)ppbVar7 + 1) << 8);
LAB_0c8c0672:
            ppbVar19 = (byte **)0x5bd1e995;
            ppbVar32 = (byte **)(((uint)*(byte *)ppbVar7 ^ (uint)ppbVar32) * 0x5bd1e995);
          }
          else {
            if (ppbVar26 == (byte **)0x3) {
              ppbVar32 = (byte **)((uint)ppbVar32 ^ (uint)*(byte *)((int)ppbVar7 + 2) << 0x10);
              goto LAB_0c8c14d0;
            }
            if (ppbVar26 == (byte **)0x1) goto LAB_0c8c0672;
          }
          uVar21 = ((uint)ppbVar32 ^ (uint)ppbVar32 >> 0xd) * 0x5bd1e995;
          ppbVar7 = (byte **)(uVar21 ^ uVar21 >> 0xf);
          ppbVar28[1] = (byte *)ppbVar7;
          ppbVar32 = ppbRam2013d32c;
          ppbVar8 = ppbVar28;
          if (ppbRam2013d32c != (byte **)0x0) {
            ppbStack_174 = (byte **)((int)ppbRam2013d32c + -1);
            uVar21 = (uint)ppbRam2013d32c & (uint)ppbStack_174;
            if (uVar21 == 0) {
              ppbVar43 = (byte **)((uint)ppbStack_174 & (uint)ppbVar7);
            }
            else {
              ppbVar43 = ppbVar7;
              if (ppbRam2013d32c <= ppbVar7) {
                ppbVar43 = (byte **)((int)ppbVar7 -
                                    (int)ppbRam2013d32c * ((uint)ppbVar7 / (uint)ppbRam2013d32c));
              }
            }
            ppbVar33 = ppbRam2013d328;
            ppbVar15 = ppbStack_174;
            ppbVar19 = ppbVar43;
            if ((ppbRam2013d328[(int)ppbVar43] != (byte *)0x0) &&
               (ppbVar26 = *(byte ***)ppbRam2013d328[(int)ppbVar43], ppbVar26 != (byte **)0x0)) {
              ppbStack_17c = ppbVar28;
              ppbStack_188 = ppbRam2013d328;
              ppbStack_184 = ppbStack_174;
              ppbStack_178 = ppbVar27;
              do {
                ppbVar29 = (byte **)ppbVar26[1];
                ppbVar27 = ppbStack_178;
                if (ppbVar7 != ppbVar29) {
                  ppbVar33 = ppbStack_188;
                  ppbVar15 = ppbStack_184;
                  ppbVar8 = ppbStack_17c;
                  if (uVar21 == 0) {
                    do {
                      ppbVar19 = ppbStack_174;
                      if ((ppbVar43 != (byte **)((uint)ppbVar29 & (uint)ppbStack_174)) ||
                         (ppbVar26 = (byte **)*ppbVar26, ppbVar26 == (byte **)0x0))
                      goto LAB_0c8c0736;
                      ppbVar29 = (byte **)ppbVar26[1];
                    } while (ppbVar7 != ppbVar29);
                  }
                  else {
                    do {
                      if (ppbVar32 <= ppbVar29) {
                        ppbVar19 = (byte **)((uint)ppbVar29 / (uint)ppbVar32);
                        ppbVar29 = (byte **)((int)ppbVar29 - (int)ppbVar32 * (int)ppbVar19);
                      }
                      if ((ppbVar43 != ppbVar29) ||
                         (ppbVar26 = (byte **)*ppbVar26, ppbVar26 == (byte **)0x0))
                      goto LAB_0c8c0736;
                      ppbVar29 = (byte **)ppbVar26[1];
                    } while (ppbVar7 != ppbVar29);
                  }
                }
                bVar1 = *(byte *)(ppbVar26 + 2);
                if ((bVar1 & 1) == 0) {
                  ppbVar19 = (byte **)(uint)(bVar1 >> 1);
                  if ((int)((uint)*(byte *)ppbVar39 << 0x1f) < 0) goto LAB_0c8c1026;
                  if (ppbVar19 != (byte **)(uint)(*(byte *)ppbVar39 >> 1)) goto LAB_0c8c0722;
                  pbVar3 = (byte *)((int)ppbVar28 + 9);
LAB_0c8c105c:
                  if (ppbVar19 == (byte **)0x0) goto LAB_0c8c089a;
                  pbVar3 = pbVar3 + -1;
                  ppbVar8 = ppbVar26 + 2;
                  while( true ) {
                    ppbVar8 = (byte **)((int)ppbVar8 + 1);
                    pbVar3 = pbVar3 + 1;
                    if (*(byte *)ppbVar8 != *pbVar3) break;
                    if ((byte *)((int)ppbVar26 + (int)((int)ppbVar19 + (8 - (int)ppbVar8))) ==
                        (byte *)0x0) goto LAB_0c8c089a;
                  }
                }
                else {
                  ppbVar19 = (byte **)ppbVar26[3];
                  if ((int)((uint)*(byte *)ppbVar39 << 0x1f) < 0) {
LAB_0c8c1026:
                    if ((byte **)ppbVar28[3] == ppbVar19) {
                      pbVar3 = ppbVar28[4];
                      if ((bVar1 & 1) == 0) goto LAB_0c8c105c;
                      pbVar42 = ppbVar26[4];
                      goto LAB_0c8c0718;
                    }
                  }
                  else if (ppbVar19 == (byte **)(uint)(*(byte *)ppbVar39 >> 1)) {
                    pbVar42 = ppbVar26[4];
                    pbVar3 = (byte *)((int)ppbVar28 + 9);
LAB_0c8c0718:
                    iVar2 = FUN_0c130b48(pbVar42,pbVar3);
                    ppbVar27 = ppbStack_178;
                    if (iVar2 == 0) goto LAB_0c8c089a;
                  }
                }
LAB_0c8c0722:
                ppbVar26 = (byte **)*ppbVar26;
                ppbVar33 = ppbStack_188;
                ppbVar15 = ppbStack_184;
                ppbVar8 = ppbStack_17c;
                ppbVar27 = ppbStack_178;
              } while (ppbVar26 != (byte **)0x0);
            }
LAB_0c8c0736:
            fVar47 = (float)(uRam2013d334 + 1);
            fVar46 = (float)ppbVar32 * fRam2013d338;
            if (fVar47 == fVar46 || fVar47 < fVar46 != (NAN(fVar47) || NAN(fVar46)))
            goto LAB_0c8c086c;
            ppbVar43 = (byte **)((int)ppbVar32 * 2);
            ppbVar28 = ppbVar8;
            if (ppbVar32 < (byte **)0x3) goto LAB_0c8c170e;
            fVar46 = (float)FPRoundInt(fVar47 / fRam2013d338,0x20,1,0);
            ppbVar7 = (byte **)((uint)(0.0 < fVar46) * (int)fVar46);
            if (((uint)ppbStack_174 & (uint)ppbVar32) != 0) {
              ppbVar43 = (byte **)((int)ppbVar43 + 1);
            }
            if (ppbVar43 < ppbVar7) {
              ppbVar43 = ppbVar7;
            }
            if (ppbVar43 != (byte **)0x1) goto LAB_0c8c0792;
            ppbVar43 = (byte **)0x2;
LAB_0c8c1544:
            fVar46 = (float)FPRoundInt((float)uRam2013d334 / fRam2013d338,0x20,1,0);
            ppbVar39 = (byte **)((uint)(0.0 < fVar46) * (int)fVar46);
            ppbVar26 = ppbVar43;
            if (((byte **)0x2 < ppbVar32) &&
               (ppbVar7 = (byte **)((int)ppbVar32 + -1), ((uint)ppbVar7 & (uint)ppbVar32) == 0)) {
              if ((byte **)0x1 < ppbVar39) {
                ppbVar7 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar39 + -1)));
                ppbVar28 = (byte **)(1 << ((uint)ppbVar7 & 0xff));
                if (ppbVar43 < ppbVar28) goto LAB_0c8c1af0;
                goto LAB_0c8c1af6;
              }
              if (ppbVar39 <= ppbVar43) goto LAB_0c8c1574;
              ppbVar26 = (byte **)0x1;
LAB_0c8c1afe:
              ppbVar39 = (byte **)FUN_0c689664((int)ppbVar26 * 4);
              ppbVar19 = ppbRam2013d328;
              bVar44 = ppbRam2013d328 != (byte **)0x0;
              ppbRam2013d328 = ppbVar39;
              if (bVar44) {
                FUN_0c688864(ppbVar19,(int)ppbRam2013d32c << 2);
              }
              pbVar3 = (byte *)0x0;
              ppbRam2013d32c = ppbVar26;
              *ppbRam2013d328 = (byte *)0x0;
              if (ppbVar26 == (byte **)0x1) {
                ppbVar32 = ppbRam2013d32c;
                if (ppbRam2013d330 != (byte **)0x0) {
                  ppbVar19 = (byte **)ppbRam2013d330[1];
LAB_0c8c2a16:
                  ppbVar39 = ppbRam2013d330;
                  ppbRam2013d328[(uint)ppbVar19 & (uint)pbVar3] = (byte *)0x2013d330;
                  uVar21 = (uint)ppbVar19 & (uint)pbVar3;
                  ppbVar19 = (byte **)*ppbVar39;
                  while (ppbVar26 = ppbVar19, ppbVar32 = ppbRam2013d32c, ppbVar26 != (byte **)0x0) {
                    uVar36 = (uint)ppbVar26[1] & (uint)pbVar3;
                    if (uVar36 != uVar21) {
                      if (ppbRam2013d328[uVar36] == (byte *)0x0) {
                        ppbRam2013d328[uVar36] = (byte *)ppbVar39;
                      }
                      else {
                        *ppbVar39 = *ppbVar26;
                        *ppbVar26 = *(byte **)ppbRam2013d328[uVar36];
                        *(byte ***)ppbRam2013d328[uVar36] = ppbVar26;
                        ppbVar26 = ppbVar39;
                        uVar36 = uVar21;
                      }
                    }
                    uVar21 = uVar36;
                    ppbVar39 = ppbVar26;
                    ppbVar19 = (byte **)*ppbVar26;
                  }
                }
              }
              else {
                iVar2 = 4;
                do {
                  pbVar3 = (byte *)((int)ppbRam2013d328 + iVar2);
                  pbVar3[0] = 0;
                  ppbVar39 = ppbRam2013d330;
                  pbVar3[1] = 0;
                  pbVar3[2] = 0;
                  pbVar3[3] = 0;
                  iVar2 = iVar2 + 4;
                } while ((int)ppbVar26 * 4 - iVar2 != 0);
                ppbVar32 = ppbRam2013d32c;
                if (ppbRam2013d330 != (byte **)0x0) {
                  pbVar3 = (byte *)((int)ppbVar26 + -1);
                  ppbVar19 = (byte **)ppbRam2013d330[1];
                  if (((uint)pbVar3 & (uint)ppbVar26) == 0) goto LAB_0c8c2a16;
                  if (ppbVar26 <= ppbVar19) {
                    ppbVar19 = (byte **)((int)ppbVar19 -
                                        (int)ppbVar26 * ((uint)ppbVar19 / (uint)ppbVar26));
                  }
                  ppbRam2013d328[(int)ppbVar19] = (byte *)0x2013d330;
                  ppbVar28 = (byte **)*ppbVar39;
                  while (ppbVar7 = ppbVar28, ppbVar32 = ppbRam2013d32c, ppbVar7 != (byte **)0x0) {
                    ppbVar32 = (byte **)ppbVar7[1];
                    if (ppbVar26 <= ppbVar32) {
                      ppbVar32 = (byte **)((int)ppbVar32 -
                                          (int)ppbVar26 * ((uint)ppbVar32 / (uint)ppbVar26));
                    }
                    if (ppbVar32 != ppbVar19) {
                      if (ppbRam2013d328[(int)ppbVar32] == (byte *)0x0) {
                        ppbRam2013d328[(int)ppbVar32] = (byte *)ppbVar39;
                      }
                      else {
                        *ppbVar39 = *ppbVar7;
                        *ppbVar7 = *(byte **)ppbRam2013d328[(int)ppbVar32];
                        *(byte ***)ppbRam2013d328[(int)ppbVar32] = ppbVar7;
                        ppbVar7 = ppbVar39;
                        ppbVar32 = ppbVar19;
                      }
                    }
                    ppbVar19 = ppbVar32;
                    ppbVar39 = ppbVar7;
                    ppbVar28 = (byte **)*ppbVar7;
                  }
                }
              }
              goto LAB_0c8c085e;
            }
            ppbVar28 = (byte **)FUN_0c14b6ec(ppbVar39);
            ppbVar39 = ppbVar7;
            if (ppbVar43 < ppbVar28) {
LAB_0c8c1af0:
              bVar44 = ppbVar32 <= ppbVar28;
              ppbVar26 = ppbVar28;
              ppbVar32 = ppbRam2013d32c;
              if (bVar44) goto LAB_0c8c085e;
LAB_0c8c1af6:
              cVar45 = (byte **)0x3fffffff < ppbVar26;
              if ((bool)cVar45) goto LAB_0c8c2b72;
              goto LAB_0c8c1afe;
            }
LAB_0c8c1574:
            ppbVar28 = ppbRam2013d328;
            ppbVar7 = ppbVar39;
            if (ppbVar43 != (byte **)0x0) goto LAB_0c8c1af6;
            if (ppbRam2013d328 == (byte **)0x0) {
              ppbVar33 = (byte **)0x0;
              ppbRam2013d328 = ppbVar43;
            }
            else {
              ppbRam2013d328 = ppbVar43;
              FUN_0c688864(ppbVar28,(int)ppbRam2013d32c << 2);
              ppbVar33 = ppbRam2013d328;
            }
            ppbVar32 = (byte **)0x0;
            ppbVar15 = (byte **)0xffffffff;
            ppbVar7 = (byte **)ppbVar8[1];
            ppbRam2013d32c = ppbVar43;
LAB_0c8c159c:
            ppbVar7 = (byte **)((uint)ppbVar7 & (uint)ppbVar15);
            pbVar3 = ppbVar33[(int)ppbVar7];
            uVar21 = 0;
            if (pbVar3 == (byte *)0x0) {
LAB_0c8c15ac:
              *ppbVar8 = (byte *)ppbRam2013d330;
              ppbRam2013d330 = ppbVar8;
              ppbRam2013d328[(int)ppbVar7] = (byte *)0x2013d330;
              ppbVar39 = ppbRam2013d328;
              ppbVar19 = (byte **)0x0;
              if (*ppbVar8 != (byte *)0x0) {
                ppbVar19 = *(byte ***)(*ppbVar8 + 4);
                if (uVar21 == 0) {
                  ppbVar19 = (byte **)((uint)ppbVar19 & (uint)ppbVar15);
                }
                else if (ppbVar32 <= ppbVar19) {
                  ppbVar19 = (byte **)((int)ppbVar19 -
                                      (int)ppbVar32 * ((uint)ppbVar19 / (uint)ppbVar32));
                }
                ppbRam2013d328[(int)ppbVar19] = (byte *)ppbVar8;
                ppbVar19 = ppbVar39;
              }
            }
            else {
LAB_0c8c088a:
              ppbVar19 = *(byte ***)pbVar3;
              *ppbVar8 = (byte *)ppbVar19;
              *(byte ***)pbVar3 = ppbVar8;
            }
            uRam2013d334 = uRam2013d334 + 1;
LAB_0c8c089a:
            if (ppbVar27 != (byte **)0x0) {
              ppbVar19 = (byte **)(uint)*(byte *)(ppbVar27 + 2);
              ppbVar39 = (byte **)*ppbVar27;
              if ((int)ppbVar19 << 0x1f < 0) goto LAB_0c8c08ce;
              while (FUN_0c688864(ppbVar27,0x1c), ppbVar27 = ppbVar39, ppbVar39 != (byte **)0x0) {
                while( true ) {
                  ppbVar19 = (byte **)(uint)*(byte *)(ppbVar27 + 2);
                  ppbVar39 = (byte **)*ppbVar27;
                  if (-1 < (int)ppbVar19 << 0x1f) break;
LAB_0c8c08ce:
                  FUN_0c688864(ppbVar27[4],(uint)ppbVar27[2] & 0xfffffffe);
                  FUN_0c688864(ppbVar27,0x1c);
                  ppbVar27 = ppbVar39;
                  if (ppbVar39 == (byte **)0x0) goto LAB_0c8c0a6c;
                }
              }
            }
            goto LAB_0c8c0a6c;
          }
          fVar47 = (float)(uRam2013d334 + 1);
          if ((int)((uint)(fRam2013d338 * 0.0 < fVar47) << 0x1f) < 0) {
            ppbVar43 = (byte **)0x0;
LAB_0c8c170e:
            ppbVar39 = (byte **)((int)ppbVar43 + 1);
            ppbVar8 = ppbVar28;
          }
          else {
            ppbVar39 = (byte **)0x1;
          }
          fVar46 = (float)FPRoundInt(fVar47 / fRam2013d338,0x20,1,0);
          ppbVar43 = (byte **)((uint)(0.0 < fVar46) * (int)fVar46);
          if (ppbVar43 < ppbVar39) {
            ppbVar43 = ppbVar39;
          }
          if (ppbVar43 == (byte **)0x1) {
            if ((byte **)0x1 < ppbVar32) {
              ppbVar43 = (byte **)0x2;
              ppbVar7 = (byte **)0x1;
              goto LAB_0c8c153e;
            }
            ppbVar19 = (byte **)FUN_0c689664(8);
            if (ppbRam2013d328 != (byte **)0x0) {
              ppbVar43 = (byte **)0x2;
              ppbVar39 = ppbRam2013d328;
              ppbRam2013d328 = ppbVar19;
LAB_0c8c07b6:
              FUN_0c688864(ppbVar39,(int)ppbRam2013d32c << 2);
              goto LAB_0c8c07c0;
            }
            ppbVar43 = (byte **)0x2;
            ppbRam2013d328 = ppbVar19;
            *ppbVar19 = (byte *)0x0;
            ppbRam2013d32c = (byte **)0x2;
LAB_0c8c07cc:
            iVar2 = 4;
            do {
              pbVar3 = (byte *)((int)ppbRam2013d328 + iVar2);
              pbVar3[0] = 0;
              ppbVar19 = ppbRam2013d330;
              pbVar3[1] = 0;
              pbVar3[2] = 0;
              pbVar3[3] = 0;
              iVar2 = iVar2 + 4;
            } while ((int)ppbVar43 * 4 - iVar2 != 0);
            ppbVar32 = ppbRam2013d32c;
            if (ppbRam2013d330 != (byte **)0x0) {
              pbVar3 = (byte *)((int)ppbVar43 + -1);
              ppbVar39 = (byte **)ppbRam2013d330[1];
              if (((uint)pbVar3 & (uint)ppbVar43) != 0) {
                if (ppbVar43 <= ppbVar39) {
                  ppbVar39 = (byte **)((int)ppbVar39 -
                                      (int)ppbVar43 * ((uint)ppbVar39 / (uint)ppbVar43));
                }
                ppbRam2013d328[(int)ppbVar39] = (byte *)0x2013d330;
                ppbVar26 = (byte **)*ppbVar19;
joined_r0x0c8c07fe:
                ppbVar32 = ppbRam2013d32c;
                if (ppbVar26 != (byte **)0x0) {
                  do {
                    ppbVar28 = (byte **)ppbVar26[1];
                    if (ppbVar43 <= ppbVar28) {
                      ppbVar28 = (byte **)((int)ppbVar28 -
                                          (int)ppbVar43 * ((uint)ppbVar28 / (uint)ppbVar43));
                    }
                    if (ppbVar28 != ppbVar39) {
                      if (ppbRam2013d328[(int)ppbVar28] != (byte *)0x0) goto code_r0x0c8c0824;
                      ppbRam2013d328[(int)ppbVar28] = (byte *)ppbVar19;
                    }
                    ppbVar7 = (byte **)*ppbVar26;
                    ppbVar19 = ppbVar26;
                    ppbVar26 = ppbVar7;
                    ppbVar32 = ppbRam2013d32c;
                    ppbVar39 = ppbVar28;
                    if (ppbVar7 == (byte **)0x0) break;
                  } while( true );
                }
                goto LAB_0c8c085e;
              }
LAB_0c8c1a26:
              ppbVar19 = ppbRam2013d330;
              ppbRam2013d328[(uint)ppbVar39 & (uint)pbVar3] = (byte *)0x2013d330;
              uVar21 = (uint)ppbVar39 & (uint)pbVar3;
              ppbVar39 = (byte **)*ppbVar19;
              while (ppbVar26 = ppbVar39, ppbVar32 = ppbRam2013d32c, ppbVar26 != (byte **)0x0) {
                uVar36 = (uint)ppbVar26[1] & (uint)pbVar3;
                if (uVar36 != uVar21) {
                  if (ppbRam2013d328[uVar36] == (byte *)0x0) {
                    ppbRam2013d328[uVar36] = (byte *)ppbVar19;
                  }
                  else {
                    *ppbVar19 = *ppbVar26;
                    *ppbVar26 = *(byte **)ppbRam2013d328[uVar36];
                    *(byte ***)ppbRam2013d328[uVar36] = ppbVar26;
                    ppbVar26 = ppbVar19;
                    uVar36 = uVar21;
                  }
                }
                uVar21 = uVar36;
                ppbVar19 = ppbVar26;
                ppbVar39 = (byte **)*ppbVar26;
              }
            }
LAB_0c8c085e:
            ppbVar15 = (byte **)((int)ppbVar32 + -1);
            ppbVar7 = (byte **)ppbVar8[1];
            uVar21 = (uint)ppbVar32 & (uint)ppbVar15;
            ppbVar33 = ppbRam2013d328;
LAB_0c8c086c:
            if (uVar21 == 0) goto LAB_0c8c159c;
            if (ppbVar32 <= ppbVar7) {
              ppbVar7 = (byte **)((int)ppbVar7 - (int)ppbVar32 * ((uint)ppbVar7 / (uint)ppbVar32));
            }
            pbVar3 = ppbVar33[(int)ppbVar7];
            if (pbVar3 == (byte *)0x0) goto LAB_0c8c15ac;
            goto LAB_0c8c088a;
          }
LAB_0c8c0792:
          ppbVar7 = (byte **)((int)ppbVar43 + -1);
          if (((uint)ppbVar7 & (uint)ppbVar43) != 0) {
            ppbVar43 = (byte **)FUN_0c14b6ec(ppbVar43);
            ppbVar32 = ppbRam2013d32c;
          }
          if (ppbVar43 <= ppbVar32) {
LAB_0c8c153e:
            if (ppbVar43 < ppbVar32) goto LAB_0c8c1544;
            goto LAB_0c8c085e;
          }
          cVar45 = (byte **)0x3fffffff < ppbVar43;
          if (!(bool)cVar45) {
            ppbVar19 = (byte **)FUN_0c689664((int)ppbVar43 << 2);
            bVar44 = ppbRam2013d328 != (byte **)0x0;
            ppbVar39 = ppbRam2013d328;
            ppbRam2013d328 = ppbVar19;
            if (bVar44) goto LAB_0c8c07b6;
LAB_0c8c07c0:
            pbVar3 = (byte *)0x0;
            ppbRam2013d32c = ppbVar43;
            *ppbRam2013d328 = (byte *)0x0;
            if (ppbVar43 != (byte **)0x1) goto LAB_0c8c07cc;
            ppbVar32 = ppbRam2013d32c;
            if (ppbRam2013d330 != (byte **)0x0) {
              ppbVar39 = (byte **)ppbRam2013d330[1];
              goto LAB_0c8c1a26;
            }
            goto LAB_0c8c085e;
          }
LAB_0c8c2b72:
          uVar4 = 0xc8c2b77;
          heapcheck();
          iVar22 = iRam0000001f;
          ppbVar39 = ppbRam0000001b;
          pbVar3 = pbRam00000017;
          iVar2 = iRam00000013;
          if (cVar45 == '\0') {
            piVar31 = (int *)(extraout_r1 << 0x10);
code_r0x0c8c2bd0:
            uVar21 = piVar31[1];
            uVar36 = *(uint *)(piVar31[2] + 4);
            if ((uVar21 & uVar21 - 1) == 0) {
              uVar36 = uVar36 & uVar21 - 1;
            }
            else if (uVar21 <= uVar36) {
              uVar36 = uVar36 - uVar21 * (uVar36 / uVar21);
            }
            *(int **)(*piVar31 + uVar36 * 4) = piVar31 + 2;
            pppbVar34 = pppbVar41;
LAB_0c8c2be8:
            ppbVar39 = *(byte ***)((int)pppbVar34 + 0xc);
          }
          else {
            iVar10 = 0x13;
            pppbVar35 = &ppbStack_188;
            if (cVar45 == '\0') goto LAB_0c8c2c30;
            if (cVar45 == '\0') goto LAB_0c8c2c0c;
            piVar31 = (int *)0x13;
            uStack_18c = uVar4;
            puStack_190 = (undefined1 *)&ppbStack_188;
            ppbStack_194 = ppbVar26;
            ppbStack_198 = ppbVar43;
            pppbVar34 = (byte ***)auStack_1b0;
            pppbVar41 = (byte ***)auStack_1b0;
            uStack_19c = uRam00000023;
            uRam00000023 = 0x3f800000;
            iRam00000013 = 0;
            iRam0000001f = 0;
            iStack_1ac = iVar2;
            pbStack_1a8 = pbRam00000017;
            pbRam00000017 = (byte *)0x0;
            ppbStack_1a4 = ppbRam0000001b;
            ppbRam0000001b = (byte **)0x0;
            iStack_1a0 = iVar22;
            if (iVar22 != 0) {
              pbVar42 = ppbVar39[1];
              if (((uint)pbVar3 & (uint)(pbVar3 + -1)) == 0) {
                pbVar42 = (byte *)((uint)pbVar42 & (uint)(pbVar3 + -1));
              }
              else if (pbVar3 <= pbVar42) {
                pbVar42 = pbVar42 + -((int)pbVar3 * ((uint)pbVar42 / (uint)pbVar3));
              }
              *(byte ****)(iVar2 + (int)pbVar42 * 4) = &ppbStack_1a4;
              pppbVar34 = (byte ***)auStack_1b0;
              if (iRam0000001f != 0) goto code_r0x0c8c2bd0;
              goto LAB_0c8c2be8;
            }
          }
          if (ppbVar39 != (byte **)0x0) {
            ppbVar7 = ppbVar39 + 2;
            ppbVar26 = (byte **)*ppbVar39;
            if ((int)((uint)*(byte *)(ppbVar39 + 5) << 0x1f) < 0) goto LAB_0c8c2c10;
            while (FUN_0c688864(ppbVar39,0x24), ppbVar26 != (byte **)0x0) {
              while( true ) {
                ppbVar7 = ppbVar26 + 2;
                ppbVar19 = (byte **)(uint)*(byte *)(ppbVar26 + 5);
                ppbVar43 = ppbVar26;
                ppbVar26 = (byte **)*ppbVar26;
LAB_0c8c2c0c:
                ppbVar39 = ppbVar43;
                if (-1 < (int)ppbVar19 << 0x1f) break;
LAB_0c8c2c10:
                FUN_0c688864(ppbVar7[5],(uint)ppbVar7[3] & 0xfffffffe);
                FUN_0c688864(ppbVar39,0x24);
                if (ppbVar26 == (byte **)0x0) goto LAB_0c8c2c28;
              }
            }
          }
LAB_0c8c2c28:
          iVar10 = *(int *)((int)pppbVar34 + 4);
          *(undefined4 *)((int)pppbVar34 + 4) = 0;
          pppbVar35 = pppbVar34;
          if (iVar10 == 0) {
            return;
          }
LAB_0c8c2c30:
          FUN_0c688864(iVar10,*(int *)((int)pppbVar35 + 8) << 2);
          return;
        }
      }
      ppbStack_174 = (byte **)&uStack_d0;
LAB_0c8c0264:
      ppbVar39 = ppbStack_174 + 7;
      ppbVar26 = (byte **)*ppbStack_174;
      ppbVar43 = ppbRam2013d354;
      do {
        ppbVar28 = ppbVar43;
        ppbRam2013d354 = ppbVar43;
        if (ppbVar43 != (byte **)0x0) {
          pbVar3 = (byte *)((int)ppbVar43 + -1);
          ppbVar19 = (byte **)((uint)ppbVar43 & (uint)pbVar3);
          if (ppbVar19 == (byte **)0x0) {
            ppbVar7 = (byte **)((uint)ppbVar26 & (uint)pbVar3);
          }
          else {
            ppbVar7 = ppbVar26;
            if (ppbVar43 <= ppbVar26) {
              ppbVar7 = (byte **)((int)ppbVar26 - (int)ppbVar43 * ((uint)ppbVar26 / (uint)ppbVar43))
              ;
            }
          }
          ppbVar28 = (byte **)((int)ppbVar7 << 2);
          if ((ppbRam2013d350[(int)ppbVar7] != (byte *)0x0) &&
             (piVar31 = *(int **)ppbRam2013d350[(int)ppbVar7], piVar31 != (int *)0x0)) {
            if (ppbVar19 == (byte **)0x0) {
              do {
                if (ppbVar26 == (byte **)piVar31[1]) {
                  ppbVar19 = (byte **)piVar31[2];
                  if (ppbVar26 == ppbVar19) goto joined_r0x0c8c03ce;
                }
                else {
                  ppbVar19 = (byte **)((uint)piVar31[1] & (uint)pbVar3);
                  if (ppbVar7 != ppbVar19) break;
                }
                piVar31 = (int *)*piVar31;
              } while (piVar31 != (int *)0x0);
            }
            else {
              do {
                ppbVar19 = (byte **)piVar31[1];
                if (ppbVar26 == ppbVar19) {
                  ppbVar19 = (byte **)piVar31[2];
                  if (ppbVar26 == ppbVar19) goto joined_r0x0c8c03ce;
                }
                else {
                  if (ppbVar43 <= ppbVar19) {
                    ppbVar19 = (byte **)((int)ppbVar19 -
                                        (int)ppbVar43 * ((uint)ppbVar19 / (uint)ppbVar43));
                  }
                  if (ppbVar7 != ppbVar19) break;
                }
                piVar31 = (int *)*piVar31;
              } while (piVar31 != (int *)0x0);
            }
          }
        }
        ppbVar32 = (byte **)FUN_0c689664(0x24);
        ppbVar7 = ppbVar32 + 2;
        if (ppbVar7 != (byte **)0x0) {
          pbVar3 = ppbVar39[-5];
          ppbVar32[2] = ppbVar39[-7];
          ppbVar32[4] = pbVar3;
          bVar1 = *(byte *)(ppbVar39 + -4);
          ppbVar32[3] = ppbVar39[-6];
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            ppbVar19 = (byte **)ppbVar39[-3];
            ppbStack_174 = (byte **)ppbVar39[-2];
            if (ppbVar19 < (byte **)0xb) {
              *(byte *)(ppbVar32 + 5) = (byte)((int)ppbVar19 << 1);
              pbVar3 = (byte *)((int)ppbVar32 + 0x15);
              ppbStack_178 = ppbVar7;
            }
            else {
              cVar45 = (byte **)0xffffffee < ppbVar19;
              ppbStack_180 = ppbVar7;
              if ((byte **)0xffffffef < ppbVar19) goto LAB_0c8c2b72;
              ppbStack_178 = (byte **)((uint)(ppbVar19 + 4) & 0xfffffff0);
              ppbStack_17c = ppbVar19;
              pbVar3 = (byte *)FUN_0c689664(ppbStack_178);
              ppbStack_180[4] = (byte *)ppbStack_17c;
              ppbStack_180[5] = pbVar3;
              ppbStack_180[3] = (byte *)((uint)ppbStack_178 | 1);
              ppbVar19 = ppbStack_17c;
              ppbStack_178 = ppbStack_180;
            }
            func_0x0c4c7d80(pbVar3,ppbStack_174,(byte *)((int)ppbVar19 + 1));
            ppbVar7 = ppbStack_178;
          }
          else {
            pbVar3 = ppbVar39[-3];
            pbVar42 = ppbVar39[-2];
            ppbVar32[5] = ppbVar39[-4];
            ppbVar32[6] = pbVar3;
            ppbVar32[7] = pbVar42;
          }
          ppbVar19 = (byte **)(uint)*(byte *)(ppbVar39 + -1);
          *(byte *)(ppbVar7 + 6) = *(byte *)(ppbVar39 + -1);
        }
        fVar46 = fRam2013d360;
        fVar48 = (float)(uRam2013d35c + 1);
        fVar47 = (float)ppbVar43 * fRam2013d360;
        ppbVar32[1] = (byte *)ppbVar26;
        *ppbVar32 = (byte *)0x0;
        if (fVar48 == fVar47 || fVar48 < fVar47 != (NAN(fVar48) || NAN(fVar47))) {
          ppbVar27 = ppbRam2013d350;
          if (ppbVar43 == (byte **)0x0) {
            ppbVar28 = (byte **)0x1;
            goto LAB_0c8c0ec8;
          }
LAB_0c8c0384:
          pbVar3 = *(byte **)((int)ppbVar27 + (int)ppbVar28);
          if (pbVar3 == (byte *)0x0) goto LAB_0c8c0ff6;
LAB_0c8c038e:
          ppbVar19 = *(byte ***)pbVar3;
          *ppbVar32 = (byte *)ppbVar19;
          *(byte ***)pbVar3 = ppbVar32;
        }
        else {
          ppbVar28 = (byte **)((int)ppbVar43 * 2);
          if (ppbVar43 < (byte **)0x3) {
            ppbVar28 = (byte **)((int)ppbVar28 + 1);
          }
          else if (((uint)((int)ppbVar43 + -1) & (uint)ppbVar43) != 0) {
            ppbVar28 = (byte **)((int)ppbVar28 + 1);
          }
LAB_0c8c0ec8:
          fVar46 = (float)FPRoundInt(fVar48 / fVar46,0x20,1,0);
          ppbVar27 = (byte **)((uint)(0.0 < fVar46) * (int)fVar46);
          if (ppbVar27 < ppbVar28) {
            ppbVar27 = ppbVar28;
          }
          if (ppbVar27 == (byte **)0x1) {
            if ((byte **)0x1 < ppbRam2013d354) {
              ppbVar27 = (byte **)0x2;
              goto LAB_0c8c1352;
            }
            ppbVar19 = (byte **)FUN_0c689664(8);
            if (ppbRam2013d350 != (byte **)0x0) {
              ppbVar27 = (byte **)0x2;
              ppbVar28 = ppbRam2013d350;
              ppbRam2013d350 = ppbVar19;
              goto LAB_0c8c0f16;
            }
            ppbRam2013d350 = ppbVar19;
            *ppbVar19 = (byte *)0x0;
            ppbVar27 = (byte **)0x2;
            ppbRam2013d354 = (byte **)0x2;
LAB_0c8c0f34:
            iVar2 = 4;
            do {
              ppbVar19 = ppbRam2013d350;
              pbVar3 = (byte *)((int)ppbRam2013d350 + iVar2);
              pbVar3[0] = 0;
              ppbVar28 = ppbRam2013d358;
              pbVar3[1] = 0;
              pbVar3[2] = 0;
              pbVar3[3] = 0;
              iVar2 = iVar2 + 4;
            } while (iVar2 != (int)ppbVar27 * 4);
            if (ppbRam2013d358 != (byte **)0x0) {
              ppbVar19 = (byte **)((int)ppbVar27 + -1);
              ppbVar7 = (byte **)ppbRam2013d358[1];
              if (((uint)ppbVar19 & (uint)ppbVar27) != 0) {
                if (ppbVar27 <= ppbVar7) {
                  ppbVar7 = (byte **)((int)ppbVar7 -
                                     (int)ppbVar27 * ((uint)ppbVar7 / (uint)ppbVar27));
                }
                ppbVar19 = (byte **)0x0;
                ppbRam2013d350[(int)ppbVar7] = (byte *)0x2013d358;
                ppbVar43 = (byte **)*ppbVar28;
joined_r0x0c8c0f72:
                if (ppbVar43 != (byte **)0x0) {
                  do {
                    ppbVar8 = ppbRam2013d350;
                    ppbVar33 = (byte **)ppbVar43[1];
                    if (ppbVar27 <= ppbVar33) {
                      ppbVar19 = (byte **)((uint)ppbVar33 / (uint)ppbVar27);
                      ppbVar33 = (byte **)((int)ppbVar33 - (int)ppbVar27 * (int)ppbVar19);
                    }
                    if (ppbVar33 != ppbVar7) {
                      if (ppbRam2013d350[(int)ppbVar33] != (byte *)0x0) goto code_r0x0c8c0f92;
                      ppbRam2013d350[(int)ppbVar33] = (byte *)ppbVar28;
                      ppbVar19 = ppbVar8;
                    }
                    ppbVar8 = (byte **)*ppbVar43;
                    ppbVar7 = ppbVar33;
                    ppbVar28 = ppbVar43;
                    ppbVar43 = ppbVar8;
                    if (ppbVar8 == (byte **)0x0) break;
                  } while( true );
                }
                goto LAB_0c8c0fd2;
              }
LAB_0c8c185c:
              ppbVar28 = ppbRam2013d358;
              ppbRam2013d350[(uint)ppbVar7 & (uint)ppbVar19] = (byte *)0x2013d358;
              uVar21 = (uint)ppbVar7 & (uint)ppbVar19;
              ppbVar7 = (byte **)*ppbVar28;
              while (ppbVar43 = ppbVar7, ppbVar43 != (byte **)0x0) {
                uVar36 = (uint)ppbVar43[1] & (uint)ppbVar19;
                if (uVar21 != uVar36) {
                  if (ppbRam2013d350[uVar36] == (byte *)0x0) {
                    ppbRam2013d350[uVar36] = (byte *)ppbVar28;
                  }
                  else {
                    *ppbVar28 = *ppbVar43;
                    *ppbVar43 = *(byte **)ppbRam2013d350[uVar36];
                    *(byte ***)ppbRam2013d350[uVar36] = ppbVar43;
                    uVar36 = uVar21;
                    ppbVar43 = ppbVar28;
                  }
                }
                uVar21 = uVar36;
                ppbVar28 = ppbVar43;
                ppbVar7 = (byte **)*ppbVar43;
              }
            }
          }
          else {
            ppbVar7 = (byte **)((int)ppbVar27 + -1);
            if (((uint)ppbVar7 & (uint)ppbVar27) != 0) {
              ppbVar27 = (byte **)FUN_0c14b6ec(ppbVar27);
            }
            if (ppbRam2013d354 < ppbVar27) {
              cVar45 = (byte **)0x3fffffff < ppbVar27;
              ppbVar43 = ppbRam2013d354;
              if ((bool)cVar45) goto LAB_0c8c2b72;
              ppbVar19 = (byte **)FUN_0c689664((int)ppbVar27 << 2);
              bVar44 = ppbRam2013d350 != (byte **)0x0;
              ppbVar28 = ppbRam2013d350;
              ppbRam2013d350 = ppbVar19;
              if (bVar44) {
LAB_0c8c0f16:
                FUN_0c688864(ppbVar28,(int)ppbRam2013d354 << 2);
              }
              ppbVar19 = (byte **)0x0;
              ppbRam2013d354 = ppbVar27;
              *ppbRam2013d350 = (byte *)0x0;
              if (ppbVar27 != (byte **)0x1) goto LAB_0c8c0f34;
              if (ppbRam2013d358 != (byte **)0x0) {
                ppbVar19 = (byte **)0x0;
                ppbVar7 = (byte **)ppbRam2013d358[1];
                goto LAB_0c8c185c;
              }
            }
            else {
LAB_0c8c1352:
              ppbVar7 = ppbVar27;
              ppbVar43 = ppbRam2013d354;
              if (ppbVar7 < ppbRam2013d354) {
                fVar46 = (float)FPRoundInt((float)uRam2013d35c / fRam2013d360,0x20,1,0);
                ppbVar28 = (byte **)((uint)(0.0 < fVar46) * (int)fVar46);
                if ((ppbRam2013d354 < (byte **)0x3) ||
                   (((uint)((int)ppbRam2013d354 + -1) & (uint)ppbRam2013d354) != 0)) {
                  ppbVar28 = (byte **)FUN_0c14b6ec();
                  if (ppbVar7 < ppbVar28) {
LAB_0c8c1480:
                    ppbVar7 = ppbVar28;
                    if (ppbVar43 <= ppbVar28) goto LAB_0c8c0fd2;
                  }
                  else {
LAB_0c8c1a88:
                    ppbVar28 = ppbRam2013d350;
                    if (ppbVar7 == (byte **)0x0) {
                      if (ppbRam2013d350 == (byte **)0x0) {
                        ppbVar27 = (byte **)0x0;
                        ppbRam2013d350 = ppbVar7;
                      }
                      else {
                        ppbRam2013d350 = ppbVar7;
                        FUN_0c688864(ppbVar28,(int)ppbRam2013d354 << 2);
                        ppbVar27 = ppbRam2013d350;
                      }
                      ppbVar43 = (byte **)0x0;
                      ppbVar28 = (byte **)((int)ppbVar26 << 2);
                      ppbRam2013d354 = ppbVar7;
                      goto LAB_0c8c0384;
                    }
                  }
LAB_0c8c1398:
                  cVar45 = (byte **)0x3fffffff < ppbVar7;
                  if ((bool)cVar45) goto LAB_0c8c2b72;
                }
                else {
                  if ((byte **)0x1 < ppbVar28) {
                    ppbVar19 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar28 + -1)));
                    ppbVar28 = (byte **)(1 << ((uint)ppbVar19 & 0xff));
                    if (ppbVar7 < ppbVar28) goto LAB_0c8c1480;
                    goto LAB_0c8c1398;
                  }
                  if (ppbVar28 <= ppbVar7) goto LAB_0c8c1a88;
                  ppbVar7 = (byte **)0x1;
                }
                ppbStack_174 = ppbVar7;
                ppbVar28 = (byte **)FUN_0c689664((int)ppbVar7 * 4);
                ppbVar19 = ppbRam2013d350;
                bVar44 = ppbRam2013d350 != (byte **)0x0;
                ppbRam2013d350 = ppbVar28;
                if (bVar44) {
                  FUN_0c688864(ppbVar19,(int)ppbRam2013d354 << 2);
                }
                ppbVar19 = (byte **)0x0;
                ppbRam2013d354 = ppbStack_174;
                *ppbRam2013d350 = (byte *)0x0;
                if (ppbStack_174 == (byte **)0x1) {
                  if (ppbRam2013d358 != (byte **)0x0) {
                    ppbVar28 = (byte **)ppbRam2013d358[1];
                    goto LAB_0c8c296a;
                  }
                }
                else {
                  iVar2 = 4;
                  do {
                    pbVar3 = (byte *)((int)ppbRam2013d350 + iVar2);
                    pbVar3[0] = 0;
                    ppbVar43 = ppbRam2013d358;
                    ppbVar27 = ppbRam2013d350;
                    pbVar3[1] = 0;
                    pbVar3[2] = 0;
                    pbVar3[3] = 0;
                    iVar2 = iVar2 + 4;
                  } while ((int)ppbVar7 * 4 - iVar2 != 0);
                  if (ppbRam2013d358 != (byte **)0x0) {
                    ppbVar19 = (byte **)((int)ppbStack_174 + -1);
                    ppbVar28 = (byte **)ppbRam2013d358[1];
                    if (((uint)ppbVar19 & (uint)ppbStack_174) != 0) {
                      if (ppbStack_174 <= ppbVar28) {
                        ppbVar28 = (byte **)((int)ppbVar28 -
                                            (int)ppbStack_174 *
                                            ((uint)ppbVar28 / (uint)ppbStack_174));
                      }
                      ppbRam2013d350[(int)ppbVar28] = (byte *)0x2013d358;
                      ppbVar7 = (byte **)*ppbVar43;
                      ppbVar19 = ppbVar27;
joined_r0x0c8c141c:
                      if (ppbVar7 != (byte **)0x0) {
                        do {
                          ppbVar19 = (byte **)ppbVar7[1];
                          if (ppbStack_174 <= ppbVar19) {
                            ppbVar19 = (byte **)((int)ppbVar19 -
                                                (int)ppbStack_174 *
                                                ((uint)ppbVar19 / (uint)ppbStack_174));
                          }
                          if (ppbVar19 != ppbVar28) {
                            if (ppbRam2013d350[(int)ppbVar19] != (byte *)0x0) goto code_r0x0c8c1434;
                            ppbRam2013d350[(int)ppbVar19] = (byte *)ppbVar43;
                          }
                          ppbVar27 = (byte **)*ppbVar7;
                          ppbVar43 = ppbVar7;
                          ppbVar7 = ppbVar27;
                          ppbVar28 = ppbVar19;
                          if (ppbVar27 == (byte **)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c8c0fd2;
                    }
LAB_0c8c296a:
                    ppbVar7 = ppbRam2013d358;
                    ppbRam2013d350[(uint)ppbVar28 & (uint)ppbVar19] = (byte *)0x2013d358;
                    uVar21 = (uint)ppbVar28 & (uint)ppbVar19;
                    ppbVar28 = (byte **)*ppbVar7;
                    while (ppbVar43 = ppbVar28, ppbVar43 != (byte **)0x0) {
                      uVar36 = (uint)ppbVar43[1] & (uint)ppbVar19;
                      if (uVar36 != uVar21) {
                        if (ppbRam2013d350[uVar36] == (byte *)0x0) {
                          ppbRam2013d350[uVar36] = (byte *)ppbVar7;
                        }
                        else {
                          *ppbVar7 = *ppbVar43;
                          *ppbVar43 = *(byte **)ppbRam2013d350[uVar36];
                          *(byte ***)ppbRam2013d350[uVar36] = ppbVar43;
                          ppbVar43 = ppbVar7;
                          uVar36 = uVar21;
                        }
                      }
                      uVar21 = uVar36;
                      ppbVar7 = ppbVar43;
                      ppbVar28 = (byte **)*ppbVar43;
                    }
                  }
                }
              }
            }
          }
LAB_0c8c0fd2:
          ppbVar43 = ppbRam2013d354;
          ppbVar27 = ppbRam2013d350;
          if (((uint)((int)ppbRam2013d354 + -1) & (uint)ppbRam2013d354) == 0) {
            ppbVar26 = (byte **)((uint)ppbVar26 & (uint)((int)ppbRam2013d354 + -1));
LAB_0c8c10b4:
            ppbVar28 = (byte **)((int)ppbVar26 << 2);
            goto LAB_0c8c0384;
          }
          if (ppbVar26 < ppbRam2013d354) goto LAB_0c8c10b4;
          iVar2 = (int)ppbVar26 - (int)ppbRam2013d354 * ((uint)ppbVar26 / (uint)ppbRam2013d354);
          ppbVar28 = (byte **)(iVar2 * 4);
          pbVar3 = ppbRam2013d350[iVar2];
          if (pbVar3 != (byte *)0x0) goto LAB_0c8c038e;
LAB_0c8c0ff6:
          ppbVar26 = ppbVar32;
          *ppbVar32 = (byte *)ppbRam2013d358;
          ppbRam2013d358 = ppbVar26;
          pbVar3 = (byte *)((int)ppbVar27 + (int)ppbVar28);
          pbVar3[0] = 0x58;
          ppbVar26 = ppbRam2013d350;
          pbVar3[1] = 0xd3;
          pbVar3[2] = 0x13;
          pbVar3[3] = 0x20;
          if (*ppbVar32 != (byte *)0x0) {
            ppbVar19 = *(byte ***)(*ppbVar32 + 4);
            if (((uint)ppbVar43 & (uint)((int)ppbVar43 + -1)) == 0) {
              ppbVar19 = (byte **)((uint)ppbVar19 & (uint)((int)ppbVar43 + -1));
            }
            else if (ppbVar43 <= ppbVar19) {
              ppbVar19 = (byte **)((int)ppbVar19 - (int)ppbVar43 * ((uint)ppbVar19 / (uint)ppbVar43)
                                  );
            }
            ppbRam2013d350[(int)ppbVar19] = (byte *)ppbVar32;
            ppbVar19 = ppbVar26;
          }
        }
        uRam2013d35c = uRam2013d35c + 1;
joined_r0x0c8c03ce:
        if (ppbVar39 == &pbStack_28) goto LAB_0c8bff32;
        ppbVar39 = ppbVar39 + 7;
        ppbVar26 = (byte **)ppbVar39[-7];
        ppbVar43 = ppbRam2013d354;
      } while( true );
    }
LAB_0c8bf980:
    if (pbVar37 < unaff_r8) {
      fVar46 = (float)FPRoundInt((float)(uint)piVar31[3] / (float)piVar31[4],0x20,1,0);
      pbVar42 = (byte *)((uint)(0.0 < fVar46) * (int)fVar46);
      unaff_r10 = pbVar37;
      if (((byte *)0x2 < unaff_r8) && (((uint)(unaff_r8 + -1) & (uint)unaff_r8) == 0)) {
        if ((byte *)0x1 < pbVar42) {
          pbVar42 = (byte *)(1 << (0x20U - LZCOUNT(pbVar42 + -1) & 0xff));
          if (pbVar37 < pbVar42) goto LAB_0c8bf9b4;
          goto LAB_0c8bf9b8;
        }
        if (pbVar42 <= pbVar37) goto LAB_0c8bfc16;
        unaff_r10 = (byte *)0x1;
LAB_0c8bf9c0:
        puVar23 = (undefined4 *)FUN_0c689664((int)unaff_r10 * 4);
        iVar2 = *piVar31;
        *piVar31 = (int)puVar23;
        if (iVar2 == 0) {
          piVar31[1] = (int)unaff_r10;
        }
        else {
          FUN_0c688864(iVar2,piVar31[1] << 2);
          puVar23 = (undefined4 *)*piVar31;
          piVar31[1] = (int)unaff_r10;
        }
        *puVar23 = 0;
        if (unaff_r10 == (byte *)0x1) {
          piVar6 = (int *)piVar31[2];
          if (piVar6 != (int *)0x0) {
            pbVar37 = (byte *)0x0;
            pbVar42 = (byte *)piVar6[1];
LAB_0c8bfc6e:
            *(int **)(*piVar31 + ((uint)pbVar42 & (uint)pbVar37) * 4) = piVar31 + 2;
            uVar21 = (uint)pbVar42 & (uint)pbVar37;
            piVar18 = (int *)*piVar6;
            while (piVar12 = piVar18, piVar12 != (int *)0x0) {
              uVar36 = piVar12[1] & (uint)pbVar37;
              if (uVar36 != uVar21) {
                if (*(int *)(*piVar31 + uVar36 * 4) == 0) {
                  *(int **)(*piVar31 + uVar36 * 4) = piVar6;
                }
                else {
                  *piVar6 = *piVar12;
                  *piVar12 = **(undefined4 **)(*piVar31 + uVar36 * 4);
                  **(int **)(*piVar31 + uVar36 * 4) = (int)piVar12;
                  uVar36 = uVar21;
                  piVar12 = piVar6;
                }
              }
              uVar21 = uVar36;
              piVar6 = piVar12;
              piVar18 = (int *)*piVar12;
            }
          }
        }
        else {
          iVar2 = 4;
          do {
            *(undefined4 *)(*piVar31 + iVar2) = 0;
            iVar2 = iVar2 + 4;
          } while ((int)unaff_r10 * 4 != iVar2);
          piVar6 = (int *)piVar31[2];
          if (piVar6 != (int *)0x0) {
            pbVar37 = unaff_r10 + -1;
            pbVar42 = (byte *)piVar6[1];
            if (((uint)unaff_r10 & (uint)pbVar37) == 0) goto LAB_0c8bfc6e;
            if (unaff_r10 <= pbVar42) {
              pbVar42 = pbVar42 + -((int)unaff_r10 * ((uint)pbVar42 / (uint)unaff_r10));
            }
            *(int **)(*piVar31 + (int)pbVar42 * 4) = piVar31 + 2;
            for (piVar18 = (int *)*piVar6; piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
              pbVar37 = (byte *)piVar18[1];
              if (unaff_r10 <= pbVar37) {
                pbVar37 = pbVar37 + -((int)unaff_r10 * ((uint)pbVar37 / (uint)unaff_r10));
              }
              if (pbVar37 != pbVar42) {
                if (*(int *)(*piVar31 + (int)pbVar37 * 4) == 0) {
                  *(int **)(*piVar31 + (int)pbVar37 * 4) = piVar6;
                }
                else {
                  *piVar6 = *piVar18;
                  *piVar18 = **(int **)(*piVar31 + (int)pbVar37 * 4);
                  **(undefined4 **)(*piVar31 + (int)pbVar37 * 4) = piVar18;
                  pbVar37 = pbVar42;
                  piVar18 = piVar6;
                }
              }
              piVar6 = piVar18;
              pbVar42 = pbVar37;
            }
          }
        }
LAB_0c8bf946:
        unaff_r8 = (byte *)piVar31[1];
        goto LAB_0c8bf94a;
      }
      pbVar42 = (byte *)FUN_0c14b6ec();
      if (pbVar37 < pbVar42) {
LAB_0c8bf9b4:
        unaff_r10 = pbVar42;
        if (unaff_r8 <= pbVar42) goto LAB_0c8bf946;
LAB_0c8bf9b8:
        if ((byte *)0x3fffffff < unaff_r10) goto LAB_0c8bfcd2;
        goto LAB_0c8bf9c0;
      }
LAB_0c8bfc16:
      if (pbVar37 != (byte *)0x0) goto LAB_0c8bf9b8;
      iVar2 = *piVar31;
      *piVar31 = 0;
      if (iVar2 == 0) {
        piVar31[1] = 0;
        iVar2 = 0;
      }
      else {
        FUN_0c688864(iVar2,piVar31[1] << 2);
        iVar2 = *piVar31;
        piVar31[1] = 0;
      }
      unaff_r8 = (byte *)0x0;
    }
    else {
LAB_0c8bf94a:
      iVar2 = *piVar31;
      if (((uint)(unaff_r8 + -1) & (uint)unaff_r8) == 0) {
        unaff_r4 = (byte *)((uint)unaff_r4 & (uint)(unaff_r8 + -1));
      }
      else if (unaff_r8 <= unaff_r4) {
        iVar22 = ((int)unaff_r4 - (int)unaff_r8 * ((uint)unaff_r4 / (uint)unaff_r8)) * 4;
        unaff_r7[2] = iVar22;
        goto LAB_0c8bf2ec;
      }
    }
    iVar22 = (int)unaff_r4 << 2;
    unaff_r7[2] = iVar22;
  }
LAB_0c8bf2ec:
  puVar23 = *(undefined4 **)(iVar2 + iVar22);
  if (puVar23 == (undefined4 *)0x0) {
    iVar22 = piVar31[2];
    piVar31[2] = (int)pbVar3;
    *(int *)pbVar3 = iVar22;
    *(int **)(iVar2 + unaff_r7[2]) = piVar31 + 2;
    if (*(int *)pbVar3 != 0) {
      pbVar42 = *(byte **)(*(int *)pbVar3 + 4);
      if (((uint)unaff_r8 & (uint)(unaff_r8 + -1)) == 0) {
        pbVar42 = (byte *)((uint)pbVar42 & (uint)(unaff_r8 + -1));
      }
      else if (unaff_r8 <= pbVar42) {
        pbVar42 = pbVar42 + -((int)unaff_r8 * ((uint)pbVar42 / (uint)unaff_r8));
      }
      *(byte **)(*piVar31 + (int)pbVar42 * 4) = pbVar3;
    }
  }
  else {
    *(undefined4 *)pbVar3 = *puVar23;
    *puVar23 = pbVar3;
  }
  piVar31[3] = piVar31[3] + 1;
LAB_0c8bf300:
  if (unaff_r7[0xe] != 0) {
    FUN_0c8bbc70();
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 10) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0xc],unaff_r7[10] & 0xfffffffe);
  }
  if (unaff_r7[8] != 0) {
    FUN_0c8bbc70();
  }
  uVar21 = piVar31[1];
  if ((*unaff_r11 & 1) == 0) {
    pbVar42 = unaff_r11 + 1;
    uVar36 = (uint)(*unaff_r11 >> 1);
    uVar30 = uVar36;
    pbVar3 = pbVar42;
    if (3 < uVar36) goto LAB_0c8bf338;
LAB_0c8bf482:
    uVar40 = uVar36;
    uVar30 = uVar36;
    pbVar3 = pbVar42;
    if (uVar36 != 2) goto FUN_0c8bf370;
LAB_0c8bf48e:
    uVar36 = uVar36 ^ (uint)pbVar42[1] << 8;
  }
  else {
    uVar36 = *(uint *)(unaff_r11 + 4);
    pbVar42 = *(byte **)(unaff_r11 + 8);
    uVar30 = uVar36;
    pbVar3 = pbVar42;
    if (uVar36 < 4) goto LAB_0c8bf482;
LAB_0c8bf338:
    pbVar42 = pbVar3 + (uVar30 - 4 & 0xfffffffc) + 4;
    pbVar37 = pbVar3;
    uVar36 = uVar30;
    do {
      pbVar5 = pbVar37 + 4;
      uVar36 = uVar36 * 0x5bd1e995 ^
               (*(int *)pbVar37 * 0x5bd1e995 ^ (uint)(*(int *)pbVar37 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar37 = pbVar5;
    } while (pbVar5 != pbVar42);
    uVar40 = uVar30 & 3;
    if ((uVar30 & 3) == 2) goto LAB_0c8bf48e;
FUN_0c8bf370:
    if (uVar40 == 3) {
      uVar36 = uVar36 ^ (uint)pbVar42[2] << 0x10 ^ (uint)pbVar42[1] << 8;
    }
    else if (uVar40 != 1) goto LAB_0c8bf384;
  }
  uVar36 = (*pbVar42 ^ uVar36) * 0x5bd1e995;
LAB_0c8bf384:
  if (uVar21 != 0) {
    uVar36 = (uVar36 ^ uVar36 >> 0xd) * 0x5bd1e995;
    uVar40 = uVar21 - 1;
    uVar36 = uVar36 ^ uVar36 >> 0xf;
    unaff_r7[5] = uVar40 & uVar21;
    if ((uVar40 & uVar21) == 0) {
      uVar38 = uVar36 & uVar40;
    }
    else {
      uVar38 = uVar36;
      if (uVar21 <= uVar36) {
        uVar38 = uVar36 - uVar21 * (uVar36 / uVar21);
      }
    }
    piVar31 = *(int **)(*piVar31 + uVar38 * 4);
    if (piVar31 != (int *)0x0) {
      for (piVar31 = (int *)*piVar31; piVar31 != (int *)0x0; piVar31 = (int *)*piVar31) {
        uVar24 = piVar31[1];
        if (uVar36 == uVar24) {
LAB_0c8bf3d6:
          uVar24 = (uint)*(byte *)(piVar31 + 2);
          unaff_r10 = (byte *)(piVar31 + 2);
          if ((int)(uVar24 << 0x1f) < 0) goto LAB_0c8bf3e8;
LAB_0c8bf4ba:
          if (uVar30 == uVar24 >> 1) {
            if (uVar30 != 0) {
              pbVar37 = pbVar3 + -1;
              pbVar42 = unaff_r10;
              while( true ) {
                pbVar42 = pbVar42 + 1;
                pbVar37 = pbVar37 + 1;
                if (*pbVar42 != *pbVar37) break;
                if (unaff_r10 + ((uVar24 >> 1) - (int)pbVar42) == (byte *)0x0) goto FUN_0c8bf4e4;
              }
              goto LAB_0c8bf402;
            }
            goto FUN_0c8bf4e4;
          }
        }
        else {
          if (unaff_r7[5] != 0) {
            do {
              while (uVar21 <= uVar24) {
                if (uVar38 != uVar24 - uVar21 * (uVar24 / uVar21)) {
                  return;
                }
                piVar31 = (int *)*piVar31;
                if (piVar31 == (int *)0x0) {
                  return;
                }
                uVar24 = piVar31[1];
                if (uVar24 == uVar36) goto LAB_0c8bf3d6;
              }
              if (uVar24 != uVar38) {
                return;
              }
              piVar31 = (int *)*piVar31;
              if (piVar31 == (int *)0x0) {
                return;
              }
              uVar24 = piVar31[1];
            } while (uVar36 != uVar24);
            goto LAB_0c8bf3d6;
          }
          do {
            if (uVar38 != (uVar24 & uVar40)) {
              return;
            }
            piVar31 = (int *)*piVar31;
            if (piVar31 == (int *)0x0) {
              return;
            }
            uVar24 = piVar31[1];
          } while (uVar36 != uVar24);
          uVar24 = (uint)*(byte *)(piVar31 + 2);
          unaff_r10 = (byte *)(piVar31 + 2);
          if (-1 < (int)(uVar24 << 0x1f)) goto LAB_0c8bf4ba;
LAB_0c8bf3e8:
          if (*(uint *)(unaff_r10 + 4) == uVar30) {
            uVar4 = *(undefined4 *)(unaff_r10 + 8);
            unaff_r7[3] = pbVar3;
            iVar2 = FUN_0c130b48(uVar4,pbVar3,uVar30);
            pbVar3 = (byte *)unaff_r7[3];
            if (iVar2 == 0) {
FUN_0c8bf4e4:
              iVar2 = *(int *)(unaff_r7[4] + 8);
              if (iVar2 == 0) {
                return;
              }
              unaff_r7[4] = unaff_r10;
              unaff_r7[5] = iVar2;
              unaff_r7[3] = piVar31 + 6;
              goto LAB_0c8bf524;
            }
          }
        }
LAB_0c8bf402:
      }
    }
  }
  return;
}


