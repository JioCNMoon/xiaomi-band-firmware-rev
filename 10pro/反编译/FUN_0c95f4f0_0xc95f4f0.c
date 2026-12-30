// FUN_0c95f4f0 @ 0xc95f4f0  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c95f4f0(byte *param_1,int param_2,byte *******param_3)

{
  byte bVar1;
  int *piVar2;
  undefined1 auVar3 [4];
  int *piVar4;
  int iVar5;
  byte *******pppppppbVar6;
  byte ***pppbVar7;
  byte *****pppppbVar8;
  uint extraout_r1;
  byte *******pppppppbVar10;
  byte *pbVar11;
  int *piVar12;
  byte **ppbVar13;
  byte **ppbVar14;
  byte ******ppppppbVar15;
  uint uVar16;
  byte *****pppppbVar17;
  byte ******ppppppbVar18;
  uint uVar19;
  undefined1 uVar20;
  byte *pbVar21;
  undefined4 *puVar22;
  byte *******pppppppbVar23;
  byte ****ppppbVar24;
  byte ***pppbVar25;
  byte ***pppbVar26;
  byte ******ppppppbVar27;
  byte ******ppppppbVar28;
  byte ******ppppppbVar29;
  byte ****ppppbVar30;
  int iVar31;
  uint uVar32;
  byte *******pppppppbVar33;
  byte ****ppppbVar34;
  byte ***pppbVar35;
  byte ****ppppbVar36;
  uint *puVar37;
  uint *puVar38;
  byte *******pppppppbVar39;
  byte ****ppppbVar40;
  byte ****ppppbVar41;
  uint *puVar42;
  undefined1 *puVar43;
  undefined1 *puVar44;
  byte *******pppppppbVar45;
  byte ******ppppppbVar46;
  byte *******pppppppbVar47;
  byte ***pppbVar48;
  byte *****pppppbVar49;
  byte *******unaff_r10;
  byte *******pppppppbVar50;
  byte *******pppppppbVar51;
  byte *******pppppppbVar52;
  undefined4 uVar53;
  char cVar54;
  bool bVar55;
  char cVar56;
  byte ******ppppppbVar57;
  float fVar58;
  float fVar59;
  undefined8 uVar60;
  undefined1 auStack_120 [4];
  int iStack_11c;
  uint uStack_118;
  uint *puStack_114;
  int iStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  uint *puStack_104;
  undefined1 *puStack_100;
  undefined4 uStack_fc;
  undefined1 auStack_f8 [4];
  undefined4 uStack_f4;
  uint *puStack_f0;
  int iStack_ec;
  byte ******ppppppbStack_e8;
  byte *******pppppppbStack_e4;
  byte ******ppppppbStack_e0;
  undefined1 *puStack_dc;
  byte ******ppppppbStack_d8;
  undefined4 uStack_d4;
  byte ******ppppppbStack_d0;
  byte *******pppppppbStack_cc;
  uint uStack_c8;
  int iStack_c4;
  byte *******pppppppbStack_c0;
  byte *pbStack_bc;
  byte ******ppppppbStack_b4;
  byte *****pppppbStack_b0;
  byte *****pppppbStack_ac;
  undefined1 auStack_a8 [4];
  byte ******ppppppbStack_a4;
  byte *****pppppbStack_a0;
  byte ******ppppppbStack_9c;
  byte *****pppppbStack_98;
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
  byte *****pppppbVar9;
  
  bVar1 = *param_1;
  iStack_5c = param_2;
  pppppppbVar6 = (byte *******)(bVar1 & 1);
  if ((bVar1 & 1) == 0) {
    pppppppbVar47 = (byte *******)(uint)(bVar1 >> 1);
    pppppppbVar50 = (byte *******)(param_1 + 1);
  }
  else {
    pppppppbVar47 = *(byte ********)(param_1 + 4);
    pppppppbVar50 = *(byte ********)(param_1 + 8);
  }
  pbStack_54 = param_1;
  pppppppbVar10 = pppppppbVar47;
  pppppppbVar45 = pppppppbVar47;
  pppppppbVar39 = pppppppbVar50;
  if ((byte *******)0x3 < pppppppbVar47) {
    pppppppbVar39 =
         (byte *******)((int)pppppppbVar50 + ((uint)(pppppppbVar47 + -1) & 0xfffffffc) + 4);
    pppppppbVar45 = pppppppbVar50;
    do {
      pppppppbVar51 = pppppppbVar45 + 1;
      pppppppbVar10 =
           (byte *******)
           ((int)pppppppbVar10 * 0x5bd1e995 ^
           ((int)*pppppppbVar45 * 0x5bd1e995 ^ (uint)((int)*pppppppbVar45 * 0x5bd1e995) >> 0x18) *
           0x5bd1e995);
      pppppppbVar45 = pppppppbVar51;
    } while (pppppppbVar51 != pppppppbVar39);
    pppppppbVar45 = (byte *******)((uint)pppppppbVar47 & 3);
  }
  if (pppppppbVar45 == (byte *******)0x2) {
LAB_0c95f866:
    pppppppbVar10 =
         (byte *******)((uint)pppppppbVar10 ^ (uint)*(byte *)((int)pppppppbVar39 + 1) << 8);
LAB_0c95f86c:
    pppppppbVar45 = (byte *******)param_3[1];
    pppppppbVar10 =
         (byte *******)(((uint)*(byte *)pppppppbVar39 ^ (uint)pppppppbVar10) * 0x5bd1e995);
  }
  else {
    if (pppppppbVar45 == (byte *******)0x3) {
      pppppppbVar10 =
           (byte *******)((uint)pppppppbVar10 ^ (uint)*(byte *)((int)pppppppbVar39 + 2) << 0x10);
      goto LAB_0c95f866;
    }
    if (pppppppbVar45 == (byte *******)0x1) goto LAB_0c95f86c;
    pppppppbVar45 = (byte *******)param_3[1];
  }
  pppppppbVar51 = pppppppbVar50;
  if (pppppppbVar45 != (byte *******)0x0) {
    pppppppbVar10 = (byte *******)((uint)pppppppbVar10 ^ (uint)pppppppbVar10 >> 0xd);
    pppppppbVar52 = (byte *******)((int)pppppppbVar45 + -1);
    pppppppbVar33 =
         (byte *******)
         ((int)pppppppbVar10 * 0x5bd1e995 ^ (uint)((int)pppppppbVar10 * 0x5bd1e995) >> 0xf);
    pppppppbStack_58 = (byte *******)((uint)pppppppbVar45 & (uint)pppppppbVar52);
    if ((byte *******)((uint)pppppppbVar45 & (uint)pppppppbVar52) == (byte *******)0x0) {
      unaff_r10 = (byte *******)((uint)pppppppbVar33 & (uint)pppppppbVar52);
    }
    else {
      unaff_r10 = pppppppbVar33;
      if (pppppppbVar45 <= pppppppbVar33) {
        unaff_r10 = (byte *******)
                    ((int)pppppppbVar33 -
                    (int)pppppppbVar45 * ((uint)pppppppbVar33 / (uint)pppppppbVar45));
      }
    }
    if (((*param_3)[(int)unaff_r10] != (byte *****)0x0) &&
       (pppppppbVar39 = (byte *******)*(*param_3)[(int)unaff_r10],
       pppppppbVar39 != (byte *******)0x0)) {
      pppppppbStack_64 = param_3;
      pppppppbStack_60 = pppppppbVar6;
      do {
        pppppppbVar23 = (byte *******)pppppppbVar39[1];
        pppppppbVar51 = pppppppbVar52;
        if (pppppppbVar33 == pppppppbVar23) {
LAB_0c95f8ea:
          uVar32 = (uint)*(byte *)(pppppppbVar39 + 2);
          pppppppbVar6 = pppppppbVar39 + 2;
          pppppppbVar10 = (byte *******)(uVar32 << 0x1f);
          if ((int)pppppppbVar10 < 0) goto LAB_0c95f8f4;
LAB_0c95f934:
          if (pppppppbVar47 == (byte *******)(uVar32 >> 1)) {
            if (pppppppbVar47 != (byte *******)0x0) {
              pbVar21 = (byte *)((int)pppppppbVar50 + -1);
              pppppppbVar23 = pppppppbVar6;
              while( true ) {
                pppppppbVar23 = (byte *******)((int)pppppppbVar23 + 1);
                pbVar21 = pbVar21 + 1;
                pppppppbVar10 = (byte *******)(uint)*pbVar21;
                if ((byte *******)(uint)*(byte *)pppppppbVar23 != pppppppbVar10) break;
                if ((byte *)((int)pppppppbVar6 + ((uVar32 >> 1) - (int)pppppppbVar23)) ==
                    (byte *)0x0) goto LAB_0c95f95e;
              }
              goto LAB_0c95f90a;
            }
            goto LAB_0c95f95e;
          }
        }
        else {
          pppppppbVar10 = pppppppbStack_58;
          pppppppbVar6 = pppppppbStack_60;
          param_3 = pppppppbStack_64;
          if (pppppppbStack_58 != (byte *******)0x0) {
            do {
              if (pppppppbVar45 <= pppppppbVar23) {
                pppppppbVar10 = (byte *******)((uint)pppppppbVar23 / (uint)pppppppbVar45);
                pppppppbVar23 =
                     (byte *******)((int)pppppppbVar23 - (int)pppppppbVar45 * (int)pppppppbVar10);
              }
              if ((unaff_r10 != pppppppbVar23) ||
                 (pppppppbVar39 = (byte *******)*pppppppbVar39, pppppppbVar39 == (byte *******)0x0))
              goto LAB_0c95f56c;
              pppppppbVar23 = (byte *******)pppppppbVar39[1];
            } while (pppppppbVar33 != pppppppbVar23);
            goto LAB_0c95f8ea;
          }
          do {
            if ((unaff_r10 != (byte *******)((uint)pppppppbVar52 & (uint)pppppppbVar23)) ||
               (pppppppbVar39 = (byte *******)*pppppppbVar39, pppppppbVar39 == (byte *******)0x0))
            goto LAB_0c95f56c;
            pppppppbVar23 = (byte *******)pppppppbVar39[1];
          } while (pppppppbVar33 != pppppppbVar23);
          uVar32 = (uint)*(byte *)(pppppppbVar39 + 2);
          pppppppbVar6 = pppppppbVar39 + 2;
          pppppppbVar10 = (byte *******)(uVar32 << 0x1f);
          if (-1 < (int)pppppppbVar10) goto LAB_0c95f934;
LAB_0c95f8f4:
          if (((byte *******)pppppppbVar6[1] == pppppppbVar47) &&
             (pppppppbVar10 = pppppppbVar47, iVar5 = FUN_0c130b48(pppppppbVar6[2],pppppppbVar50),
             iVar5 == 0)) {
LAB_0c95f95e:
            param_3 = pppppppbStack_64;
            if (pppppppbStack_60 != (byte *******)0x0) goto LAB_0c95f772;
            goto LAB_0c95f968;
          }
        }
LAB_0c95f90a:
        pppppppbVar39 = (byte *******)*pppppppbVar39;
        pppppppbVar6 = pppppppbStack_60;
        param_3 = pppppppbStack_64;
      } while (pppppppbVar39 != (byte *******)0x0);
    }
  }
LAB_0c95f56c:
  pppppppbVar47 = (byte *******)&pppppppbStack_48;
  pppppppbStack_4c = pppppppbVar47;
  pppppppbStack_48 = (byte *******)0x0;
  ppppppbStack_44 = (byte ******)0x0;
  if (pppppppbVar6 != (byte *******)0x0) {
    pppppppbVar50 = *(byte ********)(pbStack_54 + 4);
    pppppppbVar6 = *(byte ********)(pbStack_54 + 8);
    if (pppppppbVar50 < (byte *******)0xb) {
      auStack_40[0] = (char)((int)pppppppbVar50 << 1);
      pppppppbVar10 = (byte *******)(auStack_40 + 1);
LAB_0c95fc06:
      pppppppbVar45 = pppppppbStack_4c;
      func_0x0ca00680(pppppppbVar10,pppppppbVar6,(byte *)((int)pppppppbVar50 + 1));
      goto LAB_0c95f58c;
    }
    if (pppppppbVar50 < (byte *******)0xfffffff0) {
      pppppppbVar10 = (byte *******)FUN_0c689664((uint)(pppppppbVar50 + 4) & 0xfffffff0);
      auStack_40 = (undefined1  [4])((uint)(pppppppbVar50 + 4) & 0xfffffff0 | 1);
      pppppppbStack_3c = pppppppbVar50;
      pppppppbStack_38 = pppppppbVar10;
      goto LAB_0c95fc06;
    }
LAB_0c9600b0:
    uVar53 = 0xc9600b5;
    uVar60 = heapcheck();
    pbStack_bc = (byte *)uVar60;
    uStack_6c = uVar53;
    pppppppbStack_70 = pppppppbVar51;
    pppppppbStack_74 = unaff_r10;
    pppppppbStack_78 = pppppppbVar6;
    pppppppbStack_7c = pppppppbVar50;
    puStack_80 = (undefined1 *)&pppppppbStack_68;
    pppppppbStack_84 = pppppppbVar39;
    pppppppbStack_88 = param_3;
    pppppppbStack_8c = pppppppbVar47;
    bVar1 = *pbStack_bc;
    iStack_c4 = (int)((ulonglong)uVar60 >> 0x20);
    uVar32 = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      pppppbVar49 = (byte *****)(uint)(bVar1 >> 1);
      ppppppbVar57 = (byte ******)(pbStack_bc + 1);
    }
    else {
      pppppbVar49 = *(byte ******)(pbStack_bc + 4);
      ppppppbVar57 = *(byte *******)(pbStack_bc + 8);
    }
    pppppbVar17 = pppppbVar49;
    pppppbVar8 = pppppbVar49;
    ppppppbVar15 = ppppppbVar57;
    if ((byte *****)0x3 < pppppbVar49) {
      ppppppbVar15 = (byte ******)((int)ppppppbVar57 + ((uint)(pppppbVar49 + -1) & 0xfffffffc) + 4);
      ppppppbVar46 = ppppppbVar57;
      do {
        ppppppbVar27 = ppppppbVar46 + 1;
        pppppbVar17 = (byte *****)
                      ((int)pppppbVar17 * 0x5bd1e995 ^
                      ((int)*ppppppbVar46 * 0x5bd1e995 ^
                      (uint)((int)*ppppppbVar46 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        ppppppbVar46 = ppppppbVar27;
      } while (ppppppbVar27 != ppppppbVar15);
      pppppbVar8 = (byte *****)((uint)pppppbVar49 & 3);
    }
    if (pppppbVar8 == (byte *****)0x2) {
LAB_0c96042a:
      pppppbVar17 = (byte *****)((uint)pppppbVar17 ^ (uint)*(byte *)((int)ppppppbVar15 + 1) << 8);
LAB_0c960430:
      ppppppbVar46 = pppppppbVar10[1];
      pppppbVar17 = (byte *****)(((uint)*(byte *)ppppppbVar15 ^ (uint)pppppbVar17) * 0x5bd1e995);
    }
    else {
      if (pppppbVar8 == (byte *****)0x3) {
        pppppbVar17 = (byte *****)
                      ((uint)pppppbVar17 ^ (uint)*(byte *)((int)ppppppbVar15 + 2) << 0x10);
        goto LAB_0c96042a;
      }
      if (pppppbVar8 == (byte *****)0x1) goto LAB_0c960430;
      ppppppbVar46 = pppppppbVar10[1];
    }
    if (ppppppbVar46 != (byte ******)0x0) {
      uVar16 = ((uint)pppppbVar17 ^ (uint)pppppbVar17 >> 0xd) * 0x5bd1e995;
      pbVar21 = (byte *)((int)ppppppbVar46 - 1);
      ppppppbVar27 = (byte ******)(uVar16 ^ uVar16 >> 0xf);
      pppppppbStack_c0 = (byte *******)((uint)ppppppbVar46 & (uint)pbVar21);
      if ((byte *******)((uint)ppppppbVar46 & (uint)pbVar21) == (byte *******)0x0) {
        ppppppbVar28 = (byte ******)((uint)ppppppbVar27 & (uint)pbVar21);
      }
      else {
        ppppppbVar28 = ppppppbVar27;
        if (ppppppbVar46 <= ppppppbVar27) {
          ppppppbVar28 = (byte ******)
                         ((int)ppppppbVar27 -
                         (int)ppppppbVar46 * ((uint)ppppppbVar27 / (uint)ppppppbVar46));
        }
      }
      if (((*pppppppbVar10)[(int)ppppppbVar28] != (byte *****)0x0) &&
         (ppppppbVar15 = (byte ******)*(*pppppppbVar10)[(int)ppppppbVar28],
         ppppppbVar15 != (byte ******)0x0)) {
        pppppppbStack_cc = pppppppbVar10;
        uStack_c8 = uVar32;
        do {
          ppppppbVar29 = (byte ******)ppppppbVar15[1];
          if (ppppppbVar27 == ppppppbVar29) {
LAB_0c9604ae:
            uVar32 = (uint)*(byte *)(ppppppbVar15 + 2);
            ppppppbVar29 = ppppppbVar15 + 2;
            if ((int)(uVar32 << 0x1f) < 0) goto LAB_0c9604b8;
LAB_0c9604f8:
            if (pppppbVar49 == (byte *****)(uVar32 >> 1)) {
              if (pppppbVar49 != (byte *****)0x0) {
                pbVar11 = (byte *)((int)ppppppbVar57 + -1);
                ppppppbVar18 = ppppppbVar29;
                while( true ) {
                  ppppppbVar18 = (byte ******)((int)ppppppbVar18 + 1);
                  pbVar11 = pbVar11 + 1;
                  if (*(byte *)ppppppbVar18 != *pbVar11) break;
                  if ((byte *)((int)ppppppbVar29 + ((uVar32 >> 1) - (int)ppppppbVar18)) ==
                      (byte *)0x0) goto LAB_0c960522;
                }
                goto LAB_0c9604ce;
              }
              goto LAB_0c960522;
            }
          }
          else {
            uVar32 = uStack_c8;
            pppppppbVar10 = pppppppbStack_cc;
            if (pppppppbStack_c0 != (byte *******)0x0) {
              do {
                if (ppppppbVar46 <= ppppppbVar29) {
                  ppppppbVar29 = (byte ******)
                                 ((int)ppppppbVar29 -
                                 (int)ppppppbVar46 * ((uint)ppppppbVar29 / (uint)ppppppbVar46));
                }
                if ((ppppppbVar28 != ppppppbVar29) ||
                   (ppppppbVar15 = (byte ******)*ppppppbVar15, ppppppbVar15 == (byte ******)0x0))
                goto LAB_0c960130;
                ppppppbVar29 = (byte ******)ppppppbVar15[1];
              } while (ppppppbVar27 != ppppppbVar29);
              goto LAB_0c9604ae;
            }
            do {
              if ((ppppppbVar28 != (byte ******)((uint)pbVar21 & (uint)ppppppbVar29)) ||
                 (ppppppbVar15 = (byte ******)*ppppppbVar15, ppppppbVar15 == (byte ******)0x0))
              goto LAB_0c960130;
              ppppppbVar29 = (byte ******)ppppppbVar15[1];
            } while (ppppppbVar27 != ppppppbVar29);
            uVar32 = (uint)*(byte *)(ppppppbVar15 + 2);
            ppppppbVar29 = ppppppbVar15 + 2;
            if (-1 < (int)(uVar32 << 0x1f)) goto LAB_0c9604f8;
LAB_0c9604b8:
            if ((ppppppbVar29[1] == pppppbVar49) &&
               (iVar5 = FUN_0c130b48(ppppppbVar29[2],ppppppbVar57,pppppbVar49), iVar5 == 0)) {
LAB_0c960522:
              pppppppbVar10 = pppppppbStack_cc;
              if (uStack_c8 != 0) goto LAB_0c960336;
              goto LAB_0c96052c;
            }
          }
LAB_0c9604ce:
          ppppppbVar15 = (byte ******)*ppppppbVar15;
          uVar32 = uStack_c8;
          pppppppbVar10 = pppppppbStack_cc;
        } while (ppppppbVar15 != (byte ******)0x0);
      }
    }
LAB_0c960130:
    ppppppbVar57 = &pppppbStack_b0;
    ppppppbStack_b4 = ppppppbVar57;
    pppppbStack_b0 = (byte *****)0x0;
    pppppbStack_ac = (byte *****)0x0;
    if (uVar32 != 0) {
      ppppppbVar46 = *(byte *******)(pbStack_bc + 4);
      uVar53 = *(undefined4 *)(pbStack_bc + 8);
      if (ppppppbVar46 < (byte ******)0xb) {
        auStack_a8[0] = (char)((int)ppppppbVar46 << 1);
        pppppbVar49 = (byte *****)(auStack_a8 + 1);
LAB_0c9607ca:
        ppppppbVar15 = ppppppbStack_b4;
        func_0x0ca00680(pppppbVar49,uVar53,(int)ppppppbVar46 + 1);
        goto LAB_0c960150;
      }
      if (ppppppbVar46 < (byte ******)0xfffffff0) {
        pppppbVar49 = (byte *****)FUN_0c689664((uint)(ppppppbVar46 + 4) & 0xfffffff0);
        auStack_a8 = (undefined1  [4])((uint)(ppppppbVar46 + 4) & 0xfffffff0 | 1);
        ppppppbStack_a4 = ppppppbVar46;
        pppppbStack_a0 = pppppbVar49;
        goto LAB_0c9607ca;
      }
LAB_0c960c74:
      uVar53 = 0xc960c79;
      heapcheck();
      iVar5 = iRam2013da64;
      puVar44 = auStack_f8;
      puVar43 = auStack_f8;
      ppppppbStack_e8 = ppppppbVar57;
      pppppppbStack_e4 = pppppppbVar10;
      ppppppbStack_e0 = ppppppbVar15;
      puStack_dc = (undefined1 *)&ppppppbStack_d0;
      ppppppbStack_d8 = ppppppbVar46;
      uStack_d4 = uVar53;
      if (iRam2013da64 != 0) {
        iVar31 = 0;
        do {
          *(undefined4 *)(iRam2013da60 + iVar31 * 4) = 0;
          piVar12 = piRam2013da68;
          iVar31 = iVar31 + 1;
        } while (iVar5 != iVar31);
        piRam2013da68 = (int *)0x0;
        uRam2013da6c = 0;
        puStack_dc = (undefined1 *)&ppppppbStack_d0;
        if (piVar12 != (int *)0x0) {
          bVar1 = *(byte *)(piVar12 + 5);
          piVar4 = (int *)*piVar12;
          puStack_dc = (undefined1 *)&ppppppbStack_d0;
          while( true ) {
            piVar2 = piVar4;
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              FUN_0c688864(piVar12[7],piVar12[5] & 0xfffffffe);
              FUN_0c688864(piVar12,0x24);
            }
            else {
              FUN_0c688864(piVar12,0x24);
            }
            if (piVar2 == (int *)0x0) break;
            bVar1 = *(byte *)(piVar2 + 5);
            piVar4 = (int *)*piVar2;
            piVar12 = piVar2;
          }
        }
      }
      iVar5 = iRam2013da50;
      if (iRam2013da50 != 0) {
        iVar31 = 0;
        do {
          *(undefined4 *)(iRam2013da4c + iVar31 * 4) = 0;
          piVar12 = piRam2013da54;
          iVar31 = iVar31 + 1;
        } while (iVar5 != iVar31);
        piRam2013da54 = (int *)0x0;
        uRam2013da58 = 0;
        if (piVar12 != (int *)0x0) {
          bVar1 = *(byte *)(piVar12 + 5);
          piVar4 = (int *)*piVar12;
          while( true ) {
            piVar2 = piVar4;
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              FUN_0c688864(piVar12[7],piVar12[5] & 0xfffffffe);
              FUN_0c688864(piVar12,0x24);
            }
            else {
              FUN_0c688864(piVar12,0x24);
            }
            if (piVar2 == (int *)0x0) break;
            bVar1 = *(byte *)(piVar2 + 5);
            piVar4 = (int *)*piVar2;
            piVar12 = piVar2;
          }
        }
      }
      iVar5 = iRam2013da48;
      puVar38 = puRam2013da44;
      puVar37 = (uint *)0x2013da40;
      if ((int)(uRam2013da40 << 0x1f) < 0) {
        if (puRam2013da44 < (uint *)0xb) {
          uStack_f4 = CONCAT31(uStack_f4._1_3_,(char)((int)puRam2013da44 << 1));
          iVar31 = (int)&uStack_f4 + 1;
        }
        else {
          if ((uint *)0xffffffef < puRam2013da44) goto LAB_0c960e18;
          puVar42 = puRam2013da44 + 4;
          iVar31 = FUN_0c689664((uint)puVar42 & 0xfffffff0);
          uStack_f4 = (uint)puVar42 & 0xfffffff0 | 1;
          puStack_f0 = puVar38;
          iStack_ec = iVar31;
        }
        func_0x0ca00680(iVar31,iVar5,(int)puVar38 + 1);
      }
      else {
        uStack_f4 = uRam2013da40;
        puStack_f0 = puRam2013da44;
        iStack_ec = iRam2013da48;
      }
      uVar53 = FUN_0c8cb898();
      FUN_0c95f4f0(&uStack_f4,0x2013da60,uVar53);
      if ((int)(uStack_f4 << 0x1f) < 0) {
        FUN_0c688864(iStack_ec,uStack_f4 & 0xfffffffe);
      }
      iVar5 = iRam2013da48;
      puVar42 = puRam2013da44;
      if ((int)(uRam2013da40 << 0x1f) < 0) {
        if (puRam2013da44 < (uint *)0xb) {
          uStack_f4 = CONCAT31(uStack_f4._1_3_,(char)((int)puRam2013da44 << 1));
          iVar31 = (int)&uStack_f4 + 1;
        }
        else {
          puVar38 = &uStack_f4;
          if ((uint *)0xffffffef < puRam2013da44) {
LAB_0c960e18:
            cVar56 = SCARRY4((int)puRam2013da44,0x11);
            cVar54 = (int)puRam2013da44 + 0x11 < 0;
            uVar53 = 0xc960e1d;
            heapcheck();
            iVar31 = iRam0000001f;
            puVar42 = puRam0000001b;
            uVar32 = uRam00000017;
            iVar5 = iRam00000013;
            if (cVar54 != cVar56) {
              uVar19 = 0x13;
              uVar16 = extraout_r1;
              if (cVar56 == '\0') goto LAB_0c960ebc;
              if (cVar56 == '\0') goto LAB_0c960ea8;
              uStack_fc = uVar53;
              puStack_100 = auStack_f8;
              puStack_104 = puVar38;
              uStack_108 = 0x2013da40;
              puVar44 = auStack_120;
              uStack_10c = uRam00000023;
              uRam00000023 = 0x3f800000;
              iRam00000013 = 0;
              iRam0000001f = 0;
              iStack_11c = iVar5;
              uStack_118 = uRam00000017;
              uRam00000017 = 0;
              puStack_114 = puRam0000001b;
              puRam0000001b = (uint *)0x0;
              iStack_110 = iVar31;
              if (iVar31 != 0) {
                uVar16 = puVar42[1];
                if ((uVar32 & uVar32 - 1) == 0) {
                  uVar16 = uVar16 & uVar32 - 1;
                }
                else if (uVar32 <= uVar16) {
                  uVar16 = uVar16 - uVar32 * (uVar16 / uVar32);
                }
                *(uint ***)(iVar5 + uVar16 * 4) = &puStack_114;
                if (iRam0000001f != 0) {
                  uVar32 = puRam0000001b[1];
                  if ((uRam00000017 & uRam00000017 - 1) == 0) {
                    uVar32 = uVar32 & uRam00000017 - 1;
                  }
                  else if (uRam00000017 <= uVar32) {
                    uVar32 = uVar32 - uRam00000017 * (uVar32 / uRam00000017);
                  }
                  *(undefined4 *)(iRam00000013 + uVar32 * 4) = 0x1b;
                }
              }
              if (puVar42 != (uint *)0x0) {
                puVar38 = (uint *)*puVar42;
                bVar1 = (byte)puVar42[5];
                puVar37 = puVar42;
                puVar43 = auStack_120;
                while( true ) {
                  if ((int)((uint)bVar1 << 0x1f) < 0) {
                    uVar19 = puVar37[7];
                    uVar16 = puVar37[5] & 0xfffffffe;
LAB_0c960ebc:
                    FUN_0c688864(uVar19,uVar16);
                    FUN_0c688864(puVar37,0x24);
                    puVar37 = puVar38;
                    puVar44 = puVar43;
                  }
                  else {
                    FUN_0c688864(puVar37,0x24);
                    puVar37 = puVar38;
                    puVar44 = puVar43;
                  }
                  if (puVar37 == (uint *)0x0) break;
LAB_0c960ea8:
                  puVar38 = (uint *)*puVar37;
                  bVar1 = (byte)puVar37[5];
                  puVar43 = puVar44;
                }
              }
              iVar5 = *(int *)(puVar44 + 4);
              *(undefined4 *)(puVar44 + 4) = 0;
              if (iVar5 != 0) {
                FUN_0c688864(iVar5,*(int *)(puVar44 + 8) << 2);
              }
            }
            return;
          }
          puVar37 = puRam2013da44 + 4;
          iVar31 = FUN_0c689664((uint)puVar37 & 0xfffffff0);
          uStack_f4 = (uint)puVar37 & 0xfffffff0 | 1;
          puStack_f0 = puVar42;
          iStack_ec = iVar31;
        }
        func_0x0ca00680(iVar31,iVar5,(int)puVar42 + 1);
      }
      else {
        uStack_f4 = uRam2013da40;
        puStack_f0 = puRam2013da44;
        iStack_ec = iRam2013da48;
      }
      uVar53 = FUN_0c8cb898();
      FUN_0c9600b4(&uStack_f4,0x2013da4c,uVar53);
      if ((int)(uStack_f4 << 0x1f) < 0) {
        FUN_0c688864(iStack_ec,uStack_f4 & 0xfffffffe);
        return;
      }
      return;
    }
    auStack_a8 = (undefined1  [4])*(byte ******)pbStack_bc;
    ppppppbStack_a4 = *(byte *******)(pbStack_bc + 4);
    pppppbStack_a0 = *(byte ******)(pbStack_bc + 8);
    ppppppbVar15 = ppppppbVar57;
LAB_0c960150:
    ppppppbStack_9c = ppppppbVar15;
    pppppbStack_98 = pppppbStack_b0;
    pppppbStack_94 = pppppbStack_ac;
    if (pppppbStack_ac == (byte *****)0x0) {
      ppppppbStack_d0 = &pppppbStack_98;
      ppppppbStack_9c = &pppppbStack_98;
    }
    else {
      pppppbStack_b0[2] = (byte ****)&pppppbStack_98;
      ppppppbStack_d0 = &pppppbStack_98;
      ppppppbStack_b4 = ppppppbVar57;
      pppppbStack_b0 = (byte *****)0x0;
      pppppbStack_ac = (byte *****)0x0;
    }
    bVar55 = ((uint)auStack_a8 & 1) == 0;
    bVar1 = auStack_a8[0];
    if (bVar55) {
      bVar1 = auStack_a8[0] >> 1;
    }
    ppppppbVar15 = ppppppbStack_a4;
    pppppbVar49 = pppppbStack_a0;
    if (bVar55) {
      ppppppbVar15 = (byte ******)(uint)bVar1;
      pppppbVar49 = (byte *****)(auStack_a8 + 1);
    }
    ppppppbVar57 = ppppppbVar15;
    ppppppbVar27 = ppppppbVar15;
    pppppbVar17 = pppppbVar49;
    if ((byte ******)0x3 < ppppppbVar15) {
      pppppbVar17 = (byte *****)((int)pppppbVar49 + ((uint)(ppppppbVar15 + -1) & 0xfffffffc) + 4);
      pppppbVar8 = pppppbVar49;
      do {
        pppppbVar9 = pppppbVar8 + 1;
        ppppppbVar27 = (byte ******)
                       (((int)*pppppbVar8 * 0x5bd1e995 ^
                        (uint)((int)*pppppbVar8 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
                       (int)ppppppbVar27 * 0x5bd1e995);
        pppppbVar8 = pppppbVar9;
      } while (pppppbVar9 != pppppbVar17);
      ppppppbVar57 = (byte ******)((uint)ppppppbVar15 & 3);
    }
    if (ppppppbVar57 == (byte ******)0x2) {
LAB_0c9607dc:
      ppppppbVar27 = (byte ******)((uint)ppppppbVar27 ^ (uint)*(byte *)((int)pppppbVar17 + 1) << 8);
LAB_0c9601d0:
      ppppppbVar27 = (byte ******)(((uint)*(byte *)pppppbVar17 ^ (uint)ppppppbVar27) * 0x5bd1e995);
    }
    else {
      if (ppppppbVar57 == (byte ******)0x3) {
        ppppppbVar27 = (byte ******)
                       ((uint)ppppppbVar27 ^ (uint)*(byte *)((int)pppppbVar17 + 2) << 0x10);
        goto LAB_0c9607dc;
      }
      if (ppppppbVar57 == (byte ******)0x1) goto LAB_0c9601d0;
    }
    ppppppbVar46 = pppppppbVar10[1];
    uVar32 = ((uint)ppppppbVar27 ^ (uint)ppppppbVar27 >> 0xd) * 0x5bd1e995;
    ppppppbVar57 = (byte ******)(uVar32 ^ uVar32 >> 0xf);
    if (ppppppbVar46 == (byte ******)0x0) {
      uStack_c8 = 0;
    }
    else {
      uVar32 = (int)ppppppbVar46 - 1;
      pppppppbStack_cc = (byte *******)((uint)ppppppbVar46 & uVar32);
      if ((byte *******)((uint)ppppppbVar46 & uVar32) == (byte *******)0x0) {
        ppppppbVar27 = (byte ******)((uint)ppppppbVar57 & uVar32);
      }
      else {
        ppppppbVar27 = ppppppbVar57;
        if (ppppppbVar46 <= ppppppbVar57) {
          ppppppbVar27 = (byte ******)
                         ((int)ppppppbVar57 -
                         (int)ppppppbVar46 * ((uint)ppppppbVar57 / (uint)ppppppbVar46));
        }
      }
      uStack_c8 = (int)ppppppbVar27 << 2;
      if (((*pppppppbVar10)[(int)ppppppbVar27] != (byte *****)0x0) &&
         (ppppbVar40 = *(*pppppppbVar10)[(int)ppppppbVar27], ppppbVar40 != (byte ****)0x0)) {
        pppppppbStack_c0 = pppppppbVar10;
        do {
          ppppppbVar28 = (byte ******)ppppbVar40[1];
          pppppppbVar10 = pppppppbStack_c0;
          if (ppppppbVar57 == ppppppbVar28) {
LAB_0c960246:
            uVar16 = (uint)*(byte *)(ppppbVar40 + 2);
            ppppbVar41 = ppppbVar40 + 2;
            if ((int)(uVar16 << 0x1f) < 0) goto LAB_0c960252;
LAB_0c96075c:
            if (ppppppbVar15 == (byte ******)(uVar16 >> 1)) {
              if (ppppppbVar15 == (byte ******)0x0) goto LAB_0c96030a;
              pbVar21 = (byte *)((int)pppppbVar49 + -1);
              ppppbVar30 = ppppbVar41;
              while( true ) {
                ppppbVar30 = (byte ****)((int)ppppbVar30 + 1);
                pbVar21 = pbVar21 + 1;
                if (*(byte *)ppppbVar30 != *pbVar21) break;
                if ((byte *)((int)ppppbVar41 + ((uVar16 >> 1) - (int)ppppbVar30)) == (byte *)0x0)
                goto LAB_0c96030a;
              }
            }
          }
          else {
            if (pppppppbStack_cc != (byte *******)0x0) {
              do {
                if (ppppppbVar46 <= ppppppbVar28) {
                  ppppppbVar28 = (byte ******)
                                 ((int)ppppppbVar28 -
                                 (int)ppppppbVar46 * ((uint)ppppppbVar28 / (uint)ppppppbVar46));
                }
                if ((ppppppbVar27 != ppppppbVar28) ||
                   (ppppbVar40 = (byte ****)*ppppbVar40, ppppbVar40 == (byte ****)0x0))
                goto LAB_0c960274;
                ppppppbVar28 = (byte ******)ppppbVar40[1];
              } while (ppppppbVar57 != ppppppbVar28);
              goto LAB_0c960246;
            }
            do {
              if ((ppppppbVar27 != (byte ******)((uint)ppppppbVar28 & uVar32)) ||
                 (ppppbVar40 = (byte ****)*ppppbVar40, ppppbVar40 == (byte ****)0x0))
              goto LAB_0c960274;
              ppppppbVar28 = (byte ******)ppppbVar40[1];
            } while (ppppppbVar57 != ppppppbVar28);
            uVar16 = (uint)*(byte *)(ppppbVar40 + 2);
            ppppbVar41 = ppppbVar40 + 2;
            if (-1 < (int)(uVar16 << 0x1f)) goto LAB_0c96075c;
LAB_0c960252:
            if (((byte ******)ppppbVar41[1] == ppppppbVar15) &&
               (iVar5 = FUN_0c130b48(ppppbVar41[2],pppppbVar49,ppppppbVar15),
               pppppppbVar10 = pppppppbStack_c0, iVar5 == 0)) goto LAB_0c96030a;
          }
          ppppbVar40 = (byte ****)*ppppbVar40;
          pppppppbVar10 = pppppppbStack_c0;
        } while (ppppbVar40 != (byte ****)0x0);
      }
    }
LAB_0c960274:
    ppppppbVar15 = (byte ******)FUN_0c689664(0x20);
    auVar3 = auStack_a8;
    if (ppppppbVar15 + 2 != (byte ******)0x0) {
      ppppppbVar15[5] = (byte *****)ppppppbStack_9c;
      ppppppbVar15[6] = pppppbStack_98;
      ppppppbVar15[7] = pppppbStack_94;
      auStack_a8 = (undefined1  [4])0x0;
      ppppppbVar15[2] = (byte *****)auVar3;
      ppppppbVar15[3] = (byte *****)ppppppbStack_a4;
      ppppppbVar15[4] = pppppbStack_a0;
      ppppppbStack_a4 = (byte ******)0x0;
      pppppbStack_a0 = (byte *****)0x0;
      if (pppppbStack_94 == (byte *****)0x0) {
        ppppppbVar15[5] = (byte *****)(ppppppbVar15 + 6);
      }
      else {
        pppppbStack_98[2] = (byte ****)(ppppppbVar15 + 6);
        ppppppbStack_9c = ppppppbStack_d0;
        pppppbStack_94 = (byte *****)0x0;
        pppppbStack_98 = (byte *****)0x0;
      }
    }
    ppppppbVar27 = pppppppbVar10[4];
    fVar59 = (float)((int)pppppppbVar10[3] + 1);
    fVar58 = (float)ppppppbVar46 * (float)ppppppbVar27;
    ppppppbVar15[1] = (byte *****)ppppppbVar57;
    *ppppppbVar15 = (byte *****)0x0;
    if (fVar59 == fVar58 || fVar59 < fVar58 != (NAN(fVar59) || NAN(fVar58))) {
      if (ppppppbVar46 == (byte ******)0x0) {
        ppppppbVar28 = (byte ******)0x1;
        goto LAB_0c9607f4;
      }
      ppppppbVar27 = *pppppppbVar10;
    }
    else {
      ppppppbVar28 = (byte ******)((int)ppppppbVar46 * 2);
      if (ppppppbVar46 < (byte ******)0x3) {
        ppppppbVar28 = (byte ******)((int)ppppppbVar28 + 1);
      }
      else if (((int)ppppppbVar46 - 1U & (uint)ppppppbVar46) != 0) {
        ppppppbVar28 = (byte ******)((int)ppppppbVar28 + 1);
      }
LAB_0c9607f4:
      fVar58 = (float)FPRoundInt(fVar59 / (float)ppppppbVar27,0x20,1,0);
      ppppppbVar27 = (byte ******)((uint)(0.0 < fVar58) * (int)fVar58);
      if (ppppppbVar27 < ppppppbVar28) {
        ppppppbVar27 = ppppppbVar28;
      }
      if (ppppppbVar27 == (byte ******)0x1) {
        ppppppbVar46 = pppppppbVar10[1];
        if ((byte ******)0x1 < ppppppbVar46) {
          ppppppbVar27 = (byte ******)0x2;
          goto LAB_0c960924;
        }
        ppppppbVar28 = (byte ******)FUN_0c689664(8);
        ppppppbVar46 = *pppppppbVar10;
        *pppppppbVar10 = ppppppbVar28;
        if (ppppppbVar46 != (byte ******)0x0) {
          ppppppbVar27 = (byte ******)0x2;
LAB_0c96083c:
          FUN_0c688864(ppppppbVar46,(int)pppppppbVar10[1] << 2);
          ppppppbVar28 = *pppppppbVar10;
          goto LAB_0c960846;
        }
        ppppppbVar27 = (byte ******)0x2;
        *ppppppbVar28 = (byte *****)0x0;
        pppppppbVar10[1] = (byte ******)0x2;
LAB_0c960858:
        iVar5 = 4;
        while( true ) {
          *(undefined4 *)((int)ppppppbVar28 + iVar5) = 0;
          iVar5 = iVar5 + 4;
          if ((int)ppppppbVar27 * 4 == iVar5) break;
          ppppppbVar28 = *pppppppbVar10;
        }
        ppppppbVar46 = pppppppbVar10[2];
        if (ppppppbVar46 != (byte ******)0x0) {
          uVar32 = (int)ppppppbVar27 - 1;
          ppppppbVar28 = (byte ******)ppppppbVar46[1];
          if ((uVar32 & (uint)ppppppbVar27) == 0) {
LAB_0c960b38:
            (*pppppppbVar10)[(uint)ppppppbVar28 & uVar32] = (byte *****)(pppppppbVar10 + 2);
            uVar16 = (uint)ppppppbVar28 & uVar32;
            ppppppbVar27 = (byte ******)*ppppppbVar46;
            while (ppppppbVar28 = ppppppbVar27, ppppppbVar28 != (byte ******)0x0) {
              uVar19 = (uint)ppppppbVar28[1] & uVar32;
              if (uVar19 != uVar16) {
                if ((*pppppppbVar10)[uVar19] == (byte *****)0x0) {
                  (*pppppppbVar10)[uVar19] = (byte *****)ppppppbVar46;
                }
                else {
                  *ppppppbVar46 = *ppppppbVar28;
                  *ppppppbVar28 = (byte *****)*(*pppppppbVar10)[uVar19];
                  *(*pppppppbVar10)[uVar19] = (byte ****)ppppppbVar28;
                  uVar19 = uVar16;
                  ppppppbVar28 = ppppppbVar46;
                }
              }
              uVar16 = uVar19;
              ppppppbVar46 = ppppppbVar28;
              ppppppbVar27 = (byte ******)*ppppppbVar28;
            }
          }
          else {
            if (ppppppbVar27 <= ppppppbVar28) {
              ppppppbVar28 = (byte ******)
                             ((int)ppppppbVar28 -
                             (int)ppppppbVar27 * ((uint)ppppppbVar28 / (uint)ppppppbVar27));
            }
            (*pppppppbVar10)[(int)ppppppbVar28] = (byte *****)(pppppppbVar10 + 2);
            for (ppppppbVar29 = (byte ******)*ppppppbVar46; ppppppbVar29 != (byte ******)0x0;
                ppppppbVar29 = (byte ******)*ppppppbVar29) {
              ppppppbVar18 = (byte ******)ppppppbVar29[1];
              if (ppppppbVar27 <= ppppppbVar18) {
                ppppppbVar18 = (byte ******)
                               ((int)ppppppbVar18 -
                               (int)ppppppbVar27 * ((uint)ppppppbVar18 / (uint)ppppppbVar27));
              }
              if (ppppppbVar18 != ppppppbVar28) {
                if ((*pppppppbVar10)[(int)ppppppbVar18] == (byte *****)0x0) {
                  (*pppppppbVar10)[(int)ppppppbVar18] = (byte *****)ppppppbVar46;
                }
                else {
                  *ppppppbVar46 = *ppppppbVar29;
                  *ppppppbVar29 = (byte *****)*(*pppppppbVar10)[(int)ppppppbVar18];
                  *(*pppppppbVar10)[(int)ppppppbVar18] = (byte ****)ppppppbVar29;
                  ppppppbVar18 = ppppppbVar28;
                  ppppppbVar29 = ppppppbVar46;
                }
              }
              ppppppbVar46 = ppppppbVar29;
              ppppppbVar28 = ppppppbVar18;
            }
          }
        }
LAB_0c9608ea:
        ppppppbVar46 = pppppppbVar10[1];
LAB_0c9608ee:
        ppppppbVar27 = *pppppppbVar10;
        if (((int)ppppppbVar46 - 1U & (uint)ppppppbVar46) == 0) {
          ppppppbVar57 = (byte ******)((uint)ppppppbVar57 & (int)ppppppbVar46 - 1U);
        }
        else if (ppppppbVar46 <= ppppppbVar57) {
          uStack_c8 = ((int)ppppppbVar57 -
                      (int)ppppppbVar46 * ((uint)ppppppbVar57 / (uint)ppppppbVar46)) * 4;
          goto LAB_0c9602f6;
        }
      }
      else {
        if (((int)ppppppbVar27 - 1U & (uint)ppppppbVar27) != 0) {
          ppppppbVar27 = (byte ******)FUN_0c14b6ec(ppppppbVar27);
        }
        ppppppbVar46 = pppppppbVar10[1];
        if (ppppppbVar46 < ppppppbVar27) {
          if ((byte ******)0x3fffffff < ppppppbVar27) goto LAB_0c960c74;
          ppppppbVar28 = (byte ******)FUN_0c689664((int)ppppppbVar27 << 2);
          ppppppbVar46 = *pppppppbVar10;
          *pppppppbVar10 = ppppppbVar28;
          if (ppppppbVar46 != (byte ******)0x0) goto LAB_0c96083c;
LAB_0c960846:
          uVar32 = 0;
          pppppppbVar10[1] = ppppppbVar27;
          *ppppppbVar28 = (byte *****)0x0;
          if (ppppppbVar27 != (byte ******)0x1) {
            ppppppbVar28 = *pppppppbVar10;
            goto LAB_0c960858;
          }
          ppppppbVar46 = pppppppbVar10[2];
          if (ppppppbVar46 != (byte ******)0x0) {
            ppppppbVar28 = (byte ******)ppppppbVar46[1];
            goto LAB_0c960b38;
          }
          goto LAB_0c9608ea;
        }
LAB_0c960924:
        if (ppppppbVar46 <= ppppppbVar27) goto LAB_0c9608ee;
        fVar58 = (float)FPRoundInt((float)pppppppbVar10[3] / (float)pppppppbVar10[4],0x20,1,0);
        ppppppbVar28 = (byte ******)((uint)(0.0 < fVar58) * (int)fVar58);
        if (((byte ******)0x2 < ppppppbVar46) &&
           (((int)ppppppbVar46 - 1U & (uint)ppppppbVar46) == 0)) {
          if ((byte ******)0x1 < ppppppbVar28) {
            ppppppbVar28 = (byte ******)(1 << (0x20U - LZCOUNT((int)ppppppbVar28 + -1) & 0xff));
            if (ppppppbVar27 < ppppppbVar28) goto LAB_0c960958;
            goto LAB_0c96095c;
          }
          if (ppppppbVar28 <= ppppppbVar27) goto LAB_0c960bb6;
          ppppppbVar27 = (byte ******)0x1;
LAB_0c960964:
          ppppppbVar46 = (byte ******)FUN_0c689664((int)ppppppbVar27 * 4);
          ppppppbVar28 = *pppppppbVar10;
          *pppppppbVar10 = ppppppbVar46;
          if (ppppppbVar28 == (byte ******)0x0) {
            pppppppbVar10[1] = ppppppbVar27;
          }
          else {
            FUN_0c688864(ppppppbVar28,(int)pppppppbVar10[1] << 2);
            ppppppbVar46 = *pppppppbVar10;
            pppppppbVar10[1] = ppppppbVar27;
          }
          *ppppppbVar46 = (byte *****)0x0;
          if (ppppppbVar27 == (byte ******)0x1) {
            ppppppbVar46 = pppppppbVar10[2];
            if (ppppppbVar46 != (byte ******)0x0) {
              uVar32 = 0;
              ppppppbVar28 = (byte ******)ppppppbVar46[1];
LAB_0c960c04:
              (*pppppppbVar10)[(uint)ppppppbVar28 & uVar32] = (byte *****)(pppppppbVar10 + 2);
              uVar16 = (uint)ppppppbVar28 & uVar32;
              ppppppbVar27 = (byte ******)*ppppppbVar46;
              while (ppppppbVar28 = ppppppbVar27, ppppppbVar28 != (byte ******)0x0) {
                uVar19 = (uint)ppppppbVar28[1] & uVar32;
                if (uVar19 != uVar16) {
                  if ((*pppppppbVar10)[uVar19] == (byte *****)0x0) {
                    (*pppppppbVar10)[uVar19] = (byte *****)ppppppbVar46;
                  }
                  else {
                    *ppppppbVar46 = *ppppppbVar28;
                    *ppppppbVar28 = (byte *****)*(*pppppppbVar10)[uVar19];
                    *(*pppppppbVar10)[uVar19] = (byte ****)ppppppbVar28;
                    uVar19 = uVar16;
                    ppppppbVar28 = ppppppbVar46;
                  }
                }
                uVar16 = uVar19;
                ppppppbVar46 = ppppppbVar28;
                ppppppbVar27 = (byte ******)*ppppppbVar28;
              }
            }
          }
          else {
            iVar5 = 4;
            do {
              *(undefined4 *)((int)*pppppppbVar10 + iVar5) = 0;
              iVar5 = iVar5 + 4;
            } while ((int)ppppppbVar27 * 4 != iVar5);
            ppppppbVar46 = pppppppbVar10[2];
            if (ppppppbVar46 != (byte ******)0x0) {
              uVar32 = (int)ppppppbVar27 - 1;
              ppppppbVar28 = (byte ******)ppppppbVar46[1];
              if ((uVar32 & (uint)ppppppbVar27) == 0) goto LAB_0c960c04;
              if (ppppppbVar27 <= ppppppbVar28) {
                ppppppbVar28 = (byte ******)
                               ((int)ppppppbVar28 -
                               (int)ppppppbVar27 * ((uint)ppppppbVar28 / (uint)ppppppbVar27));
              }
              (*pppppppbVar10)[(int)ppppppbVar28] = (byte *****)(pppppppbVar10 + 2);
              for (ppppppbVar29 = (byte ******)*ppppppbVar46; ppppppbVar29 != (byte ******)0x0;
                  ppppppbVar29 = (byte ******)*ppppppbVar29) {
                ppppppbVar18 = (byte ******)ppppppbVar29[1];
                if (ppppppbVar27 <= ppppppbVar18) {
                  ppppppbVar18 = (byte ******)
                                 ((int)ppppppbVar18 -
                                 (int)ppppppbVar27 * ((uint)ppppppbVar18 / (uint)ppppppbVar27));
                }
                if (ppppppbVar18 != ppppppbVar28) {
                  if ((*pppppppbVar10)[(int)ppppppbVar18] == (byte *****)0x0) {
                    (*pppppppbVar10)[(int)ppppppbVar18] = (byte *****)ppppppbVar46;
                  }
                  else {
                    *ppppppbVar46 = *ppppppbVar29;
                    *ppppppbVar29 = (byte *****)*(*pppppppbVar10)[(int)ppppppbVar18];
                    *(*pppppppbVar10)[(int)ppppppbVar18] = (byte ****)ppppppbVar29;
                    ppppppbVar18 = ppppppbVar28;
                    ppppppbVar29 = ppppppbVar46;
                  }
                }
                ppppppbVar46 = ppppppbVar29;
                ppppppbVar28 = ppppppbVar18;
              }
            }
          }
          goto LAB_0c9608ea;
        }
        ppppppbVar28 = (byte ******)FUN_0c14b6ec();
        if (ppppppbVar27 < ppppppbVar28) {
LAB_0c960958:
          ppppppbVar27 = ppppppbVar28;
          if (ppppppbVar46 <= ppppppbVar28) goto LAB_0c9608ea;
LAB_0c96095c:
          if ((byte ******)0x3fffffff < ppppppbVar27) goto LAB_0c960c74;
          goto LAB_0c960964;
        }
LAB_0c960bb6:
        if (ppppppbVar27 != (byte ******)0x0) goto LAB_0c96095c;
        ppppppbVar46 = *pppppppbVar10;
        *pppppppbVar10 = (byte ******)0x0;
        if (ppppppbVar46 == (byte ******)0x0) {
          pppppppbVar10[1] = (byte ******)0x0;
          ppppppbVar27 = (byte ******)0x0;
        }
        else {
          FUN_0c688864(ppppppbVar46,(int)pppppppbVar10[1] << 2);
          ppppppbVar27 = *pppppppbVar10;
          pppppppbVar10[1] = (byte ******)0x0;
        }
        ppppppbVar46 = (byte ******)0x0;
      }
      uStack_c8 = (int)ppppppbVar57 << 2;
    }
LAB_0c9602f6:
    puVar22 = *(undefined4 **)((int)ppppppbVar27 + uStack_c8);
    if (puVar22 == (undefined4 *)0x0) {
      ppppppbVar57 = pppppppbVar10[2];
      pppppppbVar10[2] = ppppppbVar15;
      *ppppppbVar15 = (byte *****)ppppppbVar57;
      *(byte ********)((int)ppppppbVar27 + uStack_c8) = pppppppbVar10 + 2;
      if (*ppppppbVar15 != (byte *****)0x0) {
        ppppppbVar57 = (byte ******)(*ppppppbVar15)[1];
        if (((uint)ppppppbVar46 & (int)ppppppbVar46 - 1U) == 0) {
          ppppppbVar57 = (byte ******)((uint)ppppppbVar57 & (int)ppppppbVar46 - 1U);
        }
        else if (ppppppbVar46 <= ppppppbVar57) {
          ppppppbVar57 = (byte ******)
                         ((int)ppppppbVar57 -
                         (int)ppppppbVar46 * ((uint)ppppppbVar57 / (uint)ppppppbVar46));
        }
        (*pppppppbVar10)[(int)ppppppbVar57] = (byte *****)ppppppbVar15;
      }
    }
    else {
      *ppppppbVar15 = (byte *****)*puVar22;
      *puVar22 = ppppppbVar15;
    }
    pppppppbVar10[3] = (byte ******)((int)pppppppbVar10[3] + 1);
LAB_0c96030a:
    if (pppppbStack_98 != (byte *****)0x0) {
      FUN_0c95f348();
    }
    if ((int)auStack_a8 << 0x1f < 0) {
      FUN_0c688864(pppppbStack_a0,(uint)auStack_a8 & 0xfffffffe);
    }
    if (pppppbStack_b0 != (byte *****)0x0) {
      FUN_0c95f348();
    }
    ppppppbVar46 = pppppppbVar10[1];
    if ((*pbStack_bc & 1) == 0) {
LAB_0c96052c:
      pppppppbVar47 = (byte *******)(pbStack_bc + 1);
      pppbVar48 = (byte ***)(uint)(*pbStack_bc >> 1);
      pppbVar25 = pppbVar48;
      pppppppbVar6 = pppppppbVar47;
      if ((byte ***)0x3 < pppbVar48) goto LAB_0c960344;
LAB_0c960540:
      pppbVar35 = pppbVar48;
      pppbVar25 = pppbVar48;
      pppppppbVar6 = pppppppbVar47;
      if (pppbVar48 != (byte ***)0x2) goto LAB_0c96037c;
LAB_0c96054c:
      pppbVar48 = (byte ***)((uint)pppbVar48 ^ (uint)*(byte *)((int)pppppppbVar47 + 1) << 8);
    }
    else {
LAB_0c960336:
      pppbVar48 = *(byte ****)(pbStack_bc + 4);
      pppppppbVar47 = *(byte ********)(pbStack_bc + 8);
      pppbVar25 = pppbVar48;
      pppppppbVar6 = pppppppbVar47;
      if (pppbVar48 < (byte ***)0x4) goto LAB_0c960540;
LAB_0c960344:
      pppppppbVar47 = (byte *******)((int)pppppppbVar6 + ((uint)(pppbVar25 + -1) & 0xfffffffc) + 4);
      pppppppbVar50 = pppppppbVar6;
      pppbVar48 = pppbVar25;
      do {
        pppppppbVar45 = pppppppbVar50 + 1;
        pppbVar48 = (byte ***)
                    ((int)pppbVar48 * 0x5bd1e995 ^
                    ((int)*pppppppbVar50 * 0x5bd1e995 ^
                    (uint)((int)*pppppppbVar50 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        pppppppbVar50 = pppppppbVar45;
      } while (pppppppbVar45 != pppppppbVar47);
      pppbVar35 = (byte ***)((uint)pppbVar25 & 3);
      if ((byte ***)((uint)pppbVar25 & 3) == (byte ***)0x2) goto LAB_0c96054c;
LAB_0c96037c:
      if (pppbVar35 == (byte ***)0x3) {
        pppbVar48 = (byte ***)
                    ((uint)pppbVar48 ^ (uint)*(byte *)((int)pppppppbVar47 + 2) << 0x10 ^
                    (uint)*(byte *)((int)pppppppbVar47 + 1) << 8);
      }
      else if (pppbVar35 != (byte ***)0x1) goto LAB_0c960390;
    }
    pppbVar48 = (byte ***)(((uint)*(byte *)pppppppbVar47 ^ (uint)pppbVar48) * 0x5bd1e995);
LAB_0c960390:
    if (ppppppbVar46 != (byte ******)0x0) {
      uVar32 = ((uint)pppbVar48 ^ (uint)pppbVar48 >> 0xd) * 0x5bd1e995;
      pbVar21 = (byte *)((int)ppppppbVar46 - 1);
      pbStack_bc = (byte *)((uint)pbVar21 & (uint)ppppppbVar46);
      ppppppbVar57 = (byte ******)(uVar32 ^ uVar32 >> 0xf);
      if (pbStack_bc == (byte *)0x0) {
        ppppppbVar15 = (byte ******)((uint)ppppppbVar57 & (uint)pbVar21);
      }
      else {
        ppppppbVar15 = ppppppbVar57;
        if (ppppppbVar46 <= ppppppbVar57) {
          ppppppbVar15 = (byte ******)
                         ((int)ppppppbVar57 -
                         (int)ppppppbVar46 * ((uint)ppppppbVar57 / (uint)ppppppbVar46));
        }
      }
      if ((*pppppppbVar10)[(int)ppppppbVar15] != (byte *****)0x0) {
        for (ppppbVar40 = *(*pppppppbVar10)[(int)ppppppbVar15]; ppppbVar40 != (byte ****)0x0;
            ppppbVar40 = (byte ****)*ppppbVar40) {
          ppppppbVar27 = (byte ******)ppppbVar40[1];
          if (ppppppbVar57 == ppppppbVar27) {
LAB_0c9603f2:
            uVar32 = (uint)*(byte *)(ppppbVar40 + 2);
            ppppbVar41 = ppppbVar40 + 2;
            if ((int)(uVar32 << 0x1f) < 0) goto LAB_0c9603fe;
LAB_0c96057e:
            if (pppbVar25 == (byte ***)(uVar32 >> 1)) {
              if (pppbVar25 == (byte ***)0x0) goto LAB_0c9605aa;
              pbVar11 = (byte *)((int)pppppppbVar6 + -1);
              ppppbVar30 = ppppbVar41;
              while( true ) {
                ppppbVar30 = (byte ****)((int)ppppbVar30 + 1);
                pbVar11 = pbVar11 + 1;
                if (*(byte *)ppppbVar30 != *pbVar11) break;
                if ((byte *)((int)ppppbVar41 + ((uVar32 >> 1) - (int)ppppbVar30)) == (byte *)0x0)
                goto LAB_0c9605aa;
              }
            }
          }
          else {
            if (pbStack_bc != (byte *)0x0) {
              do {
                if (ppppppbVar46 <= ppppppbVar27) {
                  ppppppbVar27 = (byte ******)
                                 ((int)ppppppbVar27 -
                                 (int)ppppppbVar46 * ((uint)ppppppbVar27 / (uint)ppppppbVar46));
                }
                if (ppppppbVar15 != ppppppbVar27) {
                  return;
                }
                ppppbVar40 = (byte ****)*ppppbVar40;
                if (ppppbVar40 == (byte ****)0x0) {
                  return;
                }
                ppppppbVar27 = (byte ******)ppppbVar40[1];
              } while (ppppppbVar57 != ppppppbVar27);
              goto LAB_0c9603f2;
            }
            do {
              if (ppppppbVar15 != (byte ******)((uint)ppppppbVar27 & (uint)pbVar21)) {
                return;
              }
              ppppbVar40 = (byte ****)*ppppbVar40;
              if (ppppbVar40 == (byte ****)0x0) {
                return;
              }
              ppppppbVar27 = (byte ******)ppppbVar40[1];
            } while (ppppppbVar27 != ppppppbVar57);
            uVar32 = (uint)*(byte *)(ppppbVar40 + 2);
            ppppbVar41 = ppppbVar40 + 2;
            if (-1 < (int)(uVar32 << 0x1f)) goto LAB_0c96057e;
LAB_0c9603fe:
            if ((ppppbVar41[1] == pppbVar25) &&
               (pppppppbStack_c0 = pppppppbVar6,
               iVar5 = FUN_0c130b48(ppppbVar41[2],pppppppbVar6,pppbVar25),
               pppppppbVar6 = pppppppbStack_c0, iVar5 == 0)) {
LAB_0c9605aa:
              piVar12 = *(int **)(iStack_c4 + 8);
              if (piVar12 == (int *)0x0) {
                return;
              }
              ppppbVar40 = ppppbVar40 + 6;
              do {
                ppppbVar34 = (byte ****)ppppbVar41[4];
                ppppbVar36 = ppppbVar40;
                ppppbVar30 = ppppbVar40;
                if (ppppbVar34 != (byte ****)0x0) {
                  pppbVar48 = ppppbVar34[4];
                  do {
                    ppppbVar36 = ppppbVar34;
                    if (piVar12[2] < (int)pppbVar48) {
                      ppppbVar24 = (byte ****)*ppppbVar34;
                      ppppbVar30 = ppppbVar34;
                    }
                    else {
                      if (piVar12[2] <= (int)pppbVar48) {
                        if (*ppppbVar30 != (byte ***)0x0) goto LAB_0c9606c8;
                        break;
                      }
                      ppppbVar24 = (byte ****)ppppbVar34[1];
                      ppppbVar30 = ppppbVar34 + 1;
                    }
                    if (ppppbVar24 == (byte ****)0x0) break;
                    pppbVar48 = ppppbVar24[4];
                    ppppbVar34 = ppppbVar24;
                  } while( true );
                }
                pppbVar48 = (byte ***)FUN_0c689664(0x14);
                ppbVar13 = (byte **)piVar12[2];
                *pppbVar48 = (byte **)0x0;
                pppbVar48[1] = (byte **)0x0;
                pppbVar48[4] = ppbVar13;
                pppbVar48[2] = (byte **)ppppbVar36;
                *ppppbVar30 = pppbVar48;
                pppbVar25 = (byte ***)*ppppbVar41[3];
                if (pppbVar25 != (byte ***)0x0) {
                  ppppbVar41[3] = pppbVar25;
                  pppbVar48 = *ppppbVar30;
                }
                pppbVar35 = ppppbVar41[4];
                bVar55 = pppbVar35 == pppbVar48;
                if (bVar55) {
                  pppbVar25 = (byte ***)0x1;
                }
                uVar20 = SUB41(pppbVar25,0);
                if (!bVar55) {
                  uVar20 = 0;
                }
                *(undefined1 *)(pppbVar48 + 3) = uVar20;
                if (!bVar55) {
                  do {
                    pppbVar25 = (byte ***)pppbVar48[2];
                    if (*(char *)(pppbVar25 + 3) != '\0') break;
                    pppbVar26 = (byte ***)pppbVar25[2];
                    pppbVar7 = (byte ***)*pppbVar26;
                    if (pppbVar25 == pppbVar7) {
                      pppbVar7 = (byte ***)pppbVar26[1];
                      if ((pppbVar7 == (byte ***)0x0) || (*(char *)(pppbVar7 + 3) != '\0')) {
                        if ((byte ***)*pppbVar25 != pppbVar48) {
                          pppbVar48 = (byte ***)pppbVar25[1];
                          ppbVar13 = *pppbVar48;
                          pppbVar25[1] = ppbVar13;
                          if (ppbVar13 != (byte **)0x0) {
                            ppbVar13[2] = (byte *)pppbVar25;
                            pppbVar26 = (byte ***)pppbVar25[2];
                          }
                          pppbVar48[2] = (byte **)pppbVar26;
                          pppbVar35 = (byte ***)*pppbVar26;
                          if (pppbVar25 == pppbVar35) {
                            *pppbVar26 = (byte **)pppbVar48;
                          }
                          if (pppbVar25 != pppbVar35) {
                            pppbVar26[1] = (byte **)pppbVar48;
                          }
                          *pppbVar48 = (byte **)pppbVar25;
                          pppbVar25[2] = (byte **)pppbVar48;
                          pppbVar26 = (byte ***)pppbVar48[2];
                          pppbVar25 = pppbVar48;
                        }
                        *(undefined1 *)(pppbVar25 + 3) = 1;
                        ppbVar14 = *pppbVar26;
                        *(byte *)(pppbVar26 + 3) = 0;
                        ppbVar13 = (byte **)ppbVar14[1];
                        *pppbVar26 = ppbVar13;
                        if (ppbVar13 != (byte **)0x0) {
                          ppbVar13[2] = (byte *)pppbVar26;
                        }
                        ppbVar13 = pppbVar26[2];
                        ppbVar14[2] = (byte *)ppbVar13;
                        pppbVar48 = (byte ***)*ppbVar13;
                        if (pppbVar48 == pppbVar26) {
                          *ppbVar13 = (byte *)ppbVar14;
                        }
                        if (pppbVar48 != pppbVar26) {
                          ppbVar13[1] = (byte *)ppbVar14;
                        }
                        ppbVar14[1] = (byte *)pppbVar26;
                        pppbVar26[2] = ppbVar14;
                        break;
                      }
                    }
                    else if ((pppbVar7 == (byte ***)0x0) || (*(char *)(pppbVar7 + 3) != '\0')) {
                      if ((byte ***)*pppbVar25 == pppbVar48) {
                        ppbVar13 = pppbVar48[1];
                        *pppbVar25 = ppbVar13;
                        if (ppbVar13 != (byte **)0x0) {
                          ppbVar13[2] = (byte *)pppbVar25;
                          pppbVar26 = (byte ***)pppbVar25[2];
                        }
                        pppbVar48[2] = (byte **)pppbVar26;
                        pppbVar35 = (byte ***)*pppbVar26;
                        if (pppbVar25 == pppbVar35) {
                          *pppbVar26 = (byte **)pppbVar48;
                        }
                        if (pppbVar25 != pppbVar35) {
                          pppbVar26[1] = (byte **)pppbVar48;
                        }
                        pppbVar48[1] = (byte **)pppbVar25;
                        pppbVar25[2] = (byte **)pppbVar48;
                        pppbVar26 = (byte ***)pppbVar48[2];
                        pppbVar25 = pppbVar48;
                      }
                      *(undefined1 *)(pppbVar25 + 3) = 1;
                      ppbVar14 = pppbVar26[1];
                      *(byte *)(pppbVar26 + 3) = 0;
                      ppbVar13 = (byte **)*ppbVar14;
                      pppbVar26[1] = ppbVar13;
                      if (ppbVar13 != (byte **)0x0) {
                        ppbVar13[2] = (byte *)pppbVar26;
                      }
                      ppbVar13 = pppbVar26[2];
                      ppbVar14[2] = (byte *)ppbVar13;
                      pppbVar48 = (byte ***)*ppbVar13;
                      if (pppbVar48 == pppbVar26) {
                        *ppbVar13 = (byte *)ppbVar14;
                      }
                      if (pppbVar48 != pppbVar26) {
                        ppbVar13[1] = (byte *)ppbVar14;
                      }
                      *ppbVar14 = (byte *)pppbVar26;
                      pppbVar26[2] = ppbVar14;
                      ppppbVar41[5] = (byte ***)((int)ppppbVar41[5] + 1);
                      goto LAB_0c9606c8;
                    }
                    *(undefined1 *)(pppbVar25 + 3) = 1;
                    *(bool *)(pppbVar26 + 3) = pppbVar35 == pppbVar26;
                    *(undefined1 *)(pppbVar7 + 3) = 1;
                    pppbVar48 = pppbVar26;
                  } while (pppbVar35 != pppbVar26);
                }
                ppppbVar41[5] = (byte ***)((int)ppppbVar41[5] + 1);
LAB_0c9606c8:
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
  }
  auStack_40 = (undefined1  [4])*(byte *******)pbStack_54;
  pppppppbStack_3c = *(byte ********)(pbStack_54 + 4);
  pppppppbStack_38 = *(byte ********)(pbStack_54 + 8);
  pppppppbVar45 = pppppppbVar47;
LAB_0c95f58c:
  pppppppbStack_34 = pppppppbVar45;
  pppppppbStack_30 = pppppppbStack_48;
  ppppppbStack_2c = ppppppbStack_44;
  if (ppppppbStack_44 == (byte ******)0x0) {
    pppppppbStack_68 = (byte *******)&pppppppbStack_30;
    pppppppbStack_34 = (byte *******)&pppppppbStack_30;
  }
  else {
    pppppppbStack_48[2] = (byte ******)&pppppppbStack_30;
    pppppppbStack_68 = (byte *******)&pppppppbStack_30;
    pppppppbStack_4c = pppppppbVar47;
    pppppppbStack_48 = (byte *******)0x0;
    ppppppbStack_44 = (byte ******)0x0;
  }
  bVar55 = ((uint)auStack_40 & 1) == 0;
  bVar1 = auStack_40[0];
  if (bVar55) {
    bVar1 = auStack_40[0] >> 1;
  }
  pppppppbVar6 = pppppppbStack_3c;
  pppppppbVar51 = pppppppbStack_38;
  if (bVar55) {
    pppppppbVar6 = (byte *******)(uint)bVar1;
    pppppppbVar51 = (byte *******)(auStack_40 + 1);
  }
  pppppppbVar10 = pppppppbVar6;
  pppppppbVar47 = pppppppbVar6;
  pppppppbVar50 = pppppppbVar51;
  if ((byte *******)0x3 < pppppppbVar6) {
    pppppppbVar50 =
         (byte *******)((int)pppppppbVar51 + ((uint)(pppppppbVar6 + -1) & 0xfffffffc) + 4);
    pppppppbVar10 = pppppppbVar51;
    do {
      pppppppbVar45 = pppppppbVar10 + 1;
      pppppppbVar47 =
           (byte *******)
           (((int)*pppppppbVar10 * 0x5bd1e995 ^ (uint)((int)*pppppppbVar10 * 0x5bd1e995) >> 0x18) *
            0x5bd1e995 ^ (int)pppppppbVar47 * 0x5bd1e995);
      pppppppbVar10 = pppppppbVar45;
    } while (pppppppbVar45 != pppppppbVar50);
    pppppppbVar10 = (byte *******)((uint)pppppppbVar6 & 3);
  }
  if (pppppppbVar10 == (byte *******)0x2) {
LAB_0c95fc18:
    pppppppbVar47 =
         (byte *******)((uint)pppppppbVar47 ^ (uint)*(byte *)((int)pppppppbVar50 + 1) << 8);
LAB_0c95f60c:
    pppppppbVar10 = (byte *******)((uint)*(byte *)pppppppbVar50 ^ (uint)pppppppbVar47);
    pppppppbVar47 = (byte *******)((int)pppppppbVar10 * 0x5bd1e995);
  }
  else {
    if (pppppppbVar10 == (byte *******)0x3) {
      pppppppbVar47 =
           (byte *******)((uint)pppppppbVar47 ^ (uint)*(byte *)((int)pppppppbVar50 + 2) << 0x10);
      goto LAB_0c95fc18;
    }
    if (pppppppbVar10 == (byte *******)0x1) goto LAB_0c95f60c;
  }
  pppppppbVar50 = (byte *******)param_3[1];
  uVar32 = ((uint)pppppppbVar47 ^ (uint)pppppppbVar47 >> 0xd) * 0x5bd1e995;
  pppppppbVar47 = (byte *******)(uVar32 ^ uVar32 >> 0xf);
  if (pppppppbVar50 == (byte *******)0x0) {
    pppppppbStack_60 = (byte *******)0x0;
  }
  else {
    pbVar21 = (byte *)((int)pppppppbVar50 + -1);
    pppppppbStack_64 = (byte *******)((uint)pppppppbVar50 & (uint)pbVar21);
    if ((byte *******)((uint)pppppppbVar50 & (uint)pbVar21) == (byte *******)0x0) {
      unaff_r10 = (byte *******)((uint)pppppppbVar47 & (uint)pbVar21);
    }
    else {
      unaff_r10 = pppppppbVar47;
      if (pppppppbVar50 <= pppppppbVar47) {
        unaff_r10 = (byte *******)
                    ((int)pppppppbVar47 -
                    (int)pppppppbVar50 * ((uint)pppppppbVar47 / (uint)pppppppbVar50));
      }
    }
    pppppppbVar10 = (byte *******)((int)unaff_r10 << 2);
    pppppppbStack_60 = pppppppbVar10;
    if (((*param_3)[(int)unaff_r10] != (byte *****)0x0) &&
       (ppppbVar40 = *(*param_3)[(int)unaff_r10], ppppbVar40 != (byte ****)0x0)) {
      pppppppbStack_58 = param_3;
      do {
        pppppppbVar45 = (byte *******)ppppbVar40[1];
        param_3 = pppppppbStack_58;
        if (pppppppbVar47 == pppppppbVar45) {
LAB_0c95f682:
          uVar32 = (uint)*(byte *)(ppppbVar40 + 2);
          ppppbVar41 = ppppbVar40 + 2;
          if ((int)(uVar32 << 0x1f) < 0) goto LAB_0c95f68e;
LAB_0c95fb98:
          if (pppppppbVar6 == (byte *******)(uVar32 >> 1)) {
            if (pppppppbVar6 == (byte *******)0x0) goto LAB_0c95f746;
            pbVar11 = (byte *)((int)pppppppbVar51 + -1);
            ppppbVar30 = ppppbVar41;
            while( true ) {
              ppppbVar30 = (byte ****)((int)ppppbVar30 + 1);
              pbVar11 = pbVar11 + 1;
              pppppppbVar10 = (byte *******)(uint)*pbVar11;
              if ((byte *******)(uint)*(byte *)ppppbVar30 != pppppppbVar10) break;
              if ((byte *)((int)ppppbVar41 + ((uVar32 >> 1) - (int)ppppbVar30)) == (byte *)0x0)
              goto LAB_0c95f746;
            }
          }
        }
        else {
          pppppppbVar10 = pppppppbStack_64;
          if (pppppppbStack_64 != (byte *******)0x0) {
            do {
              if (pppppppbVar50 <= pppppppbVar45) {
                pppppppbVar10 = (byte *******)((uint)pppppppbVar45 / (uint)pppppppbVar50);
                pppppppbVar45 =
                     (byte *******)((int)pppppppbVar45 - (int)pppppppbVar50 * (int)pppppppbVar10);
              }
              if ((unaff_r10 != pppppppbVar45) ||
                 (ppppbVar40 = (byte ****)*ppppbVar40, ppppbVar40 == (byte ****)0x0))
              goto LAB_0c95f6b0;
              pppppppbVar45 = (byte *******)ppppbVar40[1];
            } while (pppppppbVar47 != pppppppbVar45);
            goto LAB_0c95f682;
          }
          do {
            if ((unaff_r10 != (byte *******)((uint)pppppppbVar45 & (uint)pbVar21)) ||
               (ppppbVar40 = (byte ****)*ppppbVar40, ppppbVar40 == (byte ****)0x0))
            goto LAB_0c95f6b0;
            pppppppbVar45 = (byte *******)ppppbVar40[1];
          } while (pppppppbVar47 != pppppppbVar45);
          uVar32 = (uint)*(byte *)(ppppbVar40 + 2);
          ppppbVar41 = ppppbVar40 + 2;
          if (-1 < (int)(uVar32 << 0x1f)) goto LAB_0c95fb98;
LAB_0c95f68e:
          if (((byte *******)ppppbVar41[1] == pppppppbVar6) &&
             (pppppppbVar10 = pppppppbVar6, iVar5 = FUN_0c130b48(ppppbVar41[2],pppppppbVar51),
             param_3 = pppppppbStack_58, iVar5 == 0)) goto LAB_0c95f746;
        }
        ppppbVar40 = (byte ****)*ppppbVar40;
        param_3 = pppppppbStack_58;
      } while (ppppbVar40 != (byte ****)0x0);
    }
  }
LAB_0c95f6b0:
  pppppppbVar39 = (byte *******)FUN_0c689664(0x20);
  pppppppbVar6 = pppppppbStack_38;
  auVar3 = auStack_40;
  if (pppppppbVar39 + 2 != (byte *******)0x0) {
    pppppppbVar39[5] = (byte ******)pppppppbStack_34;
    pppppppbVar39[6] = (byte ******)pppppppbStack_30;
    pppppppbVar39[7] = ppppppbStack_2c;
    auStack_40 = (undefined1  [4])0x0;
    pppppppbVar39[2] = (byte ******)auVar3;
    pppppppbVar39[3] = (byte ******)pppppppbStack_3c;
    pppppppbVar39[4] = (byte ******)pppppppbStack_38;
    pppppppbStack_3c = (byte *******)0x0;
    pppppppbStack_38 = (byte *******)0x0;
    unaff_r10 = pppppppbStack_30;
    if (ppppppbStack_2c == (byte ******)0x0) {
      pppppppbVar39[5] = (byte ******)(pppppppbVar39 + 6);
      pppppppbVar10 = pppppppbVar39 + 6;
    }
    else {
      pppppppbStack_30[2] = (byte ******)(pppppppbVar39 + 6);
      pppppppbStack_34 = pppppppbStack_68;
      ppppppbStack_2c = (byte ******)0x0;
      pppppppbStack_30 = (byte *******)0x0;
      pppppppbVar10 = pppppppbVar6;
    }
  }
  ppppppbVar57 = param_3[4];
  fVar59 = (float)((int)param_3[3] + 1);
  fVar58 = (float)pppppppbVar50 * (float)ppppppbVar57;
  pppppppbVar39[1] = (byte ******)pppppppbVar47;
  *pppppppbVar39 = (byte ******)0x0;
  if (fVar59 == fVar58 || fVar59 < fVar58 != (NAN(fVar59) || NAN(fVar58))) {
    if (pppppppbVar50 == (byte *******)0x0) {
      pppppppbVar45 = (byte *******)0x1;
      goto LAB_0c95fc30;
    }
    ppppppbVar57 = *param_3;
  }
  else {
    pppppppbVar45 = (byte *******)((int)pppppppbVar50 * 2);
    if (pppppppbVar50 < (byte *******)0x3) {
      pppppppbVar45 = (byte *******)((int)pppppppbVar45 + 1);
    }
    else if (((uint)((int)pppppppbVar50 + -1) & (uint)pppppppbVar50) != 0) {
      pppppppbVar45 = (byte *******)((int)pppppppbVar45 + 1);
    }
LAB_0c95fc30:
    fVar58 = (float)FPRoundInt(fVar59 / (float)ppppppbVar57,0x20,1,0);
    pppppppbVar6 = (byte *******)((uint)(0.0 < fVar58) * (int)fVar58);
    if (pppppppbVar6 < pppppppbVar45) {
      pppppppbVar6 = pppppppbVar45;
    }
    if (pppppppbVar6 == (byte *******)0x1) {
      pppppppbVar50 = (byte *******)param_3[1];
      if ((byte *******)0x1 < pppppppbVar50) {
        pppppppbVar6 = (byte *******)0x2;
        goto LAB_0c95fd60;
      }
      ppppppbVar15 = (byte ******)FUN_0c689664(8);
      ppppppbVar57 = *param_3;
      *param_3 = ppppppbVar15;
      if (ppppppbVar57 != (byte ******)0x0) {
        pppppppbVar6 = (byte *******)0x2;
LAB_0c95fc78:
        FUN_0c688864(ppppppbVar57,(int)param_3[1] << 2);
        ppppppbVar15 = *param_3;
        goto LAB_0c95fc82;
      }
      pppppppbVar6 = (byte *******)0x2;
      *ppppppbVar15 = (byte *****)0x0;
      param_3[1] = (byte ******)0x2;
LAB_0c95fc94:
      iVar5 = 4;
      while( true ) {
        *(undefined4 *)((int)ppppppbVar15 + iVar5) = 0;
        iVar5 = iVar5 + 4;
        if ((int)pppppppbVar6 * 4 == iVar5) break;
        ppppppbVar15 = *param_3;
      }
      ppppppbVar57 = param_3[2];
      if (ppppppbVar57 != (byte ******)0x0) {
        pbVar21 = (byte *)((int)pppppppbVar6 + -1);
        pppppppbVar50 = (byte *******)ppppppbVar57[1];
        if (((uint)pbVar21 & (uint)pppppppbVar6) == 0) {
LAB_0c95ff74:
          (*param_3)[(uint)pppppppbVar50 & (uint)pbVar21] = (byte *****)(param_3 + 2);
          uVar32 = (uint)pppppppbVar50 & (uint)pbVar21;
          ppppppbVar15 = (byte ******)*ppppppbVar57;
          while (ppppppbVar46 = ppppppbVar15, ppppppbVar46 != (byte ******)0x0) {
            uVar16 = (uint)ppppppbVar46[1] & (uint)pbVar21;
            if (uVar16 != uVar32) {
              if ((*param_3)[uVar16] == (byte *****)0x0) {
                (*param_3)[uVar16] = (byte *****)ppppppbVar57;
              }
              else {
                *ppppppbVar57 = *ppppppbVar46;
                *ppppppbVar46 = (byte *****)*(*param_3)[uVar16];
                *(*param_3)[uVar16] = (byte ****)ppppppbVar46;
                uVar16 = uVar32;
                ppppppbVar46 = ppppppbVar57;
              }
            }
            uVar32 = uVar16;
            ppppppbVar57 = ppppppbVar46;
            ppppppbVar15 = (byte ******)*ppppppbVar46;
          }
        }
        else {
          if (pppppppbVar6 <= pppppppbVar50) {
            pppppppbVar50 =
                 (byte *******)
                 ((int)pppppppbVar50 -
                 (int)pppppppbVar6 * ((uint)pppppppbVar50 / (uint)pppppppbVar6));
          }
          (*param_3)[(int)pppppppbVar50] = (byte *****)(param_3 + 2);
          for (ppppppbVar15 = (byte ******)*ppppppbVar57; ppppppbVar15 != (byte ******)0x0;
              ppppppbVar15 = (byte ******)*ppppppbVar15) {
            pppppppbVar10 = (byte *******)ppppppbVar15[1];
            if (pppppppbVar6 <= pppppppbVar10) {
              pppppppbVar10 =
                   (byte *******)
                   ((int)pppppppbVar10 -
                   (int)pppppppbVar6 * ((uint)pppppppbVar10 / (uint)pppppppbVar6));
            }
            if (pppppppbVar10 != pppppppbVar50) {
              if ((*param_3)[(int)pppppppbVar10] == (byte *****)0x0) {
                (*param_3)[(int)pppppppbVar10] = (byte *****)ppppppbVar57;
              }
              else {
                *ppppppbVar57 = *ppppppbVar15;
                *ppppppbVar15 = (byte *****)*(*param_3)[(int)pppppppbVar10];
                *(*param_3)[(int)pppppppbVar10] = (byte ****)ppppppbVar15;
                pppppppbVar10 = pppppppbVar50;
                ppppppbVar15 = ppppppbVar57;
              }
            }
            ppppppbVar57 = ppppppbVar15;
            pppppppbVar50 = pppppppbVar10;
          }
        }
      }
LAB_0c95fd26:
      pppppppbVar50 = (byte *******)param_3[1];
LAB_0c95fd2a:
      ppppppbVar57 = *param_3;
      if (((uint)((int)pppppppbVar50 + -1) & (uint)pppppppbVar50) == 0) {
        pppppppbVar47 = (byte *******)((uint)pppppppbVar47 & (uint)((int)pppppppbVar50 + -1));
      }
      else if (pppppppbVar50 <= pppppppbVar47) {
        pppppppbStack_60 =
             (byte *******)
             (((int)pppppppbVar47 - (int)pppppppbVar50 * ((uint)pppppppbVar47 / (uint)pppppppbVar50)
              ) * 4);
        goto LAB_0c95f732;
      }
    }
    else {
      if (((uint)((int)pppppppbVar6 + -1) & (uint)pppppppbVar6) != 0) {
        pppppppbVar6 = (byte *******)FUN_0c14b6ec(pppppppbVar6);
      }
      pppppppbVar50 = (byte *******)param_3[1];
      if (pppppppbVar50 < pppppppbVar6) {
        if ((byte *******)0x3fffffff < pppppppbVar6) goto LAB_0c9600b0;
        ppppppbVar15 = (byte ******)FUN_0c689664((int)pppppppbVar6 << 2);
        ppppppbVar57 = *param_3;
        *param_3 = ppppppbVar15;
        if (ppppppbVar57 != (byte ******)0x0) goto LAB_0c95fc78;
LAB_0c95fc82:
        pbVar21 = (byte *)0x0;
        param_3[1] = (byte ******)pppppppbVar6;
        *ppppppbVar15 = (byte *****)0x0;
        if (pppppppbVar6 != (byte *******)0x1) {
          ppppppbVar15 = *param_3;
          goto LAB_0c95fc94;
        }
        ppppppbVar57 = param_3[2];
        if (ppppppbVar57 != (byte ******)0x0) {
          pppppppbVar50 = (byte *******)ppppppbVar57[1];
          goto LAB_0c95ff74;
        }
        goto LAB_0c95fd26;
      }
LAB_0c95fd60:
      if (pppppppbVar50 <= pppppppbVar6) goto LAB_0c95fd2a;
      fVar58 = (float)FPRoundInt((float)param_3[3] / (float)param_3[4],0x20,1,0);
      pppppppbVar45 = (byte *******)((uint)(0.0 < fVar58) * (int)fVar58);
      unaff_r10 = pppppppbVar6;
      if (((byte *******)0x2 < pppppppbVar50) &&
         (((uint)((int)pppppppbVar50 + -1) & (uint)pppppppbVar50) == 0)) {
        if ((byte *******)0x1 < pppppppbVar45) {
          pppppppbVar45 =
               (byte *******)(1 << (0x20U - LZCOUNT((byte *)((int)pppppppbVar45 + -1)) & 0xff));
          if (pppppppbVar6 < pppppppbVar45) goto LAB_0c95fd94;
          goto LAB_0c95fd98;
        }
        if (pppppppbVar45 <= pppppppbVar6) goto LAB_0c95fff2;
        unaff_r10 = (byte *******)0x1;
LAB_0c95fda0:
        ppppppbVar57 = (byte ******)FUN_0c689664((int)unaff_r10 * 4);
        ppppppbVar15 = *param_3;
        *param_3 = ppppppbVar57;
        if (ppppppbVar15 == (byte ******)0x0) {
          param_3[1] = (byte ******)unaff_r10;
        }
        else {
          FUN_0c688864(ppppppbVar15,(int)param_3[1] << 2);
          ppppppbVar57 = *param_3;
          param_3[1] = (byte ******)unaff_r10;
        }
        *ppppppbVar57 = (byte *****)0x0;
        if (unaff_r10 == (byte *******)0x1) {
          ppppppbVar57 = param_3[2];
          if (ppppppbVar57 != (byte ******)0x0) {
            pbVar21 = (byte *)0x0;
            pppppppbVar6 = (byte *******)ppppppbVar57[1];
LAB_0c960040:
            (*param_3)[(uint)pppppppbVar6 & (uint)pbVar21] = (byte *****)(param_3 + 2);
            uVar32 = (uint)pppppppbVar6 & (uint)pbVar21;
            ppppppbVar15 = (byte ******)*ppppppbVar57;
            while (ppppppbVar46 = ppppppbVar15, ppppppbVar46 != (byte ******)0x0) {
              uVar16 = (uint)ppppppbVar46[1] & (uint)pbVar21;
              if (uVar16 != uVar32) {
                if ((*param_3)[uVar16] == (byte *****)0x0) {
                  (*param_3)[uVar16] = (byte *****)ppppppbVar57;
                }
                else {
                  *ppppppbVar57 = *ppppppbVar46;
                  *ppppppbVar46 = (byte *****)*(*param_3)[uVar16];
                  *(*param_3)[uVar16] = (byte ****)ppppppbVar46;
                  uVar16 = uVar32;
                  ppppppbVar46 = ppppppbVar57;
                }
              }
              uVar32 = uVar16;
              ppppppbVar57 = ppppppbVar46;
              ppppppbVar15 = (byte ******)*ppppppbVar46;
            }
          }
        }
        else {
          iVar5 = 4;
          do {
            *(undefined4 *)((int)*param_3 + iVar5) = 0;
            iVar5 = iVar5 + 4;
          } while ((int)unaff_r10 * 4 != iVar5);
          ppppppbVar57 = param_3[2];
          if (ppppppbVar57 != (byte ******)0x0) {
            pbVar21 = (byte *)((int)unaff_r10 + -1);
            pppppppbVar6 = (byte *******)ppppppbVar57[1];
            if (((uint)pbVar21 & (uint)unaff_r10) == 0) goto LAB_0c960040;
            if (unaff_r10 <= pppppppbVar6) {
              pppppppbVar6 = (byte *******)
                             ((int)pppppppbVar6 -
                             (int)unaff_r10 * ((uint)pppppppbVar6 / (uint)unaff_r10));
            }
            (*param_3)[(int)pppppppbVar6] = (byte *****)(param_3 + 2);
            for (ppppppbVar15 = (byte ******)*ppppppbVar57; ppppppbVar15 != (byte ******)0x0;
                ppppppbVar15 = (byte ******)*ppppppbVar15) {
              pppppppbVar50 = (byte *******)ppppppbVar15[1];
              if (unaff_r10 <= pppppppbVar50) {
                pppppppbVar50 =
                     (byte *******)
                     ((int)pppppppbVar50 - (int)unaff_r10 * ((uint)pppppppbVar50 / (uint)unaff_r10))
                ;
              }
              if (pppppppbVar50 != pppppppbVar6) {
                if ((*param_3)[(int)pppppppbVar50] == (byte *****)0x0) {
                  (*param_3)[(int)pppppppbVar50] = (byte *****)ppppppbVar57;
                }
                else {
                  *ppppppbVar57 = *ppppppbVar15;
                  *ppppppbVar15 = (byte *****)*(*param_3)[(int)pppppppbVar50];
                  *(*param_3)[(int)pppppppbVar50] = (byte ****)ppppppbVar15;
                  pppppppbVar50 = pppppppbVar6;
                  ppppppbVar15 = ppppppbVar57;
                }
              }
              ppppppbVar57 = ppppppbVar15;
              pppppppbVar6 = pppppppbVar50;
            }
          }
        }
        goto LAB_0c95fd26;
      }
      pppppppbVar45 = (byte *******)FUN_0c14b6ec();
      if (pppppppbVar6 < pppppppbVar45) {
LAB_0c95fd94:
        unaff_r10 = pppppppbVar45;
        if (pppppppbVar50 <= pppppppbVar45) goto LAB_0c95fd26;
LAB_0c95fd98:
        if ((byte *******)0x3fffffff < unaff_r10) goto LAB_0c9600b0;
        goto LAB_0c95fda0;
      }
LAB_0c95fff2:
      if (pppppppbVar6 != (byte *******)0x0) goto LAB_0c95fd98;
      ppppppbVar57 = *param_3;
      *param_3 = (byte ******)0x0;
      if (ppppppbVar57 == (byte ******)0x0) {
        param_3[1] = (byte ******)0x0;
        ppppppbVar57 = (byte ******)0x0;
      }
      else {
        FUN_0c688864(ppppppbVar57,(int)param_3[1] << 2);
        ppppppbVar57 = *param_3;
        param_3[1] = (byte ******)0x0;
      }
      pppppppbVar50 = (byte *******)0x0;
    }
    pppppppbStack_60 = (byte *******)((int)pppppppbVar47 << 2);
  }
LAB_0c95f732:
  puVar22 = *(undefined4 **)((int)pppppppbStack_60 + (int)ppppppbVar57);
  if (puVar22 == (undefined4 *)0x0) {
    ppppppbVar15 = param_3[2];
    param_3[2] = (byte ******)pppppppbVar39;
    *pppppppbVar39 = ppppppbVar15;
    *(byte ********)((int)pppppppbStack_60 + (int)ppppppbVar57) = param_3 + 2;
    if (*pppppppbVar39 != (byte ******)0x0) {
      pppppppbVar6 = (byte *******)(*pppppppbVar39)[1];
      if (((uint)pppppppbVar50 & (uint)((int)pppppppbVar50 + -1)) == 0) {
        pppppppbVar6 = (byte *******)((uint)pppppppbVar6 & (uint)((int)pppppppbVar50 + -1));
      }
      else if (pppppppbVar50 <= pppppppbVar6) {
        pppppppbVar6 = (byte *******)
                       ((int)pppppppbVar6 -
                       (int)pppppppbVar50 * ((uint)pppppppbVar6 / (uint)pppppppbVar50));
      }
      (*param_3)[(int)pppppppbVar6] = (byte *****)pppppppbVar39;
    }
  }
  else {
    *pppppppbVar39 = (byte ******)*puVar22;
    *puVar22 = pppppppbVar39;
  }
  param_3[3] = (byte ******)((int)param_3[3] + 1);
LAB_0c95f746:
  if (pppppppbStack_30 != (byte *******)0x0) {
    FUN_0c95f348();
  }
  if ((int)auStack_40 << 0x1f < 0) {
    FUN_0c688864(pppppppbStack_38,(uint)auStack_40 & 0xfffffffe);
  }
  if (pppppppbStack_48 != (byte *******)0x0) {
    FUN_0c95f348();
  }
  pppppppbVar45 = (byte *******)param_3[1];
  if ((*pbStack_54 & 1) == 0) {
LAB_0c95f968:
    pppppppbVar47 = (byte *******)(pbStack_54 + 1);
    pppbVar48 = (byte ***)(uint)(*pbStack_54 >> 1);
    pppbVar25 = pppbVar48;
    pppppppbVar6 = pppppppbVar47;
    if ((byte ***)0x3 < pppbVar48) goto LAB_0c95f780;
LAB_0c95f97c:
    pppbVar35 = pppbVar48;
    pppbVar25 = pppbVar48;
    pppppppbVar6 = pppppppbVar47;
    if (pppbVar48 != (byte ***)0x2) goto LAB_0c95f7b8;
LAB_0c95f988:
    pppbVar48 = (byte ***)((uint)pppbVar48 ^ (uint)*(byte *)((int)pppppppbVar47 + 1) << 8);
  }
  else {
LAB_0c95f772:
    pppbVar48 = *(byte ****)(pbStack_54 + 4);
    pppppppbVar47 = *(byte ********)(pbStack_54 + 8);
    pppbVar25 = pppbVar48;
    pppppppbVar6 = pppppppbVar47;
    if (pppbVar48 < (byte ***)0x4) goto LAB_0c95f97c;
LAB_0c95f780:
    pppppppbVar47 = (byte *******)((int)pppppppbVar6 + ((uint)(pppbVar25 + -1) & 0xfffffffc) + 4);
    pppppppbVar50 = pppppppbVar6;
    pppbVar48 = pppbVar25;
    do {
      pppppppbVar10 = pppppppbVar50 + 1;
      pppbVar48 = (byte ***)
                  ((int)pppbVar48 * 0x5bd1e995 ^
                  ((int)*pppppppbVar50 * 0x5bd1e995 ^
                  (uint)((int)*pppppppbVar50 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
      pppppppbVar50 = pppppppbVar10;
    } while (pppppppbVar10 != pppppppbVar47);
    pppbVar35 = (byte ***)((uint)pppbVar25 & 3);
    if ((byte ***)((uint)pppbVar25 & 3) == (byte ***)0x2) goto LAB_0c95f988;
LAB_0c95f7b8:
    if (pppbVar35 == (byte ***)0x3) {
      pppbVar48 = (byte ***)
                  ((uint)pppbVar48 ^ (uint)*(byte *)((int)pppppppbVar47 + 2) << 0x10 ^
                  (uint)*(byte *)((int)pppppppbVar47 + 1) << 8);
    }
    else if (pppbVar35 != (byte ***)0x1) goto LAB_0c95f7cc;
  }
  pppbVar48 = (byte ***)(((uint)*(byte *)pppppppbVar47 ^ (uint)pppbVar48) * 0x5bd1e995);
LAB_0c95f7cc:
  if (pppppppbVar45 != (byte *******)0x0) {
    uVar32 = ((uint)pppbVar48 ^ (uint)pppbVar48 >> 0xd) * 0x5bd1e995;
    pbVar21 = (byte *)((int)pppppppbVar45 + -1);
    pbStack_54 = (byte *)((uint)pbVar21 & (uint)pppppppbVar45);
    pppppppbVar47 = (byte *******)(uVar32 ^ uVar32 >> 0xf);
    if (pbStack_54 == (byte *)0x0) {
      pppppppbVar50 = (byte *******)((uint)pppppppbVar47 & (uint)pbVar21);
    }
    else {
      pppppppbVar50 = pppppppbVar47;
      if (pppppppbVar45 <= pppppppbVar47) {
        pppppppbVar50 =
             (byte *******)
             ((int)pppppppbVar47 - (int)pppppppbVar45 * ((uint)pppppppbVar47 / (uint)pppppppbVar45))
        ;
      }
    }
    if ((*param_3)[(int)pppppppbVar50] != (byte *****)0x0) {
      for (ppppbVar40 = *(*param_3)[(int)pppppppbVar50]; ppppbVar40 != (byte ****)0x0;
          ppppbVar40 = (byte ****)*ppppbVar40) {
        pppppppbVar10 = (byte *******)ppppbVar40[1];
        if (pppppppbVar47 == pppppppbVar10) {
LAB_0c95f82e:
          uVar32 = (uint)*(byte *)(ppppbVar40 + 2);
          ppppbVar41 = ppppbVar40 + 2;
          if ((int)(uVar32 << 0x1f) < 0) goto LAB_0c95f83a;
LAB_0c95f9ba:
          if (pppbVar25 == (byte ***)(uVar32 >> 1)) {
            if (pppbVar25 == (byte ***)0x0) goto LAB_0c95f9e6;
            pbVar11 = (byte *)((int)pppppppbVar6 + -1);
            ppppbVar30 = ppppbVar41;
            while( true ) {
              ppppbVar30 = (byte ****)((int)ppppbVar30 + 1);
              pbVar11 = pbVar11 + 1;
              if (*(byte *)ppppbVar30 != *pbVar11) break;
              if ((byte *)((int)ppppbVar41 + ((uVar32 >> 1) - (int)ppppbVar30)) == (byte *)0x0)
              goto LAB_0c95f9e6;
            }
          }
        }
        else {
          if (pbStack_54 != (byte *)0x0) {
            do {
              if (pppppppbVar45 <= pppppppbVar10) {
                pppppppbVar10 =
                     (byte *******)
                     ((int)pppppppbVar10 -
                     (int)pppppppbVar45 * ((uint)pppppppbVar10 / (uint)pppppppbVar45));
              }
              if (pppppppbVar50 != pppppppbVar10) {
                return;
              }
              ppppbVar40 = (byte ****)*ppppbVar40;
              if (ppppbVar40 == (byte ****)0x0) {
                return;
              }
              pppppppbVar10 = (byte *******)ppppbVar40[1];
            } while (pppppppbVar47 != pppppppbVar10);
            goto LAB_0c95f82e;
          }
          do {
            if (pppppppbVar50 != (byte *******)((uint)pppppppbVar10 & (uint)pbVar21)) {
              return;
            }
            ppppbVar40 = (byte ****)*ppppbVar40;
            if (ppppbVar40 == (byte ****)0x0) {
              return;
            }
            pppppppbVar10 = (byte *******)ppppbVar40[1];
          } while (pppppppbVar10 != pppppppbVar47);
          uVar32 = (uint)*(byte *)(ppppbVar40 + 2);
          ppppbVar41 = ppppbVar40 + 2;
          if (-1 < (int)(uVar32 << 0x1f)) goto LAB_0c95f9ba;
LAB_0c95f83a:
          if ((ppppbVar41[1] == pppbVar25) &&
             (pppppppbStack_58 = pppppppbVar6,
             iVar5 = FUN_0c130b48(ppppbVar41[2],pppppppbVar6,pppbVar25),
             pppppppbVar6 = pppppppbStack_58, iVar5 == 0)) {
LAB_0c95f9e6:
            piVar12 = *(int **)(iStack_5c + 8);
            if (piVar12 == (int *)0x0) {
              return;
            }
            ppppbVar40 = ppppbVar40 + 6;
            do {
              ppppbVar34 = (byte ****)ppppbVar41[4];
              ppppbVar36 = ppppbVar40;
              ppppbVar30 = ppppbVar40;
              if (ppppbVar34 != (byte ****)0x0) {
                pppbVar48 = ppppbVar34[4];
                do {
                  ppppbVar36 = ppppbVar34;
                  if (piVar12[2] < (int)pppbVar48) {
                    ppppbVar24 = (byte ****)*ppppbVar34;
                    ppppbVar30 = ppppbVar34;
                  }
                  else {
                    if (piVar12[2] <= (int)pppbVar48) {
                      if (*ppppbVar30 != (byte ***)0x0) goto LAB_0c95fb04;
                      break;
                    }
                    ppppbVar24 = (byte ****)ppppbVar34[1];
                    ppppbVar30 = ppppbVar34 + 1;
                  }
                  if (ppppbVar24 == (byte ****)0x0) break;
                  pppbVar48 = ppppbVar24[4];
                  ppppbVar34 = ppppbVar24;
                } while( true );
              }
              pppbVar48 = (byte ***)FUN_0c689664(0x14);
              ppbVar13 = (byte **)piVar12[2];
              *pppbVar48 = (byte **)0x0;
              pppbVar48[1] = (byte **)0x0;
              pppbVar48[4] = ppbVar13;
              pppbVar48[2] = (byte **)ppppbVar36;
              *ppppbVar30 = pppbVar48;
              pppbVar25 = (byte ***)*ppppbVar41[3];
              if (pppbVar25 != (byte ***)0x0) {
                ppppbVar41[3] = pppbVar25;
                pppbVar48 = *ppppbVar30;
              }
              pppbVar35 = ppppbVar41[4];
              bVar55 = pppbVar35 == pppbVar48;
              if (bVar55) {
                pppbVar25 = (byte ***)0x1;
              }
              uVar20 = SUB41(pppbVar25,0);
              if (!bVar55) {
                uVar20 = 0;
              }
              *(undefined1 *)(pppbVar48 + 3) = uVar20;
              if (!bVar55) {
                do {
                  pppbVar25 = (byte ***)pppbVar48[2];
                  if (*(char *)(pppbVar25 + 3) != '\0') break;
                  pppbVar26 = (byte ***)pppbVar25[2];
                  pppbVar7 = (byte ***)*pppbVar26;
                  if (pppbVar25 == pppbVar7) {
                    pppbVar7 = (byte ***)pppbVar26[1];
                    if ((pppbVar7 == (byte ***)0x0) || (*(char *)(pppbVar7 + 3) != '\0')) {
                      if ((byte ***)*pppbVar25 != pppbVar48) {
                        pppbVar48 = (byte ***)pppbVar25[1];
                        ppbVar13 = *pppbVar48;
                        pppbVar25[1] = ppbVar13;
                        if (ppbVar13 != (byte **)0x0) {
                          ppbVar13[2] = (byte *)pppbVar25;
                          pppbVar26 = (byte ***)pppbVar25[2];
                        }
                        pppbVar48[2] = (byte **)pppbVar26;
                        pppbVar35 = (byte ***)*pppbVar26;
                        if (pppbVar25 == pppbVar35) {
                          *pppbVar26 = (byte **)pppbVar48;
                        }
                        if (pppbVar25 != pppbVar35) {
                          pppbVar26[1] = (byte **)pppbVar48;
                        }
                        *pppbVar48 = (byte **)pppbVar25;
                        pppbVar25[2] = (byte **)pppbVar48;
                        pppbVar26 = (byte ***)pppbVar48[2];
                        pppbVar25 = pppbVar48;
                      }
                      *(undefined1 *)(pppbVar25 + 3) = 1;
                      ppbVar14 = *pppbVar26;
                      *(byte *)(pppbVar26 + 3) = 0;
                      ppbVar13 = (byte **)ppbVar14[1];
                      *pppbVar26 = ppbVar13;
                      if (ppbVar13 != (byte **)0x0) {
                        ppbVar13[2] = (byte *)pppbVar26;
                      }
                      ppbVar13 = pppbVar26[2];
                      ppbVar14[2] = (byte *)ppbVar13;
                      pppbVar48 = (byte ***)*ppbVar13;
                      if (pppbVar48 == pppbVar26) {
                        *ppbVar13 = (byte *)ppbVar14;
                      }
                      if (pppbVar48 != pppbVar26) {
                        ppbVar13[1] = (byte *)ppbVar14;
                      }
                      ppbVar14[1] = (byte *)pppbVar26;
                      pppbVar26[2] = ppbVar14;
                      break;
                    }
                  }
                  else if ((pppbVar7 == (byte ***)0x0) || (*(char *)(pppbVar7 + 3) != '\0')) {
                    if ((byte ***)*pppbVar25 == pppbVar48) {
                      ppbVar13 = pppbVar48[1];
                      *pppbVar25 = ppbVar13;
                      if (ppbVar13 != (byte **)0x0) {
                        ppbVar13[2] = (byte *)pppbVar25;
                        pppbVar26 = (byte ***)pppbVar25[2];
                      }
                      pppbVar48[2] = (byte **)pppbVar26;
                      pppbVar35 = (byte ***)*pppbVar26;
                      if (pppbVar25 == pppbVar35) {
                        *pppbVar26 = (byte **)pppbVar48;
                      }
                      if (pppbVar25 != pppbVar35) {
                        pppbVar26[1] = (byte **)pppbVar48;
                      }
                      pppbVar48[1] = (byte **)pppbVar25;
                      pppbVar25[2] = (byte **)pppbVar48;
                      pppbVar26 = (byte ***)pppbVar48[2];
                      pppbVar25 = pppbVar48;
                    }
                    *(undefined1 *)(pppbVar25 + 3) = 1;
                    ppbVar14 = pppbVar26[1];
                    *(byte *)(pppbVar26 + 3) = 0;
                    ppbVar13 = (byte **)*ppbVar14;
                    pppbVar26[1] = ppbVar13;
                    if (ppbVar13 != (byte **)0x0) {
                      ppbVar13[2] = (byte *)pppbVar26;
                    }
                    ppbVar13 = pppbVar26[2];
                    ppbVar14[2] = (byte *)ppbVar13;
                    pppbVar48 = (byte ***)*ppbVar13;
                    if (pppbVar48 == pppbVar26) {
                      *ppbVar13 = (byte *)ppbVar14;
                    }
                    if (pppbVar48 != pppbVar26) {
                      ppbVar13[1] = (byte *)ppbVar14;
                    }
                    *ppbVar14 = (byte *)pppbVar26;
                    pppbVar26[2] = ppbVar14;
                    ppppbVar41[5] = (byte ***)((int)ppppbVar41[5] + 1);
                    goto LAB_0c95fb04;
                  }
                  *(undefined1 *)(pppbVar25 + 3) = 1;
                  *(bool *)(pppbVar26 + 3) = pppbVar35 == pppbVar26;
                  *(undefined1 *)(pppbVar7 + 3) = 1;
                  pppbVar48 = pppbVar26;
                } while (pppbVar35 != pppbVar26);
              }
              ppppbVar41[5] = (byte ***)((int)ppppbVar41[5] + 1);
LAB_0c95fb04:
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
}


