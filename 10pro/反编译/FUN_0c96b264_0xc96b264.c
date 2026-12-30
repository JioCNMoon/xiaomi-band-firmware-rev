// FUN_0c96b264 @ 0xc96b264  (thumb)

/* WARNING: Instruction at (ram,0x0c96cbbc) overlaps instruction at (ram,0x0c96cbba)
    */
/* WARNING: Removing unreachable block (ram,0x0c96cbbc) */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c96b264(byte *param_1,int param_2,byte *******param_3)

{
  byte bVar1;
  int *piVar2;
  undefined1 auVar3 [4];
  int *piVar4;
  int iVar5;
  byte *******pppppppbVar6;
  byte ***pppbVar7;
  int extraout_r1;
  byte *******pppppppbVar8;
  byte *pbVar9;
  int *piVar10;
  byte **ppbVar11;
  byte **ppbVar12;
  byte ******ppppppbVar13;
  uint uVar14;
  undefined1 uVar15;
  byte *pbVar16;
  undefined4 *puVar17;
  byte *******pppppppbVar18;
  byte ****ppppbVar19;
  byte ***pppbVar20;
  byte ***pppbVar21;
  byte *******pppppppbVar22;
  byte ******ppppppbVar23;
  byte ******ppppppbVar24;
  byte ******ppppppbVar25;
  byte ****ppppbVar26;
  int iVar27;
  uint uVar28;
  byte ****ppppbVar29;
  byte ***pppbVar30;
  byte ****ppppbVar31;
  undefined4 *puVar32;
  byte *******pppppppbVar33;
  byte ****ppppbVar34;
  byte ****ppppbVar35;
  byte *******pppppppbVar36;
  byte ******ppppppbVar37;
  byte *******pppppppbVar38;
  byte ***pppbVar39;
  byte *******unaff_r10;
  byte *******pppppppbVar40;
  byte ******ppppppbVar41;
  byte *******pppppppbVar42;
  byte *******pppppppbVar43;
  undefined1 *puVar44;
  undefined1 *puVar45;
  undefined1 *puVar46;
  undefined4 uVar47;
  char cVar48;
  bool bVar49;
  char cVar50;
  byte ******ppppppbVar51;
  float fVar52;
  float fVar53;
  undefined8 uVar54;
  undefined1 auStack_120 [4];
  undefined4 *puStack_11c;
  byte *******pppppppbStack_118;
  int *piStack_114;
  int iStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 *puStack_104;
  undefined1 *puStack_100;
  undefined4 uStack_fc;
  undefined1 auStack_f8 [4];
  undefined4 uStack_f4;
  undefined4 *puStack_f0;
  int iStack_ec;
  byte *******pppppppbStack_e8;
  byte *******pppppppbStack_e4;
  byte ******ppppppbStack_e0;
  undefined1 *puStack_dc;
  byte *******pppppppbStack_d8;
  undefined4 uStack_d4;
  byte *******pppppppbStack_d0;
  byte *******pppppppbStack_cc;
  byte *******pppppppbStack_c8;
  int iStack_c4;
  byte *******pppppppbStack_c0;
  byte *pbStack_bc;
  byte *******pppppppbStack_b4;
  byte ******ppppppbStack_b0;
  byte *****pppppbStack_ac;
  undefined1 auStack_a8 [4];
  byte *******pppppppbStack_a4;
  byte *******pppppppbStack_a0;
  byte *******pppppppbStack_9c;
  byte ******ppppppbStack_98;
  byte *****pppppbStack_94;
  byte *******pppppppbStack_8c;
  byte *******pppppppbStack_88;
  byte *******pppppppbStack_84;
  undefined1 *puStack_80;
  byte *******pppppppbStack_7c;
  byte *******pppppppbStack_78;
  byte *******pppppppbStack_74;
  byte *******pppppppbStack_70;
  undefined4 uStack_6c;
  byte *******pppppppbStack_68;
  byte *******pppppppbStack_64;
  byte *******pppppppbStack_60;
  int iStack_5c;
  byte *******pppppppbStack_58;
  byte *pbStack_54;
  byte *******pppppppbStack_4c;
  byte *******pppppppbStack_48;
  byte ******ppppppbStack_44;
  undefined1 auStack_40 [4];
  byte *******pppppppbStack_3c;
  byte *******pppppppbStack_38;
  byte *******pppppppbStack_34;
  byte *******pppppppbStack_30;
  byte ******ppppppbStack_2c;
  
  bVar1 = *param_1;
  iStack_5c = param_2;
  pppppppbVar6 = (byte *******)(bVar1 & 1);
  if ((bVar1 & 1) == 0) {
    pppppppbVar38 = (byte *******)(uint)(bVar1 >> 1);
    pppppppbVar42 = (byte *******)(param_1 + 1);
  }
  else {
    pppppppbVar38 = *(byte ********)(param_1 + 4);
    pppppppbVar42 = *(byte ********)(param_1 + 8);
  }
  pbStack_54 = param_1;
  pppppppbVar8 = pppppppbVar38;
  pppppppbVar36 = pppppppbVar38;
  pppppppbVar33 = pppppppbVar42;
  if ((byte *******)0x3 < pppppppbVar38) {
    pppppppbVar33 =
         (byte *******)((int)pppppppbVar42 + ((uint)(pppppppbVar38 + -1) & 0xfffffffc) + 4);
    pppppppbVar36 = pppppppbVar42;
    do {
      pppppppbVar40 = pppppppbVar36 + 1;
      pppppppbVar8 = (byte *******)
                     ((int)pppppppbVar8 * 0x5bd1e995 ^
                     ((int)*pppppppbVar36 * 0x5bd1e995 ^
                     (uint)((int)*pppppppbVar36 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
      pppppppbVar36 = pppppppbVar40;
    } while (pppppppbVar40 != pppppppbVar33);
    pppppppbVar36 = (byte *******)((uint)pppppppbVar38 & 3);
  }
  if (pppppppbVar36 == (byte *******)0x2) {
LAB_0c96b5da:
    pppppppbVar8 = (byte *******)((uint)pppppppbVar8 ^ (uint)*(byte *)((int)pppppppbVar33 + 1) << 8)
    ;
LAB_0c96b5e0:
    pppppppbVar36 = (byte *******)param_3[1];
    pppppppbVar8 = (byte *******)(((uint)*(byte *)pppppppbVar33 ^ (uint)pppppppbVar8) * 0x5bd1e995);
  }
  else {
    if (pppppppbVar36 == (byte *******)0x3) {
      pppppppbVar8 = (byte *******)
                     ((uint)pppppppbVar8 ^ (uint)*(byte *)((int)pppppppbVar33 + 2) << 0x10);
      goto LAB_0c96b5da;
    }
    if (pppppppbVar36 == (byte *******)0x1) goto LAB_0c96b5e0;
    pppppppbVar36 = (byte *******)param_3[1];
  }
  pppppppbVar40 = pppppppbVar42;
  if (pppppppbVar36 != (byte *******)0x0) {
    pppppppbVar8 = (byte *******)((uint)pppppppbVar8 ^ (uint)pppppppbVar8 >> 0xd);
    pppppppbVar43 = (byte *******)((int)pppppppbVar36 + -1);
    pppppppbVar22 =
         (byte *******)
         ((int)pppppppbVar8 * 0x5bd1e995 ^ (uint)((int)pppppppbVar8 * 0x5bd1e995) >> 0xf);
    pppppppbStack_58 = (byte *******)((uint)pppppppbVar36 & (uint)pppppppbVar43);
    if ((byte *******)((uint)pppppppbVar36 & (uint)pppppppbVar43) == (byte *******)0x0) {
      unaff_r10 = (byte *******)((uint)pppppppbVar22 & (uint)pppppppbVar43);
    }
    else {
      unaff_r10 = pppppppbVar22;
      if (pppppppbVar36 <= pppppppbVar22) {
        unaff_r10 = (byte *******)
                    ((int)pppppppbVar22 -
                    (int)pppppppbVar36 * ((uint)pppppppbVar22 / (uint)pppppppbVar36));
      }
    }
    if (((*param_3)[(int)unaff_r10] != (byte *****)0x0) &&
       (pppppppbVar33 = (byte *******)*(*param_3)[(int)unaff_r10],
       pppppppbVar33 != (byte *******)0x0)) {
      pppppppbStack_64 = param_3;
      pppppppbStack_60 = pppppppbVar6;
      do {
        pppppppbVar18 = (byte *******)pppppppbVar33[1];
        pppppppbVar40 = pppppppbVar43;
        if (pppppppbVar22 == pppppppbVar18) {
LAB_0c96b65e:
          uVar28 = (uint)*(byte *)(pppppppbVar33 + 2);
          pppppppbVar6 = pppppppbVar33 + 2;
          pppppppbVar8 = (byte *******)(uVar28 << 0x1f);
          if ((int)pppppppbVar8 < 0) goto LAB_0c96b668;
LAB_0c96b6a8:
          if (pppppppbVar38 == (byte *******)(uVar28 >> 1)) {
            if (pppppppbVar38 != (byte *******)0x0) {
              pbVar16 = (byte *)((int)pppppppbVar42 + -1);
              pppppppbVar18 = pppppppbVar6;
              while( true ) {
                pppppppbVar18 = (byte *******)((int)pppppppbVar18 + 1);
                pbVar16 = pbVar16 + 1;
                pppppppbVar8 = (byte *******)(uint)*pbVar16;
                if ((byte *******)(uint)*(byte *)pppppppbVar18 != pppppppbVar8) break;
                if ((byte *)((int)pppppppbVar6 + ((uVar28 >> 1) - (int)pppppppbVar18)) ==
                    (byte *)0x0) goto LAB_0c96b6d2;
              }
              goto LAB_0c96b67e;
            }
            goto LAB_0c96b6d2;
          }
        }
        else {
          pppppppbVar8 = pppppppbStack_58;
          pppppppbVar6 = pppppppbStack_60;
          param_3 = pppppppbStack_64;
          if (pppppppbStack_58 != (byte *******)0x0) {
            do {
              if (pppppppbVar36 <= pppppppbVar18) {
                pppppppbVar8 = (byte *******)((uint)pppppppbVar18 / (uint)pppppppbVar36);
                pppppppbVar18 =
                     (byte *******)((int)pppppppbVar18 - (int)pppppppbVar36 * (int)pppppppbVar8);
              }
              if ((unaff_r10 != pppppppbVar18) ||
                 (pppppppbVar33 = (byte *******)*pppppppbVar33, pppppppbVar33 == (byte *******)0x0))
              goto LAB_0c96b2e0;
              pppppppbVar18 = (byte *******)pppppppbVar33[1];
            } while (pppppppbVar22 != pppppppbVar18);
            goto LAB_0c96b65e;
          }
          do {
            if ((unaff_r10 != (byte *******)((uint)pppppppbVar43 & (uint)pppppppbVar18)) ||
               (pppppppbVar33 = (byte *******)*pppppppbVar33, pppppppbVar33 == (byte *******)0x0))
            goto LAB_0c96b2e0;
            pppppppbVar18 = (byte *******)pppppppbVar33[1];
          } while (pppppppbVar22 != pppppppbVar18);
          uVar28 = (uint)*(byte *)(pppppppbVar33 + 2);
          pppppppbVar6 = pppppppbVar33 + 2;
          pppppppbVar8 = (byte *******)(uVar28 << 0x1f);
          if (-1 < (int)pppppppbVar8) goto LAB_0c96b6a8;
LAB_0c96b668:
          if (((byte *******)pppppppbVar6[1] == pppppppbVar38) &&
             (pppppppbVar8 = pppppppbVar38, iVar5 = FUN_0c130b48(pppppppbVar6[2],pppppppbVar42),
             iVar5 == 0)) {
LAB_0c96b6d2:
            param_3 = pppppppbStack_64;
            if (pppppppbStack_60 == (byte *******)0x0) goto LAB_0c96b6dc;
            goto LAB_0c96b4e6;
          }
        }
LAB_0c96b67e:
        pppppppbVar33 = (byte *******)*pppppppbVar33;
        pppppppbVar6 = pppppppbStack_60;
        param_3 = pppppppbStack_64;
      } while (pppppppbVar33 != (byte *******)0x0);
    }
  }
LAB_0c96b2e0:
  pppppppbVar38 = (byte *******)&pppppppbStack_48;
  pppppppbStack_4c = pppppppbVar38;
  pppppppbStack_48 = (byte *******)0x0;
  ppppppbStack_44 = (byte ******)0x0;
  if (pppppppbVar6 != (byte *******)0x0) {
    pppppppbVar42 = *(byte ********)(pbStack_54 + 4);
    pppppppbVar6 = *(byte ********)(pbStack_54 + 8);
    if (pppppppbVar42 < (byte *******)0xb) {
      auStack_40[0] = (char)((int)pppppppbVar42 << 1);
      pppppppbVar8 = (byte *******)(auStack_40 + 1);
LAB_0c96b97a:
      pppppppbVar36 = pppppppbStack_4c;
      func_0x0ca00680(pppppppbVar8,pppppppbVar6,(byte *)((int)pppppppbVar42 + 1));
      goto LAB_0c96b300;
    }
    if (pppppppbVar42 < (byte *******)0xfffffff0) {
      pppppppbVar8 = (byte *******)FUN_0c689664((uint)(pppppppbVar42 + 4) & 0xfffffff0);
      auStack_40 = (undefined1  [4])((uint)(pppppppbVar42 + 4) & 0xfffffff0 | 1);
      pppppppbStack_3c = pppppppbVar42;
      pppppppbStack_38 = pppppppbVar8;
      goto LAB_0c96b97a;
    }
LAB_0c96be24:
    uVar47 = 0xc96be29;
    uVar54 = heapcheck();
    pbVar16 = (byte *)uVar54;
    uStack_6c = uVar47;
    pppppppbStack_70 = pppppppbVar40;
    pppppppbStack_74 = unaff_r10;
    pppppppbStack_78 = pppppppbVar6;
    pppppppbStack_7c = pppppppbVar42;
    puStack_80 = (undefined1 *)&pppppppbStack_68;
    pppppppbStack_84 = pppppppbVar33;
    pppppppbStack_88 = param_3;
    pppppppbStack_8c = pppppppbVar38;
    bVar1 = *pbVar16;
    pppppppbVar6 = (byte *******)(bVar1 & 1);
    if ((bVar1 & 1) == 0) {
      pppppppbVar38 = (byte *******)(uint)(bVar1 >> 1);
      ppppppbVar51 = (byte ******)(pbVar16 + 1);
    }
    else {
      pppppppbVar38 = *(byte ********)(pbVar16 + 4);
      ppppppbVar51 = *(byte *******)(pbVar16 + 8);
    }
    pppppppbVar42 = pppppppbVar38;
    pppppppbVar36 = pppppppbVar38;
    ppppppbVar13 = ppppppbVar51;
    if ((byte *******)0x3 < pppppppbVar38) {
      ppppppbVar13 = (byte ******)
                     ((int)ppppppbVar51 + ((uint)(pppppppbVar38 + -1) & 0xfffffffc) + 4);
      ppppppbVar37 = ppppppbVar51;
      do {
        ppppppbVar23 = ppppppbVar37 + 1;
        pppppppbVar42 =
             (byte *******)
             ((int)pppppppbVar42 * 0x5bd1e995 ^
             ((int)*ppppppbVar37 * 0x5bd1e995 ^ (uint)((int)*ppppppbVar37 * 0x5bd1e995) >> 0x18) *
             0x5bd1e995);
        ppppppbVar37 = ppppppbVar23;
      } while (ppppppbVar23 != ppppppbVar13);
      pppppppbVar36 = (byte *******)((uint)pppppppbVar38 & 3);
    }
    if (pppppppbVar36 == (byte *******)0x2) {
LAB_0c96c19e:
      pppppppbVar42 =
           (byte *******)((uint)pppppppbVar42 ^ (uint)*(byte *)((int)ppppppbVar13 + 1) << 8);
LAB_0c96c1a4:
      ppppppbVar37 = pppppppbVar8[1];
      pppppppbVar42 =
           (byte *******)(((uint)*(byte *)ppppppbVar13 ^ (uint)pppppppbVar42) * 0x5bd1e995);
    }
    else {
      if (pppppppbVar36 == (byte *******)0x3) {
        pppppppbVar42 =
             (byte *******)((uint)pppppppbVar42 ^ (uint)*(byte *)((int)ppppppbVar13 + 2) << 0x10);
        goto LAB_0c96c19e;
      }
      if (pppppppbVar36 == (byte *******)0x1) goto LAB_0c96c1a4;
      ppppppbVar37 = pppppppbVar8[1];
    }
    if (ppppppbVar37 != (byte ******)0x0) {
      pppppppbVar42 = (byte *******)((uint)pppppppbVar42 ^ (uint)pppppppbVar42 >> 0xd);
      pbVar16 = (byte *)((int)ppppppbVar37 - 1);
      pppppppbStack_c0 = (byte *******)((uint)ppppppbVar37 & (uint)pbVar16);
      ppppppbVar23 = (byte ******)
                     ((int)pppppppbVar42 * 0x5bd1e995 ^
                     (uint)((int)pppppppbVar42 * 0x5bd1e995) >> 0xf);
      if (pppppppbStack_c0 == (byte *******)0x0) {
        ppppppbVar41 = (byte ******)((uint)ppppppbVar23 & (uint)pbVar16);
      }
      else {
        ppppppbVar41 = ppppppbVar23;
        if (ppppppbVar37 <= ppppppbVar23) {
          ppppppbVar41 = (byte ******)
                         ((int)ppppppbVar23 -
                         (int)ppppppbVar37 * ((uint)ppppppbVar23 / (uint)ppppppbVar37));
        }
      }
      if ((*pppppppbVar8)[(int)ppppppbVar41] != (byte *****)0x0) {
        ppppppbVar13 = (byte ******)*(*pppppppbVar8)[(int)ppppppbVar41];
        for (; ppppppbVar13 != (byte ******)0x0; ppppppbVar13 = (byte ******)*ppppppbVar13) {
          iStack_c4 = (int)((ulonglong)uVar54 >> 0x20);
          pbStack_bc = (byte *)uVar54;
          ppppppbVar24 = (byte ******)ppppppbVar13[1];
          pppppppbStack_cc = pppppppbVar8;
          pppppppbStack_c8 = pppppppbVar6;
          if (ppppppbVar23 == ppppppbVar24) {
LAB_0c96c222:
            uVar28 = (uint)*(byte *)(ppppppbVar13 + 2);
            ppppppbVar24 = ppppppbVar13 + 2;
            pppppppbVar42 = (byte *******)(uVar28 << 0x1f);
            if ((int)pppppppbVar42 < 0) goto LAB_0c96c22c;
LAB_0c96c26c:
            if (pppppppbVar38 == (byte *******)(uVar28 >> 1)) {
              if (pppppppbVar38 != (byte *******)0x0) {
                pbVar9 = (byte *)((int)ppppppbVar51 + -1);
                ppppppbVar25 = ppppppbVar24;
                while( true ) {
                  ppppppbVar25 = (byte ******)((int)ppppppbVar25 + 1);
                  pbVar9 = pbVar9 + 1;
                  pppppppbVar42 = (byte *******)(uint)*pbVar9;
                  if ((byte *******)(uint)*(byte *)ppppppbVar25 != pppppppbVar42) break;
                  if ((byte *)((int)ppppppbVar24 + ((uVar28 >> 1) - (int)ppppppbVar25)) ==
                      (byte *)0x0) goto LAB_0c96c296;
                }
                goto LAB_0c96c242;
              }
              goto LAB_0c96c296;
            }
          }
          else {
            pppppppbVar42 = pppppppbStack_c0;
            if (pppppppbStack_c0 != (byte *******)0x0) {
              do {
                if (ppppppbVar37 <= ppppppbVar24) {
                  pppppppbVar42 = (byte *******)((uint)ppppppbVar24 / (uint)ppppppbVar37);
                  ppppppbVar24 = (byte ******)
                                 ((int)ppppppbVar24 - (int)ppppppbVar37 * (int)pppppppbVar42);
                }
                if ((ppppppbVar41 != ppppppbVar24) ||
                   (ppppppbVar13 = (byte ******)*ppppppbVar13, ppppppbVar13 == (byte ******)0x0))
                goto LAB_0c96bea4;
                ppppppbVar24 = (byte ******)ppppppbVar13[1];
              } while (ppppppbVar23 != ppppppbVar24);
              goto LAB_0c96c222;
            }
            do {
              if ((ppppppbVar41 != (byte ******)((uint)pbVar16 & (uint)ppppppbVar24)) ||
                 (ppppppbVar13 = (byte ******)*ppppppbVar13, ppppppbVar13 == (byte ******)0x0))
              goto LAB_0c96bea4;
              ppppppbVar24 = (byte ******)ppppppbVar13[1];
            } while (ppppppbVar23 != ppppppbVar24);
            uVar28 = (uint)*(byte *)(ppppppbVar13 + 2);
            ppppppbVar24 = ppppppbVar13 + 2;
            pppppppbVar42 = (byte *******)(uVar28 << 0x1f);
            if (-1 < (int)pppppppbVar42) goto LAB_0c96c26c;
LAB_0c96c22c:
            if ((byte *******)ppppppbVar24[1] == pppppppbVar38) {
              pppppppbVar42 = pppppppbVar38;
              iVar5 = FUN_0c130b48(ppppppbVar24[2],ppppppbVar51);
              uVar54 = CONCAT44(iStack_c4,pbStack_bc);
              if (iVar5 == 0) {
LAB_0c96c296:
                pppppppbVar8 = pppppppbStack_cc;
                if (pppppppbStack_c8 == (byte *******)0x0) goto LAB_0c96c2a0;
                goto LAB_0c96c0aa;
              }
            }
          }
LAB_0c96c242:
          pppppppbVar6 = pppppppbStack_c8;
          pppppppbVar8 = pppppppbStack_cc;
        }
      }
    }
LAB_0c96bea4:
    iStack_c4 = (int)((ulonglong)uVar54 >> 0x20);
    pbStack_bc = (byte *)uVar54;
    pppppppbVar38 = &ppppppbStack_b0;
    ppppppbStack_b0 = (byte ******)0x0;
    pppppbStack_ac = (byte *****)0x0;
    pppppppbStack_b4 = pppppppbVar38;
    if (pppppppbVar6 != (byte *******)0x0) {
      pppppppbVar6 = *(byte ********)((int)pbStack_bc + 4);
      uVar47 = *(undefined4 *)((int)pbStack_bc + 8);
      if (pppppppbVar6 < (byte *******)0xb) {
        auStack_a8[0] = (char)((int)pppppppbVar6 << 1);
        pppppppbVar42 = (byte *******)(auStack_a8 + 1);
LAB_0c96c53e:
        pppppppbVar36 = pppppppbStack_b4;
        iStack_c4 = (int)((ulonglong)uVar54 >> 0x20);
        pbStack_bc = (byte *)uVar54;
        func_0x0ca00680(pppppppbVar42,uVar47,(byte *)((int)pppppppbVar6 + 1));
        uVar54 = CONCAT44(iStack_c4,pbStack_bc);
        goto LAB_0c96bec4;
      }
      if (pppppppbVar6 < (byte *******)0xfffffff0) {
        pppppppbVar42 = (byte *******)FUN_0c689664((uint)(pppppppbVar6 + 4) & 0xfffffff0);
        uVar54 = CONCAT44(iStack_c4,pbStack_bc);
        auStack_a8 = (undefined1  [4])((uint)(pppppppbVar6 + 4) & 0xfffffff0 | 1);
        pppppppbStack_a4 = pppppppbVar6;
        pppppppbStack_a0 = pppppppbVar42;
        goto LAB_0c96c53e;
      }
LAB_0c96c9e8:
      iStack_c4 = (int)((ulonglong)uVar54 >> 0x20);
      pbStack_bc = (byte *)uVar54;
      uVar47 = 0xc96c9ed;
      heapcheck();
      iVar5 = iRam2013db34;
      puVar45 = auStack_f8;
      puVar44 = auStack_f8;
      pppppppbStack_e8 = pppppppbVar38;
      pppppppbStack_e4 = pppppppbVar8;
      ppppppbStack_e0 = ppppppbVar13;
      puStack_dc = (undefined1 *)&pppppppbStack_d0;
      pppppppbStack_d8 = pppppppbVar6;
      uStack_d4 = uVar47;
      if (iRam2013db34 != 0) {
        iVar27 = 0;
        do {
          pppppppbVar42 = pppppppbRam2013db30;
          pppppppbRam2013db30[iVar27] = (byte ******)0x0;
          puVar17 = puRam2013db38;
          iVar27 = iVar27 + 1;
        } while (iVar5 != iVar27);
        puRam2013db38 = (undefined4 *)0x0;
        uRam2013db3c = 0;
        puStack_dc = (undefined1 *)&pppppppbStack_d0;
        if (puVar17 != (undefined4 *)0x0) {
          puVar32 = (undefined4 *)*puVar17;
          pppppppbVar42 = (byte *******)(uint)*(byte *)(puVar17 + 5);
          puStack_dc = (undefined1 *)&pppppppbStack_d0;
          pppppppbVar6 = (byte *******)&pppppppbStack_d0;
          if ((int)pppppppbVar42 << 0x1f < 0) goto LAB_0c96ca36;
          while (FUN_0c688864(puVar17,0x24), puVar17 = puVar32, puVar32 != (undefined4 *)0x0) {
            while( true ) {
              puVar32 = (undefined4 *)*puVar17;
              pppppppbVar42 = (byte *******)(uint)*(byte *)(puVar17 + 5);
              pppppppbVar6 = (byte *******)puStack_dc;
              if (-1 < (int)pppppppbVar42 << 0x1f) break;
LAB_0c96ca36:
              puStack_dc = (undefined1 *)pppppppbVar6;
              FUN_0c688864(puVar17[7],puVar17[5] & 0xfffffffe);
              FUN_0c688864(puVar17,0x24);
              puVar17 = puVar32;
              if (puVar32 == (undefined4 *)0x0) goto LAB_0c96ca4e;
            }
          }
        }
      }
LAB_0c96ca4e:
      iVar5 = iRam2013db20;
      if (iRam2013db20 != 0) {
        iVar27 = 0;
        do {
          pppppppbVar42 = pppppppbRam2013db1c;
          pppppppbRam2013db1c[iVar27] = (byte ******)0x0;
          puVar17 = puRam2013db24;
          iVar27 = iVar27 + 1;
        } while (iVar5 != iVar27);
        puRam2013db24 = (undefined4 *)0x0;
        uRam2013db28 = 0;
        if (puVar17 != (undefined4 *)0x0) {
          puVar32 = (undefined4 *)*puVar17;
          pppppppbVar42 = (byte *******)(uint)*(byte *)(puVar17 + 5);
          if ((int)pppppppbVar42 << 0x1f < 0) goto FUN_0c96ca90;
          while (FUN_0c688864(puVar17,0x24), puVar17 = puVar32, puVar32 != (undefined4 *)0x0) {
            while( true ) {
              puVar32 = (undefined4 *)*puVar17;
              pppppppbVar42 = (byte *******)(uint)*(byte *)(puVar17 + 5);
              if (-1 < (int)pppppppbVar42 << 0x1f) break;
FUN_0c96ca90:
              FUN_0c688864(puVar17[7],puVar17[5] & 0xfffffffe);
              FUN_0c688864(puVar17,0x24);
              puVar17 = puVar32;
              if (puVar32 == (undefined4 *)0x0) goto LAB_0c96caa8;
            }
          }
        }
      }
LAB_0c96caa8:
      iVar5 = iRam2013db18;
      puVar17 = puRam2013db14;
      pppppppbVar6 = (byte *******)(uRam2013db10 & 0xff);
      if (-1 < (int)pppppppbVar6 << 0x1f) {
        uStack_f4 = uRam2013db10;
        puStack_f0 = puRam2013db14;
        iStack_ec = iRam2013db18;
LAB_0c96caba:
        uVar47 = FUN_0c8cb898();
        FUN_0c96b264(&uStack_f4,0x2013db30,uVar47);
        if ((int)(uStack_f4 << 0x1f) < 0) {
          FUN_0c688864(iStack_ec,uStack_f4 & 0xfffffffe);
        }
        iVar5 = iRam2013db18;
        puVar32 = puRam2013db14;
        pppppppbVar6 = (byte *******)(uRam2013db10 & 0xff);
        pppppppbVar42 = (byte *******)((int)pppppppbVar6 << 0x1f);
        if (-1 < (int)pppppppbVar42) {
          uStack_f4 = uRam2013db10;
          puStack_f0 = puRam2013db14;
          iStack_ec = iRam2013db18;
          goto LAB_0c96cadc;
        }
        if (puRam2013db14 < (undefined4 *)0xb) {
          uStack_f4 = CONCAT31(uStack_f4._1_3_,(char)((int)puRam2013db14 << 1));
          iVar27 = (int)&uStack_f4 + 1;
        }
        else {
          puVar17 = &uStack_f4;
          if ((undefined4 *)0xffffffef < puRam2013db14) goto LAB_0c96cb8c;
          puVar17 = puRam2013db14 + 4;
          iVar27 = FUN_0c689664((uint)puVar17 & 0xfffffff0);
          uStack_f4 = (uint)puVar17 & 0xfffffff0 | 1;
          puStack_f0 = puVar32;
          iStack_ec = iVar27;
        }
        func_0x0ca00680(iVar27,iVar5,(int)puVar32 + 1);
LAB_0c96cadc:
        uVar47 = FUN_0c8cb898();
        FUN_0c96be28(&uStack_f4,0x2013db1c,uVar47);
        if (-1 < (int)(uStack_f4 << 0x1f)) {
          return;
        }
        FUN_0c688864(iStack_ec,uStack_f4 & 0xfffffffe);
        return;
      }
      if (puRam2013db14 < (undefined4 *)0xb) {
        uStack_f4 = CONCAT31(uStack_f4._1_3_,(char)((int)puRam2013db14 << 1));
        iVar27 = (int)&uStack_f4 + 1;
LAB_0c96cb1e:
        func_0x0ca00680(iVar27,iVar5,(int)puVar17 + 1);
        goto LAB_0c96caba;
      }
      if (puRam2013db14 < (undefined4 *)0xfffffff0) {
        puVar32 = puRam2013db14 + 4;
        iVar27 = FUN_0c689664((uint)puVar32 & 0xfffffff0);
        uStack_f4 = (uint)puVar32 & 0xfffffff0 | 1;
        puStack_f0 = puVar17;
        iStack_ec = iVar27;
        goto LAB_0c96cb1e;
      }
LAB_0c96cb8c:
      cVar50 = SCARRY4((int)puRam2013db14,0x11);
      cVar48 = (int)((int)puRam2013db14 + 0x11U) < 0;
      uVar47 = 0xc96cb91;
      heapcheck();
      iVar5 = iRam0000001f;
      piVar10 = piRam0000001b;
      pppppppbVar38 = pppppppbRam00000017;
      puVar32 = puRam00000013;
      if (cVar48 == cVar50) {
        if (cVar50 == '\0') {
          uStack_fc = uVar47;
          puStack_100 = auStack_f8;
          puStack_104 = puVar17;
          uStack_108 = 0x2013db10;
          puVar46 = auStack_120;
          puVar44 = auStack_120;
          puVar45 = auStack_120;
          uStack_10c = uRam00000023;
          uRam00000023 = 0x3f800000;
          puRam00000013 = (undefined4 *)0x0;
          iRam0000001f = 0;
          puStack_11c = puVar32;
          pppppppbStack_118 = pppppppbRam00000017;
          pppppppbRam00000017 = (byte *******)0x0;
          piStack_114 = piRam0000001b;
          piRam0000001b = (int *)0x0;
          iStack_110 = iVar5;
          if (iVar5 == 0) goto LAB_0c96cc02;
          pppppppbVar6 = (byte *******)piVar10[1];
          pppppppbVar42 = pppppppbVar38;
          puVar17 = puVar32;
          if (((uint)pppppppbVar38 & (uint)((int)pppppppbVar38 + -1)) != 0) goto LAB_0c96cbd0;
          pppppppbVar6 = (byte *******)((uint)pppppppbVar6 & (uint)((int)pppppppbVar38 + -1));
        }
        else {
LAB_0c96cbd0:
          puVar32 = puVar17;
          puVar45 = puVar44;
          if (pppppppbVar42 <= pppppppbVar6) {
            pppppppbVar6 = (byte *******)
                           ((int)pppppppbVar6 -
                           (int)pppppppbVar42 * ((uint)pppppppbVar6 / (uint)pppppppbVar42));
          }
        }
        piVar10 = (int *)0x13;
        puVar32[(int)pppppppbVar6] = puVar45 + 0xc;
        puVar46 = puVar45;
        if (iRam0000001f != 0) goto code_r0x0c96cbe8;
      }
      else {
        piVar10 = (int *)(extraout_r1 << 0x10);
code_r0x0c96cbe8:
        uVar28 = piVar10[1];
        uVar14 = *(uint *)(piVar10[2] + 4);
        if ((uVar28 & uVar28 - 1) == 0) {
          uVar14 = uVar14 & uVar28 - 1;
        }
        else if (uVar28 <= uVar14) {
          uVar14 = uVar14 - uVar28 * (uVar14 / uVar28);
        }
        *(int **)(*piVar10 + uVar14 * 4) = piVar10 + 2;
        puVar46 = puVar45;
      }
      piVar10 = *(int **)(puVar46 + 0xc);
LAB_0c96cc02:
      if (piVar10 != (int *)0x0) {
        bVar1 = *(byte *)(piVar10 + 5);
        piVar4 = (int *)*piVar10;
        while( true ) {
          piVar2 = piVar4;
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            FUN_0c688864(piVar10[7],piVar10[5] & 0xfffffffe);
            FUN_0c688864(piVar10,0x24);
          }
          else {
            FUN_0c688864(piVar10,0x24);
          }
          if (piVar2 == (int *)0x0) break;
          bVar1 = *(byte *)(piVar2 + 5);
          piVar4 = (int *)*piVar2;
          piVar10 = piVar2;
        }
      }
      iVar5 = *(int *)(puVar46 + 4);
      *(undefined4 *)(puVar46 + 4) = 0;
      if (iVar5 != 0) {
        FUN_0c688864(iVar5,*(int *)(puVar46 + 8) << 2);
      }
      return;
    }
    auStack_a8 = *(undefined1 (*) [4])pbStack_bc;
    pppppppbStack_a4 = *(byte ********)((int)pbStack_bc + 4);
    pppppppbStack_a0 = *(byte ********)((int)pbStack_bc + 8);
    pppppppbVar36 = pppppppbVar38;
LAB_0c96bec4:
    pppppppbStack_9c = pppppppbVar36;
    ppppppbStack_98 = ppppppbStack_b0;
    pppppbStack_94 = pppppbStack_ac;
    if (pppppbStack_ac == (byte *****)0x0) {
      pppppppbStack_9c = &ppppppbStack_98;
    }
    else {
      ppppppbStack_b0[2] = (byte *****)&ppppppbStack_98;
      ppppppbStack_b0 = (byte ******)0x0;
      pppppbStack_ac = (byte *****)0x0;
      pppppppbStack_b4 = pppppppbVar38;
    }
    pppppppbStack_d0 = &ppppppbStack_98;
    bVar49 = ((uint)auStack_a8 & 1) == 0;
    bVar1 = auStack_a8[0];
    if (bVar49) {
      bVar1 = auStack_a8[0] >> 1;
    }
    pppppppbVar36 = pppppppbStack_a4;
    pppppppbVar33 = pppppppbStack_a0;
    if (bVar49) {
      pppppppbVar36 = (byte *******)(uint)bVar1;
      pppppppbVar33 = (byte *******)(auStack_a8 + 1);
    }
    pppppppbVar42 = pppppppbVar36;
    pppppppbVar38 = pppppppbVar36;
    pppppppbVar6 = pppppppbVar33;
    if ((byte *******)0x3 < pppppppbVar36) {
      pppppppbVar6 = (byte *******)
                     ((int)pppppppbVar33 + ((uint)(pppppppbVar36 + -1) & 0xfffffffc) + 4);
      pppppppbVar42 = pppppppbVar33;
      do {
        pppppppbVar40 = pppppppbVar42 + 1;
        pppppppbVar38 =
             (byte *******)
             (((int)*pppppppbVar42 * 0x5bd1e995 ^ (uint)((int)*pppppppbVar42 * 0x5bd1e995) >> 0x18)
              * 0x5bd1e995 ^ (int)pppppppbVar38 * 0x5bd1e995);
        pppppppbVar42 = pppppppbVar40;
      } while (pppppppbVar40 != pppppppbVar6);
      pppppppbVar42 = (byte *******)((uint)pppppppbVar36 & 3);
    }
    if (pppppppbVar42 == (byte *******)0x2) {
LAB_0c96c550:
      pppppppbVar38 =
           (byte *******)((uint)pppppppbVar38 ^ (uint)*(byte *)((int)pppppppbVar6 + 1) << 8);
LAB_0c96bf44:
      pppppppbVar42 = (byte *******)((uint)*(byte *)pppppppbVar6 ^ (uint)pppppppbVar38);
      pppppppbVar38 = (byte *******)((int)pppppppbVar42 * 0x5bd1e995);
    }
    else {
      if (pppppppbVar42 == (byte *******)0x3) {
        pppppppbVar38 =
             (byte *******)((uint)pppppppbVar38 ^ (uint)*(byte *)((int)pppppppbVar6 + 2) << 0x10);
        goto LAB_0c96c550;
      }
      if (pppppppbVar42 == (byte *******)0x1) goto LAB_0c96bf44;
    }
    pppppppbVar6 = (byte *******)pppppppbVar8[1];
    uVar28 = ((uint)pppppppbVar38 ^ (uint)pppppppbVar38 >> 0xd) * 0x5bd1e995;
    pppppppbVar38 = (byte *******)(uVar28 ^ uVar28 >> 0xf);
    if (pppppppbVar6 == (byte *******)0x0) {
      pppppppbStack_c8 = (byte *******)0x0;
    }
    else {
      pbVar16 = (byte *)((int)pppppppbVar6 + -1);
      pppppppbStack_cc = (byte *******)((uint)pppppppbVar6 & (uint)pbVar16);
      if (pppppppbStack_cc == (byte *******)0x0) {
        pppppppbVar40 = (byte *******)((uint)pppppppbVar38 & (uint)pbVar16);
      }
      else {
        pppppppbVar40 = pppppppbVar38;
        if (pppppppbVar6 <= pppppppbVar38) {
          pppppppbVar40 =
               (byte *******)
               ((int)pppppppbVar38 - (int)pppppppbVar6 * ((uint)pppppppbVar38 / (uint)pppppppbVar6))
          ;
        }
      }
      pppppppbStack_c8 = (byte *******)((int)pppppppbVar40 << 2);
      pppppppbVar42 = pppppppbStack_c8;
      if ((*pppppppbVar8)[(int)pppppppbVar40] != (byte *****)0x0) {
        ppppbVar34 = *(*pppppppbVar8)[(int)pppppppbVar40];
        for (; ppppbVar34 != (byte ****)0x0; ppppbVar34 = (byte ****)*ppppbVar34) {
          iStack_c4 = (int)((ulonglong)uVar54 >> 0x20);
          pbStack_bc = (byte *)uVar54;
          pppppppbVar22 = (byte *******)ppppbVar34[1];
          pppppppbStack_c0 = pppppppbVar8;
          if (pppppppbVar38 == pppppppbVar22) {
LAB_0c96bfba:
            uVar28 = (uint)*(byte *)(ppppbVar34 + 2);
            ppppbVar35 = ppppbVar34 + 2;
            if ((int)(uVar28 << 0x1f) < 0) goto LAB_0c96bfc6;
LAB_0c96c4d0:
            if (pppppppbVar36 == (byte *******)(uVar28 >> 1)) {
              if (pppppppbVar36 == (byte *******)0x0) goto LAB_0c96c07e;
              pbVar9 = (byte *)((int)pppppppbVar33 + -1);
              ppppbVar26 = ppppbVar35;
              while( true ) {
                ppppbVar26 = (byte ****)((int)ppppbVar26 + 1);
                pbVar9 = pbVar9 + 1;
                pppppppbVar42 = (byte *******)(uint)*pbVar9;
                if ((byte *******)(uint)*(byte *)ppppbVar26 != pppppppbVar42) break;
                if ((byte *)((int)ppppbVar35 + ((uVar28 >> 1) - (int)ppppbVar26)) == (byte *)0x0)
                goto LAB_0c96c07e;
              }
            }
          }
          else {
            pppppppbVar42 = pppppppbStack_cc;
            if (pppppppbStack_cc != (byte *******)0x0) {
              do {
                if (pppppppbVar6 <= pppppppbVar22) {
                  pppppppbVar42 = (byte *******)((uint)pppppppbVar22 / (uint)pppppppbVar6);
                  pppppppbVar22 =
                       (byte *******)((int)pppppppbVar22 - (int)pppppppbVar6 * (int)pppppppbVar42);
                }
                if ((pppppppbVar40 != pppppppbVar22) ||
                   (ppppbVar34 = (byte ****)*ppppbVar34, ppppbVar34 == (byte ****)0x0))
                goto LAB_0c96bfe8;
                pppppppbVar22 = (byte *******)ppppbVar34[1];
              } while (pppppppbVar38 != pppppppbVar22);
              goto LAB_0c96bfba;
            }
            do {
              if ((pppppppbVar40 != (byte *******)((uint)pppppppbVar22 & (uint)pbVar16)) ||
                 (ppppbVar34 = (byte ****)*ppppbVar34, ppppbVar34 == (byte ****)0x0))
              goto LAB_0c96bfe8;
              pppppppbVar22 = (byte *******)ppppbVar34[1];
            } while (pppppppbVar38 != pppppppbVar22);
            uVar28 = (uint)*(byte *)(ppppbVar34 + 2);
            ppppbVar35 = ppppbVar34 + 2;
            if (-1 < (int)(uVar28 << 0x1f)) goto LAB_0c96c4d0;
LAB_0c96bfc6:
            if ((byte *******)ppppbVar35[1] == pppppppbVar36) {
              pppppppbVar42 = pppppppbVar36;
              iVar5 = FUN_0c130b48(ppppbVar35[2],pppppppbVar33);
              uVar54 = CONCAT44(iStack_c4,pbStack_bc);
              pppppppbVar8 = pppppppbStack_c0;
              if (iVar5 == 0) goto LAB_0c96c07e;
            }
          }
          pppppppbVar8 = pppppppbStack_c0;
        }
      }
    }
LAB_0c96bfe8:
    iStack_c4 = (int)((ulonglong)uVar54 >> 0x20);
    pbStack_bc = (byte *)uVar54;
    ppppppbVar13 = (byte ******)FUN_0c689664(0x20);
    pppppppbVar36 = pppppppbStack_a0;
    auVar3 = auStack_a8;
    if (ppppppbVar13 + 2 != (byte ******)0x0) {
      ppppppbVar13[5] = (byte *****)pppppppbStack_9c;
      ppppppbVar13[6] = (byte *****)ppppppbStack_98;
      ppppppbVar13[7] = pppppbStack_94;
      auStack_a8 = (undefined1  [4])0x0;
      ppppppbVar13[2] = (byte *****)auVar3;
      ppppppbVar13[3] = (byte *****)pppppppbStack_a4;
      ppppppbVar13[4] = (byte *****)pppppppbStack_a0;
      pppppppbStack_a4 = (byte *******)0x0;
      pppppppbStack_a0 = (byte *******)0x0;
      if (pppppbStack_94 == (byte *****)0x0) {
        ppppppbVar13[5] = (byte *****)(ppppppbVar13 + 6);
        pppppppbVar42 = (byte *******)(ppppppbVar13 + 6);
      }
      else {
        ppppppbStack_98[2] = (byte *****)(ppppppbVar13 + 6);
        pppppppbStack_9c = pppppppbStack_d0;
        pppppbStack_94 = (byte *****)0x0;
        ppppppbStack_98 = (byte ******)0x0;
        pppppppbVar42 = pppppppbVar36;
      }
    }
    ppppppbVar51 = pppppppbVar8[4];
    fVar53 = (float)(byte *)((int)pppppppbVar8[3] + 1);
    fVar52 = (float)pppppppbVar6 * (float)ppppppbVar51;
    ppppppbVar13[1] = (byte *****)pppppppbVar38;
    *ppppppbVar13 = (byte *****)0x0;
    if (fVar53 == fVar52 || fVar53 < fVar52 != (NAN(fVar53) || NAN(fVar52))) {
      if (pppppppbVar6 == (byte *******)0x0) {
        pppppppbVar36 = (byte *******)0x1;
        goto LAB_0c96c568;
      }
      ppppppbVar51 = *pppppppbVar8;
    }
    else {
      pppppppbVar36 = (byte *******)((int)pppppppbVar6 * 2);
      if (pppppppbVar6 < (byte *******)0x3) {
        pppppppbVar36 = (byte *******)((int)pppppppbVar36 + 1);
      }
      else if (((uint)((int)pppppppbVar6 + -1) & (uint)pppppppbVar6) != 0) {
        pppppppbVar36 = (byte *******)((int)pppppppbVar36 + 1);
      }
LAB_0c96c568:
      fVar52 = (float)FPRoundInt(fVar53 / (float)ppppppbVar51,0x20,1,0);
      pppppppbVar33 = (byte *******)((uint)(0.0 < fVar52) * (int)fVar52);
      if (pppppppbVar33 < pppppppbVar36) {
        pppppppbVar33 = pppppppbVar36;
      }
      if (pppppppbVar33 == (byte *******)0x1) {
        pppppppbVar6 = (byte *******)pppppppbVar8[1];
        if ((byte *******)0x1 < pppppppbVar6) {
          pppppppbVar33 = (byte *******)0x2;
          goto LAB_0c96c698;
        }
        ppppppbVar37 = (byte ******)FUN_0c689664(8);
        ppppppbVar51 = *pppppppbVar8;
        *pppppppbVar8 = ppppppbVar37;
        if (ppppppbVar51 != (byte ******)0x0) {
          pppppppbVar33 = (byte *******)0x2;
LAB_0c96c5b0:
          FUN_0c688864(ppppppbVar51,(int)pppppppbVar8[1] << 2);
          ppppppbVar37 = *pppppppbVar8;
          goto LAB_0c96c5ba;
        }
        pppppppbVar33 = (byte *******)0x2;
        *ppppppbVar37 = (byte *****)0x0;
        pppppppbVar8[1] = (byte ******)0x2;
LAB_0c96c5cc:
        iVar5 = 4;
        while( true ) {
          pbVar16 = (byte *)((int)ppppppbVar37 + iVar5);
          pbVar16[0] = 0;
          pbVar16[1] = 0;
          pbVar16[2] = 0;
          pbVar16[3] = 0;
          iVar5 = iVar5 + 4;
          if ((int)pppppppbVar33 * 4 == iVar5) break;
          ppppppbVar37 = *pppppppbVar8;
        }
        ppppppbVar51 = pppppppbVar8[2];
        if (ppppppbVar51 != (byte ******)0x0) {
          pbVar16 = (byte *)((int)pppppppbVar33 + -1);
          pppppppbVar6 = (byte *******)ppppppbVar51[1];
          if (((uint)pbVar16 & (uint)pppppppbVar33) == 0) {
LAB_0c96c8ac:
            (*pppppppbVar8)[(uint)pppppppbVar6 & (uint)pbVar16] = (byte *****)(pppppppbVar8 + 2);
            uVar28 = (uint)pppppppbVar6 & (uint)pbVar16;
            ppppppbVar37 = (byte ******)*ppppppbVar51;
            while (ppppppbVar23 = ppppppbVar37, ppppppbVar23 != (byte ******)0x0) {
              uVar14 = (uint)ppppppbVar23[1] & (uint)pbVar16;
              if (uVar14 != uVar28) {
                if ((*pppppppbVar8)[uVar14] == (byte *****)0x0) {
                  (*pppppppbVar8)[uVar14] = (byte *****)ppppppbVar51;
                }
                else {
                  *ppppppbVar51 = *ppppppbVar23;
                  *ppppppbVar23 = (byte *****)*(*pppppppbVar8)[uVar14];
                  *(*pppppppbVar8)[uVar14] = (byte ****)ppppppbVar23;
                  uVar14 = uVar28;
                  ppppppbVar23 = ppppppbVar51;
                }
              }
              uVar28 = uVar14;
              ppppppbVar51 = ppppppbVar23;
              ppppppbVar37 = (byte ******)*ppppppbVar23;
            }
          }
          else {
            if (pppppppbVar33 <= pppppppbVar6) {
              pppppppbVar6 = (byte *******)
                             ((int)pppppppbVar6 -
                             (int)pppppppbVar33 * ((uint)pppppppbVar6 / (uint)pppppppbVar33));
            }
            (*pppppppbVar8)[(int)pppppppbVar6] = (byte *****)(pppppppbVar8 + 2);
            for (ppppppbVar37 = (byte ******)*ppppppbVar51; ppppppbVar37 != (byte ******)0x0;
                ppppppbVar37 = (byte ******)*ppppppbVar37) {
              pppppppbVar42 = (byte *******)ppppppbVar37[1];
              if (pppppppbVar33 <= pppppppbVar42) {
                pppppppbVar42 =
                     (byte *******)
                     ((int)pppppppbVar42 -
                     (int)pppppppbVar33 * ((uint)pppppppbVar42 / (uint)pppppppbVar33));
              }
              if (pppppppbVar42 != pppppppbVar6) {
                if ((*pppppppbVar8)[(int)pppppppbVar42] == (byte *****)0x0) {
                  (*pppppppbVar8)[(int)pppppppbVar42] = (byte *****)ppppppbVar51;
                }
                else {
                  *ppppppbVar51 = *ppppppbVar37;
                  *ppppppbVar37 = (byte *****)*(*pppppppbVar8)[(int)pppppppbVar42];
                  *(*pppppppbVar8)[(int)pppppppbVar42] = (byte ****)ppppppbVar37;
                  pppppppbVar42 = pppppppbVar6;
                  ppppppbVar37 = ppppppbVar51;
                }
              }
              ppppppbVar51 = ppppppbVar37;
              pppppppbVar6 = pppppppbVar42;
            }
          }
        }
LAB_0c96c65e:
        pppppppbVar6 = (byte *******)pppppppbVar8[1];
LAB_0c96c662:
        ppppppbVar51 = *pppppppbVar8;
        if (((uint)((int)pppppppbVar6 + -1) & (uint)pppppppbVar6) == 0) {
          pppppppbVar38 = (byte *******)((uint)pppppppbVar38 & (uint)((int)pppppppbVar6 + -1));
        }
        else if (pppppppbVar6 <= pppppppbVar38) {
          pppppppbStack_c8 =
               (byte *******)
               (((int)pppppppbVar38 - (int)pppppppbVar6 * ((uint)pppppppbVar38 / (uint)pppppppbVar6)
                ) * 4);
          goto LAB_0c96c06a;
        }
      }
      else {
        if (((uint)((int)pppppppbVar33 + -1) & (uint)pppppppbVar33) != 0) {
          pppppppbVar33 = (byte *******)FUN_0c14b6ec(pppppppbVar33);
        }
        uVar54 = CONCAT44(iStack_c4,pbStack_bc);
        pppppppbVar6 = (byte *******)pppppppbVar8[1];
        if (pppppppbVar6 < pppppppbVar33) {
          if ((byte *******)0x3fffffff < pppppppbVar33) goto LAB_0c96c9e8;
          ppppppbVar37 = (byte ******)FUN_0c689664((int)pppppppbVar33 << 2);
          ppppppbVar51 = *pppppppbVar8;
          *pppppppbVar8 = ppppppbVar37;
          if (ppppppbVar51 != (byte ******)0x0) goto LAB_0c96c5b0;
LAB_0c96c5ba:
          pbVar16 = (byte *)0x0;
          pppppppbVar8[1] = (byte ******)pppppppbVar33;
          *ppppppbVar37 = (byte *****)0x0;
          if (pppppppbVar33 != (byte *******)0x1) {
            ppppppbVar37 = *pppppppbVar8;
            goto LAB_0c96c5cc;
          }
          ppppppbVar51 = pppppppbVar8[2];
          if (ppppppbVar51 != (byte ******)0x0) {
            pppppppbVar6 = (byte *******)ppppppbVar51[1];
            goto LAB_0c96c8ac;
          }
          goto LAB_0c96c65e;
        }
LAB_0c96c698:
        if (pppppppbVar6 <= pppppppbVar33) goto LAB_0c96c662;
        fVar52 = (float)FPRoundInt((float)pppppppbVar8[3] / (float)pppppppbVar8[4],0x20,1,0);
        pppppppbVar36 = (byte *******)((uint)(0.0 < fVar52) * (int)fVar52);
        if (((byte *******)0x2 < pppppppbVar6) &&
           (((uint)((int)pppppppbVar6 + -1) & (uint)pppppppbVar6) == 0)) {
          if ((byte *******)0x1 < pppppppbVar36) {
            pppppppbVar36 =
                 (byte *******)(1 << (0x20U - LZCOUNT((byte *)((int)pppppppbVar36 + -1)) & 0xff));
            if (pppppppbVar33 < pppppppbVar36) goto LAB_0c96c6cc;
            goto LAB_0c96c6d0;
          }
          if (pppppppbVar36 <= pppppppbVar33) goto LAB_0c96c92a;
          pppppppbVar33 = (byte *******)0x1;
LAB_0c96c6d8:
          ppppppbVar51 = (byte ******)FUN_0c689664((int)pppppppbVar33 * 4);
          ppppppbVar37 = *pppppppbVar8;
          *pppppppbVar8 = ppppppbVar51;
          if (ppppppbVar37 == (byte ******)0x0) {
            pppppppbVar8[1] = (byte ******)pppppppbVar33;
          }
          else {
            FUN_0c688864(ppppppbVar37,(int)pppppppbVar8[1] << 2);
            ppppppbVar51 = *pppppppbVar8;
            pppppppbVar8[1] = (byte ******)pppppppbVar33;
          }
          *ppppppbVar51 = (byte *****)0x0;
          if (pppppppbVar33 == (byte *******)0x1) {
            ppppppbVar51 = pppppppbVar8[2];
            if (ppppppbVar51 != (byte ******)0x0) {
              pbVar16 = (byte *)0x0;
              pppppppbVar6 = (byte *******)ppppppbVar51[1];
LAB_0c96c978:
              (*pppppppbVar8)[(uint)pppppppbVar6 & (uint)pbVar16] = (byte *****)(pppppppbVar8 + 2);
              uVar28 = (uint)pppppppbVar6 & (uint)pbVar16;
              ppppppbVar37 = (byte ******)*ppppppbVar51;
              while (ppppppbVar23 = ppppppbVar37, ppppppbVar23 != (byte ******)0x0) {
                uVar14 = (uint)ppppppbVar23[1] & (uint)pbVar16;
                if (uVar14 != uVar28) {
                  if ((*pppppppbVar8)[uVar14] == (byte *****)0x0) {
                    (*pppppppbVar8)[uVar14] = (byte *****)ppppppbVar51;
                  }
                  else {
                    *ppppppbVar51 = *ppppppbVar23;
                    *ppppppbVar23 = (byte *****)*(*pppppppbVar8)[uVar14];
                    *(*pppppppbVar8)[uVar14] = (byte ****)ppppppbVar23;
                    uVar14 = uVar28;
                    ppppppbVar23 = ppppppbVar51;
                  }
                }
                uVar28 = uVar14;
                ppppppbVar51 = ppppppbVar23;
                ppppppbVar37 = (byte ******)*ppppppbVar23;
              }
            }
          }
          else {
            iVar5 = 4;
            do {
              pbVar16 = (byte *)((int)*pppppppbVar8 + iVar5);
              pbVar16[0] = 0;
              pbVar16[1] = 0;
              pbVar16[2] = 0;
              pbVar16[3] = 0;
              iVar5 = iVar5 + 4;
            } while ((int)pppppppbVar33 * 4 != iVar5);
            ppppppbVar51 = pppppppbVar8[2];
            if (ppppppbVar51 != (byte ******)0x0) {
              pbVar16 = (byte *)((int)pppppppbVar33 + -1);
              pppppppbVar6 = (byte *******)ppppppbVar51[1];
              if (((uint)pbVar16 & (uint)pppppppbVar33) == 0) goto LAB_0c96c978;
              if (pppppppbVar33 <= pppppppbVar6) {
                pppppppbVar6 = (byte *******)
                               ((int)pppppppbVar6 -
                               (int)pppppppbVar33 * ((uint)pppppppbVar6 / (uint)pppppppbVar33));
              }
              (*pppppppbVar8)[(int)pppppppbVar6] = (byte *****)(pppppppbVar8 + 2);
              for (ppppppbVar37 = (byte ******)*ppppppbVar51; ppppppbVar37 != (byte ******)0x0;
                  ppppppbVar37 = (byte ******)*ppppppbVar37) {
                pppppppbVar42 = (byte *******)ppppppbVar37[1];
                if (pppppppbVar33 <= pppppppbVar42) {
                  pppppppbVar42 =
                       (byte *******)
                       ((int)pppppppbVar42 -
                       (int)pppppppbVar33 * ((uint)pppppppbVar42 / (uint)pppppppbVar33));
                }
                if (pppppppbVar42 != pppppppbVar6) {
                  if ((*pppppppbVar8)[(int)pppppppbVar42] == (byte *****)0x0) {
                    (*pppppppbVar8)[(int)pppppppbVar42] = (byte *****)ppppppbVar51;
                  }
                  else {
                    *ppppppbVar51 = *ppppppbVar37;
                    *ppppppbVar37 = (byte *****)*(*pppppppbVar8)[(int)pppppppbVar42];
                    *(*pppppppbVar8)[(int)pppppppbVar42] = (byte ****)ppppppbVar37;
                    pppppppbVar42 = pppppppbVar6;
                    ppppppbVar37 = ppppppbVar51;
                  }
                }
                ppppppbVar51 = ppppppbVar37;
                pppppppbVar6 = pppppppbVar42;
              }
            }
          }
          goto LAB_0c96c65e;
        }
        pppppppbVar36 = (byte *******)FUN_0c14b6ec();
        if (pppppppbVar33 < pppppppbVar36) {
LAB_0c96c6cc:
          pppppppbVar33 = pppppppbVar36;
          if (pppppppbVar6 <= pppppppbVar36) goto LAB_0c96c65e;
LAB_0c96c6d0:
          uVar54 = CONCAT44(iStack_c4,pbStack_bc);
          if ((byte *******)0x3fffffff < pppppppbVar33) goto LAB_0c96c9e8;
          goto LAB_0c96c6d8;
        }
LAB_0c96c92a:
        if (pppppppbVar33 != (byte *******)0x0) goto LAB_0c96c6d0;
        ppppppbVar51 = *pppppppbVar8;
        *pppppppbVar8 = (byte ******)0x0;
        if (ppppppbVar51 == (byte ******)0x0) {
          pppppppbVar8[1] = (byte ******)0x0;
          ppppppbVar51 = (byte ******)0x0;
        }
        else {
          FUN_0c688864(ppppppbVar51,(int)pppppppbVar8[1] << 2);
          ppppppbVar51 = *pppppppbVar8;
          pppppppbVar8[1] = (byte ******)0x0;
        }
        pppppppbVar6 = (byte *******)0x0;
      }
      pppppppbStack_c8 = (byte *******)((int)pppppppbVar38 << 2);
    }
LAB_0c96c06a:
    uVar54 = CONCAT44(iStack_c4,pbStack_bc);
    puVar17 = *(undefined4 **)((int)pppppppbStack_c8 + (int)ppppppbVar51);
    if (puVar17 == (undefined4 *)0x0) {
      ppppppbVar37 = pppppppbVar8[2];
      pppppppbVar8[2] = ppppppbVar13;
      *ppppppbVar13 = (byte *****)ppppppbVar37;
      *(byte ********)((int)pppppppbStack_c8 + (int)ppppppbVar51) = pppppppbVar8 + 2;
      if (*ppppppbVar13 != (byte *****)0x0) {
        pppppppbVar38 = (byte *******)(*ppppppbVar13)[1];
        if (((uint)pppppppbVar6 & (uint)((int)pppppppbVar6 + -1)) == 0) {
          pppppppbVar38 = (byte *******)((uint)pppppppbVar38 & (uint)((int)pppppppbVar6 + -1));
        }
        else if (pppppppbVar6 <= pppppppbVar38) {
          pppppppbVar38 =
               (byte *******)
               ((int)pppppppbVar38 - (int)pppppppbVar6 * ((uint)pppppppbVar38 / (uint)pppppppbVar6))
          ;
        }
        (*pppppppbVar8)[(int)pppppppbVar38] = (byte *****)ppppppbVar13;
      }
    }
    else {
      *ppppppbVar13 = (byte *****)*puVar17;
      *puVar17 = ppppppbVar13;
    }
    pppppppbVar8[3] = (byte ******)((int)pppppppbVar8[3] + 1);
LAB_0c96c07e:
    iStack_c4 = (int)((ulonglong)uVar54 >> 0x20);
    pbStack_bc = (byte *)uVar54;
    if (ppppppbStack_98 != (byte ******)0x0) {
      FUN_0c96b0bc();
      uVar54 = CONCAT44(iStack_c4,pbStack_bc);
    }
    iStack_c4 = (int)((ulonglong)uVar54 >> 0x20);
    pbStack_bc = (byte *)uVar54;
    if ((int)auStack_a8 << 0x1f < 0) {
      FUN_0c688864(pppppppbStack_a0,(uint)auStack_a8 & 0xfffffffe);
      uVar54 = CONCAT44(iStack_c4,pbStack_bc);
    }
    iStack_c4 = (int)((ulonglong)uVar54 >> 0x20);
    pbStack_bc = (byte *)uVar54;
    if (ppppppbStack_b0 != (byte ******)0x0) {
      FUN_0c96b0bc();
      uVar54 = CONCAT44(iStack_c4,pbStack_bc);
    }
    pbStack_bc = (byte *)uVar54;
    ppppppbVar37 = pppppppbVar8[1];
    if ((*pbStack_bc & 1) == 0) {
LAB_0c96c2a0:
      iStack_c4 = (int)((ulonglong)uVar54 >> 0x20);
      pbStack_bc = (byte *)uVar54;
      pppppppbVar38 = (byte *******)(pbStack_bc + 1);
      pppbVar39 = (byte ***)(uint)(*pbStack_bc >> 1);
      pppbVar20 = pppbVar39;
      pppppppbVar6 = pppppppbVar38;
      if (pppbVar39 < (byte ***)0x4) goto LAB_0c96c2b4;
LAB_0c96c0b8:
      pppppppbVar38 = (byte *******)((int)pppppppbVar6 + ((uint)(pppbVar20 + -1) & 0xfffffffc) + 4);
      pppppppbVar42 = pppppppbVar6;
      pppbVar39 = pppbVar20;
      do {
        pppppppbVar36 = pppppppbVar42 + 1;
        pppbVar39 = (byte ***)
                    ((int)pppbVar39 * 0x5bd1e995 ^
                    ((int)*pppppppbVar42 * 0x5bd1e995 ^
                    (uint)((int)*pppppppbVar42 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        pppppppbVar42 = pppppppbVar36;
      } while (pppppppbVar36 != pppppppbVar38);
      pppbVar30 = (byte ***)((uint)pppbVar20 & 3);
      if ((byte ***)((uint)pppbVar20 & 3) != (byte ***)0x2) goto LAB_0c96c0f0;
LAB_0c96c2c0:
      pppbVar39 = (byte ***)((uint)pppbVar39 ^ (uint)*(byte *)((int)pppppppbVar38 + 1) << 8);
    }
    else {
LAB_0c96c0aa:
      iStack_c4 = (int)((ulonglong)uVar54 >> 0x20);
      pbStack_bc = (byte *)uVar54;
      pppbVar39 = *(byte ****)((int)pbStack_bc + 4);
      pppppppbVar38 = *(byte ********)((int)pbStack_bc + 8);
      pppbVar20 = pppbVar39;
      pppppppbVar6 = pppppppbVar38;
      if ((byte ***)0x3 < pppbVar39) goto LAB_0c96c0b8;
LAB_0c96c2b4:
      pppbVar30 = pppbVar39;
      pppbVar20 = pppbVar39;
      pppppppbVar6 = pppppppbVar38;
      if (pppbVar39 == (byte ***)0x2) goto LAB_0c96c2c0;
LAB_0c96c0f0:
      if (pppbVar30 == (byte ***)0x3) {
        pppbVar39 = (byte ***)
                    ((uint)pppbVar39 ^ (uint)*(byte *)((int)pppppppbVar38 + 2) << 0x10 ^
                    (uint)*(byte *)((int)pppppppbVar38 + 1) << 8);
      }
      else if (pppbVar30 != (byte ***)0x1) goto LAB_0c96c104;
    }
    pppbVar39 = (byte ***)(((uint)*(byte *)pppppppbVar38 ^ (uint)pppbVar39) * 0x5bd1e995);
LAB_0c96c104:
    if (ppppppbVar37 != (byte ******)0x0) {
      uVar28 = ((uint)pppbVar39 ^ (uint)pppbVar39 >> 0xd) * 0x5bd1e995;
      pbVar16 = (byte *)((int)ppppppbVar37 - 1);
      pbStack_bc = (byte *)((uint)pbVar16 & (uint)ppppppbVar37);
      ppppppbVar51 = (byte ******)(uVar28 ^ uVar28 >> 0xf);
      if (pbStack_bc == (byte *)0x0) {
        ppppppbVar13 = (byte ******)((uint)ppppppbVar51 & (uint)pbVar16);
      }
      else {
        ppppppbVar13 = ppppppbVar51;
        if (ppppppbVar37 <= ppppppbVar51) {
          ppppppbVar13 = (byte ******)
                         ((int)ppppppbVar51 -
                         (int)ppppppbVar37 * ((uint)ppppppbVar51 / (uint)ppppppbVar37));
        }
      }
      if ((*pppppppbVar8)[(int)ppppppbVar13] != (byte *****)0x0) {
        for (ppppbVar34 = *(*pppppppbVar8)[(int)ppppppbVar13]; ppppbVar34 != (byte ****)0x0;
            ppppbVar34 = (byte ****)*ppppbVar34) {
          ppppppbVar23 = (byte ******)ppppbVar34[1];
          if (ppppppbVar51 == ppppppbVar23) {
LAB_0c96c166:
            uVar28 = (uint)*(byte *)(ppppbVar34 + 2);
            ppppbVar35 = ppppbVar34 + 2;
            if ((int)(uVar28 << 0x1f) < 0) goto LAB_0c96c172;
LAB_0c96c2f2:
            if (pppbVar20 == (byte ***)(uVar28 >> 1)) {
              if (pppbVar20 == (byte ***)0x0) goto LAB_0c96c31e;
              pbVar9 = (byte *)((int)pppppppbVar6 + -1);
              ppppbVar26 = ppppbVar35;
              while( true ) {
                ppppbVar26 = (byte ****)((int)ppppbVar26 + 1);
                pbVar9 = pbVar9 + 1;
                if (*(byte *)ppppbVar26 != *pbVar9) break;
                if ((byte *)((int)ppppbVar35 + ((uVar28 >> 1) - (int)ppppbVar26)) == (byte *)0x0)
                goto LAB_0c96c31e;
              }
            }
          }
          else {
            if (pbStack_bc != (byte *)0x0) {
              do {
                if (ppppppbVar37 <= ppppppbVar23) {
                  ppppppbVar23 = (byte ******)
                                 ((int)ppppppbVar23 -
                                 (int)ppppppbVar37 * ((uint)ppppppbVar23 / (uint)ppppppbVar37));
                }
                if (ppppppbVar13 != ppppppbVar23) {
                  return;
                }
                ppppbVar34 = (byte ****)*ppppbVar34;
                if (ppppbVar34 == (byte ****)0x0) {
                  return;
                }
                ppppppbVar23 = (byte ******)ppppbVar34[1];
              } while (ppppppbVar51 != ppppppbVar23);
              goto LAB_0c96c166;
            }
            do {
              if (ppppppbVar13 != (byte ******)((uint)ppppppbVar23 & (uint)pbVar16)) {
                return;
              }
              ppppbVar34 = (byte ****)*ppppbVar34;
              if (ppppbVar34 == (byte ****)0x0) {
                return;
              }
              ppppppbVar23 = (byte ******)ppppbVar34[1];
            } while (ppppppbVar23 != ppppppbVar51);
            uVar28 = (uint)*(byte *)(ppppbVar34 + 2);
            ppppbVar35 = ppppbVar34 + 2;
            if (-1 < (int)(uVar28 << 0x1f)) goto LAB_0c96c2f2;
LAB_0c96c172:
            if ((ppppbVar35[1] == pppbVar20) &&
               (pppppppbStack_c0 = pppppppbVar6,
               iVar5 = FUN_0c130b48(ppppbVar35[2],pppppppbVar6,pppbVar20),
               pppppppbVar6 = pppppppbStack_c0, iVar5 == 0)) {
LAB_0c96c31e:
              piVar10 = *(int **)(iStack_c4 + 8);
              if (piVar10 == (int *)0x0) {
                return;
              }
              ppppbVar34 = ppppbVar34 + 6;
              do {
                ppppbVar29 = (byte ****)ppppbVar35[4];
                ppppbVar31 = ppppbVar34;
                ppppbVar26 = ppppbVar34;
                if (ppppbVar29 != (byte ****)0x0) {
                  pppbVar39 = ppppbVar29[4];
                  do {
                    ppppbVar31 = ppppbVar29;
                    if (piVar10[2] < (int)pppbVar39) {
                      ppppbVar19 = (byte ****)*ppppbVar29;
                      ppppbVar26 = ppppbVar29;
                    }
                    else {
                      if (piVar10[2] <= (int)pppbVar39) {
                        if (*ppppbVar26 != (byte ***)0x0) goto LAB_0c96c43c;
                        break;
                      }
                      ppppbVar19 = (byte ****)ppppbVar29[1];
                      ppppbVar26 = ppppbVar29 + 1;
                    }
                    if (ppppbVar19 == (byte ****)0x0) break;
                    pppbVar39 = ppppbVar19[4];
                    ppppbVar29 = ppppbVar19;
                  } while( true );
                }
                pppbVar39 = (byte ***)FUN_0c689664(0x14);
                ppbVar11 = (byte **)piVar10[2];
                *pppbVar39 = (byte **)0x0;
                pppbVar39[1] = (byte **)0x0;
                pppbVar39[4] = ppbVar11;
                pppbVar39[2] = (byte **)ppppbVar31;
                *ppppbVar26 = pppbVar39;
                pppbVar20 = (byte ***)*ppppbVar35[3];
                if (pppbVar20 != (byte ***)0x0) {
                  ppppbVar35[3] = pppbVar20;
                  pppbVar39 = *ppppbVar26;
                }
                pppbVar30 = ppppbVar35[4];
                bVar49 = pppbVar30 == pppbVar39;
                if (bVar49) {
                  pppbVar20 = (byte ***)0x1;
                }
                uVar15 = SUB41(pppbVar20,0);
                if (!bVar49) {
                  uVar15 = 0;
                }
                *(undefined1 *)(pppbVar39 + 3) = uVar15;
                if (!bVar49) {
                  do {
                    pppbVar20 = (byte ***)pppbVar39[2];
                    if (*(char *)(pppbVar20 + 3) != '\0') break;
                    pppbVar21 = (byte ***)pppbVar20[2];
                    pppbVar7 = (byte ***)*pppbVar21;
                    if (pppbVar20 == pppbVar7) {
                      pppbVar7 = (byte ***)pppbVar21[1];
                      if ((pppbVar7 == (byte ***)0x0) || (*(char *)(pppbVar7 + 3) != '\0')) {
                        if ((byte ***)*pppbVar20 != pppbVar39) {
                          pppbVar39 = (byte ***)pppbVar20[1];
                          ppbVar11 = *pppbVar39;
                          pppbVar20[1] = ppbVar11;
                          if (ppbVar11 != (byte **)0x0) {
                            ppbVar11[2] = (byte *)pppbVar20;
                            pppbVar21 = (byte ***)pppbVar20[2];
                          }
                          pppbVar39[2] = (byte **)pppbVar21;
                          pppbVar30 = (byte ***)*pppbVar21;
                          if (pppbVar20 == pppbVar30) {
                            *pppbVar21 = (byte **)pppbVar39;
                          }
                          if (pppbVar20 != pppbVar30) {
                            pppbVar21[1] = (byte **)pppbVar39;
                          }
                          *pppbVar39 = (byte **)pppbVar20;
                          pppbVar20[2] = (byte **)pppbVar39;
                          pppbVar21 = (byte ***)pppbVar39[2];
                          pppbVar20 = pppbVar39;
                        }
                        *(undefined1 *)(pppbVar20 + 3) = 1;
                        ppbVar12 = *pppbVar21;
                        *(byte *)(pppbVar21 + 3) = 0;
                        ppbVar11 = (byte **)ppbVar12[1];
                        *pppbVar21 = ppbVar11;
                        if (ppbVar11 != (byte **)0x0) {
                          ppbVar11[2] = (byte *)pppbVar21;
                        }
                        ppbVar11 = pppbVar21[2];
                        ppbVar12[2] = (byte *)ppbVar11;
                        pppbVar39 = (byte ***)*ppbVar11;
                        if (pppbVar39 == pppbVar21) {
                          *ppbVar11 = (byte *)ppbVar12;
                        }
                        if (pppbVar39 != pppbVar21) {
                          ppbVar11[1] = (byte *)ppbVar12;
                        }
                        ppbVar12[1] = (byte *)pppbVar21;
                        pppbVar21[2] = ppbVar12;
                        break;
                      }
                    }
                    else if ((pppbVar7 == (byte ***)0x0) || (*(char *)(pppbVar7 + 3) != '\0')) {
                      if ((byte ***)*pppbVar20 == pppbVar39) {
                        ppbVar11 = pppbVar39[1];
                        *pppbVar20 = ppbVar11;
                        if (ppbVar11 != (byte **)0x0) {
                          ppbVar11[2] = (byte *)pppbVar20;
                          pppbVar21 = (byte ***)pppbVar20[2];
                        }
                        pppbVar39[2] = (byte **)pppbVar21;
                        pppbVar30 = (byte ***)*pppbVar21;
                        if (pppbVar20 == pppbVar30) {
                          *pppbVar21 = (byte **)pppbVar39;
                        }
                        if (pppbVar20 != pppbVar30) {
                          pppbVar21[1] = (byte **)pppbVar39;
                        }
                        pppbVar39[1] = (byte **)pppbVar20;
                        pppbVar20[2] = (byte **)pppbVar39;
                        pppbVar21 = (byte ***)pppbVar39[2];
                        pppbVar20 = pppbVar39;
                      }
                      *(undefined1 *)(pppbVar20 + 3) = 1;
                      ppbVar12 = pppbVar21[1];
                      *(byte *)(pppbVar21 + 3) = 0;
                      ppbVar11 = (byte **)*ppbVar12;
                      pppbVar21[1] = ppbVar11;
                      if (ppbVar11 != (byte **)0x0) {
                        ppbVar11[2] = (byte *)pppbVar21;
                      }
                      ppbVar11 = pppbVar21[2];
                      ppbVar12[2] = (byte *)ppbVar11;
                      pppbVar39 = (byte ***)*ppbVar11;
                      if (pppbVar39 == pppbVar21) {
                        *ppbVar11 = (byte *)ppbVar12;
                      }
                      if (pppbVar39 != pppbVar21) {
                        ppbVar11[1] = (byte *)ppbVar12;
                      }
                      *ppbVar12 = (byte *)pppbVar21;
                      pppbVar21[2] = ppbVar12;
                      ppppbVar35[5] = (byte ***)((int)ppppbVar35[5] + 1);
                      goto LAB_0c96c43c;
                    }
                    *(undefined1 *)(pppbVar20 + 3) = 1;
                    *(bool *)(pppbVar21 + 3) = pppbVar30 == pppbVar21;
                    *(undefined1 *)(pppbVar7 + 3) = 1;
                    pppbVar39 = pppbVar21;
                  } while (pppbVar30 != pppbVar21);
                }
                ppppbVar35[5] = (byte ***)((int)ppppbVar35[5] + 1);
LAB_0c96c43c:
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
  auStack_40 = (undefined1  [4])*(byte *******)pbStack_54;
  pppppppbStack_3c = *(byte ********)(pbStack_54 + 4);
  pppppppbStack_38 = *(byte ********)(pbStack_54 + 8);
  pppppppbVar36 = pppppppbVar38;
LAB_0c96b300:
  pppppppbStack_34 = pppppppbVar36;
  pppppppbStack_30 = pppppppbStack_48;
  ppppppbStack_2c = ppppppbStack_44;
  if (ppppppbStack_44 == (byte ******)0x0) {
    pppppppbStack_68 = (byte *******)&pppppppbStack_30;
    pppppppbStack_34 = (byte *******)&pppppppbStack_30;
  }
  else {
    pppppppbStack_48[2] = (byte ******)&pppppppbStack_30;
    pppppppbStack_68 = (byte *******)&pppppppbStack_30;
    pppppppbStack_4c = pppppppbVar38;
    pppppppbStack_48 = (byte *******)0x0;
    ppppppbStack_44 = (byte ******)0x0;
  }
  bVar49 = ((uint)auStack_40 & 1) == 0;
  bVar1 = auStack_40[0];
  if (bVar49) {
    bVar1 = auStack_40[0] >> 1;
  }
  pppppppbVar6 = pppppppbStack_3c;
  pppppppbVar40 = pppppppbStack_38;
  if (bVar49) {
    pppppppbVar6 = (byte *******)(uint)bVar1;
    pppppppbVar40 = (byte *******)(auStack_40 + 1);
  }
  pppppppbVar8 = pppppppbVar6;
  pppppppbVar38 = pppppppbVar6;
  pppppppbVar42 = pppppppbVar40;
  if ((byte *******)0x3 < pppppppbVar6) {
    pppppppbVar42 =
         (byte *******)((int)pppppppbVar40 + ((uint)(pppppppbVar6 + -1) & 0xfffffffc) + 4);
    pppppppbVar8 = pppppppbVar40;
    do {
      pppppppbVar36 = pppppppbVar8 + 1;
      pppppppbVar38 =
           (byte *******)
           (((int)*pppppppbVar8 * 0x5bd1e995 ^ (uint)((int)*pppppppbVar8 * 0x5bd1e995) >> 0x18) *
            0x5bd1e995 ^ (int)pppppppbVar38 * 0x5bd1e995);
      pppppppbVar8 = pppppppbVar36;
    } while (pppppppbVar36 != pppppppbVar42);
    pppppppbVar8 = (byte *******)((uint)pppppppbVar6 & 3);
  }
  if (pppppppbVar8 == (byte *******)0x2) {
LAB_0c96b98c:
    pppppppbVar38 =
         (byte *******)((uint)pppppppbVar38 ^ (uint)*(byte *)((int)pppppppbVar42 + 1) << 8);
LAB_0c96b380:
    pppppppbVar8 = (byte *******)((uint)*(byte *)pppppppbVar42 ^ (uint)pppppppbVar38);
    pppppppbVar38 = (byte *******)((int)pppppppbVar8 * 0x5bd1e995);
  }
  else {
    if (pppppppbVar8 == (byte *******)0x3) {
      pppppppbVar38 =
           (byte *******)((uint)pppppppbVar38 ^ (uint)*(byte *)((int)pppppppbVar42 + 2) << 0x10);
      goto LAB_0c96b98c;
    }
    if (pppppppbVar8 == (byte *******)0x1) goto LAB_0c96b380;
  }
  pppppppbVar42 = (byte *******)param_3[1];
  uVar28 = ((uint)pppppppbVar38 ^ (uint)pppppppbVar38 >> 0xd) * 0x5bd1e995;
  pppppppbVar38 = (byte *******)(uVar28 ^ uVar28 >> 0xf);
  if (pppppppbVar42 == (byte *******)0x0) {
    pppppppbStack_60 = (byte *******)0x0;
  }
  else {
    pbVar16 = (byte *)((int)pppppppbVar42 + -1);
    pppppppbStack_64 = (byte *******)((uint)pppppppbVar42 & (uint)pbVar16);
    if ((byte *******)((uint)pppppppbVar42 & (uint)pbVar16) == (byte *******)0x0) {
      unaff_r10 = (byte *******)((uint)pppppppbVar38 & (uint)pbVar16);
    }
    else {
      unaff_r10 = pppppppbVar38;
      if (pppppppbVar42 <= pppppppbVar38) {
        unaff_r10 = (byte *******)
                    ((int)pppppppbVar38 -
                    (int)pppppppbVar42 * ((uint)pppppppbVar38 / (uint)pppppppbVar42));
      }
    }
    pppppppbVar8 = (byte *******)((int)unaff_r10 << 2);
    pppppppbStack_60 = pppppppbVar8;
    if (((*param_3)[(int)unaff_r10] != (byte *****)0x0) &&
       (ppppbVar34 = *(*param_3)[(int)unaff_r10], ppppbVar34 != (byte ****)0x0)) {
      pppppppbStack_58 = param_3;
      do {
        pppppppbVar36 = (byte *******)ppppbVar34[1];
        param_3 = pppppppbStack_58;
        if (pppppppbVar38 == pppppppbVar36) {
LAB_0c96b3f6:
          uVar28 = (uint)*(byte *)(ppppbVar34 + 2);
          ppppbVar35 = ppppbVar34 + 2;
          if ((int)(uVar28 << 0x1f) < 0) goto LAB_0c96b402;
LAB_0c96b90c:
          if (pppppppbVar6 == (byte *******)(uVar28 >> 1)) {
            if (pppppppbVar6 == (byte *******)0x0) goto LAB_0c96b4ba;
            pbVar9 = (byte *)((int)pppppppbVar40 + -1);
            ppppbVar26 = ppppbVar35;
            while( true ) {
              ppppbVar26 = (byte ****)((int)ppppbVar26 + 1);
              pbVar9 = pbVar9 + 1;
              pppppppbVar8 = (byte *******)(uint)*pbVar9;
              if ((byte *******)(uint)*(byte *)ppppbVar26 != pppppppbVar8) break;
              if ((byte *)((int)ppppbVar35 + ((uVar28 >> 1) - (int)ppppbVar26)) == (byte *)0x0)
              goto LAB_0c96b4ba;
            }
          }
        }
        else {
          pppppppbVar8 = pppppppbStack_64;
          if (pppppppbStack_64 != (byte *******)0x0) {
            do {
              if (pppppppbVar42 <= pppppppbVar36) {
                pppppppbVar8 = (byte *******)((uint)pppppppbVar36 / (uint)pppppppbVar42);
                pppppppbVar36 =
                     (byte *******)((int)pppppppbVar36 - (int)pppppppbVar42 * (int)pppppppbVar8);
              }
              if ((unaff_r10 != pppppppbVar36) ||
                 (ppppbVar34 = (byte ****)*ppppbVar34, ppppbVar34 == (byte ****)0x0))
              goto LAB_0c96b424;
              pppppppbVar36 = (byte *******)ppppbVar34[1];
            } while (pppppppbVar38 != pppppppbVar36);
            goto LAB_0c96b3f6;
          }
          do {
            if ((unaff_r10 != (byte *******)((uint)pppppppbVar36 & (uint)pbVar16)) ||
               (ppppbVar34 = (byte ****)*ppppbVar34, ppppbVar34 == (byte ****)0x0))
            goto LAB_0c96b424;
            pppppppbVar36 = (byte *******)ppppbVar34[1];
          } while (pppppppbVar38 != pppppppbVar36);
          uVar28 = (uint)*(byte *)(ppppbVar34 + 2);
          ppppbVar35 = ppppbVar34 + 2;
          if (-1 < (int)(uVar28 << 0x1f)) goto LAB_0c96b90c;
LAB_0c96b402:
          if (((byte *******)ppppbVar35[1] == pppppppbVar6) &&
             (pppppppbVar8 = pppppppbVar6, iVar5 = FUN_0c130b48(ppppbVar35[2],pppppppbVar40),
             param_3 = pppppppbStack_58, iVar5 == 0)) goto LAB_0c96b4ba;
        }
        ppppbVar34 = (byte ****)*ppppbVar34;
        param_3 = pppppppbStack_58;
      } while (ppppbVar34 != (byte ****)0x0);
    }
  }
LAB_0c96b424:
  pppppppbVar33 = (byte *******)FUN_0c689664(0x20);
  pppppppbVar6 = pppppppbStack_38;
  auVar3 = auStack_40;
  if (pppppppbVar33 + 2 != (byte *******)0x0) {
    pppppppbVar33[5] = (byte ******)pppppppbStack_34;
    pppppppbVar33[6] = (byte ******)pppppppbStack_30;
    pppppppbVar33[7] = ppppppbStack_2c;
    auStack_40 = (undefined1  [4])0x0;
    pppppppbVar33[2] = (byte ******)auVar3;
    pppppppbVar33[3] = (byte ******)pppppppbStack_3c;
    pppppppbVar33[4] = (byte ******)pppppppbStack_38;
    pppppppbStack_3c = (byte *******)0x0;
    pppppppbStack_38 = (byte *******)0x0;
    unaff_r10 = pppppppbStack_30;
    if (ppppppbStack_2c == (byte ******)0x0) {
      pppppppbVar33[5] = (byte ******)(pppppppbVar33 + 6);
      pppppppbVar8 = pppppppbVar33 + 6;
    }
    else {
      pppppppbStack_30[2] = (byte ******)(pppppppbVar33 + 6);
      pppppppbStack_34 = pppppppbStack_68;
      ppppppbStack_2c = (byte ******)0x0;
      pppppppbStack_30 = (byte *******)0x0;
      pppppppbVar8 = pppppppbVar6;
    }
  }
  ppppppbVar51 = param_3[4];
  fVar53 = (float)((int)param_3[3] + 1);
  fVar52 = (float)pppppppbVar42 * (float)ppppppbVar51;
  pppppppbVar33[1] = (byte ******)pppppppbVar38;
  *pppppppbVar33 = (byte ******)0x0;
  if (fVar53 == fVar52 || fVar53 < fVar52 != (NAN(fVar53) || NAN(fVar52))) {
    if (pppppppbVar42 == (byte *******)0x0) {
      pppppppbVar36 = (byte *******)0x1;
      goto LAB_0c96b9a4;
    }
    ppppppbVar51 = *param_3;
  }
  else {
    pppppppbVar36 = (byte *******)((int)pppppppbVar42 * 2);
    if (pppppppbVar42 < (byte *******)0x3) {
      pppppppbVar36 = (byte *******)((int)pppppppbVar36 + 1);
    }
    else if (((uint)((int)pppppppbVar42 + -1) & (uint)pppppppbVar42) != 0) {
      pppppppbVar36 = (byte *******)((int)pppppppbVar36 + 1);
    }
LAB_0c96b9a4:
    fVar52 = (float)FPRoundInt(fVar53 / (float)ppppppbVar51,0x20,1,0);
    pppppppbVar6 = (byte *******)((uint)(0.0 < fVar52) * (int)fVar52);
    if (pppppppbVar6 < pppppppbVar36) {
      pppppppbVar6 = pppppppbVar36;
    }
    if (pppppppbVar6 == (byte *******)0x1) {
      pppppppbVar42 = (byte *******)param_3[1];
      if ((byte *******)0x1 < pppppppbVar42) {
        pppppppbVar6 = (byte *******)0x2;
        goto LAB_0c96bad4;
      }
      ppppppbVar13 = (byte ******)FUN_0c689664(8);
      ppppppbVar51 = *param_3;
      *param_3 = ppppppbVar13;
      if (ppppppbVar51 != (byte ******)0x0) {
        pppppppbVar6 = (byte *******)0x2;
LAB_0c96b9ec:
        FUN_0c688864(ppppppbVar51,(int)param_3[1] << 2);
        ppppppbVar13 = *param_3;
        goto LAB_0c96b9f6;
      }
      pppppppbVar6 = (byte *******)0x2;
      *ppppppbVar13 = (byte *****)0x0;
      param_3[1] = (byte ******)0x2;
LAB_0c96ba08:
      iVar5 = 4;
      while( true ) {
        *(undefined4 *)((int)ppppppbVar13 + iVar5) = 0;
        iVar5 = iVar5 + 4;
        if ((int)pppppppbVar6 * 4 == iVar5) break;
        ppppppbVar13 = *param_3;
      }
      ppppppbVar51 = param_3[2];
      if (ppppppbVar51 != (byte ******)0x0) {
        pbVar16 = (byte *)((int)pppppppbVar6 + -1);
        pppppppbVar42 = (byte *******)ppppppbVar51[1];
        if (((uint)pbVar16 & (uint)pppppppbVar6) == 0) {
LAB_0c96bce8:
          (*param_3)[(uint)pppppppbVar42 & (uint)pbVar16] = (byte *****)(param_3 + 2);
          uVar28 = (uint)pppppppbVar42 & (uint)pbVar16;
          ppppppbVar13 = (byte ******)*ppppppbVar51;
          while (ppppppbVar37 = ppppppbVar13, ppppppbVar37 != (byte ******)0x0) {
            uVar14 = (uint)ppppppbVar37[1] & (uint)pbVar16;
            if (uVar14 != uVar28) {
              if ((*param_3)[uVar14] == (byte *****)0x0) {
                (*param_3)[uVar14] = (byte *****)ppppppbVar51;
              }
              else {
                *ppppppbVar51 = *ppppppbVar37;
                *ppppppbVar37 = (byte *****)*(*param_3)[uVar14];
                *(*param_3)[uVar14] = (byte ****)ppppppbVar37;
                uVar14 = uVar28;
                ppppppbVar37 = ppppppbVar51;
              }
            }
            uVar28 = uVar14;
            ppppppbVar51 = ppppppbVar37;
            ppppppbVar13 = (byte ******)*ppppppbVar37;
          }
        }
        else {
          if (pppppppbVar6 <= pppppppbVar42) {
            pppppppbVar42 =
                 (byte *******)
                 ((int)pppppppbVar42 -
                 (int)pppppppbVar6 * ((uint)pppppppbVar42 / (uint)pppppppbVar6));
          }
          (*param_3)[(int)pppppppbVar42] = (byte *****)(param_3 + 2);
          for (ppppppbVar13 = (byte ******)*ppppppbVar51; ppppppbVar13 != (byte ******)0x0;
              ppppppbVar13 = (byte ******)*ppppppbVar13) {
            pppppppbVar8 = (byte *******)ppppppbVar13[1];
            if (pppppppbVar6 <= pppppppbVar8) {
              pppppppbVar8 = (byte *******)
                             ((int)pppppppbVar8 -
                             (int)pppppppbVar6 * ((uint)pppppppbVar8 / (uint)pppppppbVar6));
            }
            if (pppppppbVar8 != pppppppbVar42) {
              if ((*param_3)[(int)pppppppbVar8] == (byte *****)0x0) {
                (*param_3)[(int)pppppppbVar8] = (byte *****)ppppppbVar51;
              }
              else {
                *ppppppbVar51 = *ppppppbVar13;
                *ppppppbVar13 = (byte *****)*(*param_3)[(int)pppppppbVar8];
                *(*param_3)[(int)pppppppbVar8] = (byte ****)ppppppbVar13;
                pppppppbVar8 = pppppppbVar42;
                ppppppbVar13 = ppppppbVar51;
              }
            }
            ppppppbVar51 = ppppppbVar13;
            pppppppbVar42 = pppppppbVar8;
          }
        }
      }
LAB_0c96ba9a:
      pppppppbVar42 = (byte *******)param_3[1];
LAB_0c96ba9e:
      ppppppbVar51 = *param_3;
      if (((uint)((int)pppppppbVar42 + -1) & (uint)pppppppbVar42) == 0) {
        pppppppbVar38 = (byte *******)((uint)pppppppbVar38 & (uint)((int)pppppppbVar42 + -1));
      }
      else if (pppppppbVar42 <= pppppppbVar38) {
        pppppppbStack_60 =
             (byte *******)
             (((int)pppppppbVar38 - (int)pppppppbVar42 * ((uint)pppppppbVar38 / (uint)pppppppbVar42)
              ) * 4);
        goto LAB_0c96b4a6;
      }
    }
    else {
      if (((uint)((int)pppppppbVar6 + -1) & (uint)pppppppbVar6) != 0) {
        pppppppbVar6 = (byte *******)FUN_0c14b6ec(pppppppbVar6);
      }
      pppppppbVar42 = (byte *******)param_3[1];
      if (pppppppbVar42 < pppppppbVar6) {
        if ((byte *******)0x3fffffff < pppppppbVar6) goto LAB_0c96be24;
        ppppppbVar13 = (byte ******)FUN_0c689664((int)pppppppbVar6 << 2);
        ppppppbVar51 = *param_3;
        *param_3 = ppppppbVar13;
        if (ppppppbVar51 != (byte ******)0x0) goto LAB_0c96b9ec;
LAB_0c96b9f6:
        pbVar16 = (byte *)0x0;
        param_3[1] = (byte ******)pppppppbVar6;
        *ppppppbVar13 = (byte *****)0x0;
        if (pppppppbVar6 != (byte *******)0x1) {
          ppppppbVar13 = *param_3;
          goto LAB_0c96ba08;
        }
        ppppppbVar51 = param_3[2];
        if (ppppppbVar51 != (byte ******)0x0) {
          pppppppbVar42 = (byte *******)ppppppbVar51[1];
          goto LAB_0c96bce8;
        }
        goto LAB_0c96ba9a;
      }
LAB_0c96bad4:
      if (pppppppbVar42 <= pppppppbVar6) goto LAB_0c96ba9e;
      fVar52 = (float)FPRoundInt((float)param_3[3] / (float)param_3[4],0x20,1,0);
      pppppppbVar36 = (byte *******)((uint)(0.0 < fVar52) * (int)fVar52);
      unaff_r10 = pppppppbVar6;
      if (((byte *******)0x2 < pppppppbVar42) &&
         (((uint)((int)pppppppbVar42 + -1) & (uint)pppppppbVar42) == 0)) {
        if ((byte *******)0x1 < pppppppbVar36) {
          pppppppbVar36 =
               (byte *******)(1 << (0x20U - LZCOUNT((byte *)((int)pppppppbVar36 + -1)) & 0xff));
          if (pppppppbVar6 < pppppppbVar36) goto LAB_0c96bb08;
          goto LAB_0c96bb0c;
        }
        if (pppppppbVar36 <= pppppppbVar6) goto LAB_0c96bd66;
        unaff_r10 = (byte *******)0x1;
LAB_0c96bb14:
        ppppppbVar51 = (byte ******)FUN_0c689664((int)unaff_r10 * 4);
        ppppppbVar13 = *param_3;
        *param_3 = ppppppbVar51;
        if (ppppppbVar13 == (byte ******)0x0) {
          param_3[1] = (byte ******)unaff_r10;
        }
        else {
          FUN_0c688864(ppppppbVar13,(int)param_3[1] << 2);
          ppppppbVar51 = *param_3;
          param_3[1] = (byte ******)unaff_r10;
        }
        *ppppppbVar51 = (byte *****)0x0;
        if (unaff_r10 == (byte *******)0x1) {
          ppppppbVar51 = param_3[2];
          if (ppppppbVar51 != (byte ******)0x0) {
            pbVar16 = (byte *)0x0;
            pppppppbVar6 = (byte *******)ppppppbVar51[1];
LAB_0c96bdb4:
            (*param_3)[(uint)pppppppbVar6 & (uint)pbVar16] = (byte *****)(param_3 + 2);
            uVar28 = (uint)pppppppbVar6 & (uint)pbVar16;
            ppppppbVar13 = (byte ******)*ppppppbVar51;
            while (ppppppbVar37 = ppppppbVar13, ppppppbVar37 != (byte ******)0x0) {
              uVar14 = (uint)ppppppbVar37[1] & (uint)pbVar16;
              if (uVar14 != uVar28) {
                if ((*param_3)[uVar14] == (byte *****)0x0) {
                  (*param_3)[uVar14] = (byte *****)ppppppbVar51;
                }
                else {
                  *ppppppbVar51 = *ppppppbVar37;
                  *ppppppbVar37 = (byte *****)*(*param_3)[uVar14];
                  *(*param_3)[uVar14] = (byte ****)ppppppbVar37;
                  uVar14 = uVar28;
                  ppppppbVar37 = ppppppbVar51;
                }
              }
              uVar28 = uVar14;
              ppppppbVar51 = ppppppbVar37;
              ppppppbVar13 = (byte ******)*ppppppbVar37;
            }
          }
        }
        else {
          iVar5 = 4;
          do {
            *(undefined4 *)((int)*param_3 + iVar5) = 0;
            iVar5 = iVar5 + 4;
          } while ((int)unaff_r10 * 4 != iVar5);
          ppppppbVar51 = param_3[2];
          if (ppppppbVar51 != (byte ******)0x0) {
            pbVar16 = (byte *)((int)unaff_r10 + -1);
            pppppppbVar6 = (byte *******)ppppppbVar51[1];
            if (((uint)pbVar16 & (uint)unaff_r10) == 0) goto LAB_0c96bdb4;
            if (unaff_r10 <= pppppppbVar6) {
              pppppppbVar6 = (byte *******)
                             ((int)pppppppbVar6 -
                             (int)unaff_r10 * ((uint)pppppppbVar6 / (uint)unaff_r10));
            }
            (*param_3)[(int)pppppppbVar6] = (byte *****)(param_3 + 2);
            for (ppppppbVar13 = (byte ******)*ppppppbVar51; ppppppbVar13 != (byte ******)0x0;
                ppppppbVar13 = (byte ******)*ppppppbVar13) {
              pppppppbVar42 = (byte *******)ppppppbVar13[1];
              if (unaff_r10 <= pppppppbVar42) {
                pppppppbVar42 =
                     (byte *******)
                     ((int)pppppppbVar42 - (int)unaff_r10 * ((uint)pppppppbVar42 / (uint)unaff_r10))
                ;
              }
              if (pppppppbVar42 != pppppppbVar6) {
                if ((*param_3)[(int)pppppppbVar42] == (byte *****)0x0) {
                  (*param_3)[(int)pppppppbVar42] = (byte *****)ppppppbVar51;
                }
                else {
                  *ppppppbVar51 = *ppppppbVar13;
                  *ppppppbVar13 = (byte *****)*(*param_3)[(int)pppppppbVar42];
                  *(*param_3)[(int)pppppppbVar42] = (byte ****)ppppppbVar13;
                  pppppppbVar42 = pppppppbVar6;
                  ppppppbVar13 = ppppppbVar51;
                }
              }
              ppppppbVar51 = ppppppbVar13;
              pppppppbVar6 = pppppppbVar42;
            }
          }
        }
        goto LAB_0c96ba9a;
      }
      pppppppbVar36 = (byte *******)FUN_0c14b6ec();
      if (pppppppbVar6 < pppppppbVar36) {
LAB_0c96bb08:
        unaff_r10 = pppppppbVar36;
        if (pppppppbVar42 <= pppppppbVar36) goto LAB_0c96ba9a;
LAB_0c96bb0c:
        if ((byte *******)0x3fffffff < unaff_r10) goto LAB_0c96be24;
        goto LAB_0c96bb14;
      }
LAB_0c96bd66:
      if (pppppppbVar6 != (byte *******)0x0) goto LAB_0c96bb0c;
      ppppppbVar51 = *param_3;
      *param_3 = (byte ******)0x0;
      if (ppppppbVar51 == (byte ******)0x0) {
        param_3[1] = (byte ******)0x0;
        ppppppbVar51 = (byte ******)0x0;
      }
      else {
        FUN_0c688864(ppppppbVar51,(int)param_3[1] << 2);
        ppppppbVar51 = *param_3;
        param_3[1] = (byte ******)0x0;
      }
      pppppppbVar42 = (byte *******)0x0;
    }
    pppppppbStack_60 = (byte *******)((int)pppppppbVar38 << 2);
  }
LAB_0c96b4a6:
  puVar17 = *(undefined4 **)((int)pppppppbStack_60 + (int)ppppppbVar51);
  if (puVar17 == (undefined4 *)0x0) {
    ppppppbVar13 = param_3[2];
    param_3[2] = (byte ******)pppppppbVar33;
    *pppppppbVar33 = ppppppbVar13;
    *(byte ********)((int)pppppppbStack_60 + (int)ppppppbVar51) = param_3 + 2;
    if (*pppppppbVar33 != (byte ******)0x0) {
      pppppppbVar6 = (byte *******)(*pppppppbVar33)[1];
      if (((uint)pppppppbVar42 & (uint)((int)pppppppbVar42 + -1)) == 0) {
        pppppppbVar6 = (byte *******)((uint)pppppppbVar6 & (uint)((int)pppppppbVar42 + -1));
      }
      else if (pppppppbVar42 <= pppppppbVar6) {
        pppppppbVar6 = (byte *******)
                       ((int)pppppppbVar6 -
                       (int)pppppppbVar42 * ((uint)pppppppbVar6 / (uint)pppppppbVar42));
      }
      (*param_3)[(int)pppppppbVar6] = (byte *****)pppppppbVar33;
    }
  }
  else {
    *pppppppbVar33 = (byte ******)*puVar17;
    *puVar17 = pppppppbVar33;
  }
  param_3[3] = (byte ******)((int)param_3[3] + 1);
LAB_0c96b4ba:
  if (pppppppbStack_30 != (byte *******)0x0) {
    FUN_0c96b0bc();
  }
  if ((int)auStack_40 << 0x1f < 0) {
    FUN_0c688864(pppppppbStack_38,(uint)auStack_40 & 0xfffffffe);
  }
  if (pppppppbStack_48 != (byte *******)0x0) {
    FUN_0c96b0bc();
  }
  pppppppbVar36 = (byte *******)param_3[1];
  if ((*pbStack_54 & 1) == 0) {
LAB_0c96b6dc:
    pppppppbVar38 = (byte *******)(pbStack_54 + 1);
    pppbVar39 = (byte ***)(uint)(*pbStack_54 >> 1);
    pppbVar20 = pppbVar39;
    pppppppbVar6 = pppppppbVar38;
    if (pppbVar39 < (byte ***)0x4) goto LAB_0c96b6f0;
LAB_0c96b4f4:
    pppppppbVar38 = (byte *******)((int)pppppppbVar6 + ((uint)(pppbVar20 + -1) & 0xfffffffc) + 4);
    pppppppbVar42 = pppppppbVar6;
    pppbVar39 = pppbVar20;
    do {
      pppppppbVar8 = pppppppbVar42 + 1;
      pppbVar39 = (byte ***)
                  ((int)pppbVar39 * 0x5bd1e995 ^
                  ((int)*pppppppbVar42 * 0x5bd1e995 ^
                  (uint)((int)*pppppppbVar42 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
      pppppppbVar42 = pppppppbVar8;
    } while (pppppppbVar8 != pppppppbVar38);
    pppbVar30 = (byte ***)((uint)pppbVar20 & 3);
    if ((byte ***)((uint)pppbVar20 & 3) != (byte ***)0x2) goto LAB_0c96b52c;
LAB_0c96b6fc:
    pppbVar39 = (byte ***)((uint)pppbVar39 ^ (uint)*(byte *)((int)pppppppbVar38 + 1) << 8);
  }
  else {
LAB_0c96b4e6:
    pppbVar39 = *(byte ****)(pbStack_54 + 4);
    pppppppbVar38 = *(byte ********)(pbStack_54 + 8);
    pppbVar20 = pppbVar39;
    pppppppbVar6 = pppppppbVar38;
    if ((byte ***)0x3 < pppbVar39) goto LAB_0c96b4f4;
LAB_0c96b6f0:
    pppbVar30 = pppbVar39;
    pppbVar20 = pppbVar39;
    pppppppbVar6 = pppppppbVar38;
    if (pppbVar39 == (byte ***)0x2) goto LAB_0c96b6fc;
LAB_0c96b52c:
    if (pppbVar30 == (byte ***)0x3) {
      pppbVar39 = (byte ***)
                  ((uint)pppbVar39 ^ (uint)*(byte *)((int)pppppppbVar38 + 2) << 0x10 ^
                  (uint)*(byte *)((int)pppppppbVar38 + 1) << 8);
    }
    else if (pppbVar30 != (byte ***)0x1) goto LAB_0c96b540;
  }
  pppbVar39 = (byte ***)(((uint)*(byte *)pppppppbVar38 ^ (uint)pppbVar39) * 0x5bd1e995);
LAB_0c96b540:
  if (pppppppbVar36 != (byte *******)0x0) {
    uVar28 = ((uint)pppbVar39 ^ (uint)pppbVar39 >> 0xd) * 0x5bd1e995;
    pbVar16 = (byte *)((int)pppppppbVar36 + -1);
    pbStack_54 = (byte *)((uint)pbVar16 & (uint)pppppppbVar36);
    pppppppbVar38 = (byte *******)(uVar28 ^ uVar28 >> 0xf);
    if (pbStack_54 == (byte *)0x0) {
      pppppppbVar42 = (byte *******)((uint)pppppppbVar38 & (uint)pbVar16);
    }
    else {
      pppppppbVar42 = pppppppbVar38;
      if (pppppppbVar36 <= pppppppbVar38) {
        pppppppbVar42 =
             (byte *******)
             ((int)pppppppbVar38 - (int)pppppppbVar36 * ((uint)pppppppbVar38 / (uint)pppppppbVar36))
        ;
      }
    }
    if ((*param_3)[(int)pppppppbVar42] != (byte *****)0x0) {
      for (ppppbVar34 = *(*param_3)[(int)pppppppbVar42]; ppppbVar34 != (byte ****)0x0;
          ppppbVar34 = (byte ****)*ppppbVar34) {
        pppppppbVar8 = (byte *******)ppppbVar34[1];
        if (pppppppbVar38 == pppppppbVar8) {
LAB_0c96b5a2:
          uVar28 = (uint)*(byte *)(ppppbVar34 + 2);
          ppppbVar35 = ppppbVar34 + 2;
          if ((int)(uVar28 << 0x1f) < 0) goto LAB_0c96b5ae;
LAB_0c96b72e:
          if (pppbVar20 == (byte ***)(uVar28 >> 1)) {
            if (pppbVar20 == (byte ***)0x0) goto LAB_0c96b75a;
            pbVar9 = (byte *)((int)pppppppbVar6 + -1);
            ppppbVar26 = ppppbVar35;
            while( true ) {
              ppppbVar26 = (byte ****)((int)ppppbVar26 + 1);
              pbVar9 = pbVar9 + 1;
              if (*(byte *)ppppbVar26 != *pbVar9) break;
              if ((byte *)((int)ppppbVar35 + ((uVar28 >> 1) - (int)ppppbVar26)) == (byte *)0x0)
              goto LAB_0c96b75a;
            }
          }
        }
        else {
          if (pbStack_54 != (byte *)0x0) {
            do {
              if (pppppppbVar36 <= pppppppbVar8) {
                pppppppbVar8 = (byte *******)
                               ((int)pppppppbVar8 -
                               (int)pppppppbVar36 * ((uint)pppppppbVar8 / (uint)pppppppbVar36));
              }
              if (pppppppbVar42 != pppppppbVar8) {
                return;
              }
              ppppbVar34 = (byte ****)*ppppbVar34;
              if (ppppbVar34 == (byte ****)0x0) {
                return;
              }
              pppppppbVar8 = (byte *******)ppppbVar34[1];
            } while (pppppppbVar38 != pppppppbVar8);
            goto LAB_0c96b5a2;
          }
          do {
            if (pppppppbVar42 != (byte *******)((uint)pppppppbVar8 & (uint)pbVar16)) {
              return;
            }
            ppppbVar34 = (byte ****)*ppppbVar34;
            if (ppppbVar34 == (byte ****)0x0) {
              return;
            }
            pppppppbVar8 = (byte *******)ppppbVar34[1];
          } while (pppppppbVar8 != pppppppbVar38);
          uVar28 = (uint)*(byte *)(ppppbVar34 + 2);
          ppppbVar35 = ppppbVar34 + 2;
          if (-1 < (int)(uVar28 << 0x1f)) goto LAB_0c96b72e;
LAB_0c96b5ae:
          if ((ppppbVar35[1] == pppbVar20) &&
             (pppppppbStack_58 = pppppppbVar6,
             iVar5 = FUN_0c130b48(ppppbVar35[2],pppppppbVar6,pppbVar20),
             pppppppbVar6 = pppppppbStack_58, iVar5 == 0)) {
LAB_0c96b75a:
            piVar10 = *(int **)(iStack_5c + 8);
            if (piVar10 == (int *)0x0) {
              return;
            }
            ppppbVar34 = ppppbVar34 + 6;
            do {
              ppppbVar29 = (byte ****)ppppbVar35[4];
              ppppbVar31 = ppppbVar34;
              ppppbVar26 = ppppbVar34;
              if (ppppbVar29 != (byte ****)0x0) {
                pppbVar39 = ppppbVar29[4];
                do {
                  ppppbVar31 = ppppbVar29;
                  if (piVar10[2] < (int)pppbVar39) {
                    ppppbVar19 = (byte ****)*ppppbVar29;
                    ppppbVar26 = ppppbVar29;
                  }
                  else {
                    if (piVar10[2] <= (int)pppbVar39) {
                      if (*ppppbVar26 != (byte ***)0x0) goto LAB_0c96b878;
                      break;
                    }
                    ppppbVar19 = (byte ****)ppppbVar29[1];
                    ppppbVar26 = ppppbVar29 + 1;
                  }
                  if (ppppbVar19 == (byte ****)0x0) break;
                  pppbVar39 = ppppbVar19[4];
                  ppppbVar29 = ppppbVar19;
                } while( true );
              }
              pppbVar39 = (byte ***)FUN_0c689664(0x14);
              ppbVar11 = (byte **)piVar10[2];
              *pppbVar39 = (byte **)0x0;
              pppbVar39[1] = (byte **)0x0;
              pppbVar39[4] = ppbVar11;
              pppbVar39[2] = (byte **)ppppbVar31;
              *ppppbVar26 = pppbVar39;
              pppbVar20 = (byte ***)*ppppbVar35[3];
              if (pppbVar20 != (byte ***)0x0) {
                ppppbVar35[3] = pppbVar20;
                pppbVar39 = *ppppbVar26;
              }
              pppbVar30 = ppppbVar35[4];
              bVar49 = pppbVar30 == pppbVar39;
              if (bVar49) {
                pppbVar20 = (byte ***)0x1;
              }
              uVar15 = SUB41(pppbVar20,0);
              if (!bVar49) {
                uVar15 = 0;
              }
              *(undefined1 *)(pppbVar39 + 3) = uVar15;
              if (!bVar49) {
                do {
                  pppbVar20 = (byte ***)pppbVar39[2];
                  if (*(char *)(pppbVar20 + 3) != '\0') break;
                  pppbVar21 = (byte ***)pppbVar20[2];
                  pppbVar7 = (byte ***)*pppbVar21;
                  if (pppbVar20 == pppbVar7) {
                    pppbVar7 = (byte ***)pppbVar21[1];
                    if ((pppbVar7 == (byte ***)0x0) || (*(char *)(pppbVar7 + 3) != '\0')) {
                      if ((byte ***)*pppbVar20 != pppbVar39) {
                        pppbVar39 = (byte ***)pppbVar20[1];
                        ppbVar11 = *pppbVar39;
                        pppbVar20[1] = ppbVar11;
                        if (ppbVar11 != (byte **)0x0) {
                          ppbVar11[2] = (byte *)pppbVar20;
                          pppbVar21 = (byte ***)pppbVar20[2];
                        }
                        pppbVar39[2] = (byte **)pppbVar21;
                        pppbVar30 = (byte ***)*pppbVar21;
                        if (pppbVar20 == pppbVar30) {
                          *pppbVar21 = (byte **)pppbVar39;
                        }
                        if (pppbVar20 != pppbVar30) {
                          pppbVar21[1] = (byte **)pppbVar39;
                        }
                        *pppbVar39 = (byte **)pppbVar20;
                        pppbVar20[2] = (byte **)pppbVar39;
                        pppbVar21 = (byte ***)pppbVar39[2];
                        pppbVar20 = pppbVar39;
                      }
                      *(undefined1 *)(pppbVar20 + 3) = 1;
                      ppbVar12 = *pppbVar21;
                      *(byte *)(pppbVar21 + 3) = 0;
                      ppbVar11 = (byte **)ppbVar12[1];
                      *pppbVar21 = ppbVar11;
                      if (ppbVar11 != (byte **)0x0) {
                        ppbVar11[2] = (byte *)pppbVar21;
                      }
                      ppbVar11 = pppbVar21[2];
                      ppbVar12[2] = (byte *)ppbVar11;
                      pppbVar39 = (byte ***)*ppbVar11;
                      if (pppbVar39 == pppbVar21) {
                        *ppbVar11 = (byte *)ppbVar12;
                      }
                      if (pppbVar39 != pppbVar21) {
                        ppbVar11[1] = (byte *)ppbVar12;
                      }
                      ppbVar12[1] = (byte *)pppbVar21;
                      pppbVar21[2] = ppbVar12;
                      break;
                    }
                  }
                  else if ((pppbVar7 == (byte ***)0x0) || (*(char *)(pppbVar7 + 3) != '\0')) {
                    if ((byte ***)*pppbVar20 == pppbVar39) {
                      ppbVar11 = pppbVar39[1];
                      *pppbVar20 = ppbVar11;
                      if (ppbVar11 != (byte **)0x0) {
                        ppbVar11[2] = (byte *)pppbVar20;
                        pppbVar21 = (byte ***)pppbVar20[2];
                      }
                      pppbVar39[2] = (byte **)pppbVar21;
                      pppbVar30 = (byte ***)*pppbVar21;
                      if (pppbVar20 == pppbVar30) {
                        *pppbVar21 = (byte **)pppbVar39;
                      }
                      if (pppbVar20 != pppbVar30) {
                        pppbVar21[1] = (byte **)pppbVar39;
                      }
                      pppbVar39[1] = (byte **)pppbVar20;
                      pppbVar20[2] = (byte **)pppbVar39;
                      pppbVar21 = (byte ***)pppbVar39[2];
                      pppbVar20 = pppbVar39;
                    }
                    *(undefined1 *)(pppbVar20 + 3) = 1;
                    ppbVar12 = pppbVar21[1];
                    *(byte *)(pppbVar21 + 3) = 0;
                    ppbVar11 = (byte **)*ppbVar12;
                    pppbVar21[1] = ppbVar11;
                    if (ppbVar11 != (byte **)0x0) {
                      ppbVar11[2] = (byte *)pppbVar21;
                    }
                    ppbVar11 = pppbVar21[2];
                    ppbVar12[2] = (byte *)ppbVar11;
                    pppbVar39 = (byte ***)*ppbVar11;
                    if (pppbVar39 == pppbVar21) {
                      *ppbVar11 = (byte *)ppbVar12;
                    }
                    if (pppbVar39 != pppbVar21) {
                      ppbVar11[1] = (byte *)ppbVar12;
                    }
                    *ppbVar12 = (byte *)pppbVar21;
                    pppbVar21[2] = ppbVar12;
                    ppppbVar35[5] = (byte ***)((int)ppppbVar35[5] + 1);
                    goto LAB_0c96b878;
                  }
                  *(undefined1 *)(pppbVar20 + 3) = 1;
                  *(bool *)(pppbVar21 + 3) = pppbVar30 == pppbVar21;
                  *(undefined1 *)(pppbVar7 + 3) = 1;
                  pppbVar39 = pppbVar21;
                } while (pppbVar30 != pppbVar21);
              }
              ppppbVar35[5] = (byte ***)((int)ppppbVar35[5] + 1);
LAB_0c96b878:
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


