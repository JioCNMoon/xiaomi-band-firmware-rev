// FUN_0c937964 @ 0xc937964  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c937964(uint *param_1,int param_2,byte *param_3)

{
  byte bVar1;
  undefined *puVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 ******ppppppuVar5;
  undefined *puVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  undefined4 *****pppppuVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  undefined4 uVar15;
  undefined4 ******ppppppuVar16;
  undefined4 *******pppppppuVar17;
  undefined4 ******ppppppuVar18;
  undefined4 ******ppppppuVar19;
  undefined1 uVar20;
  uint uVar21;
  undefined4 *******pppppppuVar22;
  int *piVar23;
  undefined4 *puVar24;
  byte *pbVar25;
  int *piVar26;
  int *piVar27;
  undefined4 *******pppppppuVar28;
  byte *pbVar29;
  undefined4 *******pppppppuVar30;
  int *piVar31;
  int *piVar32;
  undefined *puVar33;
  undefined4 ******ppppppuVar34;
  undefined4 *******pppppppuVar35;
  undefined4 *******pppppppuVar36;
  uint uVar37;
  undefined4 *******unaff_r10;
  byte *pbVar38;
  byte *pbVar39;
  undefined1 *puVar40;
  bool bVar41;
  bool bVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  undefined1 auStack_1e8 [4];
  undefined4 *******pppppppuStack_1e4;
  undefined4 *******pppppppuStack_1e0;
  int *piStack_1dc;
  int iStack_1d8;
  undefined4 uStack_1d4;
  undefined *puStack_1d0;
  undefined4 *******pppppppuStack_1cc;
  undefined1 *puStack_1c8;
  undefined4 uStack_1c4;
  undefined1 auStack_1c0 [4];
  undefined4 *******pppppppuStack_1bc;
  undefined4 ******ppppppuStack_1b8;
  undefined4 *******pppppppuStack_1b4;
  undefined4 *******pppppppuStack_1b0;
  undefined4 *******pppppppuStack_1ac;
  undefined4 uStack_1a8;
  undefined *puStack_1a4;
  undefined *puStack_1a0;
  uint uStack_19c;
  undefined4 uStack_194;
  undefined1 uStack_190;
  undefined4 ******ppppppuStack_18c;
  undefined *puStack_188;
  undefined *puStack_184;
  uint uStack_180;
  undefined4 uStack_178;
  undefined1 uStack_174;
  undefined4 uStack_170;
  undefined *puStack_16c;
  undefined *puStack_168;
  uint uStack_164;
  undefined4 uStack_15c;
  undefined1 uStack_158;
  undefined4 uStack_154;
  undefined *puStack_150;
  undefined *puStack_14c;
  uint uStack_148;
  undefined4 uStack_140;
  undefined1 uStack_13c;
  undefined4 uStack_138;
  undefined *puStack_134;
  undefined *puStack_130;
  uint uStack_12c;
  undefined4 uStack_124;
  undefined1 uStack_120;
  undefined4 uStack_11c;
  undefined *puStack_118;
  undefined *puStack_114;
  uint uStack_110;
  undefined4 uStack_108;
  undefined1 uStack_104;
  undefined4 uStack_100;
  undefined *puStack_fc;
  undefined *puStack_f8;
  uint uStack_f4;
  undefined4 uStack_ec;
  undefined1 uStack_e8;
  undefined4 uStack_e4;
  undefined *puStack_e0;
  undefined *puStack_dc;
  uint uStack_d8;
  undefined4 uStack_d0;
  undefined1 uStack_cc;
  undefined4 uStack_c8;
  undefined *puStack_c4;
  undefined *puStack_c0;
  uint uStack_bc;
  undefined4 uStack_b4;
  undefined1 uStack_b0;
  undefined4 uStack_ac;
  undefined *puStack_a8;
  undefined *puStack_a4;
  uint uStack_a0;
  undefined4 uStack_98;
  undefined1 uStack_94;
  undefined4 ******ppppppuStack_90;
  undefined4 *******pppppppuStack_8c;
  byte *pbStack_88;
  byte *pbStack_84;
  undefined1 *puStack_80;
  undefined4 *******pppppppuStack_7c;
  undefined4 *******pppppppuStack_78;
  undefined4 *******pppppppuStack_74;
  byte *pbStack_70;
  undefined4 uStack_6c;
  undefined4 *******pppppppuStack_68;
  byte *pbStack_64;
  uint uStack_60;
  int iStack_5c;
  byte *pbStack_58;
  uint *puStack_54;
  undefined4 *******pppppppuStack_4c;
  undefined4 *******pppppppuStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 *******pppppppuStack_3c;
  byte *pbStack_38;
  undefined4 *******pppppppuStack_34;
  undefined4 *******pppppppuStack_30;
  int iStack_2c;
  
  bVar1 = (byte)*param_1;
  iStack_5c = param_2;
  uVar7 = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    uVar37 = (uint)(bVar1 >> 1);
    pbVar38 = (byte *)((int)param_1 + 1);
  }
  else {
    uVar37 = param_1[1];
    pbVar38 = (byte *)param_1[2];
  }
  puStack_54 = param_1;
  uVar11 = uVar37;
  uVar21 = uVar37;
  pbVar8 = pbVar38;
  if (3 < uVar37) {
    do {
      pbVar29 = pbVar8 + 4;
      uVar11 = uVar11 * 0x5bd1e995 ^
               (*(int *)pbVar8 * 0x5bd1e995 ^ (uint)(*(int *)pbVar8 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar8 = pbVar29;
    } while (pbVar29 != pbVar38 + (uVar37 - 4 & 0xfffffffc) + 4);
    uVar21 = uVar37 & 3;
    pbVar8 = pbVar38 + (uVar37 - 4 & 0xfffffffc) + 4;
  }
  if (uVar21 == 2) {
LAB_0c937cda:
    uVar11 = uVar11 ^ (uint)pbVar8[1] << 8;
LAB_0c937ce0:
    pppppppuVar35 = *(undefined4 ********)(param_3 + 4);
    uVar11 = (*pbVar8 ^ uVar11) * 0x5bd1e995;
  }
  else {
    if (uVar21 == 3) {
      uVar11 = uVar11 ^ (uint)pbVar8[2] << 0x10;
      goto LAB_0c937cda;
    }
    if (uVar21 == 1) goto LAB_0c937ce0;
    pppppppuVar35 = *(undefined4 ********)(param_3 + 4);
  }
  pbVar29 = pbVar38;
  if (pppppppuVar35 != (undefined4 *******)0x0) {
    uVar11 = (uVar11 ^ uVar11 >> 0xd) * 0x5bd1e995;
    pbVar4 = (byte *)((int)pppppppuVar35 - 1);
    pppppppuVar30 = (undefined4 *******)(uVar11 ^ uVar11 >> 0xf);
    pbStack_58 = (byte *)((uint)pppppppuVar35 & (uint)pbVar4);
    if ((byte *)((uint)pppppppuVar35 & (uint)pbVar4) == (byte *)0x0) {
      unaff_r10 = (undefined4 *******)((uint)pppppppuVar30 & (uint)pbVar4);
    }
    else {
      unaff_r10 = pppppppuVar30;
      if (pppppppuVar35 <= pppppppuVar30) {
        unaff_r10 = (undefined4 *******)
                    ((int)pppppppuVar30 -
                    (int)pppppppuVar35 * ((uint)pppppppuVar30 / (uint)pppppppuVar35));
      }
    }
    puVar24 = *(undefined4 **)(*(int *)param_3 + (int)unaff_r10 * 4);
    if ((puVar24 != (undefined4 *)0x0) && (pbVar8 = (byte *)*puVar24, pbVar8 != (byte *)0x0)) {
      pbStack_64 = param_3;
      uStack_60 = uVar7;
      do {
        pppppppuVar36 = *(undefined4 ********)(pbVar8 + 4);
        pbVar29 = pbVar4;
        if (pppppppuVar30 == pppppppuVar36) {
LAB_0c937d5e:
          uVar7 = (uint)pbVar8[8];
          pbVar39 = pbVar8 + 8;
          if ((int)(uVar7 << 0x1f) < 0) goto LAB_0c937d68;
LAB_0c937da8:
          if (uVar37 == uVar7 >> 1) {
            if (uVar37 != 0) {
              pbVar9 = pbVar38 + -1;
              pbVar25 = pbVar39;
              while( true ) {
                pbVar25 = pbVar25 + 1;
                pbVar9 = pbVar9 + 1;
                if (*pbVar25 != *pbVar9) break;
                if (pbVar39 + ((uVar7 >> 1) - (int)pbVar25) == (byte *)0x0) goto LAB_0c937dd2;
              }
              goto LAB_0c937d7e;
            }
            goto LAB_0c937dd2;
          }
        }
        else {
          uVar7 = uStack_60;
          param_3 = pbStack_64;
          if (pbStack_58 != (byte *)0x0) {
            do {
              if (pppppppuVar35 <= pppppppuVar36) {
                pppppppuVar36 =
                     (undefined4 *******)
                     ((int)pppppppuVar36 -
                     (int)pppppppuVar35 * ((uint)pppppppuVar36 / (uint)pppppppuVar35));
              }
              if ((unaff_r10 != pppppppuVar36) || (pbVar8 = *(byte **)pbVar8, pbVar8 == (byte *)0x0)
                 ) goto LAB_0c9379e0;
              pppppppuVar36 = *(undefined4 ********)(pbVar8 + 4);
            } while (pppppppuVar30 != pppppppuVar36);
            goto LAB_0c937d5e;
          }
          do {
            if ((unaff_r10 != (undefined4 *******)((uint)pbVar4 & (uint)pppppppuVar36)) ||
               (pbVar8 = *(byte **)pbVar8, pbVar8 == (byte *)0x0)) goto LAB_0c9379e0;
            pppppppuVar36 = *(undefined4 ********)(pbVar8 + 4);
          } while (pppppppuVar30 != pppppppuVar36);
          uVar7 = (uint)pbVar8[8];
          pbVar39 = pbVar8 + 8;
          if (-1 < (int)(uVar7 << 0x1f)) goto LAB_0c937da8;
LAB_0c937d68:
          if ((*(uint *)(pbVar39 + 4) == uVar37) &&
             (iVar3 = FUN_0c130b48(*(undefined4 *)(pbVar39 + 8),pbVar38,uVar37), iVar3 == 0)) {
LAB_0c937dd2:
            param_3 = pbStack_64;
            if (uStack_60 != 0) goto LAB_0c937be6;
            goto LAB_0c937ddc;
          }
        }
LAB_0c937d7e:
        pbVar8 = *(byte **)pbVar8;
        uVar7 = uStack_60;
        param_3 = pbStack_64;
      } while (pbVar8 != (byte *)0x0);
    }
  }
LAB_0c9379e0:
  pppppppuVar35 = &pppppppuStack_48;
  pppppppuStack_4c = pppppppuVar35;
  pppppppuStack_48 = (undefined4 *******)0x0;
  iStack_44 = 0;
  if (uVar7 != 0) {
    pppppppuVar36 = (undefined4 *******)puStack_54[1];
    pppppppuVar30 = (undefined4 *******)puStack_54[2];
    if (pppppppuVar36 < (undefined4 *******)0xb) {
      uStack_40 = CONCAT31(uStack_40._1_3_,(char)((int)pppppppuVar36 << 1));
      pbVar38 = (byte *)((int)&uStack_40 + 1);
LAB_0c93807a:
      pppppppuVar22 = pppppppuStack_4c;
      func_0x0ca00680(pbVar38,pppppppuVar30,(int)pppppppuVar36 + 1);
      goto LAB_0c937a00;
    }
    if (pppppppuVar36 < (undefined4 *******)0xfffffff0) {
      pbVar38 = (byte *)FUN_0c689664((uint)(pppppppuVar36 + 4) & 0xfffffff0);
      uStack_40 = (uint)(pppppppuVar36 + 4) & 0xfffffff0 | 1;
      pppppppuStack_3c = pppppppuVar36;
      pbStack_38 = pbVar38;
      goto LAB_0c93807a;
    }
LAB_0c938524:
    uVar15 = 0xc938529;
    heapcheck();
    pppppppuVar22 = pppppppuRam2013d870;
    pppppppuVar28 = (undefined4 *******)0x0;
    uStack_6c = uVar15;
    pbStack_70 = pbVar29;
    pppppppuStack_74 = unaff_r10;
    pppppppuStack_78 = pppppppuVar30;
    pppppppuStack_7c = pppppppuVar36;
    puStack_80 = (undefined1 *)&pppppppuStack_68;
    pbStack_84 = pbVar8;
    pbStack_88 = param_3;
    pppppppuStack_8c = pppppppuVar35;
    ppppppuStack_18c = (undefined4 ******)0x110;
    puStack_188 = &UNK_0c9f734d;
    puStack_184 = &UNK_0c9f73e1;
    uStack_180 = 0;
    uStack_138 = 0xe0;
    uStack_170 = 0x111;
    uStack_1a8 = (undefined4 ******)0xc6;
    puStack_1a4 = &UNK_0c9f7339;
    puStack_16c = &UNK_0c9f74e9;
    uStack_11c = 0xef;
    puStack_168 = &UNK_0c9f7525;
    puStack_118 = &UNK_0c9f7375;
    uStack_100 = 0xf0;
    puStack_114 = &UNK_0c9f7491;
    puStack_fc = &UNK_0c9f7511;
    uStack_154 = 0xdf;
    puStack_1a0 = &UNK_0c9f7389;
    puStack_150 = &UNK_0c9f7361;
    uStack_190 = 2;
    uStack_174 = 2;
    uStack_158 = 2;
    uStack_13c = 2;
    puStack_134 = &UNK_0c9f74fd;
    uStack_120 = 2;
    uStack_104 = 2;
    uStack_19c = 0;
    uStack_164 = 0;
    uStack_148 = 0;
    uStack_12c = 0;
    uStack_110 = 0;
    puStack_14c = &UNK_0c9f7439;
    uStack_e4 = 0x107;
    puStack_e0 = &UNK_0c9f7741;
    uStack_ac = 0x10f;
    puStack_dc = &UNK_0c9f7621;
    puVar33 = (undefined *)0x2013d86c;
    puStack_f8 = &UNK_0c9f75cd;
    uStack_f4 = 0;
    uStack_e8 = 2;
    uStack_cc = 2;
    uStack_c8 = 0xbd;
    uStack_b0 = 2;
    puStack_a8 = &UNK_0c9f7685;
    uStack_94 = 2;
    puStack_a4 = &UNK_0c9f76ed;
    uStack_a0 = 0;
    puStack_130 = &UNK_0c9f7579;
    uStack_d8 = 0;
    puStack_c4 = &UNK_0c9f7671;
    uStack_bc = 0;
    puStack_c0 = &UNK_0c9f7699;
    pppppppuStack_1b4 = (undefined4 *******)&uStack_1a8;
    if (pppppppuRam2013d870 == (undefined4 *******)0x0) {
LAB_0c9387f8:
      pppppppuVar35 = pppppppuStack_1b4 + 7;
      pppppppuVar36 = (undefined4 *******)*pppppppuStack_1b4;
      pppppppuVar22 = pppppppuRam2013d870;
joined_r0x0c93880a:
      pppppppuVar28 = pppppppuVar22;
      pppppppuRam2013d870 = pppppppuVar22;
      pppppppuStack_1ac = pppppppuVar35;
      if (pppppppuVar22 != (undefined4 *******)0x0) {
        uVar7 = (int)pppppppuVar22 - 1;
        if (((uint)pppppppuVar22 & uVar7) == 0) {
          pppppppuVar30 = (undefined4 *******)((uint)pppppppuVar36 & uVar7);
        }
        else {
          pppppppuVar30 = pppppppuVar36;
          if (pppppppuVar22 <= pppppppuVar36) {
            pppppppuVar30 =
                 (undefined4 *******)
                 ((int)pppppppuVar36 -
                 (int)pppppppuVar22 * ((uint)pppppppuVar36 / (uint)pppppppuVar22));
          }
        }
        pppppppuVar28 = (undefined4 *******)((int)pppppppuVar30 << 2);
        if ((pppppppuRam2013d86c[(int)pppppppuVar30] != (undefined4 ******)0x0) &&
           (pppppuVar10 = *pppppppuRam2013d86c[(int)pppppppuVar30],
           pppppuVar10 != (undefined4 *****)0x0)) {
          if (((uint)pppppppuVar22 & uVar7) == 0) {
            do {
              if (pppppppuVar36 == (undefined4 *******)pppppuVar10[1]) {
                if (pppppppuVar36 == (undefined4 *******)pppppuVar10[2]) goto joined_r0x0c938996;
              }
              else if (pppppppuVar30 != (undefined4 *******)((uint)pppppuVar10[1] & uVar7)) break;
              pppppuVar10 = (undefined4 *****)*pppppuVar10;
            } while (pppppuVar10 != (undefined4 *****)0x0);
          }
          else {
            do {
              pppppppuVar17 = (undefined4 *******)pppppuVar10[1];
              if (pppppppuVar36 == pppppppuVar17) {
                if (pppppppuVar36 == (undefined4 *******)pppppuVar10[2]) goto joined_r0x0c938996;
              }
              else {
                if (pppppppuVar22 <= pppppppuVar17) {
                  pppppppuVar17 =
                       (undefined4 *******)
                       ((int)pppppppuVar17 -
                       (int)pppppppuVar22 * ((uint)pppppppuVar17 / (uint)pppppppuVar22));
                }
                if (pppppppuVar30 != pppppppuVar17) break;
              }
              pppppuVar10 = (undefined4 *****)*pppppuVar10;
            } while (pppppuVar10 != (undefined4 *****)0x0);
          }
        }
      }
      ppppppuVar5 = (undefined4 ******)FUN_0c689664(0x24);
      pppppppuVar30 = (undefined4 *******)(ppppppuVar5 + 2);
      if (pppppppuVar30 != (undefined4 *******)0x0) {
        ppppppuVar34 = pppppppuVar35[-6];
        ppppppuVar5[2] = pppppppuVar35[-7];
        ppppppuVar18 = pppppppuVar35[-5];
        ppppppuVar5[3] = ppppppuVar34;
        ppppppuVar5[4] = ppppppuVar18;
        if ((int)((uint)*(byte *)(pppppppuVar35 + -4) << 0x1f) < 0) {
          ppppppuVar34 = pppppppuVar35[-3];
          pppppppuStack_1b0 = (undefined4 *******)pppppppuVar35[-2];
          if (ppppppuVar34 < (undefined4 ******)0xb) {
            *(char *)(ppppppuVar5 + 5) = (char)((int)ppppppuVar34 << 1);
            ppppppuVar18 = (undefined4 ******)((int)ppppppuVar5 + 0x15);
            pppppppuStack_1b4 = pppppppuVar30;
          }
          else {
            bVar42 = (undefined4 ******)0xffffffee < ppppppuVar34;
            bVar41 = ppppppuVar34 == (undefined4 ******)0xffffffef;
            pppppppuStack_1bc = pppppppuVar30;
            if ((undefined4 ******)0xffffffef < ppppppuVar34) goto LAB_0c93946e;
            pppppppuStack_1b4 = (undefined4 *******)((uint)(ppppppuVar34 + 4) & 0xfffffff0);
            ppppppuStack_1b8 = ppppppuVar34;
            ppppppuVar18 = (undefined4 ******)FUN_0c689664(pppppppuStack_1b4);
            pppppppuStack_1bc[4] = ppppppuStack_1b8;
            pppppppuStack_1bc[5] = ppppppuVar18;
            pppppppuStack_1bc[3] = (undefined4 ******)((uint)pppppppuStack_1b4 | 1);
            ppppppuVar34 = ppppppuStack_1b8;
            pppppppuStack_1b4 = pppppppuStack_1bc;
          }
          func_0x0ca00680(ppppppuVar18,pppppppuStack_1b0,(int)ppppppuVar34 + 1);
          pppppppuVar30 = pppppppuStack_1b4;
        }
        else {
          ppppppuVar34 = pppppppuVar35[-3];
          ppppppuVar18 = pppppppuVar35[-2];
          ppppppuVar5[5] = pppppppuVar35[-4];
          ppppppuVar5[6] = ppppppuVar34;
          ppppppuVar5[7] = ppppppuVar18;
        }
        *(undefined1 *)(pppppppuVar30 + 6) = *(undefined1 *)(pppppppuVar35 + -1);
      }
      fVar43 = fRam2013d87c;
      fVar45 = (float)(uRam2013d878 + 1);
      fVar44 = (float)pppppppuVar22 * fRam2013d87c;
      ppppppuVar5[1] = pppppppuVar36;
      *ppppppuVar5 = (undefined4 *****)0x0;
      if (fVar45 == fVar44 || fVar45 < fVar44 != (NAN(fVar45) || NAN(fVar44))) {
        pppppppuVar30 = pppppppuRam2013d86c;
        if (pppppppuVar22 == (undefined4 *******)0x0) {
          pppppppuVar30 = (undefined4 *******)0x1;
          goto LAB_0c9389ae;
        }
LAB_0c938948:
        ppppppuVar34 = *(undefined4 *******)((int)pppppppuVar30 + (int)pppppppuVar28);
        if (ppppppuVar34 == (undefined4 ******)0x0) goto LAB_0c938ab4;
LAB_0c938952:
        *ppppppuVar5 = *ppppppuVar34;
        *ppppppuVar34 = ppppppuVar5;
      }
      else {
        pppppppuVar30 = (undefined4 *******)((int)pppppppuVar22 * 2);
        if (pppppppuVar22 < (undefined4 *******)0x3) {
          pppppppuVar30 = (undefined4 *******)((int)pppppppuVar30 + 1);
        }
        else if (((int)pppppppuVar22 - 1U & (uint)pppppppuVar22) != 0) {
          pppppppuVar30 = (undefined4 *******)((int)pppppppuVar30 + 1);
        }
LAB_0c9389ae:
        fVar43 = (float)FPRoundInt(fVar45 / fVar43,0x20,1,0);
        pppppppuVar17 = (undefined4 *******)((uint)(0.0 < fVar43) * (int)fVar43);
        if (pppppppuVar17 < pppppppuVar30) {
          pppppppuVar17 = pppppppuVar30;
        }
        if (pppppppuVar17 == (undefined4 *******)0x1) {
          if ((undefined4 *******)0x1 < pppppppuRam2013d870) {
            pppppppuVar17 = (undefined4 *******)0x2;
            goto LAB_0c938af6;
          }
          pppppppuVar30 = (undefined4 *******)FUN_0c689664(8);
          if (pppppppuRam2013d86c != (undefined4 *******)0x0) {
            pppppppuVar17 = (undefined4 *******)0x2;
            pppppppuVar22 = pppppppuRam2013d86c;
            pppppppuRam2013d86c = pppppppuVar30;
            goto LAB_0c9389f6;
          }
          pppppppuRam2013d86c = pppppppuVar30;
          *pppppppuVar30 = (undefined4 ******)0x0;
          pppppppuVar17 = (undefined4 *******)0x2;
          pppppppuRam2013d870 = (undefined4 *******)0x2;
LAB_0c938a10:
          iVar3 = 4;
          do {
            *(undefined4 *)((int)pppppppuRam2013d86c + iVar3) = 0;
            ppppppuVar34 = ppppppuRam2013d874;
            iVar3 = iVar3 + 4;
          } while ((int)pppppppuVar17 * 4 != iVar3);
          if (ppppppuRam2013d874 != (undefined4 ******)0x0) {
            uVar7 = (int)pppppppuVar17 - 1;
            pppppppuVar30 = (undefined4 *******)ppppppuRam2013d874[1];
            if (((uint)pppppppuVar17 & uVar7) != 0) {
              if (pppppppuVar17 <= pppppppuVar30) {
                pppppppuVar30 =
                     (undefined4 *******)
                     ((int)pppppppuVar30 -
                     (int)pppppppuVar17 * ((uint)pppppppuVar30 / (uint)pppppppuVar17));
              }
              pppppppuRam2013d86c[(int)pppppppuVar30] = (undefined4 ******)0x2013d874;
              ppppppuVar18 = (undefined4 ******)*ppppppuVar34;
joined_r0x0c938a48:
              if (ppppppuVar18 != (undefined4 ******)0x0) {
                do {
                  ppppppuVar16 = ppppppuVar18;
                  pppppppuVar22 = (undefined4 *******)ppppppuVar16[1];
                  if (pppppppuVar17 <= pppppppuVar22) {
                    pppppppuVar22 =
                         (undefined4 *******)
                         ((int)pppppppuVar22 -
                         (int)pppppppuVar17 * ((uint)pppppppuVar22 / (uint)pppppppuVar17));
                  }
                  if (pppppppuVar22 != pppppppuVar30) {
                    if (pppppppuRam2013d86c[(int)pppppppuVar22] != (undefined4 ******)0x0)
                    goto code_r0x0c938a58;
                    pppppppuRam2013d86c[(int)pppppppuVar22] = ppppppuVar34;
                  }
                  ppppppuVar18 = (undefined4 ******)*ppppppuVar16;
                  ppppppuVar34 = ppppppuVar16;
                  pppppppuVar30 = pppppppuVar22;
                  if ((undefined4 ******)*ppppppuVar16 == (undefined4 ******)0x0) break;
                } while( true );
              }
              goto LAB_0c938a92;
            }
LAB_0c938c6c:
            ppppppuVar34 = ppppppuRam2013d874;
            pppppppuRam2013d86c[(uint)pppppppuVar30 & uVar7] = (undefined4 ******)0x2013d874;
            uVar37 = (uint)pppppppuVar30 & uVar7;
            ppppppuVar18 = (undefined4 ******)*ppppppuVar34;
            while (ppppppuVar16 = ppppppuVar18, ppppppuVar16 != (undefined4 ******)0x0) {
              uVar11 = (uint)ppppppuVar16[1] & uVar7;
              if (uVar11 != uVar37) {
                if (pppppppuRam2013d86c[uVar11] == (undefined4 ******)0x0) {
                  pppppppuRam2013d86c[uVar11] = ppppppuVar34;
                }
                else {
                  *ppppppuVar34 = *ppppppuVar16;
                  *ppppppuVar16 = *pppppppuRam2013d86c[uVar11];
                  *pppppppuRam2013d86c[uVar11] = ppppppuVar16;
                  ppppppuVar16 = ppppppuVar34;
                  uVar11 = uVar37;
                }
              }
              uVar37 = uVar11;
              ppppppuVar34 = ppppppuVar16;
              ppppppuVar18 = (undefined4 ******)*ppppppuVar16;
            }
          }
        }
        else {
          pppppppuVar30 = (undefined4 *******)((int)pppppppuVar17 + -1);
          if (((uint)pppppppuVar30 & (uint)pppppppuVar17) != 0) {
            pppppppuVar17 = (undefined4 *******)FUN_0c14b6ec(pppppppuVar17);
          }
          if (pppppppuRam2013d870 < pppppppuVar17) {
            bVar42 = (undefined4 *******)0x3fffffff < pppppppuVar17;
            bVar41 = pppppppuVar17 == (undefined4 *******)0x40000000;
            pppppppuVar22 = pppppppuRam2013d870;
            if (bVar42) goto LAB_0c93946e;
            pppppppuVar30 = (undefined4 *******)FUN_0c689664((int)pppppppuVar17 << 2);
            bVar41 = pppppppuRam2013d86c != (undefined4 *******)0x0;
            pppppppuVar22 = pppppppuRam2013d86c;
            pppppppuRam2013d86c = pppppppuVar30;
            if (bVar41) {
LAB_0c9389f6:
              FUN_0c688864(pppppppuVar22,(int)pppppppuRam2013d870 << 2);
            }
            pppppppuRam2013d870 = pppppppuVar17;
            *pppppppuRam2013d86c = (undefined4 ******)0x0;
            if (pppppppuVar17 != (undefined4 *******)0x1) goto LAB_0c938a10;
            if (ppppppuRam2013d874 != (undefined4 ******)0x0) {
              uVar7 = 0;
              pppppppuVar30 = (undefined4 *******)ppppppuRam2013d874[1];
              goto LAB_0c938c6c;
            }
          }
          else {
LAB_0c938af6:
            pppppppuVar22 = pppppppuRam2013d870;
            if (pppppppuVar17 < pppppppuRam2013d870) {
              fVar43 = (float)FPRoundInt((float)uRam2013d878 / fRam2013d87c,0x20,1,0);
              pppppppuVar30 = (undefined4 *******)((uint)(0.0 < fVar43) * (int)fVar43);
              if ((pppppppuRam2013d870 < (undefined4 *******)0x3) ||
                 (((int)pppppppuRam2013d870 - 1U & (uint)pppppppuRam2013d870) != 0)) {
                pppppppuVar30 = (undefined4 *******)FUN_0c14b6ec();
                if (pppppppuVar17 < pppppppuVar30) {
LAB_0c938c04:
                  pppppppuVar17 = pppppppuVar30;
                  if (pppppppuVar22 <= pppppppuVar30) goto LAB_0c938a92;
                }
                else {
LAB_0c938d22:
                  pppppppuVar30 = pppppppuRam2013d86c;
                  if (pppppppuVar17 == (undefined4 *******)0x0) {
                    if (pppppppuRam2013d86c == (undefined4 *******)0x0) {
                      pppppppuVar30 = (undefined4 *******)0x0;
                      pppppppuRam2013d86c = pppppppuVar17;
                    }
                    else {
                      pppppppuRam2013d86c = pppppppuVar17;
                      FUN_0c688864(pppppppuVar30,(int)pppppppuRam2013d870 << 2);
                      pppppppuVar30 = pppppppuRam2013d86c;
                    }
                    pppppppuVar22 = (undefined4 *******)0x0;
                    pppppppuVar28 = (undefined4 *******)((int)pppppppuVar36 << 2);
                    pppppppuRam2013d870 = pppppppuVar17;
                    goto LAB_0c938948;
                  }
                }
LAB_0c938b3a:
                bVar42 = (undefined4 *******)0x3fffffff < pppppppuVar17;
                bVar41 = pppppppuVar17 == (undefined4 *******)0x40000000;
                pppppppuVar30 = pppppppuVar17;
                if (bVar42) goto LAB_0c93946e;
              }
              else {
                if ((undefined4 *******)0x1 < pppppppuVar30) {
                  pppppppuVar30 =
                       (undefined4 *******)(1 << (0x20U - LZCOUNT((int)pppppppuVar30 + -1) & 0xff));
                  if (pppppppuVar17 < pppppppuVar30) goto LAB_0c938c04;
                  goto LAB_0c938b3a;
                }
                if (pppppppuVar30 < pppppppuVar17 || (int)pppppppuVar30 - (int)pppppppuVar17 == 0)
                goto LAB_0c938d22;
                pppppppuVar17 = (undefined4 *******)0x1;
              }
              pppppppuStack_1b0 = pppppppuVar17;
              pppppppuVar22 = (undefined4 *******)FUN_0c689664((int)pppppppuVar17 * 4);
              pppppppuVar30 = pppppppuRam2013d86c;
              bVar41 = pppppppuRam2013d86c != (undefined4 *******)0x0;
              pppppppuRam2013d86c = pppppppuVar22;
              if (bVar41) {
                FUN_0c688864(pppppppuVar30,(int)pppppppuRam2013d870 << 2);
              }
              pppppppuRam2013d870 = pppppppuStack_1b0;
              *pppppppuRam2013d86c = (undefined4 ******)0x0;
              if (pppppppuStack_1b0 == (undefined4 *******)0x1) {
                if (ppppppuRam2013d874 != (undefined4 ******)0x0) {
                  uVar7 = 0;
                  pppppppuVar30 = (undefined4 *******)ppppppuRam2013d874[1];
                  goto LAB_0c939390;
                }
              }
              else {
                iVar3 = 4;
                do {
                  *(undefined4 *)((int)pppppppuRam2013d86c + iVar3) = 0;
                  ppppppuVar34 = ppppppuRam2013d874;
                  iVar3 = iVar3 + 4;
                } while ((int)pppppppuVar17 * 4 - iVar3 != 0);
                if (ppppppuRam2013d874 != (undefined4 ******)0x0) {
                  uVar7 = (int)pppppppuStack_1b0 - 1;
                  pppppppuVar30 = (undefined4 *******)ppppppuRam2013d874[1];
                  if ((uVar7 & (uint)pppppppuStack_1b0) != 0) {
                    if (pppppppuStack_1b0 <= pppppppuVar30) {
                      pppppppuVar30 =
                           (undefined4 *******)
                           ((int)pppppppuVar30 -
                           (int)pppppppuStack_1b0 * ((uint)pppppppuVar30 / (uint)pppppppuStack_1b0))
                      ;
                    }
                    pppppppuRam2013d86c[(int)pppppppuVar30] = (undefined4 ******)0x2013d874;
                    ppppppuVar18 = (undefined4 ******)*ppppppuVar34;
joined_r0x0c938bae:
                    if (ppppppuVar18 != (undefined4 ******)0x0) {
                      do {
                        pppppppuVar22 = (undefined4 *******)ppppppuVar18[1];
                        if (pppppppuStack_1b0 <= pppppppuVar22) {
                          pppppppuVar22 =
                               (undefined4 *******)
                               ((int)pppppppuVar22 -
                               (int)pppppppuStack_1b0 *
                               ((uint)pppppppuVar22 / (uint)pppppppuStack_1b0));
                        }
                        if (pppppppuVar22 != pppppppuVar30) {
                          if (pppppppuRam2013d86c[(int)pppppppuVar22] != (undefined4 ******)0x0)
                          goto code_r0x0c938bbe;
                          pppppppuRam2013d86c[(int)pppppppuVar22] = ppppppuVar34;
                        }
                        ppppppuVar16 = (undefined4 ******)*ppppppuVar18;
                        ppppppuVar34 = ppppppuVar18;
                        ppppppuVar18 = ppppppuVar16;
                        pppppppuVar30 = pppppppuVar22;
                        if (ppppppuVar16 == (undefined4 ******)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c938a92;
                  }
LAB_0c939390:
                  ppppppuVar34 = ppppppuRam2013d874;
                  pppppppuRam2013d86c[(uint)pppppppuVar30 & uVar7] = (undefined4 ******)0x2013d874;
                  uVar37 = (uint)pppppppuVar30 & uVar7;
                  ppppppuVar18 = (undefined4 ******)*ppppppuVar34;
                  while (ppppppuVar16 = ppppppuVar18, ppppppuVar16 != (undefined4 ******)0x0) {
                    uVar11 = uVar7 & (uint)ppppppuVar16[1];
                    if (uVar11 != uVar37) {
                      if (pppppppuRam2013d86c[uVar11] == (undefined4 ******)0x0) {
                        pppppppuRam2013d86c[uVar11] = ppppppuVar34;
                      }
                      else {
                        *ppppppuVar34 = *ppppppuVar16;
                        *ppppppuVar16 = *pppppppuRam2013d86c[uVar11];
                        *pppppppuRam2013d86c[uVar11] = ppppppuVar16;
                        ppppppuVar16 = ppppppuVar34;
                        uVar11 = uVar37;
                      }
                    }
                    uVar37 = uVar11;
                    ppppppuVar34 = ppppppuVar16;
                    ppppppuVar18 = (undefined4 ******)*ppppppuVar16;
                  }
                }
              }
            }
          }
        }
LAB_0c938a92:
        pppppppuVar22 = pppppppuRam2013d870;
        pppppppuVar30 = pppppppuRam2013d86c;
        if (((int)pppppppuRam2013d870 - 1U & (uint)pppppppuRam2013d870) == 0) {
          pppppppuVar36 = (undefined4 *******)((uint)pppppppuVar36 & (int)pppppppuRam2013d870 - 1U);
LAB_0c938ae4:
          pppppppuVar28 = (undefined4 *******)((int)pppppppuVar36 << 2);
          goto LAB_0c938948;
        }
        if (pppppppuVar36 < pppppppuRam2013d870) goto LAB_0c938ae4;
        iVar3 = (int)pppppppuVar36 -
                (int)pppppppuRam2013d870 * ((uint)pppppppuVar36 / (uint)pppppppuRam2013d870);
        pppppppuVar28 = (undefined4 *******)(iVar3 * 4);
        ppppppuVar34 = pppppppuRam2013d86c[iVar3];
        if (ppppppuVar34 != (undefined4 ******)0x0) goto LAB_0c938952;
LAB_0c938ab4:
        ppppppuVar34 = ppppppuVar5;
        *ppppppuVar5 = ppppppuRam2013d874;
        ppppppuRam2013d874 = ppppppuVar34;
        *(undefined4 *)((int)pppppppuVar30 + (int)pppppppuVar28) = 0x2013d874;
        if (*ppppppuVar5 != (undefined4 *****)0x0) {
          pppppppuVar30 = (undefined4 *******)(*ppppppuVar5)[1];
          if (((uint)pppppppuVar22 & (int)pppppppuVar22 - 1U) == 0) {
            pppppppuVar30 = (undefined4 *******)((uint)pppppppuVar30 & (int)pppppppuVar22 - 1U);
          }
          else if (pppppppuVar22 <= pppppppuVar30) {
            pppppppuVar30 =
                 (undefined4 *******)
                 ((int)pppppppuVar30 -
                 (int)pppppppuVar22 * ((uint)pppppppuVar30 / (uint)pppppppuVar22));
          }
          pppppppuRam2013d86c[(int)pppppppuVar30] = ppppppuVar5;
        }
      }
      uRam2013d878 = uRam2013d878 + 1;
      if (pppppppuStack_1ac != &ppppppuStack_90) goto LAB_0c9388c2;
      goto LAB_0c93875c;
    }
    do {
      pppppppuRam2013d86c[(int)pppppppuVar28] = (undefined4 ******)0x0;
      ppppppuVar5 = ppppppuRam2013d874;
      pppppppuVar28 = (undefined4 *******)((int)pppppppuVar28 + 1);
    } while (pppppppuVar22 != pppppppuVar28);
    ppppppuRam2013d874 = (undefined4 ******)0x0;
    uRam2013d878 = 0;
    if (ppppppuVar5 == (undefined4 ******)0x0) goto LAB_0c9387f8;
    pppppppuVar35 = &ppppppuStack_18c;
    do {
      ppppppuVar18 = ppppppuVar5 + 2;
      ppppppuVar5[2] = pppppppuVar35[-7];
      ppppppuVar5[3] = pppppppuVar35[-6];
      ppppppuVar5[4] = pppppppuVar35[-5];
      pppppppuStack_1b4 = pppppppuVar35;
      FUN_0c15daf8(ppppppuVar5 + 5,pppppppuVar35 + -4);
      pppppppuVar30 = (undefined4 *******)*ppppppuVar18;
      *(undefined1 *)(ppppppuVar5 + 8) = *(undefined1 *)(pppppppuVar35 + -1);
      ppppppuVar34 = (undefined4 ******)*ppppppuVar5;
      ppppppuVar5[1] = pppppppuVar30;
      if (pppppppuRam2013d870 == (undefined4 *******)0x0) {
        fVar43 = (float)FPRoundInt((float)(uRam2013d878 + 1) / fRam2013d87c,0x20,1,0);
        pppppppuVar36 = (undefined4 *******)((uint)(0.0 < fVar43) * (int)fVar43);
        if (pppppppuVar36 < (undefined4 *******)0x2) {
          pppppppuVar30 = (undefined4 *******)FUN_0c689664(8);
          if (pppppppuRam2013d86c != (undefined4 *******)0x0) {
            pppppppuVar36 = (undefined4 *******)0x2;
            pppppppuVar22 = pppppppuRam2013d86c;
            pppppppuRam2013d86c = pppppppuVar30;
            goto LAB_0c938f4a;
          }
          pppppppuRam2013d86c = pppppppuVar30;
          *pppppppuVar30 = (undefined4 ******)0x0;
          pppppppuVar36 = (undefined4 *******)0x2;
          pppppppuRam2013d870 = (undefined4 *******)0x2;
        }
        else {
          if (pppppppuVar36 == (undefined4 *******)0x0) {
            pppppppuVar36 = (undefined4 *******)0x1;
          }
          pppppppuVar30 = (undefined4 *******)((int)pppppppuVar36 + -1);
          if (((uint)pppppppuVar30 & (uint)pppppppuVar36) != 0) goto LAB_0c939118;
LAB_0c938f32:
          bVar42 = (undefined4 *******)0x3fffffff < pppppppuVar36;
          bVar41 = pppppppuVar36 == (undefined4 *******)0x40000000;
          pppppppuVar22 = pppppppuRam2013d870;
          if (bVar42) goto LAB_0c93946e;
          pppppppuVar30 = (undefined4 *******)FUN_0c689664((int)pppppppuVar36 << 2);
          bVar41 = pppppppuRam2013d86c != (undefined4 *******)0x0;
          pppppppuVar22 = pppppppuRam2013d86c;
          pppppppuRam2013d86c = pppppppuVar30;
          if (bVar41) {
LAB_0c938f4a:
            FUN_0c688864(pppppppuVar22,(int)pppppppuRam2013d870 << 2);
          }
          pppppppuRam2013d870 = pppppppuVar36;
          *pppppppuRam2013d86c = (undefined4 ******)0x0;
          if (pppppppuVar36 == (undefined4 *******)0x1) {
            if (ppppppuRam2013d874 != (undefined4 ******)0x0) {
              uVar7 = 0;
              pppppppuVar30 = (undefined4 *******)ppppppuRam2013d874[1];
              goto LAB_0c939146;
            }
            goto LAB_0c938fec;
          }
        }
        iVar3 = 4;
        do {
          *(undefined4 *)((int)pppppppuRam2013d86c + iVar3) = 0;
          ppppppuVar18 = ppppppuRam2013d874;
          iVar3 = iVar3 + 4;
        } while (iVar3 != (int)pppppppuVar36 * 4);
        if (ppppppuRam2013d874 != (undefined4 ******)0x0) {
          uVar7 = (int)pppppppuVar36 - 1;
          pppppppuVar30 = (undefined4 *******)ppppppuRam2013d874[1];
          if ((uVar7 & (uint)pppppppuVar36) != 0) {
            if (pppppppuVar36 <= pppppppuVar30) {
              pppppppuVar30 =
                   (undefined4 *******)
                   ((int)pppppppuVar30 -
                   (int)pppppppuVar36 * ((uint)pppppppuVar30 / (uint)pppppppuVar36));
            }
            pppppppuRam2013d86c[(int)pppppppuVar30] = (undefined4 ******)0x2013d874;
            ppppppuVar16 = (undefined4 ******)*ppppppuVar18;
joined_r0x0c938fa2:
            if (ppppppuVar16 != (undefined4 ******)0x0) {
              do {
                ppppppuVar19 = ppppppuVar16;
                pppppppuVar22 = (undefined4 *******)ppppppuVar19[1];
                if (pppppppuVar36 <= pppppppuVar22) {
                  pppppppuVar22 =
                       (undefined4 *******)
                       ((int)pppppppuVar22 -
                       (int)pppppppuVar36 * ((uint)pppppppuVar22 / (uint)pppppppuVar36));
                }
                if (pppppppuVar22 != pppppppuVar30) {
                  if (pppppppuRam2013d86c[(int)pppppppuVar22] != (undefined4 ******)0x0)
                  goto code_r0x0c938fb2;
                  pppppppuRam2013d86c[(int)pppppppuVar22] = ppppppuVar18;
                }
                ppppppuVar16 = (undefined4 ******)*ppppppuVar19;
                ppppppuVar18 = ppppppuVar19;
                pppppppuVar30 = pppppppuVar22;
                if ((undefined4 ******)*ppppppuVar19 == (undefined4 ******)0x0) break;
              } while( true );
            }
            goto LAB_0c938fec;
          }
LAB_0c939146:
          ppppppuVar16 = ppppppuRam2013d874;
          uVar37 = (uint)pppppppuVar30 & uVar7;
          pppppppuRam2013d86c[uVar37] = (undefined4 ******)0x2013d874;
          ppppppuVar18 = (undefined4 ******)*ppppppuVar16;
joined_r0x0c939158:
          if (ppppppuVar18 != (undefined4 ******)0x0) {
            do {
              ppppppuVar19 = ppppppuVar18;
              uVar11 = (uint)ppppppuVar19[1] & uVar7;
              if (uVar11 != uVar37) {
                if (pppppppuRam2013d86c[uVar11] != (undefined4 ******)0x0) goto code_r0x0c939172;
                pppppppuRam2013d86c[uVar11] = ppppppuVar16;
              }
              ppppppuVar18 = (undefined4 ******)*ppppppuVar19;
              ppppppuVar16 = ppppppuVar19;
              uVar37 = uVar11;
              if ((undefined4 ******)*ppppppuVar19 == (undefined4 ******)0x0) break;
            } while( true );
          }
        }
        goto LAB_0c938fec;
      }
      pppppppuStack_1b0 = (undefined4 *******)((int)pppppppuRam2013d870 + -1);
      pppppppuStack_1ac = (undefined4 *******)((uint)pppppppuRam2013d870 & (uint)pppppppuStack_1b0);
      if (pppppppuStack_1ac == (undefined4 *******)0x0) {
        pppppppuVar36 = (undefined4 *******)((uint)pppppppuVar30 & (uint)pppppppuStack_1b0);
        ppppppuVar16 = pppppppuRam2013d86c[(int)pppppppuVar36];
        if (ppppppuVar16 != (undefined4 ******)0x0) goto LAB_0c9386c8;
LAB_0c9390bc:
        fVar44 = (float)(uRam2013d878 + 1);
        fVar43 = (float)pppppppuRam2013d870 * fRam2013d87c;
        if (fVar44 == fVar43 || fVar44 < fVar43 != (NAN(fVar44) || NAN(fVar43))) goto LAB_0c938ffc;
LAB_0c938da2:
        pppppppuVar30 = (undefined4 *******)((int)pppppppuRam2013d870 * 2);
        if (pppppppuRam2013d870 < (undefined4 *******)0x3) {
          fVar43 = (float)FPRoundInt(fVar44 / fRam2013d87c,0x20,1,0);
          pppppppuVar36 = (undefined4 *******)((uint)(0.0 < fVar43) * (int)fVar43);
          if (pppppppuVar36 < (undefined4 *******)((int)pppppppuVar30 + 1)) {
            pppppppuVar36 = (undefined4 *******)((int)pppppppuVar30 + 1);
          }
          pppppppuVar30 = (undefined4 *******)((int)pppppppuVar36 + -1);
          if (((uint)pppppppuVar30 & (uint)pppppppuVar36) == 0) goto LAB_0c938f32;
LAB_0c939118:
          pppppppuVar36 = (undefined4 *******)FUN_0c14b6ec(pppppppuVar36);
LAB_0c938de0:
          if (pppppppuRam2013d870 < pppppppuVar36) goto LAB_0c938f32;
          if (pppppppuVar36 < pppppppuRam2013d870) goto LAB_0c938dea;
          goto LAB_0c938fec;
        }
        fVar43 = (float)FPRoundInt(fVar44 / fRam2013d87c,0x20,1,0);
        pppppppuVar22 = (undefined4 *******)((uint)(0.0 < fVar43) * (int)fVar43);
        if (pppppppuStack_1ac != (undefined4 *******)0x0) {
          pppppppuVar30 = (undefined4 *******)((int)pppppppuVar30 + 1);
        }
        pppppppuVar36 = pppppppuVar30;
        if (pppppppuVar30 < pppppppuVar22) {
          pppppppuVar36 = pppppppuVar22;
        }
        if (pppppppuVar36 != (undefined4 *******)0x1) {
          pppppppuVar30 = (undefined4 *******)((int)pppppppuVar36 + -1);
          if (((uint)pppppppuVar30 & (uint)pppppppuVar36) != 0) goto LAB_0c939118;
          goto LAB_0c938de0;
        }
        pppppppuVar36 = (undefined4 *******)0x2;
LAB_0c938dea:
        pppppppuVar22 = pppppppuRam2013d870;
        fVar43 = (float)FPRoundInt((float)uRam2013d878 / fRam2013d87c,0x20,1,0);
        pppppppuVar30 = (undefined4 *******)((uint)(0.0 < fVar43) * (int)fVar43);
        if (((undefined4 *******)0x2 < pppppppuRam2013d870) &&
           (((int)pppppppuRam2013d870 - 1U & (uint)pppppppuRam2013d870) == 0)) {
          if ((undefined4 *******)0x1 < pppppppuVar30) {
            pppppppuStack_1ac =
                 (undefined4 *******)(1 << (0x20U - LZCOUNT((int)pppppppuVar30 + -1) & 0xff));
            if (pppppppuVar36 < pppppppuStack_1ac) goto LAB_0c939130;
            goto LAB_0c938e36;
          }
          if (pppppppuVar30 < pppppppuVar36 || (int)pppppppuVar30 - (int)pppppppuVar36 == 0)
          goto LAB_0c93902a;
          pppppppuStack_1ac = (undefined4 *******)0x1;
LAB_0c938e40:
          iVar3 = (int)pppppppuStack_1ac * 4;
          pppppppuVar36 = (undefined4 *******)FUN_0c689664(iVar3);
          pppppppuVar30 = pppppppuRam2013d86c;
          bVar41 = pppppppuRam2013d86c != (undefined4 *******)0x0;
          pppppppuRam2013d86c = pppppppuVar36;
          if (bVar41) {
            FUN_0c688864(pppppppuVar30,(int)pppppppuRam2013d870 << 2);
          }
          uVar7 = 0;
          pppppppuRam2013d870 = pppppppuStack_1ac;
          *pppppppuRam2013d86c = (undefined4 ******)0x0;
          if (pppppppuStack_1ac == (undefined4 *******)0x1) {
            if (ppppppuRam2013d874 != (undefined4 ******)0x0) {
              pppppppuVar30 = (undefined4 *******)ppppppuRam2013d874[1];
LAB_0c939400:
              ppppppuVar18 = ppppppuRam2013d874;
              pppppppuRam2013d86c[(uint)pppppppuVar30 & uVar7] = (undefined4 ******)0x2013d874;
              uVar37 = (uint)pppppppuVar30 & uVar7;
              ppppppuVar16 = (undefined4 ******)*ppppppuVar18;
              while (ppppppuVar19 = ppppppuVar16, ppppppuVar19 != (undefined4 ******)0x0) {
                uVar11 = (uint)ppppppuVar19[1] & uVar7;
                if (uVar37 != uVar11) {
                  if (pppppppuRam2013d86c[uVar11] == (undefined4 ******)0x0) {
                    pppppppuRam2013d86c[uVar11] = ppppppuVar18;
                  }
                  else {
                    *ppppppuVar18 = *ppppppuVar19;
                    *ppppppuVar19 = *pppppppuRam2013d86c[uVar11];
                    *pppppppuRam2013d86c[uVar11] = ppppppuVar19;
                    ppppppuVar19 = ppppppuVar18;
                    uVar11 = uVar37;
                  }
                }
                uVar37 = uVar11;
                ppppppuVar18 = ppppppuVar19;
                ppppppuVar16 = (undefined4 ******)*ppppppuVar19;
              }
            }
          }
          else {
            iVar14 = 4;
            do {
              *(undefined4 *)((int)pppppppuRam2013d86c + iVar14) = 0;
              ppppppuVar18 = ppppppuRam2013d874;
              iVar14 = iVar14 + 4;
            } while (iVar3 - iVar14 != 0);
            if (ppppppuRam2013d874 != (undefined4 ******)0x0) {
              pppppppuVar30 = (undefined4 *******)ppppppuRam2013d874[1];
              uVar7 = (int)pppppppuStack_1ac - 1;
              if ((uVar7 & (uint)pppppppuStack_1ac) == 0) goto LAB_0c939400;
              if (pppppppuStack_1ac <= pppppppuVar30) {
                pppppppuVar30 =
                     (undefined4 *******)
                     ((int)pppppppuVar30 -
                     (int)pppppppuStack_1ac * ((uint)pppppppuVar30 / (uint)pppppppuStack_1ac));
              }
              pppppppuRam2013d86c[(int)pppppppuVar30] = (undefined4 ******)0x2013d874;
              ppppppuVar16 = (undefined4 ******)*ppppppuVar18;
              while (ppppppuVar19 = ppppppuVar16, ppppppuVar19 != (undefined4 ******)0x0) {
                pppppppuVar36 = (undefined4 *******)ppppppuVar19[1];
                if (pppppppuStack_1ac <= pppppppuVar36) {
                  pppppppuVar36 =
                       (undefined4 *******)
                       ((int)pppppppuVar36 -
                       (int)pppppppuStack_1ac * ((uint)pppppppuVar36 / (uint)pppppppuStack_1ac));
                }
                if (pppppppuVar36 != pppppppuVar30) {
                  if (pppppppuRam2013d86c[(int)pppppppuVar36] == (undefined4 ******)0x0) {
                    pppppppuRam2013d86c[(int)pppppppuVar36] = ppppppuVar18;
                  }
                  else {
                    *ppppppuVar18 = *ppppppuVar19;
                    *ppppppuVar19 = *pppppppuRam2013d86c[(int)pppppppuVar36];
                    *pppppppuRam2013d86c[(int)pppppppuVar36] = ppppppuVar19;
                    ppppppuVar19 = ppppppuVar18;
                    pppppppuVar36 = pppppppuVar30;
                  }
                }
                pppppppuVar30 = pppppppuVar36;
                ppppppuVar18 = ppppppuVar19;
                ppppppuVar16 = (undefined4 ******)*ppppppuVar19;
              }
            }
          }
LAB_0c938fec:
          pppppppuStack_1b0 = (undefined4 *******)((int)pppppppuRam2013d870 + -1);
          pppppppuStack_1ac =
               (undefined4 *******)((uint)pppppppuStack_1b0 & (uint)pppppppuRam2013d870);
          pppppppuVar30 = (undefined4 *******)ppppppuVar5[1];
          goto LAB_0c938ffc;
        }
        pppppppuStack_1ac = (undefined4 *******)FUN_0c14b6ec();
        if (pppppppuVar36 < pppppppuStack_1ac) {
LAB_0c939130:
          pppppppuVar36 = pppppppuStack_1ac;
          if (pppppppuVar22 <= pppppppuStack_1ac) goto LAB_0c938fec;
LAB_0c938e36:
          pppppppuStack_1ac = pppppppuVar36;
          bVar42 = (undefined4 *******)0x3fffffff < pppppppuStack_1ac;
          bVar41 = pppppppuStack_1ac == (undefined4 *******)0x40000000;
          pppppppuVar30 = pppppppuStack_1ac;
          if (!bVar42) goto LAB_0c938e40;
          goto LAB_0c93946e;
        }
LAB_0c93902a:
        pppppppuVar30 = pppppppuRam2013d86c;
        if (pppppppuVar36 != (undefined4 *******)0x0) goto LAB_0c938e36;
        if (pppppppuRam2013d86c == (undefined4 *******)0x0) {
          pppppppuVar22 = (undefined4 *******)0x0;
          pppppppuRam2013d86c = pppppppuVar36;
        }
        else {
          pppppppuRam2013d86c = pppppppuVar36;
          FUN_0c688864(pppppppuVar30,(int)pppppppuRam2013d870 << 2);
          pppppppuVar22 = pppppppuRam2013d86c;
        }
        pppppppuVar28 = (undefined4 *******)0x0;
        pppppppuVar30 = (undefined4 *******)ppppppuVar5[1];
        pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
        pppppppuRam2013d870 = pppppppuVar36;
LAB_0c93905a:
        pppppppuVar30 = (undefined4 *******)((uint)pppppppuVar30 & (uint)pppppppuStack_1b0);
        ppppppuVar18 = pppppppuVar22[(int)pppppppuVar30];
        pppppppuStack_1ac = (undefined4 *******)0x0;
        if (ppppppuVar18 == (undefined4 ******)0x0) goto LAB_0c93906a;
LAB_0c939010:
        *ppppppuVar5 = *ppppppuVar18;
        *ppppppuVar18 = ppppppuVar5;
      }
      else {
        pppppppuVar36 = pppppppuVar30;
        if (pppppppuRam2013d870 <= pppppppuVar30) {
          pppppppuVar36 =
               (undefined4 *******)
               ((int)pppppppuVar30 -
               (int)pppppppuRam2013d870 * ((uint)pppppppuVar30 / (uint)pppppppuRam2013d870));
        }
        ppppppuVar16 = pppppppuRam2013d86c[(int)pppppppuVar36];
        if (ppppppuVar16 == (undefined4 ******)0x0) goto LAB_0c9390bc;
LAB_0c9386c8:
        pppppuVar10 = *ppppppuVar16;
        if (pppppuVar10 == (undefined4 *****)0x0) goto LAB_0c9390bc;
        if (pppppppuStack_1ac == (undefined4 *******)0x0) {
          do {
            while (pppppppuVar30 != (undefined4 *******)pppppuVar10[1]) {
              if ((pppppppuVar36 !=
                   (undefined4 *******)((uint)pppppppuStack_1b0 & (uint)pppppuVar10[1])) ||
                 (pppppuVar10 = (undefined4 *****)*pppppuVar10, pppppuVar10 == (undefined4 *****)0x0
                 )) goto LAB_0c938d7a;
            }
            if ((undefined4 *****)pppppuVar10[2] == *ppppppuVar18) goto LAB_0c938706;
            pppppuVar10 = (undefined4 *****)*pppppuVar10;
          } while (pppppuVar10 != (undefined4 *****)0x0);
        }
        else {
          do {
            pppppppuVar22 = (undefined4 *******)pppppuVar10[1];
            if (pppppppuVar30 == pppppppuVar22) {
              if (*ppppppuVar18 == (undefined4 *****)pppppuVar10[2]) goto LAB_0c938706;
            }
            else {
              if (pppppppuRam2013d870 <= pppppppuVar22) {
                pppppppuVar22 =
                     (undefined4 *******)
                     ((int)pppppppuVar22 -
                     (int)pppppppuRam2013d870 * ((uint)pppppppuVar22 / (uint)pppppppuRam2013d870));
              }
              if (pppppppuVar36 != pppppppuVar22) break;
            }
            pppppuVar10 = (undefined4 *****)*pppppuVar10;
          } while (pppppuVar10 != (undefined4 *****)0x0);
        }
LAB_0c938d7a:
        fVar44 = (float)(uRam2013d878 + 1);
        fVar43 = (float)pppppppuRam2013d870 * fRam2013d87c;
        if (fVar44 != fVar43 && fVar44 < fVar43 == (NAN(fVar44) || NAN(fVar43))) goto LAB_0c938da2;
        pppppppuStack_1ac =
             (undefined4 *******)((uint)pppppppuRam2013d870 & (uint)pppppppuStack_1b0);
LAB_0c938ffc:
        pppppppuVar22 = pppppppuRam2013d86c;
        pppppppuVar28 = pppppppuRam2013d870;
        if (pppppppuStack_1ac == (undefined4 *******)0x0) goto LAB_0c93905a;
        if (pppppppuRam2013d870 <= pppppppuVar30) {
          pppppppuVar30 =
               (undefined4 *******)
               ((int)pppppppuVar30 -
               (int)pppppppuRam2013d870 * ((uint)pppppppuVar30 / (uint)pppppppuRam2013d870));
        }
        ppppppuVar18 = pppppppuRam2013d86c[(int)pppppppuVar30];
        if (ppppppuVar18 != (undefined4 ******)0x0) goto LAB_0c939010;
LAB_0c93906a:
        *ppppppuVar5 = ppppppuRam2013d874;
        ppppppuRam2013d874 = ppppppuVar5;
        pppppppuRam2013d86c[(int)pppppppuVar30] = (undefined4 ******)0x2013d874;
        if (*ppppppuVar5 != (undefined4 *****)0x0) {
          pppppppuVar30 = (undefined4 *******)(*ppppppuVar5)[1];
          if (pppppppuStack_1ac == (undefined4 *******)0x0) {
            pppppppuVar30 = (undefined4 *******)((uint)pppppppuVar30 & (uint)pppppppuStack_1b0);
          }
          else if (pppppppuVar28 <= pppppppuVar30) {
            pppppppuVar30 =
                 (undefined4 *******)
                 ((int)pppppppuVar30 -
                 (int)pppppppuVar28 * ((uint)pppppppuVar30 / (uint)pppppppuVar28));
          }
          pppppppuRam2013d86c[(int)pppppppuVar30] = ppppppuVar5;
        }
      }
      uRam2013d878 = uRam2013d878 + 1;
LAB_0c938706:
      if (ppppppuVar34 == (undefined4 ******)0x0) goto LAB_0c938752;
      pppppppuVar35 = pppppppuVar35 + 7;
      ppppppuVar5 = ppppppuVar34;
    } while (&pppppppuStack_74 != (undefined4 ********)pppppppuVar35);
    bVar1 = *(byte *)(ppppppuVar34 + 5);
    ppppppuVar5 = (undefined4 ******)*ppppppuVar34;
    while( true ) {
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(ppppppuVar34[7],(uint)ppppppuVar34[5] & 0xfffffffe);
        FUN_0c688864(ppppppuVar34,0x24);
      }
      else {
        FUN_0c688864(ppppppuVar34,0x24);
      }
      if (ppppppuVar5 == (undefined4 ******)0x0) break;
      bVar1 = *(byte *)(ppppppuVar5 + 5);
      ppppppuVar34 = ppppppuVar5;
      ppppppuVar5 = (undefined4 ******)*ppppppuVar5;
    }
LAB_0c938752:
    if (pppppppuStack_1b4 != &ppppppuStack_90) goto LAB_0c9387f8;
LAB_0c93875c:
    if ((int)(uStack_a0 << 0x1f) < 0) {
      FUN_0c688864(uStack_98,uStack_a0 & 0xfffffffe);
    }
    if ((int)(uStack_bc << 0x1f) < 0) {
      FUN_0c688864(uStack_b4,uStack_bc & 0xfffffffe);
    }
    if ((int)(uStack_d8 << 0x1f) < 0) {
      FUN_0c688864(uStack_d0,uStack_d8 & 0xfffffffe);
    }
    if ((int)(uStack_f4 << 0x1f) < 0) {
      FUN_0c688864(uStack_ec,uStack_f4 & 0xfffffffe);
    }
    if ((int)(uStack_110 << 0x1f) < 0) {
      FUN_0c688864(uStack_108,uStack_110 & 0xfffffffe);
    }
    if ((int)(uStack_12c << 0x1f) < 0) {
      FUN_0c688864(uStack_124,uStack_12c & 0xfffffffe);
    }
    pppppppuVar22 = (undefined4 *******)(uStack_148 << 0x1f);
    if ((int)pppppppuVar22 < 0) {
      FUN_0c688864(uStack_140,uStack_148 & 0xfffffffe);
    }
    if ((int)(uStack_164 << 0x1f) < 0) {
      FUN_0c688864(uStack_15c,uStack_164 & 0xfffffffe);
    }
    if ((int)(uStack_180 << 0x1f) < 0) {
      FUN_0c688864(uStack_178,uStack_180 & 0xfffffffe);
    }
    puVar33 = puRam2013d864;
    puVar2 = puRam2013d868;
    if ((int)(uStack_19c << 0x1f) < 0) {
      FUN_0c688864(uStack_194,uStack_19c & 0xfffffffe);
      puVar33 = puRam2013d864;
      puVar2 = puRam2013d868;
    }
    puRam2013d864 = puVar33;
    puRam2013d868 = puVar2;
    ppppppuVar5 = ppppppuRam2013d860;
    if ((int)ppppppuRam2013d860 << 0x1f < 0) {
      if (puVar33 < (undefined *)0xb) {
        uVar7 = (uint)uStack_1a8 >> 8;
        uStack_1a8 = (undefined4 ******)CONCAT31((int3)uVar7,(char)((int)puVar33 << 1));
        puVar6 = (undefined *)((int)&uStack_1a8 + 1);
      }
      else {
        bVar42 = (undefined *)0xffffffee < puVar33;
        bVar41 = puVar33 == (undefined *)0xffffffef;
        pppppppuVar30 = (undefined4 *******)0x2013d860;
        if ((undefined *)0xffffffef < puVar33) {
LAB_0c93946e:
          uVar15 = 0xc939473;
          piVar12 = (int *)heapcheck();
          iVar3 = (int)pppppppuRam0000001f;
          piVar23 = (int *)pppppppuRam0000001b;
          pppppppuVar36 = pppppppuRam00000017;
          pppppppuVar35 = pppppppuRam00000013;
          puVar40 = auStack_1c0;
          if (!bVar42 || bVar41) {
            if (bVar42) {
              pppppppuRam00000013 = pppppppuVar30;
              pppppppuRam00000017 = pppppppuVar30;
              pppppppuRam0000001b = pppppppuVar30;
              pppppppuRam0000001f = pppppppuVar30;
              puRam00000023 = puVar33;
              FUN_0c68871c(0x13,&UNK_0c9f72a5,pppppppuVar22);
              FUN_0c15cef4(0x2013d860,0x2cca78bc,0xe);
              FUN_0c68871c(0x2013d860,0xc21cead,pppppppuVar22);
              return;
            }
            piVar12 = (int *)0x13;
            uStack_1c4 = uVar15;
            puStack_1c8 = auStack_1c0;
            pppppppuStack_1cc = pppppppuVar22;
            puStack_1d0 = puVar33;
            puVar40 = auStack_1e8;
            uStack_1d4 = puRam00000023;
            puRam00000023 = (undefined *)0x3f800000;
            pppppppuRam00000013 = (undefined4 *******)0x0;
            pppppppuRam0000001f = (undefined4 *******)0x0;
            pppppppuStack_1e4 = pppppppuVar35;
            pppppppuStack_1e0 = pppppppuRam00000017;
            pppppppuRam00000017 = (undefined4 *******)0x0;
            piStack_1dc = (int *)pppppppuRam0000001b;
            pppppppuRam0000001b = (undefined4 *******)0x0;
            iStack_1d8 = iVar3;
            if (iVar3 == 0) goto LAB_0c9394e2;
            pppppppuVar30 = (undefined4 *******)piVar23[1];
            pppppppuVar22 = pppppppuVar35;
            if (((uint)pppppppuVar36 & (int)pppppppuVar36 - 1U) == 0) {
              pppppppuVar30 = (undefined4 *******)((uint)pppppppuVar30 & (int)pppppppuVar36 - 1U);
              puVar40 = auStack_1e8;
            }
            else {
              puVar40 = auStack_1e8;
              if (pppppppuVar36 <= pppppppuVar30) {
                pppppppuVar30 =
                     (undefined4 *******)
                     ((int)pppppppuVar30 -
                     (int)pppppppuVar36 * ((uint)pppppppuVar30 / (uint)pppppppuVar36));
                puVar40 = auStack_1e8;
              }
            }
          }
          pppppppuVar22[(int)pppppppuVar30] = (undefined4 ******)(puVar40 + 0xc);
          if (piVar12[3] != 0) {
            uVar7 = piVar12[1];
            uVar37 = *(uint *)(piVar12[2] + 4);
            if ((uVar7 & uVar7 - 1) == 0) {
              uVar37 = uVar37 & uVar7 - 1;
            }
            else if (uVar7 <= uVar37) {
              uVar37 = uVar37 - uVar7 * (uVar37 / uVar7);
            }
            *(int **)(*piVar12 + uVar37 * 4) = piVar12 + 2;
          }
          piVar23 = *(int **)(puVar40 + 0xc);
LAB_0c9394e2:
          if (piVar23 != (int *)0x0) {
            bVar1 = *(byte *)(piVar23 + 5);
            piVar12 = (int *)*piVar23;
            while( true ) {
              piVar32 = piVar12;
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                FUN_0c688864(piVar23[7],piVar23[5] & 0xfffffffe);
                FUN_0c688864(piVar23,0x24);
              }
              else {
                FUN_0c688864(piVar23,0x24);
              }
              if (piVar32 == (int *)0x0) break;
              bVar1 = *(byte *)(piVar32 + 5);
              piVar12 = (int *)*piVar32;
              piVar23 = piVar32;
            }
          }
          iVar3 = *(int *)(puVar40 + 4);
          *(undefined4 *)(puVar40 + 4) = 0;
          if (iVar3 != 0) {
            FUN_0c688864(iVar3,*(int *)(puVar40 + 8) << 2);
          }
          return;
        }
        puVar6 = (undefined *)FUN_0c689664((uint)(puVar33 + 0x10) & 0xfffffff0);
        uStack_1a8 = (undefined4 ******)((uint)(puVar33 + 0x10) & 0xfffffff0 | 1);
        puStack_1a4 = puVar33;
        puStack_1a0 = puVar6;
      }
      func_0x0ca00680(puVar6,puVar2,puVar33 + 1);
      ppppppuVar5 = uStack_1a8;
      puVar33 = puStack_1a4;
      puVar2 = puStack_1a0;
    }
    puStack_1a0 = puVar2;
    puStack_1a4 = puVar33;
    uStack_1a8 = ppppppuVar5;
    uVar15 = FUN_0c8cb898();
    FUN_0c937964(&uStack_1a8,0x2013d86c,uVar15);
    if ((int)uStack_1a8 << 0x1f < 0) {
      FUN_0c688864(puStack_1a0,(uint)uStack_1a8 & 0xfffffffe);
      return;
    }
    return;
  }
  uStack_40 = *puStack_54;
  pppppppuStack_3c = (undefined4 *******)puStack_54[1];
  pbStack_38 = (byte *)puStack_54[2];
  pppppppuVar22 = pppppppuVar35;
LAB_0c937a00:
  pppppppuStack_34 = pppppppuVar22;
  pppppppuStack_30 = pppppppuStack_48;
  iStack_2c = iStack_44;
  if (iStack_44 == 0) {
    pppppppuStack_68 = &pppppppuStack_30;
    pppppppuStack_34 = &pppppppuStack_30;
  }
  else {
    pppppppuStack_48[2] = &pppppppuStack_30;
    pppppppuStack_68 = &pppppppuStack_30;
    pppppppuStack_4c = pppppppuVar35;
    pppppppuStack_48 = (undefined4 *******)0x0;
    iStack_44 = 0;
  }
  bVar41 = (uStack_40 & 1) == 0;
  bVar1 = (byte)uStack_40;
  if (bVar41) {
    bVar1 = (byte)uStack_40 >> 1;
  }
  pppppppuVar30 = pppppppuStack_3c;
  pbVar29 = pbStack_38;
  if (bVar41) {
    pppppppuVar30 = (undefined4 *******)(uint)bVar1;
    pbVar29 = (byte *)((int)&uStack_40 + 1);
  }
  pppppppuVar35 = pppppppuVar30;
  pppppppuVar22 = pppppppuVar30;
  pbVar38 = pbVar29;
  if ((undefined4 *******)0x3 < pppppppuVar30) {
    do {
      pbVar8 = pbVar38 + 4;
      pppppppuVar22 =
           (undefined4 *******)
           ((*(int *)pbVar38 * 0x5bd1e995 ^ (uint)(*(int *)pbVar38 * 0x5bd1e995) >> 0x18) *
            0x5bd1e995 ^ (int)pppppppuVar22 * 0x5bd1e995);
      pbVar38 = pbVar8;
    } while (pbVar8 != pbVar29 + ((uint)(pppppppuVar30 + -1) & 0xfffffffc) + 4);
    pppppppuVar35 = (undefined4 *******)((uint)pppppppuVar30 & 3);
    pbVar38 = pbVar29 + ((uint)(pppppppuVar30 + -1) & 0xfffffffc) + 4;
  }
  if (pppppppuVar35 == (undefined4 *******)0x2) {
LAB_0c93808c:
    pppppppuVar22 = (undefined4 *******)((uint)pppppppuVar22 ^ (uint)pbVar38[1] << 8);
LAB_0c937a80:
    pppppppuVar22 = (undefined4 *******)(((uint)*pbVar38 ^ (uint)pppppppuVar22) * 0x5bd1e995);
  }
  else {
    if (pppppppuVar35 == (undefined4 *******)0x3) {
      pppppppuVar22 = (undefined4 *******)((uint)pppppppuVar22 ^ (uint)pbVar38[2] << 0x10);
      goto LAB_0c93808c;
    }
    if (pppppppuVar35 == (undefined4 *******)0x1) goto LAB_0c937a80;
  }
  pppppppuVar36 = *(undefined4 ********)(param_3 + 4);
  uVar7 = ((uint)pppppppuVar22 ^ (uint)pppppppuVar22 >> 0xd) * 0x5bd1e995;
  pppppppuVar35 = (undefined4 *******)(uVar7 ^ uVar7 >> 0xf);
  if (pppppppuVar36 == (undefined4 *******)0x0) {
    uStack_60 = 0;
  }
  else {
    uVar7 = (int)pppppppuVar36 - 1;
    pbStack_64 = (byte *)((uint)pppppppuVar36 & uVar7);
    if ((byte *)((uint)pppppppuVar36 & uVar7) == (byte *)0x0) {
      unaff_r10 = (undefined4 *******)((uint)pppppppuVar35 & uVar7);
    }
    else {
      unaff_r10 = pppppppuVar35;
      if (pppppppuVar36 <= pppppppuVar35) {
        unaff_r10 = (undefined4 *******)
                    ((int)pppppppuVar35 -
                    (int)pppppppuVar36 * ((uint)pppppppuVar35 / (uint)pppppppuVar36));
      }
    }
    piVar23 = *(int **)(*(int *)param_3 + (int)unaff_r10 * 4);
    uStack_60 = (int)unaff_r10 << 2;
    if ((piVar23 != (int *)0x0) && (piVar23 = (int *)*piVar23, piVar23 != (int *)0x0)) {
      pbStack_58 = param_3;
      do {
        pppppppuVar22 = (undefined4 *******)piVar23[1];
        param_3 = pbStack_58;
        if (pppppppuVar35 == pppppppuVar22) {
LAB_0c937af6:
          uVar37 = (uint)*(byte *)(piVar23 + 2);
          pbVar38 = (byte *)(piVar23 + 2);
          if ((int)(uVar37 << 0x1f) < 0) goto LAB_0c937b02;
LAB_0c93800c:
          if (pppppppuVar30 == (undefined4 *******)(uVar37 >> 1)) {
            if (pppppppuVar30 == (undefined4 *******)0x0) goto LAB_0c937bba;
            pbVar4 = pbVar29 + -1;
            pbVar8 = pbVar38;
            while( true ) {
              pbVar8 = pbVar8 + 1;
              pbVar4 = pbVar4 + 1;
              if (*pbVar8 != *pbVar4) break;
              if (pbVar38 + ((uVar37 >> 1) - (int)pbVar8) == (byte *)0x0) goto LAB_0c937bba;
            }
          }
        }
        else {
          if (pbStack_64 != (byte *)0x0) {
            do {
              if (pppppppuVar36 <= pppppppuVar22) {
                pppppppuVar22 =
                     (undefined4 *******)
                     ((int)pppppppuVar22 -
                     (int)pppppppuVar36 * ((uint)pppppppuVar22 / (uint)pppppppuVar36));
              }
              if ((unaff_r10 != pppppppuVar22) || (piVar23 = (int *)*piVar23, piVar23 == (int *)0x0)
                 ) goto LAB_0c937b24;
              pppppppuVar22 = (undefined4 *******)piVar23[1];
            } while (pppppppuVar35 != pppppppuVar22);
            goto LAB_0c937af6;
          }
          do {
            if ((unaff_r10 != (undefined4 *******)((uint)pppppppuVar22 & uVar7)) ||
               (piVar23 = (int *)*piVar23, piVar23 == (int *)0x0)) goto LAB_0c937b24;
            pppppppuVar22 = (undefined4 *******)piVar23[1];
          } while (pppppppuVar35 != pppppppuVar22);
          uVar37 = (uint)*(byte *)(piVar23 + 2);
          pbVar38 = (byte *)(piVar23 + 2);
          if (-1 < (int)(uVar37 << 0x1f)) goto LAB_0c93800c;
LAB_0c937b02:
          if ((*(undefined4 ********)(pbVar38 + 4) == pppppppuVar30) &&
             (iVar3 = FUN_0c130b48(*(undefined4 *)(pbVar38 + 8),pbVar29,pppppppuVar30),
             param_3 = pbStack_58, iVar3 == 0)) goto LAB_0c937bba;
        }
        piVar23 = (int *)*piVar23;
        param_3 = pbStack_58;
      } while (piVar23 != (int *)0x0);
    }
  }
LAB_0c937b24:
  pbVar8 = (byte *)FUN_0c689664(0x20);
  uVar7 = uStack_40;
  if ((uint *)(pbVar8 + 8) != (uint *)0x0) {
    *(undefined4 ********)(pbVar8 + 0x14) = pppppppuStack_34;
    *(undefined4 ********)(pbVar8 + 0x18) = pppppppuStack_30;
    *(int *)(pbVar8 + 0x1c) = iStack_2c;
    uStack_40 = 0;
    *(uint *)(pbVar8 + 8) = uVar7;
    *(undefined4 ********)(pbVar8 + 0xc) = pppppppuStack_3c;
    *(byte **)(pbVar8 + 0x10) = pbStack_38;
    pppppppuStack_3c = (undefined4 *******)0x0;
    pbStack_38 = (byte *)0x0;
    unaff_r10 = pppppppuStack_30;
    if (iStack_2c == 0) {
      *(byte **)(pbVar8 + 0x14) = pbVar8 + 0x18;
    }
    else {
      pppppppuStack_30[2] = (undefined4 ******)(pbVar8 + 0x18);
      pppppppuStack_34 = pppppppuStack_68;
      iStack_2c = 0;
      pppppppuStack_30 = (undefined4 *******)0x0;
    }
  }
  fVar43 = *(float *)(param_3 + 0x10);
  fVar45 = (float)(*(int *)(param_3 + 0xc) + 1);
  fVar44 = (float)pppppppuVar36 * fVar43;
  *(undefined4 ********)(pbVar8 + 4) = pppppppuVar35;
  pbVar8[0] = 0;
  pbVar8[1] = 0;
  pbVar8[2] = 0;
  pbVar8[3] = 0;
  if (fVar45 == fVar44 || fVar45 < fVar44 != (NAN(fVar45) || NAN(fVar44))) {
    if (pppppppuVar36 == (undefined4 *******)0x0) {
      pppppppuVar22 = (undefined4 *******)0x1;
      goto LAB_0c9380a4;
    }
    iVar3 = *(int *)param_3;
  }
  else {
    pppppppuVar22 = (undefined4 *******)((int)pppppppuVar36 * 2);
    if (pppppppuVar36 < (undefined4 *******)0x3) {
      pppppppuVar22 = (undefined4 *******)((int)pppppppuVar22 + 1);
    }
    else if (((int)pppppppuVar36 - 1U & (uint)pppppppuVar36) != 0) {
      pppppppuVar22 = (undefined4 *******)((int)pppppppuVar22 + 1);
    }
LAB_0c9380a4:
    fVar43 = (float)FPRoundInt(fVar45 / fVar43,0x20,1,0);
    pppppppuVar30 = (undefined4 *******)((uint)(0.0 < fVar43) * (int)fVar43);
    if (pppppppuVar30 < pppppppuVar22) {
      pppppppuVar30 = pppppppuVar22;
    }
    if (pppppppuVar30 == (undefined4 *******)0x1) {
      pppppppuVar36 = *(undefined4 ********)(param_3 + 4);
      if ((undefined4 *******)0x1 < pppppppuVar36) {
        pppppppuVar30 = (undefined4 *******)0x2;
        goto LAB_0c9381d4;
      }
      puVar24 = (undefined4 *)FUN_0c689664(8);
      iVar3 = *(int *)param_3;
      *(undefined4 **)param_3 = puVar24;
      if (iVar3 != 0) {
        pppppppuVar30 = (undefined4 *******)0x2;
LAB_0c9380ec:
        FUN_0c688864(iVar3,*(int *)(param_3 + 4) << 2);
        puVar24 = *(undefined4 **)param_3;
        goto LAB_0c9380f6;
      }
      pppppppuVar30 = (undefined4 *******)0x2;
      *puVar24 = 0;
      param_3[4] = 2;
      param_3[5] = 0;
      param_3[6] = 0;
      param_3[7] = 0;
LAB_0c938108:
      iVar3 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar24 + iVar3) = 0;
        iVar3 = iVar3 + 4;
        if ((int)pppppppuVar30 * 4 == iVar3) break;
        puVar24 = *(undefined4 **)param_3;
      }
      piVar23 = *(int **)(param_3 + 8);
      if (piVar23 != (int *)0x0) {
        uVar7 = (int)pppppppuVar30 - 1;
        pppppppuVar36 = (undefined4 *******)piVar23[1];
        if ((uVar7 & (uint)pppppppuVar30) == 0) {
LAB_0c9383e8:
          *(byte **)(*(int *)param_3 + ((uint)pppppppuVar36 & uVar7) * 4) = param_3 + 8;
          uVar37 = (uint)pppppppuVar36 & uVar7;
          piVar12 = (int *)*piVar23;
          while (piVar32 = piVar12, piVar32 != (int *)0x0) {
            uVar11 = piVar32[1] & uVar7;
            if (uVar11 != uVar37) {
              if (*(int *)(*(int *)param_3 + uVar11 * 4) == 0) {
                *(int **)(*(int *)param_3 + uVar11 * 4) = piVar23;
              }
              else {
                *piVar23 = *piVar32;
                *piVar32 = **(undefined4 **)(*(int *)param_3 + uVar11 * 4);
                **(int **)(*(int *)param_3 + uVar11 * 4) = (int)piVar32;
                uVar11 = uVar37;
                piVar32 = piVar23;
              }
            }
            uVar37 = uVar11;
            piVar23 = piVar32;
            piVar12 = (int *)*piVar32;
          }
        }
        else {
          if (pppppppuVar30 <= pppppppuVar36) {
            pppppppuVar36 =
                 (undefined4 *******)
                 ((int)pppppppuVar36 -
                 (int)pppppppuVar30 * ((uint)pppppppuVar36 / (uint)pppppppuVar30));
          }
          *(byte **)(*(int *)param_3 + (int)pppppppuVar36 * 4) = param_3 + 8;
          for (piVar12 = (int *)*piVar23; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
            pppppppuVar22 = (undefined4 *******)piVar12[1];
            if (pppppppuVar30 <= pppppppuVar22) {
              pppppppuVar22 =
                   (undefined4 *******)
                   ((int)pppppppuVar22 -
                   (int)pppppppuVar30 * ((uint)pppppppuVar22 / (uint)pppppppuVar30));
            }
            if (pppppppuVar22 != pppppppuVar36) {
              if (*(int *)(*(int *)param_3 + (int)pppppppuVar22 * 4) == 0) {
                *(int **)(*(int *)param_3 + (int)pppppppuVar22 * 4) = piVar23;
              }
              else {
                *piVar23 = *piVar12;
                *piVar12 = **(int **)(*(int *)param_3 + (int)pppppppuVar22 * 4);
                **(undefined4 **)(*(int *)param_3 + (int)pppppppuVar22 * 4) = piVar12;
                pppppppuVar22 = pppppppuVar36;
                piVar12 = piVar23;
              }
            }
            piVar23 = piVar12;
            pppppppuVar36 = pppppppuVar22;
          }
        }
      }
LAB_0c93819a:
      pppppppuVar36 = *(undefined4 ********)(param_3 + 4);
LAB_0c93819e:
      iVar3 = *(int *)param_3;
      if (((int)pppppppuVar36 - 1U & (uint)pppppppuVar36) == 0) {
        pppppppuVar35 = (undefined4 *******)((uint)pppppppuVar35 & (int)pppppppuVar36 - 1U);
      }
      else if (pppppppuVar36 <= pppppppuVar35) {
        uStack_60 = ((int)pppppppuVar35 -
                    (int)pppppppuVar36 * ((uint)pppppppuVar35 / (uint)pppppppuVar36)) * 4;
        goto LAB_0c937ba6;
      }
    }
    else {
      if (((int)pppppppuVar30 - 1U & (uint)pppppppuVar30) != 0) {
        pppppppuVar30 = (undefined4 *******)FUN_0c14b6ec(pppppppuVar30);
      }
      pppppppuVar36 = *(undefined4 ********)(param_3 + 4);
      if (pppppppuVar36 < pppppppuVar30) {
        if ((undefined4 *******)0x3fffffff < pppppppuVar30) goto LAB_0c938524;
        puVar24 = (undefined4 *)FUN_0c689664((int)pppppppuVar30 << 2);
        iVar3 = *(int *)param_3;
        *(undefined4 **)param_3 = puVar24;
        if (iVar3 != 0) goto LAB_0c9380ec;
LAB_0c9380f6:
        uVar7 = 0;
        *(undefined4 ********)(param_3 + 4) = pppppppuVar30;
        *puVar24 = 0;
        if (pppppppuVar30 != (undefined4 *******)0x1) {
          puVar24 = *(undefined4 **)param_3;
          goto LAB_0c938108;
        }
        piVar23 = *(int **)(param_3 + 8);
        if (piVar23 != (int *)0x0) {
          pppppppuVar36 = (undefined4 *******)piVar23[1];
          goto LAB_0c9383e8;
        }
        goto LAB_0c93819a;
      }
LAB_0c9381d4:
      if (pppppppuVar36 <= pppppppuVar30) goto LAB_0c93819e;
      fVar43 = (float)FPRoundInt((float)*(uint *)(param_3 + 0xc) / *(float *)(param_3 + 0x10),0x20,1
                                 ,0);
      pppppppuVar22 = (undefined4 *******)((uint)(0.0 < fVar43) * (int)fVar43);
      unaff_r10 = pppppppuVar30;
      if (((undefined4 *******)0x2 < pppppppuVar36) &&
         (((int)pppppppuVar36 - 1U & (uint)pppppppuVar36) == 0)) {
        if ((undefined4 *******)0x1 < pppppppuVar22) {
          pppppppuVar22 =
               (undefined4 *******)(1 << (0x20U - LZCOUNT((int)pppppppuVar22 + -1) & 0xff));
          if (pppppppuVar30 < pppppppuVar22) goto LAB_0c938208;
          goto LAB_0c93820c;
        }
        if (pppppppuVar22 <= pppppppuVar30) goto LAB_0c938466;
        unaff_r10 = (undefined4 *******)0x1;
LAB_0c938214:
        puVar24 = (undefined4 *)FUN_0c689664((int)unaff_r10 * 4);
        iVar3 = *(int *)param_3;
        *(undefined4 **)param_3 = puVar24;
        if (iVar3 == 0) {
          *(undefined4 ********)(param_3 + 4) = unaff_r10;
        }
        else {
          FUN_0c688864(iVar3,*(int *)(param_3 + 4) << 2);
          puVar24 = *(undefined4 **)param_3;
          *(undefined4 ********)(param_3 + 4) = unaff_r10;
        }
        *puVar24 = 0;
        if (unaff_r10 == (undefined4 *******)0x1) {
          piVar23 = *(int **)(param_3 + 8);
          if (piVar23 != (int *)0x0) {
            uVar7 = 0;
            pppppppuVar30 = (undefined4 *******)piVar23[1];
LAB_0c9384b4:
            *(byte **)(*(int *)param_3 + ((uint)pppppppuVar30 & uVar7) * 4) = param_3 + 8;
            uVar37 = (uint)pppppppuVar30 & uVar7;
            piVar12 = (int *)*piVar23;
            while (piVar32 = piVar12, piVar32 != (int *)0x0) {
              uVar11 = piVar32[1] & uVar7;
              if (uVar11 != uVar37) {
                if (*(int *)(*(int *)param_3 + uVar11 * 4) == 0) {
                  *(int **)(*(int *)param_3 + uVar11 * 4) = piVar23;
                }
                else {
                  *piVar23 = *piVar32;
                  *piVar32 = **(undefined4 **)(*(int *)param_3 + uVar11 * 4);
                  **(int **)(*(int *)param_3 + uVar11 * 4) = (int)piVar32;
                  uVar11 = uVar37;
                  piVar32 = piVar23;
                }
              }
              uVar37 = uVar11;
              piVar23 = piVar32;
              piVar12 = (int *)*piVar32;
            }
          }
        }
        else {
          iVar3 = 4;
          do {
            *(undefined4 *)(*(int *)param_3 + iVar3) = 0;
            iVar3 = iVar3 + 4;
          } while ((int)unaff_r10 * 4 != iVar3);
          piVar23 = *(int **)(param_3 + 8);
          if (piVar23 != (int *)0x0) {
            uVar7 = (int)unaff_r10 - 1;
            pppppppuVar30 = (undefined4 *******)piVar23[1];
            if ((uVar7 & (uint)unaff_r10) == 0) goto LAB_0c9384b4;
            if (unaff_r10 <= pppppppuVar30) {
              pppppppuVar30 =
                   (undefined4 *******)
                   ((int)pppppppuVar30 - (int)unaff_r10 * ((uint)pppppppuVar30 / (uint)unaff_r10));
            }
            *(byte **)(*(int *)param_3 + (int)pppppppuVar30 * 4) = param_3 + 8;
            for (piVar12 = (int *)*piVar23; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
              pppppppuVar36 = (undefined4 *******)piVar12[1];
              if (unaff_r10 <= pppppppuVar36) {
                pppppppuVar36 =
                     (undefined4 *******)
                     ((int)pppppppuVar36 - (int)unaff_r10 * ((uint)pppppppuVar36 / (uint)unaff_r10))
                ;
              }
              if (pppppppuVar36 != pppppppuVar30) {
                if (*(int *)(*(int *)param_3 + (int)pppppppuVar36 * 4) == 0) {
                  *(int **)(*(int *)param_3 + (int)pppppppuVar36 * 4) = piVar23;
                }
                else {
                  *piVar23 = *piVar12;
                  *piVar12 = **(int **)(*(int *)param_3 + (int)pppppppuVar36 * 4);
                  **(undefined4 **)(*(int *)param_3 + (int)pppppppuVar36 * 4) = piVar12;
                  pppppppuVar36 = pppppppuVar30;
                  piVar12 = piVar23;
                }
              }
              piVar23 = piVar12;
              pppppppuVar30 = pppppppuVar36;
            }
          }
        }
        goto LAB_0c93819a;
      }
      pppppppuVar22 = (undefined4 *******)FUN_0c14b6ec();
      if (pppppppuVar30 < pppppppuVar22) {
LAB_0c938208:
        unaff_r10 = pppppppuVar22;
        if (pppppppuVar36 <= pppppppuVar22) goto LAB_0c93819a;
LAB_0c93820c:
        if ((undefined4 *******)0x3fffffff < unaff_r10) goto LAB_0c938524;
        goto LAB_0c938214;
      }
LAB_0c938466:
      if (pppppppuVar30 != (undefined4 *******)0x0) goto LAB_0c93820c;
      param_3[0] = 0;
      param_3[1] = 0;
      param_3[2] = 0;
      param_3[3] = 0;
      if (*(int *)param_3 == 0) {
        param_3[4] = 0;
        param_3[5] = 0;
        param_3[6] = 0;
        param_3[7] = 0;
        iVar3 = 0;
      }
      else {
        FUN_0c688864(*(int *)param_3,*(int *)(param_3 + 4) << 2);
        iVar3 = *(int *)param_3;
        param_3[4] = 0;
        param_3[5] = 0;
        param_3[6] = 0;
        param_3[7] = 0;
      }
      pppppppuVar36 = (undefined4 *******)0x0;
    }
    uStack_60 = (int)pppppppuVar35 << 2;
  }
LAB_0c937ba6:
  puVar24 = *(undefined4 **)(iVar3 + uStack_60);
  if (puVar24 == (undefined4 *)0x0) {
    uVar15 = *(undefined4 *)(param_3 + 8);
    *(byte **)(param_3 + 8) = pbVar8;
    *(undefined4 *)pbVar8 = uVar15;
    *(byte **)(iVar3 + uStack_60) = param_3 + 8;
    if (*(int *)pbVar8 != 0) {
      pppppppuVar35 = *(undefined4 ********)(*(int *)pbVar8 + 4);
      if (((uint)pppppppuVar36 & (int)pppppppuVar36 - 1U) == 0) {
        pppppppuVar35 = (undefined4 *******)((uint)pppppppuVar35 & (int)pppppppuVar36 - 1U);
      }
      else if (pppppppuVar36 <= pppppppuVar35) {
        pppppppuVar35 =
             (undefined4 *******)
             ((int)pppppppuVar35 - (int)pppppppuVar36 * ((uint)pppppppuVar35 / (uint)pppppppuVar36))
        ;
      }
      *(byte **)(*(int *)param_3 + (int)pppppppuVar35 * 4) = pbVar8;
    }
  }
  else {
    *(undefined4 *)pbVar8 = *puVar24;
    *puVar24 = pbVar8;
  }
  *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
LAB_0c937bba:
  if (pppppppuStack_30 != (undefined4 *******)0x0) {
    FUN_0c937788();
  }
  if ((int)(uStack_40 << 0x1f) < 0) {
    FUN_0c688864(pbStack_38,uStack_40 & 0xfffffffe);
  }
  if (pppppppuStack_48 != (undefined4 *******)0x0) {
    FUN_0c937788();
  }
  pppppppuVar35 = *(undefined4 ********)(param_3 + 4);
  if ((*puStack_54 & 1) == 0) {
LAB_0c937ddc:
    pbVar8 = (byte *)((int)puStack_54 + 1);
    uVar7 = (uint)(byte)((byte)*puStack_54 >> 1);
    uVar37 = uVar7;
    pbVar38 = pbVar8;
    if (3 < uVar7) goto LAB_0c937bf4;
LAB_0c937df0:
    uVar11 = uVar7;
    uVar37 = uVar7;
    pbVar38 = pbVar8;
    if (uVar7 != 2) goto LAB_0c937c2c;
LAB_0c937dfc:
    uVar7 = uVar7 ^ (uint)pbVar8[1] << 8;
  }
  else {
LAB_0c937be6:
    uVar7 = puStack_54[1];
    pbVar8 = (byte *)puStack_54[2];
    uVar37 = uVar7;
    pbVar38 = pbVar8;
    if (uVar7 < 4) goto LAB_0c937df0;
LAB_0c937bf4:
    pbVar8 = pbVar38 + (uVar37 - 4 & 0xfffffffc) + 4;
    pbVar29 = pbVar38;
    uVar7 = uVar37;
    do {
      pbVar4 = pbVar29 + 4;
      uVar7 = uVar7 * 0x5bd1e995 ^
              (*(int *)pbVar29 * 0x5bd1e995 ^ (uint)(*(int *)pbVar29 * 0x5bd1e995) >> 0x18) *
              0x5bd1e995;
      pbVar29 = pbVar4;
    } while (pbVar4 != pbVar8);
    uVar11 = uVar37 & 3;
    if ((uVar37 & 3) == 2) goto LAB_0c937dfc;
LAB_0c937c2c:
    if (uVar11 == 3) {
      uVar7 = uVar7 ^ (uint)pbVar8[2] << 0x10 ^ (uint)pbVar8[1] << 8;
    }
    else if (uVar11 != 1) goto LAB_0c937c40;
  }
  uVar7 = (*pbVar8 ^ uVar7) * 0x5bd1e995;
LAB_0c937c40:
  if (pppppppuVar35 != (undefined4 *******)0x0) {
    uVar11 = (uVar7 ^ uVar7 >> 0xd) * 0x5bd1e995;
    uVar7 = (int)pppppppuVar35 - 1;
    puStack_54 = (uint *)(uVar7 & (uint)pppppppuVar35);
    pppppppuVar30 = (undefined4 *******)(uVar11 ^ uVar11 >> 0xf);
    if (puStack_54 == (uint *)0x0) {
      pppppppuVar36 = (undefined4 *******)((uint)pppppppuVar30 & uVar7);
    }
    else {
      pppppppuVar36 = pppppppuVar30;
      if (pppppppuVar35 <= pppppppuVar30) {
        pppppppuVar36 =
             (undefined4 *******)
             ((int)pppppppuVar30 - (int)pppppppuVar35 * ((uint)pppppppuVar30 / (uint)pppppppuVar35))
        ;
      }
    }
    piVar23 = *(int **)(*(int *)param_3 + (int)pppppppuVar36 * 4);
    if (piVar23 != (int *)0x0) {
      for (piVar23 = (int *)*piVar23; piVar23 != (int *)0x0; piVar23 = (int *)*piVar23) {
        pppppppuVar22 = (undefined4 *******)piVar23[1];
        if (pppppppuVar30 == pppppppuVar22) {
LAB_0c937ca2:
          uVar11 = (uint)*(byte *)(piVar23 + 2);
          pbVar8 = (byte *)(piVar23 + 2);
          if ((int)(uVar11 << 0x1f) < 0) goto LAB_0c937cae;
LAB_0c937e2e:
          if (uVar37 == uVar11 >> 1) {
            if (uVar37 == 0) goto LAB_0c937e5a;
            pbVar4 = pbVar38 + -1;
            pbVar29 = pbVar8;
            while( true ) {
              pbVar29 = pbVar29 + 1;
              pbVar4 = pbVar4 + 1;
              if (*pbVar29 != *pbVar4) break;
              if (pbVar8 + ((uVar11 >> 1) - (int)pbVar29) == (byte *)0x0) goto LAB_0c937e5a;
            }
          }
        }
        else {
          if (puStack_54 != (uint *)0x0) {
            do {
              if (pppppppuVar35 <= pppppppuVar22) {
                pppppppuVar22 =
                     (undefined4 *******)
                     ((int)pppppppuVar22 -
                     (int)pppppppuVar35 * ((uint)pppppppuVar22 / (uint)pppppppuVar35));
              }
              if (pppppppuVar36 != pppppppuVar22) {
                return;
              }
              piVar23 = (int *)*piVar23;
              if (piVar23 == (int *)0x0) {
                return;
              }
              pppppppuVar22 = (undefined4 *******)piVar23[1];
            } while (pppppppuVar30 != pppppppuVar22);
            goto LAB_0c937ca2;
          }
          do {
            if (pppppppuVar36 != (undefined4 *******)((uint)pppppppuVar22 & uVar7)) {
              return;
            }
            piVar23 = (int *)*piVar23;
            if (piVar23 == (int *)0x0) {
              return;
            }
            pppppppuVar22 = (undefined4 *******)piVar23[1];
          } while (pppppppuVar22 != pppppppuVar30);
          uVar11 = (uint)*(byte *)(piVar23 + 2);
          pbVar8 = (byte *)(piVar23 + 2);
          if (-1 < (int)(uVar11 << 0x1f)) goto LAB_0c937e2e;
LAB_0c937cae:
          if ((*(uint *)(pbVar8 + 4) == uVar37) &&
             (pbStack_58 = pbVar38, iVar3 = FUN_0c130b48(*(undefined4 *)(pbVar8 + 8),pbVar38,uVar37)
             , pbVar38 = pbStack_58, iVar3 == 0)) {
LAB_0c937e5a:
            piVar12 = *(int **)(iStack_5c + 8);
            if (piVar12 == (int *)0x0) {
              return;
            }
            piVar23 = piVar23 + 6;
            do {
              piVar31 = *(int **)(pbVar8 + 0x10);
              piVar13 = piVar23;
              piVar32 = piVar23;
              if (piVar31 != (int *)0x0) {
                iVar3 = piVar31[4];
                do {
                  piVar13 = piVar31;
                  if (piVar12[2] < iVar3) {
                    piVar26 = (int *)*piVar31;
                    piVar32 = piVar31;
                  }
                  else {
                    if (piVar12[2] <= iVar3) {
                      if (*piVar32 != 0) goto LAB_0c937f78;
                      break;
                    }
                    piVar26 = (int *)piVar31[1];
                    piVar32 = piVar31 + 1;
                  }
                  if (piVar26 == (int *)0x0) break;
                  iVar3 = piVar26[4];
                  piVar31 = piVar26;
                } while( true );
              }
              piVar31 = (int *)FUN_0c689664(0x14);
              iVar3 = piVar12[2];
              *piVar31 = 0;
              piVar31[1] = 0;
              piVar31[4] = iVar3;
              piVar31[2] = (int)piVar13;
              *piVar32 = (int)piVar31;
              iVar3 = **(int **)(pbVar8 + 0xc);
              if (iVar3 != 0) {
                *(int *)(pbVar8 + 0xc) = iVar3;
                piVar31 = (int *)*piVar32;
              }
              piVar32 = *(int **)(pbVar8 + 0x10);
              bVar41 = piVar32 == piVar31;
              if (bVar41) {
                iVar3 = 1;
              }
              uVar20 = (undefined1)iVar3;
              if (!bVar41) {
                uVar20 = 0;
              }
              *(undefined1 *)(piVar31 + 3) = uVar20;
              if (!bVar41) {
                do {
                  piVar13 = (int *)piVar31[2];
                  if ((char)piVar13[3] != '\0') break;
                  piVar27 = (int *)piVar13[2];
                  piVar26 = (int *)*piVar27;
                  if (piVar13 == piVar26) {
                    piVar26 = (int *)piVar27[1];
                    if ((piVar26 == (int *)0x0) || ((char)piVar26[3] != '\0')) {
                      if ((int *)*piVar13 != piVar31) {
                        piVar32 = (int *)piVar13[1];
                        iVar3 = *piVar32;
                        piVar13[1] = iVar3;
                        if (iVar3 != 0) {
                          *(int **)(iVar3 + 8) = piVar13;
                          piVar27 = (int *)piVar13[2];
                        }
                        piVar32[2] = (int)piVar27;
                        piVar31 = (int *)*piVar27;
                        if (piVar13 == piVar31) {
                          *piVar27 = (int)piVar32;
                        }
                        if (piVar13 != piVar31) {
                          piVar27[1] = (int)piVar32;
                        }
                        *piVar32 = (int)piVar13;
                        piVar13[2] = (int)piVar32;
                        piVar27 = (int *)piVar32[2];
                        piVar13 = piVar32;
                      }
                      *(undefined1 *)(piVar13 + 3) = 1;
                      iVar14 = *piVar27;
                      *(undefined1 *)(piVar27 + 3) = 0;
                      iVar3 = *(int *)(iVar14 + 4);
                      *piVar27 = iVar3;
                      if (iVar3 != 0) {
                        *(int **)(iVar3 + 8) = piVar27;
                      }
                      piVar31 = (int *)piVar27[2];
                      *(int **)(iVar14 + 8) = piVar31;
                      piVar32 = (int *)*piVar31;
                      if (piVar32 == piVar27) {
                        *piVar31 = iVar14;
                      }
                      if (piVar32 != piVar27) {
                        piVar31[1] = iVar14;
                      }
                      *(int **)(iVar14 + 4) = piVar27;
                      piVar27[2] = iVar14;
                      break;
                    }
                  }
                  else if ((piVar26 == (int *)0x0) || ((char)piVar26[3] != '\0')) {
                    if ((int *)*piVar13 == piVar31) {
                      iVar3 = piVar31[1];
                      *piVar13 = iVar3;
                      if (iVar3 != 0) {
                        *(int **)(iVar3 + 8) = piVar13;
                        piVar27 = (int *)piVar13[2];
                      }
                      piVar31[2] = (int)piVar27;
                      piVar32 = (int *)*piVar27;
                      if (piVar13 == piVar32) {
                        *piVar27 = (int)piVar31;
                      }
                      if (piVar13 != piVar32) {
                        piVar27[1] = (int)piVar31;
                      }
                      piVar31[1] = (int)piVar13;
                      piVar13[2] = (int)piVar31;
                      piVar27 = (int *)piVar31[2];
                      piVar13 = piVar31;
                    }
                    *(undefined1 *)(piVar13 + 3) = 1;
                    piVar32 = (int *)piVar27[1];
                    *(undefined1 *)(piVar27 + 3) = 0;
                    iVar3 = *piVar32;
                    piVar27[1] = iVar3;
                    if (iVar3 != 0) {
                      *(int **)(iVar3 + 8) = piVar27;
                    }
                    puVar24 = (undefined4 *)piVar27[2];
                    piVar32[2] = (int)puVar24;
                    piVar31 = (int *)*puVar24;
                    if (piVar31 == piVar27) {
                      *puVar24 = piVar32;
                    }
                    if (piVar31 != piVar27) {
                      puVar24[1] = piVar32;
                    }
                    *piVar32 = (int)piVar27;
                    piVar27[2] = (int)piVar32;
                    *(int *)(pbVar8 + 0x14) = *(int *)(pbVar8 + 0x14) + 1;
                    goto LAB_0c937f78;
                  }
                  *(undefined1 *)(piVar13 + 3) = 1;
                  *(bool *)(piVar27 + 3) = piVar32 == piVar27;
                  *(undefined1 *)(piVar26 + 3) = 1;
                  piVar31 = piVar27;
                } while (piVar32 != piVar27);
              }
              *(int *)(pbVar8 + 0x14) = *(int *)(pbVar8 + 0x14) + 1;
LAB_0c937f78:
              piVar12 = (int *)*piVar12;
              if (piVar12 == (int *)0x0) {
                return;
              }
            } while( true );
          }
        }
      }
    }
  }
  return;
code_r0x0c938fb2:
  *ppppppuVar18 = *ppppppuVar19;
  *ppppppuVar19 = *pppppppuRam2013d86c[(int)pppppppuVar22];
  *pppppppuRam2013d86c[(int)pppppppuVar22] = ppppppuVar19;
  ppppppuVar16 = (undefined4 ******)*ppppppuVar18;
  goto joined_r0x0c938fa2;
code_r0x0c939172:
  *ppppppuVar16 = *ppppppuVar19;
  *ppppppuVar19 = *pppppppuRam2013d86c[uVar11];
  *pppppppuRam2013d86c[uVar11] = ppppppuVar19;
  ppppppuVar18 = (undefined4 ******)*ppppppuVar16;
  goto joined_r0x0c939158;
joined_r0x0c938996:
  if (pppppppuVar35 == &ppppppuStack_90) goto LAB_0c93875c;
LAB_0c9388c2:
  pppppppuVar35 = pppppppuVar35 + 7;
  pppppppuVar36 = (undefined4 *******)pppppppuVar35[-7];
  pppppppuVar22 = pppppppuRam2013d870;
  goto joined_r0x0c93880a;
code_r0x0c938a58:
  *ppppppuVar34 = *ppppppuVar16;
  *ppppppuVar16 = *pppppppuRam2013d86c[(int)pppppppuVar22];
  *pppppppuRam2013d86c[(int)pppppppuVar22] = ppppppuVar16;
  ppppppuVar18 = (undefined4 ******)*ppppppuVar34;
  goto joined_r0x0c938a48;
code_r0x0c938bbe:
  *ppppppuVar34 = *ppppppuVar18;
  *ppppppuVar18 = *pppppppuRam2013d86c[(int)pppppppuVar22];
  *pppppppuRam2013d86c[(int)pppppppuVar22] = ppppppuVar18;
  ppppppuVar18 = (undefined4 ******)*ppppppuVar34;
  goto joined_r0x0c938bae;
}


