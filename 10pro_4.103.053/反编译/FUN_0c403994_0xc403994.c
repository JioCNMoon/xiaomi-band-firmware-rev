// FUN_0c403994 @ 0xc403994  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c403994(uint *param_1,int param_2,int *param_3)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint *******pppppppuVar6;
  uint *extraout_r1;
  uint *******pppppppuVar7;
  int *piVar8;
  int iVar9;
  byte *pbVar10;
  uint ******ppppppuVar11;
  undefined1 uVar12;
  int *piVar13;
  uint *******pppppppuVar14;
  uint uVar15;
  int *piVar16;
  uint *puVar17;
  int *piVar18;
  uint *puVar19;
  uint uVar20;
  uint ******ppppppuVar21;
  uint *****pppppuVar22;
  uint *******pppppppuVar23;
  uint *******pppppppuVar24;
  uint uVar25;
  uint *******pppppppuVar26;
  uint *puVar27;
  uint *puVar28;
  int *piVar29;
  uint *puVar30;
  uint *puVar31;
  uint *******pppppppuVar32;
  uint *******pppppppuVar33;
  byte *pbVar34;
  undefined4 uVar35;
  bool bVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  uint *******pppppppuVar40;
  uint *******pppppppuVar41;
  uint uStack_22c;
  uint uStack_228;
  uint uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 auStack_214 [8];
  uint uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 auStack_1e0 [18];
  undefined4 uStack_198;
  undefined4 uStack_194;
  uint *******pppppppuStack_190;
  uint *******pppppppuStack_18c;
  uint *******pppppppuStack_188;
  undefined1 *puStack_184;
  uint *******pppppppuStack_180;
  uint *******pppppppuStack_17c;
  uint *******pppppppuStack_178;
  undefined4 uStack_174;
  undefined1 auStack_170 [4];
  uint *******pppppppuStack_16c;
  uint *******pppppppuStack_168;
  uint *******pppppppuStack_164;
  uint *******pppppppuStack_160;
  uint *******pppppppuStack_15c;
  uint uStack_158;
  undefined1 uStack_154;
  undefined2 uStack_153;
  undefined1 uStack_151;
  uint uStack_150;
  uint uStack_14c;
  undefined1 uStack_148;
  undefined2 uStack_147;
  undefined1 uStack_145;
  uint uStack_144;
  uint uStack_138;
  undefined4 uStack_134;
  uint uStack_130;
  uint uStack_120;
  undefined4 uStack_11c;
  uint uStack_118;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  uint auStack_104 [2];
  undefined4 uStack_fc;
  undefined1 uStack_f8;
  undefined1 auStack_f4 [4];
  uint *******pppppppuStack_f0;
  uint *******pppppppuStack_ec;
  uint uStack_e8;
  undefined4 uStack_e4;
  uint uStack_e0;
  undefined1 uStack_dc;
  uint ******ppppppuStack_d8;
  undefined4 uStack_d4;
  undefined *puStack_d0;
  uint uStack_cc;
  undefined4 uStack_c8;
  uint uStack_c4;
  undefined1 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined *puStack_b4;
  uint uStack_b0;
  undefined4 uStack_a8;
  undefined1 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  uint uStack_94;
  undefined4 uStack_8c;
  undefined1 uStack_88;
  undefined4 uStack_84;
  undefined *puStack_80;
  undefined4 uStack_7c;
  uint uStack_78;
  undefined4 uStack_70;
  undefined1 uStack_6c;
  uint ******ppppppuStack_68;
  uint *******pppppppuStack_64;
  int *piStack_60;
  uint *puStack_5c;
  undefined1 *puStack_58;
  int *piStack_54;
  uint *******pppppppuStack_50;
  uint *******pppppppuStack_4c;
  uint *******pppppppuStack_48;
  undefined4 uStack_44;
  byte *pbStack_40;
  int *piStack_3c;
  int iStack_38;
  uint *puStack_34;
  uint uStack_30;
  int iStack_2c;
  
  bVar1 = (byte)*param_1;
  bVar36 = (bVar1 & 1) == 0;
  if (bVar36) {
    bVar1 = bVar1 >> 1;
  }
  pppppppuVar33 = (uint *******)(uint)bVar1;
  if (bVar36) {
    pbVar34 = (byte *)((int)param_1 + 1);
  }
  else {
    pppppppuVar33 = (uint *******)param_1[1];
    pbVar34 = (byte *)param_1[2];
  }
  pppppppuVar7 = pppppppuVar33;
  pppppppuVar26 = pppppppuVar33;
  pbVar10 = pbVar34;
  if ((uint *******)0x3 < pppppppuVar33) {
    do {
      pbVar2 = pbVar10 + 4;
      pppppppuVar7 = (uint *******)
                     ((int)pppppppuVar7 * 0x5bd1e995 ^
                     (*(int *)pbVar10 * 0x5bd1e995 ^ (uint)(*(int *)pbVar10 * 0x5bd1e995) >> 0x18) *
                     0x5bd1e995);
      pbVar10 = pbVar2;
    } while (pbVar2 != pbVar34 + ((uint)(pppppppuVar33 + -1) & 0xfffffffc) + 4);
    pppppppuVar26 = (uint *******)((uint)pppppppuVar33 & 3);
    pbVar10 = pbVar34 + ((uint)(pppppppuVar33 + -1) & 0xfffffffc) + 4;
  }
  if (pppppppuVar26 == (uint *******)0x2) {
LAB_0c403a06:
    pppppppuVar7 = (uint *******)((uint)pppppppuVar7 ^ (uint)pbVar10[1] << 8);
LAB_0c403a0c:
    pppppppuVar7 = (uint *******)(((uint)*pbVar10 ^ (uint)pppppppuVar7) * 0x5bd1e995);
  }
  else {
    if (pppppppuVar26 == (uint *******)0x3) {
      pppppppuVar7 = (uint *******)((uint)pppppppuVar7 ^ (uint)pbVar10[2] << 0x10);
      goto LAB_0c403a06;
    }
    if (pppppppuVar26 == (uint *******)0x1) goto LAB_0c403a0c;
  }
  uVar25 = ((uint)pppppppuVar7 ^ (uint)pppppppuVar7 >> 0xd) * 0x5bd1e995;
  pppppppuVar7 = (uint *******)param_3[1];
  pppppppuVar26 = (uint *******)(uVar25 ^ uVar25 >> 0xf);
  iStack_38 = param_2;
  puStack_34 = param_1;
  if (pppppppuVar7 == (uint *******)0x0) {
    iStack_2c = 0;
  }
  else {
    uVar25 = (int)pppppppuVar7 - 1;
    uStack_30 = (uint)pppppppuVar7 & uVar25;
    if (uStack_30 == 0) {
      pppppppuVar40 = (uint *******)((uint)pppppppuVar26 & uVar25);
    }
    else {
      pppppppuVar40 = pppppppuVar26;
      if (pppppppuVar7 <= pppppppuVar26) {
        pppppppuVar40 =
             (uint *******)
             ((int)pppppppuVar26 - (int)pppppppuVar7 * ((uint)pppppppuVar26 / (uint)pppppppuVar7));
      }
    }
    iStack_2c = (int)pppppppuVar40 << 2;
    piVar13 = *(int **)(*param_3 + (int)pppppppuVar40 * 4);
    if (piVar13 != (int *)0x0) {
      for (piVar13 = (int *)*piVar13; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
        pppppppuVar14 = (uint *******)piVar13[1];
        piStack_3c = param_3;
        if (pppppppuVar26 == pppppppuVar14) {
LAB_0c403a92:
          uVar15 = (uint)*(byte *)(piVar13 + 2);
          puVar31 = (uint *)(piVar13 + 2);
          if ((int)(uVar15 << 0x1f) < 0) goto LAB_0c403a9e;
LAB_0c403c8c:
          if (pppppppuVar33 == (uint *******)(uVar15 >> 1)) {
            if (pppppppuVar33 == (uint *******)0x0) goto LAB_0c403b3e;
            pbVar10 = pbVar34 + -1;
            puVar19 = puVar31;
            while( true ) {
              puVar19 = (uint *)((int)puVar19 + 1);
              pbVar10 = pbVar10 + 1;
              if (*(byte *)puVar19 != *pbVar10) break;
              if ((byte *)((int)puVar31 + ((uVar15 >> 1) - (int)puVar19)) == (byte *)0x0)
              goto LAB_0c403b3e;
            }
          }
        }
        else {
          if (uStack_30 != 0) {
            do {
              if (pppppppuVar7 <= pppppppuVar14) {
                pppppppuVar14 =
                     (uint *******)
                     ((int)pppppppuVar14 -
                     (int)pppppppuVar7 * ((uint)pppppppuVar14 / (uint)pppppppuVar7));
              }
              if ((pppppppuVar40 != pppppppuVar14) ||
                 (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0)) goto LAB_0c403abe;
              pppppppuVar14 = (uint *******)piVar13[1];
            } while (pppppppuVar26 != pppppppuVar14);
            goto LAB_0c403a92;
          }
          do {
            if ((pppppppuVar40 != (uint *******)(uVar25 & (uint)pppppppuVar14)) ||
               (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0)) goto LAB_0c403abe;
            pppppppuVar14 = (uint *******)piVar13[1];
          } while (pppppppuVar26 != pppppppuVar14);
          uVar15 = (uint)*(byte *)(piVar13 + 2);
          puVar31 = (uint *)(piVar13 + 2);
          if (-1 < (int)(uVar15 << 0x1f)) goto LAB_0c403c8c;
LAB_0c403a9e:
          if (((uint *******)puVar31[1] == pppppppuVar33) &&
             (pbStack_40 = pbVar34, iVar3 = FUN_0ca4ed90(puVar31[2],pbVar34,pppppppuVar33),
             pbVar34 = pbStack_40, iVar3 == 0)) goto LAB_0c403b3e;
        }
        param_3 = piStack_3c;
      }
    }
  }
LAB_0c403abe:
  piVar13 = (int *)FUN_0c9c1e5c(0x20);
  puVar31 = (uint *)(piVar13 + 2);
  if (puVar31 != (uint *)0x0) {
    if (-1 < (int)((uint)(byte)*puStack_34 << 0x1f)) {
      uVar25 = puStack_34[1];
      uVar15 = puStack_34[2];
      *puVar31 = *puStack_34;
      piVar13[3] = uVar25;
      piVar13[4] = uVar15;
LAB_0c403adc:
      piVar13[5] = (int)(piVar13 + 6);
      piVar13[6] = 0;
      piVar13[7] = 0;
      goto LAB_0c403ae8;
    }
    pppppppuVar33 = (uint *******)puStack_34[1];
    pppppppuVar40 = (uint *******)puStack_34[2];
    if (pppppppuVar33 < (uint *******)0xb) {
      *(byte *)puVar31 = (byte)((int)pppppppuVar33 << 1);
      iVar3 = (int)piVar13 + 9;
LAB_0c404058:
      func_0x0c595c58(iVar3,pppppppuVar40,(int)pppppppuVar33 + 1);
      goto LAB_0c403adc;
    }
    if (pppppppuVar33 < (uint *******)0xfffffff0) {
      uStack_30 = (uint)(pppppppuVar33 + 4) & 0xfffffff0;
      iVar3 = FUN_0c9c1e5c(uStack_30);
      piVar13[4] = iVar3;
      *puVar31 = uStack_30 | 1;
      piVar13[3] = (int)pppppppuVar33;
      goto LAB_0c404058;
    }
LAB_0c404204:
    uVar35 = 0xc404209;
    FUN_0ca47fd4();
    pppppppuVar14 = pppppppuRam201035d0;
    uStack_44 = uVar35;
    pppppppuStack_48 = pppppppuVar33;
    pppppppuStack_4c = pppppppuVar40;
    pppppppuStack_50 = pppppppuVar7;
    piStack_54 = param_3;
    puStack_58 = (undefined1 *)&pbStack_40;
    puStack_5c = puVar31;
    piStack_60 = piVar13;
    pppppppuStack_64 = pppppppuVar26;
    pppppppuVar7 = (uint *******)0x0;
    pppppppuVar33 = (uint *******)0x201035cc;
    uStack_10c = 0xc402f75;
    uStack_108 = 0xc402ded;
    uStack_110 = 0x123;
    auStack_104[0] = 0;
    uStack_f8 = 2;
    if (pppppppuRam201035d0 == (uint *******)0x0) {
LAB_0c404620:
      pppppppuVar40 = (uint *******)auStack_f4;
      pppppppuVar7 = (uint *******)0x123;
      pppppppuStack_15c = pppppppuVar40;
      pppppppuVar26 = pppppppuRam201035d0;
joined_r0x0c404632:
      pppppppuVar14 = pppppppuVar26;
      pppppppuRam201035d0 = pppppppuVar26;
      if (pppppppuVar26 != (uint *******)0x0) {
        uVar25 = (int)pppppppuVar26 - 1;
        if (((uint)pppppppuVar26 & uVar25) == 0) {
          pppppppuVar32 = (uint *******)((uint)pppppppuVar7 & uVar25);
        }
        else {
          pppppppuVar32 = pppppppuVar7;
          if (pppppppuVar26 <= pppppppuVar7) {
            pppppppuVar32 =
                 (uint *******)
                 ((int)pppppppuVar7 -
                 (int)pppppppuVar26 * ((uint)pppppppuVar7 / (uint)pppppppuVar26));
          }
        }
        pppppppuVar14 = (uint *******)((int)pppppppuVar32 << 2);
        if ((pppppppuRam201035cc[(int)pppppppuVar32] != (uint ******)0x0) &&
           (pppppuVar22 = *pppppppuRam201035cc[(int)pppppppuVar32], pppppuVar22 != (uint *****)0x0))
        {
          if (((uint)pppppppuVar26 & uVar25) == 0) {
            do {
              if (pppppppuVar7 == (uint *******)pppppuVar22[1]) {
                if (pppppppuVar7 == (uint *******)pppppuVar22[2]) goto joined_r0x0c404756;
              }
              else if (pppppppuVar32 != (uint *******)((uint)pppppuVar22[1] & uVar25)) break;
              pppppuVar22 = (uint *****)*pppppuVar22;
            } while (pppppuVar22 != (uint *****)0x0);
          }
          else {
            do {
              pppppppuVar6 = (uint *******)pppppuVar22[1];
              if (pppppppuVar7 == pppppppuVar6) {
                if (pppppppuVar7 == (uint *******)pppppuVar22[2]) goto joined_r0x0c404756;
              }
              else {
                if (pppppppuVar26 <= pppppppuVar6) {
                  pppppppuVar6 = (uint *******)
                                 ((int)pppppppuVar6 -
                                 (int)pppppppuVar26 * ((uint)pppppppuVar6 / (uint)pppppppuVar26));
                }
                if (pppppppuVar32 != pppppppuVar6) break;
              }
              pppppuVar22 = (uint *****)*pppppuVar22;
            } while (pppppuVar22 != (uint *****)0x0);
          }
        }
      }
      pppppppuVar32 = (uint *******)FUN_0c9c1e5c(0x24);
      pppppppuVar6 = pppppppuVar32 + 2;
      if (pppppppuVar6 != (uint *******)0x0) {
        ppppppuVar21 = pppppppuVar40[-6];
        pppppppuVar32[2] = pppppppuVar40[-7];
        ppppppuVar11 = pppppppuVar40[-5];
        pppppppuVar32[3] = ppppppuVar21;
        pppppppuVar32[4] = ppppppuVar11;
        if ((int)((uint)*(byte *)(pppppppuVar40 + -4) << 0x1f) < 0) {
          pppppppuVar41 = (uint *******)pppppppuVar40[-3];
          pppppppuStack_160 = (uint *******)pppppppuVar40[-2];
          if (pppppppuVar41 < (uint *******)0xb) {
            *(char *)(pppppppuVar32 + 5) = (char)((int)pppppppuVar41 << 1);
            ppppppuVar21 = (uint ******)((int)pppppppuVar32 + 0x15);
            pppppppuStack_164 = pppppppuVar6;
          }
          else {
            pppppppuStack_16c = pppppppuVar6;
            if ((uint *******)0xffffffef < pppppppuVar41) goto LAB_0c405dec;
            pppppppuStack_164 = (uint *******)((uint)(pppppppuVar41 + 4) & 0xfffffff0);
            pppppppuStack_168 = pppppppuVar41;
            ppppppuVar21 = (uint ******)FUN_0c9c1e5c(pppppppuStack_164);
            pppppppuStack_16c[4] = (uint ******)pppppppuStack_168;
            pppppppuStack_16c[5] = ppppppuVar21;
            pppppppuStack_16c[3] = (uint ******)((uint)pppppppuStack_164 | 1);
            pppppppuVar41 = pppppppuStack_168;
            pppppppuStack_164 = pppppppuStack_16c;
          }
          func_0x0c595c58(ppppppuVar21,pppppppuStack_160,(int)pppppppuVar41 + 1);
          pppppppuVar6 = pppppppuStack_164;
        }
        else {
          ppppppuVar21 = pppppppuVar40[-3];
          ppppppuVar11 = pppppppuVar40[-2];
          pppppppuVar32[5] = pppppppuVar40[-4];
          pppppppuVar32[6] = ppppppuVar21;
          pppppppuVar32[7] = ppppppuVar11;
        }
        *(undefined1 *)(pppppppuVar6 + 6) = *(undefined1 *)(pppppppuVar40 + -1);
      }
      fVar37 = fRam201035dc;
      fVar39 = (float)(uRam201035d8 + 1);
      fVar38 = (float)pppppppuVar26 * fRam201035dc;
      pppppppuVar32[1] = (uint ******)pppppppuVar7;
      *pppppppuVar32 = (uint ******)0x0;
      if (fVar39 == fVar38 || fVar39 < fVar38 != (NAN(fVar39) || NAN(fVar38))) {
        pppppppuVar6 = pppppppuRam201035cc;
        if (pppppppuVar26 == (uint *******)0x0) {
          pppppppuVar14 = (uint *******)0x1;
          goto LAB_0c404a28;
        }
LAB_0c404710:
        ppppppuVar21 = *(uint *******)((int)pppppppuVar6 + (int)pppppppuVar14);
        if (ppppppuVar21 != (uint ******)0x0) goto LAB_0c40471a;
LAB_0c404b48:
        pppppppuVar7 = pppppppuVar32;
        *pppppppuVar32 = (uint ******)pppppppuRam201035d4;
        pppppppuRam201035d4 = pppppppuVar7;
        *(undefined4 *)((int)pppppppuVar6 + (int)pppppppuVar14) = 0x201035d4;
        if (*pppppppuVar32 != (uint ******)0x0) {
          pppppppuVar7 = (uint *******)(*pppppppuVar32)[1];
          if (((uint)pppppppuVar26 & (int)pppppppuVar26 - 1U) == 0) {
            pppppppuVar7 = (uint *******)((uint)pppppppuVar7 & (int)pppppppuVar26 - 1U);
          }
          else if (pppppppuVar26 <= pppppppuVar7) {
            pppppppuVar7 = (uint *******)
                           ((int)pppppppuVar7 -
                           (int)pppppppuVar26 * ((uint)pppppppuVar7 / (uint)pppppppuVar26));
          }
          pppppppuRam201035cc[(int)pppppppuVar7] = (uint ******)pppppppuVar32;
        }
      }
      else {
        pppppppuVar14 = (uint *******)((int)pppppppuVar26 * 2);
        if (pppppppuVar26 < (uint *******)0x3) {
          pppppppuVar14 = (uint *******)((int)pppppppuVar14 + 1);
        }
        else if (((int)pppppppuVar26 - 1U & (uint)pppppppuVar26) != 0) {
          pppppppuVar14 = (uint *******)((int)pppppppuVar14 + 1);
        }
LAB_0c404a28:
        fVar37 = (float)FPRoundInt(fVar39 / fVar37,0x20,1,0);
        pppppppuVar41 = (uint *******)((uint)(0.0 < fVar37) * (int)fVar37);
        if (pppppppuVar41 < pppppppuVar14) {
          pppppppuVar41 = pppppppuVar14;
        }
        if (pppppppuVar41 == (uint *******)0x1) {
          if ((uint *******)0x1 < pppppppuRam201035d0) {
            pppppppuVar41 = (uint *******)0x2;
            goto LAB_0c404ce2;
          }
          pppppppuVar26 = (uint *******)FUN_0c9c1e5c(8);
          if (pppppppuRam201035cc != (uint *******)0x0) {
            pppppppuVar41 = (uint *******)0x2;
            pppppppuVar14 = pppppppuRam201035cc;
            pppppppuRam201035cc = pppppppuVar26;
            goto LAB_0c404a76;
          }
          pppppppuRam201035cc = pppppppuVar26;
          *pppppppuVar26 = (uint ******)0x0;
          pppppppuVar41 = (uint *******)0x2;
          pppppppuRam201035d0 = (uint *******)0x2;
LAB_0c404a94:
          iVar3 = 4;
          do {
            *(undefined4 *)((int)pppppppuRam201035cc + iVar3) = 0;
            pppppppuVar26 = pppppppuRam201035d4;
            iVar3 = iVar3 + 4;
          } while (iVar3 != (int)pppppppuVar41 * 4);
          if (pppppppuRam201035d4 != (uint *******)0x0) {
            uVar25 = (int)pppppppuVar41 - 1;
            pppppppuVar14 = (uint *******)pppppppuRam201035d4[1];
            if ((uVar25 & (uint)pppppppuVar41) != 0) {
              if (pppppppuVar41 <= pppppppuVar14) {
                pppppppuVar14 =
                     (uint *******)
                     ((int)pppppppuVar14 -
                     (int)pppppppuVar41 * ((uint)pppppppuVar14 / (uint)pppppppuVar41));
              }
              pppppppuRam201035cc[(int)pppppppuVar14] = (uint ******)0x201035d4;
              pppppppuVar6 = (uint *******)*pppppppuVar26;
joined_r0x0c404ad2:
              if (pppppppuVar6 != (uint *******)0x0) {
                do {
                  pppppppuVar23 = pppppppuVar6;
                  pppppppuVar24 = (uint *******)pppppppuVar23[1];
                  if (pppppppuVar41 <= pppppppuVar24) {
                    pppppppuVar24 =
                         (uint *******)
                         ((int)pppppppuVar24 -
                         (int)pppppppuVar41 * ((uint)pppppppuVar24 / (uint)pppppppuVar41));
                  }
                  if (pppppppuVar24 != pppppppuVar14) {
                    if (pppppppuRam201035cc[(int)pppppppuVar24] != (uint ******)0x0)
                    goto code_r0x0c404ae4;
                    pppppppuRam201035cc[(int)pppppppuVar24] = (uint ******)pppppppuVar26;
                  }
                  pppppppuVar6 = (uint *******)*pppppppuVar23;
                  pppppppuVar26 = pppppppuVar23;
                  pppppppuVar14 = pppppppuVar24;
                  if ((uint *******)*pppppppuVar23 == (uint *******)0x0) break;
                } while( true );
              }
              goto LAB_0c404b24;
            }
LAB_0c404ed4:
            pppppppuVar26 = pppppppuRam201035d4;
            pppppppuRam201035cc[(uint)pppppppuVar14 & uVar25] = (uint ******)0x201035d4;
            uVar15 = (uint)pppppppuVar14 & uVar25;
            pppppppuVar14 = (uint *******)*pppppppuVar26;
            while (pppppppuVar6 = pppppppuVar14, pppppppuVar6 != (uint *******)0x0) {
              uVar20 = (uint)pppppppuVar6[1] & uVar25;
              if (uVar20 != uVar15) {
                if (pppppppuRam201035cc[uVar20] == (uint ******)0x0) {
                  pppppppuRam201035cc[uVar20] = (uint ******)pppppppuVar26;
                }
                else {
                  *pppppppuVar26 = *pppppppuVar6;
                  *pppppppuVar6 = (uint ******)*pppppppuRam201035cc[uVar20];
                  *pppppppuRam201035cc[uVar20] = (uint *****)pppppppuVar6;
                  pppppppuVar6 = pppppppuVar26;
                  uVar20 = uVar15;
                }
              }
              uVar15 = uVar20;
              pppppppuVar26 = pppppppuVar6;
              pppppppuVar14 = (uint *******)*pppppppuVar6;
            }
          }
        }
        else {
          if (((int)pppppppuVar41 - 1U & (uint)pppppppuVar41) != 0) {
            pppppppuVar41 = (uint *******)FUN_0c9b1a94(pppppppuVar41);
          }
          if (pppppppuRam201035d0 < pppppppuVar41) {
            pppppppuVar26 = pppppppuRam201035d0;
            pppppppuVar14 = pppppppuVar41;
            if ((uint *******)0x3fffffff < pppppppuVar41) goto LAB_0c405dec;
            pppppppuVar26 = (uint *******)FUN_0c9c1e5c((int)pppppppuVar41 << 2);
            bVar36 = pppppppuRam201035cc != (uint *******)0x0;
            pppppppuVar14 = pppppppuRam201035cc;
            pppppppuRam201035cc = pppppppuVar26;
            if (bVar36) {
LAB_0c404a76:
              FUN_0c9c1eac(pppppppuVar14,(int)pppppppuRam201035d0 << 2);
            }
            pppppppuRam201035d0 = pppppppuVar41;
            *pppppppuRam201035cc = (uint ******)0x0;
            if (pppppppuVar41 != (uint *******)0x1) goto LAB_0c404a94;
            if (pppppppuRam201035d4 != (uint *******)0x0) {
              uVar25 = 0;
              pppppppuVar14 = (uint *******)pppppppuRam201035d4[1];
              goto LAB_0c404ed4;
            }
          }
          else {
LAB_0c404ce2:
            pppppppuVar26 = pppppppuRam201035d0;
            if (pppppppuVar41 < pppppppuRam201035d0) {
              fVar37 = (float)FPRoundInt((float)uRam201035d8 / fRam201035dc,0x20,1,0);
              pppppppuVar14 = (uint *******)((uint)(0.0 < fVar37) * (int)fVar37);
              pppppppuVar6 = pppppppuVar41;
              if ((pppppppuRam201035d0 < (uint *******)0x3) ||
                 (((int)pppppppuRam201035d0 - 1U & (uint)pppppppuRam201035d0) != 0)) {
                pppppppuVar14 = (uint *******)FUN_0c9b1a94();
                if (pppppppuVar41 < pppppppuVar14) {
LAB_0c404e10:
                  pppppppuVar6 = pppppppuVar14;
                  if (pppppppuVar26 <= pppppppuVar14) goto LAB_0c404b24;
                }
                else {
LAB_0c40505a:
                  pppppppuVar14 = pppppppuRam201035cc;
                  if (pppppppuVar41 == (uint *******)0x0) {
                    if (pppppppuRam201035cc == (uint *******)0x0) {
                      pppppppuVar6 = (uint *******)0x0;
                      pppppppuRam201035cc = pppppppuVar41;
                    }
                    else {
                      pppppppuRam201035cc = pppppppuVar41;
                      FUN_0c9c1eac(pppppppuVar14,(int)pppppppuRam201035d0 << 2);
                      pppppppuVar6 = pppppppuRam201035cc;
                    }
                    pppppppuVar26 = (uint *******)0x0;
                    pppppppuVar14 = (uint *******)((int)pppppppuVar7 << 2);
                    pppppppuRam201035d0 = pppppppuVar41;
                    goto LAB_0c404710;
                  }
                }
LAB_0c404d28:
                pppppppuVar14 = pppppppuVar41;
                if ((uint *******)0x3fffffff < pppppppuVar6) goto LAB_0c405dec;
              }
              else {
                if ((uint *******)0x1 < pppppppuVar14) {
                  pppppppuVar14 =
                       (uint *******)(1 << (0x20U - LZCOUNT((int)pppppppuVar14 + -1) & 0xff));
                  if (pppppppuVar41 < pppppppuVar14) goto LAB_0c404e10;
                  goto LAB_0c404d28;
                }
                if (pppppppuVar14 <= pppppppuVar41) goto LAB_0c40505a;
                pppppppuVar6 = (uint *******)0x1;
              }
              pppppppuStack_160 = pppppppuVar6;
              pppppppuVar14 = (uint *******)FUN_0c9c1e5c((int)pppppppuVar6 * 4);
              pppppppuVar26 = pppppppuRam201035cc;
              bVar36 = pppppppuRam201035cc != (uint *******)0x0;
              pppppppuRam201035cc = pppppppuVar14;
              if (bVar36) {
                FUN_0c9c1eac(pppppppuVar26,(int)pppppppuRam201035d0 << 2);
              }
              uVar25 = 0;
              pppppppuRam201035d0 = pppppppuStack_160;
              *pppppppuRam201035cc = (uint ******)0x0;
              if (pppppppuStack_160 == (uint *******)0x1) {
                if (pppppppuRam201035d4 != (uint *******)0x0) {
                  pppppppuVar26 = (uint *******)pppppppuRam201035d4[1];
                  goto LAB_0c405c84;
                }
              }
              else {
                iVar3 = 4;
                do {
                  *(undefined4 *)((int)pppppppuRam201035cc + iVar3) = 0;
                  pppppppuVar14 = pppppppuRam201035d4;
                  iVar3 = iVar3 + 4;
                } while ((int)pppppppuVar6 * 4 - iVar3 != 0);
                if (pppppppuRam201035d4 != (uint *******)0x0) {
                  uVar25 = (int)pppppppuStack_160 - 1;
                  pppppppuVar26 = (uint *******)pppppppuRam201035d4[1];
                  if ((uVar25 & (uint)pppppppuStack_160) != 0) {
                    if (pppppppuStack_160 <= pppppppuVar26) {
                      pppppppuVar26 =
                           (uint *******)
                           ((int)pppppppuVar26 -
                           (int)pppppppuStack_160 * ((uint)pppppppuVar26 / (uint)pppppppuStack_160))
                      ;
                    }
                    pppppppuRam201035cc[(int)pppppppuVar26] = (uint ******)0x201035d4;
                    pppppppuVar6 = (uint *******)*pppppppuVar14;
joined_r0x0c404dac:
                    if (pppppppuVar6 != (uint *******)0x0) {
                      do {
                        pppppppuVar41 = pppppppuVar6;
                        pppppppuVar23 = (uint *******)pppppppuVar41[1];
                        if (pppppppuStack_160 <= pppppppuVar23) {
                          pppppppuVar23 =
                               (uint *******)
                               ((int)pppppppuVar23 -
                               (int)pppppppuStack_160 *
                               ((uint)pppppppuVar23 / (uint)pppppppuStack_160));
                        }
                        if (pppppppuVar23 != pppppppuVar26) {
                          if (pppppppuRam201035cc[(int)pppppppuVar23] != (uint ******)0x0)
                          goto code_r0x0c404dc4;
                          pppppppuRam201035cc[(int)pppppppuVar23] = (uint ******)pppppppuVar14;
                        }
                        pppppppuVar6 = (uint *******)*pppppppuVar41;
                        pppppppuVar14 = pppppppuVar41;
                        pppppppuVar26 = pppppppuVar23;
                        if ((uint *******)*pppppppuVar41 == (uint *******)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c404b24;
                  }
LAB_0c405c84:
                  pppppppuVar14 = pppppppuRam201035d4;
                  pppppppuRam201035cc[(uint)pppppppuVar26 & uVar25] = (uint ******)0x201035d4;
                  uVar15 = (uint)pppppppuVar26 & uVar25;
                  pppppppuVar26 = (uint *******)*pppppppuVar14;
                  while (pppppppuVar6 = pppppppuVar26, pppppppuVar6 != (uint *******)0x0) {
                    uVar20 = (uint)pppppppuVar6[1] & uVar25;
                    if (uVar20 != uVar15) {
                      if (pppppppuRam201035cc[uVar20] == (uint ******)0x0) {
                        pppppppuRam201035cc[uVar20] = (uint ******)pppppppuVar14;
                      }
                      else {
                        *pppppppuVar14 = *pppppppuVar6;
                        *pppppppuVar6 = (uint ******)*pppppppuRam201035cc[uVar20];
                        *pppppppuRam201035cc[uVar20] = (uint *****)pppppppuVar6;
                        pppppppuVar6 = pppppppuVar14;
                        uVar20 = uVar15;
                      }
                    }
                    uVar15 = uVar20;
                    pppppppuVar14 = pppppppuVar6;
                    pppppppuVar26 = (uint *******)*pppppppuVar6;
                  }
                }
              }
            }
          }
        }
LAB_0c404b24:
        pppppppuVar26 = pppppppuRam201035d0;
        pppppppuVar6 = pppppppuRam201035cc;
        if (((int)pppppppuRam201035d0 - 1U & (uint)pppppppuRam201035d0) == 0) {
          pppppppuVar7 = (uint *******)((uint)pppppppuVar7 & (int)pppppppuRam201035d0 - 1U);
LAB_0c404b78:
          pppppppuVar14 = (uint *******)((int)pppppppuVar7 << 2);
          goto LAB_0c404710;
        }
        if (pppppppuVar7 < pppppppuRam201035d0) goto LAB_0c404b78;
        iVar3 = (int)pppppppuVar7 -
                (int)pppppppuRam201035d0 * ((uint)pppppppuVar7 / (uint)pppppppuRam201035d0);
        pppppppuVar14 = (uint *******)(iVar3 * 4);
        ppppppuVar21 = pppppppuRam201035cc[iVar3];
        if (ppppppuVar21 == (uint ******)0x0) goto LAB_0c404b48;
LAB_0c40471a:
        *pppppppuVar32 = (uint ******)*ppppppuVar21;
        *ppppppuVar21 = (uint *****)pppppppuVar32;
      }
      uRam201035d8 = uRam201035d8 + 1;
      if (pppppppuVar40 != pppppppuStack_15c) goto LAB_0c404688;
      goto LAB_0c404322;
    }
    do {
      pppppppuRam201035cc[(int)pppppppuVar7] = (uint ******)0x0;
      pppppppuVar26 = pppppppuRam201035d4;
      pppppppuVar7 = (uint *******)((int)pppppppuVar7 + 1);
    } while (pppppppuVar14 != pppppppuVar7);
    pppppppuRam201035d4 = (uint *******)0x0;
    uRam201035d8 = 0;
    if (pppppppuVar26 == (uint *******)0x0) goto LAB_0c404620;
    pppppppuVar26[2] = (uint ******)0x123;
    pppppppuVar26[3] = (uint ******)0xc402f75;
    pppppppuVar26[4] = (uint ******)0xc402ded;
    FUN_0c9c2ef4(pppppppuVar26 + 5,auStack_104);
    *(undefined1 *)(pppppppuVar26 + 8) = uStack_f8;
    pppppppuVar14 = (uint *******)pppppppuVar26[2];
    pppppppuVar32 = (uint *******)*pppppppuVar26;
    pppppppuVar26[1] = (uint ******)pppppppuVar14;
    if (pppppppuRam201035d0 == (uint *******)0x0) {
      fVar37 = (float)FPRoundInt((float)(uRam201035d8 + 1) / fRam201035dc,0x20,1,0);
      pppppppuVar7 = (uint *******)((uint)(0.0 < fVar37) * (int)fVar37);
      if (pppppppuVar7 < (uint *******)0x2) {
        pppppppuVar33 = (uint *******)FUN_0c9c1e5c(8);
        if (pppppppuRam201035cc != (uint *******)0x0) {
          pppppppuVar7 = (uint *******)0x2;
          pppppppuVar40 = pppppppuRam201035cc;
          pppppppuRam201035cc = pppppppuVar33;
LAB_0c40512a:
          FUN_0c9c1eac(pppppppuVar40,(int)pppppppuRam201035d0 << 2);
          goto LAB_0c405138;
        }
        pppppppuVar7 = (uint *******)0x2;
        pppppppuRam201035cc = pppppppuVar33;
        *pppppppuVar33 = (uint ******)0x0;
        pppppppuRam201035d0 = (uint *******)0x2;
LAB_0c405146:
        iVar3 = 4;
        do {
          *(undefined4 *)((int)pppppppuRam201035cc + iVar3) = 0;
          pppppppuVar33 = pppppppuRam201035d4;
          iVar3 = iVar3 + 4;
        } while (iVar3 != (int)pppppppuVar7 * 4);
        if (pppppppuRam201035d4 != (uint *******)0x0) {
          uVar25 = (int)pppppppuVar7 - 1;
          pppppppuVar40 = (uint *******)pppppppuRam201035d4[1];
          if ((uVar25 & (uint)pppppppuVar7) != 0) {
            if (pppppppuVar7 <= pppppppuVar40) {
              pppppppuVar40 =
                   (uint *******)
                   ((int)pppppppuVar40 -
                   (int)pppppppuVar7 * ((uint)pppppppuVar40 / (uint)pppppppuVar7));
            }
            pppppppuRam201035cc[(int)pppppppuVar40] = (uint ******)0x201035d4;
            pppppppuVar14 = (uint *******)*pppppppuVar33;
joined_r0x0c405186:
            if (pppppppuVar14 != (uint *******)0x0) {
              do {
                pppppppuVar6 = pppppppuVar14;
                pppppppuVar41 = (uint *******)pppppppuVar6[1];
                if (pppppppuVar7 <= pppppppuVar41) {
                  pppppppuVar41 =
                       (uint *******)
                       ((int)pppppppuVar41 -
                       (int)pppppppuVar7 * ((uint)pppppppuVar41 / (uint)pppppppuVar7));
                }
                if (pppppppuVar41 != pppppppuVar40) {
                  if (pppppppuRam201035cc[(int)pppppppuVar41] != (uint ******)0x0)
                  goto code_r0x0c405198;
                  pppppppuRam201035cc[(int)pppppppuVar41] = (uint ******)pppppppuVar33;
                }
                pppppppuVar14 = (uint *******)*pppppppuVar6;
                pppppppuVar33 = pppppppuVar6;
                pppppppuVar40 = pppppppuVar41;
                if ((uint *******)*pppppppuVar6 == (uint *******)0x0) break;
              } while( true );
            }
            goto LAB_0c4051d8;
          }
LAB_0c405910:
          pppppppuVar33 = pppppppuRam201035d4;
          pppppppuRam201035cc[uVar25 & (uint)pppppppuVar40] = (uint ******)0x201035d4;
          uVar15 = uVar25 & (uint)pppppppuVar40;
          pppppppuVar7 = (uint *******)*pppppppuVar33;
          while (pppppppuVar40 = pppppppuVar7, pppppppuVar40 != (uint *******)0x0) {
            uVar20 = (uint)pppppppuVar40[1] & uVar25;
            if (uVar20 != uVar15) {
              if (pppppppuRam201035cc[uVar20] == (uint ******)0x0) {
                pppppppuRam201035cc[uVar20] = (uint ******)pppppppuVar33;
              }
              else {
                *pppppppuVar33 = *pppppppuVar40;
                *pppppppuVar40 = (uint ******)*pppppppuRam201035cc[uVar20];
                *pppppppuRam201035cc[uVar20] = (uint *****)pppppppuVar40;
                pppppppuVar40 = pppppppuVar33;
                uVar20 = uVar15;
              }
            }
            uVar15 = uVar20;
            pppppppuVar33 = pppppppuVar40;
            pppppppuVar7 = (uint *******)*pppppppuVar40;
          }
        }
      }
      else {
        if (pppppppuVar7 == (uint *******)0x0) {
          pppppppuVar7 = (uint *******)0x1;
        }
        if (((int)pppppppuVar7 - 1U & (uint)pppppppuVar7) != 0) goto LAB_0c40565a;
LAB_0c405110:
        pppppppuVar14 = pppppppuRam201035d0;
        if ((uint *******)0x3fffffff < pppppppuVar7) goto LAB_0c405dec;
        pppppppuVar33 = (uint *******)FUN_0c9c1e5c((int)pppppppuVar7 << 2);
        bVar36 = pppppppuRam201035cc != (uint *******)0x0;
        pppppppuVar40 = pppppppuRam201035cc;
        pppppppuRam201035cc = pppppppuVar33;
        if (bVar36) goto LAB_0c40512a;
LAB_0c405138:
        uVar25 = 0;
        pppppppuRam201035d0 = pppppppuVar7;
        *pppppppuRam201035cc = (uint ******)0x0;
        if (pppppppuVar7 != (uint *******)0x1) goto LAB_0c405146;
        if (pppppppuRam201035d4 != (uint *******)0x0) {
          pppppppuVar40 = (uint *******)pppppppuRam201035d4[1];
          goto LAB_0c405910;
        }
      }
LAB_0c4051d8:
      uVar15 = (int)pppppppuRam201035d0 - 1;
      pppppppuVar14 = (uint *******)pppppppuVar26[1];
      uVar25 = (uint)pppppppuRam201035d0 & uVar15;
LAB_0c4051e6:
      pppppppuVar33 = pppppppuRam201035d0;
      pppppppuVar40 = pppppppuRam201035cc;
      if (uVar25 == 0) goto LAB_0c405558;
      if (pppppppuRam201035d0 <= pppppppuVar14) {
        pppppppuVar14 =
             (uint *******)
             ((int)pppppppuVar14 -
             (int)pppppppuRam201035d0 * ((uint)pppppppuVar14 / (uint)pppppppuRam201035d0));
      }
      ppppppuVar21 = pppppppuRam201035cc[(int)pppppppuVar14];
      if (ppppppuVar21 != (uint ******)0x0) goto LAB_0c405202;
LAB_0c405566:
      *pppppppuVar26 = (uint ******)pppppppuRam201035d4;
      pppppppuRam201035d4 = pppppppuVar26;
      pppppppuRam201035cc[(int)pppppppuVar14] = (uint ******)0x201035d4;
      if (*pppppppuVar26 != (uint ******)0x0) {
        pppppppuVar7 = (uint *******)(*pppppppuVar26)[1];
        if (uVar25 == 0) {
          pppppppuVar7 = (uint *******)((uint)pppppppuVar7 & uVar15);
        }
        else if (pppppppuVar33 <= pppppppuVar7) {
          pppppppuVar7 = (uint *******)
                         ((int)pppppppuVar7 -
                         (int)pppppppuVar33 * ((uint)pppppppuVar7 / (uint)pppppppuVar33));
        }
        pppppppuRam201035cc[(int)pppppppuVar7] = (uint ******)pppppppuVar26;
      }
    }
    else {
      uVar15 = (int)pppppppuRam201035d0 - 1;
      uVar25 = (uint)pppppppuRam201035d0 & uVar15;
      pppppppuVar40 = pppppppuRam201035cc;
      if (uVar25 == 0) {
        pppppppuVar7 = (uint *******)((uint)pppppppuVar14 & uVar15);
        ppppppuVar21 = pppppppuRam201035cc[(int)pppppppuVar7];
        if (ppppppuVar21 == (uint ******)0x0) goto LAB_0c4055b2;
LAB_0c4042a8:
        pppppuVar22 = *ppppppuVar21;
        if (pppppuVar22 == (uint *****)0x0) goto LAB_0c4055b2;
        if (uVar25 == 0) {
          do {
            while (pppppppuVar14 != (uint *******)pppppuVar22[1]) {
              if ((pppppppuVar7 != (uint *******)(uVar15 & (uint)pppppuVar22[1])) ||
                 (pppppuVar22 = (uint *****)*pppppuVar22, pppppuVar22 == (uint *****)0x0))
              goto LAB_0c4056be;
            }
            if ((uint ******)pppppuVar22[2] == pppppppuVar26[2]) goto LAB_0c4042e4;
            pppppuVar22 = (uint *****)*pppppuVar22;
          } while (pppppuVar22 != (uint *****)0x0);
LAB_0c4056be:
          pppppppuVar40 = (uint *******)0x0;
        }
        else {
          do {
            pppppppuVar6 = (uint *******)pppppuVar22[1];
            if (pppppppuVar14 == pppppppuVar6) {
              if (pppppppuVar26[2] == (uint ******)pppppuVar22[2]) goto LAB_0c4042e4;
            }
            else {
              if (pppppppuRam201035d0 <= pppppppuVar6) {
                pppppppuVar40 = (uint *******)((uint)pppppppuVar6 / (uint)pppppppuRam201035d0);
                pppppppuVar6 = (uint *******)
                               ((int)pppppppuVar6 - (int)pppppppuRam201035d0 * (int)pppppppuVar40);
              }
              if (pppppppuVar7 != pppppppuVar6) break;
            }
            pppppuVar22 = (uint *****)*pppppuVar22;
          } while (pppppuVar22 != (uint *****)0x0);
        }
        fVar38 = (float)(uRam201035d8 + 1);
        fVar37 = (float)pppppppuRam201035d0 * fRam201035dc;
        if (fVar38 != fVar37 && fVar38 < fVar37 == (NAN(fVar38) || NAN(fVar37))) goto LAB_0c4054aa;
        uVar25 = (uint)pppppppuRam201035d0 & uVar15;
        goto LAB_0c4051e6;
      }
      pppppppuVar7 = pppppppuVar14;
      if (pppppppuRam201035d0 <= pppppppuVar14) {
        pppppppuVar7 = (uint *******)
                       ((int)pppppppuVar14 -
                       (int)pppppppuRam201035d0 * ((uint)pppppppuVar14 / (uint)pppppppuRam201035d0))
        ;
      }
      ppppppuVar21 = pppppppuRam201035cc[(int)pppppppuVar7];
      if (ppppppuVar21 != (uint ******)0x0) goto LAB_0c4042a8;
LAB_0c4055b2:
      fVar38 = (float)(uRam201035d8 + 1);
      if (-1 < (int)((uint)((float)pppppppuRam201035d0 * fRam201035dc < fVar38) << 0x1f))
      goto LAB_0c4051e6;
LAB_0c4054aa:
      pppppppuVar14 = (uint *******)((int)pppppppuRam201035d0 * 2);
      if (pppppppuRam201035d0 < (uint *******)0x3) {
        fVar37 = (float)FPRoundInt(fVar38 / fRam201035dc,0x20,1,0);
        pppppppuVar7 = (uint *******)((uint)(0.0 < fVar37) * (int)fVar37);
        if (pppppppuVar7 < (uint *******)((int)pppppppuVar14 + 1)) {
          pppppppuVar7 = (uint *******)((int)pppppppuVar14 + 1);
        }
        if (((int)pppppppuVar7 - 1U & (uint)pppppppuVar7) == 0) goto LAB_0c405110;
LAB_0c40565a:
        pppppppuVar7 = (uint *******)FUN_0c9b1a94(pppppppuVar7);
LAB_0c4054e0:
        if (pppppppuRam201035d0 < pppppppuVar7) goto LAB_0c405110;
        if (pppppppuVar7 < pppppppuRam201035d0) goto LAB_0c4054ea;
        goto LAB_0c4051d8;
      }
      fVar37 = (float)FPRoundInt(fVar38 / fRam201035dc,0x20,1,0);
      pppppppuVar6 = (uint *******)((uint)(0.0 < fVar37) * (int)fVar37);
      if (uVar25 != 0) {
        pppppppuVar14 = (uint *******)((int)pppppppuVar14 + 1);
      }
      pppppppuVar7 = pppppppuVar14;
      if (pppppppuVar14 < pppppppuVar6) {
        pppppppuVar7 = pppppppuVar6;
      }
      if (pppppppuVar7 != (uint *******)0x1) {
        if (((int)pppppppuVar7 - 1U & (uint)pppppppuVar7) != 0) goto LAB_0c40565a;
        goto LAB_0c4054e0;
      }
      pppppppuVar7 = (uint *******)0x2;
LAB_0c4054ea:
      pppppppuVar14 = pppppppuRam201035d0;
      fVar37 = (float)FPRoundInt((float)uRam201035d8 / fRam201035dc,0x20,1,0);
      pppppppuVar6 = (uint *******)((uint)(0.0 < fVar37) * (int)fVar37);
      pppppppuVar40 = pppppppuVar7;
      if (((uint *******)0x2 < pppppppuRam201035d0) &&
         (((int)pppppppuRam201035d0 - 1U & (uint)pppppppuRam201035d0) == 0)) {
        if ((uint *******)0x1 < pppppppuVar6) {
          pppppppuVar6 = (uint *******)(1 << (0x20U - LZCOUNT((int)pppppppuVar6 + -1) & 0xff));
          if (pppppppuVar7 < pppppppuVar6) goto LAB_0c4057cc;
          goto LAB_0c4057d2;
        }
        if (pppppppuVar6 <= pppppppuVar7) goto LAB_0c405526;
        pppppppuVar40 = (uint *******)0x1;
LAB_0c4057da:
        pppppppuVar7 = (uint *******)FUN_0c9c1e5c((int)pppppppuVar40 * 4);
        pppppppuVar33 = pppppppuRam201035cc;
        bVar36 = pppppppuRam201035cc != (uint *******)0x0;
        pppppppuRam201035cc = pppppppuVar7;
        if (bVar36) {
          FUN_0c9c1eac(pppppppuVar33,(int)pppppppuRam201035d0 << 2);
        }
        uVar25 = 0;
        pppppppuRam201035d0 = pppppppuVar40;
        *pppppppuRam201035cc = (uint ******)0x0;
        if (pppppppuVar40 == (uint *******)0x1) {
          if (pppppppuRam201035d4 != (uint *******)0x0) {
            pppppppuVar7 = (uint *******)pppppppuRam201035d4[1];
LAB_0c405d04:
            pppppppuVar33 = pppppppuRam201035d4;
            pppppppuRam201035cc[(uint)pppppppuVar7 & uVar25] = (uint ******)0x201035d4;
            uVar15 = (uint)pppppppuVar7 & uVar25;
            pppppppuVar7 = (uint *******)*pppppppuVar33;
            while (pppppppuVar40 = pppppppuVar7, pppppppuVar40 != (uint *******)0x0) {
              uVar20 = (uint)pppppppuVar40[1] & uVar25;
              if (uVar20 != uVar15) {
                if (pppppppuRam201035cc[uVar20] == (uint ******)0x0) {
                  pppppppuRam201035cc[uVar20] = (uint ******)pppppppuVar33;
                }
                else {
                  *pppppppuVar33 = *pppppppuVar40;
                  *pppppppuVar40 = (uint ******)*pppppppuRam201035cc[uVar20];
                  *pppppppuRam201035cc[uVar20] = (uint *****)pppppppuVar40;
                  pppppppuVar40 = pppppppuVar33;
                  uVar20 = uVar15;
                }
              }
              uVar15 = uVar20;
              pppppppuVar33 = pppppppuVar40;
              pppppppuVar7 = (uint *******)*pppppppuVar40;
            }
          }
        }
        else {
          iVar3 = 4;
          do {
            *(undefined4 *)((int)pppppppuRam201035cc + iVar3) = 0;
            pppppppuVar33 = pppppppuRam201035d4;
            iVar3 = iVar3 + 4;
          } while ((int)pppppppuVar40 * 4 != iVar3);
          if (pppppppuRam201035d4 != (uint *******)0x0) {
            uVar25 = (int)pppppppuVar40 - 1;
            pppppppuVar7 = (uint *******)pppppppuRam201035d4[1];
            if ((uVar25 & (uint)pppppppuVar40) == 0) goto LAB_0c405d04;
            if (pppppppuVar40 <= pppppppuVar7) {
              pppppppuVar7 = (uint *******)
                             ((int)pppppppuVar7 -
                             (int)pppppppuVar40 * ((uint)pppppppuVar7 / (uint)pppppppuVar40));
            }
            pppppppuRam201035cc[(int)pppppppuVar7] = (uint ******)0x201035d4;
            pppppppuVar14 = (uint *******)*pppppppuVar33;
            while (pppppppuVar6 = pppppppuVar14, pppppppuVar6 != (uint *******)0x0) {
              pppppppuVar41 = (uint *******)pppppppuVar6[1];
              if (pppppppuVar40 <= pppppppuVar41) {
                pppppppuVar41 =
                     (uint *******)
                     ((int)pppppppuVar41 -
                     (int)pppppppuVar40 * ((uint)pppppppuVar41 / (uint)pppppppuVar40));
              }
              if (pppppppuVar41 != pppppppuVar7) {
                if (pppppppuRam201035cc[(int)pppppppuVar41] == (uint ******)0x0) {
                  pppppppuRam201035cc[(int)pppppppuVar41] = (uint ******)pppppppuVar33;
                }
                else {
                  *pppppppuVar33 = *pppppppuVar6;
                  *pppppppuVar6 = (uint ******)*pppppppuRam201035cc[(int)pppppppuVar41];
                  *pppppppuRam201035cc[(int)pppppppuVar41] = (uint *****)pppppppuVar6;
                  pppppppuVar6 = pppppppuVar33;
                  pppppppuVar41 = pppppppuVar7;
                }
              }
              pppppppuVar7 = pppppppuVar41;
              pppppppuVar33 = pppppppuVar6;
              pppppppuVar14 = (uint *******)*pppppppuVar6;
            }
          }
        }
        goto LAB_0c4051d8;
      }
      pppppppuVar6 = (uint *******)FUN_0c9b1a94();
      if (pppppppuVar7 < pppppppuVar6) {
LAB_0c4057cc:
        pppppppuVar40 = pppppppuVar6;
        if (pppppppuVar14 <= pppppppuVar6) goto LAB_0c4051d8;
LAB_0c4057d2:
        if ((uint *******)0x3fffffff < pppppppuVar40) goto LAB_0c405dec;
        goto LAB_0c4057da;
      }
LAB_0c405526:
      pppppppuVar6 = pppppppuRam201035cc;
      if (pppppppuVar7 != (uint *******)0x0) goto LAB_0c4057d2;
      bVar36 = pppppppuRam201035cc != (uint *******)0x0;
      pppppppuVar40 = pppppppuRam201035cc;
      pppppppuRam201035cc = pppppppuVar7;
      if (bVar36) {
        FUN_0c9c1eac(pppppppuVar6,(int)pppppppuRam201035d0 << 2);
        pppppppuVar40 = pppppppuRam201035cc;
      }
      uVar15 = 0xffffffff;
      pppppppuVar14 = (uint *******)pppppppuVar26[1];
      pppppppuVar33 = (uint *******)0x0;
      pppppppuRam201035d0 = pppppppuVar7;
LAB_0c405558:
      pppppppuVar14 = (uint *******)((uint)pppppppuVar14 & uVar15);
      ppppppuVar21 = pppppppuVar40[(int)pppppppuVar14];
      uVar25 = 0;
      if (ppppppuVar21 == (uint ******)0x0) goto LAB_0c405566;
LAB_0c405202:
      *pppppppuVar26 = (uint ******)*ppppppuVar21;
      *ppppppuVar21 = (uint *****)pppppppuVar26;
    }
    uRam201035d8 = uRam201035d8 + 1;
LAB_0c4042e4:
    if (pppppppuVar32 != (uint *******)0x0) {
      bVar1 = *(byte *)(pppppppuVar32 + 5);
      pppppppuVar33 = (uint *******)*pppppppuVar32;
      while( true ) {
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c9c1eac(pppppppuVar32[7],(uint)pppppppuVar32[5] & 0xfffffffe);
          FUN_0c9c1eac(pppppppuVar32,0x24);
        }
        else {
          FUN_0c9c1eac(pppppppuVar32,0x24);
        }
        if (pppppppuVar33 == (uint *******)0x0) break;
        bVar1 = *(byte *)(pppppppuVar33 + 5);
        pppppppuVar32 = pppppppuVar33;
        pppppppuVar33 = (uint *******)*pppppppuVar33;
      }
    }
LAB_0c404322:
    if ((int)(auStack_104[0] << 0x1f) < 0) {
      FUN_0c9c1eac(uStack_fc,auStack_104[0] & 0xfffffffe);
    }
    pppppppuVar33 = pppppppuRam201035e4;
    pppppppuVar7 = (uint *******)0x0;
    uStack_153 = uRam2cc1bf58;
    uStack_151 = uRam2cc1bf5a;
    uStack_150 = uStack_150 & 0xffffff00;
    uStack_158 = CONCAT31((int3)uRam2cc1bf54,0xe);
    uStack_154 = (undefined1)((uint)uRam2cc1bf54 >> 0x18);
    uStack_134 = CONCAT13(uRam2cc1bf5a,CONCAT21(uRam2cc1bf58,uStack_154));
    uStack_138 = uStack_158;
    uStack_130 = uStack_150;
    uStack_147 = uRam2cc1bf60;
    auStack_f4 = (undefined1  [4])0x25;
    uStack_145 = uRam2cc1bf62;
    uStack_dc = 2;
    pppppppuStack_f0 = (uint *******)0xc402dc5;
    pppppppuStack_ec = (uint *******)&UNK_0c405ee5;
    uStack_e8 = uStack_158;
    uStack_e4 = uStack_134;
    uStack_e0 = uStack_150;
    uStack_144 = uStack_144 & 0xffffff00;
    uStack_14c = CONCAT31((int3)uRam2cc1bf5c,0xe);
    uStack_148 = (undefined1)((uint)uRam2cc1bf5c >> 0x18);
    uStack_11c = CONCAT13(uRam2cc1bf62,CONCAT21(uRam2cc1bf60,uStack_148));
    uStack_120 = uStack_14c;
    uStack_118 = uStack_144;
    ppppppuStack_d8 = (uint ******)0xb;
    uStack_d4 = 0xc402dd9;
    puStack_d0 = &UNK_0c406291;
    uStack_bc = 0xb5;
    uStack_b8 = 0xc402e35;
    puStack_b4 = &UNK_0c4061a5;
    uStack_a0 = 0x48;
    uStack_84 = 0xa8;
    uStack_9c = 0xc402e79;
    uStack_c0 = 2;
    uStack_98 = 0xc405df9;
    uStack_b0 = 0;
    puStack_80 = &UNK_0c406551;
    uStack_a4 = 2;
    uStack_7c = 0xc402e11;
    uStack_94 = 0;
    uStack_88 = 2;
    uStack_78 = 0;
    uStack_6c = 2;
    uStack_cc = uStack_14c;
    uStack_c8 = uStack_11c;
    uStack_c4 = uStack_144;
    if (pppppppuRam201035e4 != (uint *******)0x0) {
      do {
        pppppppuRam201035e0[(int)pppppppuVar7] = (uint ******)0x0;
        pppppppuVar40 = pppppppuRam201035e8;
        pppppppuVar7 = (uint *******)((int)pppppppuVar7 + 1);
      } while (pppppppuVar33 != pppppppuVar7);
      pppppppuRam201035e8 = (uint *******)0x0;
      uRam201035ec = 0;
      if (pppppppuVar40 != (uint *******)0x0) {
        pppppppuVar14 = &ppppppuStack_d8;
        pppppppuVar7 = pppppppuVar40;
        do {
          pppppppuVar33 = pppppppuVar7;
          pppppppuVar32 = pppppppuVar33 + 2;
          pppppppuVar33[2] = pppppppuVar14[-7];
          pppppppuVar33[3] = pppppppuVar14[-6];
          pppppppuVar33[4] = pppppppuVar14[-5];
          pppppppuStack_15c = pppppppuVar14;
          FUN_0c9c2ef4(pppppppuVar33 + 5,pppppppuVar14 + -4);
          pppppppuVar26 = (uint *******)*pppppppuVar32;
          *(undefined1 *)(pppppppuVar33 + 8) = *(undefined1 *)(pppppppuVar14 + -1);
          pppppppuVar7 = (uint *******)*pppppppuVar33;
          pppppppuVar33[1] = (uint ******)pppppppuVar26;
          if (pppppppuRam201035e4 == (uint *******)0x0) {
            fVar37 = (float)FPRoundInt((float)(uRam201035ec + 1) / fRam201035f0,0x20,1,0);
            pppppppuVar32 = (uint *******)((uint)(0.0 < fVar37) * (int)fVar37);
            if (pppppppuVar32 < (uint *******)0x2) {
              pppppppuVar26 = (uint *******)FUN_0c9c1e5c(8);
              if (pppppppuRam201035e0 != (uint *******)0x0) {
                pppppppuVar32 = (uint *******)0x2;
                pppppppuVar40 = pppppppuRam201035e0;
                pppppppuRam201035e0 = pppppppuVar26;
                goto LAB_0c405266;
              }
              pppppppuVar32 = (uint *******)0x2;
              pppppppuRam201035e0 = pppppppuVar26;
              *pppppppuVar26 = (uint ******)0x0;
              pppppppuRam201035e4 = (uint *******)0x2;
LAB_0c405282:
              iVar3 = 4;
              do {
                *(undefined4 *)((int)pppppppuRam201035e0 + iVar3) = 0;
                pppppppuVar26 = pppppppuRam201035e8;
                iVar3 = iVar3 + 4;
              } while (iVar3 != (int)pppppppuVar32 * 4);
              if (pppppppuRam201035e8 != (uint *******)0x0) {
                uVar25 = (int)pppppppuVar32 - 1;
                pppppppuVar40 = (uint *******)pppppppuRam201035e8[1];
                if ((uVar25 & (uint)pppppppuVar32) != 0) {
                  if (pppppppuVar32 <= pppppppuVar40) {
                    pppppppuVar40 =
                         (uint *******)
                         ((int)pppppppuVar40 -
                         (int)pppppppuVar32 * ((uint)pppppppuVar40 / (uint)pppppppuVar32));
                  }
                  pppppppuRam201035e0[(int)pppppppuVar40] = (uint ******)0x201035e8;
                  pppppppuVar6 = (uint *******)*pppppppuVar26;
joined_r0x0c4052c0:
                  if (pppppppuVar6 != (uint *******)0x0) {
                    do {
                      pppppppuVar41 = (uint *******)pppppppuVar6[1];
                      if (pppppppuVar32 <= pppppppuVar41) {
                        pppppppuVar41 =
                             (uint *******)
                             ((int)pppppppuVar41 -
                             (int)pppppppuVar32 * ((uint)pppppppuVar41 / (uint)pppppppuVar32));
                      }
                      if (pppppppuVar41 != pppppppuVar40) {
                        if (pppppppuRam201035e0[(int)pppppppuVar41] != (uint ******)0x0)
                        goto code_r0x0c4052d2;
                        pppppppuRam201035e0[(int)pppppppuVar41] = (uint ******)pppppppuVar26;
                      }
                      pppppppuVar23 = (uint *******)*pppppppuVar6;
                      pppppppuVar40 = pppppppuVar41;
                      pppppppuVar26 = pppppppuVar6;
                      pppppppuVar6 = pppppppuVar23;
                      if (pppppppuVar23 == (uint *******)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c405312;
                }
                goto LAB_0c4058aa;
              }
            }
            else {
              if (pppppppuVar32 == (uint *******)0x0) {
                pppppppuVar32 = (uint *******)0x1;
              }
              if (((int)pppppppuVar32 - 1U & (uint)pppppppuVar32) != 0) goto LAB_0c40568a;
LAB_0c40524c:
              pppppppuVar26 = pppppppuRam201035e4;
              if ((uint *******)0x3fffffff < pppppppuVar32) goto LAB_0c405dec;
              pppppppuVar26 = (uint *******)FUN_0c9c1e5c((int)pppppppuVar32 << 2);
              bVar36 = pppppppuRam201035e0 != (uint *******)0x0;
              pppppppuVar40 = pppppppuRam201035e0;
              pppppppuRam201035e0 = pppppppuVar26;
              if (bVar36) {
LAB_0c405266:
                FUN_0c9c1eac(pppppppuVar40,(int)pppppppuRam201035e4 << 2);
              }
              pppppppuRam201035e4 = pppppppuVar32;
              *pppppppuRam201035e0 = (uint ******)0x0;
              if (pppppppuVar32 != (uint *******)0x1) goto LAB_0c405282;
              if (pppppppuRam201035e8 == (uint *******)0x0) goto LAB_0c405312;
              uVar25 = 0;
              pppppppuVar40 = (uint *******)pppppppuRam201035e8[1];
LAB_0c4058aa:
              pppppppuVar26 = pppppppuRam201035e8;
              pppppppuRam201035e0[(uint)pppppppuVar40 & uVar25] = (uint ******)0x201035e8;
              uVar15 = (uint)pppppppuVar40 & uVar25;
              pppppppuVar40 = (uint *******)*pppppppuVar26;
              while (pppppppuVar32 = pppppppuVar40, pppppppuVar32 != (uint *******)0x0) {
                uVar20 = (uint)pppppppuVar32[1] & uVar25;
                if (uVar20 != uVar15) {
                  if (pppppppuRam201035e0[uVar20] == (uint ******)0x0) {
                    pppppppuRam201035e0[uVar20] = (uint ******)pppppppuVar26;
                  }
                  else {
                    *pppppppuVar26 = *pppppppuVar32;
                    *pppppppuVar32 = (uint ******)*pppppppuRam201035e0[uVar20];
                    *pppppppuRam201035e0[uVar20] = (uint *****)pppppppuVar32;
                    uVar20 = uVar15;
                    pppppppuVar32 = pppppppuVar26;
                  }
                }
                uVar15 = uVar20;
                pppppppuVar26 = pppppppuVar32;
                pppppppuVar40 = (uint *******)*pppppppuVar32;
              }
            }
LAB_0c405312:
            uVar25 = (int)pppppppuRam201035e4 - 1;
            pppppppuVar26 = (uint *******)pppppppuVar33[1];
            pppppppuVar6 = (uint *******)((uint)pppppppuRam201035e4 & uVar25);
LAB_0c405322:
            pppppppuVar41 = pppppppuRam201035e4;
            pppppppuVar40 = pppppppuRam201035e0;
            if (pppppppuVar6 == (uint *******)0x0) goto LAB_0c40542c;
            if (pppppppuRam201035e4 <= pppppppuVar26) {
              pppppppuVar26 =
                   (uint *******)
                   ((int)pppppppuVar26 -
                   (int)pppppppuRam201035e4 * ((uint)pppppppuVar26 / (uint)pppppppuRam201035e4));
            }
            ppppppuVar21 = pppppppuRam201035e0[(int)pppppppuVar26];
            if (ppppppuVar21 != (uint ******)0x0) goto LAB_0c40533c;
LAB_0c40543a:
            *pppppppuVar33 = (uint ******)pppppppuRam201035e8;
            pppppppuRam201035e8 = pppppppuVar33;
            pppppppuRam201035e0[(int)pppppppuVar26] = (uint ******)0x201035e8;
            if (*pppppppuVar33 != (uint ******)0x0) {
              pppppppuVar26 = (uint *******)(*pppppppuVar33)[1];
              if (pppppppuVar6 == (uint *******)0x0) {
                pppppppuVar26 = (uint *******)((uint)pppppppuVar26 & uVar25);
              }
              else if (pppppppuVar41 <= pppppppuVar26) {
                pppppppuVar26 =
                     (uint *******)
                     ((int)pppppppuVar26 -
                     (int)pppppppuVar41 * ((uint)pppppppuVar26 / (uint)pppppppuVar41));
              }
              pppppppuRam201035e0[(int)pppppppuVar26] = (uint ******)pppppppuVar33;
            }
          }
          else {
            uVar25 = (int)pppppppuRam201035e4 - 1;
            pppppppuVar6 = (uint *******)((uint)pppppppuRam201035e4 & uVar25);
            pppppppuVar40 = pppppppuRam201035e0;
            if (pppppppuVar6 == (uint *******)0x0) {
              pppppppuStack_160 = (uint *******)((uint)pppppppuVar26 & uVar25);
LAB_0c4044a4:
              ppppppuVar21 = pppppppuRam201035e0[(int)pppppppuStack_160];
              if (ppppppuVar21 == (uint ******)0x0) goto LAB_0c4055fc;
LAB_0c4044b2:
              pppppuVar22 = *ppppppuVar21;
              if (pppppuVar22 == (uint *****)0x0) goto LAB_0c4055fc;
              if (pppppppuVar6 == (uint *******)0x0) {
                do {
                  while (pppppppuVar26 != (uint *******)pppppuVar22[1]) {
                    if ((pppppppuStack_160 != (uint *******)(uVar25 & (uint)pppppuVar22[1])) ||
                       (pppppuVar22 = (uint *****)*pppppuVar22, pppppuVar22 == (uint *****)0x0))
                    goto LAB_0c4056e8;
                  }
                  pppppppuVar40 = (uint *******)0x0;
                  pppppppuVar41 = pppppppuStack_160;
                  if ((uint ******)pppppuVar22[2] == *pppppppuVar32) goto LAB_0c404532;
                  pppppuVar22 = (uint *****)*pppppuVar22;
                } while (pppppuVar22 != (uint *****)0x0);
LAB_0c4056e8:
                pppppppuVar40 = (uint *******)0x0;
                pppppppuVar41 = pppppppuStack_160;
              }
              else {
                do {
                  pppppppuVar23 = (uint *******)pppppuVar22[1];
                  pppppppuVar41 = pppppppuVar6;
                  if (pppppppuVar26 == pppppppuVar23) {
                    if (*pppppppuVar32 == (uint ******)pppppuVar22[2]) goto LAB_0c404532;
                  }
                  else {
                    if (pppppppuRam201035e4 <= pppppppuVar23) {
                      pppppppuVar40 =
                           (uint *******)((uint)pppppppuVar23 / (uint)pppppppuRam201035e4);
                      pppppppuVar23 =
                           (uint *******)
                           ((int)pppppppuVar23 - (int)pppppppuRam201035e4 * (int)pppppppuVar40);
                    }
                    if (pppppppuStack_160 != pppppppuVar23) break;
                  }
                  pppppuVar22 = (uint *****)*pppppuVar22;
                } while (pppppuVar22 != (uint *****)0x0);
              }
              pppppppuStack_160 = pppppppuVar41;
              fVar38 = (float)(uRam201035ec + 1);
              fVar37 = (float)pppppppuRam201035e4 * fRam201035f0;
              if (fVar38 != fVar37 && fVar38 < fVar37 == (NAN(fVar38) || NAN(fVar37)))
              goto LAB_0c405386;
              pppppppuVar6 = (uint *******)((uint)pppppppuRam201035e4 & uVar25);
              goto LAB_0c405322;
            }
            pppppppuStack_160 = pppppppuVar26;
            if (pppppppuVar26 < pppppppuRam201035e4) goto LAB_0c4044a4;
            pppppppuStack_160 =
                 (uint *******)
                 ((int)pppppppuVar26 -
                 (int)pppppppuRam201035e4 * ((uint)pppppppuVar26 / (uint)pppppppuRam201035e4));
            ppppppuVar21 = pppppppuRam201035e0[(int)pppppppuStack_160];
            if (ppppppuVar21 != (uint ******)0x0) goto LAB_0c4044b2;
LAB_0c4055fc:
            fVar38 = (float)(uRam201035ec + 1);
            if (-1 < (int)((uint)((float)pppppppuRam201035e4 * fRam201035f0 < fVar38) << 0x1f))
            goto LAB_0c405322;
LAB_0c405386:
            pppppppuVar26 = (uint *******)((int)pppppppuRam201035e4 * 2);
            if (pppppppuRam201035e4 < (uint *******)0x3) {
              fVar37 = (float)FPRoundInt(fVar38 / fRam201035f0,0x20,1,0);
              pppppppuVar32 = (uint *******)((uint)(0.0 < fVar37) * (int)fVar37);
              if (pppppppuVar32 < (uint *******)((int)pppppppuVar26 + 1)) {
                pppppppuVar32 = (uint *******)((int)pppppppuVar26 + 1);
              }
              if (((int)pppppppuVar32 - 1U & (uint)pppppppuVar32) == 0) goto LAB_0c40524c;
LAB_0c40568a:
              pppppppuVar32 = (uint *******)FUN_0c9b1a94(pppppppuVar32);
LAB_0c4053ba:
              if (pppppppuRam201035e4 < pppppppuVar32) goto LAB_0c40524c;
              if (pppppppuVar32 < pppppppuRam201035e4) goto LAB_0c4053c2;
              goto LAB_0c405312;
            }
            fVar37 = (float)FPRoundInt(fVar38 / fRam201035f0,0x20,1,0);
            pppppppuVar41 = (uint *******)((uint)(0.0 < fVar37) * (int)fVar37);
            if (pppppppuVar6 != (uint *******)0x0) {
              pppppppuVar26 = (uint *******)((int)pppppppuVar26 + 1);
            }
            pppppppuVar32 = pppppppuVar26;
            if (pppppppuVar26 < pppppppuVar41) {
              pppppppuVar32 = pppppppuVar41;
            }
            if (pppppppuVar32 != (uint *******)0x1) {
              if (((int)pppppppuVar32 - 1U & (uint)pppppppuVar32) != 0) goto LAB_0c40568a;
              goto LAB_0c4053ba;
            }
            pppppppuVar32 = (uint *******)0x2;
LAB_0c4053c2:
            pppppppuVar26 = pppppppuRam201035e4;
            fVar37 = (float)FPRoundInt((float)uRam201035ec / fRam201035f0,0x20,1,0);
            pppppppuVar6 = (uint *******)((uint)(0.0 < fVar37) * (int)fVar37);
            pppppppuVar40 = pppppppuVar32;
            if (((uint *******)0x2 < pppppppuRam201035e4) &&
               (((int)pppppppuRam201035e4 - 1U & (uint)pppppppuRam201035e4) == 0)) {
              if ((uint *******)0x1 < pppppppuVar6) {
                pppppppuVar6 = (uint *******)(1 << (0x20U - LZCOUNT((int)pppppppuVar6 + -1) & 0xff))
                ;
                if (pppppppuVar32 < pppppppuVar6) goto LAB_0c4056f8;
                goto LAB_0c4056fe;
              }
              if (pppppppuVar6 <= pppppppuVar32) goto LAB_0c4053f8;
              pppppppuVar40 = (uint *******)0x1;
LAB_0c405706:
              pppppppuVar32 = (uint *******)FUN_0c9c1e5c((int)pppppppuVar40 * 4);
              pppppppuVar26 = pppppppuRam201035e0;
              bVar36 = pppppppuRam201035e0 != (uint *******)0x0;
              pppppppuRam201035e0 = pppppppuVar32;
              if (bVar36) {
                FUN_0c9c1eac(pppppppuVar26,(int)pppppppuRam201035e4 << 2);
              }
              uVar25 = 0;
              pppppppuRam201035e4 = pppppppuVar40;
              *pppppppuRam201035e0 = (uint ******)0x0;
              if (pppppppuVar40 == (uint *******)0x1) {
                if (pppppppuRam201035e8 != (uint *******)0x0) {
                  pppppppuVar26 = (uint *******)pppppppuRam201035e8[1];
LAB_0c405d6c:
                  pppppppuVar40 = pppppppuRam201035e8;
                  pppppppuRam201035e0[(uint)pppppppuVar26 & uVar25] = (uint ******)0x201035e8;
                  uVar15 = (uint)pppppppuVar26 & uVar25;
                  pppppppuVar26 = (uint *******)*pppppppuVar40;
                  while (pppppppuVar32 = pppppppuVar26, pppppppuVar32 != (uint *******)0x0) {
                    uVar20 = (uint)pppppppuVar32[1] & uVar25;
                    if (uVar20 != uVar15) {
                      if (pppppppuRam201035e0[uVar20] == (uint ******)0x0) {
                        pppppppuRam201035e0[uVar20] = (uint ******)pppppppuVar40;
                      }
                      else {
                        *pppppppuVar40 = *pppppppuVar32;
                        *pppppppuVar32 = (uint ******)*pppppppuRam201035e0[uVar20];
                        *pppppppuRam201035e0[uVar20] = (uint *****)pppppppuVar32;
                        uVar20 = uVar15;
                        pppppppuVar32 = pppppppuVar40;
                      }
                    }
                    uVar15 = uVar20;
                    pppppppuVar40 = pppppppuVar32;
                    pppppppuVar26 = (uint *******)*pppppppuVar32;
                  }
                }
              }
              else {
                iVar3 = 4;
                do {
                  *(undefined4 *)((int)pppppppuRam201035e0 + iVar3) = 0;
                  pppppppuVar32 = pppppppuRam201035e8;
                  iVar3 = iVar3 + 4;
                } while ((int)pppppppuVar40 * 4 != iVar3);
                if (pppppppuRam201035e8 != (uint *******)0x0) {
                  uVar25 = (int)pppppppuVar40 - 1;
                  pppppppuVar26 = (uint *******)pppppppuRam201035e8[1];
                  if ((uVar25 & (uint)pppppppuVar40) == 0) goto LAB_0c405d6c;
                  if (pppppppuVar40 <= pppppppuVar26) {
                    pppppppuVar26 =
                         (uint *******)
                         ((int)pppppppuVar26 -
                         (int)pppppppuVar40 * ((uint)pppppppuVar26 / (uint)pppppppuVar40));
                  }
                  pppppppuRam201035e0[(int)pppppppuVar26] = (uint ******)0x201035e8;
LAB_0c405774:
                  pppppppuVar41 = pppppppuVar32;
                  pppppppuVar6 = pppppppuVar26;
                  pppppppuVar32 = (uint *******)*pppppppuVar41;
                  if (pppppppuVar32 != (uint *******)0x0) {
                    while( true ) {
                      pppppppuVar26 = (uint *******)pppppppuVar32[1];
                      if (pppppppuVar40 <= pppppppuVar26) {
                        pppppppuVar26 =
                             (uint *******)
                             ((int)pppppppuVar26 -
                             (int)pppppppuVar40 * ((uint)pppppppuVar26 / (uint)pppppppuVar40));
                      }
                      if (pppppppuVar26 == pppppppuVar6) goto LAB_0c405774;
                      if (pppppppuRam201035e0[(int)pppppppuVar26] == (uint ******)0x0) break;
                      *pppppppuVar41 = *pppppppuVar32;
                      *pppppppuVar32 = (uint ******)*pppppppuRam201035e0[(int)pppppppuVar26];
                      *pppppppuRam201035e0[(int)pppppppuVar26] = (uint *****)pppppppuVar32;
                      pppppppuVar32 = (uint *******)*pppppppuVar41;
                      if (pppppppuVar32 == (uint *******)0x0) goto LAB_0c405312;
                    }
                    pppppppuRam201035e0[(int)pppppppuVar26] = (uint ******)pppppppuVar41;
                    goto LAB_0c405774;
                  }
                }
              }
              goto LAB_0c405312;
            }
            pppppppuVar6 = (uint *******)FUN_0c9b1a94();
            if (pppppppuVar32 < pppppppuVar6) {
LAB_0c4056f8:
              pppppppuVar40 = pppppppuVar6;
              if (pppppppuVar26 <= pppppppuVar6) goto LAB_0c405312;
LAB_0c4056fe:
              if (pppppppuVar40 < (uint *******)0x40000000) goto LAB_0c405706;
              goto LAB_0c405dec;
            }
LAB_0c4053f8:
            pppppppuVar6 = pppppppuRam201035e0;
            if (pppppppuVar32 != (uint *******)0x0) goto LAB_0c4056fe;
            if (pppppppuRam201035e0 == (uint *******)0x0) {
              pppppppuVar40 = (uint *******)0x0;
              pppppppuRam201035e0 = pppppppuVar32;
            }
            else {
              pppppppuRam201035e0 = pppppppuVar32;
              FUN_0c9c1eac(pppppppuVar6,(int)pppppppuRam201035e4 << 2);
              pppppppuVar40 = pppppppuRam201035e0;
            }
            uVar25 = 0xffffffff;
            pppppppuVar26 = (uint *******)pppppppuVar33[1];
            pppppppuVar41 = (uint *******)0x0;
            pppppppuRam201035e4 = pppppppuVar32;
LAB_0c40542c:
            pppppppuVar26 = (uint *******)((uint)pppppppuVar26 & uVar25);
            ppppppuVar21 = pppppppuVar40[(int)pppppppuVar26];
            pppppppuVar6 = (uint *******)0x0;
            if (ppppppuVar21 == (uint ******)0x0) goto LAB_0c40543a;
LAB_0c40533c:
            *pppppppuVar33 = (uint ******)*ppppppuVar21;
            *ppppppuVar21 = (uint *****)pppppppuVar33;
          }
          uRam201035ec = uRam201035ec + 1;
          pppppppuVar41 = pppppppuStack_160;
LAB_0c404532:
          pppppppuStack_160 = pppppppuVar41;
          if (pppppppuVar7 == (uint *******)0x0) goto LAB_0c40457e;
          pppppppuVar14 = pppppppuVar14 + 7;
        } while ((uint ********)pppppppuVar14 != &pppppppuStack_4c);
        bVar1 = *(byte *)(pppppppuVar7 + 5);
        pppppppuVar40 = pppppppuVar7;
        pppppppuVar7 = (uint *******)*pppppppuVar7;
        while( true ) {
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            FUN_0c9c1eac(pppppppuVar40[7],(uint)pppppppuVar40[5] & 0xfffffffe);
            FUN_0c9c1eac(pppppppuVar40,0x24);
          }
          else {
            FUN_0c9c1eac(pppppppuVar40,0x24);
          }
          if (pppppppuVar7 == (uint *******)0x0) break;
          bVar1 = *(byte *)(pppppppuVar7 + 5);
          pppppppuVar40 = pppppppuVar7;
          pppppppuVar7 = (uint *******)*pppppppuVar7;
        }
LAB_0c40457e:
        if (pppppppuStack_15c != &ppppppuStack_68) goto LAB_0c404760;
LAB_0c40458a:
        if ((int)(uStack_78 << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_70,uStack_78 & 0xfffffffe);
          if ((int)(uStack_94 << 0x1f) < 0) goto LAB_0c405a02;
LAB_0c40459e:
          pppppppuVar32 = (uint *******)(uStack_b0 << 0x1f);
          if (-1 < (int)pppppppuVar32) goto LAB_0c4045a8;
LAB_0c405a1c:
          FUN_0c9c1eac(uStack_a8,uStack_b0 & 0xfffffffe);
          if ((int)(uStack_cc << 0x1f) < 0) goto LAB_0c405a36;
LAB_0c4045b2:
          if (-1 < (int)(uStack_e8 << 0x1f)) goto LAB_0c4045bc;
LAB_0c405a50:
          FUN_0c9c1eac(uStack_e0,uStack_e8 & 0xfffffffe);
          if ((int)ppppppuRam201035c0 << 0x1f < 0) goto LAB_0c405a6a;
LAB_0c4045c6:
          auStack_f4 = (undefined1  [4])ppppppuRam201035c0;
          pppppppuStack_f0 = pppppppuRam201035c4;
          pppppppuStack_ec = pppppppuRam201035c8;
        }
        else {
          if (-1 < (int)(uStack_94 << 0x1f)) goto LAB_0c40459e;
LAB_0c405a02:
          FUN_0c9c1eac(uStack_8c,uStack_94 & 0xfffffffe);
          pppppppuVar32 = (uint *******)(uStack_b0 << 0x1f);
          if ((int)pppppppuVar32 < 0) goto LAB_0c405a1c;
LAB_0c4045a8:
          if (-1 < (int)(uStack_cc << 0x1f)) goto LAB_0c4045b2;
LAB_0c405a36:
          FUN_0c9c1eac(uStack_c4,uStack_cc & 0xfffffffe);
          if ((int)(uStack_e8 << 0x1f) < 0) goto LAB_0c405a50;
LAB_0c4045bc:
          if (-1 < (int)ppppppuRam201035c0 << 0x1f) goto LAB_0c4045c6;
LAB_0c405a6a:
          pppppppuVar14 = pppppppuRam201035c8;
          pppppppuVar7 = pppppppuRam201035c4;
          if (pppppppuRam201035c4 < (uint *******)0xb) {
            auStack_f4[0] = (char)((int)pppppppuRam201035c4 << 1);
            pppppppuVar26 = (uint *******)(auStack_f4 + 1);
          }
          else {
            pppppppuVar26 = (uint *******)0x201035c0;
            if ((uint *******)0xffffffef < pppppppuRam201035c4) goto LAB_0c405dec;
            pppppppuVar32 = pppppppuRam201035c4 + 4;
            pppppppuVar26 = (uint *******)FUN_0c9c1e5c((uint)pppppppuVar32 & 0xfffffff0);
            auStack_f4 = (undefined1  [4])((uint)pppppppuVar32 & 0xfffffff0 | 1);
            pppppppuStack_f0 = pppppppuVar7;
            pppppppuStack_ec = pppppppuVar26;
          }
          func_0x0c595c58(pppppppuVar26,pppppppuVar14,(int)pppppppuVar7 + 1);
        }
        pppppppuStack_15c = (uint *******)auStack_f4;
        uVar35 = FUN_0c439b3c();
        FUN_0c403120(pppppppuStack_15c,0x201035cc,uVar35);
        if ((int)auStack_f4 << 0x1f < 0) {
          FUN_0c9c1eac(pppppppuStack_ec,(uint)auStack_f4 & 0xfffffffe);
        }
        pppppppuVar32 = pppppppuRam201035c8;
        pppppppuVar7 = pppppppuRam201035c4;
        if ((int)ppppppuRam201035c0 << 0x1f < 0) {
          if (pppppppuRam201035c4 < (uint *******)0xb) {
            auStack_f4[0] = (char)((int)pppppppuRam201035c4 << 1);
            pppppppuVar33 = (uint *******)(auStack_f4 + 1);
          }
          else {
            pppppppuVar26 = (uint *******)0x201035c0;
            if ((uint *******)0xffffffef < pppppppuRam201035c4) {
LAB_0c405dec:
              uVar35 = 0xc405df1;
              FUN_0ca47fd4();
              pppppppuStack_18c = pppppppuVar7 + 0x6f;
              pppppppuStack_190 = pppppppuVar26;
              pppppppuStack_188 = pppppppuVar32;
              puStack_184 = auStack_170;
              pppppppuStack_180 = pppppppuVar14;
              pppppppuStack_17c = pppppppuVar33;
              pppppppuStack_178 = pppppppuVar40;
              uStack_174 = uVar35;
              uVar35 = FUN_0c43ede8(0x10,uRam000000d8,0);
              auStack_1e0[0] = 0x2cda9d54;
              uStack_220 = 0x2cda9d40;
              uStack_21c = 0;
              FUN_0c9b2158(auStack_1e0,auStack_214);
              uStack_198 = 0;
              uStack_194 = 0xffffffff;
              uStack_220 = 0x2cda9dcc;
              auStack_1e0[0] = 0x2cda9df4;
              uStack_218 = 0x2cda9de0;
              FUN_0c9b2530(auStack_214);
              uStack_1f0 = 0;
              uStack_1ec = 0;
              uStack_1f4 = 0;
              uStack_1e8 = 0;
              uStack_1e4 = 0x18;
              auStack_214[0] = 0x2cda430c;
              FUN_0c9b2a98(&uStack_218,uVar35);
              FUN_0c3b0f18(&uStack_22c,auStack_214);
              uStack_218 = 0x2cda9de0;
              auStack_214[0] = 0x2cda430c;
              uStack_220 = 0x2cda9dcc;
              auStack_1e0[0] = 0x2cda9df4;
              if ((int)(uStack_1f4 << 0x1f) < 0) {
                FUN_0c9c1eac(uStack_1ec,uStack_1f4 & 0xfffffffe);
              }
              FUN_0c9b240c(auStack_214);
              FUN_0c9b30c8(&uStack_220,0x2cda9d9c);
              FUN_0c9b2284(auStack_1e0);
              if ((int)((uint)(byte)*extraout_r1 << 0x1f) < 0) {
                FUN_0c9c1eac(extraout_r1[2],*extraout_r1 & 0xfffffffe);
              }
              *extraout_r1 = uStack_22c;
              extraout_r1[1] = uStack_228;
              extraout_r1[2] = uStack_224;
              return;
            }
            pppppppuVar26 = pppppppuRam201035c4 + 4;
            pppppppuVar33 = (uint *******)FUN_0c9c1e5c((uint)pppppppuVar26 & 0xfffffff0);
            auStack_f4 = (undefined1  [4])((uint)pppppppuVar26 & 0xfffffff0 | 1);
            pppppppuStack_f0 = pppppppuVar7;
            pppppppuStack_ec = pppppppuVar33;
          }
          func_0x0c595c58(pppppppuVar33,pppppppuVar32,(int)pppppppuVar7 + 1);
        }
        else {
          *pppppppuStack_15c = ppppppuRam201035c0;
          pppppppuStack_15c[1] = (uint ******)pppppppuRam201035c4;
          pppppppuStack_15c[2] = (uint ******)pppppppuRam201035c8;
        }
        uVar35 = FUN_0c439b3c();
        FUN_0c403994(pppppppuStack_15c,0x201035e0,uVar35);
        if (-1 < (int)auStack_f4 << 0x1f) {
          return;
        }
        pppppppuStack_48 = (uint *******)puStack_58;
        FUN_0c9c1e9c(pppppppuStack_ec,(uint)auStack_f4 & 0xfffffffe);
        return;
      }
    }
    pppppppuStack_15c = (uint *******)auStack_f4;
LAB_0c404760:
    pppppppuVar40 = pppppppuStack_15c + 7;
    pppppppuVar7 = (uint *******)*pppppppuStack_15c;
    pppppppuVar26 = pppppppuRam201035e4;
    do {
      pppppppuVar33 = pppppppuVar26;
      pppppppuRam201035e4 = pppppppuVar26;
      if (pppppppuVar26 != (uint *******)0x0) {
        uVar25 = (int)pppppppuVar26 - 1;
        if (((uint)pppppppuVar26 & uVar25) == 0) {
          pppppppuVar14 = (uint *******)((uint)pppppppuVar7 & uVar25);
        }
        else {
          pppppppuVar14 = pppppppuVar7;
          if (pppppppuVar26 <= pppppppuVar7) {
            pppppppuVar14 =
                 (uint *******)
                 ((int)pppppppuVar7 -
                 (int)pppppppuVar26 * ((uint)pppppppuVar7 / (uint)pppppppuVar26));
          }
        }
        pppppppuVar33 = (uint *******)((int)pppppppuVar14 << 2);
        if ((pppppppuRam201035e0[(int)pppppppuVar14] != (uint ******)0x0) &&
           (pppppuVar22 = *pppppppuRam201035e0[(int)pppppppuVar14], pppppuVar22 != (uint *****)0x0))
        {
          if (((uint)pppppppuVar26 & uVar25) == 0) {
            do {
              if (pppppppuVar7 == (uint *******)pppppuVar22[1]) {
                if (pppppppuVar7 == (uint *******)pppppuVar22[2]) goto joined_r0x0c4048a6;
              }
              else if (pppppppuVar14 != (uint *******)((uint)pppppuVar22[1] & uVar25)) break;
              pppppuVar22 = (uint *****)*pppppuVar22;
            } while (pppppuVar22 != (uint *****)0x0);
          }
          else {
            do {
              pppppppuVar32 = (uint *******)pppppuVar22[1];
              if (pppppppuVar7 == pppppppuVar32) {
                if (pppppppuVar7 == (uint *******)pppppuVar22[2]) goto joined_r0x0c4048a6;
              }
              else {
                if (pppppppuVar26 <= pppppppuVar32) {
                  pppppppuVar32 =
                       (uint *******)
                       ((int)pppppppuVar32 -
                       (int)pppppppuVar26 * ((uint)pppppppuVar32 / (uint)pppppppuVar26));
                }
                if (pppppppuVar14 != pppppppuVar32) break;
              }
              pppppuVar22 = (uint *****)*pppppuVar22;
            } while (pppppuVar22 != (uint *****)0x0);
          }
        }
      }
      pppppppuVar32 = (uint *******)FUN_0c9c1e5c(0x24);
      pppppppuVar6 = pppppppuVar32 + 2;
      pppppppuVar14 = pppppppuVar40;
      if (pppppppuVar6 != (uint *******)0x0) {
        ppppppuVar11 = pppppppuVar40[-5];
        pppppppuVar32[2] = pppppppuVar40[-7];
        ppppppuVar21 = pppppppuVar40[-6];
        pppppppuVar32[4] = ppppppuVar11;
        bVar1 = *(byte *)(pppppppuVar40 + -4);
        pppppppuVar32[3] = ppppppuVar21;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          pppppppuVar41 = (uint *******)pppppppuVar40[-3];
          pppppppuStack_15c = (uint *******)pppppppuVar40[-2];
          if (pppppppuVar41 < (uint *******)0xb) {
            *(char *)(pppppppuVar32 + 5) = (char)((int)pppppppuVar41 << 1);
            ppppppuVar21 = (uint ******)((int)pppppppuVar32 + 0x15);
            pppppppuStack_160 = pppppppuVar6;
          }
          else {
            pppppppuStack_168 = pppppppuVar6;
            if ((uint *******)0xffffffef < pppppppuVar41) goto LAB_0c405dec;
            pppppppuStack_160 = (uint *******)((uint)(pppppppuVar41 + 4) & 0xfffffff0);
            pppppppuStack_164 = pppppppuVar41;
            ppppppuVar21 = (uint ******)FUN_0c9c1e5c(pppppppuStack_160);
            pppppppuStack_168[4] = (uint ******)pppppppuStack_164;
            pppppppuStack_168[5] = ppppppuVar21;
            pppppppuStack_168[3] = (uint ******)((uint)pppppppuStack_160 | 1);
            pppppppuVar41 = pppppppuStack_164;
            pppppppuStack_160 = pppppppuStack_168;
          }
          func_0x0c595c58(ppppppuVar21,pppppppuStack_15c,(int)pppppppuVar41 + 1);
          pppppppuVar6 = pppppppuStack_160;
        }
        else {
          ppppppuVar21 = pppppppuVar40[-3];
          ppppppuVar11 = pppppppuVar40[-2];
          pppppppuVar32[5] = pppppppuVar40[-4];
          pppppppuVar32[6] = ppppppuVar21;
          pppppppuVar32[7] = ppppppuVar11;
        }
        *(undefined1 *)(pppppppuVar6 + 6) = *(undefined1 *)(pppppppuVar40 + -1);
      }
      fVar37 = fRam201035f0;
      fVar39 = (float)(uRam201035ec + 1);
      fVar38 = (float)pppppppuVar26 * fRam201035f0;
      pppppppuVar32[1] = (uint ******)pppppppuVar7;
      *pppppppuVar32 = (uint ******)0x0;
      if (fVar39 == fVar38 || fVar39 < fVar38 != (NAN(fVar39) || NAN(fVar38))) {
        pppppppuVar6 = pppppppuRam201035e0;
        if (pppppppuVar26 == (uint *******)0x0) {
          pppppppuVar33 = (uint *******)0x1;
          goto LAB_0c4048c8;
        }
LAB_0c40484e:
        ppppppuVar21 = *(uint *******)((int)pppppppuVar6 + (int)pppppppuVar33);
        if (ppppppuVar21 != (uint ******)0x0) goto LAB_0c404858;
LAB_0c4049ec:
        pppppppuVar7 = pppppppuVar32;
        *pppppppuVar32 = (uint ******)pppppppuRam201035e8;
        pppppppuRam201035e8 = pppppppuVar7;
        *(undefined4 *)((int)pppppppuVar6 + (int)pppppppuVar33) = 0x201035e8;
        if (*pppppppuVar32 != (uint ******)0x0) {
          pppppppuVar7 = (uint *******)(*pppppppuVar32)[1];
          if (((uint)pppppppuVar26 & (int)pppppppuVar26 - 1U) == 0) {
            pppppppuVar7 = (uint *******)((uint)pppppppuVar7 & (int)pppppppuVar26 - 1U);
          }
          else if (pppppppuVar26 <= pppppppuVar7) {
            pppppppuVar7 = (uint *******)
                           ((int)pppppppuVar7 -
                           (int)pppppppuVar26 * ((uint)pppppppuVar7 / (uint)pppppppuVar26));
          }
          pppppppuRam201035e0[(int)pppppppuVar7] = (uint ******)pppppppuVar32;
        }
      }
      else {
        pppppppuVar33 = (uint *******)((int)pppppppuVar26 * 2);
        if (pppppppuVar26 < (uint *******)0x3) {
          pppppppuVar33 = (uint *******)((int)pppppppuVar33 + 1);
        }
        else if (((int)pppppppuVar26 - 1U & (uint)pppppppuVar26) != 0) {
          pppppppuVar33 = (uint *******)((int)pppppppuVar33 + 1);
        }
LAB_0c4048c8:
        fVar37 = (float)FPRoundInt(fVar39 / fVar37,0x20,1,0);
        pppppppuVar41 = (uint *******)((uint)(0.0 < fVar37) * (int)fVar37);
        if (pppppppuVar41 < pppppppuVar33) {
          pppppppuVar41 = pppppppuVar33;
        }
        if (pppppppuVar41 == (uint *******)0x1) {
          if ((uint *******)0x1 < pppppppuRam201035e4) {
            pppppppuVar41 = (uint *******)0x2;
            goto LAB_0c404b94;
          }
          pppppppuVar33 = (uint *******)FUN_0c9c1e5c(8);
          if (pppppppuRam201035e0 != (uint *******)0x0) {
            pppppppuVar41 = (uint *******)0x2;
            pppppppuVar26 = pppppppuRam201035e0;
            pppppppuRam201035e0 = pppppppuVar33;
            goto LAB_0c404916;
          }
          pppppppuRam201035e0 = pppppppuVar33;
          *pppppppuVar33 = (uint ******)0x0;
          pppppppuVar41 = (uint *******)0x2;
          pppppppuRam201035e4 = (uint *******)0x2;
LAB_0c404934:
          iVar3 = 4;
          do {
            *(undefined4 *)((int)pppppppuRam201035e0 + iVar3) = 0;
            pppppppuVar33 = pppppppuRam201035e8;
            iVar3 = iVar3 + 4;
          } while ((int)pppppppuVar41 * 4 != iVar3);
          if (pppppppuRam201035e8 != (uint *******)0x0) {
            uVar25 = (int)pppppppuVar41 - 1;
            pppppppuVar26 = (uint *******)pppppppuRam201035e8[1];
            if ((uVar25 & (uint)pppppppuVar41) != 0) {
              if (pppppppuVar41 <= pppppppuVar26) {
                pppppppuVar26 =
                     (uint *******)
                     ((int)pppppppuVar26 -
                     (int)pppppppuVar41 * ((uint)pppppppuVar26 / (uint)pppppppuVar41));
              }
              pppppppuRam201035e0[(int)pppppppuVar26] = (uint ******)0x201035e8;
              pppppppuVar14 = (uint *******)*pppppppuVar33;
joined_r0x0c404972:
              if (pppppppuVar14 != (uint *******)0x0) {
                do {
                  pppppppuVar6 = (uint *******)pppppppuVar14[1];
                  if (pppppppuVar41 <= pppppppuVar6) {
                    pppppppuVar6 = (uint *******)
                                   ((int)pppppppuVar6 -
                                   (int)pppppppuVar41 * ((uint)pppppppuVar6 / (uint)pppppppuVar41));
                  }
                  if (pppppppuVar6 != pppppppuVar26) {
                    if (pppppppuRam201035e0[(int)pppppppuVar6] != (uint ******)0x0)
                    goto code_r0x0c404984;
                    pppppppuRam201035e0[(int)pppppppuVar6] = (uint ******)pppppppuVar33;
                  }
                  pppppppuVar23 = (uint *******)*pppppppuVar14;
                  pppppppuVar26 = pppppppuVar6;
                  pppppppuVar33 = pppppppuVar14;
                  pppppppuVar14 = pppppppuVar23;
                  if (pppppppuVar23 == (uint *******)0x0) break;
                } while( true );
              }
              goto LAB_0c4049c4;
            }
LAB_0c404f46:
            pppppppuVar33 = pppppppuRam201035e8;
            pppppppuRam201035e0[(uint)pppppppuVar26 & uVar25] = (uint ******)0x201035e8;
            uVar15 = (uint)pppppppuVar26 & uVar25;
            pppppppuVar26 = (uint *******)*pppppppuVar33;
            while (pppppppuVar14 = pppppppuVar26, pppppppuVar14 != (uint *******)0x0) {
              uVar20 = (uint)pppppppuVar14[1] & uVar25;
              if (uVar20 != uVar15) {
                if (pppppppuRam201035e0[uVar20] == (uint ******)0x0) {
                  pppppppuRam201035e0[uVar20] = (uint ******)pppppppuVar33;
                }
                else {
                  *pppppppuVar33 = *pppppppuVar14;
                  *pppppppuVar14 = (uint ******)*pppppppuRam201035e0[uVar20];
                  *pppppppuRam201035e0[uVar20] = (uint *****)pppppppuVar14;
                  uVar20 = uVar15;
                  pppppppuVar14 = pppppppuVar33;
                }
              }
              uVar15 = uVar20;
              pppppppuVar33 = pppppppuVar14;
              pppppppuVar26 = (uint *******)*pppppppuVar14;
            }
          }
        }
        else {
          if (((int)pppppppuVar41 - 1U & (uint)pppppppuVar41) != 0) {
            pppppppuVar41 = (uint *******)FUN_0c9b1a94(pppppppuVar41);
          }
          if (pppppppuRam201035e4 < pppppppuVar41) {
            pppppppuVar26 = pppppppuRam201035e4;
            pppppppuVar33 = pppppppuVar41;
            if ((uint *******)0x3fffffff < pppppppuVar41) goto LAB_0c405dec;
            pppppppuVar33 = (uint *******)FUN_0c9c1e5c((int)pppppppuVar41 << 2);
            bVar36 = pppppppuRam201035e0 != (uint *******)0x0;
            pppppppuVar26 = pppppppuRam201035e0;
            pppppppuRam201035e0 = pppppppuVar33;
            if (bVar36) {
LAB_0c404916:
              FUN_0c9c1eac(pppppppuVar26,(int)pppppppuRam201035e4 << 2);
            }
            pppppppuRam201035e4 = pppppppuVar41;
            *pppppppuRam201035e0 = (uint ******)0x0;
            if (pppppppuVar41 != (uint *******)0x1) goto LAB_0c404934;
            if (pppppppuRam201035e8 != (uint *******)0x0) {
              uVar25 = 0;
              pppppppuVar26 = (uint *******)pppppppuRam201035e8[1];
              goto LAB_0c404f46;
            }
          }
          else {
LAB_0c404b94:
            pppppppuVar26 = pppppppuRam201035e4;
            if (pppppppuVar41 < pppppppuRam201035e4) {
              fVar37 = (float)FPRoundInt((float)uRam201035ec / fRam201035f0,0x20,1,0);
              pppppppuVar33 = (uint *******)((uint)(0.0 < fVar37) * (int)fVar37);
              pppppppuVar6 = pppppppuVar41;
              if ((pppppppuRam201035e4 < (uint *******)0x3) ||
                 (((int)pppppppuRam201035e4 - 1U & (uint)pppppppuRam201035e4) != 0)) {
                pppppppuVar33 = (uint *******)FUN_0c9b1a94();
                if (pppppppuVar41 < pppppppuVar33) {
LAB_0c404cce:
                  pppppppuVar6 = pppppppuVar33;
                  if (pppppppuVar26 <= pppppppuVar33) goto LAB_0c4049c4;
                }
                else {
LAB_0c405094:
                  pppppppuVar33 = pppppppuRam201035e0;
                  if (pppppppuVar41 == (uint *******)0x0) {
                    if (pppppppuRam201035e0 == (uint *******)0x0) {
                      pppppppuVar6 = (uint *******)0x0;
                      pppppppuRam201035e0 = pppppppuVar41;
                    }
                    else {
                      pppppppuRam201035e0 = pppppppuVar41;
                      FUN_0c9c1eac(pppppppuVar33,(int)pppppppuRam201035e4 << 2);
                      pppppppuVar6 = pppppppuRam201035e0;
                    }
                    pppppppuVar26 = (uint *******)0x0;
                    pppppppuVar33 = (uint *******)((int)pppppppuVar7 << 2);
                    pppppppuRam201035e4 = pppppppuVar41;
                    goto LAB_0c40484e;
                  }
                }
LAB_0c404bdc:
                pppppppuVar33 = pppppppuVar41;
                if ((uint *******)0x3fffffff < pppppppuVar6) goto LAB_0c405dec;
              }
              else {
                if ((uint *******)0x1 < pppppppuVar33) {
                  pppppppuVar33 =
                       (uint *******)(1 << (0x20U - LZCOUNT((int)pppppppuVar33 + -1) & 0xff));
                  if (pppppppuVar41 < pppppppuVar33) goto LAB_0c404cce;
                  goto LAB_0c404bdc;
                }
                if (pppppppuVar33 <= pppppppuVar41) goto LAB_0c405094;
                pppppppuVar6 = (uint *******)0x1;
              }
              pppppppuStack_15c = pppppppuVar6;
              pppppppuVar26 = (uint *******)FUN_0c9c1e5c((int)pppppppuVar6 * 4);
              pppppppuVar33 = pppppppuRam201035e0;
              bVar36 = pppppppuRam201035e0 != (uint *******)0x0;
              pppppppuRam201035e0 = pppppppuVar26;
              if (bVar36) {
                FUN_0c9c1eac(pppppppuVar33,(int)pppppppuRam201035e4 << 2);
              }
              uVar25 = 0;
              pppppppuRam201035e4 = pppppppuStack_15c;
              *pppppppuRam201035e0 = (uint ******)0x0;
              if (pppppppuStack_15c == (uint *******)0x1) {
                if (pppppppuRam201035e8 != (uint *******)0x0) {
                  pppppppuVar33 = (uint *******)pppppppuRam201035e8[1];
                  goto LAB_0c405c14;
                }
              }
              else {
                iVar3 = 4;
                do {
                  *(undefined4 *)((int)pppppppuRam201035e0 + iVar3) = 0;
                  pppppppuVar26 = pppppppuRam201035e8;
                  iVar3 = iVar3 + 4;
                } while (iVar3 != (int)pppppppuVar6 * 4);
                if (pppppppuRam201035e8 != (uint *******)0x0) {
                  uVar25 = (int)pppppppuStack_15c - 1;
                  pppppppuVar33 = (uint *******)pppppppuRam201035e8[1];
                  if ((uVar25 & (uint)pppppppuStack_15c) != 0) {
                    if (pppppppuStack_15c <= pppppppuVar33) {
                      pppppppuVar33 =
                           (uint *******)
                           ((int)pppppppuVar33 -
                           (int)pppppppuStack_15c * ((uint)pppppppuVar33 / (uint)pppppppuStack_15c))
                      ;
                    }
                    pppppppuRam201035e0[(int)pppppppuVar33] = (uint ******)0x201035e8;
                    pppppppuVar14 = (uint *******)*pppppppuVar26;
joined_r0x0c404c60:
                    if (pppppppuVar14 != (uint *******)0x0) {
                      do {
                        pppppppuVar6 = (uint *******)pppppppuVar14[1];
                        if (pppppppuStack_15c <= pppppppuVar6) {
                          pppppppuVar6 = (uint *******)
                                         ((int)pppppppuVar6 -
                                         (int)pppppppuStack_15c *
                                         ((uint)pppppppuVar6 / (uint)pppppppuStack_15c));
                        }
                        if (pppppppuVar6 != pppppppuVar33) {
                          if (pppppppuRam201035e0[(int)pppppppuVar6] != (uint ******)0x0)
                          goto code_r0x0c404c82;
                          pppppppuRam201035e0[(int)pppppppuVar6] = (uint ******)pppppppuVar26;
                        }
                        pppppppuVar41 = (uint *******)*pppppppuVar14;
                        pppppppuVar26 = pppppppuVar14;
                        pppppppuVar14 = pppppppuVar41;
                        pppppppuVar33 = pppppppuVar6;
                        if (pppppppuVar41 == (uint *******)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c4049c4;
                  }
LAB_0c405c14:
                  pppppppuVar26 = pppppppuRam201035e8;
                  pppppppuRam201035e0[(uint)pppppppuVar33 & uVar25] = (uint ******)0x201035e8;
                  uVar15 = (uint)pppppppuVar33 & uVar25;
                  pppppppuVar33 = (uint *******)*pppppppuVar26;
                  while (pppppppuVar14 = pppppppuVar33, pppppppuVar14 != (uint *******)0x0) {
                    uVar20 = (uint)pppppppuVar14[1] & uVar25;
                    if (uVar20 != uVar15) {
                      if (pppppppuRam201035e0[uVar20] == (uint ******)0x0) {
                        pppppppuRam201035e0[uVar20] = (uint ******)pppppppuVar26;
                      }
                      else {
                        *pppppppuVar26 = *pppppppuVar14;
                        *pppppppuVar14 = (uint ******)*pppppppuRam201035e0[uVar20];
                        *pppppppuRam201035e0[uVar20] = (uint *****)pppppppuVar14;
                        pppppppuVar14 = pppppppuVar26;
                        uVar20 = uVar15;
                      }
                    }
                    uVar15 = uVar20;
                    pppppppuVar26 = pppppppuVar14;
                    pppppppuVar33 = (uint *******)*pppppppuVar14;
                  }
                }
              }
            }
          }
        }
LAB_0c4049c4:
        pppppppuVar26 = pppppppuRam201035e4;
        pppppppuVar6 = pppppppuRam201035e0;
        if (((int)pppppppuRam201035e4 - 1U & (uint)pppppppuRam201035e4) == 0) {
          pppppppuVar7 = (uint *******)((uint)pppppppuVar7 & (int)pppppppuRam201035e4 - 1U);
LAB_0c404b80:
          pppppppuVar33 = (uint *******)((int)pppppppuVar7 << 2);
          goto LAB_0c40484e;
        }
        if (pppppppuVar7 < pppppppuRam201035e4) goto LAB_0c404b80;
        iVar3 = (int)pppppppuVar7 -
                (int)pppppppuRam201035e4 * ((uint)pppppppuVar7 / (uint)pppppppuRam201035e4);
        pppppppuVar33 = (uint *******)(iVar3 * 4);
        ppppppuVar21 = pppppppuRam201035e0[iVar3];
        if (ppppppuVar21 == (uint ******)0x0) goto LAB_0c4049ec;
LAB_0c404858:
        *pppppppuVar32 = (uint ******)*ppppppuVar21;
        *ppppppuVar21 = (uint *****)pppppppuVar32;
      }
      uRam201035ec = uRam201035ec + 1;
joined_r0x0c4048a6:
      pppppppuVar14 = pppppppuVar40 + 7;
      if (pppppppuVar40 == &ppppppuStack_68) goto LAB_0c40458a;
      pppppppuVar40 = pppppppuVar40 + 7;
      pppppppuVar7 = (uint *******)pppppppuVar40[-7];
      pppppppuVar26 = pppppppuRam201035e4;
    } while( true );
  }
LAB_0c403ae8:
  fVar37 = (float)param_3[4];
  fVar39 = (float)(param_3[3] + 1);
  fVar38 = (float)pppppppuVar7 * fVar37;
  piVar13[1] = (int)pppppppuVar26;
  *piVar13 = 0;
  if (fVar39 == fVar38 || fVar39 < fVar38 != (NAN(fVar39) || NAN(fVar38))) {
    if (pppppppuVar7 == (uint *******)0x0) {
      pppppppuVar14 = (uint *******)0x1;
      goto LAB_0c403d28;
    }
    iVar3 = *param_3;
  }
  else {
    pppppppuVar14 = (uint *******)((int)pppppppuVar7 * 2);
    if (pppppppuVar7 < (uint *******)0x3) {
      pppppppuVar14 = (uint *******)((int)pppppppuVar14 + 1);
    }
    else if (((int)pppppppuVar7 - 1U & (uint)pppppppuVar7) != 0) {
      pppppppuVar14 = (uint *******)((int)pppppppuVar14 + 1);
    }
LAB_0c403d28:
    fVar37 = (float)FPRoundInt(fVar39 / fVar37,0x20,1,0);
    pppppppuVar40 = (uint *******)((uint)(0.0 < fVar37) * (int)fVar37);
    if (pppppppuVar40 < pppppppuVar14) {
      pppppppuVar40 = pppppppuVar14;
    }
    if (pppppppuVar40 == (uint *******)0x1) {
      pppppppuVar7 = (uint *******)param_3[1];
      if ((uint *******)0x1 < pppppppuVar7) {
        pppppppuVar40 = (uint *******)0x2;
        goto LAB_0c403eb8;
      }
      puVar5 = (undefined4 *)FUN_0c9c1e5c(8);
      iVar3 = *param_3;
      *param_3 = (int)puVar5;
      if (iVar3 != 0) {
        pppppppuVar40 = (uint *******)0x2;
LAB_0c403d76:
        FUN_0c9c1eac(iVar3,param_3[1] << 2);
        puVar5 = (undefined4 *)*param_3;
        goto LAB_0c403d84;
      }
      pppppppuVar40 = (uint *******)0x2;
      *puVar5 = 0;
      param_3[1] = 2;
LAB_0c403d98:
      iVar3 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar5 + iVar3) = 0;
        iVar3 = iVar3 + 4;
        if ((int)pppppppuVar40 * 4 == iVar3) break;
        puVar5 = (undefined4 *)*param_3;
      }
      piVar16 = (int *)param_3[2];
      if (piVar16 != (int *)0x0) {
        uVar25 = (int)pppppppuVar40 - 1;
        pppppppuVar33 = (uint *******)piVar16[1];
        if ((uVar25 & (uint)pppppppuVar40) != 0) {
          if (pppppppuVar40 <= pppppppuVar33) {
            pppppppuVar33 =
                 (uint *******)
                 ((int)pppppppuVar33 -
                 (int)pppppppuVar40 * ((uint)pppppppuVar33 / (uint)pppppppuVar40));
          }
          *(int **)(*param_3 + (int)pppppppuVar33 * 4) = param_3 + 2;
          piVar29 = (int *)*piVar16;
joined_r0x0c403de4:
          if (piVar29 != (int *)0x0) {
            do {
              pppppppuVar7 = (uint *******)piVar29[1];
              if (pppppppuVar40 <= pppppppuVar7) {
                pppppppuVar7 = (uint *******)
                               ((int)pppppppuVar7 -
                               (int)pppppppuVar40 * ((uint)pppppppuVar7 / (uint)pppppppuVar40));
              }
              if (pppppppuVar7 != pppppppuVar33) {
                if (*(int *)(*param_3 + (int)pppppppuVar7 * 4) != 0) goto code_r0x0c403dfa;
                *(int **)(*param_3 + (int)pppppppuVar7 * 4) = piVar16;
              }
              piVar8 = (int *)*piVar29;
              pppppppuVar33 = pppppppuVar7;
              piVar16 = piVar29;
              piVar29 = piVar8;
              if (piVar8 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c403e38;
        }
LAB_0c40409e:
        uVar15 = (uint)pppppppuVar33 & uVar25;
        *(int **)(*param_3 + uVar15 * 4) = param_3 + 2;
        piVar29 = (int *)*piVar16;
joined_r0x0c4040b0:
        if (piVar29 != (int *)0x0) {
          do {
            uVar20 = uVar25 & piVar29[1];
            if (uVar20 != uVar15) {
              if (*(int *)(*param_3 + uVar20 * 4) != 0) goto code_r0x0c4040c8;
              *(int **)(*param_3 + uVar20 * 4) = piVar16;
            }
            piVar8 = (int *)*piVar29;
            uVar15 = uVar20;
            piVar16 = piVar29;
            piVar29 = piVar8;
            if (piVar8 == (int *)0x0) break;
          } while( true );
        }
      }
LAB_0c403e38:
      pppppppuVar7 = (uint *******)param_3[1];
LAB_0c403e3c:
      iVar3 = *param_3;
      if (((int)pppppppuVar7 - 1U & (uint)pppppppuVar7) == 0) {
        pppppppuVar26 = (uint *******)((uint)pppppppuVar26 & (int)pppppppuVar7 - 1U);
      }
      else if (pppppppuVar7 <= pppppppuVar26) {
        iStack_2c = ((int)pppppppuVar26 -
                    (int)pppppppuVar7 * ((uint)pppppppuVar26 / (uint)pppppppuVar7)) * 4;
        piVar16 = *(int **)(iVar3 + iStack_2c);
        goto joined_r0x0c403e60;
      }
    }
    else {
      if (((int)pppppppuVar40 - 1U & (uint)pppppppuVar40) != 0) {
        pppppppuVar40 = (uint *******)FUN_0c9b1a94(pppppppuVar40);
      }
      pppppppuVar7 = (uint *******)param_3[1];
      if (pppppppuVar7 < pppppppuVar40) {
        if ((uint *******)0x3fffffff < pppppppuVar40) goto LAB_0c404204;
        puVar5 = (undefined4 *)FUN_0c9c1e5c((int)pppppppuVar40 << 2);
        iVar3 = *param_3;
        *param_3 = (int)puVar5;
        if (iVar3 != 0) goto LAB_0c403d76;
LAB_0c403d84:
        uVar25 = 0;
        param_3[1] = (int)pppppppuVar40;
        *puVar5 = 0;
        if (pppppppuVar40 != (uint *******)0x1) {
          puVar5 = (undefined4 *)*param_3;
          goto LAB_0c403d98;
        }
        piVar16 = (int *)param_3[2];
        if (piVar16 != (int *)0x0) {
          pppppppuVar33 = (uint *******)piVar16[1];
          goto LAB_0c40409e;
        }
        goto LAB_0c403e38;
      }
LAB_0c403eb8:
      if (pppppppuVar7 <= pppppppuVar40) goto LAB_0c403e3c;
      fVar37 = (float)FPRoundInt((float)(uint)param_3[3] / (float)param_3[4],0x20,1,0);
      pppppppuVar14 = (uint *******)((uint)(0.0 < fVar37) * (int)fVar37);
      pppppppuVar33 = pppppppuVar40;
      if (((uint *******)0x2 < pppppppuVar7) && (((int)pppppppuVar7 - 1U & (uint)pppppppuVar7) == 0)
         ) {
        if ((uint *******)0x1 < pppppppuVar14) {
          pppppppuVar14 = (uint *******)(1 << (0x20U - LZCOUNT((int)pppppppuVar14 + -1) & 0xff));
          if (pppppppuVar40 < pppppppuVar14) goto LAB_0c404034;
          goto LAB_0c403f0c;
        }
        if (pppppppuVar14 <= pppppppuVar40) goto LAB_0c404136;
        pppppppuVar33 = (uint *******)0x1;
LAB_0c403f14:
        puVar5 = (undefined4 *)FUN_0c9c1e5c((int)pppppppuVar33 * 4);
        iVar3 = *param_3;
        *param_3 = (int)puVar5;
        if (iVar3 == 0) {
          param_3[1] = (int)pppppppuVar33;
        }
        else {
          FUN_0c9c1eac(iVar3,param_3[1] << 2);
          puVar5 = (undefined4 *)*param_3;
          param_3[1] = (int)pppppppuVar33;
        }
        *puVar5 = 0;
        if (pppppppuVar33 == (uint *******)0x1) {
          piVar16 = (int *)param_3[2];
          if (piVar16 != (int *)0x0) {
            uVar25 = 0;
            pppppppuVar7 = (uint *******)piVar16[1];
LAB_0c404184:
            *(int **)(*param_3 + ((uint)pppppppuVar7 & uVar25) * 4) = param_3 + 2;
            uVar15 = (uint)pppppppuVar7 & uVar25;
            piVar29 = (int *)*piVar16;
            while (piVar8 = piVar29, piVar8 != (int *)0x0) {
              uVar20 = piVar8[1] & uVar25;
              if (uVar20 != uVar15) {
                if (*(int *)(*param_3 + uVar20 * 4) == 0) {
                  *(int **)(*param_3 + uVar20 * 4) = piVar16;
                }
                else {
                  *piVar16 = *piVar8;
                  *piVar8 = **(undefined4 **)(*param_3 + uVar20 * 4);
                  **(int **)(*param_3 + uVar20 * 4) = (int)piVar8;
                  uVar20 = uVar15;
                  piVar8 = piVar16;
                }
              }
              uVar15 = uVar20;
              piVar16 = piVar8;
              piVar29 = (int *)*piVar8;
            }
          }
        }
        else {
          iVar3 = 4;
          do {
            *(undefined4 *)(*param_3 + iVar3) = 0;
            iVar3 = iVar3 + 4;
          } while ((int)pppppppuVar33 * 4 != iVar3);
          piVar16 = (int *)param_3[2];
          if (piVar16 != (int *)0x0) {
            uVar25 = (int)pppppppuVar33 - 1;
            pppppppuVar7 = (uint *******)piVar16[1];
            if ((uVar25 & (uint)pppppppuVar33) == 0) goto LAB_0c404184;
            if (pppppppuVar33 <= pppppppuVar7) {
              pppppppuVar7 = (uint *******)
                             ((int)pppppppuVar7 -
                             (int)pppppppuVar33 * ((uint)pppppppuVar7 / (uint)pppppppuVar33));
            }
            *(int **)(*param_3 + (int)pppppppuVar7 * 4) = param_3 + 2;
            for (piVar29 = (int *)*piVar16; piVar29 != (int *)0x0; piVar29 = (int *)*piVar29) {
              pppppppuVar40 = (uint *******)piVar29[1];
              if (pppppppuVar33 <= pppppppuVar40) {
                pppppppuVar40 =
                     (uint *******)
                     ((int)pppppppuVar40 -
                     (int)pppppppuVar33 * ((uint)pppppppuVar40 / (uint)pppppppuVar33));
              }
              if (pppppppuVar40 != pppppppuVar7) {
                if (*(int *)(*param_3 + (int)pppppppuVar40 * 4) == 0) {
                  *(int **)(*param_3 + (int)pppppppuVar40 * 4) = piVar16;
                }
                else {
                  *piVar16 = *piVar29;
                  *piVar29 = **(int **)(*param_3 + (int)pppppppuVar40 * 4);
                  **(undefined4 **)(*param_3 + (int)pppppppuVar40 * 4) = piVar29;
                  pppppppuVar40 = pppppppuVar7;
                  piVar29 = piVar16;
                }
              }
              piVar16 = piVar29;
              pppppppuVar7 = pppppppuVar40;
            }
          }
        }
        goto LAB_0c403e38;
      }
      pppppppuVar14 = (uint *******)FUN_0c9b1a94();
      if (pppppppuVar40 < pppppppuVar14) {
LAB_0c404034:
        pppppppuVar33 = pppppppuVar14;
        if (pppppppuVar7 <= pppppppuVar14) goto LAB_0c403e38;
LAB_0c403f0c:
        if ((uint *******)0x3fffffff < pppppppuVar33) goto LAB_0c404204;
        goto LAB_0c403f14;
      }
LAB_0c404136:
      if (pppppppuVar40 != (uint *******)0x0) goto LAB_0c403f0c;
      iVar3 = *param_3;
      *param_3 = 0;
      if (iVar3 == 0) {
        param_3[1] = 0;
        iVar3 = 0;
      }
      else {
        FUN_0c9c1eac(iVar3,param_3[1] << 2);
        iVar3 = *param_3;
        param_3[1] = 0;
      }
      pppppppuVar7 = (uint *******)0x0;
    }
    iStack_2c = (int)pppppppuVar26 << 2;
  }
  piVar16 = *(int **)(iVar3 + iStack_2c);
joined_r0x0c403e60:
  if (piVar16 == (int *)0x0) {
    iVar9 = param_3[2];
    param_3[2] = (int)piVar13;
    *piVar13 = iVar9;
    *(int **)(iVar3 + iStack_2c) = param_3 + 2;
    if (*piVar13 != 0) {
      pppppppuVar33 = *(uint ********)(*piVar13 + 4);
      if (((uint)pppppppuVar7 & (int)pppppppuVar7 - 1U) == 0) {
        pppppppuVar33 = (uint *******)((uint)pppppppuVar33 & (int)pppppppuVar7 - 1U);
      }
      else if (pppppppuVar7 <= pppppppuVar33) {
        pppppppuVar33 =
             (uint *******)
             ((int)pppppppuVar33 - (int)pppppppuVar7 * ((uint)pppppppuVar33 / (uint)pppppppuVar7));
      }
      *(int **)(*param_3 + (int)pppppppuVar33 * 4) = piVar13;
    }
  }
  else {
    *piVar13 = *piVar16;
    *piVar16 = (int)piVar13;
  }
  param_3[3] = param_3[3] + 1;
LAB_0c403b3e:
  piVar13 = *(int **)(iStack_38 + 8);
  if (piVar13 != (int *)0x0) {
    puVar19 = puVar31 + 4;
LAB_0c403b54:
    do {
      puVar27 = (uint *)puVar31[4];
      puVar28 = puVar19;
      puVar30 = puVar19;
      if (puVar27 != (uint *)0x0) {
        uVar25 = puVar27[4];
        do {
          puVar28 = puVar27;
          if (piVar13[2] < (int)uVar25) {
            puVar17 = (uint *)*puVar27;
            puVar30 = puVar27;
          }
          else {
            if (piVar13[2] <= (int)uVar25) {
              if (*puVar30 != 0) {
                piVar13 = (int *)*piVar13;
                if (piVar13 == (int *)0x0) {
                  return;
                }
                goto LAB_0c403b54;
              }
              break;
            }
            puVar17 = (uint *)puVar27[1];
            puVar30 = puVar27 + 1;
          }
          if (puVar17 == (uint *)0x0) break;
          uVar25 = puVar17[4];
          puVar27 = puVar17;
        } while( true );
      }
      piVar16 = (int *)FUN_0c9c1e5c(0x14);
      iVar3 = piVar13[2];
      *piVar16 = 0;
      piVar16[1] = 0;
      piVar16[4] = iVar3;
      piVar16[2] = (int)puVar28;
      *puVar30 = (uint)piVar16;
      uVar25 = *(uint *)puVar31[3];
      if (uVar25 != 0) {
        puVar31[3] = uVar25;
        piVar16 = (int *)*puVar30;
      }
      piVar29 = (int *)puVar31[4];
      bVar36 = piVar29 == piVar16;
      if (bVar36) {
        uVar25 = 1;
      }
      uVar12 = (undefined1)uVar25;
      if (!bVar36) {
        uVar12 = 0;
      }
      *(undefined1 *)(piVar16 + 3) = uVar12;
      if (!bVar36) {
        do {
          piVar8 = (int *)piVar16[2];
          if ((char)piVar8[3] != '\0') break;
          piVar18 = (int *)piVar8[2];
          piVar4 = (int *)*piVar18;
          if (piVar8 == piVar4) {
            piVar4 = (int *)piVar18[1];
            if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
              if ((int *)*piVar8 != piVar16) {
                piVar16 = (int *)piVar8[1];
                iVar3 = *piVar16;
                piVar8[1] = iVar3;
                if (iVar3 != 0) {
                  *(int **)(iVar3 + 8) = piVar8;
                  piVar18 = (int *)piVar8[2];
                }
                piVar16[2] = (int)piVar18;
                piVar29 = (int *)*piVar18;
                if (piVar8 == piVar29) {
                  *piVar18 = (int)piVar16;
                }
                if (piVar8 != piVar29) {
                  piVar18[1] = (int)piVar16;
                }
                *piVar16 = (int)piVar8;
                piVar8[2] = (int)piVar16;
                piVar18 = (int *)piVar16[2];
                piVar8 = piVar16;
              }
              *(undefined1 *)(piVar8 + 3) = 1;
              iVar9 = *piVar18;
              *(undefined1 *)(piVar18 + 3) = 0;
              iVar3 = *(int *)(iVar9 + 4);
              *piVar18 = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar18;
              }
              piVar29 = (int *)piVar18[2];
              *(int **)(iVar9 + 8) = piVar29;
              piVar16 = (int *)*piVar29;
              if (piVar16 == piVar18) {
                *piVar29 = iVar9;
              }
              if (piVar16 != piVar18) {
                piVar29[1] = iVar9;
              }
              *(int **)(iVar9 + 4) = piVar18;
              piVar18[2] = iVar9;
              break;
            }
          }
          else if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
            if ((int *)*piVar8 == piVar16) {
              iVar3 = piVar16[1];
              *piVar8 = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar8;
                piVar18 = (int *)piVar8[2];
              }
              piVar16[2] = (int)piVar18;
              piVar29 = (int *)*piVar18;
              if (piVar8 == piVar29) {
                *piVar18 = (int)piVar16;
              }
              if (piVar8 != piVar29) {
                piVar18[1] = (int)piVar16;
              }
              piVar16[1] = (int)piVar8;
              piVar8[2] = (int)piVar16;
              piVar18 = (int *)piVar16[2];
              piVar8 = piVar16;
            }
            *(undefined1 *)(piVar8 + 3) = 1;
            piVar16 = (int *)piVar18[1];
            *(undefined1 *)(piVar18 + 3) = 0;
            iVar3 = *piVar16;
            piVar18[1] = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar18;
            }
            puVar5 = (undefined4 *)piVar18[2];
            piVar16[2] = (int)puVar5;
            piVar29 = (int *)*puVar5;
            if (piVar29 == piVar18) {
              *puVar5 = piVar16;
            }
            if (piVar29 != piVar18) {
              puVar5[1] = piVar16;
            }
            *piVar16 = (int)piVar18;
            piVar18[2] = (int)piVar16;
            puVar31[5] = puVar31[5] + 1;
            goto LAB_0c403c52;
          }
          *(undefined1 *)(piVar8 + 3) = 1;
          *(bool *)(piVar18 + 3) = piVar29 == piVar18;
          *(undefined1 *)(piVar4 + 3) = 1;
          piVar16 = piVar18;
        } while (piVar29 != piVar18);
      }
      puVar31[5] = puVar31[5] + 1;
LAB_0c403c52:
      piVar13 = (int *)*piVar13;
    } while (piVar13 != (int *)0x0);
  }
  return;
code_r0x0c403dfa:
  *piVar16 = *piVar29;
  *piVar29 = **(int **)(*param_3 + (int)pppppppuVar7 * 4);
  **(undefined4 **)(*param_3 + (int)pppppppuVar7 * 4) = piVar29;
  piVar29 = (int *)*piVar16;
  goto joined_r0x0c403de4;
code_r0x0c4040c8:
  *piVar16 = *piVar29;
  *piVar29 = **(int **)(*param_3 + uVar20 * 4);
  **(undefined4 **)(*param_3 + uVar20 * 4) = piVar29;
  piVar29 = (int *)*piVar16;
  goto joined_r0x0c4040b0;
joined_r0x0c404756:
  if (pppppppuVar40 == pppppppuStack_15c) goto LAB_0c404322;
LAB_0c404688:
  pppppppuVar40 = pppppppuVar40 + 7;
  pppppppuVar7 = (uint *******)pppppppuVar40[-7];
  pppppppuVar26 = pppppppuRam201035d0;
  goto joined_r0x0c404632;
code_r0x0c404dc4:
  *pppppppuVar14 = *pppppppuVar41;
  *pppppppuVar41 = (uint ******)*pppppppuRam201035cc[(int)pppppppuVar23];
  *pppppppuRam201035cc[(int)pppppppuVar23] = (uint *****)pppppppuVar41;
  pppppppuVar6 = (uint *******)*pppppppuVar14;
  goto joined_r0x0c404dac;
code_r0x0c404ae4:
  *pppppppuVar26 = *pppppppuVar23;
  *pppppppuVar23 = (uint ******)*pppppppuRam201035cc[(int)pppppppuVar24];
  *pppppppuRam201035cc[(int)pppppppuVar24] = (uint *****)pppppppuVar23;
  pppppppuVar6 = (uint *******)*pppppppuVar26;
  goto joined_r0x0c404ad2;
code_r0x0c405198:
  *pppppppuVar33 = *pppppppuVar6;
  *pppppppuVar6 = (uint ******)*pppppppuRam201035cc[(int)pppppppuVar41];
  *pppppppuRam201035cc[(int)pppppppuVar41] = (uint *****)pppppppuVar6;
  pppppppuVar14 = (uint *******)*pppppppuVar33;
  goto joined_r0x0c405186;
code_r0x0c4052d2:
  *pppppppuVar26 = *pppppppuVar6;
  *pppppppuVar6 = (uint ******)*pppppppuRam201035e0[(int)pppppppuVar41];
  *pppppppuRam201035e0[(int)pppppppuVar41] = (uint *****)pppppppuVar6;
  pppppppuVar6 = (uint *******)*pppppppuVar26;
  goto joined_r0x0c4052c0;
code_r0x0c404c82:
  *pppppppuVar26 = *pppppppuVar14;
  *pppppppuVar14 = (uint ******)*pppppppuRam201035e0[(int)pppppppuVar6];
  *pppppppuRam201035e0[(int)pppppppuVar6] = (uint *****)pppppppuVar14;
  pppppppuVar14 = (uint *******)*pppppppuVar26;
  goto joined_r0x0c404c60;
code_r0x0c404984:
  *pppppppuVar33 = *pppppppuVar14;
  *pppppppuVar14 = (uint ******)*pppppppuRam201035e0[(int)pppppppuVar6];
  *pppppppuRam201035e0[(int)pppppppuVar6] = (uint *****)pppppppuVar14;
  pppppppuVar14 = (uint *******)*pppppppuVar33;
  goto joined_r0x0c404972;
}


