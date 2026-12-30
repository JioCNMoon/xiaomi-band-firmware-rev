// FUN_0c890644 @ 0xc890644  (thumb)

/* WARNING: Instruction at (ram,0x0c892dac) overlaps instruction at (ram,0x0c892daa)
    */
/* WARNING: Removing unreachable block (ram,0x0c892df6) */
/* WARNING: Removing unreachable block (ram,0x0c892e24) */
/* WARNING: Removing unreachable block (ram,0x0c892eb2) */
/* WARNING: Removing unreachable block (ram,0x0c892e2c) */
/* WARNING: Removing unreachable block (ram,0x0c892e30) */
/* WARNING: Removing unreachable block (ram,0x0c892e34) */
/* WARNING: Removing unreachable block (ram,0x0c892e38) */
/* WARNING: Removing unreachable block (ram,0x0c892e44) */
/* WARNING: Removing unreachable block (ram,0x0c892eb6) */
/* WARNING: Removing unreachable block (ram,0x0c892eba) */
/* WARNING: Removing unreachable block (ram,0x0c892ebe) */
/* WARNING: Removing unreachable block (ram,0x0c892ec2) */
/* WARNING: Removing unreachable block (ram,0x0c892e54) */
/* WARNING: Removing unreachable block (ram,0x0c892e56) */
/* WARNING: Removing unreachable block (ram,0x0c892e5c) */
/* WARNING: Removing unreachable block (ram,0x0c892e5e) */
/* WARNING: Removing unreachable block (ram,0x0c892e60) */
/* WARNING: Removing unreachable block (ram,0x0c892e6c) */
/* WARNING: Removing unreachable block (ram,0x0c892e76) */
/* WARNING: Removing unreachable block (ram,0x0c892e84) */
/* WARNING: Removing unreachable block (ram,0x0c892e9c) */
/* WARNING: Removing unreachable block (ram,0x0c892ea4) */
/* WARNING: Removing unreachable block (ram,0x0c892eac) */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c890644(byte *param_1,int param_2,byte *param_3)

{
  byte bVar1;
  undefined8 uVar2;
  undefined1 auVar3 [4];
  int iVar4;
  byte *pbVar5;
  byte *pbVar7;
  uint uVar8;
  undefined4 *******pppppppuVar9;
  undefined4 ****ppppuVar10;
  undefined4 ******ppppppuVar11;
  undefined4 ******ppppppuVar12;
  int *piVar13;
  int *piVar14;
  int iVar15;
  undefined1 uVar16;
  int *piVar17;
  uint uVar18;
  undefined4 *puVar19;
  undefined4 *******pppppppuVar20;
  int *piVar21;
  int *piVar22;
  undefined4 *****pppppuVar23;
  undefined4 *******pppppppuVar24;
  undefined4 *******pppppppuVar25;
  undefined4 *******pppppppuVar26;
  uint uVar27;
  int *piVar28;
  int *piVar29;
  undefined4 *******pppppppuVar30;
  undefined4 *******pppppppuVar31;
  undefined4 *******pppppppuVar32;
  undefined4 *******pppppppuVar33;
  undefined4 *******pppppppuVar34;
  undefined4 ******ppppppuVar35;
  undefined4 *******unaff_r10;
  undefined4 *******pppppppuVar36;
  byte *pbVar37;
  undefined4 *******in_r12;
  undefined4 uVar38;
  undefined4 *******pppppppuVar39;
  bool bVar40;
  char cVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  undefined8 uVar45;
  undefined4 *******pppppppuStack_184;
  uint uStack_180;
  undefined1 uStack_17c;
  uint uStack_178;
  undefined4 ******ppppppuStack_174;
  undefined1 uStack_170;
  undefined4 *******pppppppuStack_16c;
  uint auStack_12c [2];
  undefined4 uStack_124;
  byte bStack_120;
  undefined1 auStack_11c [4];
  undefined4 *******pppppppuStack_118;
  undefined4 *******pppppppuStack_114;
  uint uStack_110;
  undefined4 uStack_10c;
  uint uStack_108;
  undefined1 uStack_104;
  undefined4 ******ppppppuStack_100;
  undefined *puStack_fc;
  undefined *puStack_f8;
  undefined4 ******ppppppuStack_f4;
  undefined4 uStack_f0;
  undefined4 *******pppppppuStack_ec;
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
  undefined4 *******pppppppuStack_84;
  undefined1 *puStack_80;
  undefined4 *******pppppppuStack_7c;
  undefined4 *******pppppppuStack_78;
  undefined4 *******pppppppuStack_74;
  undefined4 *******pppppppuStack_70;
  undefined4 uStack_6c;
  undefined4 *******pppppppuStack_68;
  byte *pbStack_64;
  uint uStack_60;
  int iStack_5c;
  byte *pbStack_58;
  byte *pbStack_54;
  undefined4 *******pppppppuStack_4c;
  undefined4 *******pppppppuStack_48;
  undefined4 ******ppppppuStack_44;
  undefined1 auStack_40 [4];
  undefined4 *******pppppppuStack_3c;
  undefined4 *******pppppppuStack_38;
  undefined4 *******pppppppuStack_34;
  undefined4 *******pppppppuStack_30;
  undefined4 ******ppppppuStack_2c;
  byte *pbVar6;
  
  bVar1 = *param_1;
  iStack_5c = param_2;
  uVar8 = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    ppppppuVar35 = (undefined4 ******)(uint)(bVar1 >> 1);
    pppppppuVar36 = (undefined4 *******)(param_1 + 1);
  }
  else {
    ppppppuVar35 = *(undefined4 *******)(param_1 + 4);
    pppppppuVar36 = *(undefined4 ********)(param_1 + 8);
  }
  pbStack_54 = param_1;
  ppppppuVar12 = ppppppuVar35;
  ppppppuVar11 = ppppppuVar35;
  pppppppuVar31 = pppppppuVar36;
  if ((undefined4 ******)0x3 < ppppppuVar35) {
    pppppppuVar31 =
         (undefined4 *******)((int)pppppppuVar36 + ((uint)(ppppppuVar35 + -1) & 0xfffffffc) + 4);
    pppppppuVar34 = pppppppuVar36;
    do {
      pppppppuVar20 = pppppppuVar34 + 1;
      ppppppuVar12 = (undefined4 ******)
                     ((int)ppppppuVar12 * 0x5bd1e995 ^
                     ((int)*pppppppuVar34 * 0x5bd1e995 ^
                     (uint)((int)*pppppppuVar34 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
      pppppppuVar34 = pppppppuVar20;
    } while (pppppppuVar20 != pppppppuVar31);
    ppppppuVar11 = (undefined4 ******)((uint)ppppppuVar35 & 3);
  }
  if (ppppppuVar11 == (undefined4 ******)0x2) {
LAB_0c8909ba:
    ppppppuVar12 = (undefined4 ******)
                   ((uint)ppppppuVar12 ^ (uint)*(byte *)((int)pppppppuVar31 + 1) << 8);
LAB_0c8909c0:
    pppppppuVar34 = *(undefined4 ********)(param_3 + 4);
    ppppppuVar12 = (undefined4 ******)
                   (((uint)*(byte *)pppppppuVar31 ^ (uint)ppppppuVar12) * 0x5bd1e995);
  }
  else {
    if (ppppppuVar11 == (undefined4 ******)0x3) {
      ppppppuVar12 = (undefined4 ******)
                     ((uint)ppppppuVar12 ^ (uint)*(byte *)((int)pppppppuVar31 + 2) << 0x10);
      goto LAB_0c8909ba;
    }
    if (ppppppuVar11 == (undefined4 ******)0x1) goto LAB_0c8909c0;
    pppppppuVar34 = *(undefined4 ********)(param_3 + 4);
  }
  pppppppuVar20 = pppppppuVar36;
  if (pppppppuVar34 != (undefined4 *******)0x0) {
    uVar18 = ((uint)ppppppuVar12 ^ (uint)ppppppuVar12 >> 0xd) * 0x5bd1e995;
    pppppppuVar39 = (undefined4 *******)((int)pppppppuVar34 - 1);
    pppppppuVar26 = (undefined4 *******)(uVar18 ^ uVar18 >> 0xf);
    pbStack_58 = (byte *)((uint)pppppppuVar34 & (uint)pppppppuVar39);
    if ((byte *)((uint)pppppppuVar34 & (uint)pppppppuVar39) == (byte *)0x0) {
      unaff_r10 = (undefined4 *******)((uint)pppppppuVar26 & (uint)pppppppuVar39);
    }
    else {
      unaff_r10 = pppppppuVar26;
      if (pppppppuVar34 <= pppppppuVar26) {
        unaff_r10 = (undefined4 *******)
                    ((int)pppppppuVar26 -
                    (int)pppppppuVar34 * ((uint)pppppppuVar26 / (uint)pppppppuVar34));
      }
    }
    puVar19 = *(undefined4 **)(*(int *)param_3 + (int)unaff_r10 * 4);
    in_r12 = pppppppuVar39;
    if ((puVar19 != (undefined4 *)0x0) &&
       (pppppppuVar31 = (undefined4 *******)*puVar19, pppppppuVar31 != (undefined4 *******)0x0)) {
      pbStack_64 = param_3;
      uStack_60 = uVar8;
      do {
        pppppppuVar32 = (undefined4 *******)pppppppuVar31[1];
        pppppppuVar20 = pppppppuVar39;
        if (pppppppuVar26 == pppppppuVar32) {
LAB_0c890a3e:
          uVar8 = (uint)*(byte *)(pppppppuVar31 + 2);
          in_r12 = pppppppuVar31 + 2;
          if ((int)(uVar8 << 0x1f) < 0) goto LAB_0c890a48;
LAB_0c890a88:
          if (ppppppuVar35 == (undefined4 ******)(uVar8 >> 1)) {
            if (ppppppuVar35 != (undefined4 ******)0x0) {
              pbVar7 = (byte *)((int)pppppppuVar36 + -1);
              pppppppuVar32 = in_r12;
              while( true ) {
                pppppppuVar32 = (undefined4 *******)((int)pppppppuVar32 + 1);
                pbVar7 = pbVar7 + 1;
                if (*(byte *)pppppppuVar32 != *pbVar7) break;
                if ((byte *)((int)in_r12 + ((uVar8 >> 1) - (int)pppppppuVar32)) == (byte *)0x0)
                goto LAB_0c890ab2;
              }
              goto LAB_0c890a5e;
            }
            goto LAB_0c890ab2;
          }
        }
        else {
          uVar8 = uStack_60;
          param_3 = pbStack_64;
          if (pbStack_58 != (byte *)0x0) {
            do {
              if (pppppppuVar34 <= pppppppuVar32) {
                pppppppuVar32 =
                     (undefined4 *******)
                     ((int)pppppppuVar32 -
                     (int)pppppppuVar34 * ((uint)pppppppuVar32 / (uint)pppppppuVar34));
              }
              if ((unaff_r10 != pppppppuVar32) ||
                 (pppppppuVar31 = (undefined4 *******)*pppppppuVar31,
                 pppppppuVar31 == (undefined4 *******)0x0)) goto LAB_0c8906c0;
              pppppppuVar32 = (undefined4 *******)pppppppuVar31[1];
            } while (pppppppuVar26 != pppppppuVar32);
            goto LAB_0c890a3e;
          }
          do {
            if ((unaff_r10 != (undefined4 *******)((uint)pppppppuVar39 & (uint)pppppppuVar32)) ||
               (pppppppuVar31 = (undefined4 *******)*pppppppuVar31,
               pppppppuVar31 == (undefined4 *******)0x0)) goto LAB_0c8906c0;
            pppppppuVar32 = (undefined4 *******)pppppppuVar31[1];
          } while (pppppppuVar26 != pppppppuVar32);
          uVar8 = (uint)*(byte *)(pppppppuVar31 + 2);
          in_r12 = pppppppuVar31 + 2;
          if (-1 < (int)(uVar8 << 0x1f)) goto LAB_0c890a88;
LAB_0c890a48:
          if ((in_r12[1] == ppppppuVar35) &&
             (iVar4 = FUN_0c130b48(in_r12[2],pppppppuVar36,ppppppuVar35), iVar4 == 0)) {
LAB_0c890ab2:
            param_3 = pbStack_64;
            if (uStack_60 != 0) goto LAB_0c8908c6;
            goto LAB_0c890abc;
          }
        }
LAB_0c890a5e:
        pppppppuVar31 = (undefined4 *******)*pppppppuVar31;
        uVar8 = uStack_60;
        param_3 = pbStack_64;
      } while (pppppppuVar31 != (undefined4 *******)0x0);
    }
  }
LAB_0c8906c0:
  pppppppuVar36 = &pppppppuStack_48;
  pppppppuStack_4c = pppppppuVar36;
  pppppppuStack_48 = (undefined4 *******)0x0;
  ppppppuStack_44 = (undefined4 ******)0x0;
  if (uVar8 != 0) {
    pppppppuVar26 = *(undefined4 ********)(pbStack_54 + 4);
    pppppppuVar34 = *(undefined4 ********)(pbStack_54 + 8);
    if (pppppppuVar26 < (undefined4 *******)0xb) {
      auStack_40[0] = (char)((int)pppppppuVar26 << 1);
      pppppppuVar31 = (undefined4 *******)(auStack_40 + 1);
LAB_0c890d5a:
      pppppppuVar20 = pppppppuStack_4c;
      func_0x0c4c7d80(pppppppuVar31,pppppppuVar34,(int)pppppppuVar26 + 1);
      goto LAB_0c8906e0;
    }
    if (pppppppuVar26 < (undefined4 *******)0xfffffff0) {
      pppppppuVar31 = (undefined4 *******)FUN_0c689664((uint)(pppppppuVar26 + 4) & 0xfffffff0);
      auStack_40 = (undefined1  [4])((uint)(pppppppuVar26 + 4) & 0xfffffff0 | 1);
      pppppppuStack_3c = pppppppuVar26;
      pppppppuStack_38 = pppppppuVar31;
      goto LAB_0c890d5a;
    }
LAB_0c891204:
    uVar38 = 0xc891209;
    heapcheck();
    pppppppuVar39 = pppppppuRam2013d1c4;
    uStack_6c = uVar38;
    pppppppuStack_70 = pppppppuVar20;
    pppppppuStack_74 = unaff_r10;
    pppppppuStack_78 = pppppppuVar34;
    pppppppuStack_7c = pppppppuVar26;
    puStack_80 = (undefined1 *)&pppppppuStack_68;
    pppppppuStack_84 = pppppppuVar31;
    pbStack_88 = param_3;
    pppppppuStack_8c = pppppppuVar36;
    pppppppuVar34 = (undefined4 *******)0x0;
    pppppppuVar36 = (undefined4 *******)0x2;
    pppppppuVar31 = (undefined4 *******)0x2013d1c0;
    auStack_12c[0] = 0;
    bStack_120 = 2;
    if (pppppppuRam2013d1c4 == (undefined4 *******)0x0) {
LAB_0c891620:
      pppppppuStack_184 = (undefined4 *******)auStack_11c;
      pppppppuVar34 = (undefined4 *******)0x113;
      pppppppuVar20 = pppppppuStack_184;
      pppppppuVar26 = pppppppuRam2013d1c4;
joined_r0x0c891632:
      pppppppuVar39 = pppppppuVar26;
      pppppppuRam2013d1c4 = pppppppuVar26;
      if (pppppppuVar26 != (undefined4 *******)0x0) {
        pbVar7 = (byte *)((int)pppppppuVar26 + -1);
        pppppppuVar36 = (undefined4 *******)((uint)pppppppuVar26 & (uint)pbVar7);
        if (pppppppuVar36 == (undefined4 *******)0x0) {
          pppppppuVar32 = (undefined4 *******)((uint)pppppppuVar34 & (uint)pbVar7);
        }
        else {
          pppppppuVar32 = pppppppuVar34;
          if (pppppppuVar26 <= pppppppuVar34) {
            pppppppuVar32 =
                 (undefined4 *******)
                 ((int)pppppppuVar34 -
                 (int)pppppppuVar26 * ((uint)pppppppuVar34 / (uint)pppppppuVar26));
          }
        }
        pppppppuVar39 = (undefined4 *******)((int)pppppppuVar32 << 2);
        if ((pppppppuRam2013d1c0[(int)pppppppuVar32] != (undefined4 ******)0x0) &&
           (pppppuVar23 = *pppppppuRam2013d1c0[(int)pppppppuVar32],
           pppppuVar23 != (undefined4 *****)0x0)) {
          if (pppppppuVar36 == (undefined4 *******)0x0) {
            do {
              if (pppppppuVar34 == (undefined4 *******)pppppuVar23[1]) {
                pppppppuVar36 = (undefined4 *******)pppppuVar23[2];
                if (pppppppuVar34 == pppppppuVar36) goto joined_r0x0c891756;
              }
              else {
                pppppppuVar36 = (undefined4 *******)((uint)pppppuVar23[1] & (uint)pbVar7);
                if (pppppppuVar32 != pppppppuVar36) break;
              }
              pppppuVar23 = (undefined4 *****)*pppppuVar23;
            } while (pppppuVar23 != (undefined4 *****)0x0);
          }
          else {
            do {
              pppppppuVar36 = (undefined4 *******)pppppuVar23[1];
              if (pppppppuVar34 == pppppppuVar36) {
                pppppppuVar36 = (undefined4 *******)pppppuVar23[2];
                if (pppppppuVar34 == pppppppuVar36) goto joined_r0x0c891756;
              }
              else {
                if (pppppppuVar26 <= pppppppuVar36) {
                  pppppppuVar36 =
                       (undefined4 *******)
                       ((int)pppppppuVar36 -
                       (int)pppppppuVar26 * ((uint)pppppppuVar36 / (uint)pppppppuVar26));
                }
                if (pppppppuVar32 != pppppppuVar36) break;
              }
              pppppuVar23 = (undefined4 *****)*pppppuVar23;
            } while (pppppuVar23 != (undefined4 *****)0x0);
          }
        }
      }
      pppppppuVar32 = (undefined4 *******)FUN_0c689664(0x24);
      pppppppuVar9 = pppppppuVar32 + 2;
      if (pppppppuVar9 != (undefined4 *******)0x0) {
        ppppppuVar35 = pppppppuVar20[-6];
        pppppppuVar32[2] = pppppppuVar20[-7];
        ppppppuVar12 = pppppppuVar20[-5];
        pppppppuVar32[3] = ppppppuVar35;
        pppppppuVar32[4] = ppppppuVar12;
        if ((int)((uint)*(byte *)(pppppppuVar20 + -4) << 0x1f) < 0) {
          pppppppuVar36 = (undefined4 *******)pppppppuVar20[-3];
          ppppppuVar35 = pppppppuVar20[-2];
          if (pppppppuVar36 < (undefined4 *******)0xb) {
            *(byte *)(pppppppuVar32 + 5) = (byte)((int)pppppppuVar36 << 1);
            ppppppuVar12 = (undefined4 ******)((int)pppppppuVar32 + 0x15);
          }
          else {
            cVar41 = pppppppuVar36 == (undefined4 *******)0xffffffef;
            if ((undefined4 *******)0xffffffef < pppppppuVar36) goto LAB_0c892dec;
            ppppppuVar12 = (undefined4 ******)FUN_0c689664((uint)(pppppppuVar36 + 4) & 0xfffffff0);
            pppppppuVar32[6] = pppppppuVar36;
            pppppppuVar32[7] = ppppppuVar12;
            pppppppuVar32[5] = (undefined4 ******)((uint)(pppppppuVar36 + 4) & 0xfffffff0 | 1);
          }
          func_0x0c4c7d80(ppppppuVar12,ppppppuVar35,(byte *)((int)pppppppuVar36 + 1));
        }
        else {
          in_r12 = pppppppuVar32 + 5;
          ppppppuVar35 = pppppppuVar20[-3];
          ppppppuVar12 = pppppppuVar20[-2];
          *in_r12 = pppppppuVar20[-4];
          pppppppuVar32[6] = ppppppuVar35;
          pppppppuVar32[7] = ppppppuVar12;
        }
        pppppppuVar36 = (undefined4 *******)(uint)*(byte *)(pppppppuVar20 + -1);
        *(byte *)(pppppppuVar32 + 8) = *(byte *)(pppppppuVar20 + -1);
      }
      fVar42 = fRam2013d1d0;
      fVar44 = (float)(uRam2013d1cc + 1);
      fVar43 = (float)pppppppuVar26 * fRam2013d1d0;
      pppppppuVar32[1] = pppppppuVar34;
      *pppppppuVar32 = (undefined4 ******)0x0;
      if (fVar44 == fVar43 || fVar44 < fVar43 != (NAN(fVar44) || NAN(fVar43))) {
        pppppppuVar9 = pppppppuRam2013d1c0;
        if (pppppppuVar26 == (undefined4 *******)0x0) {
          pppppppuVar39 = (undefined4 *******)0x1;
          goto LAB_0c891a28;
        }
LAB_0c891710:
        ppppppuVar35 = *(undefined4 *******)((int)pppppppuVar9 + (int)pppppppuVar39);
        if (ppppppuVar35 == (undefined4 ******)0x0) goto LAB_0c891b48;
LAB_0c89171a:
        pppppppuVar36 = (undefined4 *******)*ppppppuVar35;
        *pppppppuVar32 = pppppppuVar36;
        *ppppppuVar35 = pppppppuVar32;
      }
      else {
        pppppppuVar39 = (undefined4 *******)((int)pppppppuVar26 * 2);
        if (pppppppuVar26 < (undefined4 *******)0x3) {
          pppppppuVar39 = (undefined4 *******)((int)pppppppuVar39 + 1);
        }
        else if (((uint)((int)pppppppuVar26 + -1) & (uint)pppppppuVar26) != 0) {
          pppppppuVar39 = (undefined4 *******)((int)pppppppuVar39 + 1);
        }
LAB_0c891a28:
        fVar42 = (float)FPRoundInt(fVar44 / fVar42,0x20,1,0);
        pppppppuVar33 = (undefined4 *******)((uint)(0.0 < fVar42) * (int)fVar42);
        if (pppppppuVar33 < pppppppuVar39) {
          pppppppuVar33 = pppppppuVar39;
        }
        if (pppppppuVar33 == (undefined4 *******)0x1) {
          if ((undefined4 *******)0x1 < pppppppuRam2013d1c4) {
            pppppppuVar33 = (undefined4 *******)0x2;
            goto LAB_0c891ce2;
          }
          pppppppuVar36 = (undefined4 *******)FUN_0c689664(8);
          if (pppppppuRam2013d1c0 != (undefined4 *******)0x0) {
            pppppppuVar33 = (undefined4 *******)0x2;
            pppppppuVar26 = pppppppuRam2013d1c0;
            pppppppuRam2013d1c0 = pppppppuVar36;
            goto LAB_0c891a76;
          }
          pppppppuRam2013d1c0 = pppppppuVar36;
          *pppppppuVar36 = (undefined4 ******)0x0;
          pppppppuVar33 = (undefined4 *******)0x2;
          pppppppuRam2013d1c4 = (undefined4 *******)0x2;
LAB_0c891a94:
          iVar4 = 4;
          do {
            pbVar7 = (byte *)((int)pppppppuRam2013d1c0 + iVar4);
            pbVar7[0] = 0;
            pppppppuVar36 = pppppppuRam2013d1c8;
            pbVar7[1] = 0;
            pbVar7[2] = 0;
            pbVar7[3] = 0;
            iVar4 = iVar4 + 4;
          } while (iVar4 != (int)pppppppuVar33 * 4);
          if (pppppppuRam2013d1c8 != (undefined4 *******)0x0) {
            pbVar7 = (byte *)((int)pppppppuVar33 + -1);
            pppppppuVar26 = (undefined4 *******)pppppppuRam2013d1c8[1];
            if (((uint)pbVar7 & (uint)pppppppuVar33) != 0) {
              if (pppppppuVar33 <= pppppppuVar26) {
                pppppppuVar26 =
                     (undefined4 *******)
                     ((int)pppppppuVar26 -
                     (int)pppppppuVar33 * ((uint)pppppppuVar26 / (uint)pppppppuVar33));
              }
              pppppppuRam2013d1c0[(int)pppppppuVar26] = (undefined4 ******)0x2013d1c8;
              pppppppuVar39 = (undefined4 *******)*pppppppuVar36;
joined_r0x0c891ad2:
              pppppppuVar9 = pppppppuVar36;
              in_r12 = pppppppuVar34;
              if (pppppppuVar39 != (undefined4 *******)0x0) {
                do {
                  pppppppuVar36 = pppppppuVar39;
                  pppppppuVar25 = (undefined4 *******)pppppppuVar36[1];
                  if (pppppppuVar33 <= pppppppuVar25) {
                    pppppppuVar25 =
                         (undefined4 *******)
                         ((int)pppppppuVar25 -
                         (int)pppppppuVar33 * ((uint)pppppppuVar25 / (uint)pppppppuVar33));
                  }
                  if (pppppppuVar25 != pppppppuVar26) {
                    if (pppppppuRam2013d1c0[(int)pppppppuVar25] != (undefined4 ******)0x0)
                    goto code_r0x0c891ae4;
                    pppppppuRam2013d1c0[(int)pppppppuVar25] = pppppppuVar9;
                  }
                  pppppppuVar39 = (undefined4 *******)*pppppppuVar36;
                  pppppppuVar9 = pppppppuVar36;
                  pppppppuVar26 = pppppppuVar25;
                  if ((undefined4 *******)*pppppppuVar36 == (undefined4 *******)0x0) break;
                } while( true );
              }
              goto LAB_0c891b24;
            }
LAB_0c891ed4:
            pppppppuVar36 = pppppppuRam2013d1c8;
            pppppppuRam2013d1c0[(uint)pppppppuVar26 & (uint)pbVar7] = (undefined4 ******)0x2013d1c8;
            in_r12 = (undefined4 *******)*pppppppuVar36;
            uVar8 = (uint)pppppppuVar26 & (uint)pbVar7;
            pppppppuVar39 = in_r12;
            pppppppuVar26 = pppppppuRam2013d1c0;
            while (pppppppuVar9 = pppppppuVar39, pppppppuRam2013d1c0 = pppppppuVar26,
                  pppppppuVar9 != (undefined4 *******)0x0) {
              uVar18 = (uint)pppppppuVar9[1] & (uint)pbVar7;
              if (uVar18 != uVar8) {
                if (pppppppuVar26[uVar18] == (undefined4 ******)0x0) {
                  pppppppuVar26[uVar18] = pppppppuVar36;
                  in_r12 = pppppppuVar26;
                }
                else {
                  *pppppppuVar36 = *pppppppuVar9;
                  in_r12 = (undefined4 *******)pppppppuRam2013d1c0[uVar18];
                  *pppppppuVar9 = *in_r12;
                  *pppppppuRam2013d1c0[uVar18] = pppppppuVar9;
                  pppppppuVar9 = pppppppuVar36;
                  uVar18 = uVar8;
                }
              }
              uVar8 = uVar18;
              pppppppuVar26 = pppppppuRam2013d1c0;
              pppppppuVar36 = pppppppuVar9;
              pppppppuVar39 = (undefined4 *******)*pppppppuVar9;
            }
          }
        }
        else {
          pppppppuVar9 = (undefined4 *******)((int)pppppppuVar33 + -1);
          if (((uint)pppppppuVar9 & (uint)pppppppuVar33) != 0) {
            pppppppuVar33 = (undefined4 *******)FUN_0c14b6ec(pppppppuVar33);
          }
          if (pppppppuRam2013d1c4 < pppppppuVar33) {
            cVar41 = pppppppuVar33 == (undefined4 *******)0x40000000;
            pppppppuVar26 = pppppppuRam2013d1c4;
            pppppppuVar39 = pppppppuVar33;
            if ((undefined4 *******)0x3fffffff < pppppppuVar33) goto LAB_0c892dec;
            pppppppuVar36 = (undefined4 *******)FUN_0c689664((int)pppppppuVar33 << 2);
            bVar40 = pppppppuRam2013d1c0 != (undefined4 *******)0x0;
            pppppppuVar26 = pppppppuRam2013d1c0;
            pppppppuRam2013d1c0 = pppppppuVar36;
            if (bVar40) {
LAB_0c891a76:
              FUN_0c688864(pppppppuVar26,(int)pppppppuRam2013d1c4 << 2);
            }
            pppppppuRam2013d1c4 = pppppppuVar33;
            *pppppppuRam2013d1c0 = (undefined4 ******)0x0;
            if (pppppppuVar33 != (undefined4 *******)0x1) goto LAB_0c891a94;
            pppppppuVar36 = pppppppuRam2013d1c8;
            if (pppppppuRam2013d1c8 != (undefined4 *******)0x0) {
              pbVar7 = (byte *)0x0;
              pppppppuVar26 = (undefined4 *******)pppppppuRam2013d1c8[1];
              goto LAB_0c891ed4;
            }
          }
          else {
LAB_0c891ce2:
            pppppppuVar26 = pppppppuRam2013d1c4;
            if (pppppppuVar33 < pppppppuRam2013d1c4) {
              fVar42 = (float)FPRoundInt((float)uRam2013d1cc / fRam2013d1d0,0x20,1,0);
              pppppppuVar39 = (undefined4 *******)((uint)(0.0 < fVar42) * (int)fVar42);
              pppppppuVar9 = pppppppuVar33;
              if ((pppppppuRam2013d1c4 < (undefined4 *******)0x3) ||
                 (((uint)((int)pppppppuRam2013d1c4 + -1) & (uint)pppppppuRam2013d1c4) != 0)) {
                pppppppuVar39 = (undefined4 *******)FUN_0c14b6ec();
                if (pppppppuVar33 < pppppppuVar39) {
LAB_0c891e10:
                  pppppppuVar9 = pppppppuVar39;
                  if (pppppppuVar26 <= pppppppuVar39) goto LAB_0c891b24;
                }
                else {
LAB_0c89205a:
                  pppppppuVar39 = pppppppuRam2013d1c0;
                  if (pppppppuVar33 == (undefined4 *******)0x0) {
                    if (pppppppuRam2013d1c0 == (undefined4 *******)0x0) {
                      pppppppuVar9 = (undefined4 *******)0x0;
                      pppppppuRam2013d1c0 = pppppppuVar33;
                    }
                    else {
                      pppppppuRam2013d1c0 = pppppppuVar33;
                      FUN_0c688864(pppppppuVar39,(int)pppppppuRam2013d1c4 << 2);
                      pppppppuVar9 = pppppppuRam2013d1c0;
                    }
                    pppppppuVar26 = (undefined4 *******)0x0;
                    pppppppuVar39 = (undefined4 *******)((int)pppppppuVar34 << 2);
                    pppppppuRam2013d1c4 = pppppppuVar33;
                    goto LAB_0c891710;
                  }
                }
LAB_0c891d28:
                cVar41 = pppppppuVar9 == (undefined4 *******)0x40000000;
                pppppppuVar39 = pppppppuVar33;
                if ((undefined4 *******)0x3fffffff < pppppppuVar9) goto LAB_0c892dec;
              }
              else {
                if ((undefined4 *******)0x1 < pppppppuVar39) {
                  pppppppuVar36 =
                       (undefined4 *******)(0x20 - LZCOUNT((byte *)((int)pppppppuVar39 + -1)));
                  pppppppuVar39 = (undefined4 *******)(1 << ((uint)pppppppuVar36 & 0xff));
                  if (pppppppuVar33 < pppppppuVar39) goto LAB_0c891e10;
                  goto LAB_0c891d28;
                }
                if (pppppppuVar39 <= pppppppuVar33) goto LAB_0c89205a;
                pppppppuVar9 = (undefined4 *******)0x1;
              }
              pppppppuVar26 = (undefined4 *******)FUN_0c689664((int)pppppppuVar9 * 4);
              pppppppuVar36 = pppppppuRam2013d1c0;
              bVar40 = pppppppuRam2013d1c0 != (undefined4 *******)0x0;
              pppppppuRam2013d1c0 = pppppppuVar26;
              if (bVar40) {
                FUN_0c688864(pppppppuVar36,(int)pppppppuRam2013d1c4 << 2);
              }
              pbVar7 = (byte *)0x0;
              pppppppuRam2013d1c4 = pppppppuVar9;
              *pppppppuRam2013d1c0 = (undefined4 ******)0x0;
              if (pppppppuVar9 == (undefined4 *******)0x1) {
                pppppppuVar36 = pppppppuRam2013d1c8;
                if (pppppppuRam2013d1c8 != (undefined4 *******)0x0) {
                  pppppppuVar26 = (undefined4 *******)pppppppuRam2013d1c8[1];
                  goto LAB_0c892c84;
                }
              }
              else {
                iVar4 = 4;
                do {
                  pbVar7 = (byte *)((int)pppppppuRam2013d1c0 + iVar4);
                  pbVar7[0] = 0;
                  pppppppuVar39 = pppppppuRam2013d1c8;
                  pbVar7[1] = 0;
                  pbVar7[2] = 0;
                  pbVar7[3] = 0;
                  iVar4 = iVar4 + 4;
                } while ((int)pppppppuVar9 * 4 - iVar4 != 0);
                pppppppuVar36 = pppppppuRam2013d1c8;
                if (pppppppuRam2013d1c8 != (undefined4 *******)0x0) {
                  pbVar7 = (byte *)((int)pppppppuVar9 + -1);
                  pppppppuVar26 = (undefined4 *******)pppppppuRam2013d1c8[1];
                  if (((uint)pbVar7 & (uint)pppppppuVar9) != 0) {
                    if (pppppppuVar9 <= pppppppuVar26) {
                      pppppppuVar26 =
                           (undefined4 *******)
                           ((int)pppppppuVar26 -
                           (int)pppppppuVar9 * ((uint)pppppppuVar26 / (uint)pppppppuVar9));
                    }
                    pppppppuRam2013d1c0[(int)pppppppuVar26] = (undefined4 ******)0x2013d1c8;
                    in_r12 = (undefined4 *******)*pppppppuVar39;
                    pppppppuVar33 = in_r12;
joined_r0x0c891dac:
                    pppppppuVar36 = pppppppuVar39;
                    if (pppppppuVar33 != (undefined4 *******)0x0) {
                      do {
                        pppppppuVar36 = pppppppuVar33;
                        pppppppuVar33 = pppppppuRam2013d1c0;
                        pppppppuVar25 = (undefined4 *******)pppppppuVar36[1];
                        if (pppppppuVar9 <= pppppppuVar25) {
                          in_r12 = (undefined4 *******)((uint)pppppppuVar25 / (uint)pppppppuVar9);
                          pppppppuVar25 =
                               (undefined4 *******)
                               ((int)pppppppuVar25 - (int)pppppppuVar9 * (int)in_r12);
                        }
                        if (pppppppuVar25 != pppppppuVar26) {
                          if (pppppppuRam2013d1c0[(int)pppppppuVar25] != (undefined4 ******)0x0)
                          goto code_r0x0c891dc4;
                          pppppppuRam2013d1c0[(int)pppppppuVar25] = pppppppuVar39;
                          in_r12 = pppppppuVar33;
                        }
                        pppppppuVar33 = (undefined4 *******)*pppppppuVar36;
                        pppppppuVar39 = pppppppuVar36;
                        pppppppuVar26 = pppppppuVar25;
                        if ((undefined4 *******)*pppppppuVar36 == (undefined4 *******)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c891b24;
                  }
LAB_0c892c84:
                  pppppppuVar36 = pppppppuRam2013d1c8;
                  pppppppuRam2013d1c0[(uint)pppppppuVar26 & (uint)pbVar7] =
                       (undefined4 ******)0x2013d1c8;
                  in_r12 = (undefined4 *******)*pppppppuVar36;
                  uVar8 = (uint)pppppppuVar26 & (uint)pbVar7;
                  pppppppuVar39 = in_r12;
                  pppppppuVar26 = pppppppuRam2013d1c0;
                  while (pppppppuVar9 = pppppppuVar39, pppppppuRam2013d1c0 = pppppppuVar26,
                        pppppppuVar9 != (undefined4 *******)0x0) {
                    uVar18 = (uint)pppppppuVar9[1] & (uint)pbVar7;
                    if (uVar18 != uVar8) {
                      if (pppppppuVar26[uVar18] == (undefined4 ******)0x0) {
                        pppppppuVar26[uVar18] = pppppppuVar36;
                        in_r12 = pppppppuVar26;
                      }
                      else {
                        *pppppppuVar36 = *pppppppuVar9;
                        in_r12 = (undefined4 *******)pppppppuRam2013d1c0[uVar18];
                        *pppppppuVar9 = *in_r12;
                        *pppppppuRam2013d1c0[uVar18] = pppppppuVar9;
                        pppppppuVar9 = pppppppuVar36;
                        uVar18 = uVar8;
                      }
                    }
                    uVar8 = uVar18;
                    pppppppuVar26 = pppppppuRam2013d1c0;
                    pppppppuVar36 = pppppppuVar9;
                    pppppppuVar39 = (undefined4 *******)*pppppppuVar9;
                  }
                }
              }
            }
          }
        }
LAB_0c891b24:
        pppppppuVar26 = pppppppuRam2013d1c4;
        pppppppuVar9 = pppppppuRam2013d1c0;
        if (((uint)((int)pppppppuRam2013d1c4 + -1) & (uint)pppppppuRam2013d1c4) == 0) {
          pppppppuVar34 =
               (undefined4 *******)((uint)pppppppuVar34 & (uint)((int)pppppppuRam2013d1c4 + -1));
LAB_0c891b78:
          pppppppuVar39 = (undefined4 *******)((int)pppppppuVar34 << 2);
          goto LAB_0c891710;
        }
        if (pppppppuVar34 < pppppppuRam2013d1c4) goto LAB_0c891b78;
        iVar4 = (int)pppppppuVar34 -
                (int)pppppppuRam2013d1c4 * ((uint)pppppppuVar34 / (uint)pppppppuRam2013d1c4);
        pppppppuVar39 = (undefined4 *******)(iVar4 * 4);
        ppppppuVar35 = pppppppuRam2013d1c0[iVar4];
        if (ppppppuVar35 != (undefined4 ******)0x0) goto LAB_0c89171a;
LAB_0c891b48:
        pppppppuVar34 = pppppppuVar32;
        *pppppppuVar32 = pppppppuRam2013d1c8;
        pppppppuRam2013d1c8 = pppppppuVar34;
        pbVar7 = (byte *)((int)pppppppuVar9 + (int)pppppppuVar39);
        pbVar7[0] = 200;
        pppppppuVar34 = pppppppuRam2013d1c0;
        pbVar7[1] = 0xd1;
        pbVar7[2] = 0x13;
        pbVar7[3] = 0x20;
        if (*pppppppuVar32 != (undefined4 ******)0x0) {
          pppppppuVar36 = (undefined4 *******)(*pppppppuVar32)[1];
          if (((uint)pppppppuVar26 & (uint)((int)pppppppuVar26 + -1)) == 0) {
            pppppppuVar36 =
                 (undefined4 *******)((uint)pppppppuVar36 & (uint)((int)pppppppuVar26 + -1));
          }
          else if (pppppppuVar26 <= pppppppuVar36) {
            pppppppuVar36 =
                 (undefined4 *******)
                 ((int)pppppppuVar36 -
                 (int)pppppppuVar26 * ((uint)pppppppuVar36 / (uint)pppppppuVar26));
          }
          pppppppuRam2013d1c0[(int)pppppppuVar36] = pppppppuVar32;
          pppppppuVar36 = pppppppuVar34;
        }
      }
      uRam2013d1cc = uRam2013d1cc + 1;
      if (pppppppuVar20 != pppppppuStack_184) goto LAB_0c891688;
      goto LAB_0c891322;
    }
    do {
      pppppppuVar36 = pppppppuRam2013d1c0;
      pppppppuRam2013d1c0[(int)pppppppuVar34] = (undefined4 ******)0x0;
      pppppppuVar26 = pppppppuRam2013d1c8;
      pppppppuVar34 = (undefined4 *******)((int)pppppppuVar34 + 1);
    } while (pppppppuVar39 != pppppppuVar34);
    pppppppuRam2013d1c8 = (undefined4 *******)0x0;
    uRam2013d1cc = 0;
    if (pppppppuVar26 == (undefined4 *******)0x0) goto LAB_0c891620;
    pppppppuVar26[2] = (undefined4 ******)0x113;
    pppppppuVar26[3] = (undefined4 ******)&UNK_0c94f775;
    pppppppuVar26[4] = (undefined4 ******)&UNK_0c94f501;
    FUN_0c15daf8(pppppppuVar26 + 5,auStack_12c);
    *(byte *)(pppppppuVar26 + 8) = bStack_120;
    pppppppuVar36 = (undefined4 *******)pppppppuVar26[2];
    pppppppuVar32 = (undefined4 *******)*pppppppuVar26;
    pppppppuVar26[1] = pppppppuVar36;
    if (pppppppuRam2013d1c4 == (undefined4 *******)0x0) {
      fVar42 = (float)FPRoundInt((float)(uRam2013d1cc + 1) / fRam2013d1d0,0x20,1,0);
      pppppppuVar34 = (undefined4 *******)((uint)(0.0 < fVar42) * (int)fVar42);
      if (pppppppuVar34 < (undefined4 *******)0x2) {
        pppppppuVar36 = (undefined4 *******)FUN_0c689664(8);
        if (pppppppuRam2013d1c0 != (undefined4 *******)0x0) {
          pppppppuVar34 = (undefined4 *******)0x2;
          pppppppuVar31 = pppppppuRam2013d1c0;
          pppppppuRam2013d1c0 = pppppppuVar36;
          goto LAB_0c89212a;
        }
        pppppppuVar34 = (undefined4 *******)0x2;
        pppppppuRam2013d1c0 = pppppppuVar36;
        *pppppppuVar36 = (undefined4 ******)0x0;
        pppppppuRam2013d1c4 = (undefined4 *******)0x2;
LAB_0c892146:
        iVar4 = 4;
        do {
          pbVar7 = (byte *)((int)pppppppuRam2013d1c0 + iVar4);
          pbVar7[0] = 0;
          pppppppuVar36 = pppppppuRam2013d1c8;
          pbVar7[1] = 0;
          pbVar7[2] = 0;
          pbVar7[3] = 0;
          iVar4 = iVar4 + 4;
        } while (iVar4 != (int)pppppppuVar34 * 4);
        if (pppppppuRam2013d1c8 != (undefined4 *******)0x0) {
          pbVar7 = (byte *)((int)pppppppuVar34 + -1);
          pppppppuVar31 = (undefined4 *******)pppppppuRam2013d1c8[1];
          if (((uint)pbVar7 & (uint)pppppppuVar34) != 0) {
            if (pppppppuVar34 <= pppppppuVar31) {
              pppppppuVar31 =
                   (undefined4 *******)
                   ((int)pppppppuVar31 -
                   (int)pppppppuVar34 * ((uint)pppppppuVar31 / (uint)pppppppuVar34));
            }
            pppppppuRam2013d1c0[(int)pppppppuVar31] = (undefined4 ******)0x2013d1c8;
            pppppppuVar20 = (undefined4 *******)*pppppppuVar36;
joined_r0x0c892186:
            if (pppppppuVar20 != (undefined4 *******)0x0) {
              do {
                pppppppuVar39 = pppppppuVar20;
                pppppppuVar9 = (undefined4 *******)pppppppuVar39[1];
                if (pppppppuVar34 <= pppppppuVar9) {
                  pppppppuVar9 = (undefined4 *******)
                                 ((int)pppppppuVar9 -
                                 (int)pppppppuVar34 * ((uint)pppppppuVar9 / (uint)pppppppuVar34));
                }
                if (pppppppuVar9 != pppppppuVar31) {
                  if (pppppppuRam2013d1c0[(int)pppppppuVar9] != (undefined4 ******)0x0)
                  goto code_r0x0c892198;
                  pppppppuRam2013d1c0[(int)pppppppuVar9] = pppppppuVar36;
                }
                pppppppuVar20 = (undefined4 *******)*pppppppuVar39;
                pppppppuVar36 = pppppppuVar39;
                pppppppuVar31 = pppppppuVar9;
                if ((undefined4 *******)*pppppppuVar39 == (undefined4 *******)0x0) break;
              } while( true );
            }
            goto LAB_0c8921d8;
          }
          goto LAB_0c892910;
        }
      }
      else {
        if (pppppppuVar34 == (undefined4 *******)0x0) {
          pppppppuVar34 = (undefined4 *******)0x1;
        }
        pppppppuVar9 = (undefined4 *******)((int)pppppppuVar34 + -1);
        if (((uint)pppppppuVar9 & (uint)pppppppuVar34) != 0) goto LAB_0c89265a;
LAB_0c892110:
        cVar41 = pppppppuVar34 == (undefined4 *******)0x40000000;
        pppppppuVar39 = pppppppuRam2013d1c4;
        if ((undefined4 *******)0x3fffffff < pppppppuVar34) goto LAB_0c892dec;
        pppppppuVar36 = (undefined4 *******)FUN_0c689664((int)pppppppuVar34 << 2);
        bVar40 = pppppppuRam2013d1c0 != (undefined4 *******)0x0;
        pppppppuVar31 = pppppppuRam2013d1c0;
        pppppppuRam2013d1c0 = pppppppuVar36;
        if (bVar40) {
LAB_0c89212a:
          FUN_0c688864(pppppppuVar31,(int)pppppppuRam2013d1c4 << 2);
        }
        pbVar7 = (byte *)0x0;
        pppppppuRam2013d1c4 = pppppppuVar34;
        *pppppppuRam2013d1c0 = (undefined4 ******)0x0;
        if (pppppppuVar34 != (undefined4 *******)0x1) goto LAB_0c892146;
        if (pppppppuRam2013d1c8 == (undefined4 *******)0x0) goto LAB_0c8921d8;
        pppppppuVar31 = (undefined4 *******)pppppppuRam2013d1c8[1];
LAB_0c892910:
        pppppppuVar36 = pppppppuRam2013d1c8;
        pppppppuRam2013d1c0[(uint)pbVar7 & (uint)pppppppuVar31] = (undefined4 ******)0x2013d1c8;
        uVar8 = (uint)pbVar7 & (uint)pppppppuVar31;
        pppppppuVar31 = (undefined4 *******)*pppppppuVar36;
        while (pppppppuVar34 = pppppppuVar31, pppppppuVar34 != (undefined4 *******)0x0) {
          uVar18 = (uint)pppppppuVar34[1] & (uint)pbVar7;
          if (uVar18 != uVar8) {
            if (pppppppuRam2013d1c0[uVar18] == (undefined4 ******)0x0) {
              pppppppuRam2013d1c0[uVar18] = pppppppuVar36;
            }
            else {
              *pppppppuVar36 = *pppppppuVar34;
              *pppppppuVar34 = (undefined4 ******)*pppppppuRam2013d1c0[uVar18];
              *pppppppuRam2013d1c0[uVar18] = pppppppuVar34;
              pppppppuVar34 = pppppppuVar36;
              uVar18 = uVar8;
            }
          }
          uVar8 = uVar18;
          pppppppuVar36 = pppppppuVar34;
          pppppppuVar31 = (undefined4 *******)*pppppppuVar34;
        }
      }
LAB_0c8921d8:
      in_r12 = (undefined4 *******)((int)pppppppuRam2013d1c4 + -1);
      pppppppuVar36 = (undefined4 *******)pppppppuVar26[1];
      pppppppuVar34 = (undefined4 *******)((uint)pppppppuRam2013d1c4 & (uint)in_r12);
LAB_0c8921e6:
      pppppppuVar31 = pppppppuRam2013d1c4;
      pppppppuVar20 = pppppppuRam2013d1c0;
      if (pppppppuVar34 != (undefined4 *******)0x0) {
        if (pppppppuRam2013d1c4 <= pppppppuVar36) {
          pppppppuVar36 =
               (undefined4 *******)
               ((int)pppppppuVar36 -
               (int)pppppppuRam2013d1c4 * ((uint)pppppppuVar36 / (uint)pppppppuRam2013d1c4));
        }
        ppppppuVar35 = pppppppuRam2013d1c0[(int)pppppppuVar36];
        goto joined_r0x0c8921fe;
      }
    }
    else {
      in_r12 = (undefined4 *******)((int)pppppppuRam2013d1c4 + -1);
      pppppppuVar34 = (undefined4 *******)((uint)pppppppuRam2013d1c4 & (uint)in_r12);
      if (pppppppuVar34 != (undefined4 *******)0x0) {
        pppppppuVar39 = pppppppuVar36;
        if (pppppppuRam2013d1c4 <= pppppppuVar36) {
          pppppppuVar39 =
               (undefined4 *******)
               ((int)pppppppuVar36 -
               (int)pppppppuRam2013d1c4 * ((uint)pppppppuVar36 / (uint)pppppppuRam2013d1c4));
        }
        ppppppuVar35 = pppppppuRam2013d1c0[(int)pppppppuVar39];
        if (ppppppuVar35 == (undefined4 ******)0x0) goto LAB_0c8925b2;
LAB_0c8912a8:
        pppppuVar23 = *ppppppuVar35;
        if (pppppuVar23 == (undefined4 *****)0x0) goto LAB_0c8925b2;
        if (pppppppuVar34 == (undefined4 *******)0x0) {
          do {
            while (pppppppuVar36 != (undefined4 *******)pppppuVar23[1]) {
              if ((pppppppuVar39 != (undefined4 *******)((uint)in_r12 & (uint)pppppuVar23[1])) ||
                 (pppppuVar23 = (undefined4 *****)*pppppuVar23, pppppuVar23 == (undefined4 *****)0x0
                 )) goto LAB_0c892480;
            }
            if ((undefined4 ******)pppppuVar23[2] == pppppppuVar26[2]) goto LAB_0c8912e4;
            pppppuVar23 = (undefined4 *****)*pppppuVar23;
          } while (pppppuVar23 != (undefined4 *****)0x0);
        }
        else {
          do {
            pppppppuVar9 = (undefined4 *******)pppppuVar23[1];
            pppppppuVar20 = pppppppuVar34;
            if (pppppppuVar36 == pppppppuVar9) {
              if (pppppppuVar26[2] == (undefined4 ******)pppppuVar23[2]) goto LAB_0c8912e4;
            }
            else {
              if (pppppppuRam2013d1c4 <= pppppppuVar9) {
                pppppppuVar9 = (undefined4 *******)
                               ((int)pppppppuVar9 -
                               (int)pppppppuRam2013d1c4 *
                               ((uint)pppppppuVar9 / (uint)pppppppuRam2013d1c4));
              }
              if (pppppppuVar39 != pppppppuVar9) break;
            }
            pppppuVar23 = (undefined4 *****)*pppppuVar23;
          } while (pppppuVar23 != (undefined4 *****)0x0);
        }
LAB_0c892480:
        fVar43 = (float)(uRam2013d1cc + 1);
        fVar42 = (float)pppppppuRam2013d1c4 * fRam2013d1d0;
        if (fVar43 != fVar42 && fVar43 < fVar42 == (NAN(fVar43) || NAN(fVar42))) goto LAB_0c8924aa;
        pppppppuVar34 = (undefined4 *******)((uint)pppppppuRam2013d1c4 & (uint)in_r12);
        goto LAB_0c8921e6;
      }
      pppppppuVar39 = (undefined4 *******)((uint)pppppppuVar36 & (uint)in_r12);
      ppppppuVar35 = pppppppuRam2013d1c0[(int)pppppppuVar39];
      if (ppppppuVar35 != (undefined4 ******)0x0) goto LAB_0c8912a8;
LAB_0c8925b2:
      fVar43 = (float)(uRam2013d1cc + 1);
      if (-1 < (int)((uint)((float)pppppppuRam2013d1c4 * fRam2013d1d0 < fVar43) << 0x1f))
      goto LAB_0c8921e6;
LAB_0c8924aa:
      pppppppuVar39 = (undefined4 *******)((int)pppppppuRam2013d1c4 * 2);
      if (pppppppuRam2013d1c4 < (undefined4 *******)0x3) {
        fVar42 = (float)FPRoundInt(fVar43 / fRam2013d1d0,0x20,1,0);
        pppppppuVar34 = (undefined4 *******)((uint)(0.0 < fVar42) * (int)fVar42);
        if (pppppppuVar34 < (undefined4 *******)((int)pppppppuVar39 + 1)) {
          pppppppuVar34 = (undefined4 *******)((int)pppppppuVar39 + 1);
        }
        pppppppuVar9 = (undefined4 *******)((int)pppppppuVar34 + -1);
        if (((uint)pppppppuVar9 & (uint)pppppppuVar34) == 0) goto LAB_0c892110;
LAB_0c89265a:
        pppppppuVar34 = (undefined4 *******)FUN_0c14b6ec(pppppppuVar34);
LAB_0c8924e0:
        if (pppppppuRam2013d1c4 < pppppppuVar34) goto LAB_0c892110;
        if (pppppppuVar34 < pppppppuRam2013d1c4) goto LAB_0c8924ea;
        goto LAB_0c8921d8;
      }
      fVar42 = (float)FPRoundInt(fVar43 / fRam2013d1d0,0x20,1,0);
      pppppppuVar9 = (undefined4 *******)((uint)(0.0 < fVar42) * (int)fVar42);
      if (pppppppuVar34 != (undefined4 *******)0x0) {
        pppppppuVar39 = (undefined4 *******)((int)pppppppuVar39 + 1);
      }
      pppppppuVar34 = pppppppuVar39;
      if (pppppppuVar39 < pppppppuVar9) {
        pppppppuVar34 = pppppppuVar9;
      }
      if (pppppppuVar34 != (undefined4 *******)0x1) {
        pppppppuVar9 = (undefined4 *******)((int)pppppppuVar34 + -1);
        if (((uint)pppppppuVar9 & (uint)pppppppuVar34) != 0) goto LAB_0c89265a;
        goto LAB_0c8924e0;
      }
      pppppppuVar34 = (undefined4 *******)0x2;
LAB_0c8924ea:
      pppppppuVar39 = pppppppuRam2013d1c4;
      fVar42 = (float)FPRoundInt((float)uRam2013d1cc / fRam2013d1d0,0x20,1,0);
      pppppppuVar25 = (undefined4 *******)((uint)(0.0 < fVar42) * (int)fVar42);
      pppppppuVar33 = pppppppuVar34;
      if (((undefined4 *******)0x2 < pppppppuRam2013d1c4) &&
         (pppppppuVar9 = (undefined4 *******)((int)pppppppuRam2013d1c4 + -1),
         ((uint)pppppppuVar9 & (uint)pppppppuRam2013d1c4) == 0)) {
        if ((undefined4 *******)0x1 < pppppppuVar25) {
          pppppppuVar9 = (undefined4 *******)(0x20 - LZCOUNT((byte *)((int)pppppppuVar25 + -1)));
          pppppppuVar25 = (undefined4 *******)(1 << ((uint)pppppppuVar9 & 0xff));
          if (pppppppuVar34 < pppppppuVar25) goto LAB_0c8927cc;
          goto LAB_0c8927d2;
        }
        if (pppppppuVar25 <= pppppppuVar34) goto LAB_0c892526;
        pppppppuVar33 = (undefined4 *******)0x1;
LAB_0c8927da:
        pppppppuVar31 = (undefined4 *******)FUN_0c689664((int)pppppppuVar33 * 4);
        pppppppuVar36 = pppppppuRam2013d1c0;
        bVar40 = pppppppuRam2013d1c0 != (undefined4 *******)0x0;
        pppppppuRam2013d1c0 = pppppppuVar31;
        if (bVar40) {
          FUN_0c688864(pppppppuVar36,(int)pppppppuRam2013d1c4 << 2);
        }
        pbVar7 = (byte *)0x0;
        pppppppuRam2013d1c4 = pppppppuVar33;
        *pppppppuRam2013d1c0 = (undefined4 ******)0x0;
        if (pppppppuVar33 == (undefined4 *******)0x1) {
          if (pppppppuRam2013d1c8 != (undefined4 *******)0x0) {
            pppppppuVar36 = (undefined4 *******)pppppppuRam2013d1c8[1];
LAB_0c892d04:
            pppppppuVar31 = pppppppuRam2013d1c8;
            pppppppuRam2013d1c0[(uint)pppppppuVar36 & (uint)pbVar7] = (undefined4 ******)0x2013d1c8;
            uVar8 = (uint)pppppppuVar36 & (uint)pbVar7;
            pppppppuVar36 = (undefined4 *******)*pppppppuVar31;
            while (pppppppuVar34 = pppppppuVar36, pppppppuVar34 != (undefined4 *******)0x0) {
              uVar18 = (uint)pppppppuVar34[1] & (uint)pbVar7;
              if (uVar18 != uVar8) {
                if (pppppppuRam2013d1c0[uVar18] == (undefined4 ******)0x0) {
                  pppppppuRam2013d1c0[uVar18] = pppppppuVar31;
                }
                else {
                  *pppppppuVar31 = *pppppppuVar34;
                  *pppppppuVar34 = (undefined4 ******)*pppppppuRam2013d1c0[uVar18];
                  *pppppppuRam2013d1c0[uVar18] = pppppppuVar34;
                  pppppppuVar34 = pppppppuVar31;
                  uVar18 = uVar8;
                }
              }
              uVar8 = uVar18;
              pppppppuVar31 = pppppppuVar34;
              pppppppuVar36 = (undefined4 *******)*pppppppuVar34;
            }
          }
        }
        else {
          iVar4 = 4;
          do {
            pbVar7 = (byte *)((int)pppppppuRam2013d1c0 + iVar4);
            pbVar7[0] = 0;
            pppppppuVar31 = pppppppuRam2013d1c8;
            pbVar7[1] = 0;
            pbVar7[2] = 0;
            pbVar7[3] = 0;
            iVar4 = iVar4 + 4;
          } while ((int)pppppppuVar33 * 4 != iVar4);
          if (pppppppuRam2013d1c8 != (undefined4 *******)0x0) {
            pbVar7 = (byte *)((int)pppppppuVar33 + -1);
            pppppppuVar36 = (undefined4 *******)pppppppuRam2013d1c8[1];
            if (((uint)pbVar7 & (uint)pppppppuVar33) == 0) goto LAB_0c892d04;
            if (pppppppuVar33 <= pppppppuVar36) {
              pppppppuVar36 =
                   (undefined4 *******)
                   ((int)pppppppuVar36 -
                   (int)pppppppuVar33 * ((uint)pppppppuVar36 / (uint)pppppppuVar33));
            }
            pppppppuRam2013d1c0[(int)pppppppuVar36] = (undefined4 ******)0x2013d1c8;
            pppppppuVar34 = (undefined4 *******)*pppppppuVar31;
            while (pppppppuVar20 = pppppppuVar34, pppppppuVar20 != (undefined4 *******)0x0) {
              pppppppuVar39 = (undefined4 *******)pppppppuVar20[1];
              if (pppppppuVar33 <= pppppppuVar39) {
                pppppppuVar39 =
                     (undefined4 *******)
                     ((int)pppppppuVar39 -
                     (int)pppppppuVar33 * ((uint)pppppppuVar39 / (uint)pppppppuVar33));
              }
              if (pppppppuVar39 != pppppppuVar36) {
                if (pppppppuRam2013d1c0[(int)pppppppuVar39] == (undefined4 ******)0x0) {
                  pppppppuRam2013d1c0[(int)pppppppuVar39] = pppppppuVar31;
                }
                else {
                  *pppppppuVar31 = *pppppppuVar20;
                  *pppppppuVar20 = (undefined4 ******)*pppppppuRam2013d1c0[(int)pppppppuVar39];
                  *pppppppuRam2013d1c0[(int)pppppppuVar39] = pppppppuVar20;
                  pppppppuVar20 = pppppppuVar31;
                  pppppppuVar39 = pppppppuVar36;
                }
              }
              pppppppuVar36 = pppppppuVar39;
              pppppppuVar31 = pppppppuVar20;
              pppppppuVar34 = (undefined4 *******)*pppppppuVar20;
            }
          }
        }
        goto LAB_0c8921d8;
      }
      pppppppuVar25 = (undefined4 *******)FUN_0c14b6ec();
      if (pppppppuVar34 < pppppppuVar25) {
LAB_0c8927cc:
        pppppppuVar33 = pppppppuVar25;
        if (pppppppuVar39 <= pppppppuVar25) goto LAB_0c8921d8;
LAB_0c8927d2:
        cVar41 = pppppppuVar33 == (undefined4 *******)0x40000000;
        if ((undefined4 *******)0x3fffffff < pppppppuVar33) goto LAB_0c892dec;
        goto LAB_0c8927da;
      }
LAB_0c892526:
      pppppppuVar25 = pppppppuRam2013d1c0;
      if (pppppppuVar34 != (undefined4 *******)0x0) goto LAB_0c8927d2;
      bVar40 = pppppppuRam2013d1c0 != (undefined4 *******)0x0;
      pppppppuVar20 = pppppppuRam2013d1c0;
      pppppppuRam2013d1c0 = pppppppuVar34;
      if (bVar40) {
        FUN_0c688864(pppppppuVar25,(int)pppppppuRam2013d1c4 << 2);
        pppppppuVar20 = pppppppuRam2013d1c0;
      }
      in_r12 = (undefined4 *******)0xffffffff;
      pppppppuVar36 = (undefined4 *******)pppppppuVar26[1];
      pppppppuVar31 = (undefined4 *******)0x0;
      pppppppuRam2013d1c4 = pppppppuVar34;
    }
    pppppppuVar36 = (undefined4 *******)((uint)pppppppuVar36 & (uint)in_r12);
    ppppppuVar35 = pppppppuVar20[(int)pppppppuVar36];
    pppppppuVar34 = (undefined4 *******)0x0;
joined_r0x0c8921fe:
    if (ppppppuVar35 == (undefined4 ******)0x0) {
      *pppppppuVar26 = pppppppuRam2013d1c8;
      pppppppuRam2013d1c8 = pppppppuVar26;
      pppppppuRam2013d1c0[(int)pppppppuVar36] = (undefined4 ******)0x2013d1c8;
      if (*pppppppuVar26 != (undefined4 ******)0x0) {
        pppppppuVar36 = (undefined4 *******)(*pppppppuVar26)[1];
        if (pppppppuVar34 == (undefined4 *******)0x0) {
          pppppppuVar36 = (undefined4 *******)((uint)pppppppuVar36 & (uint)in_r12);
        }
        else if (pppppppuVar31 <= pppppppuVar36) {
          pppppppuVar36 =
               (undefined4 *******)
               ((int)pppppppuVar36 -
               (int)pppppppuVar31 * ((uint)pppppppuVar36 / (uint)pppppppuVar31));
        }
        pppppppuRam2013d1c0[(int)pppppppuVar36] = pppppppuVar26;
      }
    }
    else {
      *pppppppuVar26 = (undefined4 ******)*ppppppuVar35;
      *ppppppuVar35 = pppppppuVar26;
    }
    uRam2013d1cc = uRam2013d1cc + 1;
LAB_0c8912e4:
    if (pppppppuVar32 != (undefined4 *******)0x0) {
      bVar1 = *(byte *)(pppppppuVar32 + 5);
      pppppppuVar36 = (undefined4 *******)*pppppppuVar32;
      while( true ) {
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(pppppppuVar32[7],(uint)pppppppuVar32[5] & 0xfffffffe);
          FUN_0c688864(pppppppuVar32,0x24);
        }
        else {
          FUN_0c688864(pppppppuVar32,0x24);
        }
        if (pppppppuVar36 == (undefined4 *******)0x0) break;
        bVar1 = *(byte *)(pppppppuVar36 + 5);
        pppppppuVar32 = pppppppuVar36;
        pppppppuVar36 = (undefined4 *******)*pppppppuVar36;
      }
    }
LAB_0c891322:
    if ((int)(auStack_12c[0] << 0x1f) < 0) {
      FUN_0c688864(uStack_124,auStack_12c[0] & 0xfffffffe);
    }
    iVar4 = iRam2013d1d8;
    iVar15 = 0;
    uStack_178 = uStack_178 & 0xffffff00;
    uStack_180 = CONCAT31((int3)uRam2cca6800,0xe);
    uStack_17c = (undefined1)((uint)uRam2cca6800 >> 0x18);
    auStack_11c = (undefined1  [4])0x25;
    uStack_104 = 2;
    pppppppuStack_118 = (undefined4 *******)&UNK_0c94f645;
    pppppppuStack_114 = (undefined4 *******)&UNK_0c953479;
    uStack_110 = uStack_180;
    uStack_10c = CONCAT13(uRam2cca6806,CONCAT21(uRam2cca6804,uStack_17c));
    uStack_108 = uStack_178;
    pppppppuStack_16c = (undefined4 *******)((uint)pppppppuStack_16c & 0xffffff00);
    ppppppuStack_174 = (undefined4 ******)CONCAT31((int3)uRam2cca6808,0xe);
    uStack_170 = (undefined1)((uint)uRam2cca6808 >> 0x18);
    ppppppuStack_100 = (undefined4 ******)0xb;
    puStack_fc = &UNK_0c94f659;
    pppppppuVar20 = (undefined4 *******)0x2013d1d4;
    puStack_f8 = &UNK_0c9530ad;
    uStack_e4 = 0xb1;
    puStack_e0 = &UNK_0c94f66d;
    in_r12 = &ppppppuStack_f4;
    puStack_dc = &UNK_0c953379;
    uStack_c8 = 0x46;
    uStack_ac = 0xa6;
    puStack_c4 = &UNK_0c94f695;
    uStack_e8 = 2;
    puStack_c0 = &UNK_0c952fad;
    uStack_d8 = 0;
    puStack_a8 = &UNK_0c953749;
    uStack_cc = 2;
    puStack_a4 = &UNK_0c94f521;
    uStack_bc = 0;
    uStack_b0 = 2;
    uStack_a0 = 0;
    uStack_94 = 2;
    ppppppuStack_f4 = ppppppuStack_174;
    uStack_f0 = CONCAT13(uRam2cca680e,CONCAT21(uRam2cca680c,uStack_170));
    pppppppuStack_ec = pppppppuStack_16c;
    if (iRam2013d1d8 != 0) {
      do {
        pppppppuStack_16c = pppppppuRam2013d1d4;
        pppppppuRam2013d1d4[iVar15] = (undefined4 ******)0x0;
        pppppppuVar31 = pppppppuRam2013d1dc;
        iVar15 = iVar15 + 1;
      } while (iVar4 != iVar15);
      pppppppuRam2013d1dc = (undefined4 *******)0x0;
      uRam2013d1e0 = 0;
      if (pppppppuVar31 != (undefined4 *******)0x0) {
        pppppppuVar39 = &ppppppuStack_100;
        goto LAB_0c891450;
      }
    }
    pppppppuStack_184 = (undefined4 *******)auStack_11c;
LAB_0c891760:
    pppppppuVar26 = (undefined4 *******)pppppppuVar20[1];
    pppppppuVar33 = pppppppuStack_184 + 7;
    pppppppuVar34 = (undefined4 *******)*pppppppuStack_184;
    pppppppuVar36 = pppppppuStack_16c;
    do {
      pppppppuVar31 = pppppppuVar26;
      if (pppppppuVar26 != (undefined4 *******)0x0) {
        pbVar7 = (byte *)((int)pppppppuVar26 + -1);
        pppppppuVar36 = (undefined4 *******)((uint)pppppppuVar26 & (uint)pbVar7);
        if (pppppppuVar36 == (undefined4 *******)0x0) {
          pppppppuVar39 = (undefined4 *******)((uint)pppppppuVar34 & (uint)pbVar7);
        }
        else {
          pppppppuVar39 = pppppppuVar34;
          if (pppppppuVar26 <= pppppppuVar34) {
            pppppppuVar39 =
                 (undefined4 *******)
                 ((int)pppppppuVar34 -
                 (int)pppppppuVar26 * ((uint)pppppppuVar34 / (uint)pppppppuVar26));
          }
        }
        pppppppuVar31 = (undefined4 *******)((int)pppppppuVar39 << 2);
        if (((*pppppppuVar20)[(int)pppppppuVar39] != (undefined4 *****)0x0) &&
           (ppppuVar10 = *(*pppppppuVar20)[(int)pppppppuVar39], ppppuVar10 != (undefined4 ****)0x0))
        {
          if (pppppppuVar36 == (undefined4 *******)0x0) {
            do {
              if (pppppppuVar34 == (undefined4 *******)ppppuVar10[1]) {
                pppppppuVar36 = (undefined4 *******)ppppuVar10[2];
                if (pppppppuVar34 == pppppppuVar36) goto joined_r0x0c8918a6;
              }
              else {
                pppppppuVar36 = (undefined4 *******)((uint)ppppuVar10[1] & (uint)pbVar7);
                if (pppppppuVar39 != pppppppuVar36) break;
              }
              ppppuVar10 = (undefined4 ****)*ppppuVar10;
            } while (ppppuVar10 != (undefined4 ****)0x0);
          }
          else {
            do {
              pppppppuVar36 = (undefined4 *******)ppppuVar10[1];
              if (pppppppuVar34 == pppppppuVar36) {
                pppppppuVar36 = (undefined4 *******)ppppuVar10[2];
                if (pppppppuVar34 == pppppppuVar36) goto joined_r0x0c8918a6;
              }
              else {
                if (pppppppuVar26 <= pppppppuVar36) {
                  pppppppuVar36 =
                       (undefined4 *******)
                       ((int)pppppppuVar36 -
                       (int)pppppppuVar26 * ((uint)pppppppuVar36 / (uint)pppppppuVar26));
                }
                if (pppppppuVar39 != pppppppuVar36) break;
              }
              ppppuVar10 = (undefined4 ****)*ppppuVar10;
            } while (ppppuVar10 != (undefined4 ****)0x0);
          }
        }
      }
      pppppppuVar32 = (undefined4 *******)FUN_0c689664(0x24);
      pppppppuVar9 = pppppppuVar32 + 2;
      pppppppuVar39 = pppppppuVar33;
      if (pppppppuVar9 != (undefined4 *******)0x0) {
        ppppppuVar12 = pppppppuVar33[-5];
        pppppppuVar32[2] = pppppppuVar33[-7];
        ppppppuVar35 = pppppppuVar33[-6];
        pppppppuVar32[4] = ppppppuVar12;
        bVar1 = *(byte *)(pppppppuVar33 + -4);
        pppppppuVar32[3] = ppppppuVar35;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          pppppppuVar36 = (undefined4 *******)pppppppuVar33[-3];
          pppppppuStack_184 = (undefined4 *******)pppppppuVar33[-2];
          if (pppppppuVar36 < (undefined4 *******)0xb) {
            *(byte *)(pppppppuVar32 + 5) = (byte)((int)pppppppuVar36 << 1);
            ppppppuVar35 = (undefined4 ******)((int)pppppppuVar32 + 0x15);
          }
          else {
            cVar41 = pppppppuVar36 == (undefined4 *******)0xffffffef;
            if ((undefined4 *******)0xffffffef < pppppppuVar36) goto LAB_0c892dec;
            ppppppuVar35 = (undefined4 ******)FUN_0c689664((uint)(pppppppuVar36 + 4) & 0xfffffff0);
            pppppppuVar32[6] = pppppppuVar36;
            pppppppuVar32[7] = ppppppuVar35;
            pppppppuVar32[5] = (undefined4 ******)((uint)(pppppppuVar36 + 4) & 0xfffffff0 | 1);
          }
          func_0x0c4c7d80(ppppppuVar35,pppppppuStack_184,(byte *)((int)pppppppuVar36 + 1));
        }
        else {
          in_r12 = pppppppuVar32 + 5;
          ppppppuVar35 = pppppppuVar33[-3];
          ppppppuVar12 = pppppppuVar33[-2];
          *in_r12 = pppppppuVar33[-4];
          pppppppuVar32[6] = ppppppuVar35;
          pppppppuVar32[7] = ppppppuVar12;
        }
        pppppppuVar36 = (undefined4 *******)(uint)*(byte *)(pppppppuVar33 + -1);
        *(byte *)(pppppppuVar32 + 8) = *(byte *)(pppppppuVar33 + -1);
      }
      ppppppuVar35 = pppppppuVar20[4];
      fVar43 = (float)((int)pppppppuVar20[3] + 1);
      fVar42 = (float)pppppppuVar26 * (float)ppppppuVar35;
      pppppppuVar32[1] = pppppppuVar34;
      *pppppppuVar32 = (undefined4 ******)0x0;
      if (fVar43 == fVar42 || fVar43 < fVar42 != (NAN(fVar43) || NAN(fVar42))) {
        if (pppppppuVar26 == (undefined4 *******)0x0) {
          pppppppuVar9 = (undefined4 *******)0x1;
          goto LAB_0c8918c8;
        }
        ppppppuVar35 = *pppppppuVar20;
LAB_0c89184e:
        pppppuVar23 = *(undefined4 ******)((int)pppppppuVar31 + (int)ppppppuVar35);
        if (pppppuVar23 == (undefined4 *****)0x0) goto LAB_0c8919ec;
LAB_0c891858:
        pppppppuVar36 = (undefined4 *******)*pppppuVar23;
        *pppppppuVar32 = pppppppuVar36;
        *pppppuVar23 = pppppppuVar32;
      }
      else {
        pppppppuVar9 = (undefined4 *******)((int)pppppppuVar26 * 2);
        if (pppppppuVar26 < (undefined4 *******)0x3) {
          pppppppuVar9 = (undefined4 *******)((int)pppppppuVar9 + 1);
        }
        else if (((uint)((int)pppppppuVar26 + -1) & (uint)pppppppuVar26) != 0) {
          pppppppuVar9 = (undefined4 *******)((int)pppppppuVar9 + 1);
        }
LAB_0c8918c8:
        fVar42 = (float)FPRoundInt(fVar43 / (float)ppppppuVar35,0x20,1,0);
        pppppppuVar31 = (undefined4 *******)((uint)(0.0 < fVar42) * (int)fVar42);
        if (pppppppuVar31 < pppppppuVar9) {
          pppppppuVar31 = pppppppuVar9;
        }
        if (pppppppuVar31 == (undefined4 *******)0x1) {
          pppppppuVar26 = (undefined4 *******)pppppppuVar20[1];
          if ((undefined4 *******)0x1 < pppppppuVar26) {
            pppppppuVar31 = (undefined4 *******)0x2;
            goto LAB_0c891b94;
          }
          ppppppuVar12 = (undefined4 ******)FUN_0c689664(8);
          ppppppuVar35 = *pppppppuVar20;
          *pppppppuVar20 = ppppppuVar12;
          if (ppppppuVar35 != (undefined4 ******)0x0) {
            pppppppuVar31 = (undefined4 *******)0x2;
            goto LAB_0c891916;
          }
          *ppppppuVar12 = (undefined4 *****)0x0;
          pppppppuVar31 = (undefined4 *******)0x2;
          pppppppuVar20[1] = (undefined4 ******)0x2;
LAB_0c891934:
          iVar4 = 4;
          do {
            pppppppuVar36 = (undefined4 *******)*pppppppuVar20;
            pbVar7 = (byte *)((int)pppppppuVar36 + iVar4);
            pbVar7[0] = 0;
            pbVar7[1] = 0;
            pbVar7[2] = 0;
            pbVar7[3] = 0;
            iVar4 = iVar4 + 4;
          } while ((int)pppppppuVar31 * 4 != iVar4);
          pppppppuVar26 = (undefined4 *******)pppppppuVar20[2];
          if (pppppppuVar26 != (undefined4 *******)0x0) {
            pppppppuVar36 = (undefined4 *******)((int)pppppppuVar31 + -1);
            pppppppuVar39 = (undefined4 *******)pppppppuVar26[1];
            if (((uint)pppppppuVar36 & (uint)pppppppuVar31) != 0) {
              if (pppppppuVar31 <= pppppppuVar39) {
                pppppppuVar39 =
                     (undefined4 *******)
                     ((int)pppppppuVar39 -
                     (int)pppppppuVar31 * ((uint)pppppppuVar39 / (uint)pppppppuVar31));
              }
              pppppppuVar36 = (undefined4 *******)0x2013d1dc;
              (*pppppppuVar20)[(int)pppppppuVar39] = (undefined4 *****)0x2013d1dc;
              pppppppuVar9 = (undefined4 *******)*pppppppuVar26;
joined_r0x0c891972:
              in_r12 = pppppppuVar34;
              if (pppppppuVar9 != (undefined4 *******)0x0) {
                do {
                  pppppppuVar25 = (undefined4 *******)pppppppuVar9[1];
                  if (pppppppuVar31 <= pppppppuVar25) {
                    pppppppuVar36 = (undefined4 *******)((uint)pppppppuVar25 / (uint)pppppppuVar31);
                    pppppppuVar25 =
                         (undefined4 *******)
                         ((int)pppppppuVar25 - (int)pppppppuVar31 * (int)pppppppuVar36);
                  }
                  if (pppppppuVar25 != pppppppuVar39) {
                    pppppppuVar36 = (undefined4 *******)*pppppppuVar20;
                    if (pppppppuVar36[(int)pppppppuVar25] != (undefined4 ******)0x0)
                    goto code_r0x0c891984;
                    pppppppuVar36[(int)pppppppuVar25] = pppppppuVar26;
                  }
                  pppppppuVar30 = (undefined4 *******)*pppppppuVar9;
                  pppppppuVar39 = pppppppuVar25;
                  pppppppuVar26 = pppppppuVar9;
                  pppppppuVar9 = pppppppuVar30;
                  if (pppppppuVar30 == (undefined4 *******)0x0) break;
                } while( true );
              }
              goto LAB_0c8919c0;
            }
LAB_0c891f46:
            (*pppppppuVar20)[(uint)pppppppuVar39 & (uint)pppppppuVar36] =
                 (undefined4 *****)0x2013d1dc;
            in_r12 = (undefined4 *******)*pppppppuVar26;
            uVar8 = (uint)pppppppuVar39 & (uint)pppppppuVar36;
            pppppppuVar31 = in_r12;
            while (pppppppuVar39 = pppppppuVar31, pppppppuVar39 != (undefined4 *******)0x0) {
              uVar18 = (uint)pppppppuVar39[1] & (uint)pppppppuVar36;
              if (uVar18 != uVar8) {
                in_r12 = (undefined4 *******)*pppppppuVar20;
                if (in_r12[uVar18] == (undefined4 ******)0x0) {
                  in_r12[uVar18] = pppppppuVar26;
                }
                else {
                  *pppppppuVar26 = *pppppppuVar39;
                  in_r12 = (undefined4 *******)(*pppppppuVar20)[uVar18];
                  *pppppppuVar39 = *in_r12;
                  *(*pppppppuVar20)[uVar18] = pppppppuVar39;
                  uVar18 = uVar8;
                  pppppppuVar39 = pppppppuVar26;
                }
              }
              uVar8 = uVar18;
              pppppppuVar26 = pppppppuVar39;
              pppppppuVar31 = (undefined4 *******)*pppppppuVar39;
            }
          }
LAB_0c8919c0:
          pppppppuVar26 = (undefined4 *******)pppppppuVar20[1];
        }
        else {
          pppppppuVar9 = (undefined4 *******)((int)pppppppuVar31 + -1);
          if (((uint)pppppppuVar9 & (uint)pppppppuVar31) != 0) {
            pppppppuVar31 = (undefined4 *******)FUN_0c14b6ec(pppppppuVar31);
          }
          pppppppuVar26 = (undefined4 *******)pppppppuVar20[1];
          if (pppppppuVar26 < pppppppuVar31) {
            cVar41 = pppppppuVar31 == (undefined4 *******)0x40000000;
            if ((undefined4 *******)0x3fffffff < pppppppuVar31) goto LAB_0c892dec;
            ppppppuVar12 = (undefined4 ******)FUN_0c689664((int)pppppppuVar31 << 2);
            ppppppuVar35 = *pppppppuVar20;
            *pppppppuVar20 = ppppppuVar12;
            if (ppppppuVar35 != (undefined4 ******)0x0) {
LAB_0c891916:
              FUN_0c688864(ppppppuVar35,(int)pppppppuVar20[1] << 2);
              ppppppuVar12 = *pppppppuVar20;
            }
            pppppppuVar36 = (undefined4 *******)0x0;
            pppppppuVar20[1] = pppppppuVar31;
            *ppppppuVar12 = (undefined4 *****)0x0;
            if (pppppppuVar31 != (undefined4 *******)0x1) goto LAB_0c891934;
            pppppppuVar26 = (undefined4 *******)pppppppuVar20[2];
            if (pppppppuVar26 != (undefined4 *******)0x0) {
              pppppppuVar36 = (undefined4 *******)0x0;
              pppppppuVar39 = (undefined4 *******)pppppppuVar26[1];
              goto LAB_0c891f46;
            }
            goto LAB_0c8919c0;
          }
LAB_0c891b94:
          if (pppppppuVar31 < pppppppuVar26) {
            fVar42 = (float)FPRoundInt((float)pppppppuVar20[3] / (float)pppppppuVar20[4],0x20,1,0);
            pppppppuVar25 = (undefined4 *******)((uint)(0.0 < fVar42) * (int)fVar42);
            pppppppuVar9 = pppppppuVar31;
            if ((pppppppuVar26 < (undefined4 *******)0x3) ||
               (((uint)((int)pppppppuVar26 + -1) & (uint)pppppppuVar26) != 0)) {
              pppppppuVar25 = (undefined4 *******)FUN_0c14b6ec();
              if (pppppppuVar31 < pppppppuVar25) {
LAB_0c891cce:
                pppppppuVar9 = pppppppuVar25;
                if (pppppppuVar26 <= pppppppuVar25) goto LAB_0c8919c0;
              }
              else {
LAB_0c892094:
                if (pppppppuVar31 == (undefined4 *******)0x0) {
                  ppppppuVar35 = *pppppppuVar20;
                  *pppppppuVar20 = (undefined4 ******)0x0;
                  if (ppppppuVar35 == (undefined4 ******)0x0) {
                    pppppppuVar20[1] = (undefined4 ******)0x0;
                    ppppppuVar35 = (undefined4 ******)0x0;
                  }
                  else {
                    FUN_0c688864(ppppppuVar35,(int)pppppppuVar20[1] << 2);
                    ppppppuVar35 = *pppppppuVar20;
                    pppppppuVar20[1] = (undefined4 ******)0x0;
                  }
                  pppppppuVar26 = (undefined4 *******)0x0;
                  pppppppuVar31 = (undefined4 *******)((int)pppppppuVar34 << 2);
                  goto LAB_0c89184e;
                }
              }
LAB_0c891bdc:
              cVar41 = pppppppuVar9 == (undefined4 *******)0x40000000;
              if ((undefined4 *******)0x3fffffff < pppppppuVar9) goto LAB_0c892dec;
            }
            else {
              if ((undefined4 *******)0x1 < pppppppuVar25) {
                pppppppuVar36 =
                     (undefined4 *******)(0x20 - LZCOUNT((byte *)((int)pppppppuVar25 + -1)));
                pppppppuVar25 = (undefined4 *******)(1 << ((uint)pppppppuVar36 & 0xff));
                if (pppppppuVar31 < pppppppuVar25) goto LAB_0c891cce;
                goto LAB_0c891bdc;
              }
              if (pppppppuVar25 <= pppppppuVar31) goto LAB_0c892094;
              pppppppuVar9 = (undefined4 *******)0x1;
            }
            ppppppuVar35 = (undefined4 ******)FUN_0c689664((int)pppppppuVar9 * 4);
            ppppppuVar12 = *pppppppuVar20;
            *pppppppuVar20 = ppppppuVar35;
            if (ppppppuVar12 == (undefined4 ******)0x0) {
              pppppppuVar20[1] = pppppppuVar9;
            }
            else {
              FUN_0c688864(ppppppuVar12,(int)pppppppuVar20[1] << 2);
              ppppppuVar35 = *pppppppuVar20;
              pppppppuVar20[1] = pppppppuVar9;
            }
            pppppppuVar36 = (undefined4 *******)0x0;
            *ppppppuVar35 = (undefined4 *****)0x0;
            pppppppuStack_184 = pppppppuVar9;
            if (pppppppuVar9 == (undefined4 *******)0x1) {
              pppppppuVar31 = (undefined4 *******)pppppppuVar20[2];
              if (pppppppuVar31 != (undefined4 *******)0x0) {
                pppppppuVar26 = (undefined4 *******)pppppppuVar31[1];
                goto LAB_0c892c14;
              }
            }
            else {
              iVar4 = 4;
              do {
                *(undefined4 *)((int)*pppppppuVar20 + iVar4) = 0;
                iVar4 = iVar4 + 4;
              } while (iVar4 != (int)pppppppuVar9 * 4);
              pppppppuVar31 = (undefined4 *******)pppppppuVar20[2];
              if (pppppppuVar31 != (undefined4 *******)0x0) {
                pppppppuVar36 = (undefined4 *******)((int)pppppppuVar9 + -1);
                pppppppuVar26 = (undefined4 *******)pppppppuVar31[1];
                if (((uint)pppppppuVar36 & (uint)pppppppuVar9) != 0) {
                  if (pppppppuVar9 <= pppppppuVar26) {
                    pppppppuVar26 =
                         (undefined4 *******)
                         ((int)pppppppuVar26 -
                         (int)pppppppuVar9 * ((uint)pppppppuVar26 / (uint)pppppppuVar9));
                  }
                  pppppppuVar36 = (undefined4 *******)*pppppppuVar20;
                  pppppppuVar36[(int)pppppppuVar26] = (undefined4 ******)0x2013d1dc;
                  in_r12 = (undefined4 *******)*pppppppuVar31;
                  pppppppuVar39 = in_r12;
joined_r0x0c891c60:
                  if (pppppppuVar39 != (undefined4 *******)0x0) {
                    do {
                      pppppppuVar36 = (undefined4 *******)pppppppuVar39[1];
                      if (pppppppuVar9 <= pppppppuVar36) {
                        in_r12 = (undefined4 *******)((uint)pppppppuVar36 / (uint)pppppppuVar9);
                        pppppppuVar36 =
                             (undefined4 *******)
                             ((int)pppppppuVar36 - (int)pppppppuVar9 * (int)in_r12);
                      }
                      if (pppppppuVar36 != pppppppuVar26) {
                        in_r12 = (undefined4 *******)*pppppppuVar20;
                        if (in_r12[(int)pppppppuVar36] != (undefined4 ******)0x0)
                        goto code_r0x0c891c82;
                        in_r12[(int)pppppppuVar36] = pppppppuVar31;
                      }
                      pppppppuVar25 = (undefined4 *******)*pppppppuVar39;
                      pppppppuVar31 = pppppppuVar39;
                      pppppppuVar39 = pppppppuVar25;
                      pppppppuVar26 = pppppppuVar36;
                      if (pppppppuVar25 == (undefined4 *******)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8919c0;
                }
LAB_0c892c14:
                (*pppppppuVar20)[(uint)pppppppuVar26 & (uint)pppppppuVar36] =
                     (undefined4 *****)0x2013d1dc;
                in_r12 = (undefined4 *******)*pppppppuVar31;
                uVar8 = (uint)pppppppuVar26 & (uint)pppppppuVar36;
                pppppppuVar26 = in_r12;
                while (pppppppuVar39 = pppppppuVar26, pppppppuVar39 != (undefined4 *******)0x0) {
                  uVar18 = (uint)pppppppuVar39[1] & (uint)pppppppuVar36;
                  if (uVar18 != uVar8) {
                    in_r12 = (undefined4 *******)*pppppppuVar20;
                    if (in_r12[uVar18] == (undefined4 ******)0x0) {
                      in_r12[uVar18] = pppppppuVar31;
                    }
                    else {
                      *pppppppuVar31 = *pppppppuVar39;
                      in_r12 = (undefined4 *******)(*pppppppuVar20)[uVar18];
                      *pppppppuVar39 = *in_r12;
                      *(*pppppppuVar20)[uVar18] = pppppppuVar39;
                      pppppppuVar39 = pppppppuVar31;
                      uVar18 = uVar8;
                    }
                  }
                  uVar8 = uVar18;
                  pppppppuVar31 = pppppppuVar39;
                  pppppppuVar26 = (undefined4 *******)*pppppppuVar39;
                }
              }
            }
            goto LAB_0c8919c0;
          }
        }
        ppppppuVar35 = *pppppppuVar20;
        if (((uint)((int)pppppppuVar26 + -1) & (uint)pppppppuVar26) == 0) {
          pppppppuVar34 =
               (undefined4 *******)((uint)pppppppuVar34 & (uint)((int)pppppppuVar26 + -1));
LAB_0c891b80:
          pppppppuVar31 = (undefined4 *******)((int)pppppppuVar34 << 2);
          goto LAB_0c89184e;
        }
        if (pppppppuVar34 < pppppppuVar26) goto LAB_0c891b80;
        pppppppuVar31 =
             (undefined4 *******)
             (((int)pppppppuVar34 - (int)pppppppuVar26 * ((uint)pppppppuVar34 / (uint)pppppppuVar26)
              ) * 4);
        pppppuVar23 = *(undefined4 ******)((int)pppppppuVar31 + (int)ppppppuVar35);
        if (pppppuVar23 != (undefined4 *****)0x0) goto LAB_0c891858;
LAB_0c8919ec:
        ppppppuVar12 = pppppppuVar20[2];
        pppppppuVar20[2] = pppppppuVar32;
        *pppppppuVar32 = ppppppuVar12;
        pbVar7 = (byte *)((int)pppppppuVar31 + (int)ppppppuVar35);
        pbVar7[0] = 0xdc;
        pbVar7[1] = 0xd1;
        pbVar7[2] = 0x13;
        pbVar7[3] = 0x20;
        if (*pppppppuVar32 != (undefined4 ******)0x0) {
          pppppppuVar34 = (undefined4 *******)(*pppppppuVar32)[1];
          if (((uint)pppppppuVar26 & (uint)((int)pppppppuVar26 + -1)) == 0) {
            pppppppuVar34 =
                 (undefined4 *******)((uint)pppppppuVar34 & (uint)((int)pppppppuVar26 + -1));
          }
          else if (pppppppuVar26 <= pppppppuVar34) {
            pppppppuVar34 =
                 (undefined4 *******)
                 ((int)pppppppuVar34 -
                 (int)pppppppuVar26 * ((uint)pppppppuVar34 / (uint)pppppppuVar26));
          }
          pppppppuVar36 = (undefined4 *******)*pppppppuVar20;
          pppppppuVar36[(int)pppppppuVar34] = pppppppuVar32;
        }
      }
      pppppppuVar20[3] = (undefined4 ******)((int)pppppppuVar20[3] + 1);
joined_r0x0c8918a6:
      pppppppuVar39 = pppppppuVar33 + 7;
      if (pppppppuVar33 == &ppppppuStack_90) goto LAB_0c89158a;
      pppppppuVar33 = pppppppuVar33 + 7;
      pppppppuVar26 = (undefined4 *******)pppppppuVar20[1];
      pppppppuVar34 = (undefined4 *******)pppppppuVar33[-7];
    } while( true );
  }
  auStack_40 = (undefined1  [4])*(undefined4 *******)pbStack_54;
  pppppppuStack_3c = *(undefined4 ********)(pbStack_54 + 4);
  pppppppuStack_38 = *(undefined4 ********)(pbStack_54 + 8);
  pppppppuVar20 = pppppppuVar36;
LAB_0c8906e0:
  pppppppuStack_34 = pppppppuVar20;
  pppppppuStack_30 = pppppppuStack_48;
  ppppppuStack_2c = ppppppuStack_44;
  if (ppppppuStack_44 == (undefined4 ******)0x0) {
    pppppppuStack_68 = &pppppppuStack_30;
    pppppppuStack_34 = &pppppppuStack_30;
  }
  else {
    pppppppuStack_48[2] = &pppppppuStack_30;
    pppppppuStack_68 = &pppppppuStack_30;
    pppppppuStack_4c = pppppppuVar36;
    pppppppuStack_48 = (undefined4 *******)0x0;
    ppppppuStack_44 = (undefined4 ******)0x0;
  }
  bVar40 = ((uint)auStack_40 & 1) == 0;
  bVar1 = auStack_40[0];
  if (bVar40) {
    bVar1 = auStack_40[0] >> 1;
  }
  pppppppuVar31 = pppppppuStack_3c;
  pppppppuVar20 = pppppppuStack_38;
  if (bVar40) {
    pppppppuVar31 = (undefined4 *******)(uint)bVar1;
    pppppppuVar20 = (undefined4 *******)(auStack_40 + 1);
  }
  pppppppuVar36 = pppppppuVar31;
  pppppppuVar34 = pppppppuVar31;
  pppppppuVar26 = pppppppuVar20;
  if ((undefined4 *******)0x3 < pppppppuVar31) {
    pppppppuVar26 =
         (undefined4 *******)((int)pppppppuVar20 + ((uint)(pppppppuVar31 + -1) & 0xfffffffc) + 4);
    pppppppuVar36 = pppppppuVar20;
    do {
      pppppppuVar39 = pppppppuVar36 + 1;
      pppppppuVar34 =
           (undefined4 *******)
           (((int)*pppppppuVar36 * 0x5bd1e995 ^ (uint)((int)*pppppppuVar36 * 0x5bd1e995) >> 0x18) *
            0x5bd1e995 ^ (int)pppppppuVar34 * 0x5bd1e995);
      pppppppuVar36 = pppppppuVar39;
    } while (pppppppuVar39 != pppppppuVar26);
    pppppppuVar36 = (undefined4 *******)((uint)pppppppuVar31 & 3);
  }
  if (pppppppuVar36 == (undefined4 *******)0x2) {
LAB_0c890d6c:
    pppppppuVar34 =
         (undefined4 *******)((uint)pppppppuVar34 ^ (uint)*(byte *)((int)pppppppuVar26 + 1) << 8);
LAB_0c890760:
    pppppppuVar34 =
         (undefined4 *******)(((uint)*(byte *)pppppppuVar26 ^ (uint)pppppppuVar34) * 0x5bd1e995);
  }
  else {
    if (pppppppuVar36 == (undefined4 *******)0x3) {
      pppppppuVar34 =
           (undefined4 *******)
           ((uint)pppppppuVar34 ^ (uint)*(byte *)((int)pppppppuVar26 + 2) << 0x10);
      goto LAB_0c890d6c;
    }
    if (pppppppuVar36 == (undefined4 *******)0x1) goto LAB_0c890760;
  }
  pppppppuVar26 = *(undefined4 ********)(param_3 + 4);
  uVar8 = ((uint)pppppppuVar34 ^ (uint)pppppppuVar34 >> 0xd) * 0x5bd1e995;
  pppppppuVar36 = (undefined4 *******)(uVar8 ^ uVar8 >> 0xf);
  if (pppppppuVar26 == (undefined4 *******)0x0) {
    uStack_60 = 0;
  }
  else {
    uVar8 = (int)pppppppuVar26 - 1;
    pbStack_64 = (byte *)((uint)pppppppuVar26 & uVar8);
    if ((byte *)((uint)pppppppuVar26 & uVar8) == (byte *)0x0) {
      unaff_r10 = (undefined4 *******)((uint)pppppppuVar36 & uVar8);
    }
    else {
      unaff_r10 = pppppppuVar36;
      if (pppppppuVar26 <= pppppppuVar36) {
        unaff_r10 = (undefined4 *******)
                    ((int)pppppppuVar36 -
                    (int)pppppppuVar26 * ((uint)pppppppuVar36 / (uint)pppppppuVar26));
      }
    }
    piVar17 = *(int **)(*(int *)param_3 + (int)unaff_r10 * 4);
    uStack_60 = (int)unaff_r10 << 2;
    if ((piVar17 != (int *)0x0) && (piVar17 = (int *)*piVar17, piVar17 != (int *)0x0)) {
      pbStack_58 = param_3;
      do {
        pppppppuVar34 = (undefined4 *******)piVar17[1];
        param_3 = pbStack_58;
        if (pppppppuVar36 == pppppppuVar34) {
LAB_0c8907d6:
          uVar18 = (uint)*(byte *)(piVar17 + 2);
          in_r12 = (undefined4 *******)(piVar17 + 2);
          if ((int)(uVar18 << 0x1f) < 0) goto LAB_0c8907e2;
LAB_0c890cec:
          if (pppppppuVar31 == (undefined4 *******)(uVar18 >> 1)) {
            if (pppppppuVar31 == (undefined4 *******)0x0) goto LAB_0c89089a;
            pbVar7 = (byte *)((int)pppppppuVar20 + -1);
            pppppppuVar34 = in_r12;
            while( true ) {
              pppppppuVar34 = (undefined4 *******)((int)pppppppuVar34 + 1);
              pbVar7 = pbVar7 + 1;
              if (*(byte *)pppppppuVar34 != *pbVar7) break;
              if ((byte *)((int)in_r12 + ((uVar18 >> 1) - (int)pppppppuVar34)) == (byte *)0x0)
              goto LAB_0c89089a;
            }
          }
        }
        else {
          if (pbStack_64 != (byte *)0x0) {
            do {
              if (pppppppuVar26 <= pppppppuVar34) {
                pppppppuVar34 =
                     (undefined4 *******)
                     ((int)pppppppuVar34 -
                     (int)pppppppuVar26 * ((uint)pppppppuVar34 / (uint)pppppppuVar26));
              }
              if ((unaff_r10 != pppppppuVar34) || (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0)
                 ) goto LAB_0c890804;
              pppppppuVar34 = (undefined4 *******)piVar17[1];
            } while (pppppppuVar36 != pppppppuVar34);
            goto LAB_0c8907d6;
          }
          do {
            if ((unaff_r10 != (undefined4 *******)((uint)pppppppuVar34 & uVar8)) ||
               (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0)) goto LAB_0c890804;
            pppppppuVar34 = (undefined4 *******)piVar17[1];
          } while (pppppppuVar36 != pppppppuVar34);
          uVar18 = (uint)*(byte *)(piVar17 + 2);
          in_r12 = (undefined4 *******)(piVar17 + 2);
          if (-1 < (int)(uVar18 << 0x1f)) goto LAB_0c890cec;
LAB_0c8907e2:
          if (((undefined4 *******)in_r12[1] == pppppppuVar31) &&
             (iVar4 = FUN_0c130b48(in_r12[2],pppppppuVar20,pppppppuVar31), param_3 = pbStack_58,
             iVar4 == 0)) goto LAB_0c89089a;
        }
        piVar17 = (int *)*piVar17;
        param_3 = pbStack_58;
      } while (piVar17 != (int *)0x0);
    }
  }
LAB_0c890804:
  pppppppuVar31 = (undefined4 *******)FUN_0c689664(0x20);
  auVar3 = auStack_40;
  if (pppppppuVar31 + 2 != (undefined4 *******)0x0) {
    in_r12 = (undefined4 *******)auStack_40;
    pppppppuVar31[5] = pppppppuStack_34;
    pppppppuVar31[6] = pppppppuStack_30;
    pppppppuVar31[7] = ppppppuStack_2c;
    auStack_40 = (undefined1  [4])0x0;
    pppppppuVar31[2] = (undefined4 ******)auVar3;
    pppppppuVar31[3] = pppppppuStack_3c;
    pppppppuVar31[4] = pppppppuStack_38;
    pppppppuStack_3c = (undefined4 *******)0x0;
    pppppppuStack_38 = (undefined4 *******)0x0;
    unaff_r10 = pppppppuStack_30;
    if (ppppppuStack_2c == (undefined4 ******)0x0) {
      pppppppuVar31[5] = pppppppuVar31 + 6;
    }
    else {
      pppppppuStack_30[2] = pppppppuVar31 + 6;
      pppppppuStack_34 = pppppppuStack_68;
      ppppppuStack_2c = (undefined4 ******)0x0;
      pppppppuStack_30 = (undefined4 *******)0x0;
    }
  }
  fVar42 = *(float *)(param_3 + 0x10);
  fVar44 = (float)(*(int *)(param_3 + 0xc) + 1);
  fVar43 = (float)pppppppuVar26 * fVar42;
  pppppppuVar31[1] = pppppppuVar36;
  *pppppppuVar31 = (undefined4 ******)0x0;
  if (fVar44 == fVar43 || fVar44 < fVar43 != (NAN(fVar44) || NAN(fVar43))) {
    if (pppppppuVar26 == (undefined4 *******)0x0) {
      pppppppuVar39 = (undefined4 *******)0x1;
      goto LAB_0c890d84;
    }
    iVar4 = *(int *)param_3;
  }
  else {
    pppppppuVar39 = (undefined4 *******)((int)pppppppuVar26 * 2);
    if (pppppppuVar26 < (undefined4 *******)0x3) {
      pppppppuVar39 = (undefined4 *******)((int)pppppppuVar39 + 1);
    }
    else if (((int)pppppppuVar26 - 1U & (uint)pppppppuVar26) != 0) {
      pppppppuVar39 = (undefined4 *******)((int)pppppppuVar39 + 1);
    }
LAB_0c890d84:
    fVar42 = (float)FPRoundInt(fVar44 / fVar42,0x20,1,0);
    pppppppuVar34 = (undefined4 *******)((uint)(0.0 < fVar42) * (int)fVar42);
    if (pppppppuVar34 < pppppppuVar39) {
      pppppppuVar34 = pppppppuVar39;
    }
    if (pppppppuVar34 == (undefined4 *******)0x1) {
      pppppppuVar26 = *(undefined4 ********)(param_3 + 4);
      if ((undefined4 *******)0x1 < pppppppuVar26) {
        pppppppuVar34 = (undefined4 *******)0x2;
        goto LAB_0c890eb4;
      }
      puVar19 = (undefined4 *)FUN_0c689664(8);
      iVar4 = *(int *)param_3;
      *(undefined4 **)param_3 = puVar19;
      if (iVar4 != 0) {
        pppppppuVar34 = (undefined4 *******)0x2;
LAB_0c890dcc:
        FUN_0c688864(iVar4,*(int *)(param_3 + 4) << 2);
        puVar19 = *(undefined4 **)param_3;
        goto LAB_0c890dd6;
      }
      pppppppuVar34 = (undefined4 *******)0x2;
      *puVar19 = 0;
      param_3[4] = 2;
      param_3[5] = 0;
      param_3[6] = 0;
      param_3[7] = 0;
LAB_0c890de8:
      iVar4 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar19 + iVar4) = 0;
        iVar4 = iVar4 + 4;
        if ((int)pppppppuVar34 * 4 == iVar4) break;
        puVar19 = *(undefined4 **)param_3;
      }
      piVar17 = *(int **)(param_3 + 8);
      if (piVar17 != (int *)0x0) {
        uVar8 = (int)pppppppuVar34 - 1;
        pppppppuVar20 = (undefined4 *******)piVar17[1];
        if ((uVar8 & (uint)pppppppuVar34) == 0) {
LAB_0c8910c8:
          *(byte **)(*(int *)param_3 + ((uint)pppppppuVar20 & uVar8) * 4) = param_3 + 8;
          uVar18 = (uint)pppppppuVar20 & uVar8;
          piVar13 = (int *)*piVar17;
          while (piVar29 = piVar13, piVar29 != (int *)0x0) {
            uVar27 = piVar29[1] & uVar8;
            if (uVar27 != uVar18) {
              if (*(int *)(*(int *)param_3 + uVar27 * 4) == 0) {
                *(int **)(*(int *)param_3 + uVar27 * 4) = piVar17;
              }
              else {
                *piVar17 = *piVar29;
                *piVar29 = **(undefined4 **)(*(int *)param_3 + uVar27 * 4);
                **(int **)(*(int *)param_3 + uVar27 * 4) = (int)piVar29;
                uVar27 = uVar18;
                piVar29 = piVar17;
              }
            }
            uVar18 = uVar27;
            piVar17 = piVar29;
            piVar13 = (int *)*piVar29;
          }
        }
        else {
          if (pppppppuVar34 <= pppppppuVar20) {
            pppppppuVar20 =
                 (undefined4 *******)
                 ((int)pppppppuVar20 -
                 (int)pppppppuVar34 * ((uint)pppppppuVar20 / (uint)pppppppuVar34));
          }
          *(byte **)(*(int *)param_3 + (int)pppppppuVar20 * 4) = param_3 + 8;
          for (piVar13 = (int *)*piVar17; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
            pppppppuVar26 = (undefined4 *******)piVar13[1];
            if (pppppppuVar34 <= pppppppuVar26) {
              pppppppuVar26 =
                   (undefined4 *******)
                   ((int)pppppppuVar26 -
                   (int)pppppppuVar34 * ((uint)pppppppuVar26 / (uint)pppppppuVar34));
            }
            if (pppppppuVar26 != pppppppuVar20) {
              if (*(int *)(*(int *)param_3 + (int)pppppppuVar26 * 4) == 0) {
                *(int **)(*(int *)param_3 + (int)pppppppuVar26 * 4) = piVar17;
              }
              else {
                *piVar17 = *piVar13;
                *piVar13 = **(int **)(*(int *)param_3 + (int)pppppppuVar26 * 4);
                **(undefined4 **)(*(int *)param_3 + (int)pppppppuVar26 * 4) = piVar13;
                pppppppuVar26 = pppppppuVar20;
                piVar13 = piVar17;
              }
            }
            piVar17 = piVar13;
            pppppppuVar20 = pppppppuVar26;
          }
        }
      }
LAB_0c890e7a:
      pppppppuVar26 = *(undefined4 ********)(param_3 + 4);
LAB_0c890e7e:
      iVar4 = *(int *)param_3;
      if (((int)pppppppuVar26 - 1U & (uint)pppppppuVar26) == 0) {
        pppppppuVar36 = (undefined4 *******)((uint)pppppppuVar36 & (int)pppppppuVar26 - 1U);
      }
      else if (pppppppuVar26 <= pppppppuVar36) {
        uStack_60 = ((int)pppppppuVar36 -
                    (int)pppppppuVar26 * ((uint)pppppppuVar36 / (uint)pppppppuVar26)) * 4;
        goto LAB_0c890886;
      }
    }
    else {
      if (((int)pppppppuVar34 - 1U & (uint)pppppppuVar34) != 0) {
        pppppppuVar34 = (undefined4 *******)FUN_0c14b6ec(pppppppuVar34);
      }
      pppppppuVar26 = *(undefined4 ********)(param_3 + 4);
      if (pppppppuVar26 < pppppppuVar34) {
        if ((undefined4 *******)0x3fffffff < pppppppuVar34) goto LAB_0c891204;
        puVar19 = (undefined4 *)FUN_0c689664((int)pppppppuVar34 << 2);
        iVar4 = *(int *)param_3;
        *(undefined4 **)param_3 = puVar19;
        if (iVar4 != 0) goto LAB_0c890dcc;
LAB_0c890dd6:
        uVar8 = 0;
        *(undefined4 ********)(param_3 + 4) = pppppppuVar34;
        *puVar19 = 0;
        if (pppppppuVar34 != (undefined4 *******)0x1) {
          puVar19 = *(undefined4 **)param_3;
          goto LAB_0c890de8;
        }
        piVar17 = *(int **)(param_3 + 8);
        if (piVar17 != (int *)0x0) {
          pppppppuVar20 = (undefined4 *******)piVar17[1];
          goto LAB_0c8910c8;
        }
        goto LAB_0c890e7a;
      }
LAB_0c890eb4:
      if (pppppppuVar26 <= pppppppuVar34) goto LAB_0c890e7e;
      fVar42 = (float)FPRoundInt((float)*(uint *)(param_3 + 0xc) / *(float *)(param_3 + 0x10),0x20,1
                                 ,0);
      pppppppuVar39 = (undefined4 *******)((uint)(0.0 < fVar42) * (int)fVar42);
      unaff_r10 = pppppppuVar34;
      if (((undefined4 *******)0x2 < pppppppuVar26) &&
         (((int)pppppppuVar26 - 1U & (uint)pppppppuVar26) == 0)) {
        if ((undefined4 *******)0x1 < pppppppuVar39) {
          pppppppuVar39 =
               (undefined4 *******)(1 << (0x20U - LZCOUNT((int)pppppppuVar39 + -1) & 0xff));
          if (pppppppuVar34 < pppppppuVar39) goto LAB_0c890ee8;
          goto LAB_0c890eec;
        }
        if (pppppppuVar39 <= pppppppuVar34) goto LAB_0c891146;
        unaff_r10 = (undefined4 *******)0x1;
LAB_0c890ef4:
        puVar19 = (undefined4 *)FUN_0c689664((int)unaff_r10 * 4);
        iVar4 = *(int *)param_3;
        *(undefined4 **)param_3 = puVar19;
        if (iVar4 == 0) {
          *(undefined4 ********)(param_3 + 4) = unaff_r10;
        }
        else {
          FUN_0c688864(iVar4,*(int *)(param_3 + 4) << 2);
          puVar19 = *(undefined4 **)param_3;
          *(undefined4 ********)(param_3 + 4) = unaff_r10;
        }
        *puVar19 = 0;
        if (unaff_r10 == (undefined4 *******)0x1) {
          piVar17 = *(int **)(param_3 + 8);
          if (piVar17 != (int *)0x0) {
            uVar8 = 0;
            pppppppuVar34 = (undefined4 *******)piVar17[1];
LAB_0c891194:
            *(byte **)(*(int *)param_3 + ((uint)pppppppuVar34 & uVar8) * 4) = param_3 + 8;
            uVar18 = (uint)pppppppuVar34 & uVar8;
            piVar13 = (int *)*piVar17;
            while (piVar29 = piVar13, piVar29 != (int *)0x0) {
              uVar27 = piVar29[1] & uVar8;
              if (uVar27 != uVar18) {
                if (*(int *)(*(int *)param_3 + uVar27 * 4) == 0) {
                  *(int **)(*(int *)param_3 + uVar27 * 4) = piVar17;
                }
                else {
                  *piVar17 = *piVar29;
                  *piVar29 = **(undefined4 **)(*(int *)param_3 + uVar27 * 4);
                  **(int **)(*(int *)param_3 + uVar27 * 4) = (int)piVar29;
                  uVar27 = uVar18;
                  piVar29 = piVar17;
                }
              }
              uVar18 = uVar27;
              piVar17 = piVar29;
              piVar13 = (int *)*piVar29;
            }
          }
        }
        else {
          iVar4 = 4;
          do {
            *(undefined4 *)(*(int *)param_3 + iVar4) = 0;
            iVar4 = iVar4 + 4;
          } while ((int)unaff_r10 * 4 != iVar4);
          piVar17 = *(int **)(param_3 + 8);
          if (piVar17 != (int *)0x0) {
            uVar8 = (int)unaff_r10 - 1;
            pppppppuVar34 = (undefined4 *******)piVar17[1];
            if ((uVar8 & (uint)unaff_r10) == 0) goto LAB_0c891194;
            if (unaff_r10 <= pppppppuVar34) {
              pppppppuVar34 =
                   (undefined4 *******)
                   ((int)pppppppuVar34 - (int)unaff_r10 * ((uint)pppppppuVar34 / (uint)unaff_r10));
            }
            *(byte **)(*(int *)param_3 + (int)pppppppuVar34 * 4) = param_3 + 8;
            for (piVar13 = (int *)*piVar17; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
              pppppppuVar20 = (undefined4 *******)piVar13[1];
              if (unaff_r10 <= pppppppuVar20) {
                pppppppuVar20 =
                     (undefined4 *******)
                     ((int)pppppppuVar20 - (int)unaff_r10 * ((uint)pppppppuVar20 / (uint)unaff_r10))
                ;
              }
              if (pppppppuVar20 != pppppppuVar34) {
                if (*(int *)(*(int *)param_3 + (int)pppppppuVar20 * 4) == 0) {
                  *(int **)(*(int *)param_3 + (int)pppppppuVar20 * 4) = piVar17;
                }
                else {
                  *piVar17 = *piVar13;
                  *piVar13 = **(int **)(*(int *)param_3 + (int)pppppppuVar20 * 4);
                  **(undefined4 **)(*(int *)param_3 + (int)pppppppuVar20 * 4) = piVar13;
                  pppppppuVar20 = pppppppuVar34;
                  piVar13 = piVar17;
                }
              }
              piVar17 = piVar13;
              pppppppuVar34 = pppppppuVar20;
            }
          }
        }
        goto LAB_0c890e7a;
      }
      pppppppuVar39 = (undefined4 *******)FUN_0c14b6ec();
      if (pppppppuVar34 < pppppppuVar39) {
LAB_0c890ee8:
        unaff_r10 = pppppppuVar39;
        if (pppppppuVar26 <= pppppppuVar39) goto LAB_0c890e7a;
LAB_0c890eec:
        if ((undefined4 *******)0x3fffffff < unaff_r10) goto LAB_0c891204;
        goto LAB_0c890ef4;
      }
LAB_0c891146:
      if (pppppppuVar34 != (undefined4 *******)0x0) goto LAB_0c890eec;
      param_3[0] = 0;
      param_3[1] = 0;
      param_3[2] = 0;
      param_3[3] = 0;
      if (*(int *)param_3 == 0) {
        param_3[4] = 0;
        param_3[5] = 0;
        param_3[6] = 0;
        param_3[7] = 0;
        iVar4 = 0;
      }
      else {
        FUN_0c688864(*(int *)param_3,*(int *)(param_3 + 4) << 2);
        iVar4 = *(int *)param_3;
        param_3[4] = 0;
        param_3[5] = 0;
        param_3[6] = 0;
        param_3[7] = 0;
      }
      pppppppuVar26 = (undefined4 *******)0x0;
    }
    uStack_60 = (int)pppppppuVar36 << 2;
  }
LAB_0c890886:
  puVar19 = *(undefined4 **)(iVar4 + uStack_60);
  if (puVar19 == (undefined4 *)0x0) {
    ppppppuVar35 = *(undefined4 *******)(param_3 + 8);
    *(undefined4 ********)(param_3 + 8) = pppppppuVar31;
    *pppppppuVar31 = ppppppuVar35;
    *(byte **)(iVar4 + uStack_60) = param_3 + 8;
    if (*pppppppuVar31 != (undefined4 ******)0x0) {
      pppppppuVar36 = (undefined4 *******)(*pppppppuVar31)[1];
      if (((uint)pppppppuVar26 & (int)pppppppuVar26 - 1U) == 0) {
        pppppppuVar36 = (undefined4 *******)((uint)pppppppuVar36 & (int)pppppppuVar26 - 1U);
      }
      else if (pppppppuVar26 <= pppppppuVar36) {
        pppppppuVar36 =
             (undefined4 *******)
             ((int)pppppppuVar36 - (int)pppppppuVar26 * ((uint)pppppppuVar36 / (uint)pppppppuVar26))
        ;
      }
      *(undefined4 ********)(*(int *)param_3 + (int)pppppppuVar36 * 4) = pppppppuVar31;
    }
  }
  else {
    *pppppppuVar31 = (undefined4 ******)*puVar19;
    *puVar19 = pppppppuVar31;
  }
  *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
LAB_0c89089a:
  if (pppppppuStack_30 != (undefined4 *******)0x0) {
    FUN_0c88f870();
  }
  if ((int)auStack_40 << 0x1f < 0) {
    FUN_0c688864(pppppppuStack_38,(uint)auStack_40 & 0xfffffffe);
  }
  if (pppppppuStack_48 != (undefined4 *******)0x0) {
    FUN_0c88f870();
  }
  pppppppuVar34 = *(undefined4 ********)(param_3 + 4);
  if ((*pbStack_54 & 1) == 0) {
LAB_0c890abc:
    pbVar37 = pbStack_54 + 1;
    uVar8 = (uint)(*pbStack_54 >> 1);
    uVar18 = uVar8;
    pbVar7 = pbVar37;
    if (3 < uVar8) goto LAB_0c8908d4;
LAB_0c890ad0:
    uVar27 = uVar8;
    uVar18 = uVar8;
    pbVar7 = pbVar37;
    if (uVar8 != 2) goto LAB_0c89090c;
LAB_0c890adc:
    uVar8 = uVar8 ^ (uint)pbVar37[1] << 8;
  }
  else {
LAB_0c8908c6:
    uVar8 = *(uint *)(pbStack_54 + 4);
    pbVar37 = *(byte **)(pbStack_54 + 8);
    uVar18 = uVar8;
    pbVar7 = pbVar37;
    if (uVar8 < 4) goto LAB_0c890ad0;
LAB_0c8908d4:
    pbVar37 = pbVar7 + (uVar18 - 4 & 0xfffffffc) + 4;
    pbVar6 = pbVar7;
    uVar8 = uVar18;
    do {
      pbVar5 = pbVar6 + 4;
      uVar8 = uVar8 * 0x5bd1e995 ^
              (*(int *)pbVar6 * 0x5bd1e995 ^ (uint)(*(int *)pbVar6 * 0x5bd1e995) >> 0x18) *
              0x5bd1e995;
      pbVar6 = pbVar5;
    } while (pbVar5 != pbVar37);
    uVar27 = uVar18 & 3;
    if ((uVar18 & 3) == 2) goto LAB_0c890adc;
LAB_0c89090c:
    if (uVar27 == 3) {
      uVar8 = uVar8 ^ (uint)pbVar37[2] << 0x10 ^ (uint)pbVar37[1] << 8;
    }
    else if (uVar27 != 1) goto LAB_0c890920;
  }
  uVar8 = (*pbVar37 ^ uVar8) * 0x5bd1e995;
LAB_0c890920:
  if (pppppppuVar34 != (undefined4 *******)0x0) {
    uVar27 = (uVar8 ^ uVar8 >> 0xd) * 0x5bd1e995;
    uVar8 = (int)pppppppuVar34 - 1;
    pbStack_54 = (byte *)(uVar8 & (uint)pppppppuVar34);
    pppppppuVar36 = (undefined4 *******)(uVar27 ^ uVar27 >> 0xf);
    if (pbStack_54 == (byte *)0x0) {
      pppppppuVar31 = (undefined4 *******)((uint)pppppppuVar36 & uVar8);
    }
    else {
      pppppppuVar31 = pppppppuVar36;
      if (pppppppuVar34 <= pppppppuVar36) {
        pppppppuVar31 =
             (undefined4 *******)
             ((int)pppppppuVar36 - (int)pppppppuVar34 * ((uint)pppppppuVar36 / (uint)pppppppuVar34))
        ;
      }
    }
    piVar17 = *(int **)(*(int *)param_3 + (int)pppppppuVar31 * 4);
    if (piVar17 != (int *)0x0) {
      for (piVar17 = (int *)*piVar17; piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
        pppppppuVar20 = (undefined4 *******)piVar17[1];
        if (pppppppuVar36 == pppppppuVar20) {
LAB_0c890982:
          uVar27 = (uint)*(byte *)(piVar17 + 2);
          pbVar37 = (byte *)(piVar17 + 2);
          if ((int)(uVar27 << 0x1f) < 0) goto LAB_0c89098e;
LAB_0c890b0e:
          if (uVar18 == uVar27 >> 1) {
            if (uVar18 == 0) goto LAB_0c890b3a;
            pbVar5 = pbVar7 + -1;
            pbVar6 = pbVar37;
            while( true ) {
              pbVar6 = pbVar6 + 1;
              pbVar5 = pbVar5 + 1;
              if (*pbVar6 != *pbVar5) break;
              if (pbVar37 + ((uVar27 >> 1) - (int)pbVar6) == (byte *)0x0) goto LAB_0c890b3a;
            }
          }
        }
        else {
          if (pbStack_54 != (byte *)0x0) {
            do {
              if (pppppppuVar34 <= pppppppuVar20) {
                pppppppuVar20 =
                     (undefined4 *******)
                     ((int)pppppppuVar20 -
                     (int)pppppppuVar34 * ((uint)pppppppuVar20 / (uint)pppppppuVar34));
              }
              if (pppppppuVar31 != pppppppuVar20) {
                return;
              }
              piVar17 = (int *)*piVar17;
              if (piVar17 == (int *)0x0) {
                return;
              }
              pppppppuVar20 = (undefined4 *******)piVar17[1];
            } while (pppppppuVar36 != pppppppuVar20);
            goto LAB_0c890982;
          }
          do {
            if (pppppppuVar31 != (undefined4 *******)((uint)pppppppuVar20 & uVar8)) {
              return;
            }
            piVar17 = (int *)*piVar17;
            if (piVar17 == (int *)0x0) {
              return;
            }
            pppppppuVar20 = (undefined4 *******)piVar17[1];
          } while (pppppppuVar20 != pppppppuVar36);
          uVar27 = (uint)*(byte *)(piVar17 + 2);
          pbVar37 = (byte *)(piVar17 + 2);
          if (-1 < (int)(uVar27 << 0x1f)) goto LAB_0c890b0e;
LAB_0c89098e:
          if ((*(uint *)(pbVar37 + 4) == uVar18) &&
             (pbStack_58 = pbVar7, iVar4 = FUN_0c130b48(*(undefined4 *)(pbVar37 + 8),pbVar7,uVar18),
             pbVar7 = pbStack_58, iVar4 == 0)) {
LAB_0c890b3a:
            piVar13 = *(int **)(iStack_5c + 8);
            if (piVar13 == (int *)0x0) {
              return;
            }
            piVar17 = piVar17 + 6;
            do {
              piVar28 = *(int **)(pbVar37 + 0x10);
              piVar14 = piVar17;
              piVar29 = piVar17;
              if (piVar28 != (int *)0x0) {
                iVar4 = piVar28[4];
                do {
                  piVar14 = piVar28;
                  if (piVar13[2] < iVar4) {
                    piVar21 = (int *)*piVar28;
                    piVar29 = piVar28;
                  }
                  else {
                    if (piVar13[2] <= iVar4) {
                      if (*piVar29 != 0) goto LAB_0c890c58;
                      break;
                    }
                    piVar21 = (int *)piVar28[1];
                    piVar29 = piVar28 + 1;
                  }
                  if (piVar21 == (int *)0x0) break;
                  iVar4 = piVar21[4];
                  piVar28 = piVar21;
                } while( true );
              }
              piVar28 = (int *)FUN_0c689664(0x14);
              iVar4 = piVar13[2];
              *piVar28 = 0;
              piVar28[1] = 0;
              piVar28[4] = iVar4;
              piVar28[2] = (int)piVar14;
              *piVar29 = (int)piVar28;
              iVar4 = **(int **)(pbVar37 + 0xc);
              if (iVar4 != 0) {
                *(int *)(pbVar37 + 0xc) = iVar4;
                piVar28 = (int *)*piVar29;
              }
              piVar29 = *(int **)(pbVar37 + 0x10);
              bVar40 = piVar29 == piVar28;
              if (bVar40) {
                iVar4 = 1;
              }
              uVar16 = (undefined1)iVar4;
              if (!bVar40) {
                uVar16 = 0;
              }
              *(undefined1 *)(piVar28 + 3) = uVar16;
              if (!bVar40) {
                do {
                  piVar14 = (int *)piVar28[2];
                  if ((char)piVar14[3] != '\0') break;
                  piVar22 = (int *)piVar14[2];
                  piVar21 = (int *)*piVar22;
                  if (piVar14 == piVar21) {
                    piVar21 = (int *)piVar22[1];
                    if ((piVar21 == (int *)0x0) || ((char)piVar21[3] != '\0')) {
                      if ((int *)*piVar14 != piVar28) {
                        piVar29 = (int *)piVar14[1];
                        iVar4 = *piVar29;
                        piVar14[1] = iVar4;
                        if (iVar4 != 0) {
                          *(int **)(iVar4 + 8) = piVar14;
                          piVar22 = (int *)piVar14[2];
                        }
                        piVar29[2] = (int)piVar22;
                        piVar28 = (int *)*piVar22;
                        if (piVar14 == piVar28) {
                          *piVar22 = (int)piVar29;
                        }
                        if (piVar14 != piVar28) {
                          piVar22[1] = (int)piVar29;
                        }
                        *piVar29 = (int)piVar14;
                        piVar14[2] = (int)piVar29;
                        piVar22 = (int *)piVar29[2];
                        piVar14 = piVar29;
                      }
                      *(undefined1 *)(piVar14 + 3) = 1;
                      iVar15 = *piVar22;
                      *(undefined1 *)(piVar22 + 3) = 0;
                      iVar4 = *(int *)(iVar15 + 4);
                      *piVar22 = iVar4;
                      if (iVar4 != 0) {
                        *(int **)(iVar4 + 8) = piVar22;
                      }
                      piVar28 = (int *)piVar22[2];
                      *(int **)(iVar15 + 8) = piVar28;
                      piVar29 = (int *)*piVar28;
                      if (piVar29 == piVar22) {
                        *piVar28 = iVar15;
                      }
                      if (piVar29 != piVar22) {
                        piVar28[1] = iVar15;
                      }
                      *(int **)(iVar15 + 4) = piVar22;
                      piVar22[2] = iVar15;
                      break;
                    }
                  }
                  else if ((piVar21 == (int *)0x0) || ((char)piVar21[3] != '\0')) {
                    if ((int *)*piVar14 == piVar28) {
                      iVar4 = piVar28[1];
                      *piVar14 = iVar4;
                      if (iVar4 != 0) {
                        *(int **)(iVar4 + 8) = piVar14;
                        piVar22 = (int *)piVar14[2];
                      }
                      piVar28[2] = (int)piVar22;
                      piVar29 = (int *)*piVar22;
                      if (piVar14 == piVar29) {
                        *piVar22 = (int)piVar28;
                      }
                      if (piVar14 != piVar29) {
                        piVar22[1] = (int)piVar28;
                      }
                      piVar28[1] = (int)piVar14;
                      piVar14[2] = (int)piVar28;
                      piVar22 = (int *)piVar28[2];
                      piVar14 = piVar28;
                    }
                    *(undefined1 *)(piVar14 + 3) = 1;
                    piVar29 = (int *)piVar22[1];
                    *(undefined1 *)(piVar22 + 3) = 0;
                    iVar4 = *piVar29;
                    piVar22[1] = iVar4;
                    if (iVar4 != 0) {
                      *(int **)(iVar4 + 8) = piVar22;
                    }
                    puVar19 = (undefined4 *)piVar22[2];
                    piVar29[2] = (int)puVar19;
                    piVar28 = (int *)*puVar19;
                    if (piVar28 == piVar22) {
                      *puVar19 = piVar29;
                    }
                    if (piVar28 != piVar22) {
                      puVar19[1] = piVar29;
                    }
                    *piVar29 = (int)piVar22;
                    piVar22[2] = (int)piVar29;
                    *(int *)(pbVar37 + 0x14) = *(int *)(pbVar37 + 0x14) + 1;
                    goto LAB_0c890c58;
                  }
                  *(undefined1 *)(piVar14 + 3) = 1;
                  *(bool *)(piVar22 + 3) = piVar29 == piVar22;
                  *(undefined1 *)(piVar21 + 3) = 1;
                  piVar28 = piVar22;
                } while (piVar29 != piVar22);
              }
              *(int *)(pbVar37 + 0x14) = *(int *)(pbVar37 + 0x14) + 1;
LAB_0c890c58:
              piVar13 = (int *)*piVar13;
              if (piVar13 == (int *)0x0) {
                return;
              }
            } while( true );
          }
        }
      }
    }
  }
  return;
joined_r0x0c891756:
  if (pppppppuVar20 == pppppppuStack_184) goto LAB_0c891322;
LAB_0c891688:
  pppppppuVar34 = (undefined4 *******)*pppppppuVar20;
  pppppppuVar20 = pppppppuVar20 + 7;
  pppppppuVar26 = pppppppuRam2013d1c4;
  goto joined_r0x0c891632;
code_r0x0c891dc4:
  *pppppppuVar39 = *pppppppuVar36;
  in_r12 = (undefined4 *******)pppppppuRam2013d1c0[(int)pppppppuVar25];
  *pppppppuVar36 = *in_r12;
  *pppppppuRam2013d1c0[(int)pppppppuVar25] = pppppppuVar36;
  pppppppuVar33 = (undefined4 *******)*pppppppuVar39;
  goto joined_r0x0c891dac;
code_r0x0c891ae4:
  *pppppppuVar9 = *pppppppuVar36;
  *pppppppuVar36 = (undefined4 ******)*pppppppuRam2013d1c0[(int)pppppppuVar25];
  *pppppppuRam2013d1c0[(int)pppppppuVar25] = pppppppuVar36;
  pppppppuVar39 = (undefined4 *******)*pppppppuVar9;
  pppppppuVar36 = pppppppuVar9;
  goto joined_r0x0c891ad2;
code_r0x0c892198:
  *pppppppuVar36 = *pppppppuVar39;
  *pppppppuVar39 = (undefined4 ******)*pppppppuRam2013d1c0[(int)pppppppuVar9];
  *pppppppuRam2013d1c0[(int)pppppppuVar9] = pppppppuVar39;
  pppppppuVar20 = (undefined4 *******)*pppppppuVar36;
  goto joined_r0x0c892186;
code_r0x0c891984:
  *pppppppuVar26 = *pppppppuVar9;
  *pppppppuVar9 = (undefined4 ******)*(*pppppppuVar20)[(int)pppppppuVar25];
  pppppppuVar36 = (undefined4 *******)*pppppppuVar20;
  *pppppppuVar36[(int)pppppppuVar25] = pppppppuVar9;
  pppppppuVar9 = (undefined4 *******)*pppppppuVar26;
  goto joined_r0x0c891972;
code_r0x0c891c82:
  *pppppppuVar31 = *pppppppuVar39;
  in_r12 = (undefined4 *******)(*pppppppuVar20)[(int)pppppppuVar36];
  *pppppppuVar39 = *in_r12;
  pppppppuVar36 = (undefined4 *******)(*pppppppuVar20)[(int)pppppppuVar36];
  *pppppppuVar36 = pppppppuVar39;
  pppppppuVar39 = (undefined4 *******)*pppppppuVar31;
  goto joined_r0x0c891c60;
LAB_0c89158a:
  do {
    pppppppuVar36 = (undefined4 *******)(uStack_a0 << 0x1f);
    if (-1 < (int)pppppppuVar36) {
      if ((int)(uStack_bc << 0x1f) < 0) goto LAB_0c892a02;
LAB_0c89159e:
      pppppppuVar32 = (undefined4 *******)(uStack_d8 << 0x1f);
      if ((int)pppppppuVar32 < 0) goto LAB_0c892a1c;
LAB_0c8915a8:
      if ((int)ppppppuStack_f4 << 0x1f < 0) goto LAB_0c892a36;
LAB_0c8915b2:
      if ((int)(uStack_110 << 0x1f) < 0) goto LAB_0c892a50;
LAB_0c8915bc:
      pppppppuVar9 = (undefined4 *******)((uint)ppppppuRam2013d1b4 & 0xff);
      if ((int)pppppppuVar9 << 0x1f < 0) goto LAB_0c892a6a;
LAB_0c8915c6:
      auStack_11c = (undefined1  [4])ppppppuRam2013d1b4;
      pppppppuStack_118 = pppppppuRam2013d1b8;
      pppppppuStack_114 = pppppppuRam2013d1bc;
LAB_0c8915d4:
      pppppppuStack_184 = (undefined4 *******)auStack_11c;
      uVar38 = FUN_0c8cb898();
      FUN_0c88fa80(pppppppuStack_184,0x2013d1c0,uVar38);
      if ((int)auStack_11c << 0x1f < 0) {
        FUN_0c688864(pppppppuStack_114,(uint)auStack_11c & 0xfffffffe);
      }
      pppppppuVar32 = pppppppuRam2013d1bc;
      pppppppuVar34 = pppppppuRam2013d1b8;
      pppppppuVar9 = (undefined4 *******)((uint)ppppppuRam2013d1b4 & 0xff);
      pppppppuVar36 = (undefined4 *******)((int)pppppppuVar9 << 0x1f);
      if (-1 < (int)pppppppuVar36) {
        auStack_11c = (undefined1  [4])ppppppuRam2013d1b4;
        pppppppuStack_118 = pppppppuRam2013d1b8;
        pppppppuStack_114 = pppppppuRam2013d1bc;
        goto LAB_0c8915fe;
      }
      if (pppppppuRam2013d1b8 < (undefined4 *******)0xb) {
        auStack_11c[0] = (char)((int)pppppppuRam2013d1b8 << 1);
        pppppppuVar36 = (undefined4 *******)(auStack_11c + 1);
      }
      else {
        cVar41 = pppppppuRam2013d1b8 == (undefined4 *******)0xffffffef;
        pppppppuVar26 = (undefined4 *******)0x2013d1b4;
        if ((undefined4 *******)0xffffffef < pppppppuRam2013d1b8) goto LAB_0c892dec;
        pppppppuVar31 = pppppppuRam2013d1b8 + 4;
        pppppppuVar36 = (undefined4 *******)FUN_0c689664((uint)pppppppuVar31 & 0xfffffff0);
        auStack_11c = (undefined1  [4])((uint)pppppppuVar31 & 0xfffffff0 | 1);
        pppppppuStack_118 = pppppppuVar34;
        pppppppuStack_114 = pppppppuVar36;
      }
      func_0x0c4c7d80(pppppppuVar36,pppppppuVar32,(byte *)((int)pppppppuVar34 + 1));
LAB_0c8915fe:
      uVar38 = FUN_0c8cb898();
      FUN_0c890644(pppppppuStack_184,0x2013d1d4,uVar38);
      if ((int)auStack_11c << 0x1f < 0) {
        FUN_0c688864(pppppppuStack_114,(uint)auStack_11c & 0xfffffffe);
        return;
      }
      return;
    }
    FUN_0c688864(uStack_98,uStack_a0 & 0xfffffffe);
    if (-1 < (int)(uStack_bc << 0x1f)) goto LAB_0c89159e;
LAB_0c892a02:
    FUN_0c688864(uStack_b4,uStack_bc & 0xfffffffe);
    pppppppuVar32 = (undefined4 *******)(uStack_d8 << 0x1f);
    if (-1 < (int)pppppppuVar32) goto LAB_0c8915a8;
LAB_0c892a1c:
    FUN_0c688864(uStack_d0,uStack_d8 & 0xfffffffe);
    if (-1 < (int)ppppppuStack_f4 << 0x1f) goto LAB_0c8915b2;
LAB_0c892a36:
    FUN_0c688864(pppppppuStack_ec,(uint)ppppppuStack_f4 & 0xfffffffe);
    if (-1 < (int)(uStack_110 << 0x1f)) goto LAB_0c8915bc;
LAB_0c892a50:
    FUN_0c688864(uStack_108,uStack_110 & 0xfffffffe);
    pppppppuVar9 = (undefined4 *******)((uint)ppppppuRam2013d1b4 & 0xff);
    if (-1 < (int)pppppppuVar9 << 0x1f) goto LAB_0c8915c6;
LAB_0c892a6a:
    pppppppuVar39 = pppppppuRam2013d1bc;
    pppppppuVar34 = pppppppuRam2013d1b8;
    if (pppppppuRam2013d1b8 < (undefined4 *******)0xb) {
      auStack_11c[0] = (char)((int)pppppppuRam2013d1b8 << 1);
      pppppppuVar36 = (undefined4 *******)(auStack_11c + 1);
LAB_0c892a94:
      func_0x0c4c7d80(pppppppuVar36,pppppppuVar39,(byte *)((int)pppppppuVar34 + 1));
      goto LAB_0c8915d4;
    }
    cVar41 = pppppppuRam2013d1b8 == (undefined4 *******)0xffffffef;
    pppppppuVar26 = (undefined4 *******)0x2013d1b4;
    if (pppppppuRam2013d1b8 < (undefined4 *******)0xfffffff0) {
      pppppppuVar26 = pppppppuRam2013d1b8 + 4;
      pppppppuVar36 = (undefined4 *******)FUN_0c689664((uint)pppppppuVar26 & 0xfffffff0);
      auStack_11c = (undefined1  [4])((uint)pppppppuVar26 & 0xfffffff0 | 1);
      pppppppuStack_118 = pppppppuVar34;
      pppppppuStack_114 = pppppppuVar36;
      goto LAB_0c892a94;
    }
LAB_0c892dec:
    uVar45 = heapcheck();
    if (cVar41 == '\0') {
      pppppppuVar36 = (undefined4 *******)&stack0x00000124;
      goto LAB_0c892dae;
    }
    uVar45 = CONCAT44((int)((ulonglong)uVar45 >> 0x20),0x13);
    *(undefined4 ********)((int)pppppppuVar26 + 0x13) = pppppppuVar9;
code_r0x0c892d8a:
    uVar2 = CONCAT44(pppppppuVar32,pppppppuVar9);
    ppppppuVar35 = (undefined4 ******)((ulonglong)uVar45 >> 0x20);
    if (pppppppuVar34 == (undefined4 *******)0x0) {
      pppppppuVar26[(int)pppppppuVar9] = ppppppuVar35;
    }
    else {
      *ppppppuVar35 = *pppppppuVar32;
      *pppppppuVar32 = (undefined4 ******)*(*pppppppuVar20)[(int)pppppppuVar9];
      *(*pppppppuVar20)[(int)pppppppuVar9] = pppppppuVar32;
      uVar2 = uVar45;
    }
LAB_0c892da6:
    pppppppuVar32 = (undefined4 *******)*(undefined4 *)((ulonglong)uVar2 >> 0x20);
    pppppppuVar34 = in_r12;
    uVar45 = uVar2;
joined_r0x0c892daa:
    in_r12 = pppppppuVar34;
    if (pppppppuVar32 != (undefined4 *******)0x0) goto LAB_0c892dae;
LAB_0c89230e:
    pppppppuVar26 = (undefined4 *******)pppppppuVar20[1];
LAB_0c892312:
    pppppppuVar9 = (undefined4 *******)pppppppuVar31[1];
    ppppppuVar35 = *pppppppuVar20;
    pppppppuVar36 = (undefined4 *******)((uint)pppppppuVar26 & (uint)((int)pppppppuVar26 + -1));
    pppppppuVar32 = (undefined4 *******)((int)pppppppuVar26 + -1);
LAB_0c892322:
    if (pppppppuVar36 == (undefined4 *******)0x0) goto LAB_0c89242c;
    if (pppppppuVar26 <= pppppppuVar9) {
      pppppppuVar9 = (undefined4 *******)
                     ((int)pppppppuVar9 -
                     (int)pppppppuVar26 * ((uint)pppppppuVar9 / (uint)pppppppuVar26));
    }
    pppppuVar23 = ppppppuVar35[(int)pppppppuVar9];
    pppppppuStack_16c = pppppppuVar36;
    if (pppppuVar23 != (undefined4 *****)0x0) goto LAB_0c89233c;
LAB_0c89243a:
    *pppppppuVar31 = pppppppuVar20[2];
    pppppppuVar20[2] = pppppppuVar31;
    (*pppppppuVar20)[(int)pppppppuVar9] = (undefined4 *****)0x2013d1dc;
    if (*pppppppuVar31 != (undefined4 ******)0x0) {
      pppppppuVar36 = (undefined4 *******)(*pppppppuVar31)[1];
      if (pppppppuStack_16c == (undefined4 *******)0x0) {
        pppppppuVar36 = (undefined4 *******)((uint)pppppppuVar36 & (uint)pppppppuVar32);
      }
      else if (pppppppuVar26 <= pppppppuVar36) {
        pppppppuVar36 =
             (undefined4 *******)
             ((int)pppppppuVar36 - (int)pppppppuVar26 * ((uint)pppppppuVar36 / (uint)pppppppuVar26))
        ;
      }
      pppppppuStack_16c = (undefined4 *******)*pppppppuVar20;
      pppppppuStack_16c[(int)pppppppuVar36] = pppppppuVar31;
    }
LAB_0c892346:
    pppppppuVar20[3] = (undefined4 ******)((int)pppppppuVar20[3] + 1);
    pppppppuVar33 = pppppppuVar31;
LAB_0c891532:
    pppppppuVar31 = pppppppuVar34;
    if (pppppppuVar31 != (undefined4 *******)0x0) {
      pppppppuVar39 = pppppppuVar39 + 7;
      if ((undefined4 ********)pppppppuVar39 != &pppppppuStack_74) {
LAB_0c891450:
        pppppppuVar25 = pppppppuVar31 + 2;
        pppppppuVar31[2] = pppppppuVar39[-7];
        pppppppuVar31[3] = pppppppuVar39[-6];
        pppppppuVar31[4] = pppppppuVar39[-5];
        FUN_0c15daf8(pppppppuVar31 + 5,pppppppuVar39 + -4);
        pppppppuVar9 = (undefined4 *******)*pppppppuVar25;
        *(byte *)(pppppppuVar31 + 8) = *(byte *)(pppppppuVar39 + -1);
        pppppppuVar34 = (undefined4 *******)*pppppppuVar31;
        pppppppuVar31[1] = pppppppuVar9;
        pppppppuVar26 = (undefined4 *******)pppppppuVar20[1];
        pppppppuStack_184 = pppppppuVar39;
        if (pppppppuVar26 != (undefined4 *******)0x0) {
          in_r12 = (undefined4 *******)((int)pppppppuVar26 + -1);
          pppppppuVar36 = (undefined4 *******)((uint)pppppppuVar26 & (uint)in_r12);
          if (pppppppuVar36 == (undefined4 *******)0x0) {
            pppppppuVar30 = (undefined4 *******)((uint)pppppppuVar9 & (uint)in_r12);
LAB_0c8914a4:
            ppppppuVar35 = *pppppppuVar20;
            pppppuVar23 = ppppppuVar35[(int)pppppppuVar30];
          }
          else {
            pppppppuVar30 = pppppppuVar9;
            if (pppppppuVar9 < pppppppuVar26) goto LAB_0c8914a4;
            pppppppuVar30 =
                 (undefined4 *******)
                 ((int)pppppppuVar9 -
                 (int)pppppppuVar26 * ((uint)pppppppuVar9 / (uint)pppppppuVar26));
            ppppppuVar35 = *pppppppuVar20;
            pppppuVar23 = ppppppuVar35[(int)pppppppuVar30];
          }
          pppppppuVar32 = in_r12;
          if ((pppppuVar23 != (undefined4 *****)0x0) &&
             (ppppuVar10 = *pppppuVar23, ppppuVar10 != (undefined4 ****)0x0)) {
            pppppppuVar33 = pppppppuVar31;
            if (pppppppuVar36 != (undefined4 *******)0x0) {
              do {
                pppppppuVar24 = (undefined4 *******)ppppuVar10[1];
                if (pppppppuVar9 == pppppppuVar24) {
                  pppppppuStack_16c = (undefined4 *******)*pppppppuVar25;
                  if (pppppppuStack_16c == (undefined4 *******)ppppuVar10[2]) goto LAB_0c891532;
                }
                else {
                  if (pppppppuVar26 <= pppppppuVar24) {
                    pppppppuVar24 =
                         (undefined4 *******)
                         ((int)pppppppuVar24 -
                         (int)pppppppuVar26 * ((uint)pppppppuVar24 / (uint)pppppppuVar26));
                  }
                  if (pppppppuVar30 != pppppppuVar24) goto LAB_0c89235c;
                }
                ppppuVar10 = (undefined4 ****)*ppppuVar10;
                if (ppppuVar10 == (undefined4 ****)0x0) goto LAB_0c89235c;
              } while( true );
            }
            do {
              if (pppppppuVar9 == (undefined4 *******)ppppuVar10[1]) {
                pppppppuStack_16c = (undefined4 *******)ppppuVar10[2];
                if (pppppppuStack_16c == (undefined4 *******)*pppppppuVar25) goto LAB_0c891532;
                ppppuVar10 = (undefined4 ****)*ppppuVar10;
              }
              else {
                if (pppppppuVar30 != (undefined4 *******)((uint)in_r12 & (uint)ppppuVar10[1]))
                goto LAB_0c89235c;
                ppppuVar10 = (undefined4 ****)*ppppuVar10;
              }
              if (ppppuVar10 == (undefined4 ****)0x0) goto LAB_0c89235c;
            } while( true );
          }
          ppppppuVar12 = pppppppuVar20[4];
          fVar43 = (float)((int)pppppppuVar20[3] + 1);
          if ((int)((uint)((float)pppppppuVar26 * (float)ppppppuVar12 < fVar43) << 0x1f) < 0)
          goto LAB_0c892386;
          goto LAB_0c892322;
        }
        fVar42 = (float)FPRoundInt((float)((int)pppppppuVar20[3] + 1) / (float)pppppppuVar20[4],0x20
                                   ,1,0);
        pppppppuVar32 = (undefined4 *******)((uint)(0.0 < fVar42) * (int)fVar42);
        if (pppppppuVar32 < (undefined4 *******)0x2) {
          ppppppuVar12 = (undefined4 ******)FUN_0c689664(8);
          ppppppuVar35 = *pppppppuVar20;
          *pppppppuVar20 = ppppppuVar12;
          if (ppppppuVar35 != (undefined4 ******)0x0) {
            pppppppuVar32 = (undefined4 *******)0x2;
            goto LAB_0c892266;
          }
          pppppppuVar32 = (undefined4 *******)0x2;
          *ppppppuVar12 = (undefined4 *****)0x0;
          pppppppuVar20[1] = (undefined4 ******)0x2;
          goto LAB_0c892282;
        }
        if (pppppppuVar32 == (undefined4 *******)0x0) {
          pppppppuVar32 = (undefined4 *******)0x1;
        }
        pppppppuVar9 = (undefined4 *******)((int)pppppppuVar32 + -1);
        uVar8 = (uint)pppppppuVar9 & (uint)pppppppuVar32;
        pppppppuVar36 = pppppppuStack_16c;
        goto joined_r0x0c892248;
      }
      bVar1 = *(byte *)(pppppppuVar31 + 5);
      pppppppuVar36 = (undefined4 *******)*pppppppuVar31;
      while( true ) {
        pppppppuVar34 = pppppppuVar36;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(pppppppuVar31[7],(uint)pppppppuVar31[5] & 0xfffffffe);
          FUN_0c688864(pppppppuVar31,0x24);
        }
        else {
          FUN_0c688864(pppppppuVar31,0x24);
        }
        if (pppppppuVar34 == (undefined4 *******)0x0) break;
        bVar1 = *(byte *)(pppppppuVar34 + 5);
        pppppppuVar36 = (undefined4 *******)*pppppppuVar34;
        pppppppuVar31 = pppppppuVar34;
      }
    }
    pppppppuStack_16c = &ppppppuStack_90;
    pppppppuVar31 = pppppppuVar33;
  } while (pppppppuStack_184 == pppppppuStack_16c);
  goto LAB_0c891760;
LAB_0c892dae:
  pppppppuVar9 = (undefined4 *******)((uint)pppppppuVar32[1] & (uint)pppppppuVar36);
  uVar2 = CONCAT44(pppppppuVar32,pppppppuVar9);
  if (pppppppuVar9 != (undefined4 *******)uVar45) goto LAB_0c892d82;
  goto LAB_0c892da6;
LAB_0c892d82:
  pppppppuVar26 = (undefined4 *******)*pppppppuVar20;
  pppppppuVar34 = (undefined4 *******)pppppppuVar26[(int)pppppppuVar9];
  goto code_r0x0c892d8a;
LAB_0c89235c:
  ppppppuVar12 = pppppppuVar20[4];
  fVar43 = (float)((int)pppppppuVar20[3] + 1);
  fVar42 = (float)pppppppuVar26 * (float)ppppppuVar12;
  if (fVar43 == fVar42 || fVar43 < fVar42 != (NAN(fVar43) || NAN(fVar42))) {
    ppppppuVar35 = *pppppppuVar20;
    pppppppuVar36 = (undefined4 *******)((uint)pppppppuVar26 & (uint)in_r12);
    goto LAB_0c892322;
  }
LAB_0c892386:
  pppppppuVar33 = (undefined4 *******)((int)pppppppuVar26 * 2);
  if (pppppppuVar26 < (undefined4 *******)0x3) {
    fVar42 = (float)FPRoundInt(fVar43 / (float)ppppppuVar12,0x20,1,0);
    pppppppuVar32 = (undefined4 *******)((uint)(0.0 < fVar42) * (int)fVar42);
    if (pppppppuVar32 < (undefined4 *******)((int)pppppppuVar33 + 1)) {
      pppppppuVar32 = (undefined4 *******)((int)pppppppuVar33 + 1);
    }
    pppppppuVar9 = (undefined4 *******)((int)pppppppuVar32 + -1);
    uVar8 = (uint)pppppppuVar9 & (uint)pppppppuVar32;
joined_r0x0c892248:
    if (uVar8 == 0) goto LAB_0c89224c;
LAB_0c89268a:
    pppppppuVar32 = (undefined4 *******)FUN_0c14b6ec(pppppppuVar32);
    pppppppuVar26 = (undefined4 *******)pppppppuVar20[1];
LAB_0c8923ba:
    if (pppppppuVar26 < pppppppuVar32) goto LAB_0c89224c;
    if (pppppppuVar26 <= pppppppuVar32) goto LAB_0c892312;
  }
  else {
    fVar42 = (float)FPRoundInt(fVar43 / (float)ppppppuVar12,0x20,1,0);
    pppppppuVar9 = (undefined4 *******)((uint)(0.0 < fVar42) * (int)fVar42);
    if (pppppppuVar36 != (undefined4 *******)0x0) {
      pppppppuVar33 = (undefined4 *******)((int)pppppppuVar33 + 1);
    }
    pppppppuVar32 = pppppppuVar33;
    if (pppppppuVar33 < pppppppuVar9) {
      pppppppuVar32 = pppppppuVar9;
    }
    if (pppppppuVar32 != (undefined4 *******)0x1) {
      pppppppuVar9 = (undefined4 *******)((int)pppppppuVar32 + -1);
      if (((uint)pppppppuVar9 & (uint)pppppppuVar32) != 0) goto LAB_0c89268a;
      goto LAB_0c8923ba;
    }
    pppppppuVar32 = (undefined4 *******)0x2;
  }
  fVar42 = (float)FPRoundInt((float)pppppppuVar20[3] / (float)pppppppuVar20[4],0x20,1,0);
  pppppppuVar25 = (undefined4 *******)((uint)(0.0 < fVar42) * (int)fVar42);
  pppppppuVar33 = pppppppuVar32;
  if ((pppppppuVar26 < (undefined4 *******)0x3) ||
     (pppppppuVar9 = (undefined4 *******)((int)pppppppuVar26 + -1),
     ((uint)pppppppuVar9 & (uint)pppppppuVar26) != 0)) {
    pppppppuVar25 = (undefined4 *******)FUN_0c14b6ec();
    if (pppppppuVar25 <= pppppppuVar32) goto LAB_0c8923f8;
LAB_0c8926f8:
    pppppppuVar33 = pppppppuVar25;
    if (pppppppuVar26 <= pppppppuVar25) goto LAB_0c89230e;
  }
  else if (pppppppuVar25 < (undefined4 *******)0x2) {
    if (pppppppuVar32 < pppppppuVar25) {
      pppppppuVar33 = (undefined4 *******)0x1;
      goto LAB_0c892706;
    }
LAB_0c8923f8:
    if (pppppppuVar32 == (undefined4 *******)0x0) {
      ppppppuVar35 = *pppppppuVar20;
      *pppppppuVar20 = (undefined4 ******)0x0;
      if (ppppppuVar35 == (undefined4 ******)0x0) {
        pppppppuVar20[1] = (undefined4 ******)0x0;
        ppppppuVar35 = (undefined4 ******)0x0;
      }
      else {
        FUN_0c688864(ppppppuVar35,(int)pppppppuVar20[1] << 2);
        ppppppuVar35 = *pppppppuVar20;
        pppppppuVar20[1] = (undefined4 ******)0x0;
      }
      pppppppuVar26 = (undefined4 *******)0x0;
      pppppppuVar32 = (undefined4 *******)0xffffffff;
      pppppppuVar9 = (undefined4 *******)pppppppuVar31[1];
LAB_0c89242c:
      pppppppuVar9 = (undefined4 *******)((uint)pppppppuVar9 & (uint)pppppppuVar32);
      pppppuVar23 = ppppppuVar35[(int)pppppppuVar9];
      pppppppuStack_16c = (undefined4 *******)0x0;
      if (pppppuVar23 == (undefined4 *****)0x0) goto LAB_0c89243a;
LAB_0c89233c:
      pppppppuStack_16c = (undefined4 *******)*pppppuVar23;
      *pppppppuVar31 = pppppppuStack_16c;
      *pppppuVar23 = pppppppuVar31;
      goto LAB_0c892346;
    }
  }
  else {
    pppppppuVar9 = (undefined4 *******)(0x20 - LZCOUNT((byte *)((int)pppppppuVar25 + -1)));
    pppppppuVar25 = (undefined4 *******)(1 << ((uint)pppppppuVar9 & 0xff));
    if (pppppppuVar32 < pppppppuVar25) goto LAB_0c8926f8;
  }
  cVar41 = pppppppuVar33 == (undefined4 *******)0x40000000;
  if ((undefined4 *******)0x3fffffff < pppppppuVar33) goto LAB_0c892dec;
LAB_0c892706:
  ppppppuVar35 = (undefined4 ******)FUN_0c689664((int)pppppppuVar33 * 4);
  ppppppuVar12 = *pppppppuVar20;
  *pppppppuVar20 = ppppppuVar35;
  if (ppppppuVar12 == (undefined4 ******)0x0) {
    pppppppuVar20[1] = pppppppuVar33;
  }
  else {
    FUN_0c688864(ppppppuVar12,(int)pppppppuVar20[1] << 2);
    ppppppuVar35 = *pppppppuVar20;
    pppppppuVar20[1] = pppppppuVar33;
  }
  pppppppuVar36 = (undefined4 *******)0x0;
  *ppppppuVar35 = (undefined4 *****)0x0;
  if (pppppppuVar33 == (undefined4 *******)0x1) {
    ppppppuVar35 = pppppppuVar20[2];
    if (ppppppuVar35 == (undefined4 ******)0x0) goto LAB_0c89230e;
    pppppppuVar26 = (undefined4 *******)ppppppuVar35[1];
    goto LAB_0c892d6c;
  }
  iVar4 = 4;
  do {
    *(undefined4 *)((int)*pppppppuVar20 + iVar4) = 0;
    iVar4 = iVar4 + 4;
  } while ((int)pppppppuVar33 * 4 != iVar4);
  ppppppuVar35 = pppppppuVar20[2];
  if (ppppppuVar35 == (undefined4 ******)0x0) goto LAB_0c89230e;
  pppppppuVar36 = (undefined4 *******)((int)pppppppuVar33 + -1);
  pppppppuVar26 = (undefined4 *******)ppppppuVar35[1];
  if (((uint)pppppppuVar36 & (uint)pppppppuVar33) == 0) goto LAB_0c892d6c;
  if (pppppppuVar33 <= pppppppuVar26) {
    pppppppuVar26 =
         (undefined4 *******)
         ((int)pppppppuVar26 - (int)pppppppuVar33 * ((uint)pppppppuVar26 / (uint)pppppppuVar33));
  }
  (*pppppppuVar20)[(int)pppppppuVar26] = (undefined4 *****)0x2013d1dc;
LAB_0c892774:
  ppppppuVar12 = ppppppuVar35;
  pppppppuVar36 = pppppppuVar26;
  ppppppuVar35 = (undefined4 ******)*ppppppuVar12;
  if (ppppppuVar35 != (undefined4 ******)0x0) {
    while( true ) {
      pppppppuVar26 = (undefined4 *******)ppppppuVar35[1];
      if (pppppppuVar33 <= pppppppuVar26) {
        pppppppuVar26 =
             (undefined4 *******)
             ((int)pppppppuVar26 - (int)pppppppuVar33 * ((uint)pppppppuVar26 / (uint)pppppppuVar33))
        ;
      }
      if (pppppppuVar26 == pppppppuVar36) goto LAB_0c892774;
      if ((*pppppppuVar20)[(int)pppppppuVar26] == (undefined4 *****)0x0) break;
      *ppppppuVar12 = *ppppppuVar35;
      *ppppppuVar35 = (undefined4 *****)*(*pppppppuVar20)[(int)pppppppuVar26];
      *(*pppppppuVar20)[(int)pppppppuVar26] = ppppppuVar35;
      ppppppuVar35 = (undefined4 ******)*ppppppuVar12;
      if (ppppppuVar35 == (undefined4 ******)0x0) goto LAB_0c89230e;
    }
    (*pppppppuVar20)[(int)pppppppuVar26] = ppppppuVar12;
    goto LAB_0c892774;
  }
  goto LAB_0c89230e;
LAB_0c89224c:
  cVar41 = pppppppuVar32 == (undefined4 *******)0x40000000;
  if ((undefined4 *******)0x3fffffff < pppppppuVar32) goto LAB_0c892dec;
  ppppppuVar12 = (undefined4 ******)FUN_0c689664((int)pppppppuVar32 << 2);
  ppppppuVar35 = *pppppppuVar20;
  *pppppppuVar20 = ppppppuVar12;
  if (ppppppuVar35 != (undefined4 ******)0x0) {
LAB_0c892266:
    FUN_0c688864(ppppppuVar35,(int)pppppppuVar20[1] << 2);
    ppppppuVar12 = *pppppppuVar20;
  }
  pppppppuVar20[1] = pppppppuVar32;
  *ppppppuVar12 = (undefined4 *****)0x0;
  if (pppppppuVar32 == (undefined4 *******)0x1) {
    ppppppuVar35 = pppppppuVar20[2];
    if (ppppppuVar35 == (undefined4 ******)0x0) goto LAB_0c89230e;
    pbVar7 = (byte *)0x0;
    pppppppuVar36 = (undefined4 *******)ppppppuVar35[1];
    goto LAB_0c8928aa;
  }
LAB_0c892282:
  iVar4 = 4;
  do {
    *(undefined4 *)((int)*pppppppuVar20 + iVar4) = 0;
    iVar4 = iVar4 + 4;
  } while (iVar4 != (int)pppppppuVar32 * 4);
  ppppppuVar35 = pppppppuVar20[2];
  if (ppppppuVar35 == (undefined4 ******)0x0) goto LAB_0c89230e;
  pbVar7 = (byte *)((int)pppppppuVar32 + -1);
  pppppppuVar36 = (undefined4 *******)ppppppuVar35[1];
  if (((uint)pbVar7 & (uint)pppppppuVar32) == 0) goto LAB_0c8928aa;
  if (pppppppuVar32 <= pppppppuVar36) {
    pppppppuVar36 =
         (undefined4 *******)
         ((int)pppppppuVar36 - (int)pppppppuVar32 * ((uint)pppppppuVar36 / (uint)pppppppuVar32));
  }
  (*pppppppuVar20)[(int)pppppppuVar36] = (undefined4 *****)0x2013d1dc;
  ppppppuVar12 = (undefined4 ******)*ppppppuVar35;
  while (in_r12 = pppppppuVar34, ppppppuVar12 != (undefined4 ******)0x0) {
    pppppppuVar26 = (undefined4 *******)ppppppuVar12[1];
    if (pppppppuVar32 <= pppppppuVar26) {
      pppppppuVar26 =
           (undefined4 *******)
           ((int)pppppppuVar26 - (int)pppppppuVar32 * ((uint)pppppppuVar26 / (uint)pppppppuVar32));
    }
    if (pppppppuVar26 == pppppppuVar36) {
LAB_0c892306:
      ppppppuVar35 = ppppppuVar12;
      ppppppuVar12 = (undefined4 ******)*ppppppuVar12;
      pppppppuVar36 = pppppppuVar26;
    }
    else {
      if ((*pppppppuVar20)[(int)pppppppuVar26] == (undefined4 *****)0x0) {
        (*pppppppuVar20)[(int)pppppppuVar26] = ppppppuVar35;
        goto LAB_0c892306;
      }
      *ppppppuVar35 = *ppppppuVar12;
      *ppppppuVar12 = (undefined4 *****)*(*pppppppuVar20)[(int)pppppppuVar26];
      *(*pppppppuVar20)[(int)pppppppuVar26] = ppppppuVar12;
      ppppppuVar12 = (undefined4 ******)*ppppppuVar35;
    }
  }
  goto LAB_0c89230e;
LAB_0c8928aa:
  (*pppppppuVar20)[(uint)pppppppuVar36 & (uint)pbVar7] = (undefined4 *****)0x2013d1dc;
  uVar8 = (uint)pppppppuVar36 & (uint)pbVar7;
  ppppppuVar12 = (undefined4 ******)*ppppppuVar35;
  while (ppppppuVar11 = ppppppuVar12, in_r12 = pppppppuVar34, ppppppuVar11 != (undefined4 ******)0x0
        ) {
    uVar18 = (uint)ppppppuVar11[1] & (uint)pbVar7;
    if (uVar18 != uVar8) {
      if ((*pppppppuVar20)[uVar18] == (undefined4 *****)0x0) {
        (*pppppppuVar20)[uVar18] = ppppppuVar35;
      }
      else {
        *ppppppuVar35 = *ppppppuVar11;
        *ppppppuVar11 = (undefined4 *****)*(*pppppppuVar20)[uVar18];
        *(*pppppppuVar20)[uVar18] = ppppppuVar11;
        uVar18 = uVar8;
        ppppppuVar11 = ppppppuVar35;
      }
    }
    uVar8 = uVar18;
    ppppppuVar35 = ppppppuVar11;
    ppppppuVar12 = (undefined4 ******)*ppppppuVar11;
  }
  goto LAB_0c89230e;
LAB_0c892d6c:
  uVar45 = CONCAT44(ppppppuVar35,(uint)pppppppuVar26 & (uint)pppppppuVar36);
  (*pppppppuVar20)[(uint)pppppppuVar26 & (uint)pppppppuVar36] = (undefined4 *****)0x2013d1dc;
  pppppppuVar32 = (undefined4 *******)*ppppppuVar35;
  goto joined_r0x0c892daa;
}


