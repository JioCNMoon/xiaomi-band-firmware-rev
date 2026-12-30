// FUN_0c943f10 @ 0xc943f10  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c943f10(byte *param_1,int param_2,byte *******param_3)

{
  byte bVar1;
  byte *****pppppbVar2;
  undefined1 auVar3 [4];
  int iVar4;
  byte *******pppppppbVar5;
  byte ***pppbVar6;
  byte *******pppppppbVar7;
  byte *pbVar8;
  int *piVar9;
  byte **ppbVar10;
  byte **ppbVar11;
  byte ******ppppppbVar12;
  uint uVar13;
  undefined1 uVar14;
  byte *pbVar15;
  undefined4 *puVar16;
  byte *******pppppppbVar17;
  byte ****ppppbVar18;
  byte ***pppbVar19;
  byte ***pppbVar20;
  byte *******pppppppbVar21;
  byte ******ppppppbVar22;
  byte ******ppppppbVar23;
  byte ******ppppppbVar24;
  byte ****ppppbVar25;
  int iVar26;
  byte *****pppppbVar27;
  uint uVar28;
  byte ****ppppbVar29;
  byte ***pppbVar30;
  byte ****ppppbVar31;
  undefined4 *puVar32;
  byte *******pppppppbVar33;
  byte ****ppppbVar34;
  byte ****ppppbVar35;
  undefined1 *puVar36;
  undefined1 *puVar37;
  byte *******pppppppbVar38;
  byte ******ppppppbVar39;
  byte *******pppppppbVar40;
  byte ***pppbVar41;
  byte *******unaff_r10;
  byte *******pppppppbVar42;
  byte ******ppppppbVar43;
  byte *******pppppppbVar44;
  byte *******pppppppbVar45;
  undefined4 uVar46;
  bool bVar47;
  bool bVar48;
  byte ******ppppppbVar49;
  float fVar50;
  float fVar51;
  undefined8 uVar52;
  undefined1 auStack_120 [4];
  byte *******pppppppbStack_11c;
  byte *****pppppbStack_118;
  byte ******ppppppbStack_114;
  int iStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  byte ******ppppppbStack_104;
  undefined1 *puStack_100;
  undefined4 uStack_fc;
  undefined1 auStack_f8 [4];
  undefined4 uStack_f4;
  byte ******ppppppbStack_f0;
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
  pppppppbVar5 = (byte *******)(bVar1 & 1);
  if ((bVar1 & 1) == 0) {
    pppppppbVar40 = (byte *******)(uint)(bVar1 >> 1);
    pppppppbVar44 = (byte *******)(param_1 + 1);
  }
  else {
    pppppppbVar40 = *(byte ********)(param_1 + 4);
    pppppppbVar44 = *(byte ********)(param_1 + 8);
  }
  pbStack_54 = param_1;
  pppppppbVar7 = pppppppbVar40;
  pppppppbVar38 = pppppppbVar40;
  pppppppbVar33 = pppppppbVar44;
  if ((byte *******)0x3 < pppppppbVar40) {
    pppppppbVar33 =
         (byte *******)((int)pppppppbVar44 + ((uint)(pppppppbVar40 + -1) & 0xfffffffc) + 4);
    pppppppbVar38 = pppppppbVar44;
    do {
      pppppppbVar42 = pppppppbVar38 + 1;
      pppppppbVar7 = (byte *******)
                     ((int)pppppppbVar7 * 0x5bd1e995 ^
                     ((int)*pppppppbVar38 * 0x5bd1e995 ^
                     (uint)((int)*pppppppbVar38 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
      pppppppbVar38 = pppppppbVar42;
    } while (pppppppbVar42 != pppppppbVar33);
    pppppppbVar38 = (byte *******)((uint)pppppppbVar40 & 3);
  }
  if (pppppppbVar38 == (byte *******)0x2) {
LAB_0c944286:
    pppppppbVar7 = (byte *******)((uint)pppppppbVar7 ^ (uint)*(byte *)((int)pppppppbVar33 + 1) << 8)
    ;
LAB_0c94428c:
    pppppppbVar38 = (byte *******)param_3[1];
    pppppppbVar7 = (byte *******)(((uint)*(byte *)pppppppbVar33 ^ (uint)pppppppbVar7) * 0x5bd1e995);
  }
  else {
    if (pppppppbVar38 == (byte *******)0x3) {
      pppppppbVar7 = (byte *******)
                     ((uint)pppppppbVar7 ^ (uint)*(byte *)((int)pppppppbVar33 + 2) << 0x10);
      goto LAB_0c944286;
    }
    if (pppppppbVar38 == (byte *******)0x1) goto LAB_0c94428c;
    pppppppbVar38 = (byte *******)param_3[1];
  }
  pppppppbVar42 = pppppppbVar44;
  if (pppppppbVar38 != (byte *******)0x0) {
    pppppppbVar7 = (byte *******)((uint)pppppppbVar7 ^ (uint)pppppppbVar7 >> 0xd);
    pppppppbVar45 = (byte *******)((int)pppppppbVar38 + -1);
    pppppppbVar21 =
         (byte *******)
         ((int)pppppppbVar7 * 0x5bd1e995 ^ (uint)((int)pppppppbVar7 * 0x5bd1e995) >> 0xf);
    pppppppbStack_58 = (byte *******)((uint)pppppppbVar38 & (uint)pppppppbVar45);
    if ((byte *******)((uint)pppppppbVar38 & (uint)pppppppbVar45) == (byte *******)0x0) {
      unaff_r10 = (byte *******)((uint)pppppppbVar21 & (uint)pppppppbVar45);
    }
    else {
      unaff_r10 = pppppppbVar21;
      if (pppppppbVar38 <= pppppppbVar21) {
        unaff_r10 = (byte *******)
                    ((int)pppppppbVar21 -
                    (int)pppppppbVar38 * ((uint)pppppppbVar21 / (uint)pppppppbVar38));
      }
    }
    if (((*param_3)[(int)unaff_r10] != (byte *****)0x0) &&
       (pppppppbVar33 = (byte *******)*(*param_3)[(int)unaff_r10],
       pppppppbVar33 != (byte *******)0x0)) {
      pppppppbStack_64 = param_3;
      pppppppbStack_60 = pppppppbVar5;
      do {
        pppppppbVar17 = (byte *******)pppppppbVar33[1];
        pppppppbVar42 = pppppppbVar45;
        if (pppppppbVar21 == pppppppbVar17) {
LAB_0c94430a:
          uVar28 = (uint)*(byte *)(pppppppbVar33 + 2);
          pppppppbVar5 = pppppppbVar33 + 2;
          pppppppbVar7 = (byte *******)(uVar28 << 0x1f);
          if ((int)pppppppbVar7 < 0) goto LAB_0c944314;
LAB_0c944354:
          if (pppppppbVar40 == (byte *******)(uVar28 >> 1)) {
            if (pppppppbVar40 != (byte *******)0x0) {
              pbVar15 = (byte *)((int)pppppppbVar44 + -1);
              pppppppbVar17 = pppppppbVar5;
              while( true ) {
                pppppppbVar17 = (byte *******)((int)pppppppbVar17 + 1);
                pbVar15 = pbVar15 + 1;
                pppppppbVar7 = (byte *******)(uint)*pbVar15;
                if ((byte *******)(uint)*(byte *)pppppppbVar17 != pppppppbVar7) break;
                if ((byte *)((int)pppppppbVar5 + ((uVar28 >> 1) - (int)pppppppbVar17)) ==
                    (byte *)0x0) goto LAB_0c94437e;
              }
              goto LAB_0c94432a;
            }
            goto LAB_0c94437e;
          }
        }
        else {
          pppppppbVar7 = pppppppbStack_58;
          pppppppbVar5 = pppppppbStack_60;
          param_3 = pppppppbStack_64;
          if (pppppppbStack_58 != (byte *******)0x0) {
            do {
              if (pppppppbVar38 <= pppppppbVar17) {
                pppppppbVar7 = (byte *******)((uint)pppppppbVar17 / (uint)pppppppbVar38);
                pppppppbVar17 =
                     (byte *******)((int)pppppppbVar17 - (int)pppppppbVar38 * (int)pppppppbVar7);
              }
              if ((unaff_r10 != pppppppbVar17) ||
                 (pppppppbVar33 = (byte *******)*pppppppbVar33, pppppppbVar33 == (byte *******)0x0))
              goto LAB_0c943f8c;
              pppppppbVar17 = (byte *******)pppppppbVar33[1];
            } while (pppppppbVar21 != pppppppbVar17);
            goto LAB_0c94430a;
          }
          do {
            if ((unaff_r10 != (byte *******)((uint)pppppppbVar45 & (uint)pppppppbVar17)) ||
               (pppppppbVar33 = (byte *******)*pppppppbVar33, pppppppbVar33 == (byte *******)0x0))
            goto LAB_0c943f8c;
            pppppppbVar17 = (byte *******)pppppppbVar33[1];
          } while (pppppppbVar21 != pppppppbVar17);
          uVar28 = (uint)*(byte *)(pppppppbVar33 + 2);
          pppppppbVar5 = pppppppbVar33 + 2;
          pppppppbVar7 = (byte *******)(uVar28 << 0x1f);
          if (-1 < (int)pppppppbVar7) goto LAB_0c944354;
LAB_0c944314:
          if (((byte *******)pppppppbVar5[1] == pppppppbVar40) &&
             (pppppppbVar7 = pppppppbVar40, iVar4 = FUN_0c130b48(pppppppbVar5[2],pppppppbVar44),
             iVar4 == 0)) {
LAB_0c94437e:
            param_3 = pppppppbStack_64;
            if (pppppppbStack_60 == (byte *******)0x0) goto LAB_0c944388;
            goto LAB_0c944192;
          }
        }
LAB_0c94432a:
        pppppppbVar33 = (byte *******)*pppppppbVar33;
        pppppppbVar5 = pppppppbStack_60;
        param_3 = pppppppbStack_64;
      } while (pppppppbVar33 != (byte *******)0x0);
    }
  }
LAB_0c943f8c:
  pppppppbVar40 = (byte *******)&pppppppbStack_48;
  pppppppbStack_4c = pppppppbVar40;
  pppppppbStack_48 = (byte *******)0x0;
  ppppppbStack_44 = (byte ******)0x0;
  if (pppppppbVar5 != (byte *******)0x0) {
    pppppppbVar44 = *(byte ********)(pbStack_54 + 4);
    pppppppbVar5 = *(byte ********)(pbStack_54 + 8);
    if (pppppppbVar44 < (byte *******)0xb) {
      auStack_40[0] = (char)((int)pppppppbVar44 << 1);
      pppppppbVar7 = (byte *******)(auStack_40 + 1);
LAB_0c944626:
      pppppppbVar38 = pppppppbStack_4c;
      func_0x0ca00680(pppppppbVar7,pppppppbVar5,(byte *)((int)pppppppbVar44 + 1));
      goto LAB_0c943fac;
    }
    if (pppppppbVar44 < (byte *******)0xfffffff0) {
      pppppppbVar7 = (byte *******)FUN_0c689664((uint)(pppppppbVar44 + 4) & 0xfffffff0);
      auStack_40 = (undefined1  [4])((uint)(pppppppbVar44 + 4) & 0xfffffff0 | 1);
      pppppppbStack_3c = pppppppbVar44;
      pppppppbStack_38 = pppppppbVar7;
      goto LAB_0c944626;
    }
LAB_0c944ad0:
    uVar46 = 0xc944ad5;
    uVar52 = heapcheck();
    pbStack_bc = (byte *)uVar52;
    uStack_6c = uVar46;
    pppppppbStack_70 = pppppppbVar42;
    pppppppbStack_74 = unaff_r10;
    pppppppbStack_78 = pppppppbVar5;
    pppppppbStack_7c = pppppppbVar44;
    puStack_80 = (undefined1 *)&pppppppbStack_68;
    pppppppbStack_84 = pppppppbVar33;
    pppppppbStack_88 = param_3;
    pppppppbStack_8c = pppppppbVar40;
    bVar1 = *pbStack_bc;
    iStack_c4 = (int)((ulonglong)uVar52 >> 0x20);
    pppppppbVar5 = (byte *******)(bVar1 & 1);
    if ((bVar1 & 1) == 0) {
      pppppppbVar40 = (byte *******)(uint)(bVar1 >> 1);
      ppppppbVar49 = (byte ******)(pbStack_bc + 1);
    }
    else {
      pppppppbVar40 = *(byte ********)(pbStack_bc + 4);
      ppppppbVar49 = *(byte *******)(pbStack_bc + 8);
    }
    pppppppbVar44 = pppppppbVar40;
    pppppppbVar38 = pppppppbVar40;
    ppppppbVar12 = ppppppbVar49;
    if ((byte *******)0x3 < pppppppbVar40) {
      ppppppbVar12 = (byte ******)
                     ((int)ppppppbVar49 + ((uint)(pppppppbVar40 + -1) & 0xfffffffc) + 4);
      ppppppbVar39 = ppppppbVar49;
      do {
        ppppppbVar22 = ppppppbVar39 + 1;
        pppppppbVar44 =
             (byte *******)
             ((int)pppppppbVar44 * 0x5bd1e995 ^
             ((int)*ppppppbVar39 * 0x5bd1e995 ^ (uint)((int)*ppppppbVar39 * 0x5bd1e995) >> 0x18) *
             0x5bd1e995);
        ppppppbVar39 = ppppppbVar22;
      } while (ppppppbVar22 != ppppppbVar12);
      pppppppbVar38 = (byte *******)((uint)pppppppbVar40 & 3);
    }
    if (pppppppbVar38 == (byte *******)0x2) {
LAB_0c944e4a:
      pppppppbVar44 =
           (byte *******)((uint)pppppppbVar44 ^ (uint)*(byte *)((int)ppppppbVar12 + 1) << 8);
LAB_0c944e50:
      ppppppbVar39 = pppppppbVar7[1];
      pppppppbVar44 =
           (byte *******)(((uint)*(byte *)ppppppbVar12 ^ (uint)pppppppbVar44) * 0x5bd1e995);
    }
    else {
      if (pppppppbVar38 == (byte *******)0x3) {
        pppppppbVar44 =
             (byte *******)((uint)pppppppbVar44 ^ (uint)*(byte *)((int)ppppppbVar12 + 2) << 0x10);
        goto LAB_0c944e4a;
      }
      if (pppppppbVar38 == (byte *******)0x1) goto LAB_0c944e50;
      ppppppbVar39 = pppppppbVar7[1];
    }
    if (ppppppbVar39 != (byte ******)0x0) {
      pppppppbVar44 = (byte *******)((uint)pppppppbVar44 ^ (uint)pppppppbVar44 >> 0xd);
      pbVar15 = (byte *)((int)ppppppbVar39 - 1);
      ppppppbVar22 = (byte ******)
                     ((int)pppppppbVar44 * 0x5bd1e995 ^
                     (uint)((int)pppppppbVar44 * 0x5bd1e995) >> 0xf);
      pppppppbStack_c0 = (byte *******)((uint)ppppppbVar39 & (uint)pbVar15);
      if ((byte *******)((uint)ppppppbVar39 & (uint)pbVar15) == (byte *******)0x0) {
        ppppppbVar43 = (byte ******)((uint)ppppppbVar22 & (uint)pbVar15);
      }
      else {
        ppppppbVar43 = ppppppbVar22;
        if (ppppppbVar39 <= ppppppbVar22) {
          ppppppbVar43 = (byte ******)
                         ((int)ppppppbVar22 -
                         (int)ppppppbVar39 * ((uint)ppppppbVar22 / (uint)ppppppbVar39));
        }
      }
      if (((*pppppppbVar7)[(int)ppppppbVar43] != (byte *****)0x0) &&
         (ppppppbVar12 = (byte ******)*(*pppppppbVar7)[(int)ppppppbVar43],
         ppppppbVar12 != (byte ******)0x0)) {
        pppppppbStack_cc = pppppppbVar7;
        pppppppbStack_c8 = pppppppbVar5;
        do {
          ppppppbVar23 = (byte ******)ppppppbVar12[1];
          if (ppppppbVar22 == ppppppbVar23) {
LAB_0c944ece:
            uVar28 = (uint)*(byte *)(ppppppbVar12 + 2);
            ppppppbVar23 = ppppppbVar12 + 2;
            pppppppbVar44 = (byte *******)(uVar28 << 0x1f);
            if ((int)pppppppbVar44 < 0) goto LAB_0c944ed8;
LAB_0c944f18:
            if (pppppppbVar40 == (byte *******)(uVar28 >> 1)) {
              if (pppppppbVar40 != (byte *******)0x0) {
                pbVar8 = (byte *)((int)ppppppbVar49 + -1);
                ppppppbVar24 = ppppppbVar23;
                while( true ) {
                  ppppppbVar24 = (byte ******)((int)ppppppbVar24 + 1);
                  pbVar8 = pbVar8 + 1;
                  pppppppbVar44 = (byte *******)(uint)*pbVar8;
                  if ((byte *******)(uint)*(byte *)ppppppbVar24 != pppppppbVar44) break;
                  if ((byte *)((int)ppppppbVar23 + ((uVar28 >> 1) - (int)ppppppbVar24)) ==
                      (byte *)0x0) goto LAB_0c944f42;
                }
                goto LAB_0c944eee;
              }
              goto LAB_0c944f42;
            }
          }
          else {
            pppppppbVar44 = pppppppbStack_c0;
            pppppppbVar5 = pppppppbStack_c8;
            pppppppbVar7 = pppppppbStack_cc;
            if (pppppppbStack_c0 != (byte *******)0x0) {
              do {
                if (ppppppbVar39 <= ppppppbVar23) {
                  pppppppbVar44 = (byte *******)((uint)ppppppbVar23 / (uint)ppppppbVar39);
                  ppppppbVar23 = (byte ******)
                                 ((int)ppppppbVar23 - (int)ppppppbVar39 * (int)pppppppbVar44);
                }
                if ((ppppppbVar43 != ppppppbVar23) ||
                   (ppppppbVar12 = (byte ******)*ppppppbVar12, ppppppbVar12 == (byte ******)0x0))
                goto LAB_0c944b50;
                ppppppbVar23 = (byte ******)ppppppbVar12[1];
              } while (ppppppbVar22 != ppppppbVar23);
              goto LAB_0c944ece;
            }
            do {
              if ((ppppppbVar43 != (byte ******)((uint)pbVar15 & (uint)ppppppbVar23)) ||
                 (ppppppbVar12 = (byte ******)*ppppppbVar12, ppppppbVar12 == (byte ******)0x0))
              goto LAB_0c944b50;
              ppppppbVar23 = (byte ******)ppppppbVar12[1];
            } while (ppppppbVar22 != ppppppbVar23);
            uVar28 = (uint)*(byte *)(ppppppbVar12 + 2);
            ppppppbVar23 = ppppppbVar12 + 2;
            pppppppbVar44 = (byte *******)(uVar28 << 0x1f);
            if (-1 < (int)pppppppbVar44) goto LAB_0c944f18;
LAB_0c944ed8:
            if (((byte *******)ppppppbVar23[1] == pppppppbVar40) &&
               (pppppppbVar44 = pppppppbVar40, iVar4 = FUN_0c130b48(ppppppbVar23[2],ppppppbVar49),
               iVar4 == 0)) {
LAB_0c944f42:
              pppppppbVar7 = pppppppbStack_cc;
              if (pppppppbStack_c8 == (byte *******)0x0) goto LAB_0c944f4c;
              goto LAB_0c944d56;
            }
          }
LAB_0c944eee:
          ppppppbVar12 = (byte ******)*ppppppbVar12;
          pppppppbVar5 = pppppppbStack_c8;
          pppppppbVar7 = pppppppbStack_cc;
        } while (ppppppbVar12 != (byte ******)0x0);
      }
    }
LAB_0c944b50:
    pppppppbVar40 = &ppppppbStack_b0;
    pppppppbStack_b4 = pppppppbVar40;
    ppppppbStack_b0 = (byte ******)0x0;
    pppppbStack_ac = (byte *****)0x0;
    if (pppppppbVar5 != (byte *******)0x0) {
      pppppppbVar5 = *(byte ********)(pbStack_bc + 4);
      uVar46 = *(undefined4 *)(pbStack_bc + 8);
      if (pppppppbVar5 < (byte *******)0xb) {
        auStack_a8[0] = (char)((int)pppppppbVar5 << 1);
        pppppppbVar44 = (byte *******)(auStack_a8 + 1);
LAB_0c9451ea:
        pppppppbVar38 = pppppppbStack_b4;
        func_0x0ca00680(pppppppbVar44,uVar46,(byte *)((int)pppppppbVar5 + 1));
        goto LAB_0c944b70;
      }
      if (pppppppbVar5 < (byte *******)0xfffffff0) {
        pppppppbVar44 = (byte *******)FUN_0c689664((uint)(pppppppbVar5 + 4) & 0xfffffff0);
        auStack_a8 = (undefined1  [4])((uint)(pppppppbVar5 + 4) & 0xfffffff0 | 1);
        pppppppbStack_a4 = pppppppbVar5;
        pppppppbStack_a0 = pppppppbVar44;
        goto LAB_0c9451ea;
      }
LAB_0c945694:
      uVar46 = 0xc945699;
      heapcheck();
      iVar4 = iRam2013d954;
      puVar37 = auStack_f8;
      pppppppbStack_e8 = pppppppbVar40;
      pppppppbStack_e4 = pppppppbVar7;
      ppppppbStack_e0 = ppppppbVar12;
      puStack_dc = (undefined1 *)&pppppppbStack_d0;
      pppppppbStack_d8 = pppppppbVar5;
      uStack_d4 = uVar46;
      if (iRam2013d954 != 0) {
        iVar26 = 0;
        do {
          pppppppbVar44 = pppppppbRam2013d950;
          pppppppbRam2013d950[iVar26] = (byte ******)0x0;
          puVar16 = puRam2013d958;
          iVar26 = iVar26 + 1;
        } while (iVar4 != iVar26);
        puRam2013d958 = (undefined4 *)0x0;
        uRam2013d95c = 0;
        puStack_dc = (undefined1 *)&pppppppbStack_d0;
        if (puVar16 != (undefined4 *)0x0) {
          puVar32 = (undefined4 *)*puVar16;
          pppppppbVar44 = (byte *******)(uint)*(byte *)(puVar16 + 5);
          puStack_dc = (undefined1 *)&pppppppbStack_d0;
          pppppppbVar5 = (byte *******)&pppppppbStack_d0;
          if ((int)pppppppbVar44 << 0x1f < 0) goto LAB_0c9456e2;
          while (FUN_0c688864(puVar16,0x24), puVar16 = puVar32, puVar32 != (undefined4 *)0x0) {
            while( true ) {
              puVar32 = (undefined4 *)*puVar16;
              pppppppbVar44 = (byte *******)(uint)*(byte *)(puVar16 + 5);
              pppppppbVar5 = (byte *******)puStack_dc;
              if (-1 < (int)pppppppbVar44 << 0x1f) break;
LAB_0c9456e2:
              puStack_dc = (undefined1 *)pppppppbVar5;
              FUN_0c688864(puVar16[7],puVar16[5] & 0xfffffffe);
              FUN_0c688864(puVar16,0x24);
              puVar16 = puVar32;
              if (puVar32 == (undefined4 *)0x0) goto LAB_0c9456fa;
            }
          }
        }
      }
LAB_0c9456fa:
      iVar4 = iRam2013d940;
      if (iRam2013d940 != 0) {
        iVar26 = 0;
        do {
          pppppppbVar44 = pppppppbRam2013d93c;
          pppppppbRam2013d93c[iVar26] = (byte ******)0x0;
          puVar16 = puRam2013d944;
          iVar26 = iVar26 + 1;
        } while (iVar4 != iVar26);
        puRam2013d944 = (undefined4 *)0x0;
        uRam2013d948 = 0;
        if (puVar16 != (undefined4 *)0x0) {
          puVar32 = (undefined4 *)*puVar16;
          pppppppbVar44 = (byte *******)(uint)*(byte *)(puVar16 + 5);
          if ((int)pppppppbVar44 << 0x1f < 0) goto LAB_0c94573c;
          while (FUN_0c688864(puVar16,0x24), puVar16 = puVar32, puVar32 != (undefined4 *)0x0) {
            while( true ) {
              puVar32 = (undefined4 *)*puVar16;
              pppppppbVar44 = (byte *******)(uint)*(byte *)(puVar16 + 5);
              if (-1 < (int)pppppppbVar44 << 0x1f) break;
LAB_0c94573c:
              FUN_0c688864(puVar16[7],puVar16[5] & 0xfffffffe);
              FUN_0c688864(puVar16,0x24);
              puVar16 = puVar32;
              if (puVar32 == (undefined4 *)0x0) goto LAB_0c945754;
            }
          }
        }
      }
LAB_0c945754:
      iVar4 = iRam2013d938;
      ppppppbVar12 = ppppppbRam2013d934;
      ppppppbVar49 = (byte ******)0x2013d930;
      pppppbVar27 = (byte *****)((uint)pppppbRam2013d930 & 0xff);
      if (-1 < (int)pppppbVar27 << 0x1f) {
        uStack_f4 = pppppbRam2013d930;
        ppppppbStack_f0 = ppppppbRam2013d934;
        iStack_ec = iRam2013d938;
LAB_0c945766:
        uVar46 = FUN_0c8cb898();
        FUN_0c943f10(&uStack_f4,0x2013d950,uVar46);
        if ((int)uStack_f4 << 0x1f < 0) {
          FUN_0c688864(iStack_ec,(uint)uStack_f4 & 0xfffffffe);
        }
        iVar4 = iRam2013d938;
        ppppppbVar39 = ppppppbRam2013d934;
        pppppbVar27 = (byte *****)((uint)pppppbRam2013d930 & 0xff);
        pppppppbVar44 = (byte *******)((int)pppppbVar27 << 0x1f);
        if (-1 < (int)pppppppbVar44) {
          uStack_f4 = pppppbRam2013d930;
          ppppppbStack_f0 = ppppppbRam2013d934;
          iStack_ec = iRam2013d938;
          goto LAB_0c945788;
        }
        if (ppppppbRam2013d934 < (byte ******)0xb) {
          uStack_f4 = (byte *****)CONCAT31(uStack_f4._1_3_,(char)((int)ppppppbRam2013d934 << 1));
          iVar26 = (int)&uStack_f4 + 1;
        }
        else {
          ppppppbVar12 = (byte ******)&uStack_f4;
          if ((byte ******)0xffffffef < ppppppbRam2013d934) goto LAB_0c945838;
          ppppppbVar49 = ppppppbRam2013d934 + 4;
          iVar26 = FUN_0c689664((uint)ppppppbVar49 & 0xfffffff0);
          uStack_f4 = (byte *****)((uint)ppppppbVar49 & 0xfffffff0 | 1);
          ppppppbStack_f0 = ppppppbVar39;
          iStack_ec = iVar26;
        }
        func_0x0ca00680(iVar26,iVar4,(byte *)((int)ppppppbVar39 + 1));
LAB_0c945788:
        uVar46 = FUN_0c8cb898();
        FUN_0c944ad4(&uStack_f4,0x2013d93c,uVar46);
        if (-1 < (int)uStack_f4 << 0x1f) {
          return;
        }
        FUN_0c688864(iStack_ec,(uint)uStack_f4 & 0xfffffffe);
        return;
      }
      if (ppppppbRam2013d934 < (byte ******)0xb) {
        uStack_f4 = (byte *****)CONCAT31(uStack_f4._1_3_,(char)((int)ppppppbRam2013d934 << 1));
        iVar26 = (int)&uStack_f4 + 1;
LAB_0c9457ca:
        func_0x0ca00680(iVar26,iVar4,(byte *)((int)ppppppbVar12 + 1));
        goto LAB_0c945766;
      }
      if (ppppppbRam2013d934 < (byte ******)0xfffffff0) {
        ppppppbVar39 = ppppppbRam2013d934 + 4;
        iVar26 = FUN_0c689664((uint)ppppppbVar39 & 0xfffffff0);
        uStack_f4 = (byte *****)((uint)ppppppbVar39 & 0xfffffff0 | 1);
        ppppppbStack_f0 = ppppppbVar12;
        iStack_ec = iVar26;
        goto LAB_0c9457ca;
      }
LAB_0c945838:
      bVar48 = (byte ******)0xffffffee < ppppppbRam2013d934;
      bVar47 = ppppppbRam2013d934 == (byte ******)0xffffffef;
      uVar46 = 0xc94583d;
      heapcheck();
      iVar4 = iRam0000001f;
      ppppppbVar39 = ppppppbRam0000001b;
      pppppbVar2 = pppppbRam00000017;
      pppppppbVar5 = pppppppbRam00000013;
      puVar36 = auStack_f8;
      if (!bVar48 || bVar47) goto LAB_0c9458e0;
      if (!bVar48) goto LAB_0c9458bc;
      puVar37 = auStack_f8;
      if (bVar48) {
        uStack_fc = uVar46;
        puStack_100 = auStack_f8;
        ppppppbStack_104 = ppppppbVar12;
        uStack_108 = 0x2013d930;
        puVar37 = auStack_120;
        uStack_10c = uRam00000023;
        uRam00000023 = 0x3f800000;
        pppppppbRam00000013 = (byte *******)0x0;
        iRam0000001f = 0;
        pppppppbStack_11c = pppppppbVar5;
        pppppbStack_118 = pppppbRam00000017;
        pppppbRam00000017 = (byte *****)0x0;
        ppppppbStack_114 = ppppppbRam0000001b;
        ppppppbRam0000001b = (byte ******)0x0;
        iStack_110 = iVar4;
        if (iVar4 == 0) goto LAB_0c9458ae;
        pppppbVar27 = ppppppbVar39[1];
        if (((uint)pppppbVar2 & (int)pppppbVar2 - 1U) == 0) {
          pppppbVar27 = (byte *****)((uint)pppppbVar27 & (uint)((int)pppppbVar2 - 1U));
        }
        else if (pppppbVar2 <= pppppbVar27) {
          pppppbVar27 = (byte *****)
                        ((int)pppppbVar27 - (int)pppppbVar2 * ((uint)pppppbVar27 / (uint)pppppbVar2)
                        );
        }
        pppppppbVar5[(int)pppppbVar27] = (byte ******)&ppppppbStack_114;
        puVar37 = auStack_120;
        if (iRam0000001f != 0) {
          pppppbVar27 = ppppppbRam0000001b[1];
          ppppppbVar49 = (byte ******)0x1b;
          pppppppbVar44 = pppppppbRam00000013;
          if (((uint)pppppbRam00000017 & (int)pppppbRam00000017 - 1U) == 0) {
            pppppbVar27 = (byte *****)((uint)pppppbVar27 & (uint)((int)pppppbRam00000017 - 1U));
            puVar37 = auStack_120;
          }
          else {
            puVar37 = auStack_120;
            if (pppppbRam00000017 <= pppppbVar27) {
              pppppbVar27 = (byte *****)
                            ((int)pppppbVar27 -
                            (int)pppppbRam00000017 * ((uint)pppppbVar27 / (uint)pppppbRam00000017));
              puVar37 = auStack_120;
            }
          }
          goto LAB_0c9458a8;
        }
      }
      else {
LAB_0c9458a8:
        pppppppbVar44[(int)pppppbVar27] = ppppppbVar49;
      }
      ppppppbVar39 = *(byte *******)(puVar37 + 0xc);
LAB_0c9458ae:
      if (ppppppbVar39 != (byte ******)0x0) {
        ppppppbVar12 = (byte ******)*ppppppbVar39;
        bVar1 = *(byte *)(ppppppbVar39 + 5);
        ppppppbVar49 = ppppppbVar39;
        while( true ) {
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            FUN_0c688864(ppppppbVar49[7],(uint)ppppppbVar49[5] & 0xfffffffe);
            puVar36 = puVar37;
LAB_0c9458e0:
            FUN_0c688864(ppppppbVar49,0x24);
            ppppppbVar49 = ppppppbVar12;
            puVar37 = puVar36;
          }
          else {
LAB_0c9458bc:
            FUN_0c688864(ppppppbVar49,0x24);
            ppppppbVar49 = ppppppbVar12;
          }
          if (ppppppbVar49 == (byte ******)0x0) break;
          ppppppbVar12 = (byte ******)*ppppppbVar49;
          bVar1 = *(byte *)(ppppppbVar49 + 5);
        }
      }
      iVar4 = *(int *)(puVar37 + 4);
      *(undefined4 *)(puVar37 + 4) = 0;
      if (iVar4 != 0) {
        FUN_0c688864(iVar4,*(int *)(puVar37 + 8) << 2);
      }
      return;
    }
    auStack_a8 = (undefined1  [4])*(byte ******)pbStack_bc;
    pppppppbStack_a4 = *(byte ********)(pbStack_bc + 4);
    pppppppbStack_a0 = *(byte ********)(pbStack_bc + 8);
    pppppppbVar38 = pppppppbVar40;
LAB_0c944b70:
    pppppppbStack_9c = pppppppbVar38;
    ppppppbStack_98 = ppppppbStack_b0;
    pppppbStack_94 = pppppbStack_ac;
    if (pppppbStack_ac == (byte *****)0x0) {
      pppppppbStack_d0 = &ppppppbStack_98;
      pppppppbStack_9c = &ppppppbStack_98;
    }
    else {
      ppppppbStack_b0[2] = (byte *****)&ppppppbStack_98;
      pppppppbStack_d0 = &ppppppbStack_98;
      pppppppbStack_b4 = pppppppbVar40;
      ppppppbStack_b0 = (byte ******)0x0;
      pppppbStack_ac = (byte *****)0x0;
    }
    bVar47 = ((uint)auStack_a8 & 1) == 0;
    bVar1 = auStack_a8[0];
    if (bVar47) {
      bVar1 = auStack_a8[0] >> 1;
    }
    pppppppbVar38 = pppppppbStack_a4;
    pppppppbVar33 = pppppppbStack_a0;
    if (bVar47) {
      pppppppbVar38 = (byte *******)(uint)bVar1;
      pppppppbVar33 = (byte *******)(auStack_a8 + 1);
    }
    pppppppbVar44 = pppppppbVar38;
    pppppppbVar40 = pppppppbVar38;
    pppppppbVar5 = pppppppbVar33;
    if ((byte *******)0x3 < pppppppbVar38) {
      pppppppbVar5 = (byte *******)
                     ((int)pppppppbVar33 + ((uint)(pppppppbVar38 + -1) & 0xfffffffc) + 4);
      pppppppbVar44 = pppppppbVar33;
      do {
        pppppppbVar42 = pppppppbVar44 + 1;
        pppppppbVar40 =
             (byte *******)
             (((int)*pppppppbVar44 * 0x5bd1e995 ^ (uint)((int)*pppppppbVar44 * 0x5bd1e995) >> 0x18)
              * 0x5bd1e995 ^ (int)pppppppbVar40 * 0x5bd1e995);
        pppppppbVar44 = pppppppbVar42;
      } while (pppppppbVar42 != pppppppbVar5);
      pppppppbVar44 = (byte *******)((uint)pppppppbVar38 & 3);
    }
    if (pppppppbVar44 == (byte *******)0x2) {
LAB_0c9451fc:
      pppppppbVar40 =
           (byte *******)((uint)pppppppbVar40 ^ (uint)*(byte *)((int)pppppppbVar5 + 1) << 8);
LAB_0c944bf0:
      pppppppbVar44 = (byte *******)((uint)*(byte *)pppppppbVar5 ^ (uint)pppppppbVar40);
      pppppppbVar40 = (byte *******)((int)pppppppbVar44 * 0x5bd1e995);
    }
    else {
      if (pppppppbVar44 == (byte *******)0x3) {
        pppppppbVar40 =
             (byte *******)((uint)pppppppbVar40 ^ (uint)*(byte *)((int)pppppppbVar5 + 2) << 0x10);
        goto LAB_0c9451fc;
      }
      if (pppppppbVar44 == (byte *******)0x1) goto LAB_0c944bf0;
    }
    pppppppbVar5 = (byte *******)pppppppbVar7[1];
    uVar28 = ((uint)pppppppbVar40 ^ (uint)pppppppbVar40 >> 0xd) * 0x5bd1e995;
    pppppppbVar40 = (byte *******)(uVar28 ^ uVar28 >> 0xf);
    if (pppppppbVar5 == (byte *******)0x0) {
      pppppppbStack_c8 = (byte *******)0x0;
    }
    else {
      pbVar15 = (byte *)((int)pppppppbVar5 + -1);
      pppppppbStack_cc = (byte *******)((uint)pppppppbVar5 & (uint)pbVar15);
      if ((byte *******)((uint)pppppppbVar5 & (uint)pbVar15) == (byte *******)0x0) {
        pppppppbVar42 = (byte *******)((uint)pppppppbVar40 & (uint)pbVar15);
      }
      else {
        pppppppbVar42 = pppppppbVar40;
        if (pppppppbVar5 <= pppppppbVar40) {
          pppppppbVar42 =
               (byte *******)
               ((int)pppppppbVar40 - (int)pppppppbVar5 * ((uint)pppppppbVar40 / (uint)pppppppbVar5))
          ;
        }
      }
      pppppppbVar44 = (byte *******)((int)pppppppbVar42 << 2);
      pppppppbStack_c8 = pppppppbVar44;
      if (((*pppppppbVar7)[(int)pppppppbVar42] != (byte *****)0x0) &&
         (ppppbVar34 = *(*pppppppbVar7)[(int)pppppppbVar42], ppppbVar34 != (byte ****)0x0)) {
        pppppppbStack_c0 = pppppppbVar7;
        do {
          pppppppbVar21 = (byte *******)ppppbVar34[1];
          pppppppbVar7 = pppppppbStack_c0;
          if (pppppppbVar40 == pppppppbVar21) {
LAB_0c944c66:
            uVar28 = (uint)*(byte *)(ppppbVar34 + 2);
            ppppbVar35 = ppppbVar34 + 2;
            if ((int)(uVar28 << 0x1f) < 0) goto LAB_0c944c72;
LAB_0c94517c:
            if (pppppppbVar38 == (byte *******)(uVar28 >> 1)) {
              if (pppppppbVar38 == (byte *******)0x0) goto LAB_0c944d2a;
              pbVar8 = (byte *)((int)pppppppbVar33 + -1);
              ppppbVar25 = ppppbVar35;
              while( true ) {
                ppppbVar25 = (byte ****)((int)ppppbVar25 + 1);
                pbVar8 = pbVar8 + 1;
                pppppppbVar44 = (byte *******)(uint)*pbVar8;
                if ((byte *******)(uint)*(byte *)ppppbVar25 != pppppppbVar44) break;
                if ((byte *)((int)ppppbVar35 + ((uVar28 >> 1) - (int)ppppbVar25)) == (byte *)0x0)
                goto LAB_0c944d2a;
              }
            }
          }
          else {
            pppppppbVar44 = pppppppbStack_cc;
            if (pppppppbStack_cc != (byte *******)0x0) {
              do {
                if (pppppppbVar5 <= pppppppbVar21) {
                  pppppppbVar44 = (byte *******)((uint)pppppppbVar21 / (uint)pppppppbVar5);
                  pppppppbVar21 =
                       (byte *******)((int)pppppppbVar21 - (int)pppppppbVar5 * (int)pppppppbVar44);
                }
                if ((pppppppbVar42 != pppppppbVar21) ||
                   (ppppbVar34 = (byte ****)*ppppbVar34, ppppbVar34 == (byte ****)0x0))
                goto LAB_0c944c94;
                pppppppbVar21 = (byte *******)ppppbVar34[1];
              } while (pppppppbVar40 != pppppppbVar21);
              goto LAB_0c944c66;
            }
            do {
              if ((pppppppbVar42 != (byte *******)((uint)pppppppbVar21 & (uint)pbVar15)) ||
                 (ppppbVar34 = (byte ****)*ppppbVar34, ppppbVar34 == (byte ****)0x0))
              goto LAB_0c944c94;
              pppppppbVar21 = (byte *******)ppppbVar34[1];
            } while (pppppppbVar40 != pppppppbVar21);
            uVar28 = (uint)*(byte *)(ppppbVar34 + 2);
            ppppbVar35 = ppppbVar34 + 2;
            if (-1 < (int)(uVar28 << 0x1f)) goto LAB_0c94517c;
LAB_0c944c72:
            if (((byte *******)ppppbVar35[1] == pppppppbVar38) &&
               (pppppppbVar44 = pppppppbVar38, iVar4 = FUN_0c130b48(ppppbVar35[2],pppppppbVar33),
               pppppppbVar7 = pppppppbStack_c0, iVar4 == 0)) goto LAB_0c944d2a;
          }
          ppppbVar34 = (byte ****)*ppppbVar34;
          pppppppbVar7 = pppppppbStack_c0;
        } while (ppppbVar34 != (byte ****)0x0);
      }
    }
LAB_0c944c94:
    ppppppbVar12 = (byte ******)FUN_0c689664(0x20);
    pppppppbVar38 = pppppppbStack_a0;
    auVar3 = auStack_a8;
    if (ppppppbVar12 + 2 != (byte ******)0x0) {
      ppppppbVar12[5] = (byte *****)pppppppbStack_9c;
      ppppppbVar12[6] = (byte *****)ppppppbStack_98;
      ppppppbVar12[7] = pppppbStack_94;
      auStack_a8 = (undefined1  [4])0x0;
      ppppppbVar12[2] = (byte *****)auVar3;
      ppppppbVar12[3] = (byte *****)pppppppbStack_a4;
      ppppppbVar12[4] = (byte *****)pppppppbStack_a0;
      pppppppbStack_a4 = (byte *******)0x0;
      pppppppbStack_a0 = (byte *******)0x0;
      if (pppppbStack_94 == (byte *****)0x0) {
        ppppppbVar12[5] = (byte *****)(ppppppbVar12 + 6);
        pppppppbVar44 = (byte *******)(ppppppbVar12 + 6);
      }
      else {
        ppppppbStack_98[2] = (byte *****)(ppppppbVar12 + 6);
        pppppppbStack_9c = pppppppbStack_d0;
        pppppbStack_94 = (byte *****)0x0;
        ppppppbStack_98 = (byte ******)0x0;
        pppppppbVar44 = pppppppbVar38;
      }
    }
    ppppppbVar49 = pppppppbVar7[4];
    fVar51 = (float)(byte *)((int)pppppppbVar7[3] + 1);
    fVar50 = (float)pppppppbVar5 * (float)ppppppbVar49;
    ppppppbVar12[1] = (byte *****)pppppppbVar40;
    *ppppppbVar12 = (byte *****)0x0;
    if (fVar51 == fVar50 || fVar51 < fVar50 != (NAN(fVar51) || NAN(fVar50))) {
      if (pppppppbVar5 == (byte *******)0x0) {
        pppppppbVar38 = (byte *******)0x1;
        goto LAB_0c945214;
      }
      ppppppbVar49 = *pppppppbVar7;
    }
    else {
      pppppppbVar38 = (byte *******)((int)pppppppbVar5 * 2);
      if (pppppppbVar5 < (byte *******)0x3) {
        pppppppbVar38 = (byte *******)((int)pppppppbVar38 + 1);
      }
      else if (((uint)((int)pppppppbVar5 + -1) & (uint)pppppppbVar5) != 0) {
        pppppppbVar38 = (byte *******)((int)pppppppbVar38 + 1);
      }
LAB_0c945214:
      fVar50 = (float)FPRoundInt(fVar51 / (float)ppppppbVar49,0x20,1,0);
      pppppppbVar33 = (byte *******)((uint)(0.0 < fVar50) * (int)fVar50);
      if (pppppppbVar33 < pppppppbVar38) {
        pppppppbVar33 = pppppppbVar38;
      }
      if (pppppppbVar33 == (byte *******)0x1) {
        pppppppbVar5 = (byte *******)pppppppbVar7[1];
        if ((byte *******)0x1 < pppppppbVar5) {
          pppppppbVar33 = (byte *******)0x2;
          goto LAB_0c945344;
        }
        ppppppbVar39 = (byte ******)FUN_0c689664(8);
        ppppppbVar49 = *pppppppbVar7;
        *pppppppbVar7 = ppppppbVar39;
        if (ppppppbVar49 != (byte ******)0x0) {
          pppppppbVar33 = (byte *******)0x2;
LAB_0c94525c:
          FUN_0c688864(ppppppbVar49,(int)pppppppbVar7[1] << 2);
          ppppppbVar39 = *pppppppbVar7;
          goto LAB_0c945266;
        }
        pppppppbVar33 = (byte *******)0x2;
        *ppppppbVar39 = (byte *****)0x0;
        pppppppbVar7[1] = (byte ******)0x2;
LAB_0c945278:
        iVar4 = 4;
        while( true ) {
          pbVar15 = (byte *)((int)ppppppbVar39 + iVar4);
          pbVar15[0] = 0;
          pbVar15[1] = 0;
          pbVar15[2] = 0;
          pbVar15[3] = 0;
          iVar4 = iVar4 + 4;
          if ((int)pppppppbVar33 * 4 == iVar4) break;
          ppppppbVar39 = *pppppppbVar7;
        }
        ppppppbVar49 = pppppppbVar7[2];
        if (ppppppbVar49 != (byte ******)0x0) {
          pbVar15 = (byte *)((int)pppppppbVar33 + -1);
          pppppppbVar5 = (byte *******)ppppppbVar49[1];
          if (((uint)pbVar15 & (uint)pppppppbVar33) == 0) {
LAB_0c945558:
            (*pppppppbVar7)[(uint)pppppppbVar5 & (uint)pbVar15] = (byte *****)(pppppppbVar7 + 2);
            uVar28 = (uint)pppppppbVar5 & (uint)pbVar15;
            ppppppbVar39 = (byte ******)*ppppppbVar49;
            while (ppppppbVar22 = ppppppbVar39, ppppppbVar22 != (byte ******)0x0) {
              uVar13 = (uint)ppppppbVar22[1] & (uint)pbVar15;
              if (uVar13 != uVar28) {
                if ((*pppppppbVar7)[uVar13] == (byte *****)0x0) {
                  (*pppppppbVar7)[uVar13] = (byte *****)ppppppbVar49;
                }
                else {
                  *ppppppbVar49 = *ppppppbVar22;
                  *ppppppbVar22 = (byte *****)*(*pppppppbVar7)[uVar13];
                  *(*pppppppbVar7)[uVar13] = (byte ****)ppppppbVar22;
                  uVar13 = uVar28;
                  ppppppbVar22 = ppppppbVar49;
                }
              }
              uVar28 = uVar13;
              ppppppbVar49 = ppppppbVar22;
              ppppppbVar39 = (byte ******)*ppppppbVar22;
            }
          }
          else {
            if (pppppppbVar33 <= pppppppbVar5) {
              pppppppbVar5 = (byte *******)
                             ((int)pppppppbVar5 -
                             (int)pppppppbVar33 * ((uint)pppppppbVar5 / (uint)pppppppbVar33));
            }
            (*pppppppbVar7)[(int)pppppppbVar5] = (byte *****)(pppppppbVar7 + 2);
            for (ppppppbVar39 = (byte ******)*ppppppbVar49; ppppppbVar39 != (byte ******)0x0;
                ppppppbVar39 = (byte ******)*ppppppbVar39) {
              pppppppbVar44 = (byte *******)ppppppbVar39[1];
              if (pppppppbVar33 <= pppppppbVar44) {
                pppppppbVar44 =
                     (byte *******)
                     ((int)pppppppbVar44 -
                     (int)pppppppbVar33 * ((uint)pppppppbVar44 / (uint)pppppppbVar33));
              }
              if (pppppppbVar44 != pppppppbVar5) {
                if ((*pppppppbVar7)[(int)pppppppbVar44] == (byte *****)0x0) {
                  (*pppppppbVar7)[(int)pppppppbVar44] = (byte *****)ppppppbVar49;
                }
                else {
                  *ppppppbVar49 = *ppppppbVar39;
                  *ppppppbVar39 = (byte *****)*(*pppppppbVar7)[(int)pppppppbVar44];
                  *(*pppppppbVar7)[(int)pppppppbVar44] = (byte ****)ppppppbVar39;
                  pppppppbVar44 = pppppppbVar5;
                  ppppppbVar39 = ppppppbVar49;
                }
              }
              ppppppbVar49 = ppppppbVar39;
              pppppppbVar5 = pppppppbVar44;
            }
          }
        }
LAB_0c94530a:
        pppppppbVar5 = (byte *******)pppppppbVar7[1];
LAB_0c94530e:
        ppppppbVar49 = *pppppppbVar7;
        if (((uint)((int)pppppppbVar5 + -1) & (uint)pppppppbVar5) == 0) {
          pppppppbVar40 = (byte *******)((uint)pppppppbVar40 & (uint)((int)pppppppbVar5 + -1));
        }
        else if (pppppppbVar5 <= pppppppbVar40) {
          pppppppbStack_c8 =
               (byte *******)
               (((int)pppppppbVar40 - (int)pppppppbVar5 * ((uint)pppppppbVar40 / (uint)pppppppbVar5)
                ) * 4);
          goto LAB_0c944d16;
        }
      }
      else {
        if (((uint)((int)pppppppbVar33 + -1) & (uint)pppppppbVar33) != 0) {
          pppppppbVar33 = (byte *******)FUN_0c14b6ec(pppppppbVar33);
        }
        pppppppbVar5 = (byte *******)pppppppbVar7[1];
        if (pppppppbVar5 < pppppppbVar33) {
          if ((byte *******)0x3fffffff < pppppppbVar33) goto LAB_0c945694;
          ppppppbVar39 = (byte ******)FUN_0c689664((int)pppppppbVar33 << 2);
          ppppppbVar49 = *pppppppbVar7;
          *pppppppbVar7 = ppppppbVar39;
          if (ppppppbVar49 != (byte ******)0x0) goto LAB_0c94525c;
LAB_0c945266:
          pbVar15 = (byte *)0x0;
          pppppppbVar7[1] = (byte ******)pppppppbVar33;
          *ppppppbVar39 = (byte *****)0x0;
          if (pppppppbVar33 != (byte *******)0x1) {
            ppppppbVar39 = *pppppppbVar7;
            goto LAB_0c945278;
          }
          ppppppbVar49 = pppppppbVar7[2];
          if (ppppppbVar49 != (byte ******)0x0) {
            pppppppbVar5 = (byte *******)ppppppbVar49[1];
            goto LAB_0c945558;
          }
          goto LAB_0c94530a;
        }
LAB_0c945344:
        if (pppppppbVar5 <= pppppppbVar33) goto LAB_0c94530e;
        fVar50 = (float)FPRoundInt((float)pppppppbVar7[3] / (float)pppppppbVar7[4],0x20,1,0);
        pppppppbVar38 = (byte *******)((uint)(0.0 < fVar50) * (int)fVar50);
        if (((byte *******)0x2 < pppppppbVar5) &&
           (((uint)((int)pppppppbVar5 + -1) & (uint)pppppppbVar5) == 0)) {
          if ((byte *******)0x1 < pppppppbVar38) {
            pppppppbVar38 =
                 (byte *******)(1 << (0x20U - LZCOUNT((byte *)((int)pppppppbVar38 + -1)) & 0xff));
            if (pppppppbVar33 < pppppppbVar38) goto LAB_0c945378;
            goto LAB_0c94537c;
          }
          if (pppppppbVar38 <= pppppppbVar33) goto LAB_0c9455d6;
          pppppppbVar33 = (byte *******)0x1;
LAB_0c945384:
          ppppppbVar49 = (byte ******)FUN_0c689664((int)pppppppbVar33 * 4);
          ppppppbVar39 = *pppppppbVar7;
          *pppppppbVar7 = ppppppbVar49;
          if (ppppppbVar39 == (byte ******)0x0) {
            pppppppbVar7[1] = (byte ******)pppppppbVar33;
          }
          else {
            FUN_0c688864(ppppppbVar39,(int)pppppppbVar7[1] << 2);
            ppppppbVar49 = *pppppppbVar7;
            pppppppbVar7[1] = (byte ******)pppppppbVar33;
          }
          *ppppppbVar49 = (byte *****)0x0;
          if (pppppppbVar33 == (byte *******)0x1) {
            ppppppbVar49 = pppppppbVar7[2];
            if (ppppppbVar49 != (byte ******)0x0) {
              pbVar15 = (byte *)0x0;
              pppppppbVar5 = (byte *******)ppppppbVar49[1];
LAB_0c945624:
              (*pppppppbVar7)[(uint)pppppppbVar5 & (uint)pbVar15] = (byte *****)(pppppppbVar7 + 2);
              uVar28 = (uint)pppppppbVar5 & (uint)pbVar15;
              ppppppbVar39 = (byte ******)*ppppppbVar49;
              while (ppppppbVar22 = ppppppbVar39, ppppppbVar22 != (byte ******)0x0) {
                uVar13 = (uint)ppppppbVar22[1] & (uint)pbVar15;
                if (uVar13 != uVar28) {
                  if ((*pppppppbVar7)[uVar13] == (byte *****)0x0) {
                    (*pppppppbVar7)[uVar13] = (byte *****)ppppppbVar49;
                  }
                  else {
                    *ppppppbVar49 = *ppppppbVar22;
                    *ppppppbVar22 = (byte *****)*(*pppppppbVar7)[uVar13];
                    *(*pppppppbVar7)[uVar13] = (byte ****)ppppppbVar22;
                    uVar13 = uVar28;
                    ppppppbVar22 = ppppppbVar49;
                  }
                }
                uVar28 = uVar13;
                ppppppbVar49 = ppppppbVar22;
                ppppppbVar39 = (byte ******)*ppppppbVar22;
              }
            }
          }
          else {
            iVar4 = 4;
            do {
              pbVar15 = (byte *)((int)*pppppppbVar7 + iVar4);
              pbVar15[0] = 0;
              pbVar15[1] = 0;
              pbVar15[2] = 0;
              pbVar15[3] = 0;
              iVar4 = iVar4 + 4;
            } while ((int)pppppppbVar33 * 4 != iVar4);
            ppppppbVar49 = pppppppbVar7[2];
            if (ppppppbVar49 != (byte ******)0x0) {
              pbVar15 = (byte *)((int)pppppppbVar33 + -1);
              pppppppbVar5 = (byte *******)ppppppbVar49[1];
              if (((uint)pbVar15 & (uint)pppppppbVar33) == 0) goto LAB_0c945624;
              if (pppppppbVar33 <= pppppppbVar5) {
                pppppppbVar5 = (byte *******)
                               ((int)pppppppbVar5 -
                               (int)pppppppbVar33 * ((uint)pppppppbVar5 / (uint)pppppppbVar33));
              }
              (*pppppppbVar7)[(int)pppppppbVar5] = (byte *****)(pppppppbVar7 + 2);
              for (ppppppbVar39 = (byte ******)*ppppppbVar49; ppppppbVar39 != (byte ******)0x0;
                  ppppppbVar39 = (byte ******)*ppppppbVar39) {
                pppppppbVar44 = (byte *******)ppppppbVar39[1];
                if (pppppppbVar33 <= pppppppbVar44) {
                  pppppppbVar44 =
                       (byte *******)
                       ((int)pppppppbVar44 -
                       (int)pppppppbVar33 * ((uint)pppppppbVar44 / (uint)pppppppbVar33));
                }
                if (pppppppbVar44 != pppppppbVar5) {
                  if ((*pppppppbVar7)[(int)pppppppbVar44] == (byte *****)0x0) {
                    (*pppppppbVar7)[(int)pppppppbVar44] = (byte *****)ppppppbVar49;
                  }
                  else {
                    *ppppppbVar49 = *ppppppbVar39;
                    *ppppppbVar39 = (byte *****)*(*pppppppbVar7)[(int)pppppppbVar44];
                    *(*pppppppbVar7)[(int)pppppppbVar44] = (byte ****)ppppppbVar39;
                    pppppppbVar44 = pppppppbVar5;
                    ppppppbVar39 = ppppppbVar49;
                  }
                }
                ppppppbVar49 = ppppppbVar39;
                pppppppbVar5 = pppppppbVar44;
              }
            }
          }
          goto LAB_0c94530a;
        }
        pppppppbVar38 = (byte *******)FUN_0c14b6ec();
        if (pppppppbVar33 < pppppppbVar38) {
LAB_0c945378:
          pppppppbVar33 = pppppppbVar38;
          if (pppppppbVar5 <= pppppppbVar38) goto LAB_0c94530a;
LAB_0c94537c:
          if ((byte *******)0x3fffffff < pppppppbVar33) goto LAB_0c945694;
          goto LAB_0c945384;
        }
LAB_0c9455d6:
        if (pppppppbVar33 != (byte *******)0x0) goto LAB_0c94537c;
        ppppppbVar49 = *pppppppbVar7;
        *pppppppbVar7 = (byte ******)0x0;
        if (ppppppbVar49 == (byte ******)0x0) {
          pppppppbVar7[1] = (byte ******)0x0;
          ppppppbVar49 = (byte ******)0x0;
        }
        else {
          FUN_0c688864(ppppppbVar49,(int)pppppppbVar7[1] << 2);
          ppppppbVar49 = *pppppppbVar7;
          pppppppbVar7[1] = (byte ******)0x0;
        }
        pppppppbVar5 = (byte *******)0x0;
      }
      pppppppbStack_c8 = (byte *******)((int)pppppppbVar40 << 2);
    }
LAB_0c944d16:
    puVar16 = *(undefined4 **)((int)pppppppbStack_c8 + (int)ppppppbVar49);
    if (puVar16 == (undefined4 *)0x0) {
      ppppppbVar39 = pppppppbVar7[2];
      pppppppbVar7[2] = ppppppbVar12;
      *ppppppbVar12 = (byte *****)ppppppbVar39;
      *(byte ********)((int)pppppppbStack_c8 + (int)ppppppbVar49) = pppppppbVar7 + 2;
      if (*ppppppbVar12 != (byte *****)0x0) {
        pppppppbVar40 = (byte *******)(*ppppppbVar12)[1];
        if (((uint)pppppppbVar5 & (uint)((int)pppppppbVar5 + -1)) == 0) {
          pppppppbVar40 = (byte *******)((uint)pppppppbVar40 & (uint)((int)pppppppbVar5 + -1));
        }
        else if (pppppppbVar5 <= pppppppbVar40) {
          pppppppbVar40 =
               (byte *******)
               ((int)pppppppbVar40 - (int)pppppppbVar5 * ((uint)pppppppbVar40 / (uint)pppppppbVar5))
          ;
        }
        (*pppppppbVar7)[(int)pppppppbVar40] = (byte *****)ppppppbVar12;
      }
    }
    else {
      *ppppppbVar12 = (byte *****)*puVar16;
      *puVar16 = ppppppbVar12;
    }
    pppppppbVar7[3] = (byte ******)((int)pppppppbVar7[3] + 1);
LAB_0c944d2a:
    if (ppppppbStack_98 != (byte ******)0x0) {
      FUN_0c943d68();
    }
    if ((int)auStack_a8 << 0x1f < 0) {
      FUN_0c688864(pppppppbStack_a0,(uint)auStack_a8 & 0xfffffffe);
    }
    if (ppppppbStack_b0 != (byte ******)0x0) {
      FUN_0c943d68();
    }
    ppppppbVar39 = pppppppbVar7[1];
    if ((*pbStack_bc & 1) == 0) {
LAB_0c944f4c:
      pppppppbVar40 = (byte *******)(pbStack_bc + 1);
      pppbVar41 = (byte ***)(uint)(*pbStack_bc >> 1);
      pppbVar19 = pppbVar41;
      pppppppbVar5 = pppppppbVar40;
      if (pppbVar41 < (byte ***)0x4) goto LAB_0c944f60;
LAB_0c944d64:
      pppppppbVar40 = (byte *******)((int)pppppppbVar5 + ((uint)(pppbVar19 + -1) & 0xfffffffc) + 4);
      pppppppbVar44 = pppppppbVar5;
      pppbVar41 = pppbVar19;
      do {
        pppppppbVar38 = pppppppbVar44 + 1;
        pppbVar41 = (byte ***)
                    ((int)pppbVar41 * 0x5bd1e995 ^
                    ((int)*pppppppbVar44 * 0x5bd1e995 ^
                    (uint)((int)*pppppppbVar44 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        pppppppbVar44 = pppppppbVar38;
      } while (pppppppbVar38 != pppppppbVar40);
      pppbVar30 = (byte ***)((uint)pppbVar19 & 3);
      if ((byte ***)((uint)pppbVar19 & 3) != (byte ***)0x2) goto LAB_0c944d9c;
LAB_0c944f6c:
      pppbVar41 = (byte ***)((uint)pppbVar41 ^ (uint)*(byte *)((int)pppppppbVar40 + 1) << 8);
    }
    else {
LAB_0c944d56:
      pppbVar41 = *(byte ****)(pbStack_bc + 4);
      pppppppbVar40 = *(byte ********)(pbStack_bc + 8);
      pppbVar19 = pppbVar41;
      pppppppbVar5 = pppppppbVar40;
      if ((byte ***)0x3 < pppbVar41) goto LAB_0c944d64;
LAB_0c944f60:
      pppbVar30 = pppbVar41;
      pppbVar19 = pppbVar41;
      pppppppbVar5 = pppppppbVar40;
      if (pppbVar41 == (byte ***)0x2) goto LAB_0c944f6c;
LAB_0c944d9c:
      if (pppbVar30 == (byte ***)0x3) {
        pppbVar41 = (byte ***)
                    ((uint)pppbVar41 ^ (uint)*(byte *)((int)pppppppbVar40 + 2) << 0x10 ^
                    (uint)*(byte *)((int)pppppppbVar40 + 1) << 8);
      }
      else if (pppbVar30 != (byte ***)0x1) goto LAB_0c944db0;
    }
    pppbVar41 = (byte ***)(((uint)*(byte *)pppppppbVar40 ^ (uint)pppbVar41) * 0x5bd1e995);
LAB_0c944db0:
    if (ppppppbVar39 != (byte ******)0x0) {
      uVar28 = ((uint)pppbVar41 ^ (uint)pppbVar41 >> 0xd) * 0x5bd1e995;
      pbVar15 = (byte *)((int)ppppppbVar39 - 1);
      pbStack_bc = (byte *)((uint)pbVar15 & (uint)ppppppbVar39);
      ppppppbVar49 = (byte ******)(uVar28 ^ uVar28 >> 0xf);
      if (pbStack_bc == (byte *)0x0) {
        ppppppbVar12 = (byte ******)((uint)ppppppbVar49 & (uint)pbVar15);
      }
      else {
        ppppppbVar12 = ppppppbVar49;
        if (ppppppbVar39 <= ppppppbVar49) {
          ppppppbVar12 = (byte ******)
                         ((int)ppppppbVar49 -
                         (int)ppppppbVar39 * ((uint)ppppppbVar49 / (uint)ppppppbVar39));
        }
      }
      if ((*pppppppbVar7)[(int)ppppppbVar12] != (byte *****)0x0) {
        for (ppppbVar34 = *(*pppppppbVar7)[(int)ppppppbVar12]; ppppbVar34 != (byte ****)0x0;
            ppppbVar34 = (byte ****)*ppppbVar34) {
          ppppppbVar22 = (byte ******)ppppbVar34[1];
          if (ppppppbVar49 == ppppppbVar22) {
LAB_0c944e12:
            uVar28 = (uint)*(byte *)(ppppbVar34 + 2);
            ppppbVar35 = ppppbVar34 + 2;
            if ((int)(uVar28 << 0x1f) < 0) goto LAB_0c944e1e;
LAB_0c944f9e:
            if (pppbVar19 == (byte ***)(uVar28 >> 1)) {
              if (pppbVar19 == (byte ***)0x0) goto LAB_0c944fca;
              pbVar8 = (byte *)((int)pppppppbVar5 + -1);
              ppppbVar25 = ppppbVar35;
              while( true ) {
                ppppbVar25 = (byte ****)((int)ppppbVar25 + 1);
                pbVar8 = pbVar8 + 1;
                if (*(byte *)ppppbVar25 != *pbVar8) break;
                if ((byte *)((int)ppppbVar35 + ((uVar28 >> 1) - (int)ppppbVar25)) == (byte *)0x0)
                goto LAB_0c944fca;
              }
            }
          }
          else {
            if (pbStack_bc != (byte *)0x0) {
              do {
                if (ppppppbVar39 <= ppppppbVar22) {
                  ppppppbVar22 = (byte ******)
                                 ((int)ppppppbVar22 -
                                 (int)ppppppbVar39 * ((uint)ppppppbVar22 / (uint)ppppppbVar39));
                }
                if (ppppppbVar12 != ppppppbVar22) {
                  return;
                }
                ppppbVar34 = (byte ****)*ppppbVar34;
                if (ppppbVar34 == (byte ****)0x0) {
                  return;
                }
                ppppppbVar22 = (byte ******)ppppbVar34[1];
              } while (ppppppbVar49 != ppppppbVar22);
              goto LAB_0c944e12;
            }
            do {
              if (ppppppbVar12 != (byte ******)((uint)ppppppbVar22 & (uint)pbVar15)) {
                return;
              }
              ppppbVar34 = (byte ****)*ppppbVar34;
              if (ppppbVar34 == (byte ****)0x0) {
                return;
              }
              ppppppbVar22 = (byte ******)ppppbVar34[1];
            } while (ppppppbVar22 != ppppppbVar49);
            uVar28 = (uint)*(byte *)(ppppbVar34 + 2);
            ppppbVar35 = ppppbVar34 + 2;
            if (-1 < (int)(uVar28 << 0x1f)) goto LAB_0c944f9e;
LAB_0c944e1e:
            if ((ppppbVar35[1] == pppbVar19) &&
               (pppppppbStack_c0 = pppppppbVar5,
               iVar4 = FUN_0c130b48(ppppbVar35[2],pppppppbVar5,pppbVar19),
               pppppppbVar5 = pppppppbStack_c0, iVar4 == 0)) {
LAB_0c944fca:
              piVar9 = *(int **)(iStack_c4 + 8);
              if (piVar9 == (int *)0x0) {
                return;
              }
              ppppbVar34 = ppppbVar34 + 6;
              do {
                ppppbVar29 = (byte ****)ppppbVar35[4];
                ppppbVar31 = ppppbVar34;
                ppppbVar25 = ppppbVar34;
                if (ppppbVar29 != (byte ****)0x0) {
                  pppbVar41 = ppppbVar29[4];
                  do {
                    ppppbVar31 = ppppbVar29;
                    if (piVar9[2] < (int)pppbVar41) {
                      ppppbVar18 = (byte ****)*ppppbVar29;
                      ppppbVar25 = ppppbVar29;
                    }
                    else {
                      if (piVar9[2] <= (int)pppbVar41) {
                        if (*ppppbVar25 != (byte ***)0x0) goto LAB_0c9450e8;
                        break;
                      }
                      ppppbVar18 = (byte ****)ppppbVar29[1];
                      ppppbVar25 = ppppbVar29 + 1;
                    }
                    if (ppppbVar18 == (byte ****)0x0) break;
                    pppbVar41 = ppppbVar18[4];
                    ppppbVar29 = ppppbVar18;
                  } while( true );
                }
                pppbVar41 = (byte ***)FUN_0c689664(0x14);
                ppbVar10 = (byte **)piVar9[2];
                *pppbVar41 = (byte **)0x0;
                pppbVar41[1] = (byte **)0x0;
                pppbVar41[4] = ppbVar10;
                pppbVar41[2] = (byte **)ppppbVar31;
                *ppppbVar25 = pppbVar41;
                pppbVar19 = (byte ***)*ppppbVar35[3];
                if (pppbVar19 != (byte ***)0x0) {
                  ppppbVar35[3] = pppbVar19;
                  pppbVar41 = *ppppbVar25;
                }
                pppbVar30 = ppppbVar35[4];
                bVar47 = pppbVar30 == pppbVar41;
                if (bVar47) {
                  pppbVar19 = (byte ***)0x1;
                }
                uVar14 = SUB41(pppbVar19,0);
                if (!bVar47) {
                  uVar14 = 0;
                }
                *(undefined1 *)(pppbVar41 + 3) = uVar14;
                if (!bVar47) {
                  do {
                    pppbVar19 = (byte ***)pppbVar41[2];
                    if (*(char *)(pppbVar19 + 3) != '\0') break;
                    pppbVar20 = (byte ***)pppbVar19[2];
                    pppbVar6 = (byte ***)*pppbVar20;
                    if (pppbVar19 == pppbVar6) {
                      pppbVar6 = (byte ***)pppbVar20[1];
                      if ((pppbVar6 == (byte ***)0x0) || (*(char *)(pppbVar6 + 3) != '\0')) {
                        if ((byte ***)*pppbVar19 != pppbVar41) {
                          pppbVar41 = (byte ***)pppbVar19[1];
                          ppbVar10 = *pppbVar41;
                          pppbVar19[1] = ppbVar10;
                          if (ppbVar10 != (byte **)0x0) {
                            ppbVar10[2] = (byte *)pppbVar19;
                            pppbVar20 = (byte ***)pppbVar19[2];
                          }
                          pppbVar41[2] = (byte **)pppbVar20;
                          pppbVar30 = (byte ***)*pppbVar20;
                          if (pppbVar19 == pppbVar30) {
                            *pppbVar20 = (byte **)pppbVar41;
                          }
                          if (pppbVar19 != pppbVar30) {
                            pppbVar20[1] = (byte **)pppbVar41;
                          }
                          *pppbVar41 = (byte **)pppbVar19;
                          pppbVar19[2] = (byte **)pppbVar41;
                          pppbVar20 = (byte ***)pppbVar41[2];
                          pppbVar19 = pppbVar41;
                        }
                        *(undefined1 *)(pppbVar19 + 3) = 1;
                        ppbVar11 = *pppbVar20;
                        *(byte *)(pppbVar20 + 3) = 0;
                        ppbVar10 = (byte **)ppbVar11[1];
                        *pppbVar20 = ppbVar10;
                        if (ppbVar10 != (byte **)0x0) {
                          ppbVar10[2] = (byte *)pppbVar20;
                        }
                        ppbVar10 = pppbVar20[2];
                        ppbVar11[2] = (byte *)ppbVar10;
                        pppbVar41 = (byte ***)*ppbVar10;
                        if (pppbVar41 == pppbVar20) {
                          *ppbVar10 = (byte *)ppbVar11;
                        }
                        if (pppbVar41 != pppbVar20) {
                          ppbVar10[1] = (byte *)ppbVar11;
                        }
                        ppbVar11[1] = (byte *)pppbVar20;
                        pppbVar20[2] = ppbVar11;
                        break;
                      }
                    }
                    else if ((pppbVar6 == (byte ***)0x0) || (*(char *)(pppbVar6 + 3) != '\0')) {
                      if ((byte ***)*pppbVar19 == pppbVar41) {
                        ppbVar10 = pppbVar41[1];
                        *pppbVar19 = ppbVar10;
                        if (ppbVar10 != (byte **)0x0) {
                          ppbVar10[2] = (byte *)pppbVar19;
                          pppbVar20 = (byte ***)pppbVar19[2];
                        }
                        pppbVar41[2] = (byte **)pppbVar20;
                        pppbVar30 = (byte ***)*pppbVar20;
                        if (pppbVar19 == pppbVar30) {
                          *pppbVar20 = (byte **)pppbVar41;
                        }
                        if (pppbVar19 != pppbVar30) {
                          pppbVar20[1] = (byte **)pppbVar41;
                        }
                        pppbVar41[1] = (byte **)pppbVar19;
                        pppbVar19[2] = (byte **)pppbVar41;
                        pppbVar20 = (byte ***)pppbVar41[2];
                        pppbVar19 = pppbVar41;
                      }
                      *(undefined1 *)(pppbVar19 + 3) = 1;
                      ppbVar11 = pppbVar20[1];
                      *(byte *)(pppbVar20 + 3) = 0;
                      ppbVar10 = (byte **)*ppbVar11;
                      pppbVar20[1] = ppbVar10;
                      if (ppbVar10 != (byte **)0x0) {
                        ppbVar10[2] = (byte *)pppbVar20;
                      }
                      ppbVar10 = pppbVar20[2];
                      ppbVar11[2] = (byte *)ppbVar10;
                      pppbVar41 = (byte ***)*ppbVar10;
                      if (pppbVar41 == pppbVar20) {
                        *ppbVar10 = (byte *)ppbVar11;
                      }
                      if (pppbVar41 != pppbVar20) {
                        ppbVar10[1] = (byte *)ppbVar11;
                      }
                      *ppbVar11 = (byte *)pppbVar20;
                      pppbVar20[2] = ppbVar11;
                      ppppbVar35[5] = (byte ***)((int)ppppbVar35[5] + 1);
                      goto LAB_0c9450e8;
                    }
                    *(undefined1 *)(pppbVar19 + 3) = 1;
                    *(bool *)(pppbVar20 + 3) = pppbVar30 == pppbVar20;
                    *(undefined1 *)(pppbVar6 + 3) = 1;
                    pppbVar41 = pppbVar20;
                  } while (pppbVar30 != pppbVar20);
                }
                ppppbVar35[5] = (byte ***)((int)ppppbVar35[5] + 1);
LAB_0c9450e8:
                piVar9 = (int *)*piVar9;
                if (piVar9 == (int *)0x0) {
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
  pppppppbVar38 = pppppppbVar40;
LAB_0c943fac:
  pppppppbStack_34 = pppppppbVar38;
  pppppppbStack_30 = pppppppbStack_48;
  ppppppbStack_2c = ppppppbStack_44;
  if (ppppppbStack_44 == (byte ******)0x0) {
    pppppppbStack_68 = (byte *******)&pppppppbStack_30;
    pppppppbStack_34 = (byte *******)&pppppppbStack_30;
  }
  else {
    pppppppbStack_48[2] = (byte ******)&pppppppbStack_30;
    pppppppbStack_68 = (byte *******)&pppppppbStack_30;
    pppppppbStack_4c = pppppppbVar40;
    pppppppbStack_48 = (byte *******)0x0;
    ppppppbStack_44 = (byte ******)0x0;
  }
  bVar47 = ((uint)auStack_40 & 1) == 0;
  bVar1 = auStack_40[0];
  if (bVar47) {
    bVar1 = auStack_40[0] >> 1;
  }
  pppppppbVar5 = pppppppbStack_3c;
  pppppppbVar42 = pppppppbStack_38;
  if (bVar47) {
    pppppppbVar5 = (byte *******)(uint)bVar1;
    pppppppbVar42 = (byte *******)(auStack_40 + 1);
  }
  pppppppbVar7 = pppppppbVar5;
  pppppppbVar40 = pppppppbVar5;
  pppppppbVar44 = pppppppbVar42;
  if ((byte *******)0x3 < pppppppbVar5) {
    pppppppbVar44 =
         (byte *******)((int)pppppppbVar42 + ((uint)(pppppppbVar5 + -1) & 0xfffffffc) + 4);
    pppppppbVar7 = pppppppbVar42;
    do {
      pppppppbVar38 = pppppppbVar7 + 1;
      pppppppbVar40 =
           (byte *******)
           (((int)*pppppppbVar7 * 0x5bd1e995 ^ (uint)((int)*pppppppbVar7 * 0x5bd1e995) >> 0x18) *
            0x5bd1e995 ^ (int)pppppppbVar40 * 0x5bd1e995);
      pppppppbVar7 = pppppppbVar38;
    } while (pppppppbVar38 != pppppppbVar44);
    pppppppbVar7 = (byte *******)((uint)pppppppbVar5 & 3);
  }
  if (pppppppbVar7 == (byte *******)0x2) {
LAB_0c944638:
    pppppppbVar40 =
         (byte *******)((uint)pppppppbVar40 ^ (uint)*(byte *)((int)pppppppbVar44 + 1) << 8);
LAB_0c94402c:
    pppppppbVar7 = (byte *******)((uint)*(byte *)pppppppbVar44 ^ (uint)pppppppbVar40);
    pppppppbVar40 = (byte *******)((int)pppppppbVar7 * 0x5bd1e995);
  }
  else {
    if (pppppppbVar7 == (byte *******)0x3) {
      pppppppbVar40 =
           (byte *******)((uint)pppppppbVar40 ^ (uint)*(byte *)((int)pppppppbVar44 + 2) << 0x10);
      goto LAB_0c944638;
    }
    if (pppppppbVar7 == (byte *******)0x1) goto LAB_0c94402c;
  }
  pppppppbVar44 = (byte *******)param_3[1];
  uVar28 = ((uint)pppppppbVar40 ^ (uint)pppppppbVar40 >> 0xd) * 0x5bd1e995;
  pppppppbVar40 = (byte *******)(uVar28 ^ uVar28 >> 0xf);
  if (pppppppbVar44 == (byte *******)0x0) {
    pppppppbStack_60 = (byte *******)0x0;
  }
  else {
    pbVar15 = (byte *)((int)pppppppbVar44 + -1);
    pppppppbStack_64 = (byte *******)((uint)pppppppbVar44 & (uint)pbVar15);
    if ((byte *******)((uint)pppppppbVar44 & (uint)pbVar15) == (byte *******)0x0) {
      unaff_r10 = (byte *******)((uint)pppppppbVar40 & (uint)pbVar15);
    }
    else {
      unaff_r10 = pppppppbVar40;
      if (pppppppbVar44 <= pppppppbVar40) {
        unaff_r10 = (byte *******)
                    ((int)pppppppbVar40 -
                    (int)pppppppbVar44 * ((uint)pppppppbVar40 / (uint)pppppppbVar44));
      }
    }
    pppppppbVar7 = (byte *******)((int)unaff_r10 << 2);
    pppppppbStack_60 = pppppppbVar7;
    if (((*param_3)[(int)unaff_r10] != (byte *****)0x0) &&
       (ppppbVar34 = *(*param_3)[(int)unaff_r10], ppppbVar34 != (byte ****)0x0)) {
      pppppppbStack_58 = param_3;
      do {
        pppppppbVar38 = (byte *******)ppppbVar34[1];
        param_3 = pppppppbStack_58;
        if (pppppppbVar40 == pppppppbVar38) {
LAB_0c9440a2:
          uVar28 = (uint)*(byte *)(ppppbVar34 + 2);
          ppppbVar35 = ppppbVar34 + 2;
          if ((int)(uVar28 << 0x1f) < 0) goto LAB_0c9440ae;
LAB_0c9445b8:
          if (pppppppbVar5 == (byte *******)(uVar28 >> 1)) {
            if (pppppppbVar5 == (byte *******)0x0) goto LAB_0c944166;
            pbVar8 = (byte *)((int)pppppppbVar42 + -1);
            ppppbVar25 = ppppbVar35;
            while( true ) {
              ppppbVar25 = (byte ****)((int)ppppbVar25 + 1);
              pbVar8 = pbVar8 + 1;
              pppppppbVar7 = (byte *******)(uint)*pbVar8;
              if ((byte *******)(uint)*(byte *)ppppbVar25 != pppppppbVar7) break;
              if ((byte *)((int)ppppbVar35 + ((uVar28 >> 1) - (int)ppppbVar25)) == (byte *)0x0)
              goto LAB_0c944166;
            }
          }
        }
        else {
          pppppppbVar7 = pppppppbStack_64;
          if (pppppppbStack_64 != (byte *******)0x0) {
            do {
              if (pppppppbVar44 <= pppppppbVar38) {
                pppppppbVar7 = (byte *******)((uint)pppppppbVar38 / (uint)pppppppbVar44);
                pppppppbVar38 =
                     (byte *******)((int)pppppppbVar38 - (int)pppppppbVar44 * (int)pppppppbVar7);
              }
              if ((unaff_r10 != pppppppbVar38) ||
                 (ppppbVar34 = (byte ****)*ppppbVar34, ppppbVar34 == (byte ****)0x0))
              goto LAB_0c9440d0;
              pppppppbVar38 = (byte *******)ppppbVar34[1];
            } while (pppppppbVar40 != pppppppbVar38);
            goto LAB_0c9440a2;
          }
          do {
            if ((unaff_r10 != (byte *******)((uint)pppppppbVar38 & (uint)pbVar15)) ||
               (ppppbVar34 = (byte ****)*ppppbVar34, ppppbVar34 == (byte ****)0x0))
            goto LAB_0c9440d0;
            pppppppbVar38 = (byte *******)ppppbVar34[1];
          } while (pppppppbVar40 != pppppppbVar38);
          uVar28 = (uint)*(byte *)(ppppbVar34 + 2);
          ppppbVar35 = ppppbVar34 + 2;
          if (-1 < (int)(uVar28 << 0x1f)) goto LAB_0c9445b8;
LAB_0c9440ae:
          if (((byte *******)ppppbVar35[1] == pppppppbVar5) &&
             (pppppppbVar7 = pppppppbVar5, iVar4 = FUN_0c130b48(ppppbVar35[2],pppppppbVar42),
             param_3 = pppppppbStack_58, iVar4 == 0)) goto LAB_0c944166;
        }
        ppppbVar34 = (byte ****)*ppppbVar34;
        param_3 = pppppppbStack_58;
      } while (ppppbVar34 != (byte ****)0x0);
    }
  }
LAB_0c9440d0:
  pppppppbVar33 = (byte *******)FUN_0c689664(0x20);
  pppppppbVar5 = pppppppbStack_38;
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
      pppppppbVar7 = pppppppbVar33 + 6;
    }
    else {
      pppppppbStack_30[2] = (byte ******)(pppppppbVar33 + 6);
      pppppppbStack_34 = pppppppbStack_68;
      ppppppbStack_2c = (byte ******)0x0;
      pppppppbStack_30 = (byte *******)0x0;
      pppppppbVar7 = pppppppbVar5;
    }
  }
  ppppppbVar49 = param_3[4];
  fVar51 = (float)((int)param_3[3] + 1);
  fVar50 = (float)pppppppbVar44 * (float)ppppppbVar49;
  pppppppbVar33[1] = (byte ******)pppppppbVar40;
  *pppppppbVar33 = (byte ******)0x0;
  if (fVar51 == fVar50 || fVar51 < fVar50 != (NAN(fVar51) || NAN(fVar50))) {
    if (pppppppbVar44 == (byte *******)0x0) {
      pppppppbVar38 = (byte *******)0x1;
      goto LAB_0c944650;
    }
    ppppppbVar49 = *param_3;
  }
  else {
    pppppppbVar38 = (byte *******)((int)pppppppbVar44 * 2);
    if (pppppppbVar44 < (byte *******)0x3) {
      pppppppbVar38 = (byte *******)((int)pppppppbVar38 + 1);
    }
    else if (((uint)((int)pppppppbVar44 + -1) & (uint)pppppppbVar44) != 0) {
      pppppppbVar38 = (byte *******)((int)pppppppbVar38 + 1);
    }
LAB_0c944650:
    fVar50 = (float)FPRoundInt(fVar51 / (float)ppppppbVar49,0x20,1,0);
    pppppppbVar5 = (byte *******)((uint)(0.0 < fVar50) * (int)fVar50);
    if (pppppppbVar5 < pppppppbVar38) {
      pppppppbVar5 = pppppppbVar38;
    }
    if (pppppppbVar5 == (byte *******)0x1) {
      pppppppbVar44 = (byte *******)param_3[1];
      if ((byte *******)0x1 < pppppppbVar44) {
        pppppppbVar5 = (byte *******)0x2;
        goto LAB_0c944780;
      }
      ppppppbVar12 = (byte ******)FUN_0c689664(8);
      ppppppbVar49 = *param_3;
      *param_3 = ppppppbVar12;
      if (ppppppbVar49 != (byte ******)0x0) {
        pppppppbVar5 = (byte *******)0x2;
LAB_0c944698:
        FUN_0c688864(ppppppbVar49,(int)param_3[1] << 2);
        ppppppbVar12 = *param_3;
        goto LAB_0c9446a2;
      }
      pppppppbVar5 = (byte *******)0x2;
      *ppppppbVar12 = (byte *****)0x0;
      param_3[1] = (byte ******)0x2;
LAB_0c9446b4:
      iVar4 = 4;
      while( true ) {
        *(undefined4 *)((int)ppppppbVar12 + iVar4) = 0;
        iVar4 = iVar4 + 4;
        if ((int)pppppppbVar5 * 4 == iVar4) break;
        ppppppbVar12 = *param_3;
      }
      ppppppbVar49 = param_3[2];
      if (ppppppbVar49 != (byte ******)0x0) {
        pbVar15 = (byte *)((int)pppppppbVar5 + -1);
        pppppppbVar44 = (byte *******)ppppppbVar49[1];
        if (((uint)pbVar15 & (uint)pppppppbVar5) == 0) {
LAB_0c944994:
          (*param_3)[(uint)pppppppbVar44 & (uint)pbVar15] = (byte *****)(param_3 + 2);
          uVar28 = (uint)pppppppbVar44 & (uint)pbVar15;
          ppppppbVar12 = (byte ******)*ppppppbVar49;
          while (ppppppbVar39 = ppppppbVar12, ppppppbVar39 != (byte ******)0x0) {
            uVar13 = (uint)ppppppbVar39[1] & (uint)pbVar15;
            if (uVar13 != uVar28) {
              if ((*param_3)[uVar13] == (byte *****)0x0) {
                (*param_3)[uVar13] = (byte *****)ppppppbVar49;
              }
              else {
                *ppppppbVar49 = *ppppppbVar39;
                *ppppppbVar39 = (byte *****)*(*param_3)[uVar13];
                *(*param_3)[uVar13] = (byte ****)ppppppbVar39;
                uVar13 = uVar28;
                ppppppbVar39 = ppppppbVar49;
              }
            }
            uVar28 = uVar13;
            ppppppbVar49 = ppppppbVar39;
            ppppppbVar12 = (byte ******)*ppppppbVar39;
          }
        }
        else {
          if (pppppppbVar5 <= pppppppbVar44) {
            pppppppbVar44 =
                 (byte *******)
                 ((int)pppppppbVar44 -
                 (int)pppppppbVar5 * ((uint)pppppppbVar44 / (uint)pppppppbVar5));
          }
          (*param_3)[(int)pppppppbVar44] = (byte *****)(param_3 + 2);
          for (ppppppbVar12 = (byte ******)*ppppppbVar49; ppppppbVar12 != (byte ******)0x0;
              ppppppbVar12 = (byte ******)*ppppppbVar12) {
            pppppppbVar7 = (byte *******)ppppppbVar12[1];
            if (pppppppbVar5 <= pppppppbVar7) {
              pppppppbVar7 = (byte *******)
                             ((int)pppppppbVar7 -
                             (int)pppppppbVar5 * ((uint)pppppppbVar7 / (uint)pppppppbVar5));
            }
            if (pppppppbVar7 != pppppppbVar44) {
              if ((*param_3)[(int)pppppppbVar7] == (byte *****)0x0) {
                (*param_3)[(int)pppppppbVar7] = (byte *****)ppppppbVar49;
              }
              else {
                *ppppppbVar49 = *ppppppbVar12;
                *ppppppbVar12 = (byte *****)*(*param_3)[(int)pppppppbVar7];
                *(*param_3)[(int)pppppppbVar7] = (byte ****)ppppppbVar12;
                pppppppbVar7 = pppppppbVar44;
                ppppppbVar12 = ppppppbVar49;
              }
            }
            ppppppbVar49 = ppppppbVar12;
            pppppppbVar44 = pppppppbVar7;
          }
        }
      }
LAB_0c944746:
      pppppppbVar44 = (byte *******)param_3[1];
LAB_0c94474a:
      ppppppbVar49 = *param_3;
      if (((uint)((int)pppppppbVar44 + -1) & (uint)pppppppbVar44) == 0) {
        pppppppbVar40 = (byte *******)((uint)pppppppbVar40 & (uint)((int)pppppppbVar44 + -1));
      }
      else if (pppppppbVar44 <= pppppppbVar40) {
        pppppppbStack_60 =
             (byte *******)
             (((int)pppppppbVar40 - (int)pppppppbVar44 * ((uint)pppppppbVar40 / (uint)pppppppbVar44)
              ) * 4);
        goto LAB_0c944152;
      }
    }
    else {
      if (((uint)((int)pppppppbVar5 + -1) & (uint)pppppppbVar5) != 0) {
        pppppppbVar5 = (byte *******)FUN_0c14b6ec(pppppppbVar5);
      }
      pppppppbVar44 = (byte *******)param_3[1];
      if (pppppppbVar44 < pppppppbVar5) {
        if ((byte *******)0x3fffffff < pppppppbVar5) goto LAB_0c944ad0;
        ppppppbVar12 = (byte ******)FUN_0c689664((int)pppppppbVar5 << 2);
        ppppppbVar49 = *param_3;
        *param_3 = ppppppbVar12;
        if (ppppppbVar49 != (byte ******)0x0) goto LAB_0c944698;
LAB_0c9446a2:
        pbVar15 = (byte *)0x0;
        param_3[1] = (byte ******)pppppppbVar5;
        *ppppppbVar12 = (byte *****)0x0;
        if (pppppppbVar5 != (byte *******)0x1) {
          ppppppbVar12 = *param_3;
          goto LAB_0c9446b4;
        }
        ppppppbVar49 = param_3[2];
        if (ppppppbVar49 != (byte ******)0x0) {
          pppppppbVar44 = (byte *******)ppppppbVar49[1];
          goto LAB_0c944994;
        }
        goto LAB_0c944746;
      }
LAB_0c944780:
      if (pppppppbVar44 <= pppppppbVar5) goto LAB_0c94474a;
      fVar50 = (float)FPRoundInt((float)param_3[3] / (float)param_3[4],0x20,1,0);
      pppppppbVar38 = (byte *******)((uint)(0.0 < fVar50) * (int)fVar50);
      unaff_r10 = pppppppbVar5;
      if (((byte *******)0x2 < pppppppbVar44) &&
         (((uint)((int)pppppppbVar44 + -1) & (uint)pppppppbVar44) == 0)) {
        if ((byte *******)0x1 < pppppppbVar38) {
          pppppppbVar38 =
               (byte *******)(1 << (0x20U - LZCOUNT((byte *)((int)pppppppbVar38 + -1)) & 0xff));
          if (pppppppbVar5 < pppppppbVar38) goto LAB_0c9447b4;
          goto LAB_0c9447b8;
        }
        if (pppppppbVar38 <= pppppppbVar5) goto LAB_0c944a12;
        unaff_r10 = (byte *******)0x1;
LAB_0c9447c0:
        ppppppbVar49 = (byte ******)FUN_0c689664((int)unaff_r10 * 4);
        ppppppbVar12 = *param_3;
        *param_3 = ppppppbVar49;
        if (ppppppbVar12 == (byte ******)0x0) {
          param_3[1] = (byte ******)unaff_r10;
        }
        else {
          FUN_0c688864(ppppppbVar12,(int)param_3[1] << 2);
          ppppppbVar49 = *param_3;
          param_3[1] = (byte ******)unaff_r10;
        }
        *ppppppbVar49 = (byte *****)0x0;
        if (unaff_r10 == (byte *******)0x1) {
          ppppppbVar49 = param_3[2];
          if (ppppppbVar49 != (byte ******)0x0) {
            pbVar15 = (byte *)0x0;
            pppppppbVar5 = (byte *******)ppppppbVar49[1];
LAB_0c944a60:
            (*param_3)[(uint)pppppppbVar5 & (uint)pbVar15] = (byte *****)(param_3 + 2);
            uVar28 = (uint)pppppppbVar5 & (uint)pbVar15;
            ppppppbVar12 = (byte ******)*ppppppbVar49;
            while (ppppppbVar39 = ppppppbVar12, ppppppbVar39 != (byte ******)0x0) {
              uVar13 = (uint)ppppppbVar39[1] & (uint)pbVar15;
              if (uVar13 != uVar28) {
                if ((*param_3)[uVar13] == (byte *****)0x0) {
                  (*param_3)[uVar13] = (byte *****)ppppppbVar49;
                }
                else {
                  *ppppppbVar49 = *ppppppbVar39;
                  *ppppppbVar39 = (byte *****)*(*param_3)[uVar13];
                  *(*param_3)[uVar13] = (byte ****)ppppppbVar39;
                  uVar13 = uVar28;
                  ppppppbVar39 = ppppppbVar49;
                }
              }
              uVar28 = uVar13;
              ppppppbVar49 = ppppppbVar39;
              ppppppbVar12 = (byte ******)*ppppppbVar39;
            }
          }
        }
        else {
          iVar4 = 4;
          do {
            *(undefined4 *)((int)*param_3 + iVar4) = 0;
            iVar4 = iVar4 + 4;
          } while ((int)unaff_r10 * 4 != iVar4);
          ppppppbVar49 = param_3[2];
          if (ppppppbVar49 != (byte ******)0x0) {
            pbVar15 = (byte *)((int)unaff_r10 + -1);
            pppppppbVar5 = (byte *******)ppppppbVar49[1];
            if (((uint)pbVar15 & (uint)unaff_r10) == 0) goto LAB_0c944a60;
            if (unaff_r10 <= pppppppbVar5) {
              pppppppbVar5 = (byte *******)
                             ((int)pppppppbVar5 -
                             (int)unaff_r10 * ((uint)pppppppbVar5 / (uint)unaff_r10));
            }
            (*param_3)[(int)pppppppbVar5] = (byte *****)(param_3 + 2);
            for (ppppppbVar12 = (byte ******)*ppppppbVar49; ppppppbVar12 != (byte ******)0x0;
                ppppppbVar12 = (byte ******)*ppppppbVar12) {
              pppppppbVar44 = (byte *******)ppppppbVar12[1];
              if (unaff_r10 <= pppppppbVar44) {
                pppppppbVar44 =
                     (byte *******)
                     ((int)pppppppbVar44 - (int)unaff_r10 * ((uint)pppppppbVar44 / (uint)unaff_r10))
                ;
              }
              if (pppppppbVar44 != pppppppbVar5) {
                if ((*param_3)[(int)pppppppbVar44] == (byte *****)0x0) {
                  (*param_3)[(int)pppppppbVar44] = (byte *****)ppppppbVar49;
                }
                else {
                  *ppppppbVar49 = *ppppppbVar12;
                  *ppppppbVar12 = (byte *****)*(*param_3)[(int)pppppppbVar44];
                  *(*param_3)[(int)pppppppbVar44] = (byte ****)ppppppbVar12;
                  pppppppbVar44 = pppppppbVar5;
                  ppppppbVar12 = ppppppbVar49;
                }
              }
              ppppppbVar49 = ppppppbVar12;
              pppppppbVar5 = pppppppbVar44;
            }
          }
        }
        goto LAB_0c944746;
      }
      pppppppbVar38 = (byte *******)FUN_0c14b6ec();
      if (pppppppbVar5 < pppppppbVar38) {
LAB_0c9447b4:
        unaff_r10 = pppppppbVar38;
        if (pppppppbVar44 <= pppppppbVar38) goto LAB_0c944746;
LAB_0c9447b8:
        if ((byte *******)0x3fffffff < unaff_r10) goto LAB_0c944ad0;
        goto LAB_0c9447c0;
      }
LAB_0c944a12:
      if (pppppppbVar5 != (byte *******)0x0) goto LAB_0c9447b8;
      ppppppbVar49 = *param_3;
      *param_3 = (byte ******)0x0;
      if (ppppppbVar49 == (byte ******)0x0) {
        param_3[1] = (byte ******)0x0;
        ppppppbVar49 = (byte ******)0x0;
      }
      else {
        FUN_0c688864(ppppppbVar49,(int)param_3[1] << 2);
        ppppppbVar49 = *param_3;
        param_3[1] = (byte ******)0x0;
      }
      pppppppbVar44 = (byte *******)0x0;
    }
    pppppppbStack_60 = (byte *******)((int)pppppppbVar40 << 2);
  }
LAB_0c944152:
  puVar16 = *(undefined4 **)((int)pppppppbStack_60 + (int)ppppppbVar49);
  if (puVar16 == (undefined4 *)0x0) {
    ppppppbVar12 = param_3[2];
    param_3[2] = (byte ******)pppppppbVar33;
    *pppppppbVar33 = ppppppbVar12;
    *(byte ********)((int)pppppppbStack_60 + (int)ppppppbVar49) = param_3 + 2;
    if (*pppppppbVar33 != (byte ******)0x0) {
      pppppppbVar5 = (byte *******)(*pppppppbVar33)[1];
      if (((uint)pppppppbVar44 & (uint)((int)pppppppbVar44 + -1)) == 0) {
        pppppppbVar5 = (byte *******)((uint)pppppppbVar5 & (uint)((int)pppppppbVar44 + -1));
      }
      else if (pppppppbVar44 <= pppppppbVar5) {
        pppppppbVar5 = (byte *******)
                       ((int)pppppppbVar5 -
                       (int)pppppppbVar44 * ((uint)pppppppbVar5 / (uint)pppppppbVar44));
      }
      (*param_3)[(int)pppppppbVar5] = (byte *****)pppppppbVar33;
    }
  }
  else {
    *pppppppbVar33 = (byte ******)*puVar16;
    *puVar16 = pppppppbVar33;
  }
  param_3[3] = (byte ******)((int)param_3[3] + 1);
LAB_0c944166:
  if (pppppppbStack_30 != (byte *******)0x0) {
    FUN_0c943d68();
  }
  if ((int)auStack_40 << 0x1f < 0) {
    FUN_0c688864(pppppppbStack_38,(uint)auStack_40 & 0xfffffffe);
  }
  if (pppppppbStack_48 != (byte *******)0x0) {
    FUN_0c943d68();
  }
  pppppppbVar38 = (byte *******)param_3[1];
  if ((*pbStack_54 & 1) == 0) {
LAB_0c944388:
    pppppppbVar40 = (byte *******)(pbStack_54 + 1);
    pppbVar41 = (byte ***)(uint)(*pbStack_54 >> 1);
    pppbVar19 = pppbVar41;
    pppppppbVar5 = pppppppbVar40;
    if (pppbVar41 < (byte ***)0x4) goto LAB_0c94439c;
LAB_0c9441a0:
    pppppppbVar40 = (byte *******)((int)pppppppbVar5 + ((uint)(pppbVar19 + -1) & 0xfffffffc) + 4);
    pppppppbVar44 = pppppppbVar5;
    pppbVar41 = pppbVar19;
    do {
      pppppppbVar7 = pppppppbVar44 + 1;
      pppbVar41 = (byte ***)
                  ((int)pppbVar41 * 0x5bd1e995 ^
                  ((int)*pppppppbVar44 * 0x5bd1e995 ^
                  (uint)((int)*pppppppbVar44 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
      pppppppbVar44 = pppppppbVar7;
    } while (pppppppbVar7 != pppppppbVar40);
    pppbVar30 = (byte ***)((uint)pppbVar19 & 3);
    if ((byte ***)((uint)pppbVar19 & 3) != (byte ***)0x2) goto LAB_0c9441d8;
LAB_0c9443a8:
    pppbVar41 = (byte ***)((uint)pppbVar41 ^ (uint)*(byte *)((int)pppppppbVar40 + 1) << 8);
  }
  else {
LAB_0c944192:
    pppbVar41 = *(byte ****)(pbStack_54 + 4);
    pppppppbVar40 = *(byte ********)(pbStack_54 + 8);
    pppbVar19 = pppbVar41;
    pppppppbVar5 = pppppppbVar40;
    if ((byte ***)0x3 < pppbVar41) goto LAB_0c9441a0;
LAB_0c94439c:
    pppbVar30 = pppbVar41;
    pppbVar19 = pppbVar41;
    pppppppbVar5 = pppppppbVar40;
    if (pppbVar41 == (byte ***)0x2) goto LAB_0c9443a8;
LAB_0c9441d8:
    if (pppbVar30 == (byte ***)0x3) {
      pppbVar41 = (byte ***)
                  ((uint)pppbVar41 ^ (uint)*(byte *)((int)pppppppbVar40 + 2) << 0x10 ^
                  (uint)*(byte *)((int)pppppppbVar40 + 1) << 8);
    }
    else if (pppbVar30 != (byte ***)0x1) goto LAB_0c9441ec;
  }
  pppbVar41 = (byte ***)(((uint)*(byte *)pppppppbVar40 ^ (uint)pppbVar41) * 0x5bd1e995);
LAB_0c9441ec:
  if (pppppppbVar38 != (byte *******)0x0) {
    uVar28 = ((uint)pppbVar41 ^ (uint)pppbVar41 >> 0xd) * 0x5bd1e995;
    pbVar15 = (byte *)((int)pppppppbVar38 + -1);
    pbStack_54 = (byte *)((uint)pbVar15 & (uint)pppppppbVar38);
    pppppppbVar40 = (byte *******)(uVar28 ^ uVar28 >> 0xf);
    if (pbStack_54 == (byte *)0x0) {
      pppppppbVar44 = (byte *******)((uint)pppppppbVar40 & (uint)pbVar15);
    }
    else {
      pppppppbVar44 = pppppppbVar40;
      if (pppppppbVar38 <= pppppppbVar40) {
        pppppppbVar44 =
             (byte *******)
             ((int)pppppppbVar40 - (int)pppppppbVar38 * ((uint)pppppppbVar40 / (uint)pppppppbVar38))
        ;
      }
    }
    if ((*param_3)[(int)pppppppbVar44] != (byte *****)0x0) {
      for (ppppbVar34 = *(*param_3)[(int)pppppppbVar44]; ppppbVar34 != (byte ****)0x0;
          ppppbVar34 = (byte ****)*ppppbVar34) {
        pppppppbVar7 = (byte *******)ppppbVar34[1];
        if (pppppppbVar40 == pppppppbVar7) {
LAB_0c94424e:
          uVar28 = (uint)*(byte *)(ppppbVar34 + 2);
          ppppbVar35 = ppppbVar34 + 2;
          if ((int)(uVar28 << 0x1f) < 0) goto LAB_0c94425a;
LAB_0c9443da:
          if (pppbVar19 == (byte ***)(uVar28 >> 1)) {
            if (pppbVar19 == (byte ***)0x0) goto LAB_0c944406;
            pbVar8 = (byte *)((int)pppppppbVar5 + -1);
            ppppbVar25 = ppppbVar35;
            while( true ) {
              ppppbVar25 = (byte ****)((int)ppppbVar25 + 1);
              pbVar8 = pbVar8 + 1;
              if (*(byte *)ppppbVar25 != *pbVar8) break;
              if ((byte *)((int)ppppbVar35 + ((uVar28 >> 1) - (int)ppppbVar25)) == (byte *)0x0)
              goto LAB_0c944406;
            }
          }
        }
        else {
          if (pbStack_54 != (byte *)0x0) {
            do {
              if (pppppppbVar38 <= pppppppbVar7) {
                pppppppbVar7 = (byte *******)
                               ((int)pppppppbVar7 -
                               (int)pppppppbVar38 * ((uint)pppppppbVar7 / (uint)pppppppbVar38));
              }
              if (pppppppbVar44 != pppppppbVar7) {
                return;
              }
              ppppbVar34 = (byte ****)*ppppbVar34;
              if (ppppbVar34 == (byte ****)0x0) {
                return;
              }
              pppppppbVar7 = (byte *******)ppppbVar34[1];
            } while (pppppppbVar40 != pppppppbVar7);
            goto LAB_0c94424e;
          }
          do {
            if (pppppppbVar44 != (byte *******)((uint)pppppppbVar7 & (uint)pbVar15)) {
              return;
            }
            ppppbVar34 = (byte ****)*ppppbVar34;
            if (ppppbVar34 == (byte ****)0x0) {
              return;
            }
            pppppppbVar7 = (byte *******)ppppbVar34[1];
          } while (pppppppbVar7 != pppppppbVar40);
          uVar28 = (uint)*(byte *)(ppppbVar34 + 2);
          ppppbVar35 = ppppbVar34 + 2;
          if (-1 < (int)(uVar28 << 0x1f)) goto LAB_0c9443da;
LAB_0c94425a:
          if ((ppppbVar35[1] == pppbVar19) &&
             (pppppppbStack_58 = pppppppbVar5,
             iVar4 = FUN_0c130b48(ppppbVar35[2],pppppppbVar5,pppbVar19),
             pppppppbVar5 = pppppppbStack_58, iVar4 == 0)) {
LAB_0c944406:
            piVar9 = *(int **)(iStack_5c + 8);
            if (piVar9 == (int *)0x0) {
              return;
            }
            ppppbVar34 = ppppbVar34 + 6;
            do {
              ppppbVar29 = (byte ****)ppppbVar35[4];
              ppppbVar31 = ppppbVar34;
              ppppbVar25 = ppppbVar34;
              if (ppppbVar29 != (byte ****)0x0) {
                pppbVar41 = ppppbVar29[4];
                do {
                  ppppbVar31 = ppppbVar29;
                  if (piVar9[2] < (int)pppbVar41) {
                    ppppbVar18 = (byte ****)*ppppbVar29;
                    ppppbVar25 = ppppbVar29;
                  }
                  else {
                    if (piVar9[2] <= (int)pppbVar41) {
                      if (*ppppbVar25 != (byte ***)0x0) goto LAB_0c944524;
                      break;
                    }
                    ppppbVar18 = (byte ****)ppppbVar29[1];
                    ppppbVar25 = ppppbVar29 + 1;
                  }
                  if (ppppbVar18 == (byte ****)0x0) break;
                  pppbVar41 = ppppbVar18[4];
                  ppppbVar29 = ppppbVar18;
                } while( true );
              }
              pppbVar41 = (byte ***)FUN_0c689664(0x14);
              ppbVar10 = (byte **)piVar9[2];
              *pppbVar41 = (byte **)0x0;
              pppbVar41[1] = (byte **)0x0;
              pppbVar41[4] = ppbVar10;
              pppbVar41[2] = (byte **)ppppbVar31;
              *ppppbVar25 = pppbVar41;
              pppbVar19 = (byte ***)*ppppbVar35[3];
              if (pppbVar19 != (byte ***)0x0) {
                ppppbVar35[3] = pppbVar19;
                pppbVar41 = *ppppbVar25;
              }
              pppbVar30 = ppppbVar35[4];
              bVar47 = pppbVar30 == pppbVar41;
              if (bVar47) {
                pppbVar19 = (byte ***)0x1;
              }
              uVar14 = SUB41(pppbVar19,0);
              if (!bVar47) {
                uVar14 = 0;
              }
              *(undefined1 *)(pppbVar41 + 3) = uVar14;
              if (!bVar47) {
                do {
                  pppbVar19 = (byte ***)pppbVar41[2];
                  if (*(char *)(pppbVar19 + 3) != '\0') break;
                  pppbVar20 = (byte ***)pppbVar19[2];
                  pppbVar6 = (byte ***)*pppbVar20;
                  if (pppbVar19 == pppbVar6) {
                    pppbVar6 = (byte ***)pppbVar20[1];
                    if ((pppbVar6 == (byte ***)0x0) || (*(char *)(pppbVar6 + 3) != '\0')) {
                      if ((byte ***)*pppbVar19 != pppbVar41) {
                        pppbVar41 = (byte ***)pppbVar19[1];
                        ppbVar10 = *pppbVar41;
                        pppbVar19[1] = ppbVar10;
                        if (ppbVar10 != (byte **)0x0) {
                          ppbVar10[2] = (byte *)pppbVar19;
                          pppbVar20 = (byte ***)pppbVar19[2];
                        }
                        pppbVar41[2] = (byte **)pppbVar20;
                        pppbVar30 = (byte ***)*pppbVar20;
                        if (pppbVar19 == pppbVar30) {
                          *pppbVar20 = (byte **)pppbVar41;
                        }
                        if (pppbVar19 != pppbVar30) {
                          pppbVar20[1] = (byte **)pppbVar41;
                        }
                        *pppbVar41 = (byte **)pppbVar19;
                        pppbVar19[2] = (byte **)pppbVar41;
                        pppbVar20 = (byte ***)pppbVar41[2];
                        pppbVar19 = pppbVar41;
                      }
                      *(undefined1 *)(pppbVar19 + 3) = 1;
                      ppbVar11 = *pppbVar20;
                      *(byte *)(pppbVar20 + 3) = 0;
                      ppbVar10 = (byte **)ppbVar11[1];
                      *pppbVar20 = ppbVar10;
                      if (ppbVar10 != (byte **)0x0) {
                        ppbVar10[2] = (byte *)pppbVar20;
                      }
                      ppbVar10 = pppbVar20[2];
                      ppbVar11[2] = (byte *)ppbVar10;
                      pppbVar41 = (byte ***)*ppbVar10;
                      if (pppbVar41 == pppbVar20) {
                        *ppbVar10 = (byte *)ppbVar11;
                      }
                      if (pppbVar41 != pppbVar20) {
                        ppbVar10[1] = (byte *)ppbVar11;
                      }
                      ppbVar11[1] = (byte *)pppbVar20;
                      pppbVar20[2] = ppbVar11;
                      break;
                    }
                  }
                  else if ((pppbVar6 == (byte ***)0x0) || (*(char *)(pppbVar6 + 3) != '\0')) {
                    if ((byte ***)*pppbVar19 == pppbVar41) {
                      ppbVar10 = pppbVar41[1];
                      *pppbVar19 = ppbVar10;
                      if (ppbVar10 != (byte **)0x0) {
                        ppbVar10[2] = (byte *)pppbVar19;
                        pppbVar20 = (byte ***)pppbVar19[2];
                      }
                      pppbVar41[2] = (byte **)pppbVar20;
                      pppbVar30 = (byte ***)*pppbVar20;
                      if (pppbVar19 == pppbVar30) {
                        *pppbVar20 = (byte **)pppbVar41;
                      }
                      if (pppbVar19 != pppbVar30) {
                        pppbVar20[1] = (byte **)pppbVar41;
                      }
                      pppbVar41[1] = (byte **)pppbVar19;
                      pppbVar19[2] = (byte **)pppbVar41;
                      pppbVar20 = (byte ***)pppbVar41[2];
                      pppbVar19 = pppbVar41;
                    }
                    *(undefined1 *)(pppbVar19 + 3) = 1;
                    ppbVar11 = pppbVar20[1];
                    *(byte *)(pppbVar20 + 3) = 0;
                    ppbVar10 = (byte **)*ppbVar11;
                    pppbVar20[1] = ppbVar10;
                    if (ppbVar10 != (byte **)0x0) {
                      ppbVar10[2] = (byte *)pppbVar20;
                    }
                    ppbVar10 = pppbVar20[2];
                    ppbVar11[2] = (byte *)ppbVar10;
                    pppbVar41 = (byte ***)*ppbVar10;
                    if (pppbVar41 == pppbVar20) {
                      *ppbVar10 = (byte *)ppbVar11;
                    }
                    if (pppbVar41 != pppbVar20) {
                      ppbVar10[1] = (byte *)ppbVar11;
                    }
                    *ppbVar11 = (byte *)pppbVar20;
                    pppbVar20[2] = ppbVar11;
                    ppppbVar35[5] = (byte ***)((int)ppppbVar35[5] + 1);
                    goto LAB_0c944524;
                  }
                  *(undefined1 *)(pppbVar19 + 3) = 1;
                  *(bool *)(pppbVar20 + 3) = pppbVar30 == pppbVar20;
                  *(undefined1 *)(pppbVar6 + 3) = 1;
                  pppbVar41 = pppbVar20;
                } while (pppbVar30 != pppbVar20);
              }
              ppppbVar35[5] = (byte ***)((int)ppppbVar35[5] + 1);
LAB_0c944524:
              piVar9 = (int *)*piVar9;
              if (piVar9 == (int *)0x0) {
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


