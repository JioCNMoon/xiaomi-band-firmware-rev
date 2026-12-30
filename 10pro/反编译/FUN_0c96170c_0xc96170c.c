// FUN_0c96170c @ 0xc96170c  (thumb)

/* WARNING: Instruction at (ram,0x0c962f64) overlaps instruction at (ram,0x0c962f62)
    */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c96170c(byte *param_1,int param_2,uint *******param_3)

{
  byte bVar1;
  uint uVar2;
  undefined1 auVar3 [4];
  undefined1 *puVar4;
  int iVar5;
  uint *******pppppppuVar6;
  uint ***pppuVar7;
  uint *******pppppppuVar8;
  byte *pbVar9;
  int *piVar10;
  uint **ppuVar11;
  uint **ppuVar12;
  uint ******ppppppuVar13;
  uint uVar14;
  undefined1 uVar15;
  byte *pbVar16;
  uint *puVar17;
  uint *******pppppppuVar18;
  uint ****ppppuVar19;
  uint ***pppuVar20;
  uint ***pppuVar21;
  uint *******pppppppuVar22;
  uint ******ppppppuVar23;
  uint ******ppppppuVar24;
  uint ******ppppppuVar25;
  uint ****ppppuVar26;
  int iVar27;
  uint uVar28;
  uint ****ppppuVar29;
  uint ***pppuVar30;
  uint ****ppppuVar31;
  undefined4 *puVar32;
  undefined4 *puVar33;
  int *piVar34;
  uint *****pppppuVar35;
  uint *******pppppppuVar36;
  uint ****ppppuVar37;
  uint ****ppppuVar38;
  uint *******pppppppuVar39;
  uint ******ppppppuVar40;
  uint *******pppppppuVar41;
  uint ***pppuVar42;
  uint *******unaff_r10;
  uint ******ppppppuVar43;
  uint *******pppppppuVar44;
  uint *******pppppppuVar45;
  undefined4 uVar46;
  char cVar47;
  bool bVar48;
  char cVar49;
  undefined4 in_cr4;
  uint ******ppppppuVar50;
  float fVar51;
  float fVar52;
  uint *******pppppppuVar53;
  undefined8 uVar54;
  int *piStack_114;
  int iStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  uint *******pppppppuStack_104;
  undefined1 *puStack_100;
  undefined4 uStack_fc;
  undefined1 auStack_f8 [4];
  undefined1 auStack_f4 [4];
  uint *******pppppppuStack_f0;
  uint ******ppppppuStack_ec;
  uint *******pppppppuStack_e8;
  uint *******pppppppuStack_e4;
  uint ******ppppppuStack_e0;
  undefined1 *puStack_dc;
  uint *******pppppppuStack_d8;
  undefined4 uStack_d4;
  uint *******pppppppuStack_d0;
  uint *******pppppppuStack_cc;
  uint *******pppppppuStack_c8;
  int iStack_c4;
  uint *******pppppppuStack_c0;
  byte *pbStack_bc;
  uint *******pppppppuStack_b4;
  uint ******ppppppuStack_b0;
  uint *****pppppuStack_ac;
  undefined1 auStack_a8 [4];
  uint *******pppppppuStack_a4;
  uint *******pppppppuStack_a0;
  uint *******pppppppuStack_9c;
  uint ******ppppppuStack_98;
  uint *****pppppuStack_94;
  uint *******pppppppuStack_8c;
  uint *******pppppppuStack_88;
  uint *******pppppppuStack_84;
  undefined1 *puStack_80;
  uint *******pppppppuStack_7c;
  uint *******pppppppuStack_78;
  uint *******pppppppuStack_74;
  uint *******pppppppuStack_70;
  undefined4 uStack_6c;
  uint *******pppppppuStack_68;
  uint *******pppppppuStack_64;
  uint *******pppppppuStack_60;
  int iStack_5c;
  uint *******pppppppuStack_58;
  byte *pbStack_54;
  uint *******pppppppuStack_4c;
  uint *******pppppppuStack_48;
  uint ******ppppppuStack_44;
  undefined1 auStack_40 [4];
  uint *******pppppppuStack_3c;
  uint *******pppppppuStack_38;
  uint *******pppppppuStack_34;
  uint *******pppppppuStack_30;
  uint ******ppppppuStack_2c;
  
  bVar1 = *param_1;
  iStack_5c = param_2;
  pppppppuVar6 = (uint *******)(bVar1 & 1);
  if ((bVar1 & 1) == 0) {
    pppppppuVar41 = (uint *******)(uint)(bVar1 >> 1);
    pppppppuVar44 = (uint *******)(param_1 + 1);
  }
  else {
    pppppppuVar41 = *(uint ********)(param_1 + 4);
    pppppppuVar44 = *(uint ********)(param_1 + 8);
  }
  pbStack_54 = param_1;
  pppppppuVar8 = pppppppuVar41;
  pppppppuVar39 = pppppppuVar41;
  pppppppuVar36 = pppppppuVar44;
  if ((uint *******)0x3 < pppppppuVar41) {
    pppppppuVar36 =
         (uint *******)(((uint)(pppppppuVar41 + -1) & 0xfffffffc) + 4 + (int)pppppppuVar44);
    pppppppuVar39 = pppppppuVar44;
    do {
      pppppppuVar53 = pppppppuVar39 + 1;
      pppppppuVar8 = (uint *******)
                     ((int)pppppppuVar8 * 0x5bd1e995 ^
                     ((int)*pppppppuVar39 * 0x5bd1e995 ^
                     (uint)((int)*pppppppuVar39 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
      pppppppuVar39 = pppppppuVar53;
    } while (pppppppuVar53 != pppppppuVar36);
    pppppppuVar39 = (uint *******)((uint)pppppppuVar41 & 3);
  }
  if (pppppppuVar39 == (uint *******)0x2) {
LAB_0c961a82:
    pppppppuVar8 = (uint *******)((uint)pppppppuVar8 ^ (uint)*(byte *)((int)pppppppuVar36 + 1) << 8)
    ;
LAB_0c961a88:
    pppppppuVar39 = (uint *******)param_3[1];
    pppppppuVar8 = (uint *******)(((uint)*(byte *)pppppppuVar36 ^ (uint)pppppppuVar8) * 0x5bd1e995);
  }
  else {
    if (pppppppuVar39 == (uint *******)0x3) {
      pppppppuVar8 = (uint *******)
                     ((uint)pppppppuVar8 ^ (uint)*(byte *)((int)pppppppuVar36 + 2) << 0x10);
      goto LAB_0c961a82;
    }
    if (pppppppuVar39 == (uint *******)0x1) goto LAB_0c961a88;
    pppppppuVar39 = (uint *******)param_3[1];
  }
  pppppppuVar53 = pppppppuVar44;
  if (pppppppuVar39 != (uint *******)0x0) {
    pppppppuVar8 = (uint *******)((uint)pppppppuVar8 ^ (uint)pppppppuVar8 >> 0xd);
    pppppppuVar45 = (uint *******)((int)pppppppuVar39 + -1);
    pppppppuVar22 =
         (uint *******)
         ((int)pppppppuVar8 * 0x5bd1e995 ^ (uint)((int)pppppppuVar8 * 0x5bd1e995) >> 0xf);
    pppppppuStack_58 = (uint *******)((uint)pppppppuVar39 & (uint)pppppppuVar45);
    if ((uint *******)((uint)pppppppuVar39 & (uint)pppppppuVar45) == (uint *******)0x0) {
      unaff_r10 = (uint *******)((uint)pppppppuVar22 & (uint)pppppppuVar45);
    }
    else {
      unaff_r10 = pppppppuVar22;
      if (pppppppuVar39 <= pppppppuVar22) {
        unaff_r10 = (uint *******)
                    ((int)pppppppuVar22 -
                    (int)pppppppuVar39 * ((uint)pppppppuVar22 / (uint)pppppppuVar39));
      }
    }
    if (((*param_3)[(int)unaff_r10] != (uint *****)0x0) &&
       (pppppppuVar36 = (uint *******)*(*param_3)[(int)unaff_r10],
       pppppppuVar36 != (uint *******)0x0)) {
      pppppppuStack_64 = param_3;
      pppppppuStack_60 = pppppppuVar6;
      do {
        pppppppuVar18 = (uint *******)pppppppuVar36[1];
        pppppppuVar53 = pppppppuVar45;
        if (pppppppuVar22 == pppppppuVar18) {
LAB_0c961b06:
          uVar28 = (uint)*(byte *)(pppppppuVar36 + 2);
          pppppppuVar6 = pppppppuVar36 + 2;
          pppppppuVar8 = (uint *******)(uVar28 << 0x1f);
          if ((int)pppppppuVar8 < 0) goto LAB_0c961b10;
LAB_0c961b50:
          if (pppppppuVar41 == (uint *******)(uVar28 >> 1)) {
            if (pppppppuVar41 != (uint *******)0x0) {
              pbVar16 = (byte *)((int)pppppppuVar44 + -1);
              pppppppuVar18 = pppppppuVar6;
              while( true ) {
                pppppppuVar18 = (uint *******)((int)pppppppuVar18 + 1);
                pbVar16 = pbVar16 + 1;
                pppppppuVar8 = (uint *******)(uint)*pbVar16;
                if ((uint *******)(uint)*(byte *)pppppppuVar18 != pppppppuVar8) break;
                if ((byte *)((int)pppppppuVar6 + ((uVar28 >> 1) - (int)pppppppuVar18)) ==
                    (byte *)0x0) goto LAB_0c961b7a;
              }
              goto LAB_0c961b26;
            }
            goto LAB_0c961b7a;
          }
        }
        else {
          pppppppuVar8 = pppppppuStack_58;
          pppppppuVar6 = pppppppuStack_60;
          param_3 = pppppppuStack_64;
          if (pppppppuStack_58 != (uint *******)0x0) {
            do {
              if (pppppppuVar39 <= pppppppuVar18) {
                pppppppuVar8 = (uint *******)((uint)pppppppuVar18 / (uint)pppppppuVar39);
                pppppppuVar18 =
                     (uint *******)((int)pppppppuVar18 - (int)pppppppuVar39 * (int)pppppppuVar8);
              }
              if ((unaff_r10 != pppppppuVar18) ||
                 (pppppppuVar36 = (uint *******)*pppppppuVar36, pppppppuVar36 == (uint *******)0x0))
              goto LAB_0c961788;
              pppppppuVar18 = (uint *******)pppppppuVar36[1];
            } while (pppppppuVar22 != pppppppuVar18);
            goto LAB_0c961b06;
          }
          do {
            if ((unaff_r10 != (uint *******)((uint)pppppppuVar45 & (uint)pppppppuVar18)) ||
               (pppppppuVar36 = (uint *******)*pppppppuVar36, pppppppuVar36 == (uint *******)0x0))
            goto LAB_0c961788;
            pppppppuVar18 = (uint *******)pppppppuVar36[1];
          } while (pppppppuVar22 != pppppppuVar18);
          uVar28 = (uint)*(byte *)(pppppppuVar36 + 2);
          pppppppuVar6 = pppppppuVar36 + 2;
          pppppppuVar8 = (uint *******)(uVar28 << 0x1f);
          if (-1 < (int)pppppppuVar8) goto LAB_0c961b50;
LAB_0c961b10:
          if (((uint *******)pppppppuVar6[1] == pppppppuVar41) &&
             (pppppppuVar8 = pppppppuVar41, iVar5 = FUN_0c130b48(pppppppuVar6[2],pppppppuVar44),
             iVar5 == 0)) {
LAB_0c961b7a:
            param_3 = pppppppuStack_64;
            if (pppppppuStack_60 == (uint *******)0x0) goto LAB_0c961b84;
            goto LAB_0c96198e;
          }
        }
LAB_0c961b26:
        pppppppuVar36 = (uint *******)*pppppppuVar36;
        pppppppuVar6 = pppppppuStack_60;
        param_3 = pppppppuStack_64;
      } while (pppppppuVar36 != (uint *******)0x0);
    }
  }
LAB_0c961788:
  pppppppuVar41 = (uint *******)&pppppppuStack_48;
  pppppppuStack_4c = pppppppuVar41;
  pppppppuStack_48 = (uint *******)0x0;
  ppppppuStack_44 = (uint ******)0x0;
  if (pppppppuVar6 != (uint *******)0x0) {
    pppppppuVar44 = *(uint ********)(pbStack_54 + 4);
    pppppppuVar6 = *(uint ********)(pbStack_54 + 8);
    if (pppppppuVar44 < (uint *******)0xb) {
      auStack_40[0] = (char)((int)pppppppuVar44 << 1);
      pppppppuVar8 = (uint *******)(auStack_40 + 1);
LAB_0c961e22:
      pppppppuVar39 = pppppppuStack_4c;
      func_0x0ca00680(pppppppuVar8,pppppppuVar6,(byte *)((int)pppppppuVar44 + 1));
      goto LAB_0c9617a8;
    }
    if (pppppppuVar44 < (uint *******)0xfffffff0) {
      pppppppuVar8 = (uint *******)FUN_0c689664((uint)(pppppppuVar44 + 4) & 0xfffffff0);
      auStack_40 = (undefined1  [4])((uint)(pppppppuVar44 + 4) & 0xfffffff0 | 1);
      pppppppuStack_3c = pppppppuVar44;
      pppppppuStack_38 = pppppppuVar8;
      goto LAB_0c961e22;
    }
LAB_0c9622cc:
    uVar46 = 0xc9622d1;
    uVar54 = heapcheck();
    pbStack_bc = (byte *)uVar54;
    uStack_6c = uVar46;
    pppppppuStack_70 = pppppppuVar53;
    pppppppuStack_74 = unaff_r10;
    pppppppuStack_78 = pppppppuVar6;
    pppppppuStack_7c = pppppppuVar44;
    puStack_80 = (undefined1 *)&pppppppuStack_68;
    pppppppuStack_84 = pppppppuVar36;
    pppppppuStack_88 = param_3;
    pppppppuStack_8c = pppppppuVar41;
    bVar1 = *pbStack_bc;
    iStack_c4 = (int)((ulonglong)uVar54 >> 0x20);
    pppppppuVar6 = (uint *******)(bVar1 & 1);
    if ((bVar1 & 1) == 0) {
      pppppppuVar41 = (uint *******)(uint)(bVar1 >> 1);
      ppppppuVar50 = (uint ******)(pbStack_bc + 1);
    }
    else {
      pppppppuVar41 = *(uint ********)(pbStack_bc + 4);
      ppppppuVar50 = *(uint *******)(pbStack_bc + 8);
    }
    pppppppuVar44 = pppppppuVar41;
    pppppppuVar39 = pppppppuVar41;
    ppppppuVar13 = ppppppuVar50;
    if ((uint *******)0x3 < pppppppuVar41) {
      ppppppuVar13 = (uint ******)
                     (((uint)(pppppppuVar41 + -1) & 0xfffffffc) + 4 + (int)ppppppuVar50);
      ppppppuVar40 = ppppppuVar50;
      do {
        ppppppuVar23 = ppppppuVar40 + 1;
        pppppppuVar44 =
             (uint *******)
             ((int)pppppppuVar44 * 0x5bd1e995 ^
             ((int)*ppppppuVar40 * 0x5bd1e995 ^ (uint)((int)*ppppppuVar40 * 0x5bd1e995) >> 0x18) *
             0x5bd1e995);
        ppppppuVar40 = ppppppuVar23;
      } while (ppppppuVar23 != ppppppuVar13);
      pppppppuVar39 = (uint *******)((uint)pppppppuVar41 & 3);
    }
    if (pppppppuVar39 == (uint *******)0x2) {
LAB_0c962646:
      pppppppuVar44 =
           (uint *******)((uint)pppppppuVar44 ^ (uint)*(byte *)((int)ppppppuVar13 + 1) << 8);
LAB_0c96264c:
      ppppppuVar40 = pppppppuVar8[1];
      pppppppuVar44 =
           (uint *******)(((uint)*(byte *)ppppppuVar13 ^ (uint)pppppppuVar44) * 0x5bd1e995);
    }
    else {
      if (pppppppuVar39 == (uint *******)0x3) {
        pppppppuVar44 =
             (uint *******)((uint)pppppppuVar44 ^ (uint)*(byte *)((int)ppppppuVar13 + 2) << 0x10);
        goto LAB_0c962646;
      }
      if (pppppppuVar39 == (uint *******)0x1) goto LAB_0c96264c;
      ppppppuVar40 = pppppppuVar8[1];
    }
    if (ppppppuVar40 != (uint ******)0x0) {
      pppppppuVar44 = (uint *******)((uint)pppppppuVar44 ^ (uint)pppppppuVar44 >> 0xd);
      uVar28 = (int)ppppppuVar40 - 1;
      ppppppuVar23 = (uint ******)
                     ((int)pppppppuVar44 * 0x5bd1e995 ^
                     (uint)((int)pppppppuVar44 * 0x5bd1e995) >> 0xf);
      pppppppuStack_c0 = (uint *******)((uint)ppppppuVar40 & uVar28);
      if ((uint *******)((uint)ppppppuVar40 & uVar28) == (uint *******)0x0) {
        ppppppuVar43 = (uint ******)((uint)ppppppuVar23 & uVar28);
      }
      else {
        ppppppuVar43 = ppppppuVar23;
        if (ppppppuVar40 <= ppppppuVar23) {
          ppppppuVar43 = (uint ******)
                         ((int)ppppppuVar23 -
                         (int)ppppppuVar40 * ((uint)ppppppuVar23 / (uint)ppppppuVar40));
        }
      }
      if (((*pppppppuVar8)[(int)ppppppuVar43] != (uint *****)0x0) &&
         (ppppppuVar13 = (uint ******)*(*pppppppuVar8)[(int)ppppppuVar43],
         ppppppuVar13 != (uint ******)0x0)) {
        pppppppuStack_cc = pppppppuVar8;
        pppppppuStack_c8 = pppppppuVar6;
        do {
          ppppppuVar24 = (uint ******)ppppppuVar13[1];
          if (ppppppuVar23 == ppppppuVar24) {
LAB_0c9626ca:
            uVar14 = (uint)*(byte *)(ppppppuVar13 + 2);
            ppppppuVar24 = ppppppuVar13 + 2;
            pppppppuVar44 = (uint *******)(uVar14 << 0x1f);
            if ((int)pppppppuVar44 < 0) goto LAB_0c9626d4;
LAB_0c962714:
            if (pppppppuVar41 == (uint *******)(uVar14 >> 1)) {
              if (pppppppuVar41 != (uint *******)0x0) {
                pbVar16 = (byte *)((int)ppppppuVar50 + -1);
                ppppppuVar25 = ppppppuVar24;
                while( true ) {
                  ppppppuVar25 = (uint ******)((int)ppppppuVar25 + 1);
                  pbVar16 = pbVar16 + 1;
                  pppppppuVar44 = (uint *******)(uint)*pbVar16;
                  if ((uint *******)(uint)*(byte *)ppppppuVar25 != pppppppuVar44) break;
                  if ((byte *)((int)ppppppuVar24 + ((uVar14 >> 1) - (int)ppppppuVar25)) ==
                      (byte *)0x0) goto LAB_0c96273e;
                }
                goto LAB_0c9626ea;
              }
              goto LAB_0c96273e;
            }
          }
          else {
            pppppppuVar44 = pppppppuStack_c0;
            pppppppuVar6 = pppppppuStack_c8;
            pppppppuVar8 = pppppppuStack_cc;
            if (pppppppuStack_c0 != (uint *******)0x0) {
              do {
                if (ppppppuVar40 <= ppppppuVar24) {
                  pppppppuVar44 = (uint *******)((uint)ppppppuVar24 / (uint)ppppppuVar40);
                  ppppppuVar24 = (uint ******)
                                 ((int)ppppppuVar24 - (int)ppppppuVar40 * (int)pppppppuVar44);
                }
                if ((ppppppuVar43 != ppppppuVar24) ||
                   (ppppppuVar13 = (uint ******)*ppppppuVar13, ppppppuVar13 == (uint ******)0x0))
                goto LAB_0c96234c;
                ppppppuVar24 = (uint ******)ppppppuVar13[1];
              } while (ppppppuVar23 != ppppppuVar24);
              goto LAB_0c9626ca;
            }
            do {
              if ((ppppppuVar43 != (uint ******)(uVar28 & (uint)ppppppuVar24)) ||
                 (ppppppuVar13 = (uint ******)*ppppppuVar13, ppppppuVar13 == (uint ******)0x0))
              goto LAB_0c96234c;
              ppppppuVar24 = (uint ******)ppppppuVar13[1];
            } while (ppppppuVar23 != ppppppuVar24);
            uVar14 = (uint)*(byte *)(ppppppuVar13 + 2);
            ppppppuVar24 = ppppppuVar13 + 2;
            pppppppuVar44 = (uint *******)(uVar14 << 0x1f);
            if (-1 < (int)pppppppuVar44) goto LAB_0c962714;
LAB_0c9626d4:
            if (((uint *******)ppppppuVar24[1] == pppppppuVar41) &&
               (pppppppuVar44 = pppppppuVar41, iVar5 = FUN_0c130b48(ppppppuVar24[2],ppppppuVar50),
               iVar5 == 0)) {
LAB_0c96273e:
              pppppppuVar8 = pppppppuStack_cc;
              if (pppppppuStack_c8 == (uint *******)0x0) goto LAB_0c962748;
              goto LAB_0c962552;
            }
          }
LAB_0c9626ea:
          ppppppuVar13 = (uint ******)*ppppppuVar13;
          pppppppuVar6 = pppppppuStack_c8;
          pppppppuVar8 = pppppppuStack_cc;
        } while (ppppppuVar13 != (uint ******)0x0);
      }
    }
LAB_0c96234c:
    pppppppuVar41 = &ppppppuStack_b0;
    pppppppuStack_b4 = pppppppuVar41;
    ppppppuStack_b0 = (uint ******)0x0;
    pppppuStack_ac = (uint *****)0x0;
    if (pppppppuVar6 == (uint *******)0x0) {
      auStack_a8 = (undefined1  [4])*(uint ******)pbStack_bc;
      pppppppuStack_a4 = *(uint ********)(pbStack_bc + 4);
      pppppppuStack_a0 = *(uint ********)(pbStack_bc + 8);
      pppppppuVar36 = pppppppuVar41;
    }
    else {
      pppppppuVar39 = *(uint ********)(pbStack_bc + 4);
      pppppppuVar6 = *(uint ********)(pbStack_bc + 8);
      if (pppppppuVar39 < (uint *******)0xb) {
        auStack_a8[0] = (char)((int)pppppppuVar39 << 1);
        pppppppuVar44 = (uint *******)(auStack_a8 + 1);
      }
      else {
        if ((uint *******)0xffffffef < pppppppuVar39) goto LAB_0c962e90;
        pppppppuVar44 = (uint *******)FUN_0c689664((uint)(pppppppuVar39 + 4) & 0xfffffff0);
        auStack_a8 = (undefined1  [4])((uint)(pppppppuVar39 + 4) & 0xfffffff0 | 1);
        pppppppuStack_a4 = pppppppuVar39;
        pppppppuStack_a0 = pppppppuVar44;
      }
      pppppppuVar36 = pppppppuStack_b4;
      func_0x0ca00680(pppppppuVar44,pppppppuVar6,(byte *)((int)pppppppuVar39 + 1));
    }
    pppppppuStack_9c = pppppppuVar36;
    ppppppuStack_98 = ppppppuStack_b0;
    pppppuStack_94 = pppppuStack_ac;
    if (pppppuStack_ac == (uint *****)0x0) {
      pppppppuStack_d0 = &ppppppuStack_98;
      pppppppuStack_9c = &ppppppuStack_98;
    }
    else {
      ppppppuStack_b0[2] = (uint *****)&ppppppuStack_98;
      pppppppuStack_d0 = &ppppppuStack_98;
      pppppppuStack_b4 = pppppppuVar41;
      ppppppuStack_b0 = (uint ******)0x0;
      pppppuStack_ac = (uint *****)0x0;
    }
    bVar48 = ((uint)auStack_a8 & 1) == 0;
    bVar1 = auStack_a8[0];
    if (bVar48) {
      bVar1 = auStack_a8[0] >> 1;
    }
    pppppppuVar6 = pppppppuStack_a4;
    pppppppuVar36 = pppppppuStack_a0;
    if (bVar48) {
      pppppppuVar6 = (uint *******)(uint)bVar1;
      pppppppuVar36 = (uint *******)(auStack_a8 + 1);
    }
    pppppppuVar44 = pppppppuVar6;
    pppppppuVar41 = pppppppuVar6;
    pppppppuVar39 = pppppppuVar36;
    if ((uint *******)0x3 < pppppppuVar6) {
      pppppppuVar39 =
           (uint *******)(((uint)(pppppppuVar6 + -1) & 0xfffffffc) + 4 + (int)pppppppuVar36);
      pppppppuVar44 = pppppppuVar36;
      do {
        pppppppuVar53 = pppppppuVar44 + 1;
        pppppppuVar41 =
             (uint *******)
             (((int)*pppppppuVar44 * 0x5bd1e995 ^ (uint)((int)*pppppppuVar44 * 0x5bd1e995) >> 0x18)
              * 0x5bd1e995 ^ (int)pppppppuVar41 * 0x5bd1e995);
        pppppppuVar44 = pppppppuVar53;
      } while (pppppppuVar53 != pppppppuVar39);
      pppppppuVar44 = (uint *******)((uint)pppppppuVar6 & 3);
    }
    if (pppppppuVar44 == (uint *******)0x2) {
LAB_0c9629f8:
      pppppppuVar41 =
           (uint *******)((uint)pppppppuVar41 ^ (uint)*(byte *)((int)pppppppuVar39 + 1) << 8);
LAB_0c9623ec:
      pppppppuVar44 = (uint *******)((uint)*(byte *)pppppppuVar39 ^ (uint)pppppppuVar41);
      pppppppuVar41 = (uint *******)((int)pppppppuVar44 * 0x5bd1e995);
    }
    else {
      if (pppppppuVar44 == (uint *******)0x3) {
        pppppppuVar41 =
             (uint *******)((uint)pppppppuVar41 ^ (uint)*(byte *)((int)pppppppuVar39 + 2) << 0x10);
        goto LAB_0c9629f8;
      }
      if (pppppppuVar44 == (uint *******)0x1) goto LAB_0c9623ec;
    }
    pppppppuVar39 = (uint *******)pppppppuVar8[1];
    uVar28 = ((uint)pppppppuVar41 ^ (uint)pppppppuVar41 >> 0xd) * 0x5bd1e995;
    pppppppuVar41 = (uint *******)(uVar28 ^ uVar28 >> 0xf);
    if (pppppppuVar39 == (uint *******)0x0) {
      pppppppuStack_c8 = (uint *******)0x0;
    }
    else {
      pbVar16 = (byte *)((int)pppppppuVar39 + -1);
      pppppppuStack_cc = (uint *******)((uint)pppppppuVar39 & (uint)pbVar16);
      if ((uint *******)((uint)pppppppuVar39 & (uint)pbVar16) == (uint *******)0x0) {
        pppppppuVar53 = (uint *******)((uint)pppppppuVar41 & (uint)pbVar16);
      }
      else {
        pppppppuVar53 = pppppppuVar41;
        if (pppppppuVar39 <= pppppppuVar41) {
          pppppppuVar53 =
               (uint *******)
               ((int)pppppppuVar41 -
               (int)pppppppuVar39 * ((uint)pppppppuVar41 / (uint)pppppppuVar39));
        }
      }
      pppppppuVar44 = (uint *******)((int)pppppppuVar53 << 2);
      pppppppuStack_c8 = pppppppuVar44;
      if (((*pppppppuVar8)[(int)pppppppuVar53] != (uint *****)0x0) &&
         (ppppuVar37 = *(*pppppppuVar8)[(int)pppppppuVar53], ppppuVar37 != (uint ****)0x0)) {
        pppppppuStack_c0 = pppppppuVar8;
        do {
          pppppppuVar22 = (uint *******)ppppuVar37[1];
          pppppppuVar8 = pppppppuStack_c0;
          if (pppppppuVar41 == pppppppuVar22) {
LAB_0c962462:
            uVar28 = (uint)*(byte *)(ppppuVar37 + 2);
            ppppuVar38 = ppppuVar37 + 2;
            if ((int)(uVar28 << 0x1f) < 0) goto LAB_0c96246e;
LAB_0c962978:
            if (pppppppuVar6 == (uint *******)(uVar28 >> 1)) {
              if (pppppppuVar6 == (uint *******)0x0) goto LAB_0c962526;
              pbVar9 = (byte *)((int)pppppppuVar36 + -1);
              ppppuVar26 = ppppuVar38;
              while( true ) {
                ppppuVar26 = (uint ****)((int)ppppuVar26 + 1);
                pbVar9 = pbVar9 + 1;
                pppppppuVar44 = (uint *******)(uint)*pbVar9;
                if ((uint *******)(uint)*(byte *)ppppuVar26 != pppppppuVar44) break;
                if ((byte *)((int)ppppuVar38 + ((uVar28 >> 1) - (int)ppppuVar26)) == (byte *)0x0)
                goto LAB_0c962526;
              }
            }
          }
          else {
            pppppppuVar44 = pppppppuStack_cc;
            if (pppppppuStack_cc != (uint *******)0x0) {
              do {
                if (pppppppuVar39 <= pppppppuVar22) {
                  pppppppuVar44 = (uint *******)((uint)pppppppuVar22 / (uint)pppppppuVar39);
                  pppppppuVar22 =
                       (uint *******)((int)pppppppuVar22 - (int)pppppppuVar39 * (int)pppppppuVar44);
                }
                if ((pppppppuVar53 != pppppppuVar22) ||
                   (ppppuVar37 = (uint ****)*ppppuVar37, ppppuVar37 == (uint ****)0x0))
                goto LAB_0c962490;
                pppppppuVar22 = (uint *******)ppppuVar37[1];
              } while (pppppppuVar41 != pppppppuVar22);
              goto LAB_0c962462;
            }
            do {
              if ((pppppppuVar53 != (uint *******)((uint)pppppppuVar22 & (uint)pbVar16)) ||
                 (ppppuVar37 = (uint ****)*ppppuVar37, ppppuVar37 == (uint ****)0x0))
              goto LAB_0c962490;
              pppppppuVar22 = (uint *******)ppppuVar37[1];
            } while (pppppppuVar41 != pppppppuVar22);
            uVar28 = (uint)*(byte *)(ppppuVar37 + 2);
            ppppuVar38 = ppppuVar37 + 2;
            if (-1 < (int)(uVar28 << 0x1f)) goto LAB_0c962978;
LAB_0c96246e:
            if (((uint *******)ppppuVar38[1] == pppppppuVar6) &&
               (pppppppuVar44 = pppppppuVar6, iVar5 = FUN_0c130b48(ppppuVar38[2],pppppppuVar36),
               pppppppuVar8 = pppppppuStack_c0, iVar5 == 0)) goto LAB_0c962526;
          }
          ppppuVar37 = (uint ****)*ppppuVar37;
          pppppppuVar8 = pppppppuStack_c0;
        } while (ppppuVar37 != (uint ****)0x0);
      }
    }
LAB_0c962490:
    ppppppuVar13 = (uint ******)FUN_0c689664(0x20);
    pppppppuVar6 = pppppppuStack_a0;
    auVar3 = auStack_a8;
    if (ppppppuVar13 + 2 != (uint ******)0x0) {
      ppppppuVar13[5] = (uint *****)pppppppuStack_9c;
      ppppppuVar13[6] = (uint *****)ppppppuStack_98;
      ppppppuVar13[7] = pppppuStack_94;
      auStack_a8 = (undefined1  [4])0x0;
      ppppppuVar13[2] = (uint *****)auVar3;
      ppppppuVar13[3] = (uint *****)pppppppuStack_a4;
      ppppppuVar13[4] = (uint *****)pppppppuStack_a0;
      pppppppuStack_a4 = (uint *******)0x0;
      pppppppuStack_a0 = (uint *******)0x0;
      if (pppppuStack_94 == (uint *****)0x0) {
        ppppppuVar13[5] = (uint *****)(ppppppuVar13 + 6);
        pppppppuVar44 = (uint *******)(ppppppuVar13 + 6);
      }
      else {
        ppppppuStack_98[2] = (uint *****)(ppppppuVar13 + 6);
        pppppppuStack_9c = pppppppuStack_d0;
        pppppuStack_94 = (uint *****)0x0;
        ppppppuStack_98 = (uint ******)0x0;
        pppppppuVar44 = pppppppuVar6;
      }
    }
    ppppppuVar50 = pppppppuVar8[4];
    fVar52 = (float)((int)pppppppuVar8[3] + 1);
    fVar51 = (float)pppppppuVar39 * (float)ppppppuVar50;
    ppppppuVar13[1] = (uint *****)pppppppuVar41;
    *ppppppuVar13 = (uint *****)0x0;
    if (fVar52 == fVar51 || fVar52 < fVar51 != (NAN(fVar52) || NAN(fVar51))) {
      if (pppppppuVar39 == (uint *******)0x0) {
        pppppppuVar36 = (uint *******)0x1;
        goto LAB_0c962a10;
      }
      ppppppuVar50 = *pppppppuVar8;
    }
    else {
      pppppppuVar36 = (uint *******)((int)pppppppuVar39 * 2);
      if (pppppppuVar39 < (uint *******)0x3) {
        pppppppuVar36 = (uint *******)((int)pppppppuVar36 + 1);
      }
      else if (((uint)((int)pppppppuVar39 + -1) & (uint)pppppppuVar39) != 0) {
        pppppppuVar36 = (uint *******)((int)pppppppuVar36 + 1);
      }
LAB_0c962a10:
      fVar51 = (float)FPRoundInt(fVar52 / (float)ppppppuVar50,0x20,1,0);
      pppppppuVar6 = (uint *******)((uint)(0.0 < fVar51) * (int)fVar51);
      if (pppppppuVar6 < pppppppuVar36) {
        pppppppuVar6 = pppppppuVar36;
      }
      if (pppppppuVar6 == (uint *******)0x1) {
        pppppppuVar39 = (uint *******)pppppppuVar8[1];
        if ((uint *******)0x1 < pppppppuVar39) {
          pppppppuVar6 = (uint *******)0x2;
          goto LAB_0c962b40;
        }
        ppppppuVar40 = (uint ******)FUN_0c689664(8);
        ppppppuVar50 = *pppppppuVar8;
        *pppppppuVar8 = ppppppuVar40;
        if (ppppppuVar50 != (uint ******)0x0) {
          pppppppuVar6 = (uint *******)0x2;
LAB_0c962a58:
          FUN_0c688864(ppppppuVar50,(int)pppppppuVar8[1] << 2);
          ppppppuVar40 = *pppppppuVar8;
          goto LAB_0c962a62;
        }
        pppppppuVar6 = (uint *******)0x2;
        *ppppppuVar40 = (uint *****)0x0;
        pppppppuVar8[1] = (uint ******)0x2;
LAB_0c962a74:
        iVar5 = 4;
        while( true ) {
          *(undefined4 *)((int)ppppppuVar40 + iVar5) = 0;
          iVar5 = iVar5 + 4;
          if ((int)pppppppuVar6 * 4 == iVar5) break;
          ppppppuVar40 = *pppppppuVar8;
        }
        ppppppuVar50 = pppppppuVar8[2];
        if (ppppppuVar50 != (uint ******)0x0) {
          pbVar16 = (byte *)((int)pppppppuVar6 + -1);
          pppppppuVar44 = (uint *******)ppppppuVar50[1];
          if (((uint)pbVar16 & (uint)pppppppuVar6) == 0) goto LAB_0c962d54;
          if (pppppppuVar6 <= pppppppuVar44) {
            pppppppuVar44 =
                 (uint *******)
                 ((int)pppppppuVar44 -
                 (int)pppppppuVar6 * ((uint)pppppppuVar44 / (uint)pppppppuVar6));
          }
          (*pppppppuVar8)[(int)pppppppuVar44] = (uint *****)(pppppppuVar8 + 2);
          for (ppppppuVar40 = (uint ******)*ppppppuVar50; ppppppuVar40 != (uint ******)0x0;
              ppppppuVar40 = (uint ******)*ppppppuVar40) {
            pppppppuVar39 = (uint *******)ppppppuVar40[1];
            if (pppppppuVar6 <= pppppppuVar39) {
              pppppppuVar39 =
                   (uint *******)
                   ((int)pppppppuVar39 -
                   (int)pppppppuVar6 * ((uint)pppppppuVar39 / (uint)pppppppuVar6));
            }
            if (pppppppuVar39 != pppppppuVar44) {
              if ((*pppppppuVar8)[(int)pppppppuVar39] == (uint *****)0x0) {
                (*pppppppuVar8)[(int)pppppppuVar39] = (uint *****)ppppppuVar50;
              }
              else {
                *ppppppuVar50 = *ppppppuVar40;
                *ppppppuVar40 = (uint *****)*(*pppppppuVar8)[(int)pppppppuVar39];
                *(*pppppppuVar8)[(int)pppppppuVar39] = (uint ****)ppppppuVar40;
                pppppppuVar39 = pppppppuVar44;
                ppppppuVar40 = ppppppuVar50;
              }
            }
            ppppppuVar50 = ppppppuVar40;
            pppppppuVar44 = pppppppuVar39;
          }
        }
LAB_0c962b06:
        pppppppuVar39 = (uint *******)pppppppuVar8[1];
LAB_0c962b0a:
        ppppppuVar50 = *pppppppuVar8;
        if (((uint)((int)pppppppuVar39 + -1) & (uint)pppppppuVar39) == 0) {
          pppppppuVar41 = (uint *******)((uint)pppppppuVar41 & (uint)((int)pppppppuVar39 + -1));
        }
        else if (pppppppuVar39 <= pppppppuVar41) {
          pppppppuStack_c8 =
               (uint *******)
               (((int)pppppppuVar41 -
                (int)pppppppuVar39 * ((uint)pppppppuVar41 / (uint)pppppppuVar39)) * 4);
          goto LAB_0c962512;
        }
      }
      else {
        if (((uint)((int)pppppppuVar6 + -1) & (uint)pppppppuVar6) != 0) {
          pppppppuVar6 = (uint *******)FUN_0c14b6ec(pppppppuVar6);
        }
        pppppppuVar39 = (uint *******)pppppppuVar8[1];
        if (pppppppuVar39 < pppppppuVar6) {
          if ((uint *******)0x3fffffff < pppppppuVar6) goto LAB_0c962e90;
          ppppppuVar40 = (uint ******)FUN_0c689664((int)pppppppuVar6 << 2);
          ppppppuVar50 = *pppppppuVar8;
          *pppppppuVar8 = ppppppuVar40;
          if (ppppppuVar50 != (uint ******)0x0) goto LAB_0c962a58;
LAB_0c962a62:
          pbVar16 = (byte *)0x0;
          pppppppuVar8[1] = (uint ******)pppppppuVar6;
          *ppppppuVar40 = (uint *****)0x0;
          if (pppppppuVar6 != (uint *******)0x1) {
            ppppppuVar40 = *pppppppuVar8;
            goto LAB_0c962a74;
          }
          ppppppuVar50 = pppppppuVar8[2];
          if (ppppppuVar50 != (uint ******)0x0) {
            pppppppuVar44 = (uint *******)ppppppuVar50[1];
LAB_0c962d54:
            (*pppppppuVar8)[(uint)pppppppuVar44 & (uint)pbVar16] = (uint *****)(pppppppuVar8 + 2);
            uVar28 = (uint)pppppppuVar44 & (uint)pbVar16;
            ppppppuVar40 = (uint ******)*ppppppuVar50;
            while (ppppppuVar23 = ppppppuVar40, ppppppuVar23 != (uint ******)0x0) {
              uVar14 = (uint)ppppppuVar23[1] & (uint)pbVar16;
              if (uVar14 != uVar28) {
                if ((*pppppppuVar8)[uVar14] == (uint *****)0x0) {
                  (*pppppppuVar8)[uVar14] = (uint *****)ppppppuVar50;
                }
                else {
                  *ppppppuVar50 = *ppppppuVar23;
                  *ppppppuVar23 = (uint *****)*(*pppppppuVar8)[uVar14];
                  *(*pppppppuVar8)[uVar14] = (uint ****)ppppppuVar23;
                  uVar14 = uVar28;
                  ppppppuVar23 = ppppppuVar50;
                }
              }
              uVar28 = uVar14;
              ppppppuVar50 = ppppppuVar23;
              ppppppuVar40 = (uint ******)*ppppppuVar23;
            }
          }
          goto LAB_0c962b06;
        }
LAB_0c962b40:
        if (pppppppuVar39 <= pppppppuVar6) goto LAB_0c962b0a;
        fVar51 = (float)FPRoundInt((float)pppppppuVar8[3] / (float)pppppppuVar8[4],0x20,1,0);
        pppppppuVar53 = (uint *******)((uint)(0.0 < fVar51) * (int)fVar51);
        pppppppuVar36 = pppppppuVar6;
        if (((uint *******)0x2 < pppppppuVar39) &&
           (((uint)((int)pppppppuVar39 + -1) & (uint)pppppppuVar39) == 0)) {
          if ((uint *******)0x1 < pppppppuVar53) {
            pppppppuVar53 =
                 (uint *******)(1 << (0x20U - LZCOUNT((byte *)((int)pppppppuVar53 + -1)) & 0xff));
            if (pppppppuVar6 < pppppppuVar53) goto LAB_0c962b74;
            goto LAB_0c962b78;
          }
          if (pppppppuVar53 <= pppppppuVar6) goto LAB_0c962dd2;
          pppppppuVar36 = (uint *******)0x1;
LAB_0c962b80:
          ppppppuVar50 = (uint ******)FUN_0c689664((int)pppppppuVar36 * 4);
          ppppppuVar40 = *pppppppuVar8;
          *pppppppuVar8 = ppppppuVar50;
          if (ppppppuVar40 == (uint ******)0x0) {
            pppppppuVar8[1] = (uint ******)pppppppuVar36;
          }
          else {
            FUN_0c688864(ppppppuVar40,(int)pppppppuVar8[1] << 2);
            ppppppuVar50 = *pppppppuVar8;
            pppppppuVar8[1] = (uint ******)pppppppuVar36;
          }
          *ppppppuVar50 = (uint *****)0x0;
          if (pppppppuVar36 == (uint *******)0x1) {
            ppppppuVar50 = pppppppuVar8[2];
            if (ppppppuVar50 != (uint ******)0x0) {
              pbVar16 = (byte *)0x0;
              pppppppuVar6 = (uint *******)ppppppuVar50[1];
LAB_0c962e20:
              (*pppppppuVar8)[(uint)pppppppuVar6 & (uint)pbVar16] = (uint *****)(pppppppuVar8 + 2);
              uVar28 = (uint)pppppppuVar6 & (uint)pbVar16;
              ppppppuVar40 = (uint ******)*ppppppuVar50;
              while (ppppppuVar23 = ppppppuVar40, ppppppuVar23 != (uint ******)0x0) {
                uVar14 = (uint)ppppppuVar23[1] & (uint)pbVar16;
                if (uVar14 != uVar28) {
                  if ((*pppppppuVar8)[uVar14] == (uint *****)0x0) {
                    (*pppppppuVar8)[uVar14] = (uint *****)ppppppuVar50;
                  }
                  else {
                    *ppppppuVar50 = *ppppppuVar23;
                    *ppppppuVar23 = (uint *****)*(*pppppppuVar8)[uVar14];
                    *(*pppppppuVar8)[uVar14] = (uint ****)ppppppuVar23;
                    uVar14 = uVar28;
                    ppppppuVar23 = ppppppuVar50;
                  }
                }
                uVar28 = uVar14;
                ppppppuVar50 = ppppppuVar23;
                ppppppuVar40 = (uint ******)*ppppppuVar23;
              }
            }
          }
          else {
            iVar5 = 4;
            do {
              *(undefined4 *)((int)*pppppppuVar8 + iVar5) = 0;
              iVar5 = iVar5 + 4;
            } while ((int)pppppppuVar36 * 4 != iVar5);
            ppppppuVar50 = pppppppuVar8[2];
            if (ppppppuVar50 != (uint ******)0x0) {
              pbVar16 = (byte *)((int)pppppppuVar36 + -1);
              pppppppuVar6 = (uint *******)ppppppuVar50[1];
              if (((uint)pbVar16 & (uint)pppppppuVar36) == 0) goto LAB_0c962e20;
              if (pppppppuVar36 <= pppppppuVar6) {
                pppppppuVar6 = (uint *******)
                               ((int)pppppppuVar6 -
                               (int)pppppppuVar36 * ((uint)pppppppuVar6 / (uint)pppppppuVar36));
              }
              (*pppppppuVar8)[(int)pppppppuVar6] = (uint *****)(pppppppuVar8 + 2);
              for (ppppppuVar40 = (uint ******)*ppppppuVar50; ppppppuVar40 != (uint ******)0x0;
                  ppppppuVar40 = (uint ******)*ppppppuVar40) {
                pppppppuVar44 = (uint *******)ppppppuVar40[1];
                if (pppppppuVar36 <= pppppppuVar44) {
                  pppppppuVar44 =
                       (uint *******)
                       ((int)pppppppuVar44 -
                       (int)pppppppuVar36 * ((uint)pppppppuVar44 / (uint)pppppppuVar36));
                }
                if (pppppppuVar44 != pppppppuVar6) {
                  if ((*pppppppuVar8)[(int)pppppppuVar44] == (uint *****)0x0) {
                    (*pppppppuVar8)[(int)pppppppuVar44] = (uint *****)ppppppuVar50;
                  }
                  else {
                    *ppppppuVar50 = *ppppppuVar40;
                    *ppppppuVar40 = (uint *****)*(*pppppppuVar8)[(int)pppppppuVar44];
                    *(*pppppppuVar8)[(int)pppppppuVar44] = (uint ****)ppppppuVar40;
                    pppppppuVar44 = pppppppuVar6;
                    ppppppuVar40 = ppppppuVar50;
                  }
                }
                ppppppuVar50 = ppppppuVar40;
                pppppppuVar6 = pppppppuVar44;
              }
            }
          }
          goto LAB_0c962b06;
        }
        pppppppuVar53 = (uint *******)FUN_0c14b6ec();
        if (pppppppuVar6 < pppppppuVar53) {
LAB_0c962b74:
          pppppppuVar36 = pppppppuVar53;
          if (pppppppuVar39 <= pppppppuVar53) goto LAB_0c962b06;
LAB_0c962b78:
          if ((uint *******)0x3fffffff < pppppppuVar36) {
LAB_0c962e90:
            uVar46 = 0xc962e95;
            heapcheck();
            iVar5 = iRam2013da98;
            uStack_d4 = uVar46;
            pppppppuStack_d8 = pppppppuVar39;
            puStack_dc = (undefined1 *)&pppppppuStack_d0;
            ppppppuStack_e0 = ppppppuVar13;
            pppppppuStack_e4 = pppppppuVar8;
            pppppppuStack_e8 = pppppppuVar41;
            if (iRam2013da98 != 0) {
              iVar27 = 0;
              do {
                pppppppuVar44 = pppppppuRam2013da94;
                pppppppuRam2013da94[iVar27] = (uint ******)0x0;
                puVar32 = puRam2013da9c;
                iVar27 = iVar27 + 1;
              } while (iVar5 != iVar27);
              puRam2013da9c = (undefined4 *)0x0;
              uRam2013daa0 = 0;
              if (puVar32 != (undefined4 *)0x0) {
                puVar33 = (undefined4 *)*puVar32;
                pppppppuVar44 = (uint *******)(uint)*(byte *)(puVar32 + 5);
                if ((int)pppppppuVar44 << 0x1f < 0) goto LAB_0c962ede;
                while (FUN_0c688864(puVar32,0x24), puVar32 = puVar33, puVar33 != (undefined4 *)0x0)
                {
                  while( true ) {
                    puVar33 = (undefined4 *)*puVar32;
                    pppppppuVar44 = (uint *******)(uint)*(byte *)(puVar32 + 5);
                    if (-1 < (int)pppppppuVar44 << 0x1f) break;
LAB_0c962ede:
                    FUN_0c688864(puVar32[7],puVar32[5] & 0xfffffffe);
                    FUN_0c688864(puVar32,0x24);
                    puVar32 = puVar33;
                    if (puVar33 == (undefined4 *)0x0) goto LAB_0c962ef6;
                  }
                }
              }
            }
LAB_0c962ef6:
            iVar5 = iRam2013da84;
            if (iRam2013da84 == 0) goto LAB_0c962f50;
            iVar27 = 0;
            do {
              pppppppuVar44 = pppppppuRam2013da80;
              pppppppuRam2013da80[iVar27] = (uint ******)0x0;
              pppppppuVar41 = pppppppuRam2013da88;
              iVar27 = iVar27 + 1;
            } while (iVar5 != iVar27);
            pppppppuRam2013da88 = (uint *******)0x0;
            uRam2013da8c = 0;
            if (pppppppuVar41 == (uint *******)0x0) goto LAB_0c962f50;
            bVar1 = *(byte *)(pppppppuVar41 + 5);
            pppppppuVar44 = (uint *******)*pppppppuVar41;
            do {
              pppppppuVar8 = pppppppuVar44;
              pppppppuVar44 = (uint *******)(uint)bVar1;
              if ((int)pppppppuVar44 << 0x1f < 0) {
                ppppppuVar50 = pppppppuVar41[7];
                uVar28 = (uint)pppppppuVar41[5] & 0xfffffffe;
                goto LAB_0c962f40;
              }
              FUN_0c688864(pppppppuVar41,0x24);
joined_r0x0c962f28:
              if (pppppppuVar8 == (uint *******)0x0) {
LAB_0c962f50:
                ppppppuVar50 = ppppppuRam2013da7c;
                pppppppuVar8 = pppppppuRam2013da78;
                pppppppuVar41 = (uint *******)0x2013da74;
                uVar14 = (uint)ppppppuRam2013da74 & 0xff;
                if ((int)(uVar14 << 0x1f) < 0) {
                  if (pppppppuRam2013da78 < (uint *******)0xb) {
                    auStack_f4[0] = (char)((int)pppppppuRam2013da78 << 1);
                    ppppppuVar13 = (uint ******)(auStack_f4 + 1);
                  }
                  else {
                    if ((uint *******)0xffffffef < pppppppuRam2013da78) goto LAB_0c963034;
                    pppppppuVar44 = pppppppuRam2013da78 + 4;
                    ppppppuVar13 = (uint ******)FUN_0c689664((uint)pppppppuVar44 & 0xfffffff0);
                    auStack_f4 = (undefined1  [4])((uint)pppppppuVar44 & 0xfffffff0 | 1);
                    pppppppuStack_f0 = pppppppuVar8;
                    ppppppuStack_ec = ppppppuVar13;
                  }
                  func_0x0ca00680(ppppppuVar13,ppppppuVar50,(byte *)((int)pppppppuVar8 + 1));
                }
                else {
                  auStack_f4 = (undefined1  [4])ppppppuRam2013da74;
                  pppppppuStack_f0 = pppppppuRam2013da78;
                  ppppppuStack_ec = ppppppuRam2013da7c;
                }
                pppppppuVar8 = (uint *******)auStack_f4;
                uVar46 = FUN_0c8cb898();
                uVar54 = CONCAT44(0x2013da94,uVar46);
                do {
                  FUN_0c96170c(pppppppuVar8,(int)((ulonglong)uVar54 >> 0x20),(int)uVar54);
                  if ((int)auStack_f4 << 0x1f < 0) {
                    FUN_0c688864(ppppppuStack_ec,(uint)auStack_f4 & 0xfffffffe);
                  }
                  ppppppuVar50 = ppppppuRam2013da7c;
                  pppppppuVar39 = pppppppuRam2013da78;
                  uVar14 = (uint)ppppppuRam2013da74 & 0xff;
                  pppppppuVar44 = (uint *******)(uVar14 << 0x1f);
                  if (-1 < (int)pppppppuVar44) {
                    *pppppppuVar8 = ppppppuRam2013da74;
                    pppppppuVar8[1] = (uint ******)pppppppuRam2013da78;
                    pppppppuVar8[2] = ppppppuRam2013da7c;
                    goto LAB_0c962f84;
                  }
                  if (pppppppuRam2013da78 < (uint *******)0xb) {
                    auStack_f4[0] = (char)((int)pppppppuRam2013da78 << 1);
                    ppppppuVar13 = (uint ******)(auStack_f4 + 1);
LAB_0c96300c:
                    func_0x0ca00680(ppppppuVar13,ppppppuVar50,(byte *)((int)pppppppuVar39 + 1));
LAB_0c962f84:
                    uVar46 = FUN_0c8cb898();
                    FUN_0c9622d0(pppppppuVar8,0x2013da80,uVar46);
                    if (-1 < (int)auStack_f4 << 0x1f) {
                      return;
                    }
                    FUN_0c688864(ppppppuStack_ec,(uint)auStack_f4 & 0xfffffffe);
                    return;
                  }
                  if (pppppppuRam2013da78 < (uint *******)0xfffffff0) {
                    pppppppuVar6 = pppppppuRam2013da78 + 4;
                    ppppppuVar13 = (uint ******)FUN_0c689664((uint)pppppppuVar6 & 0xfffffff0);
                    auStack_f4 = (undefined1  [4])((uint)pppppppuVar6 & 0xfffffff0 | 1);
                    pppppppuStack_f0 = pppppppuVar39;
                    ppppppuStack_ec = ppppppuVar13;
                    goto LAB_0c96300c;
                  }
LAB_0c963034:
                  cVar49 = SCARRY4((int)pppppppuRam2013da78,0x11);
                  cVar47 = (int)((int)pppppppuRam2013da78 + 0x11) < 0;
                  uVar46 = 0xc963039;
                  uVar54 = heapcheck();
                  iStack_110 = uRam0000001f;
                  piVar10 = piRam0000001b;
                  uVar2 = uRam00000017;
                  iVar5 = iRam00000013;
                  uVar28 = (uint)((ulonglong)uVar54 >> 0x20);
                  if (cVar47 != cVar49) goto code_r0x0c96303a;
                  coprocessor_load(9,in_cr4,pppppppuVar6);
                } while( true );
              }
              bVar1 = *(byte *)(pppppppuVar8 + 5);
              pppppppuVar44 = (uint *******)*pppppppuVar8;
              pppppppuVar41 = pppppppuVar8;
            } while( true );
          }
          goto LAB_0c962b80;
        }
LAB_0c962dd2:
        if (pppppppuVar6 != (uint *******)0x0) goto LAB_0c962b78;
        ppppppuVar50 = *pppppppuVar8;
        *pppppppuVar8 = (uint ******)0x0;
        if (ppppppuVar50 == (uint ******)0x0) {
          pppppppuVar8[1] = (uint ******)0x0;
          ppppppuVar50 = (uint ******)0x0;
        }
        else {
          FUN_0c688864(ppppppuVar50,(int)pppppppuVar8[1] << 2);
          ppppppuVar50 = *pppppppuVar8;
          pppppppuVar8[1] = (uint ******)0x0;
        }
        pppppppuVar39 = (uint *******)0x0;
      }
      pppppppuStack_c8 = (uint *******)((int)pppppppuVar41 << 2);
    }
LAB_0c962512:
    puVar17 = *(uint **)((int)ppppppuVar50 + (int)pppppppuStack_c8);
    if (puVar17 == (uint *)0x0) {
      ppppppuVar40 = pppppppuVar8[2];
      pppppppuVar8[2] = ppppppuVar13;
      *ppppppuVar13 = (uint *****)ppppppuVar40;
      *(uint ********)((int)ppppppuVar50 + (int)pppppppuStack_c8) = pppppppuVar8 + 2;
      if (*ppppppuVar13 != (uint *****)0x0) {
        pppppppuVar6 = (uint *******)(*ppppppuVar13)[1];
        if (((uint)pppppppuVar39 & (uint)((int)pppppppuVar39 + -1)) == 0) {
          pppppppuVar6 = (uint *******)((uint)pppppppuVar6 & (uint)((int)pppppppuVar39 + -1));
        }
        else if (pppppppuVar39 <= pppppppuVar6) {
          pppppppuVar6 = (uint *******)
                         ((int)pppppppuVar6 -
                         (int)pppppppuVar39 * ((uint)pppppppuVar6 / (uint)pppppppuVar39));
        }
        (*pppppppuVar8)[(int)pppppppuVar6] = (uint *****)ppppppuVar13;
      }
    }
    else {
      *ppppppuVar13 = (uint *****)*puVar17;
      *puVar17 = (uint)ppppppuVar13;
    }
    pppppppuVar8[3] = (uint ******)((int)pppppppuVar8[3] + 1);
LAB_0c962526:
    if (ppppppuStack_98 != (uint ******)0x0) {
      FUN_0c961564();
    }
    if ((int)auStack_a8 << 0x1f < 0) {
      FUN_0c688864(pppppppuStack_a0,(uint)auStack_a8 & 0xfffffffe);
    }
    if (ppppppuStack_b0 != (uint ******)0x0) {
      FUN_0c961564();
    }
    ppppppuVar40 = pppppppuVar8[1];
    if ((*pbStack_bc & 1) == 0) {
LAB_0c962748:
      pppppppuVar41 = (uint *******)(pbStack_bc + 1);
      pppuVar42 = (uint ***)(uint)(*pbStack_bc >> 1);
      pppuVar20 = pppuVar42;
      pppppppuVar6 = pppppppuVar41;
      if (pppuVar42 < (uint ***)0x4) goto LAB_0c96275c;
LAB_0c962560:
      pppppppuVar41 = (uint *******)(((uint)(pppuVar20 + -1) & 0xfffffffc) + 4 + (int)pppppppuVar6);
      pppppppuVar44 = pppppppuVar6;
      pppuVar42 = pppuVar20;
      do {
        pppppppuVar39 = pppppppuVar44 + 1;
        pppuVar42 = (uint ***)
                    ((int)pppuVar42 * 0x5bd1e995 ^
                    ((int)*pppppppuVar44 * 0x5bd1e995 ^
                    (uint)((int)*pppppppuVar44 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        pppppppuVar44 = pppppppuVar39;
      } while (pppppppuVar39 != pppppppuVar41);
      pppuVar30 = (uint ***)((uint)pppuVar20 & 3);
      if ((uint ***)((uint)pppuVar20 & 3) != (uint ***)0x2) goto LAB_0c962598;
LAB_0c962768:
      pppuVar42 = (uint ***)((uint)pppuVar42 ^ (uint)*(byte *)((int)pppppppuVar41 + 1) << 8);
    }
    else {
LAB_0c962552:
      pppuVar42 = *(uint ****)(pbStack_bc + 4);
      pppppppuVar41 = *(uint ********)(pbStack_bc + 8);
      pppuVar20 = pppuVar42;
      pppppppuVar6 = pppppppuVar41;
      if ((uint ***)0x3 < pppuVar42) goto LAB_0c962560;
LAB_0c96275c:
      pppuVar30 = pppuVar42;
      pppuVar20 = pppuVar42;
      pppppppuVar6 = pppppppuVar41;
      if (pppuVar42 == (uint ***)0x2) goto LAB_0c962768;
LAB_0c962598:
      if (pppuVar30 == (uint ***)0x3) {
        pppuVar42 = (uint ***)
                    ((uint)pppuVar42 ^ (uint)*(byte *)((int)pppppppuVar41 + 2) << 0x10 ^
                    (uint)*(byte *)((int)pppppppuVar41 + 1) << 8);
      }
      else if (pppuVar30 != (uint ***)0x1) goto LAB_0c9625ac;
    }
    pppuVar42 = (uint ***)(((uint)*(byte *)pppppppuVar41 ^ (uint)pppuVar42) * 0x5bd1e995);
LAB_0c9625ac:
    if (ppppppuVar40 != (uint ******)0x0) {
      uVar14 = ((uint)pppuVar42 ^ (uint)pppuVar42 >> 0xd) * 0x5bd1e995;
      uVar28 = (int)ppppppuVar40 - 1;
      pbStack_bc = (byte *)(uVar28 & (uint)ppppppuVar40);
      ppppppuVar50 = (uint ******)(uVar14 ^ uVar14 >> 0xf);
      if (pbStack_bc == (byte *)0x0) {
        ppppppuVar13 = (uint ******)((uint)ppppppuVar50 & uVar28);
      }
      else {
        ppppppuVar13 = ppppppuVar50;
        if (ppppppuVar40 <= ppppppuVar50) {
          ppppppuVar13 = (uint ******)
                         ((int)ppppppuVar50 -
                         (int)ppppppuVar40 * ((uint)ppppppuVar50 / (uint)ppppppuVar40));
        }
      }
      if ((*pppppppuVar8)[(int)ppppppuVar13] != (uint *****)0x0) {
        for (ppppuVar37 = *(*pppppppuVar8)[(int)ppppppuVar13]; ppppuVar37 != (uint ****)0x0;
            ppppuVar37 = (uint ****)*ppppuVar37) {
          ppppppuVar23 = (uint ******)ppppuVar37[1];
          if (ppppppuVar50 == ppppppuVar23) {
LAB_0c96260e:
            uVar14 = (uint)*(byte *)(ppppuVar37 + 2);
            ppppuVar38 = ppppuVar37 + 2;
            if ((int)(uVar14 << 0x1f) < 0) goto LAB_0c96261a;
LAB_0c96279a:
            if (pppuVar20 == (uint ***)(uVar14 >> 1)) {
              if (pppuVar20 == (uint ***)0x0) goto LAB_0c9627c6;
              pbVar16 = (byte *)((int)pppppppuVar6 + -1);
              ppppuVar26 = ppppuVar38;
              while( true ) {
                ppppuVar26 = (uint ****)((int)ppppuVar26 + 1);
                pbVar16 = pbVar16 + 1;
                if (*(byte *)ppppuVar26 != *pbVar16) break;
                if ((byte *)((int)ppppuVar38 + ((uVar14 >> 1) - (int)ppppuVar26)) == (byte *)0x0)
                goto LAB_0c9627c6;
              }
            }
          }
          else {
            if (pbStack_bc != (byte *)0x0) {
              do {
                if (ppppppuVar40 <= ppppppuVar23) {
                  ppppppuVar23 = (uint ******)
                                 ((int)ppppppuVar23 -
                                 (int)ppppppuVar40 * ((uint)ppppppuVar23 / (uint)ppppppuVar40));
                }
                if (ppppppuVar13 != ppppppuVar23) {
                  return;
                }
                ppppuVar37 = (uint ****)*ppppuVar37;
                if (ppppuVar37 == (uint ****)0x0) {
                  return;
                }
                ppppppuVar23 = (uint ******)ppppuVar37[1];
              } while (ppppppuVar50 != ppppppuVar23);
              goto LAB_0c96260e;
            }
            do {
              if (ppppppuVar13 != (uint ******)((uint)ppppppuVar23 & uVar28)) {
                return;
              }
              ppppuVar37 = (uint ****)*ppppuVar37;
              if (ppppuVar37 == (uint ****)0x0) {
                return;
              }
              ppppppuVar23 = (uint ******)ppppuVar37[1];
            } while (ppppppuVar23 != ppppppuVar50);
            uVar14 = (uint)*(byte *)(ppppuVar37 + 2);
            ppppuVar38 = ppppuVar37 + 2;
            if (-1 < (int)(uVar14 << 0x1f)) goto LAB_0c96279a;
LAB_0c96261a:
            if ((ppppuVar38[1] == pppuVar20) &&
               (pppppppuStack_c0 = pppppppuVar6,
               iVar5 = FUN_0c130b48(ppppuVar38[2],pppppppuVar6,pppuVar20),
               pppppppuVar6 = pppppppuStack_c0, iVar5 == 0)) {
LAB_0c9627c6:
              piVar10 = *(int **)(iStack_c4 + 8);
              if (piVar10 == (int *)0x0) {
                return;
              }
              ppppuVar37 = ppppuVar37 + 6;
              do {
                ppppuVar29 = (uint ****)ppppuVar38[4];
                ppppuVar31 = ppppuVar37;
                ppppuVar26 = ppppuVar37;
                if (ppppuVar29 != (uint ****)0x0) {
                  pppuVar42 = ppppuVar29[4];
                  do {
                    ppppuVar31 = ppppuVar29;
                    if (piVar10[2] < (int)pppuVar42) {
                      ppppuVar19 = (uint ****)*ppppuVar29;
                      ppppuVar26 = ppppuVar29;
                    }
                    else {
                      if (piVar10[2] <= (int)pppuVar42) {
                        if (*ppppuVar26 != (uint ***)0x0) goto LAB_0c9628e4;
                        break;
                      }
                      ppppuVar19 = (uint ****)ppppuVar29[1];
                      ppppuVar26 = ppppuVar29 + 1;
                    }
                    if (ppppuVar19 == (uint ****)0x0) break;
                    pppuVar42 = ppppuVar19[4];
                    ppppuVar29 = ppppuVar19;
                  } while( true );
                }
                pppuVar42 = (uint ***)FUN_0c689664(0x14);
                ppuVar11 = (uint **)piVar10[2];
                *pppuVar42 = (uint **)0x0;
                pppuVar42[1] = (uint **)0x0;
                pppuVar42[4] = ppuVar11;
                pppuVar42[2] = (uint **)ppppuVar31;
                *ppppuVar26 = pppuVar42;
                pppuVar20 = (uint ***)*ppppuVar38[3];
                if (pppuVar20 != (uint ***)0x0) {
                  ppppuVar38[3] = pppuVar20;
                  pppuVar42 = *ppppuVar26;
                }
                pppuVar30 = ppppuVar38[4];
                bVar48 = pppuVar30 == pppuVar42;
                if (bVar48) {
                  pppuVar20 = (uint ***)0x1;
                }
                uVar15 = SUB41(pppuVar20,0);
                if (!bVar48) {
                  uVar15 = 0;
                }
                *(undefined1 *)(pppuVar42 + 3) = uVar15;
                if (!bVar48) {
                  do {
                    pppuVar20 = (uint ***)pppuVar42[2];
                    if (*(char *)(pppuVar20 + 3) != '\0') break;
                    pppuVar21 = (uint ***)pppuVar20[2];
                    pppuVar7 = (uint ***)*pppuVar21;
                    if (pppuVar20 == pppuVar7) {
                      pppuVar7 = (uint ***)pppuVar21[1];
                      if ((pppuVar7 == (uint ***)0x0) || (*(char *)(pppuVar7 + 3) != '\0')) {
                        if ((uint ***)*pppuVar20 != pppuVar42) {
                          pppuVar42 = (uint ***)pppuVar20[1];
                          ppuVar11 = *pppuVar42;
                          pppuVar20[1] = ppuVar11;
                          if (ppuVar11 != (uint **)0x0) {
                            ppuVar11[2] = (uint *)pppuVar20;
                            pppuVar21 = (uint ***)pppuVar20[2];
                          }
                          pppuVar42[2] = (uint **)pppuVar21;
                          pppuVar30 = (uint ***)*pppuVar21;
                          if (pppuVar20 == pppuVar30) {
                            *pppuVar21 = (uint **)pppuVar42;
                          }
                          if (pppuVar20 != pppuVar30) {
                            pppuVar21[1] = (uint **)pppuVar42;
                          }
                          *pppuVar42 = (uint **)pppuVar20;
                          pppuVar20[2] = (uint **)pppuVar42;
                          pppuVar21 = (uint ***)pppuVar42[2];
                          pppuVar20 = pppuVar42;
                        }
                        *(undefined1 *)(pppuVar20 + 3) = 1;
                        ppuVar12 = *pppuVar21;
                        *(undefined1 *)(pppuVar21 + 3) = 0;
                        ppuVar11 = (uint **)ppuVar12[1];
                        *pppuVar21 = ppuVar11;
                        if (ppuVar11 != (uint **)0x0) {
                          ppuVar11[2] = (uint *)pppuVar21;
                        }
                        ppuVar11 = pppuVar21[2];
                        ppuVar12[2] = (uint *)ppuVar11;
                        pppuVar42 = (uint ***)*ppuVar11;
                        if (pppuVar42 == pppuVar21) {
                          *ppuVar11 = (uint *)ppuVar12;
                        }
                        if (pppuVar42 != pppuVar21) {
                          ppuVar11[1] = (uint *)ppuVar12;
                        }
                        ppuVar12[1] = (uint *)pppuVar21;
                        pppuVar21[2] = ppuVar12;
                        break;
                      }
                    }
                    else if ((pppuVar7 == (uint ***)0x0) || (*(char *)(pppuVar7 + 3) != '\0')) {
                      if ((uint ***)*pppuVar20 == pppuVar42) {
                        ppuVar11 = pppuVar42[1];
                        *pppuVar20 = ppuVar11;
                        if (ppuVar11 != (uint **)0x0) {
                          ppuVar11[2] = (uint *)pppuVar20;
                          pppuVar21 = (uint ***)pppuVar20[2];
                        }
                        pppuVar42[2] = (uint **)pppuVar21;
                        pppuVar30 = (uint ***)*pppuVar21;
                        if (pppuVar20 == pppuVar30) {
                          *pppuVar21 = (uint **)pppuVar42;
                        }
                        if (pppuVar20 != pppuVar30) {
                          pppuVar21[1] = (uint **)pppuVar42;
                        }
                        pppuVar42[1] = (uint **)pppuVar20;
                        pppuVar20[2] = (uint **)pppuVar42;
                        pppuVar21 = (uint ***)pppuVar42[2];
                        pppuVar20 = pppuVar42;
                      }
                      *(undefined1 *)(pppuVar20 + 3) = 1;
                      ppuVar12 = pppuVar21[1];
                      *(undefined1 *)(pppuVar21 + 3) = 0;
                      ppuVar11 = (uint **)*ppuVar12;
                      pppuVar21[1] = ppuVar11;
                      if (ppuVar11 != (uint **)0x0) {
                        ppuVar11[2] = (uint *)pppuVar21;
                      }
                      ppuVar11 = pppuVar21[2];
                      ppuVar12[2] = (uint *)ppuVar11;
                      pppuVar42 = (uint ***)*ppuVar11;
                      if (pppuVar42 == pppuVar21) {
                        *ppuVar11 = (uint *)ppuVar12;
                      }
                      if (pppuVar42 != pppuVar21) {
                        ppuVar11[1] = (uint *)ppuVar12;
                      }
                      *ppuVar12 = (uint *)pppuVar21;
                      pppuVar21[2] = ppuVar12;
                      ppppuVar38[5] = (uint ***)((int)ppppuVar38[5] + 1);
                      goto LAB_0c9628e4;
                    }
                    *(undefined1 *)(pppuVar20 + 3) = 1;
                    *(bool *)(pppuVar21 + 3) = pppuVar30 == pppuVar21;
                    *(undefined1 *)(pppuVar7 + 3) = 1;
                    pppuVar42 = pppuVar21;
                  } while (pppuVar30 != pppuVar21);
                }
                ppppuVar38[5] = (uint ***)((int)ppppuVar38[5] + 1);
LAB_0c9628e4:
                piVar10 = (int *)*piVar10;
                if (piVar10 == (int *)0x0) {
                  return;
                }
              } while( true );
            }
          }
        }
      }
    }
    return;
  }
  auStack_40 = (undefined1  [4])*(uint *******)pbStack_54;
  pppppppuStack_3c = *(uint ********)(pbStack_54 + 4);
  pppppppuStack_38 = *(uint ********)(pbStack_54 + 8);
  pppppppuVar39 = pppppppuVar41;
LAB_0c9617a8:
  pppppppuStack_34 = pppppppuVar39;
  pppppppuStack_30 = pppppppuStack_48;
  ppppppuStack_2c = ppppppuStack_44;
  if (ppppppuStack_44 == (uint ******)0x0) {
    pppppppuStack_68 = (uint *******)&pppppppuStack_30;
    pppppppuStack_34 = (uint *******)&pppppppuStack_30;
  }
  else {
    pppppppuStack_48[2] = (uint ******)&pppppppuStack_30;
    pppppppuStack_68 = (uint *******)&pppppppuStack_30;
    pppppppuStack_4c = pppppppuVar41;
    pppppppuStack_48 = (uint *******)0x0;
    ppppppuStack_44 = (uint ******)0x0;
  }
  bVar48 = ((uint)auStack_40 & 1) == 0;
  bVar1 = auStack_40[0];
  if (bVar48) {
    bVar1 = auStack_40[0] >> 1;
  }
  pppppppuVar6 = pppppppuStack_3c;
  pppppppuVar53 = pppppppuStack_38;
  if (bVar48) {
    pppppppuVar6 = (uint *******)(uint)bVar1;
    pppppppuVar53 = (uint *******)(auStack_40 + 1);
  }
  pppppppuVar8 = pppppppuVar6;
  pppppppuVar41 = pppppppuVar6;
  pppppppuVar44 = pppppppuVar53;
  if ((uint *******)0x3 < pppppppuVar6) {
    pppppppuVar44 =
         (uint *******)(((uint)(pppppppuVar6 + -1) & 0xfffffffc) + 4 + (int)pppppppuVar53);
    pppppppuVar8 = pppppppuVar53;
    do {
      pppppppuVar39 = pppppppuVar8 + 1;
      pppppppuVar41 =
           (uint *******)
           (((int)*pppppppuVar8 * 0x5bd1e995 ^ (uint)((int)*pppppppuVar8 * 0x5bd1e995) >> 0x18) *
            0x5bd1e995 ^ (int)pppppppuVar41 * 0x5bd1e995);
      pppppppuVar8 = pppppppuVar39;
    } while (pppppppuVar39 != pppppppuVar44);
    pppppppuVar8 = (uint *******)((uint)pppppppuVar6 & 3);
  }
  if (pppppppuVar8 == (uint *******)0x2) {
LAB_0c961e34:
    pppppppuVar41 =
         (uint *******)((uint)pppppppuVar41 ^ (uint)*(byte *)((int)pppppppuVar44 + 1) << 8);
LAB_0c961828:
    pppppppuVar8 = (uint *******)((uint)*(byte *)pppppppuVar44 ^ (uint)pppppppuVar41);
    pppppppuVar41 = (uint *******)((int)pppppppuVar8 * 0x5bd1e995);
  }
  else {
    if (pppppppuVar8 == (uint *******)0x3) {
      pppppppuVar41 =
           (uint *******)((uint)pppppppuVar41 ^ (uint)*(byte *)((int)pppppppuVar44 + 2) << 0x10);
      goto LAB_0c961e34;
    }
    if (pppppppuVar8 == (uint *******)0x1) goto LAB_0c961828;
  }
  pppppppuVar44 = (uint *******)param_3[1];
  uVar28 = ((uint)pppppppuVar41 ^ (uint)pppppppuVar41 >> 0xd) * 0x5bd1e995;
  pppppppuVar41 = (uint *******)(uVar28 ^ uVar28 >> 0xf);
  if (pppppppuVar44 == (uint *******)0x0) {
    pppppppuStack_60 = (uint *******)0x0;
  }
  else {
    pbVar16 = (byte *)((int)pppppppuVar44 + -1);
    pppppppuStack_64 = (uint *******)((uint)pppppppuVar44 & (uint)pbVar16);
    if ((uint *******)((uint)pppppppuVar44 & (uint)pbVar16) == (uint *******)0x0) {
      unaff_r10 = (uint *******)((uint)pppppppuVar41 & (uint)pbVar16);
    }
    else {
      unaff_r10 = pppppppuVar41;
      if (pppppppuVar44 <= pppppppuVar41) {
        unaff_r10 = (uint *******)
                    ((int)pppppppuVar41 -
                    (int)pppppppuVar44 * ((uint)pppppppuVar41 / (uint)pppppppuVar44));
      }
    }
    pppppppuVar8 = (uint *******)((int)unaff_r10 << 2);
    pppppppuStack_60 = pppppppuVar8;
    if (((*param_3)[(int)unaff_r10] != (uint *****)0x0) &&
       (ppppuVar37 = *(*param_3)[(int)unaff_r10], ppppuVar37 != (uint ****)0x0)) {
      pppppppuStack_58 = param_3;
      do {
        pppppppuVar39 = (uint *******)ppppuVar37[1];
        param_3 = pppppppuStack_58;
        if (pppppppuVar41 == pppppppuVar39) {
LAB_0c96189e:
          uVar28 = (uint)*(byte *)(ppppuVar37 + 2);
          ppppuVar38 = ppppuVar37 + 2;
          if ((int)(uVar28 << 0x1f) < 0) goto LAB_0c9618aa;
LAB_0c961db4:
          if (pppppppuVar6 == (uint *******)(uVar28 >> 1)) {
            if (pppppppuVar6 == (uint *******)0x0) goto LAB_0c961962;
            pbVar9 = (byte *)((int)pppppppuVar53 + -1);
            ppppuVar26 = ppppuVar38;
            while( true ) {
              ppppuVar26 = (uint ****)((int)ppppuVar26 + 1);
              pbVar9 = pbVar9 + 1;
              pppppppuVar8 = (uint *******)(uint)*pbVar9;
              if ((uint *******)(uint)*(byte *)ppppuVar26 != pppppppuVar8) break;
              if ((byte *)((int)ppppuVar38 + ((uVar28 >> 1) - (int)ppppuVar26)) == (byte *)0x0)
              goto LAB_0c961962;
            }
          }
        }
        else {
          pppppppuVar8 = pppppppuStack_64;
          if (pppppppuStack_64 != (uint *******)0x0) {
            do {
              if (pppppppuVar44 <= pppppppuVar39) {
                pppppppuVar8 = (uint *******)((uint)pppppppuVar39 / (uint)pppppppuVar44);
                pppppppuVar39 =
                     (uint *******)((int)pppppppuVar39 - (int)pppppppuVar44 * (int)pppppppuVar8);
              }
              if ((unaff_r10 != pppppppuVar39) ||
                 (ppppuVar37 = (uint ****)*ppppuVar37, ppppuVar37 == (uint ****)0x0))
              goto LAB_0c9618cc;
              pppppppuVar39 = (uint *******)ppppuVar37[1];
            } while (pppppppuVar41 != pppppppuVar39);
            goto LAB_0c96189e;
          }
          do {
            if ((unaff_r10 != (uint *******)((uint)pppppppuVar39 & (uint)pbVar16)) ||
               (ppppuVar37 = (uint ****)*ppppuVar37, ppppuVar37 == (uint ****)0x0))
            goto LAB_0c9618cc;
            pppppppuVar39 = (uint *******)ppppuVar37[1];
          } while (pppppppuVar41 != pppppppuVar39);
          uVar28 = (uint)*(byte *)(ppppuVar37 + 2);
          ppppuVar38 = ppppuVar37 + 2;
          if (-1 < (int)(uVar28 << 0x1f)) goto LAB_0c961db4;
LAB_0c9618aa:
          if (((uint *******)ppppuVar38[1] == pppppppuVar6) &&
             (pppppppuVar8 = pppppppuVar6, iVar5 = FUN_0c130b48(ppppuVar38[2],pppppppuVar53),
             param_3 = pppppppuStack_58, iVar5 == 0)) goto LAB_0c961962;
        }
        ppppuVar37 = (uint ****)*ppppuVar37;
        param_3 = pppppppuStack_58;
      } while (ppppuVar37 != (uint ****)0x0);
    }
  }
LAB_0c9618cc:
  pppppppuVar36 = (uint *******)FUN_0c689664(0x20);
  pppppppuVar6 = pppppppuStack_38;
  auVar3 = auStack_40;
  if (pppppppuVar36 + 2 != (uint *******)0x0) {
    pppppppuVar36[5] = (uint ******)pppppppuStack_34;
    pppppppuVar36[6] = (uint ******)pppppppuStack_30;
    pppppppuVar36[7] = ppppppuStack_2c;
    auStack_40 = (undefined1  [4])0x0;
    pppppppuVar36[2] = (uint ******)auVar3;
    pppppppuVar36[3] = (uint ******)pppppppuStack_3c;
    pppppppuVar36[4] = (uint ******)pppppppuStack_38;
    pppppppuStack_3c = (uint *******)0x0;
    pppppppuStack_38 = (uint *******)0x0;
    unaff_r10 = pppppppuStack_30;
    if (ppppppuStack_2c == (uint ******)0x0) {
      pppppppuVar36[5] = (uint ******)(pppppppuVar36 + 6);
      pppppppuVar8 = pppppppuVar36 + 6;
    }
    else {
      pppppppuStack_30[2] = (uint ******)(pppppppuVar36 + 6);
      pppppppuStack_34 = pppppppuStack_68;
      ppppppuStack_2c = (uint ******)0x0;
      pppppppuStack_30 = (uint *******)0x0;
      pppppppuVar8 = pppppppuVar6;
    }
  }
  ppppppuVar50 = param_3[4];
  fVar52 = (float)((int)param_3[3] + 1);
  fVar51 = (float)pppppppuVar44 * (float)ppppppuVar50;
  pppppppuVar36[1] = (uint ******)pppppppuVar41;
  *pppppppuVar36 = (uint ******)0x0;
  if (fVar52 == fVar51 || fVar52 < fVar51 != (NAN(fVar52) || NAN(fVar51))) {
    if (pppppppuVar44 == (uint *******)0x0) {
      pppppppuVar39 = (uint *******)0x1;
      goto LAB_0c961e4c;
    }
    ppppppuVar50 = *param_3;
  }
  else {
    pppppppuVar39 = (uint *******)((int)pppppppuVar44 * 2);
    if (pppppppuVar44 < (uint *******)0x3) {
      pppppppuVar39 = (uint *******)((int)pppppppuVar39 + 1);
    }
    else if (((uint)((int)pppppppuVar44 + -1) & (uint)pppppppuVar44) != 0) {
      pppppppuVar39 = (uint *******)((int)pppppppuVar39 + 1);
    }
LAB_0c961e4c:
    fVar51 = (float)FPRoundInt(fVar52 / (float)ppppppuVar50,0x20,1,0);
    pppppppuVar6 = (uint *******)((uint)(0.0 < fVar51) * (int)fVar51);
    if (pppppppuVar6 < pppppppuVar39) {
      pppppppuVar6 = pppppppuVar39;
    }
    if (pppppppuVar6 == (uint *******)0x1) {
      pppppppuVar44 = (uint *******)param_3[1];
      if ((uint *******)0x1 < pppppppuVar44) {
        pppppppuVar6 = (uint *******)0x2;
        goto LAB_0c961f7c;
      }
      ppppppuVar13 = (uint ******)FUN_0c689664(8);
      ppppppuVar50 = *param_3;
      *param_3 = ppppppuVar13;
      if (ppppppuVar50 != (uint ******)0x0) {
        pppppppuVar6 = (uint *******)0x2;
LAB_0c961e94:
        FUN_0c688864(ppppppuVar50,(int)param_3[1] << 2);
        ppppppuVar13 = *param_3;
        goto LAB_0c961e9e;
      }
      pppppppuVar6 = (uint *******)0x2;
      *ppppppuVar13 = (uint *****)0x0;
      param_3[1] = (uint ******)0x2;
LAB_0c961eb0:
      iVar5 = 4;
      while( true ) {
        *(undefined4 *)((int)ppppppuVar13 + iVar5) = 0;
        iVar5 = iVar5 + 4;
        if ((int)pppppppuVar6 * 4 == iVar5) break;
        ppppppuVar13 = *param_3;
      }
      ppppppuVar50 = param_3[2];
      if (ppppppuVar50 != (uint ******)0x0) {
        pbVar16 = (byte *)((int)pppppppuVar6 + -1);
        pppppppuVar44 = (uint *******)ppppppuVar50[1];
        if (((uint)pbVar16 & (uint)pppppppuVar6) == 0) {
LAB_0c962190:
          (*param_3)[(uint)pppppppuVar44 & (uint)pbVar16] = (uint *****)(param_3 + 2);
          uVar28 = (uint)pppppppuVar44 & (uint)pbVar16;
          ppppppuVar13 = (uint ******)*ppppppuVar50;
          while (ppppppuVar40 = ppppppuVar13, ppppppuVar40 != (uint ******)0x0) {
            uVar14 = (uint)ppppppuVar40[1] & (uint)pbVar16;
            if (uVar14 != uVar28) {
              if ((*param_3)[uVar14] == (uint *****)0x0) {
                (*param_3)[uVar14] = (uint *****)ppppppuVar50;
              }
              else {
                *ppppppuVar50 = *ppppppuVar40;
                *ppppppuVar40 = (uint *****)*(*param_3)[uVar14];
                *(*param_3)[uVar14] = (uint ****)ppppppuVar40;
                uVar14 = uVar28;
                ppppppuVar40 = ppppppuVar50;
              }
            }
            uVar28 = uVar14;
            ppppppuVar50 = ppppppuVar40;
            ppppppuVar13 = (uint ******)*ppppppuVar40;
          }
        }
        else {
          if (pppppppuVar6 <= pppppppuVar44) {
            pppppppuVar44 =
                 (uint *******)
                 ((int)pppppppuVar44 -
                 (int)pppppppuVar6 * ((uint)pppppppuVar44 / (uint)pppppppuVar6));
          }
          (*param_3)[(int)pppppppuVar44] = (uint *****)(param_3 + 2);
          for (ppppppuVar13 = (uint ******)*ppppppuVar50; ppppppuVar13 != (uint ******)0x0;
              ppppppuVar13 = (uint ******)*ppppppuVar13) {
            pppppppuVar8 = (uint *******)ppppppuVar13[1];
            if (pppppppuVar6 <= pppppppuVar8) {
              pppppppuVar8 = (uint *******)
                             ((int)pppppppuVar8 -
                             (int)pppppppuVar6 * ((uint)pppppppuVar8 / (uint)pppppppuVar6));
            }
            if (pppppppuVar8 != pppppppuVar44) {
              if ((*param_3)[(int)pppppppuVar8] == (uint *****)0x0) {
                (*param_3)[(int)pppppppuVar8] = (uint *****)ppppppuVar50;
              }
              else {
                *ppppppuVar50 = *ppppppuVar13;
                *ppppppuVar13 = (uint *****)*(*param_3)[(int)pppppppuVar8];
                *(*param_3)[(int)pppppppuVar8] = (uint ****)ppppppuVar13;
                pppppppuVar8 = pppppppuVar44;
                ppppppuVar13 = ppppppuVar50;
              }
            }
            ppppppuVar50 = ppppppuVar13;
            pppppppuVar44 = pppppppuVar8;
          }
        }
      }
LAB_0c961f42:
      pppppppuVar44 = (uint *******)param_3[1];
LAB_0c961f46:
      ppppppuVar50 = *param_3;
      if (((uint)((int)pppppppuVar44 + -1) & (uint)pppppppuVar44) == 0) {
        pppppppuVar41 = (uint *******)((uint)pppppppuVar41 & (uint)((int)pppppppuVar44 + -1));
      }
      else if (pppppppuVar44 <= pppppppuVar41) {
        pppppppuStack_60 =
             (uint *******)
             (((int)pppppppuVar41 - (int)pppppppuVar44 * ((uint)pppppppuVar41 / (uint)pppppppuVar44)
              ) * 4);
        goto LAB_0c96194e;
      }
    }
    else {
      if (((uint)((int)pppppppuVar6 + -1) & (uint)pppppppuVar6) != 0) {
        pppppppuVar6 = (uint *******)FUN_0c14b6ec(pppppppuVar6);
      }
      pppppppuVar44 = (uint *******)param_3[1];
      if (pppppppuVar44 < pppppppuVar6) {
        if ((uint *******)0x3fffffff < pppppppuVar6) goto LAB_0c9622cc;
        ppppppuVar13 = (uint ******)FUN_0c689664((int)pppppppuVar6 << 2);
        ppppppuVar50 = *param_3;
        *param_3 = ppppppuVar13;
        if (ppppppuVar50 != (uint ******)0x0) goto LAB_0c961e94;
LAB_0c961e9e:
        pbVar16 = (byte *)0x0;
        param_3[1] = (uint ******)pppppppuVar6;
        *ppppppuVar13 = (uint *****)0x0;
        if (pppppppuVar6 != (uint *******)0x1) {
          ppppppuVar13 = *param_3;
          goto LAB_0c961eb0;
        }
        ppppppuVar50 = param_3[2];
        if (ppppppuVar50 != (uint ******)0x0) {
          pppppppuVar44 = (uint *******)ppppppuVar50[1];
          goto LAB_0c962190;
        }
        goto LAB_0c961f42;
      }
LAB_0c961f7c:
      if (pppppppuVar44 <= pppppppuVar6) goto LAB_0c961f46;
      fVar51 = (float)FPRoundInt((float)param_3[3] / (float)param_3[4],0x20,1,0);
      pppppppuVar39 = (uint *******)((uint)(0.0 < fVar51) * (int)fVar51);
      unaff_r10 = pppppppuVar6;
      if (((uint *******)0x2 < pppppppuVar44) &&
         (((uint)((int)pppppppuVar44 + -1) & (uint)pppppppuVar44) == 0)) {
        if ((uint *******)0x1 < pppppppuVar39) {
          pppppppuVar39 =
               (uint *******)(1 << (0x20U - LZCOUNT((byte *)((int)pppppppuVar39 + -1)) & 0xff));
          if (pppppppuVar6 < pppppppuVar39) goto LAB_0c961fb0;
          goto LAB_0c961fb4;
        }
        if (pppppppuVar39 <= pppppppuVar6) goto LAB_0c96220e;
        unaff_r10 = (uint *******)0x1;
LAB_0c961fbc:
        ppppppuVar50 = (uint ******)FUN_0c689664((int)unaff_r10 * 4);
        ppppppuVar13 = *param_3;
        *param_3 = ppppppuVar50;
        if (ppppppuVar13 == (uint ******)0x0) {
          param_3[1] = (uint ******)unaff_r10;
        }
        else {
          FUN_0c688864(ppppppuVar13,(int)param_3[1] << 2);
          ppppppuVar50 = *param_3;
          param_3[1] = (uint ******)unaff_r10;
        }
        *ppppppuVar50 = (uint *****)0x0;
        if (unaff_r10 == (uint *******)0x1) {
          ppppppuVar50 = param_3[2];
          if (ppppppuVar50 != (uint ******)0x0) {
            pbVar16 = (byte *)0x0;
            pppppppuVar6 = (uint *******)ppppppuVar50[1];
LAB_0c96225c:
            (*param_3)[(uint)pppppppuVar6 & (uint)pbVar16] = (uint *****)(param_3 + 2);
            uVar28 = (uint)pppppppuVar6 & (uint)pbVar16;
            ppppppuVar13 = (uint ******)*ppppppuVar50;
            while (ppppppuVar40 = ppppppuVar13, ppppppuVar40 != (uint ******)0x0) {
              uVar14 = (uint)ppppppuVar40[1] & (uint)pbVar16;
              if (uVar14 != uVar28) {
                if ((*param_3)[uVar14] == (uint *****)0x0) {
                  (*param_3)[uVar14] = (uint *****)ppppppuVar50;
                }
                else {
                  *ppppppuVar50 = *ppppppuVar40;
                  *ppppppuVar40 = (uint *****)*(*param_3)[uVar14];
                  *(*param_3)[uVar14] = (uint ****)ppppppuVar40;
                  uVar14 = uVar28;
                  ppppppuVar40 = ppppppuVar50;
                }
              }
              uVar28 = uVar14;
              ppppppuVar50 = ppppppuVar40;
              ppppppuVar13 = (uint ******)*ppppppuVar40;
            }
          }
        }
        else {
          iVar5 = 4;
          do {
            *(undefined4 *)((int)*param_3 + iVar5) = 0;
            iVar5 = iVar5 + 4;
          } while ((int)unaff_r10 * 4 != iVar5);
          ppppppuVar50 = param_3[2];
          if (ppppppuVar50 != (uint ******)0x0) {
            pbVar16 = (byte *)((int)unaff_r10 + -1);
            pppppppuVar6 = (uint *******)ppppppuVar50[1];
            if (((uint)pbVar16 & (uint)unaff_r10) == 0) goto LAB_0c96225c;
            if (unaff_r10 <= pppppppuVar6) {
              pppppppuVar6 = (uint *******)
                             ((int)pppppppuVar6 -
                             (int)unaff_r10 * ((uint)pppppppuVar6 / (uint)unaff_r10));
            }
            (*param_3)[(int)pppppppuVar6] = (uint *****)(param_3 + 2);
            for (ppppppuVar13 = (uint ******)*ppppppuVar50; ppppppuVar13 != (uint ******)0x0;
                ppppppuVar13 = (uint ******)*ppppppuVar13) {
              pppppppuVar44 = (uint *******)ppppppuVar13[1];
              if (unaff_r10 <= pppppppuVar44) {
                pppppppuVar44 =
                     (uint *******)
                     ((int)pppppppuVar44 - (int)unaff_r10 * ((uint)pppppppuVar44 / (uint)unaff_r10))
                ;
              }
              if (pppppppuVar44 != pppppppuVar6) {
                if ((*param_3)[(int)pppppppuVar44] == (uint *****)0x0) {
                  (*param_3)[(int)pppppppuVar44] = (uint *****)ppppppuVar50;
                }
                else {
                  *ppppppuVar50 = *ppppppuVar13;
                  *ppppppuVar13 = (uint *****)*(*param_3)[(int)pppppppuVar44];
                  *(*param_3)[(int)pppppppuVar44] = (uint ****)ppppppuVar13;
                  pppppppuVar44 = pppppppuVar6;
                  ppppppuVar13 = ppppppuVar50;
                }
              }
              ppppppuVar50 = ppppppuVar13;
              pppppppuVar6 = pppppppuVar44;
            }
          }
        }
        goto LAB_0c961f42;
      }
      pppppppuVar39 = (uint *******)FUN_0c14b6ec();
      if (pppppppuVar6 < pppppppuVar39) {
LAB_0c961fb0:
        unaff_r10 = pppppppuVar39;
        if (pppppppuVar44 <= pppppppuVar39) goto LAB_0c961f42;
LAB_0c961fb4:
        if ((uint *******)0x3fffffff < unaff_r10) goto LAB_0c9622cc;
        goto LAB_0c961fbc;
      }
LAB_0c96220e:
      if (pppppppuVar6 != (uint *******)0x0) goto LAB_0c961fb4;
      ppppppuVar50 = *param_3;
      *param_3 = (uint ******)0x0;
      if (ppppppuVar50 == (uint ******)0x0) {
        param_3[1] = (uint ******)0x0;
        ppppppuVar50 = (uint ******)0x0;
      }
      else {
        FUN_0c688864(ppppppuVar50,(int)param_3[1] << 2);
        ppppppuVar50 = *param_3;
        param_3[1] = (uint ******)0x0;
      }
      pppppppuVar44 = (uint *******)0x0;
    }
    pppppppuStack_60 = (uint *******)((int)pppppppuVar41 << 2);
  }
LAB_0c96194e:
  puVar17 = *(uint **)((int)ppppppuVar50 + (int)pppppppuStack_60);
  if (puVar17 == (uint *)0x0) {
    ppppppuVar13 = param_3[2];
    param_3[2] = (uint ******)pppppppuVar36;
    *pppppppuVar36 = ppppppuVar13;
    *(uint ********)((int)ppppppuVar50 + (int)pppppppuStack_60) = param_3 + 2;
    if (*pppppppuVar36 != (uint ******)0x0) {
      pppppppuVar6 = (uint *******)(*pppppppuVar36)[1];
      if (((uint)pppppppuVar44 & (uint)((int)pppppppuVar44 + -1)) == 0) {
        pppppppuVar6 = (uint *******)((uint)pppppppuVar6 & (uint)((int)pppppppuVar44 + -1));
      }
      else if (pppppppuVar44 <= pppppppuVar6) {
        pppppppuVar6 = (uint *******)
                       ((int)pppppppuVar6 -
                       (int)pppppppuVar44 * ((uint)pppppppuVar6 / (uint)pppppppuVar44));
      }
      (*param_3)[(int)pppppppuVar6] = (uint *****)pppppppuVar36;
    }
  }
  else {
    *pppppppuVar36 = (uint ******)*puVar17;
    *puVar17 = (uint)pppppppuVar36;
  }
  param_3[3] = (uint ******)((int)param_3[3] + 1);
LAB_0c961962:
  if (pppppppuStack_30 != (uint *******)0x0) {
    FUN_0c961564();
  }
  if ((int)auStack_40 << 0x1f < 0) {
    FUN_0c688864(pppppppuStack_38,(uint)auStack_40 & 0xfffffffe);
  }
  if (pppppppuStack_48 != (uint *******)0x0) {
    FUN_0c961564();
  }
  pppppppuVar39 = (uint *******)param_3[1];
  if ((*pbStack_54 & 1) == 0) {
LAB_0c961b84:
    pppppppuVar41 = (uint *******)(pbStack_54 + 1);
    pppuVar42 = (uint ***)(uint)(*pbStack_54 >> 1);
    pppuVar20 = pppuVar42;
    pppppppuVar6 = pppppppuVar41;
    if (pppuVar42 < (uint ***)0x4) goto LAB_0c961b98;
LAB_0c96199c:
    pppppppuVar41 = (uint *******)(((uint)(pppuVar20 + -1) & 0xfffffffc) + 4 + (int)pppppppuVar6);
    pppppppuVar44 = pppppppuVar6;
    pppuVar42 = pppuVar20;
    do {
      pppppppuVar8 = pppppppuVar44 + 1;
      pppuVar42 = (uint ***)
                  ((int)pppuVar42 * 0x5bd1e995 ^
                  ((int)*pppppppuVar44 * 0x5bd1e995 ^
                  (uint)((int)*pppppppuVar44 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
      pppppppuVar44 = pppppppuVar8;
    } while (pppppppuVar8 != pppppppuVar41);
    pppuVar30 = (uint ***)((uint)pppuVar20 & 3);
    if ((uint ***)((uint)pppuVar20 & 3) != (uint ***)0x2) goto LAB_0c9619d4;
LAB_0c961ba4:
    pppuVar42 = (uint ***)((uint)pppuVar42 ^ (uint)*(byte *)((int)pppppppuVar41 + 1) << 8);
  }
  else {
LAB_0c96198e:
    pppuVar42 = *(uint ****)(pbStack_54 + 4);
    pppppppuVar41 = *(uint ********)(pbStack_54 + 8);
    pppuVar20 = pppuVar42;
    pppppppuVar6 = pppppppuVar41;
    if ((uint ***)0x3 < pppuVar42) goto LAB_0c96199c;
LAB_0c961b98:
    pppuVar30 = pppuVar42;
    pppuVar20 = pppuVar42;
    pppppppuVar6 = pppppppuVar41;
    if (pppuVar42 == (uint ***)0x2) goto LAB_0c961ba4;
LAB_0c9619d4:
    if (pppuVar30 == (uint ***)0x3) {
      pppuVar42 = (uint ***)
                  ((uint)pppuVar42 ^ (uint)*(byte *)((int)pppppppuVar41 + 2) << 0x10 ^
                  (uint)*(byte *)((int)pppppppuVar41 + 1) << 8);
    }
    else if (pppuVar30 != (uint ***)0x1) goto LAB_0c9619e8;
  }
  pppuVar42 = (uint ***)(((uint)*(byte *)pppppppuVar41 ^ (uint)pppuVar42) * 0x5bd1e995);
LAB_0c9619e8:
  if (pppppppuVar39 != (uint *******)0x0) {
    uVar28 = ((uint)pppuVar42 ^ (uint)pppuVar42 >> 0xd) * 0x5bd1e995;
    pbVar16 = (byte *)((int)pppppppuVar39 + -1);
    pbStack_54 = (byte *)((uint)pbVar16 & (uint)pppppppuVar39);
    pppppppuVar41 = (uint *******)(uVar28 ^ uVar28 >> 0xf);
    if (pbStack_54 == (byte *)0x0) {
      pppppppuVar44 = (uint *******)((uint)pppppppuVar41 & (uint)pbVar16);
    }
    else {
      pppppppuVar44 = pppppppuVar41;
      if (pppppppuVar39 <= pppppppuVar41) {
        pppppppuVar44 =
             (uint *******)
             ((int)pppppppuVar41 - (int)pppppppuVar39 * ((uint)pppppppuVar41 / (uint)pppppppuVar39))
        ;
      }
    }
    if ((*param_3)[(int)pppppppuVar44] != (uint *****)0x0) {
      for (ppppuVar37 = *(*param_3)[(int)pppppppuVar44]; ppppuVar37 != (uint ****)0x0;
          ppppuVar37 = (uint ****)*ppppuVar37) {
        pppppppuVar8 = (uint *******)ppppuVar37[1];
        if (pppppppuVar41 == pppppppuVar8) {
LAB_0c961a4a:
          uVar28 = (uint)*(byte *)(ppppuVar37 + 2);
          ppppuVar38 = ppppuVar37 + 2;
          if ((int)(uVar28 << 0x1f) < 0) goto LAB_0c961a56;
LAB_0c961bd6:
          if (pppuVar20 == (uint ***)(uVar28 >> 1)) {
            if (pppuVar20 == (uint ***)0x0) goto LAB_0c961c02;
            pbVar9 = (byte *)((int)pppppppuVar6 + -1);
            ppppuVar26 = ppppuVar38;
            while( true ) {
              ppppuVar26 = (uint ****)((int)ppppuVar26 + 1);
              pbVar9 = pbVar9 + 1;
              if (*(byte *)ppppuVar26 != *pbVar9) break;
              if ((byte *)((int)ppppuVar38 + ((uVar28 >> 1) - (int)ppppuVar26)) == (byte *)0x0)
              goto LAB_0c961c02;
            }
          }
        }
        else {
          if (pbStack_54 != (byte *)0x0) {
            do {
              if (pppppppuVar39 <= pppppppuVar8) {
                pppppppuVar8 = (uint *******)
                               ((int)pppppppuVar8 -
                               (int)pppppppuVar39 * ((uint)pppppppuVar8 / (uint)pppppppuVar39));
              }
              if (pppppppuVar44 != pppppppuVar8) {
                return;
              }
              ppppuVar37 = (uint ****)*ppppuVar37;
              if (ppppuVar37 == (uint ****)0x0) {
                return;
              }
              pppppppuVar8 = (uint *******)ppppuVar37[1];
            } while (pppppppuVar41 != pppppppuVar8);
            goto LAB_0c961a4a;
          }
          do {
            if (pppppppuVar44 != (uint *******)((uint)pppppppuVar8 & (uint)pbVar16)) {
              return;
            }
            ppppuVar37 = (uint ****)*ppppuVar37;
            if (ppppuVar37 == (uint ****)0x0) {
              return;
            }
            pppppppuVar8 = (uint *******)ppppuVar37[1];
          } while (pppppppuVar8 != pppppppuVar41);
          uVar28 = (uint)*(byte *)(ppppuVar37 + 2);
          ppppuVar38 = ppppuVar37 + 2;
          if (-1 < (int)(uVar28 << 0x1f)) goto LAB_0c961bd6;
LAB_0c961a56:
          if ((ppppuVar38[1] == pppuVar20) &&
             (pppppppuStack_58 = pppppppuVar6,
             iVar5 = FUN_0c130b48(ppppuVar38[2],pppppppuVar6,pppuVar20),
             pppppppuVar6 = pppppppuStack_58, iVar5 == 0)) {
LAB_0c961c02:
            piVar10 = *(int **)(iStack_5c + 8);
            if (piVar10 == (int *)0x0) {
              return;
            }
            ppppuVar37 = ppppuVar37 + 6;
            do {
              ppppuVar29 = (uint ****)ppppuVar38[4];
              ppppuVar31 = ppppuVar37;
              ppppuVar26 = ppppuVar37;
              if (ppppuVar29 != (uint ****)0x0) {
                pppuVar42 = ppppuVar29[4];
                do {
                  ppppuVar31 = ppppuVar29;
                  if (piVar10[2] < (int)pppuVar42) {
                    ppppuVar19 = (uint ****)*ppppuVar29;
                    ppppuVar26 = ppppuVar29;
                  }
                  else {
                    if (piVar10[2] <= (int)pppuVar42) {
                      if (*ppppuVar26 != (uint ***)0x0) goto LAB_0c961d20;
                      break;
                    }
                    ppppuVar19 = (uint ****)ppppuVar29[1];
                    ppppuVar26 = ppppuVar29 + 1;
                  }
                  if (ppppuVar19 == (uint ****)0x0) break;
                  pppuVar42 = ppppuVar19[4];
                  ppppuVar29 = ppppuVar19;
                } while( true );
              }
              pppuVar42 = (uint ***)FUN_0c689664(0x14);
              ppuVar11 = (uint **)piVar10[2];
              *pppuVar42 = (uint **)0x0;
              pppuVar42[1] = (uint **)0x0;
              pppuVar42[4] = ppuVar11;
              pppuVar42[2] = (uint **)ppppuVar31;
              *ppppuVar26 = pppuVar42;
              pppuVar20 = (uint ***)*ppppuVar38[3];
              if (pppuVar20 != (uint ***)0x0) {
                ppppuVar38[3] = pppuVar20;
                pppuVar42 = *ppppuVar26;
              }
              pppuVar30 = ppppuVar38[4];
              bVar48 = pppuVar30 == pppuVar42;
              if (bVar48) {
                pppuVar20 = (uint ***)0x1;
              }
              uVar15 = SUB41(pppuVar20,0);
              if (!bVar48) {
                uVar15 = 0;
              }
              *(undefined1 *)(pppuVar42 + 3) = uVar15;
              if (!bVar48) {
                do {
                  pppuVar20 = (uint ***)pppuVar42[2];
                  if (*(char *)(pppuVar20 + 3) != '\0') break;
                  pppuVar21 = (uint ***)pppuVar20[2];
                  pppuVar7 = (uint ***)*pppuVar21;
                  if (pppuVar20 == pppuVar7) {
                    pppuVar7 = (uint ***)pppuVar21[1];
                    if ((pppuVar7 == (uint ***)0x0) || (*(char *)(pppuVar7 + 3) != '\0')) {
                      if ((uint ***)*pppuVar20 != pppuVar42) {
                        pppuVar42 = (uint ***)pppuVar20[1];
                        ppuVar11 = *pppuVar42;
                        pppuVar20[1] = ppuVar11;
                        if (ppuVar11 != (uint **)0x0) {
                          ppuVar11[2] = (uint *)pppuVar20;
                          pppuVar21 = (uint ***)pppuVar20[2];
                        }
                        pppuVar42[2] = (uint **)pppuVar21;
                        pppuVar30 = (uint ***)*pppuVar21;
                        if (pppuVar20 == pppuVar30) {
                          *pppuVar21 = (uint **)pppuVar42;
                        }
                        if (pppuVar20 != pppuVar30) {
                          pppuVar21[1] = (uint **)pppuVar42;
                        }
                        *pppuVar42 = (uint **)pppuVar20;
                        pppuVar20[2] = (uint **)pppuVar42;
                        pppuVar21 = (uint ***)pppuVar42[2];
                        pppuVar20 = pppuVar42;
                      }
                      *(undefined1 *)(pppuVar20 + 3) = 1;
                      ppuVar12 = *pppuVar21;
                      *(undefined1 *)(pppuVar21 + 3) = 0;
                      ppuVar11 = (uint **)ppuVar12[1];
                      *pppuVar21 = ppuVar11;
                      if (ppuVar11 != (uint **)0x0) {
                        ppuVar11[2] = (uint *)pppuVar21;
                      }
                      ppuVar11 = pppuVar21[2];
                      ppuVar12[2] = (uint *)ppuVar11;
                      pppuVar42 = (uint ***)*ppuVar11;
                      if (pppuVar42 == pppuVar21) {
                        *ppuVar11 = (uint *)ppuVar12;
                      }
                      if (pppuVar42 != pppuVar21) {
                        ppuVar11[1] = (uint *)ppuVar12;
                      }
                      ppuVar12[1] = (uint *)pppuVar21;
                      pppuVar21[2] = ppuVar12;
                      break;
                    }
                  }
                  else if ((pppuVar7 == (uint ***)0x0) || (*(char *)(pppuVar7 + 3) != '\0')) {
                    if ((uint ***)*pppuVar20 == pppuVar42) {
                      ppuVar11 = pppuVar42[1];
                      *pppuVar20 = ppuVar11;
                      if (ppuVar11 != (uint **)0x0) {
                        ppuVar11[2] = (uint *)pppuVar20;
                        pppuVar21 = (uint ***)pppuVar20[2];
                      }
                      pppuVar42[2] = (uint **)pppuVar21;
                      pppuVar30 = (uint ***)*pppuVar21;
                      if (pppuVar20 == pppuVar30) {
                        *pppuVar21 = (uint **)pppuVar42;
                      }
                      if (pppuVar20 != pppuVar30) {
                        pppuVar21[1] = (uint **)pppuVar42;
                      }
                      pppuVar42[1] = (uint **)pppuVar20;
                      pppuVar20[2] = (uint **)pppuVar42;
                      pppuVar21 = (uint ***)pppuVar42[2];
                      pppuVar20 = pppuVar42;
                    }
                    *(undefined1 *)(pppuVar20 + 3) = 1;
                    ppuVar12 = pppuVar21[1];
                    *(undefined1 *)(pppuVar21 + 3) = 0;
                    ppuVar11 = (uint **)*ppuVar12;
                    pppuVar21[1] = ppuVar11;
                    if (ppuVar11 != (uint **)0x0) {
                      ppuVar11[2] = (uint *)pppuVar21;
                    }
                    ppuVar11 = pppuVar21[2];
                    ppuVar12[2] = (uint *)ppuVar11;
                    pppuVar42 = (uint ***)*ppuVar11;
                    if (pppuVar42 == pppuVar21) {
                      *ppuVar11 = (uint *)ppuVar12;
                    }
                    if (pppuVar42 != pppuVar21) {
                      ppuVar11[1] = (uint *)ppuVar12;
                    }
                    *ppuVar12 = (uint *)pppuVar21;
                    pppuVar21[2] = ppuVar12;
                    ppppuVar38[5] = (uint ***)((int)ppppuVar38[5] + 1);
                    goto LAB_0c961d20;
                  }
                  *(undefined1 *)(pppuVar20 + 3) = 1;
                  *(bool *)(pppuVar21 + 3) = pppuVar30 == pppuVar21;
                  *(undefined1 *)(pppuVar7 + 3) = 1;
                  pppuVar42 = pppuVar21;
                } while (pppuVar30 != pppuVar21);
              }
              ppppuVar38[5] = (uint ***)((int)ppppuVar38[5] + 1);
LAB_0c961d20:
              piVar10 = (int *)*piVar10;
              if (piVar10 == (int *)0x0) {
                return;
              }
            } while( true );
          }
        }
      }
    }
  }
  return;
code_r0x0c96303a:
  ppppppuVar50 = (uint ******)0x13;
  if (cVar49 != '\0') {
    if (cVar49 != '\0') {
      uStack_108 = 0x2013da74;
      uStack_10c = uRam00000023;
      uRam00000023 = 0x3f800000;
      iRam00000013 = 0;
      uRam0000001f = 0;
      uRam00000017 = 0;
      piStack_114 = piRam0000001b;
      piRam0000001b = (int *)0x0;
      if (iStack_110 != 0) {
        uVar28 = piVar10[1];
        if ((uVar2 & uVar2 - 1) == 0) {
          uVar28 = uVar28 & uVar2 - 1;
        }
        else if (uVar2 <= uVar28) {
          uVar28 = uVar28 - uVar2 * (uVar28 / uVar2);
        }
        *(int ***)(iVar5 + uVar28 * 4) = &piStack_114;
        if (uRam0000001f != 0) {
          uVar28 = *(uint *)((int)piRam0000001b + 4);
          if ((uRam00000017 & uRam00000017 - 1) == 0) {
            uVar28 = uVar28 & uRam00000017 - 1;
          }
          else if (uRam00000017 <= uVar28) {
            uVar28 = uVar28 - uRam00000017 * (uVar28 / uRam00000017);
          }
          *(undefined4 *)(iRam00000013 + uVar28 * 4) = 0x1b;
        }
      }
      pppppppuStack_104 = pppppppuVar8;
      puStack_100 = auStack_f8;
      uStack_fc = uVar46;
      if (piVar10 == (int *)0x0) goto LAB_0c9630e8;
      piVar34 = (int *)*piVar10;
      puStack_100 = auStack_f8;
      puVar4 = auStack_f8;
      if ((int)((uint)*(byte *)(piVar10 + 5) << 0x1f) < 0) goto LAB_0c9630d0;
      goto LAB_0c9630b8;
    }
    ppppppuStack_ec = (uint ******)0x2013da74;
    uRam00000017 = uVar14;
    piRam0000001b = (int *)uVar14;
    uRam0000001f = uVar14;
    auStack_f4 = (undefined1  [4])pppppppuVar8;
    pppppppuStack_f0 = pppppppuVar44;
    pppppppuStack_e8 = (uint *******)uVar28;
    if (uVar28 != 0) {
      if (((uint)pppppppuVar44 & (uint)((int)pppppppuVar44 + -1)) == 0) {
        pppppppuVar6 = (uint *******)((uint)pppppppuRam2013da78 & (uint)((int)pppppppuVar44 + -1));
      }
      else {
        pppppppuVar6 = pppppppuRam2013da78;
        if (pppppppuVar44 <= pppppppuRam2013da78) {
          pppppppuVar6 = (uint *******)
                         ((int)pppppppuRam2013da78 -
                         (int)pppppppuVar44 * ((uint)pppppppuRam2013da78 / (uint)pppppppuVar44));
        }
      }
      pppppppuVar8[(int)pppppppuVar6] = (uint ******)&ppppppuStack_ec;
      if (uVar14 != 0) {
        uVar28 = *(uint *)(uVar14 + 4);
        if ((uVar14 & uVar14 - 1) == 0) {
          uVar28 = uVar28 & uVar14 - 1;
        }
        else if (uVar14 <= uVar28) {
          uVar28 = uVar28 - uVar14 * (uVar28 / uVar14);
        }
        *(undefined4 *)(iRam00000013 + uVar28 * 4) = 0x1b;
      }
    }
    if (ppppppuStack_ec == (uint ******)0x0) goto LAB_0c9631b4;
    pppppuVar35 = *ppppppuStack_ec;
    ppppppuVar50 = ppppppuStack_ec;
    if ((int)((uint)*(byte *)(ppppppuStack_ec + 5) << 0x1f) < 0) goto LAB_0c96319c;
    goto LAB_0c963184;
  }
LAB_0c962f40:
  FUN_0c688864(ppppppuVar50,uVar28);
  FUN_0c688864(pppppppuVar41,0x24);
  goto joined_r0x0c962f28;
LAB_0c963184:
  FUN_0c688864(ppppppuVar50,0x24);
  ppppppuVar50 = (uint ******)pppppuVar35;
  do {
    if (ppppppuVar50 == (uint ******)0x0) {
LAB_0c9631b4:
      auVar3 = auStack_f4;
      auStack_f4 = (undefined1  [4])0x0;
      if (auVar3 != (undefined1  [4])0x0) {
        FUN_0c688864(auVar3,(int)pppppppuStack_f0 << 2);
      }
      return;
    }
    pppppuVar35 = *ppppppuVar50;
    if (-1 < (int)((uint)*(byte *)(ppppppuVar50 + 5) << 0x1f)) goto LAB_0c963184;
LAB_0c96319c:
    FUN_0c688864(ppppppuVar50[7],(uint)ppppppuVar50[5] & 0xfffffffe);
    FUN_0c688864(ppppppuVar50,0x24);
    ppppppuVar50 = (uint ******)pppppuVar35;
  } while( true );
LAB_0c9630b8:
  FUN_0c688864(piVar10,0x24);
  piVar10 = piVar34;
  do {
    if (piVar10 == (int *)0x0) {
LAB_0c9630e8:
      if (iVar5 != 0) {
        FUN_0c688864(iVar5,uVar2 << 2);
      }
      return;
    }
    piVar34 = (int *)*piVar10;
    puVar4 = puStack_100;
    if (-1 < (int)((uint)*(byte *)(piVar10 + 5) << 0x1f)) goto LAB_0c9630b8;
LAB_0c9630d0:
    puStack_100 = puVar4;
    FUN_0c688864(piVar10[7],piVar10[5] & 0xfffffffe);
    FUN_0c688864(piVar10,0x24);
    piVar10 = piVar34;
  } while( true );
}


