// FUN_0c92d978 @ 0xc92d978  (thumb)

/* WARNING: Instruction at (ram,0x0c92f274) overlaps instruction at (ram,0x0c92f272)
    */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c92d978(byte *param_1,int param_2,byte *******param_3)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  undefined1 auVar4 [4];
  int *piVar5;
  int iVar6;
  byte *******pppppppbVar7;
  byte ***pppbVar8;
  byte *****pppppbVar9;
  int extraout_r1;
  int extraout_r1_00;
  byte *******pppppppbVar11;
  byte *pbVar12;
  int *piVar13;
  byte **ppbVar14;
  byte **ppbVar15;
  byte ******ppppppbVar16;
  uint uVar17;
  byte *****pppppbVar18;
  byte ******ppppppbVar19;
  uint uVar20;
  undefined1 uVar21;
  byte *pbVar22;
  undefined4 *puVar23;
  byte *******pppppppbVar24;
  byte ****ppppbVar25;
  byte ***pppbVar26;
  byte ***pppbVar27;
  byte ******ppppppbVar28;
  byte ******ppppppbVar29;
  byte ******ppppppbVar30;
  byte ****ppppbVar31;
  int iVar32;
  uint uVar33;
  byte *******pppppppbVar34;
  byte ****ppppbVar35;
  byte ***pppbVar36;
  byte ****ppppbVar37;
  undefined4 *puVar38;
  byte *******pppppppbVar39;
  byte ****ppppbVar40;
  byte ****ppppbVar41;
  byte *******pppppppbVar42;
  byte ******ppppppbVar43;
  byte *******pppppppbVar44;
  byte ***pppbVar45;
  byte *****pppppbVar46;
  byte *******unaff_r10;
  byte *******pppppppbVar47;
  byte *******pppppppbVar48;
  byte *******pppppppbVar49;
  undefined4 uVar50;
  bool bVar51;
  char cVar52;
  byte ******ppppppbVar53;
  float fVar54;
  float fVar55;
  undefined8 uVar56;
  int *piStack_114;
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
  byte *****pppppbVar10;
  
  bVar1 = *param_1;
  iStack_5c = param_2;
  pppppppbVar7 = (byte *******)(bVar1 & 1);
  if ((bVar1 & 1) == 0) {
    pppppppbVar44 = (byte *******)(uint)(bVar1 >> 1);
    pppppppbVar47 = (byte *******)(param_1 + 1);
  }
  else {
    pppppppbVar44 = *(byte ********)(param_1 + 4);
    pppppppbVar47 = *(byte ********)(param_1 + 8);
  }
  pbStack_54 = param_1;
  pppppppbVar11 = pppppppbVar44;
  pppppppbVar42 = pppppppbVar44;
  pppppppbVar39 = pppppppbVar47;
  if ((byte *******)0x3 < pppppppbVar44) {
    pppppppbVar39 =
         (byte *******)((int)pppppppbVar47 + ((uint)(pppppppbVar44 + -1) & 0xfffffffc) + 4);
    pppppppbVar42 = pppppppbVar47;
    do {
      pppppppbVar48 = pppppppbVar42 + 1;
      pppppppbVar11 =
           (byte *******)
           ((int)pppppppbVar11 * 0x5bd1e995 ^
           ((int)*pppppppbVar42 * 0x5bd1e995 ^ (uint)((int)*pppppppbVar42 * 0x5bd1e995) >> 0x18) *
           0x5bd1e995);
      pppppppbVar42 = pppppppbVar48;
    } while (pppppppbVar48 != pppppppbVar39);
    pppppppbVar42 = (byte *******)((uint)pppppppbVar44 & 3);
  }
  if (pppppppbVar42 == (byte *******)0x2) {
LAB_0c92dcee:
    pppppppbVar11 =
         (byte *******)((uint)pppppppbVar11 ^ (uint)*(byte *)((int)pppppppbVar39 + 1) << 8);
LAB_0c92dcf4:
    pppppppbVar42 = (byte *******)param_3[1];
    pppppppbVar11 =
         (byte *******)(((uint)*(byte *)pppppppbVar39 ^ (uint)pppppppbVar11) * 0x5bd1e995);
  }
  else {
    if (pppppppbVar42 == (byte *******)0x3) {
      pppppppbVar11 =
           (byte *******)((uint)pppppppbVar11 ^ (uint)*(byte *)((int)pppppppbVar39 + 2) << 0x10);
      goto LAB_0c92dcee;
    }
    if (pppppppbVar42 == (byte *******)0x1) goto LAB_0c92dcf4;
    pppppppbVar42 = (byte *******)param_3[1];
  }
  pppppppbVar48 = pppppppbVar47;
  if (pppppppbVar42 != (byte *******)0x0) {
    pppppppbVar11 = (byte *******)((uint)pppppppbVar11 ^ (uint)pppppppbVar11 >> 0xd);
    pppppppbVar49 = (byte *******)((int)pppppppbVar42 + -1);
    pppppppbVar34 =
         (byte *******)
         ((int)pppppppbVar11 * 0x5bd1e995 ^ (uint)((int)pppppppbVar11 * 0x5bd1e995) >> 0xf);
    pppppppbStack_58 = (byte *******)((uint)pppppppbVar42 & (uint)pppppppbVar49);
    if ((byte *******)((uint)pppppppbVar42 & (uint)pppppppbVar49) == (byte *******)0x0) {
      unaff_r10 = (byte *******)((uint)pppppppbVar34 & (uint)pppppppbVar49);
    }
    else {
      unaff_r10 = pppppppbVar34;
      if (pppppppbVar42 <= pppppppbVar34) {
        unaff_r10 = (byte *******)
                    ((int)pppppppbVar34 -
                    (int)pppppppbVar42 * ((uint)pppppppbVar34 / (uint)pppppppbVar42));
      }
    }
    if (((*param_3)[(int)unaff_r10] != (byte *****)0x0) &&
       (pppppppbVar39 = (byte *******)*(*param_3)[(int)unaff_r10],
       pppppppbVar39 != (byte *******)0x0)) {
      pppppppbStack_64 = param_3;
      pppppppbStack_60 = pppppppbVar7;
      do {
        pppppppbVar24 = (byte *******)pppppppbVar39[1];
        pppppppbVar48 = pppppppbVar49;
        if (pppppppbVar34 == pppppppbVar24) {
LAB_0c92dd72:
          uVar33 = (uint)*(byte *)(pppppppbVar39 + 2);
          pppppppbVar7 = pppppppbVar39 + 2;
          pppppppbVar11 = (byte *******)(uVar33 << 0x1f);
          if ((int)pppppppbVar11 < 0) goto LAB_0c92dd7c;
LAB_0c92ddbc:
          if (pppppppbVar44 == (byte *******)(uVar33 >> 1)) {
            if (pppppppbVar44 != (byte *******)0x0) {
              pbVar22 = (byte *)((int)pppppppbVar47 + -1);
              pppppppbVar24 = pppppppbVar7;
              while( true ) {
                pppppppbVar24 = (byte *******)((int)pppppppbVar24 + 1);
                pbVar22 = pbVar22 + 1;
                pppppppbVar11 = (byte *******)(uint)*pbVar22;
                if ((byte *******)(uint)*(byte *)pppppppbVar24 != pppppppbVar11) break;
                if ((byte *)((int)pppppppbVar7 + ((uVar33 >> 1) - (int)pppppppbVar24)) ==
                    (byte *)0x0) goto LAB_0c92dde6;
              }
              goto LAB_0c92dd92;
            }
            goto LAB_0c92dde6;
          }
        }
        else {
          pppppppbVar11 = pppppppbStack_58;
          pppppppbVar7 = pppppppbStack_60;
          param_3 = pppppppbStack_64;
          if (pppppppbStack_58 != (byte *******)0x0) {
            do {
              if (pppppppbVar42 <= pppppppbVar24) {
                pppppppbVar11 = (byte *******)((uint)pppppppbVar24 / (uint)pppppppbVar42);
                pppppppbVar24 =
                     (byte *******)((int)pppppppbVar24 - (int)pppppppbVar42 * (int)pppppppbVar11);
              }
              if ((unaff_r10 != pppppppbVar24) ||
                 (pppppppbVar39 = (byte *******)*pppppppbVar39, pppppppbVar39 == (byte *******)0x0))
              goto LAB_0c92d9f4;
              pppppppbVar24 = (byte *******)pppppppbVar39[1];
            } while (pppppppbVar34 != pppppppbVar24);
            goto LAB_0c92dd72;
          }
          do {
            if ((unaff_r10 != (byte *******)((uint)pppppppbVar49 & (uint)pppppppbVar24)) ||
               (pppppppbVar39 = (byte *******)*pppppppbVar39, pppppppbVar39 == (byte *******)0x0))
            goto LAB_0c92d9f4;
            pppppppbVar24 = (byte *******)pppppppbVar39[1];
          } while (pppppppbVar34 != pppppppbVar24);
          uVar33 = (uint)*(byte *)(pppppppbVar39 + 2);
          pppppppbVar7 = pppppppbVar39 + 2;
          pppppppbVar11 = (byte *******)(uVar33 << 0x1f);
          if (-1 < (int)pppppppbVar11) goto LAB_0c92ddbc;
LAB_0c92dd7c:
          if (((byte *******)pppppppbVar7[1] == pppppppbVar44) &&
             (pppppppbVar11 = pppppppbVar44, iVar6 = FUN_0c130b48(pppppppbVar7[2],pppppppbVar47),
             iVar6 == 0)) {
LAB_0c92dde6:
            param_3 = pppppppbStack_64;
            if (pppppppbStack_60 == (byte *******)0x0) goto LAB_0c92ddf0;
            goto LAB_0c92dbfa;
          }
        }
LAB_0c92dd92:
        pppppppbVar39 = (byte *******)*pppppppbVar39;
        pppppppbVar7 = pppppppbStack_60;
        param_3 = pppppppbStack_64;
      } while (pppppppbVar39 != (byte *******)0x0);
    }
  }
LAB_0c92d9f4:
  pppppppbVar44 = (byte *******)&pppppppbStack_48;
  pppppppbStack_4c = pppppppbVar44;
  pppppppbStack_48 = (byte *******)0x0;
  ppppppbStack_44 = (byte ******)0x0;
  if (pppppppbVar7 != (byte *******)0x0) {
    pppppppbVar47 = *(byte ********)(pbStack_54 + 4);
    pppppppbVar7 = *(byte ********)(pbStack_54 + 8);
    if (pppppppbVar47 < (byte *******)0xb) {
      auStack_40[0] = (char)((int)pppppppbVar47 << 1);
      pppppppbVar11 = (byte *******)(auStack_40 + 1);
LAB_0c92e08e:
      pppppppbVar42 = pppppppbStack_4c;
      func_0x0ca00680(pppppppbVar11,pppppppbVar7,(byte *)((int)pppppppbVar47 + 1));
      goto LAB_0c92da14;
    }
    if (pppppppbVar47 < (byte *******)0xfffffff0) {
      pppppppbVar11 = (byte *******)FUN_0c689664((uint)(pppppppbVar47 + 4) & 0xfffffff0);
      auStack_40 = (undefined1  [4])((uint)(pppppppbVar47 + 4) & 0xfffffff0 | 1);
      pppppppbStack_3c = pppppppbVar47;
      pppppppbStack_38 = pppppppbVar11;
      goto LAB_0c92e08e;
    }
LAB_0c92e538:
    uVar50 = 0xc92e53d;
    uVar56 = heapcheck();
    pbVar22 = (byte *)uVar56;
    uStack_6c = uVar50;
    pppppppbStack_70 = pppppppbVar48;
    pppppppbStack_74 = unaff_r10;
    pppppppbStack_78 = pppppppbVar7;
    pppppppbStack_7c = pppppppbVar47;
    puStack_80 = (undefined1 *)&pppppppbStack_68;
    pppppppbStack_84 = pppppppbVar39;
    pppppppbStack_88 = param_3;
    pppppppbStack_8c = pppppppbVar44;
    bVar1 = *pbVar22;
    uVar33 = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      pppppbVar46 = (byte *****)(uint)(bVar1 >> 1);
      ppppppbVar53 = (byte ******)(pbVar22 + 1);
    }
    else {
      pppppbVar46 = *(byte ******)(pbVar22 + 4);
      ppppppbVar53 = *(byte *******)(pbVar22 + 8);
    }
    pppppbVar18 = pppppbVar46;
    pppppbVar9 = pppppbVar46;
    ppppppbVar16 = ppppppbVar53;
    if ((byte *****)0x3 < pppppbVar46) {
      ppppppbVar16 = (byte ******)((int)ppppppbVar53 + ((uint)(pppppbVar46 + -1) & 0xfffffffc) + 4);
      ppppppbVar43 = ppppppbVar53;
      do {
        ppppppbVar28 = ppppppbVar43 + 1;
        pppppbVar18 = (byte *****)
                      ((int)pppppbVar18 * 0x5bd1e995 ^
                      ((int)*ppppppbVar43 * 0x5bd1e995 ^
                      (uint)((int)*ppppppbVar43 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        ppppppbVar43 = ppppppbVar28;
      } while (ppppppbVar28 != ppppppbVar16);
      pppppbVar9 = (byte *****)((uint)pppppbVar46 & 3);
    }
    if (pppppbVar9 == (byte *****)0x2) {
LAB_0c92e8b2:
      pppppbVar18 = (byte *****)((uint)pppppbVar18 ^ (uint)*(byte *)((int)ppppppbVar16 + 1) << 8);
LAB_0c92e8b8:
      ppppppbVar43 = pppppppbVar11[1];
      pppppbVar18 = (byte *****)(((uint)*(byte *)ppppppbVar16 ^ (uint)pppppbVar18) * 0x5bd1e995);
    }
    else {
      if (pppppbVar9 == (byte *****)0x3) {
        pppppbVar18 = (byte *****)
                      ((uint)pppppbVar18 ^ (uint)*(byte *)((int)ppppppbVar16 + 2) << 0x10);
        goto LAB_0c92e8b2;
      }
      if (pppppbVar9 == (byte *****)0x1) goto LAB_0c92e8b8;
      ppppppbVar43 = pppppppbVar11[1];
    }
    if (ppppppbVar43 != (byte ******)0x0) {
      uVar17 = ((uint)pppppbVar18 ^ (uint)pppppbVar18 >> 0xd) * 0x5bd1e995;
      uVar20 = (int)ppppppbVar43 - 1;
      pppppppbStack_c0 = (byte *******)((uint)ppppppbVar43 & uVar20);
      ppppppbVar28 = (byte ******)(uVar17 ^ uVar17 >> 0xf);
      if (pppppppbStack_c0 == (byte *******)0x0) {
        ppppppbVar29 = (byte ******)((uint)ppppppbVar28 & uVar20);
      }
      else {
        ppppppbVar29 = ppppppbVar28;
        if (ppppppbVar43 <= ppppppbVar28) {
          ppppppbVar29 = (byte ******)
                         ((int)ppppppbVar28 -
                         (int)ppppppbVar43 * ((uint)ppppppbVar28 / (uint)ppppppbVar43));
        }
      }
      if ((*pppppppbVar11)[(int)ppppppbVar29] != (byte *****)0x0) {
        ppppppbVar16 = (byte ******)*(*pppppppbVar11)[(int)ppppppbVar29];
        for (; ppppppbVar16 != (byte ******)0x0; ppppppbVar16 = (byte ******)*ppppppbVar16) {
          iStack_c4 = (int)((ulonglong)uVar56 >> 0x20);
          pbStack_bc = (byte *)uVar56;
          ppppppbVar30 = (byte ******)ppppppbVar16[1];
          pppppppbStack_cc = pppppppbVar11;
          uStack_c8 = uVar33;
          if (ppppppbVar28 == ppppppbVar30) {
LAB_0c92e936:
            uVar33 = (uint)*(byte *)(ppppppbVar16 + 2);
            ppppppbVar30 = ppppppbVar16 + 2;
            if ((int)(uVar33 << 0x1f) < 0) goto LAB_0c92e940;
LAB_0c92e980:
            if (pppppbVar46 == (byte *****)(uVar33 >> 1)) {
              if (pppppbVar46 != (byte *****)0x0) {
                pbVar22 = (byte *)((int)ppppppbVar53 + -1);
                ppppppbVar19 = ppppppbVar30;
                while( true ) {
                  ppppppbVar19 = (byte ******)((int)ppppppbVar19 + 1);
                  pbVar22 = pbVar22 + 1;
                  if (*(byte *)ppppppbVar19 != *pbVar22) break;
                  if ((byte *)((int)ppppppbVar30 + ((uVar33 >> 1) - (int)ppppppbVar19)) ==
                      (byte *)0x0) goto LAB_0c92e9aa;
                }
                goto LAB_0c92e956;
              }
              goto LAB_0c92e9aa;
            }
          }
          else {
            if (pppppppbStack_c0 != (byte *******)0x0) {
              do {
                if (ppppppbVar43 <= ppppppbVar30) {
                  ppppppbVar30 = (byte ******)
                                 ((int)ppppppbVar30 -
                                 (int)ppppppbVar43 * ((uint)ppppppbVar30 / (uint)ppppppbVar43));
                }
                if ((ppppppbVar29 != ppppppbVar30) ||
                   (ppppppbVar16 = (byte ******)*ppppppbVar16, ppppppbVar16 == (byte ******)0x0))
                goto LAB_0c92e5b8;
                ppppppbVar30 = (byte ******)ppppppbVar16[1];
              } while (ppppppbVar28 != ppppppbVar30);
              goto LAB_0c92e936;
            }
            do {
              if ((ppppppbVar29 != (byte ******)(uVar20 & (uint)ppppppbVar30)) ||
                 (ppppppbVar16 = (byte ******)*ppppppbVar16, ppppppbVar16 == (byte ******)0x0))
              goto LAB_0c92e5b8;
              ppppppbVar30 = (byte ******)ppppppbVar16[1];
            } while (ppppppbVar28 != ppppppbVar30);
            uVar33 = (uint)*(byte *)(ppppppbVar16 + 2);
            ppppppbVar30 = ppppppbVar16 + 2;
            if (-1 < (int)(uVar33 << 0x1f)) goto LAB_0c92e980;
LAB_0c92e940:
            if (ppppppbVar30[1] == pppppbVar46) {
              iVar6 = FUN_0c130b48(ppppppbVar30[2],ppppppbVar53,pppppbVar46);
              uVar56 = CONCAT44(iStack_c4,pbStack_bc);
              if (iVar6 == 0) {
LAB_0c92e9aa:
                pppppppbVar11 = pppppppbStack_cc;
                if (uStack_c8 == 0) goto LAB_0c92e9b4;
                goto LAB_0c92e7be;
              }
            }
          }
LAB_0c92e956:
          uVar33 = uStack_c8;
          pppppppbVar11 = pppppppbStack_cc;
        }
      }
    }
LAB_0c92e5b8:
    iStack_c4 = (int)((ulonglong)uVar56 >> 0x20);
    pbStack_bc = (byte *)uVar56;
    ppppppbVar53 = &pppppbStack_b0;
    pppppbStack_b0 = (byte *****)0x0;
    pppppbStack_ac = (byte *****)0x0;
    ppppppbStack_b4 = ppppppbVar53;
    if (uVar33 == 0) {
      auStack_a8 = *(undefined1 (*) [4])pbStack_bc;
      ppppppbStack_a4 = *(byte *******)((int)pbStack_bc + 4);
      pppppbStack_a0 = *(byte ******)((int)pbStack_bc + 8);
      ppppppbVar16 = ppppppbVar53;
    }
    else {
      ppppppbVar43 = *(byte *******)((int)pbStack_bc + 4);
      uVar50 = *(undefined4 *)((int)pbStack_bc + 8);
      if (ppppppbVar43 < (byte ******)0xb) {
        auStack_a8[0] = (char)((int)ppppppbVar43 << 1);
        pppppbVar46 = (byte *****)(auStack_a8 + 1);
      }
      else {
        if ((byte ******)0xffffffef < ppppppbVar43) goto LAB_0c92f0fc;
        pppppbVar46 = (byte *****)FUN_0c689664((uint)(ppppppbVar43 + 4) & 0xfffffff0);
        uVar56 = CONCAT44(iStack_c4,pbStack_bc);
        auStack_a8 = (undefined1  [4])((uint)(ppppppbVar43 + 4) & 0xfffffff0 | 1);
        ppppppbStack_a4 = ppppppbVar43;
        pppppbStack_a0 = pppppbVar46;
      }
      ppppppbVar16 = ppppppbStack_b4;
      iStack_c4 = (int)((ulonglong)uVar56 >> 0x20);
      pbStack_bc = (byte *)uVar56;
      func_0x0ca00680(pppppbVar46,uVar50,(int)ppppppbVar43 + 1);
      uVar56 = CONCAT44(iStack_c4,pbStack_bc);
    }
    ppppppbStack_9c = ppppppbVar16;
    pppppbStack_98 = pppppbStack_b0;
    pppppbStack_94 = pppppbStack_ac;
    if (pppppbStack_ac == (byte *****)0x0) {
      ppppppbStack_9c = &pppppbStack_98;
    }
    else {
      pppppbStack_b0[2] = (byte ****)&pppppbStack_98;
      pppppbStack_b0 = (byte *****)0x0;
      pppppbStack_ac = (byte *****)0x0;
      ppppppbStack_b4 = ppppppbVar53;
    }
    ppppppbStack_d0 = &pppppbStack_98;
    bVar51 = ((uint)auStack_a8 & 1) == 0;
    bVar1 = auStack_a8[0];
    if (bVar51) {
      bVar1 = auStack_a8[0] >> 1;
    }
    ppppppbVar16 = ppppppbStack_a4;
    pppppbVar46 = pppppbStack_a0;
    if (bVar51) {
      ppppppbVar16 = (byte ******)(uint)bVar1;
      pppppbVar46 = (byte *****)(auStack_a8 + 1);
    }
    ppppppbVar53 = ppppppbVar16;
    ppppppbVar28 = ppppppbVar16;
    pppppbVar18 = pppppbVar46;
    if ((byte ******)0x3 < ppppppbVar16) {
      pppppbVar18 = (byte *****)((int)pppppbVar46 + ((uint)(ppppppbVar16 + -1) & 0xfffffffc) + 4);
      pppppbVar9 = pppppbVar46;
      do {
        pppppbVar10 = pppppbVar9 + 1;
        ppppppbVar28 = (byte ******)
                       (((int)*pppppbVar9 * 0x5bd1e995 ^
                        (uint)((int)*pppppbVar9 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
                       (int)ppppppbVar28 * 0x5bd1e995);
        pppppbVar9 = pppppbVar10;
      } while (pppppbVar10 != pppppbVar18);
      ppppppbVar53 = (byte ******)((uint)ppppppbVar16 & 3);
    }
    if (ppppppbVar53 == (byte ******)0x2) {
LAB_0c92ec64:
      ppppppbVar28 = (byte ******)((uint)ppppppbVar28 ^ (uint)*(byte *)((int)pppppbVar18 + 1) << 8);
LAB_0c92e658:
      ppppppbVar28 = (byte ******)(((uint)*(byte *)pppppbVar18 ^ (uint)ppppppbVar28) * 0x5bd1e995);
    }
    else {
      if (ppppppbVar53 == (byte ******)0x3) {
        ppppppbVar28 = (byte ******)
                       ((uint)ppppppbVar28 ^ (uint)*(byte *)((int)pppppbVar18 + 2) << 0x10);
        goto LAB_0c92ec64;
      }
      if (ppppppbVar53 == (byte ******)0x1) goto LAB_0c92e658;
    }
    ppppppbVar43 = pppppppbVar11[1];
    uVar33 = ((uint)ppppppbVar28 ^ (uint)ppppppbVar28 >> 0xd) * 0x5bd1e995;
    ppppppbVar53 = (byte ******)(uVar33 ^ uVar33 >> 0xf);
    if (ppppppbVar43 == (byte ******)0x0) {
      uStack_c8 = 0;
    }
    else {
      uVar33 = (int)ppppppbVar43 - 1;
      pppppppbStack_cc = (byte *******)((uint)ppppppbVar43 & uVar33);
      if (pppppppbStack_cc == (byte *******)0x0) {
        ppppppbVar28 = (byte ******)((uint)ppppppbVar53 & uVar33);
      }
      else {
        ppppppbVar28 = ppppppbVar53;
        if (ppppppbVar43 <= ppppppbVar53) {
          ppppppbVar28 = (byte ******)
                         ((int)ppppppbVar53 -
                         (int)ppppppbVar43 * ((uint)ppppppbVar53 / (uint)ppppppbVar43));
        }
      }
      uStack_c8 = (int)ppppppbVar28 << 2;
      if ((*pppppppbVar11)[(int)ppppppbVar28] != (byte *****)0x0) {
        ppppbVar40 = *(*pppppppbVar11)[(int)ppppppbVar28];
        for (; ppppbVar40 != (byte ****)0x0; ppppbVar40 = (byte ****)*ppppbVar40) {
          iStack_c4 = (int)((ulonglong)uVar56 >> 0x20);
          pbStack_bc = (byte *)uVar56;
          ppppppbVar29 = (byte ******)ppppbVar40[1];
          pppppppbStack_c0 = pppppppbVar11;
          if (ppppppbVar53 == ppppppbVar29) {
LAB_0c92e6ce:
            uVar17 = (uint)*(byte *)(ppppbVar40 + 2);
            ppppbVar41 = ppppbVar40 + 2;
            if ((int)(uVar17 << 0x1f) < 0) goto LAB_0c92e6da;
LAB_0c92ebe4:
            if (ppppppbVar16 == (byte ******)(uVar17 >> 1)) {
              if (ppppppbVar16 == (byte ******)0x0) goto LAB_0c92e792;
              pbVar22 = (byte *)((int)pppppbVar46 + -1);
              ppppbVar31 = ppppbVar41;
              while( true ) {
                ppppbVar31 = (byte ****)((int)ppppbVar31 + 1);
                pbVar22 = pbVar22 + 1;
                if (*(byte *)ppppbVar31 != *pbVar22) break;
                if ((byte *)((int)ppppbVar41 + ((uVar17 >> 1) - (int)ppppbVar31)) == (byte *)0x0)
                goto LAB_0c92e792;
              }
            }
          }
          else {
            if (pppppppbStack_cc != (byte *******)0x0) {
              do {
                if (ppppppbVar43 <= ppppppbVar29) {
                  ppppppbVar29 = (byte ******)
                                 ((int)ppppppbVar29 -
                                 (int)ppppppbVar43 * ((uint)ppppppbVar29 / (uint)ppppppbVar43));
                }
                if ((ppppppbVar28 != ppppppbVar29) ||
                   (ppppbVar40 = (byte ****)*ppppbVar40, ppppbVar40 == (byte ****)0x0))
                goto LAB_0c92e6fc;
                ppppppbVar29 = (byte ******)ppppbVar40[1];
              } while (ppppppbVar53 != ppppppbVar29);
              goto LAB_0c92e6ce;
            }
            do {
              if ((ppppppbVar28 != (byte ******)((uint)ppppppbVar29 & uVar33)) ||
                 (ppppbVar40 = (byte ****)*ppppbVar40, ppppbVar40 == (byte ****)0x0))
              goto LAB_0c92e6fc;
              ppppppbVar29 = (byte ******)ppppbVar40[1];
            } while (ppppppbVar53 != ppppppbVar29);
            uVar17 = (uint)*(byte *)(ppppbVar40 + 2);
            ppppbVar41 = ppppbVar40 + 2;
            if (-1 < (int)(uVar17 << 0x1f)) goto LAB_0c92ebe4;
LAB_0c92e6da:
            if ((byte ******)ppppbVar41[1] == ppppppbVar16) {
              iVar6 = FUN_0c130b48(ppppbVar41[2],pppppbVar46,ppppppbVar16);
              uVar56 = CONCAT44(iStack_c4,pbStack_bc);
              pppppppbVar11 = pppppppbStack_c0;
              if (iVar6 == 0) goto LAB_0c92e792;
            }
          }
          pppppppbVar11 = pppppppbStack_c0;
        }
      }
    }
LAB_0c92e6fc:
    iStack_c4 = (int)((ulonglong)uVar56 >> 0x20);
    pbStack_bc = (byte *)uVar56;
    ppppppbVar16 = (byte ******)FUN_0c689664(0x20);
    auVar4 = auStack_a8;
    if (ppppppbVar16 + 2 != (byte ******)0x0) {
      ppppppbVar16[5] = (byte *****)ppppppbStack_9c;
      ppppppbVar16[6] = pppppbStack_98;
      ppppppbVar16[7] = pppppbStack_94;
      auStack_a8 = (undefined1  [4])0x0;
      ppppppbVar16[2] = (byte *****)auVar4;
      ppppppbVar16[3] = (byte *****)ppppppbStack_a4;
      ppppppbVar16[4] = pppppbStack_a0;
      ppppppbStack_a4 = (byte ******)0x0;
      pppppbStack_a0 = (byte *****)0x0;
      if (pppppbStack_94 == (byte *****)0x0) {
        ppppppbVar16[5] = (byte *****)(ppppppbVar16 + 6);
      }
      else {
        pppppbStack_98[2] = (byte ****)(ppppppbVar16 + 6);
        ppppppbStack_9c = ppppppbStack_d0;
        pppppbStack_94 = (byte *****)0x0;
        pppppbStack_98 = (byte *****)0x0;
      }
    }
    ppppppbVar28 = pppppppbVar11[4];
    fVar55 = (float)((int)pppppppbVar11[3] + 1);
    fVar54 = (float)ppppppbVar43 * (float)ppppppbVar28;
    ppppppbVar16[1] = (byte *****)ppppppbVar53;
    *ppppppbVar16 = (byte *****)0x0;
    if (fVar55 == fVar54 || fVar55 < fVar54 != (NAN(fVar55) || NAN(fVar54))) {
      if (ppppppbVar43 == (byte ******)0x0) {
        ppppppbVar29 = (byte ******)0x1;
        goto LAB_0c92ec7c;
      }
      ppppppbVar28 = *pppppppbVar11;
    }
    else {
      ppppppbVar29 = (byte ******)((int)ppppppbVar43 * 2);
      if (ppppppbVar43 < (byte ******)0x3) {
        ppppppbVar29 = (byte ******)((int)ppppppbVar29 + 1);
      }
      else if (((int)ppppppbVar43 - 1U & (uint)ppppppbVar43) != 0) {
        ppppppbVar29 = (byte ******)((int)ppppppbVar29 + 1);
      }
LAB_0c92ec7c:
      fVar54 = (float)FPRoundInt(fVar55 / (float)ppppppbVar28,0x20,1,0);
      ppppppbVar28 = (byte ******)((uint)(0.0 < fVar54) * (int)fVar54);
      if (ppppppbVar28 < ppppppbVar29) {
        ppppppbVar28 = ppppppbVar29;
      }
      if (ppppppbVar28 == (byte ******)0x1) {
        ppppppbVar43 = pppppppbVar11[1];
        if ((byte ******)0x1 < ppppppbVar43) {
          ppppppbVar28 = (byte ******)0x2;
          goto LAB_0c92edac;
        }
        ppppppbVar29 = (byte ******)FUN_0c689664(8);
        ppppppbVar43 = *pppppppbVar11;
        *pppppppbVar11 = ppppppbVar29;
        if (ppppppbVar43 != (byte ******)0x0) {
          ppppppbVar28 = (byte ******)0x2;
LAB_0c92ecc4:
          FUN_0c688864(ppppppbVar43,(int)pppppppbVar11[1] << 2);
          ppppppbVar29 = *pppppppbVar11;
          goto LAB_0c92ecce;
        }
        ppppppbVar28 = (byte ******)0x2;
        *ppppppbVar29 = (byte *****)0x0;
        pppppppbVar11[1] = (byte ******)0x2;
LAB_0c92ece0:
        iVar6 = 4;
        while( true ) {
          *(undefined4 *)((int)ppppppbVar29 + iVar6) = 0;
          iVar6 = iVar6 + 4;
          if ((int)ppppppbVar28 * 4 == iVar6) break;
          ppppppbVar29 = *pppppppbVar11;
        }
        ppppppbVar43 = pppppppbVar11[2];
        if (ppppppbVar43 != (byte ******)0x0) {
          uVar33 = (int)ppppppbVar28 - 1;
          ppppppbVar29 = (byte ******)ppppppbVar43[1];
          if ((uVar33 & (uint)ppppppbVar28) == 0) goto LAB_0c92efc0;
          if (ppppppbVar28 <= ppppppbVar29) {
            ppppppbVar29 = (byte ******)
                           ((int)ppppppbVar29 -
                           (int)ppppppbVar28 * ((uint)ppppppbVar29 / (uint)ppppppbVar28));
          }
          (*pppppppbVar11)[(int)ppppppbVar29] = (byte *****)(pppppppbVar11 + 2);
          for (ppppppbVar30 = (byte ******)*ppppppbVar43; ppppppbVar30 != (byte ******)0x0;
              ppppppbVar30 = (byte ******)*ppppppbVar30) {
            ppppppbVar19 = (byte ******)ppppppbVar30[1];
            if (ppppppbVar28 <= ppppppbVar19) {
              ppppppbVar19 = (byte ******)
                             ((int)ppppppbVar19 -
                             (int)ppppppbVar28 * ((uint)ppppppbVar19 / (uint)ppppppbVar28));
            }
            if (ppppppbVar19 != ppppppbVar29) {
              if ((*pppppppbVar11)[(int)ppppppbVar19] == (byte *****)0x0) {
                (*pppppppbVar11)[(int)ppppppbVar19] = (byte *****)ppppppbVar43;
              }
              else {
                *ppppppbVar43 = *ppppppbVar30;
                *ppppppbVar30 = (byte *****)*(*pppppppbVar11)[(int)ppppppbVar19];
                *(*pppppppbVar11)[(int)ppppppbVar19] = (byte ****)ppppppbVar30;
                ppppppbVar19 = ppppppbVar29;
                ppppppbVar30 = ppppppbVar43;
              }
            }
            ppppppbVar43 = ppppppbVar30;
            ppppppbVar29 = ppppppbVar19;
          }
        }
LAB_0c92ed72:
        ppppppbVar43 = pppppppbVar11[1];
LAB_0c92ed76:
        ppppppbVar28 = *pppppppbVar11;
        if (((int)ppppppbVar43 - 1U & (uint)ppppppbVar43) == 0) {
          ppppppbVar53 = (byte ******)((uint)ppppppbVar53 & (int)ppppppbVar43 - 1U);
        }
        else if (ppppppbVar43 <= ppppppbVar53) {
          uStack_c8 = ((int)ppppppbVar53 -
                      (int)ppppppbVar43 * ((uint)ppppppbVar53 / (uint)ppppppbVar43)) * 4;
          goto LAB_0c92e77e;
        }
      }
      else {
        if (((int)ppppppbVar28 - 1U & (uint)ppppppbVar28) != 0) {
          ppppppbVar28 = (byte ******)FUN_0c14b6ec(ppppppbVar28);
        }
        uVar56 = CONCAT44(iStack_c4,pbStack_bc);
        ppppppbVar43 = pppppppbVar11[1];
        if (ppppppbVar43 < ppppppbVar28) {
          if ((byte ******)0x3fffffff < ppppppbVar28) goto LAB_0c92f0fc;
          ppppppbVar29 = (byte ******)FUN_0c689664((int)ppppppbVar28 << 2);
          ppppppbVar43 = *pppppppbVar11;
          *pppppppbVar11 = ppppppbVar29;
          if (ppppppbVar43 != (byte ******)0x0) goto LAB_0c92ecc4;
LAB_0c92ecce:
          uVar33 = 0;
          pppppppbVar11[1] = ppppppbVar28;
          *ppppppbVar29 = (byte *****)0x0;
          if (ppppppbVar28 != (byte ******)0x1) {
            ppppppbVar29 = *pppppppbVar11;
            goto LAB_0c92ece0;
          }
          ppppppbVar43 = pppppppbVar11[2];
          if (ppppppbVar43 != (byte ******)0x0) {
            ppppppbVar29 = (byte ******)ppppppbVar43[1];
LAB_0c92efc0:
            (*pppppppbVar11)[(uint)ppppppbVar29 & uVar33] = (byte *****)(pppppppbVar11 + 2);
            uVar17 = (uint)ppppppbVar29 & uVar33;
            ppppppbVar28 = (byte ******)*ppppppbVar43;
            while (ppppppbVar29 = ppppppbVar28, ppppppbVar29 != (byte ******)0x0) {
              uVar20 = (uint)ppppppbVar29[1] & uVar33;
              if (uVar20 != uVar17) {
                if ((*pppppppbVar11)[uVar20] == (byte *****)0x0) {
                  (*pppppppbVar11)[uVar20] = (byte *****)ppppppbVar43;
                }
                else {
                  *ppppppbVar43 = *ppppppbVar29;
                  *ppppppbVar29 = (byte *****)*(*pppppppbVar11)[uVar20];
                  *(*pppppppbVar11)[uVar20] = (byte ****)ppppppbVar29;
                  uVar20 = uVar17;
                  ppppppbVar29 = ppppppbVar43;
                }
              }
              uVar17 = uVar20;
              ppppppbVar43 = ppppppbVar29;
              ppppppbVar28 = (byte ******)*ppppppbVar29;
            }
          }
          goto LAB_0c92ed72;
        }
LAB_0c92edac:
        if (ppppppbVar43 <= ppppppbVar28) goto LAB_0c92ed76;
        fVar54 = (float)FPRoundInt((float)pppppppbVar11[3] / (float)pppppppbVar11[4],0x20,1,0);
        ppppppbVar29 = (byte ******)((uint)(0.0 < fVar54) * (int)fVar54);
        if (((byte ******)0x2 < ppppppbVar43) &&
           (((int)ppppppbVar43 - 1U & (uint)ppppppbVar43) == 0)) {
          if ((byte ******)0x1 < ppppppbVar29) {
            ppppppbVar29 = (byte ******)(1 << (0x20U - LZCOUNT((int)ppppppbVar29 + -1) & 0xff));
            if (ppppppbVar28 < ppppppbVar29) goto LAB_0c92ede0;
            goto LAB_0c92ede4;
          }
          if (ppppppbVar29 <= ppppppbVar28) goto LAB_0c92f03e;
          ppppppbVar28 = (byte ******)0x1;
LAB_0c92edec:
          ppppppbVar43 = (byte ******)FUN_0c689664((int)ppppppbVar28 * 4);
          ppppppbVar29 = *pppppppbVar11;
          *pppppppbVar11 = ppppppbVar43;
          if (ppppppbVar29 == (byte ******)0x0) {
            pppppppbVar11[1] = ppppppbVar28;
          }
          else {
            FUN_0c688864(ppppppbVar29,(int)pppppppbVar11[1] << 2);
            ppppppbVar43 = *pppppppbVar11;
            pppppppbVar11[1] = ppppppbVar28;
          }
          *ppppppbVar43 = (byte *****)0x0;
          if (ppppppbVar28 == (byte ******)0x1) {
            ppppppbVar43 = pppppppbVar11[2];
            if (ppppppbVar43 != (byte ******)0x0) {
              uVar33 = 0;
              ppppppbVar29 = (byte ******)ppppppbVar43[1];
LAB_0c92f08c:
              (*pppppppbVar11)[(uint)ppppppbVar29 & uVar33] = (byte *****)(pppppppbVar11 + 2);
              uVar17 = (uint)ppppppbVar29 & uVar33;
              ppppppbVar28 = (byte ******)*ppppppbVar43;
              while (ppppppbVar29 = ppppppbVar28, ppppppbVar29 != (byte ******)0x0) {
                uVar20 = (uint)ppppppbVar29[1] & uVar33;
                if (uVar20 != uVar17) {
                  if ((*pppppppbVar11)[uVar20] == (byte *****)0x0) {
                    (*pppppppbVar11)[uVar20] = (byte *****)ppppppbVar43;
                  }
                  else {
                    *ppppppbVar43 = *ppppppbVar29;
                    *ppppppbVar29 = (byte *****)*(*pppppppbVar11)[uVar20];
                    *(*pppppppbVar11)[uVar20] = (byte ****)ppppppbVar29;
                    uVar20 = uVar17;
                    ppppppbVar29 = ppppppbVar43;
                  }
                }
                uVar17 = uVar20;
                ppppppbVar43 = ppppppbVar29;
                ppppppbVar28 = (byte ******)*ppppppbVar29;
              }
            }
          }
          else {
            iVar6 = 4;
            do {
              *(undefined4 *)((int)*pppppppbVar11 + iVar6) = 0;
              iVar6 = iVar6 + 4;
            } while ((int)ppppppbVar28 * 4 != iVar6);
            ppppppbVar43 = pppppppbVar11[2];
            if (ppppppbVar43 != (byte ******)0x0) {
              uVar33 = (int)ppppppbVar28 - 1;
              ppppppbVar29 = (byte ******)ppppppbVar43[1];
              if ((uVar33 & (uint)ppppppbVar28) == 0) goto LAB_0c92f08c;
              if (ppppppbVar28 <= ppppppbVar29) {
                ppppppbVar29 = (byte ******)
                               ((int)ppppppbVar29 -
                               (int)ppppppbVar28 * ((uint)ppppppbVar29 / (uint)ppppppbVar28));
              }
              (*pppppppbVar11)[(int)ppppppbVar29] = (byte *****)(pppppppbVar11 + 2);
              for (ppppppbVar30 = (byte ******)*ppppppbVar43; ppppppbVar30 != (byte ******)0x0;
                  ppppppbVar30 = (byte ******)*ppppppbVar30) {
                ppppppbVar19 = (byte ******)ppppppbVar30[1];
                if (ppppppbVar28 <= ppppppbVar19) {
                  ppppppbVar19 = (byte ******)
                                 ((int)ppppppbVar19 -
                                 (int)ppppppbVar28 * ((uint)ppppppbVar19 / (uint)ppppppbVar28));
                }
                if (ppppppbVar19 != ppppppbVar29) {
                  if ((*pppppppbVar11)[(int)ppppppbVar19] == (byte *****)0x0) {
                    (*pppppppbVar11)[(int)ppppppbVar19] = (byte *****)ppppppbVar43;
                  }
                  else {
                    *ppppppbVar43 = *ppppppbVar30;
                    *ppppppbVar30 = (byte *****)*(*pppppppbVar11)[(int)ppppppbVar19];
                    *(*pppppppbVar11)[(int)ppppppbVar19] = (byte ****)ppppppbVar30;
                    ppppppbVar19 = ppppppbVar29;
                    ppppppbVar30 = ppppppbVar43;
                  }
                }
                ppppppbVar43 = ppppppbVar30;
                ppppppbVar29 = ppppppbVar19;
              }
            }
          }
          goto LAB_0c92ed72;
        }
        ppppppbVar29 = (byte ******)FUN_0c14b6ec();
        if (ppppppbVar28 < ppppppbVar29) {
LAB_0c92ede0:
          ppppppbVar28 = ppppppbVar29;
          if (ppppppbVar43 <= ppppppbVar29) goto LAB_0c92ed72;
LAB_0c92ede4:
          uVar56 = CONCAT44(iStack_c4,pbStack_bc);
          if ((byte ******)0x3fffffff < ppppppbVar28) {
LAB_0c92f0fc:
            iStack_c4 = (int)((ulonglong)uVar56 >> 0x20);
            pbStack_bc = (byte *)uVar56;
            uVar50 = 0xc92f101;
            heapcheck();
            iVar6 = iRam2013d7fc;
            ppppppbStack_e8 = ppppppbVar53;
            pppppppbStack_e4 = pppppppbVar11;
            ppppppbStack_e0 = ppppppbVar16;
            puStack_dc = (undefined1 *)&ppppppbStack_d0;
            ppppppbStack_d8 = ppppppbVar43;
            uStack_d4 = uVar50;
            if (iRam2013d7fc != 0) {
              iVar32 = 0;
              do {
                *(undefined4 *)(iRam2013d7f8 + iVar32 * 4) = 0;
                puVar23 = puRam2013d800;
                iVar32 = iVar32 + 1;
              } while (iVar6 != iVar32);
              puRam2013d800 = (undefined4 *)0x0;
              uRam2013d804 = 0;
              puStack_dc = (undefined1 *)&ppppppbStack_d0;
              if (puVar23 != (undefined4 *)0x0) {
                puVar38 = (undefined4 *)*puVar23;
                ppppppbVar16 = (byte ******)((uint)*(byte *)(puVar23 + 5) << 0x1f);
                puStack_dc = (undefined1 *)&ppppppbStack_d0;
                ppppppbVar53 = (byte ******)&ppppppbStack_d0;
                if ((int)ppppppbVar16 < 0) goto LAB_0c92f14a;
                while (FUN_0c688864(puVar23,0x24), puVar23 = puVar38, puVar38 != (undefined4 *)0x0)
                {
                  while( true ) {
                    puVar38 = (undefined4 *)*puVar23;
                    ppppppbVar16 = (byte ******)((uint)*(byte *)(puVar23 + 5) << 0x1f);
                    ppppppbVar53 = (byte ******)puStack_dc;
                    if (-1 < (int)ppppppbVar16) break;
LAB_0c92f14a:
                    puStack_dc = (undefined1 *)ppppppbVar53;
                    FUN_0c688864(puVar23[7],puVar23[5] & 0xfffffffe);
                    FUN_0c688864(puVar23,0x24);
                    puVar23 = puVar38;
                    if (puVar38 == (undefined4 *)0x0) goto LAB_0c92f162;
                  }
                }
              }
            }
LAB_0c92f162:
            iVar6 = iRam2013d7e8;
            if (iRam2013d7e8 != 0) {
              iVar32 = 0;
              do {
                *(undefined4 *)(iRam2013d7e4 + iVar32 * 4) = 0;
                piVar13 = piRam2013d7ec;
                iVar32 = iVar32 + 1;
              } while (iVar6 != iVar32);
              piRam2013d7ec = (int *)0x0;
              uRam2013d7f0 = 0;
              if (piVar13 != (int *)0x0) {
                bVar1 = *(byte *)(piVar13 + 5);
                piVar5 = (int *)*piVar13;
                while( true ) {
                  piVar2 = piVar5;
                  if ((int)((uint)bVar1 << 0x1f) < 0) {
                    FUN_0c688864(piVar13[7],piVar13[5] & 0xfffffffe);
                    FUN_0c688864(piVar13,0x24);
                  }
                  else {
                    FUN_0c688864(piVar13,0x24);
                  }
                  if (piVar2 == (int *)0x0) break;
                  bVar1 = *(byte *)(piVar2 + 5);
                  piVar5 = (int *)*piVar2;
                  piVar13 = piVar2;
                }
              }
            }
            iVar6 = iRam2013d7e0;
            ppppppbVar53 = ppppppbRam2013d7dc;
            if ((int)pppppbRam2013d7d8 << 0x1f < 0) {
              if (ppppppbRam2013d7dc < (byte ******)0xb) goto LAB_0c92f298;
              if ((byte ******)0xffffffef < ppppppbRam2013d7dc) goto LAB_0c92f2a0;
              ppppppbVar16 = ppppppbRam2013d7dc + 4;
              iVar32 = FUN_0c689664((uint)ppppppbVar16 & 0xfffffff0);
              uStack_f4 = (byte *****)((uint)ppppppbVar16 & 0xfffffff0 | 1);
              ppppppbStack_f0 = ppppppbVar53;
              iStack_ec = iVar32;
              goto LAB_0c92f232;
            }
            uStack_f4 = pppppbRam2013d7d8;
            ppppppbStack_f0 = ppppppbRam2013d7dc;
            iStack_ec = iRam2013d7e0;
            while( true ) {
              ppppppbVar53 = (byte ******)&uStack_f4;
              uVar50 = FUN_0c8cb898();
              FUN_0c92d978(ppppppbVar53,0x2013d7e4,uVar50);
              iVar32 = (int)uStack_f4 << 0x1f;
              if (iVar32 < 0) {
                FUN_0c688864(iStack_ec,(uint)uStack_f4 & 0xfffffffe);
                iVar32 = extraout_r1;
              }
              if (-1 < (int)pppppbRam2013d7d8 << 0x1f) {
                uStack_f4 = pppppbRam2013d7d8;
                ppppppbStack_f0 = ppppppbRam2013d7dc;
                iStack_ec = iRam2013d7e0;
                goto LAB_0c92f1f0;
              }
              iVar6 = iRam2013d7e0;
              ppppppbVar16 = ppppppbRam2013d7dc;
              if (ppppppbRam2013d7dc < (byte ******)0xb) {
                uStack_f4 = (byte *****)
                            CONCAT31(uStack_f4._1_3_,(char)((int)ppppppbRam2013d7dc << 1));
                iVar32 = (int)&uStack_f4 + 1;
                goto LAB_0c92f278;
              }
              if (ppppppbRam2013d7dc < (byte ******)0xfffffff0) goto LAB_0c92f260;
LAB_0c92f2a0:
              iVar6 = iRam2013d7e0;
              cVar52 = SCARRY4((int)ppppppbRam2013d7dc,0x11);
              uVar50 = 0xc92f2a5;
              heapcheck();
              uStack_10c = uRam00000023;
              iStack_110 = iRam0000001f;
              piStack_114 = piRam0000001b;
              uVar33 = uRam00000017;
              iVar3 = iRam00000013;
              if (cVar52 != '\0') break;
LAB_0c92f298:
              uStack_f4 = (byte *****)CONCAT31(uStack_f4._1_3_,(char)((int)ppppppbVar53 << 1));
              iVar32 = (int)&uStack_f4 + 1;
LAB_0c92f232:
              func_0x0ca00680(iVar32,iVar6,(byte *)((int)ppppppbVar53 + 1));
            }
            iVar32 = 0x13;
            if ((cVar52 != '\0') && (iVar32 = extraout_r1_00, cVar52 != '\0')) {
              uStack_108 = 0x2013d7d8;
              uRam00000023 = 0x3f800000;
              iRam00000013 = 0;
              iRam0000001f = 0;
              uRam00000017 = 0;
              piRam0000001b = (int *)0x0;
              if (iStack_110 != 0) {
                uVar17 = piStack_114[1];
                if ((uVar33 & uVar33 - 1) == 0) {
                  uVar17 = uVar17 & uVar33 - 1;
                }
                else if (uVar33 <= uVar17) {
                  uVar17 = uVar17 - uVar33 * (uVar17 / uVar33);
                }
                *(int ***)(iVar3 + uVar17 * 4) = &piStack_114;
                if (iRam0000001f != 0) {
                  uVar17 = *(uint *)((int)piRam0000001b + 4);
                  if ((uRam00000017 & uRam00000017 - 1) == 0) {
                    uVar17 = uVar17 & uRam00000017 - 1;
                  }
                  else if (uRam00000017 <= uVar17) {
                    uVar17 = uVar17 - uRam00000017 * (uVar17 / uRam00000017);
                  }
                  *(undefined4 *)(iRam00000013 + uVar17 * 4) = 0x1b;
                }
              }
              ppppppbStack_104 = ppppppbVar53;
              puStack_100 = auStack_f8;
              uStack_fc = uVar50;
              if (piStack_114 != (int *)0x0) {
                bVar1 = *(byte *)(piStack_114 + 5);
                piVar5 = (int *)*piStack_114;
                piVar13 = piStack_114;
                puStack_100 = auStack_f8;
                while( true ) {
                  piVar2 = piVar5;
                  if ((int)((uint)bVar1 << 0x1f) < 0) {
                    FUN_0c688864(piVar13[7],piVar13[5] & 0xfffffffe);
                    FUN_0c688864(piVar13,0x24);
                  }
                  else {
                    FUN_0c688864(piVar13,0x24);
                  }
                  if (piVar2 == (int *)0x0) break;
                  bVar1 = *(byte *)(piVar2 + 5);
                  piVar5 = (int *)*piVar2;
                  piVar13 = piVar2;
                }
              }
              if (iVar3 != 0) {
                FUN_0c688864(iVar3,uVar33 << 2);
              }
              return;
            }
LAB_0c92f260:
            iVar32 = FUN_0c689664((uint)(ppppppbVar16 + 4) & 0xfffffff0,iVar32);
            uStack_f4 = (byte *****)((uint)(ppppppbVar16 + 4) & 0xfffffff0 | 1);
            ppppppbStack_f0 = ppppppbVar16;
            iStack_ec = iVar32;
LAB_0c92f278:
            func_0x0ca00680(iVar32,iVar6,(byte *)((int)ppppppbVar16 + 1));
LAB_0c92f1f0:
            uVar50 = FUN_0c8cb898();
            FUN_0c92e53c(ppppppbVar53,0x2013d7f8,uVar50);
            if (-1 < (int)uStack_f4 << 0x1f) {
              return;
            }
            FUN_0c688864(iStack_ec,(uint)uStack_f4 & 0xfffffffe);
            return;
          }
          goto LAB_0c92edec;
        }
LAB_0c92f03e:
        if (ppppppbVar28 != (byte ******)0x0) goto LAB_0c92ede4;
        ppppppbVar43 = *pppppppbVar11;
        *pppppppbVar11 = (byte ******)0x0;
        if (ppppppbVar43 == (byte ******)0x0) {
          pppppppbVar11[1] = (byte ******)0x0;
          ppppppbVar28 = (byte ******)0x0;
        }
        else {
          FUN_0c688864(ppppppbVar43,(int)pppppppbVar11[1] << 2);
          ppppppbVar28 = *pppppppbVar11;
          pppppppbVar11[1] = (byte ******)0x0;
        }
        ppppppbVar43 = (byte ******)0x0;
      }
      uStack_c8 = (int)ppppppbVar53 << 2;
    }
LAB_0c92e77e:
    uVar56 = CONCAT44(iStack_c4,pbStack_bc);
    puVar23 = *(undefined4 **)((int)ppppppbVar28 + uStack_c8);
    if (puVar23 == (undefined4 *)0x0) {
      ppppppbVar53 = pppppppbVar11[2];
      pppppppbVar11[2] = ppppppbVar16;
      *ppppppbVar16 = (byte *****)ppppppbVar53;
      *(byte ********)((int)ppppppbVar28 + uStack_c8) = pppppppbVar11 + 2;
      if (*ppppppbVar16 != (byte *****)0x0) {
        ppppppbVar53 = (byte ******)(*ppppppbVar16)[1];
        if (((uint)ppppppbVar43 & (int)ppppppbVar43 - 1U) == 0) {
          ppppppbVar53 = (byte ******)((uint)ppppppbVar53 & (int)ppppppbVar43 - 1U);
        }
        else if (ppppppbVar43 <= ppppppbVar53) {
          ppppppbVar53 = (byte ******)
                         ((int)ppppppbVar53 -
                         (int)ppppppbVar43 * ((uint)ppppppbVar53 / (uint)ppppppbVar43));
        }
        (*pppppppbVar11)[(int)ppppppbVar53] = (byte *****)ppppppbVar16;
      }
    }
    else {
      *ppppppbVar16 = (byte *****)*puVar23;
      *puVar23 = ppppppbVar16;
    }
    pppppppbVar11[3] = (byte ******)((int)pppppppbVar11[3] + 1);
LAB_0c92e792:
    iStack_c4 = (int)((ulonglong)uVar56 >> 0x20);
    pbStack_bc = (byte *)uVar56;
    if (pppppbStack_98 != (byte *****)0x0) {
      FUN_0c92d7d0();
      uVar56 = CONCAT44(iStack_c4,pbStack_bc);
    }
    iStack_c4 = (int)((ulonglong)uVar56 >> 0x20);
    pbStack_bc = (byte *)uVar56;
    if ((int)auStack_a8 << 0x1f < 0) {
      FUN_0c688864(pppppbStack_a0,(uint)auStack_a8 & 0xfffffffe);
      uVar56 = CONCAT44(iStack_c4,pbStack_bc);
    }
    iStack_c4 = (int)((ulonglong)uVar56 >> 0x20);
    pbStack_bc = (byte *)uVar56;
    if (pppppbStack_b0 != (byte *****)0x0) {
      FUN_0c92d7d0();
      uVar56 = CONCAT44(iStack_c4,pbStack_bc);
    }
    pbStack_bc = (byte *)uVar56;
    ppppppbVar43 = pppppppbVar11[1];
    if ((*pbStack_bc & 1) == 0) {
LAB_0c92e9b4:
      iStack_c4 = (int)((ulonglong)uVar56 >> 0x20);
      pbStack_bc = (byte *)uVar56;
      pppppppbVar44 = (byte *******)(pbStack_bc + 1);
      pppbVar45 = (byte ***)(uint)(*pbStack_bc >> 1);
      pppbVar26 = pppbVar45;
      pppppppbVar7 = pppppppbVar44;
      if (pppbVar45 < (byte ***)0x4) goto LAB_0c92e9c8;
LAB_0c92e7cc:
      pppppppbVar44 = (byte *******)((int)pppppppbVar7 + ((uint)(pppbVar26 + -1) & 0xfffffffc) + 4);
      pppppppbVar47 = pppppppbVar7;
      pppbVar45 = pppbVar26;
      do {
        pppppppbVar42 = pppppppbVar47 + 1;
        pppbVar45 = (byte ***)
                    ((int)pppbVar45 * 0x5bd1e995 ^
                    ((int)*pppppppbVar47 * 0x5bd1e995 ^
                    (uint)((int)*pppppppbVar47 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        pppppppbVar47 = pppppppbVar42;
      } while (pppppppbVar42 != pppppppbVar44);
      pppbVar36 = (byte ***)((uint)pppbVar26 & 3);
      if ((byte ***)((uint)pppbVar26 & 3) != (byte ***)0x2) goto LAB_0c92e804;
LAB_0c92e9d4:
      pppbVar45 = (byte ***)((uint)pppbVar45 ^ (uint)*(byte *)((int)pppppppbVar44 + 1) << 8);
    }
    else {
LAB_0c92e7be:
      iStack_c4 = (int)((ulonglong)uVar56 >> 0x20);
      pbStack_bc = (byte *)uVar56;
      pppbVar45 = *(byte ****)((int)pbStack_bc + 4);
      pppppppbVar44 = *(byte ********)((int)pbStack_bc + 8);
      pppbVar26 = pppbVar45;
      pppppppbVar7 = pppppppbVar44;
      if ((byte ***)0x3 < pppbVar45) goto LAB_0c92e7cc;
LAB_0c92e9c8:
      pppbVar36 = pppbVar45;
      pppbVar26 = pppbVar45;
      pppppppbVar7 = pppppppbVar44;
      if (pppbVar45 == (byte ***)0x2) goto LAB_0c92e9d4;
LAB_0c92e804:
      if (pppbVar36 == (byte ***)0x3) {
        pppbVar45 = (byte ***)
                    ((uint)pppbVar45 ^ (uint)*(byte *)((int)pppppppbVar44 + 2) << 0x10 ^
                    (uint)*(byte *)((int)pppppppbVar44 + 1) << 8);
      }
      else if (pppbVar36 != (byte ***)0x1) goto LAB_0c92e818;
    }
    pppbVar45 = (byte ***)(((uint)*(byte *)pppppppbVar44 ^ (uint)pppbVar45) * 0x5bd1e995);
LAB_0c92e818:
    if (ppppppbVar43 != (byte ******)0x0) {
      uVar17 = ((uint)pppbVar45 ^ (uint)pppbVar45 >> 0xd) * 0x5bd1e995;
      uVar33 = (int)ppppppbVar43 - 1;
      pbStack_bc = (byte *)(uVar33 & (uint)ppppppbVar43);
      ppppppbVar53 = (byte ******)(uVar17 ^ uVar17 >> 0xf);
      if (pbStack_bc == (byte *)0x0) {
        ppppppbVar16 = (byte ******)((uint)ppppppbVar53 & uVar33);
      }
      else {
        ppppppbVar16 = ppppppbVar53;
        if (ppppppbVar43 <= ppppppbVar53) {
          ppppppbVar16 = (byte ******)
                         ((int)ppppppbVar53 -
                         (int)ppppppbVar43 * ((uint)ppppppbVar53 / (uint)ppppppbVar43));
        }
      }
      if ((*pppppppbVar11)[(int)ppppppbVar16] != (byte *****)0x0) {
        for (ppppbVar40 = *(*pppppppbVar11)[(int)ppppppbVar16]; ppppbVar40 != (byte ****)0x0;
            ppppbVar40 = (byte ****)*ppppbVar40) {
          ppppppbVar28 = (byte ******)ppppbVar40[1];
          if (ppppppbVar53 == ppppppbVar28) {
LAB_0c92e87a:
            uVar17 = (uint)*(byte *)(ppppbVar40 + 2);
            ppppbVar41 = ppppbVar40 + 2;
            if ((int)(uVar17 << 0x1f) < 0) goto LAB_0c92e886;
LAB_0c92ea06:
            if (pppbVar26 == (byte ***)(uVar17 >> 1)) {
              if (pppbVar26 == (byte ***)0x0) goto LAB_0c92ea32;
              pbVar22 = (byte *)((int)pppppppbVar7 + -1);
              ppppbVar31 = ppppbVar41;
              while( true ) {
                ppppbVar31 = (byte ****)((int)ppppbVar31 + 1);
                pbVar22 = pbVar22 + 1;
                if (*(byte *)ppppbVar31 != *pbVar22) break;
                if ((byte *)((int)ppppbVar41 + ((uVar17 >> 1) - (int)ppppbVar31)) == (byte *)0x0)
                goto LAB_0c92ea32;
              }
            }
          }
          else {
            if (pbStack_bc != (byte *)0x0) {
              do {
                if (ppppppbVar43 <= ppppppbVar28) {
                  ppppppbVar28 = (byte ******)
                                 ((int)ppppppbVar28 -
                                 (int)ppppppbVar43 * ((uint)ppppppbVar28 / (uint)ppppppbVar43));
                }
                if (ppppppbVar16 != ppppppbVar28) {
                  return;
                }
                ppppbVar40 = (byte ****)*ppppbVar40;
                if (ppppbVar40 == (byte ****)0x0) {
                  return;
                }
                ppppppbVar28 = (byte ******)ppppbVar40[1];
              } while (ppppppbVar53 != ppppppbVar28);
              goto LAB_0c92e87a;
            }
            do {
              if (ppppppbVar16 != (byte ******)((uint)ppppppbVar28 & uVar33)) {
                return;
              }
              ppppbVar40 = (byte ****)*ppppbVar40;
              if (ppppbVar40 == (byte ****)0x0) {
                return;
              }
              ppppppbVar28 = (byte ******)ppppbVar40[1];
            } while (ppppppbVar28 != ppppppbVar53);
            uVar17 = (uint)*(byte *)(ppppbVar40 + 2);
            ppppbVar41 = ppppbVar40 + 2;
            if (-1 < (int)(uVar17 << 0x1f)) goto LAB_0c92ea06;
LAB_0c92e886:
            if ((ppppbVar41[1] == pppbVar26) &&
               (pppppppbStack_c0 = pppppppbVar7,
               iVar6 = FUN_0c130b48(ppppbVar41[2],pppppppbVar7,pppbVar26),
               pppppppbVar7 = pppppppbStack_c0, iVar6 == 0)) {
LAB_0c92ea32:
              piVar13 = *(int **)(iStack_c4 + 8);
              if (piVar13 == (int *)0x0) {
                return;
              }
              ppppbVar40 = ppppbVar40 + 6;
              do {
                ppppbVar35 = (byte ****)ppppbVar41[4];
                ppppbVar37 = ppppbVar40;
                ppppbVar31 = ppppbVar40;
                if (ppppbVar35 != (byte ****)0x0) {
                  pppbVar45 = ppppbVar35[4];
                  do {
                    ppppbVar37 = ppppbVar35;
                    if (piVar13[2] < (int)pppbVar45) {
                      ppppbVar25 = (byte ****)*ppppbVar35;
                      ppppbVar31 = ppppbVar35;
                    }
                    else {
                      if (piVar13[2] <= (int)pppbVar45) {
                        if (*ppppbVar31 != (byte ***)0x0) goto LAB_0c92eb50;
                        break;
                      }
                      ppppbVar25 = (byte ****)ppppbVar35[1];
                      ppppbVar31 = ppppbVar35 + 1;
                    }
                    if (ppppbVar25 == (byte ****)0x0) break;
                    pppbVar45 = ppppbVar25[4];
                    ppppbVar35 = ppppbVar25;
                  } while( true );
                }
                pppbVar45 = (byte ***)FUN_0c689664(0x14);
                ppbVar14 = (byte **)piVar13[2];
                *pppbVar45 = (byte **)0x0;
                pppbVar45[1] = (byte **)0x0;
                pppbVar45[4] = ppbVar14;
                pppbVar45[2] = (byte **)ppppbVar37;
                *ppppbVar31 = pppbVar45;
                pppbVar26 = (byte ***)*ppppbVar41[3];
                if (pppbVar26 != (byte ***)0x0) {
                  ppppbVar41[3] = pppbVar26;
                  pppbVar45 = *ppppbVar31;
                }
                pppbVar36 = ppppbVar41[4];
                bVar51 = pppbVar36 == pppbVar45;
                if (bVar51) {
                  pppbVar26 = (byte ***)0x1;
                }
                uVar21 = SUB41(pppbVar26,0);
                if (!bVar51) {
                  uVar21 = 0;
                }
                *(undefined1 *)(pppbVar45 + 3) = uVar21;
                if (!bVar51) {
                  do {
                    pppbVar26 = (byte ***)pppbVar45[2];
                    if (*(char *)(pppbVar26 + 3) != '\0') break;
                    pppbVar27 = (byte ***)pppbVar26[2];
                    pppbVar8 = (byte ***)*pppbVar27;
                    if (pppbVar26 == pppbVar8) {
                      pppbVar8 = (byte ***)pppbVar27[1];
                      if ((pppbVar8 == (byte ***)0x0) || (*(char *)(pppbVar8 + 3) != '\0')) {
                        if ((byte ***)*pppbVar26 != pppbVar45) {
                          pppbVar45 = (byte ***)pppbVar26[1];
                          ppbVar14 = *pppbVar45;
                          pppbVar26[1] = ppbVar14;
                          if (ppbVar14 != (byte **)0x0) {
                            ppbVar14[2] = (byte *)pppbVar26;
                            pppbVar27 = (byte ***)pppbVar26[2];
                          }
                          pppbVar45[2] = (byte **)pppbVar27;
                          pppbVar36 = (byte ***)*pppbVar27;
                          if (pppbVar26 == pppbVar36) {
                            *pppbVar27 = (byte **)pppbVar45;
                          }
                          if (pppbVar26 != pppbVar36) {
                            pppbVar27[1] = (byte **)pppbVar45;
                          }
                          *pppbVar45 = (byte **)pppbVar26;
                          pppbVar26[2] = (byte **)pppbVar45;
                          pppbVar27 = (byte ***)pppbVar45[2];
                          pppbVar26 = pppbVar45;
                        }
                        *(undefined1 *)(pppbVar26 + 3) = 1;
                        ppbVar15 = *pppbVar27;
                        *(byte *)(pppbVar27 + 3) = 0;
                        ppbVar14 = (byte **)ppbVar15[1];
                        *pppbVar27 = ppbVar14;
                        if (ppbVar14 != (byte **)0x0) {
                          ppbVar14[2] = (byte *)pppbVar27;
                        }
                        ppbVar14 = pppbVar27[2];
                        ppbVar15[2] = (byte *)ppbVar14;
                        pppbVar45 = (byte ***)*ppbVar14;
                        if (pppbVar45 == pppbVar27) {
                          *ppbVar14 = (byte *)ppbVar15;
                        }
                        if (pppbVar45 != pppbVar27) {
                          ppbVar14[1] = (byte *)ppbVar15;
                        }
                        ppbVar15[1] = (byte *)pppbVar27;
                        pppbVar27[2] = ppbVar15;
                        break;
                      }
                    }
                    else if ((pppbVar8 == (byte ***)0x0) || (*(char *)(pppbVar8 + 3) != '\0')) {
                      if ((byte ***)*pppbVar26 == pppbVar45) {
                        ppbVar14 = pppbVar45[1];
                        *pppbVar26 = ppbVar14;
                        if (ppbVar14 != (byte **)0x0) {
                          ppbVar14[2] = (byte *)pppbVar26;
                          pppbVar27 = (byte ***)pppbVar26[2];
                        }
                        pppbVar45[2] = (byte **)pppbVar27;
                        pppbVar36 = (byte ***)*pppbVar27;
                        if (pppbVar26 == pppbVar36) {
                          *pppbVar27 = (byte **)pppbVar45;
                        }
                        if (pppbVar26 != pppbVar36) {
                          pppbVar27[1] = (byte **)pppbVar45;
                        }
                        pppbVar45[1] = (byte **)pppbVar26;
                        pppbVar26[2] = (byte **)pppbVar45;
                        pppbVar27 = (byte ***)pppbVar45[2];
                        pppbVar26 = pppbVar45;
                      }
                      *(undefined1 *)(pppbVar26 + 3) = 1;
                      ppbVar15 = pppbVar27[1];
                      *(byte *)(pppbVar27 + 3) = 0;
                      ppbVar14 = (byte **)*ppbVar15;
                      pppbVar27[1] = ppbVar14;
                      if (ppbVar14 != (byte **)0x0) {
                        ppbVar14[2] = (byte *)pppbVar27;
                      }
                      ppbVar14 = pppbVar27[2];
                      ppbVar15[2] = (byte *)ppbVar14;
                      pppbVar45 = (byte ***)*ppbVar14;
                      if (pppbVar45 == pppbVar27) {
                        *ppbVar14 = (byte *)ppbVar15;
                      }
                      if (pppbVar45 != pppbVar27) {
                        ppbVar14[1] = (byte *)ppbVar15;
                      }
                      *ppbVar15 = (byte *)pppbVar27;
                      pppbVar27[2] = ppbVar15;
                      ppppbVar41[5] = (byte ***)((int)ppppbVar41[5] + 1);
                      goto LAB_0c92eb50;
                    }
                    *(undefined1 *)(pppbVar26 + 3) = 1;
                    *(bool *)(pppbVar27 + 3) = pppbVar36 == pppbVar27;
                    *(undefined1 *)(pppbVar8 + 3) = 1;
                    pppbVar45 = pppbVar27;
                  } while (pppbVar36 != pppbVar27);
                }
                ppppbVar41[5] = (byte ***)((int)ppppbVar41[5] + 1);
LAB_0c92eb50:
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
  }
  auStack_40 = (undefined1  [4])*(byte *******)pbStack_54;
  pppppppbStack_3c = *(byte ********)(pbStack_54 + 4);
  pppppppbStack_38 = *(byte ********)(pbStack_54 + 8);
  pppppppbVar42 = pppppppbVar44;
LAB_0c92da14:
  pppppppbStack_34 = pppppppbVar42;
  pppppppbStack_30 = pppppppbStack_48;
  ppppppbStack_2c = ppppppbStack_44;
  if (ppppppbStack_44 == (byte ******)0x0) {
    pppppppbStack_68 = (byte *******)&pppppppbStack_30;
    pppppppbStack_34 = (byte *******)&pppppppbStack_30;
  }
  else {
    pppppppbStack_48[2] = (byte ******)&pppppppbStack_30;
    pppppppbStack_68 = (byte *******)&pppppppbStack_30;
    pppppppbStack_4c = pppppppbVar44;
    pppppppbStack_48 = (byte *******)0x0;
    ppppppbStack_44 = (byte ******)0x0;
  }
  bVar51 = ((uint)auStack_40 & 1) == 0;
  bVar1 = auStack_40[0];
  if (bVar51) {
    bVar1 = auStack_40[0] >> 1;
  }
  pppppppbVar7 = pppppppbStack_3c;
  pppppppbVar48 = pppppppbStack_38;
  if (bVar51) {
    pppppppbVar7 = (byte *******)(uint)bVar1;
    pppppppbVar48 = (byte *******)(auStack_40 + 1);
  }
  pppppppbVar11 = pppppppbVar7;
  pppppppbVar44 = pppppppbVar7;
  pppppppbVar47 = pppppppbVar48;
  if ((byte *******)0x3 < pppppppbVar7) {
    pppppppbVar47 =
         (byte *******)((int)pppppppbVar48 + ((uint)(pppppppbVar7 + -1) & 0xfffffffc) + 4);
    pppppppbVar11 = pppppppbVar48;
    do {
      pppppppbVar42 = pppppppbVar11 + 1;
      pppppppbVar44 =
           (byte *******)
           (((int)*pppppppbVar11 * 0x5bd1e995 ^ (uint)((int)*pppppppbVar11 * 0x5bd1e995) >> 0x18) *
            0x5bd1e995 ^ (int)pppppppbVar44 * 0x5bd1e995);
      pppppppbVar11 = pppppppbVar42;
    } while (pppppppbVar42 != pppppppbVar47);
    pppppppbVar11 = (byte *******)((uint)pppppppbVar7 & 3);
  }
  if (pppppppbVar11 == (byte *******)0x2) {
LAB_0c92e0a0:
    pppppppbVar44 =
         (byte *******)((uint)pppppppbVar44 ^ (uint)*(byte *)((int)pppppppbVar47 + 1) << 8);
LAB_0c92da94:
    pppppppbVar11 = (byte *******)((uint)*(byte *)pppppppbVar47 ^ (uint)pppppppbVar44);
    pppppppbVar44 = (byte *******)((int)pppppppbVar11 * 0x5bd1e995);
  }
  else {
    if (pppppppbVar11 == (byte *******)0x3) {
      pppppppbVar44 =
           (byte *******)((uint)pppppppbVar44 ^ (uint)*(byte *)((int)pppppppbVar47 + 2) << 0x10);
      goto LAB_0c92e0a0;
    }
    if (pppppppbVar11 == (byte *******)0x1) goto LAB_0c92da94;
  }
  pppppppbVar47 = (byte *******)param_3[1];
  uVar33 = ((uint)pppppppbVar44 ^ (uint)pppppppbVar44 >> 0xd) * 0x5bd1e995;
  pppppppbVar44 = (byte *******)(uVar33 ^ uVar33 >> 0xf);
  if (pppppppbVar47 == (byte *******)0x0) {
    pppppppbStack_60 = (byte *******)0x0;
  }
  else {
    pbVar22 = (byte *)((int)pppppppbVar47 + -1);
    pppppppbStack_64 = (byte *******)((uint)pppppppbVar47 & (uint)pbVar22);
    if ((byte *******)((uint)pppppppbVar47 & (uint)pbVar22) == (byte *******)0x0) {
      unaff_r10 = (byte *******)((uint)pppppppbVar44 & (uint)pbVar22);
    }
    else {
      unaff_r10 = pppppppbVar44;
      if (pppppppbVar47 <= pppppppbVar44) {
        unaff_r10 = (byte *******)
                    ((int)pppppppbVar44 -
                    (int)pppppppbVar47 * ((uint)pppppppbVar44 / (uint)pppppppbVar47));
      }
    }
    pppppppbVar11 = (byte *******)((int)unaff_r10 << 2);
    pppppppbStack_60 = pppppppbVar11;
    if (((*param_3)[(int)unaff_r10] != (byte *****)0x0) &&
       (ppppbVar40 = *(*param_3)[(int)unaff_r10], ppppbVar40 != (byte ****)0x0)) {
      pppppppbStack_58 = param_3;
      do {
        pppppppbVar42 = (byte *******)ppppbVar40[1];
        param_3 = pppppppbStack_58;
        if (pppppppbVar44 == pppppppbVar42) {
LAB_0c92db0a:
          uVar33 = (uint)*(byte *)(ppppbVar40 + 2);
          ppppbVar41 = ppppbVar40 + 2;
          if ((int)(uVar33 << 0x1f) < 0) goto LAB_0c92db16;
LAB_0c92e020:
          if (pppppppbVar7 == (byte *******)(uVar33 >> 1)) {
            if (pppppppbVar7 == (byte *******)0x0) goto LAB_0c92dbce;
            pbVar12 = (byte *)((int)pppppppbVar48 + -1);
            ppppbVar31 = ppppbVar41;
            while( true ) {
              ppppbVar31 = (byte ****)((int)ppppbVar31 + 1);
              pbVar12 = pbVar12 + 1;
              pppppppbVar11 = (byte *******)(uint)*pbVar12;
              if ((byte *******)(uint)*(byte *)ppppbVar31 != pppppppbVar11) break;
              if ((byte *)((int)ppppbVar41 + ((uVar33 >> 1) - (int)ppppbVar31)) == (byte *)0x0)
              goto LAB_0c92dbce;
            }
          }
        }
        else {
          pppppppbVar11 = pppppppbStack_64;
          if (pppppppbStack_64 != (byte *******)0x0) {
            do {
              if (pppppppbVar47 <= pppppppbVar42) {
                pppppppbVar11 = (byte *******)((uint)pppppppbVar42 / (uint)pppppppbVar47);
                pppppppbVar42 =
                     (byte *******)((int)pppppppbVar42 - (int)pppppppbVar47 * (int)pppppppbVar11);
              }
              if ((unaff_r10 != pppppppbVar42) ||
                 (ppppbVar40 = (byte ****)*ppppbVar40, ppppbVar40 == (byte ****)0x0))
              goto LAB_0c92db38;
              pppppppbVar42 = (byte *******)ppppbVar40[1];
            } while (pppppppbVar44 != pppppppbVar42);
            goto LAB_0c92db0a;
          }
          do {
            if ((unaff_r10 != (byte *******)((uint)pppppppbVar42 & (uint)pbVar22)) ||
               (ppppbVar40 = (byte ****)*ppppbVar40, ppppbVar40 == (byte ****)0x0))
            goto LAB_0c92db38;
            pppppppbVar42 = (byte *******)ppppbVar40[1];
          } while (pppppppbVar44 != pppppppbVar42);
          uVar33 = (uint)*(byte *)(ppppbVar40 + 2);
          ppppbVar41 = ppppbVar40 + 2;
          if (-1 < (int)(uVar33 << 0x1f)) goto LAB_0c92e020;
LAB_0c92db16:
          if (((byte *******)ppppbVar41[1] == pppppppbVar7) &&
             (pppppppbVar11 = pppppppbVar7, iVar6 = FUN_0c130b48(ppppbVar41[2],pppppppbVar48),
             param_3 = pppppppbStack_58, iVar6 == 0)) goto LAB_0c92dbce;
        }
        ppppbVar40 = (byte ****)*ppppbVar40;
        param_3 = pppppppbStack_58;
      } while (ppppbVar40 != (byte ****)0x0);
    }
  }
LAB_0c92db38:
  pppppppbVar39 = (byte *******)FUN_0c689664(0x20);
  pppppppbVar7 = pppppppbStack_38;
  auVar4 = auStack_40;
  if (pppppppbVar39 + 2 != (byte *******)0x0) {
    pppppppbVar39[5] = (byte ******)pppppppbStack_34;
    pppppppbVar39[6] = (byte ******)pppppppbStack_30;
    pppppppbVar39[7] = ppppppbStack_2c;
    auStack_40 = (undefined1  [4])0x0;
    pppppppbVar39[2] = (byte ******)auVar4;
    pppppppbVar39[3] = (byte ******)pppppppbStack_3c;
    pppppppbVar39[4] = (byte ******)pppppppbStack_38;
    pppppppbStack_3c = (byte *******)0x0;
    pppppppbStack_38 = (byte *******)0x0;
    unaff_r10 = pppppppbStack_30;
    if (ppppppbStack_2c == (byte ******)0x0) {
      pppppppbVar39[5] = (byte ******)(pppppppbVar39 + 6);
      pppppppbVar11 = pppppppbVar39 + 6;
    }
    else {
      pppppppbStack_30[2] = (byte ******)(pppppppbVar39 + 6);
      pppppppbStack_34 = pppppppbStack_68;
      ppppppbStack_2c = (byte ******)0x0;
      pppppppbStack_30 = (byte *******)0x0;
      pppppppbVar11 = pppppppbVar7;
    }
  }
  ppppppbVar53 = param_3[4];
  fVar55 = (float)((int)param_3[3] + 1);
  fVar54 = (float)pppppppbVar47 * (float)ppppppbVar53;
  pppppppbVar39[1] = (byte ******)pppppppbVar44;
  *pppppppbVar39 = (byte ******)0x0;
  if (fVar55 == fVar54 || fVar55 < fVar54 != (NAN(fVar55) || NAN(fVar54))) {
    if (pppppppbVar47 == (byte *******)0x0) {
      pppppppbVar42 = (byte *******)0x1;
      goto LAB_0c92e0b8;
    }
    ppppppbVar53 = *param_3;
  }
  else {
    pppppppbVar42 = (byte *******)((int)pppppppbVar47 * 2);
    if (pppppppbVar47 < (byte *******)0x3) {
      pppppppbVar42 = (byte *******)((int)pppppppbVar42 + 1);
    }
    else if (((uint)((int)pppppppbVar47 + -1) & (uint)pppppppbVar47) != 0) {
      pppppppbVar42 = (byte *******)((int)pppppppbVar42 + 1);
    }
LAB_0c92e0b8:
    fVar54 = (float)FPRoundInt(fVar55 / (float)ppppppbVar53,0x20,1,0);
    pppppppbVar7 = (byte *******)((uint)(0.0 < fVar54) * (int)fVar54);
    if (pppppppbVar7 < pppppppbVar42) {
      pppppppbVar7 = pppppppbVar42;
    }
    if (pppppppbVar7 == (byte *******)0x1) {
      pppppppbVar47 = (byte *******)param_3[1];
      if ((byte *******)0x1 < pppppppbVar47) {
        pppppppbVar7 = (byte *******)0x2;
        goto LAB_0c92e1e8;
      }
      ppppppbVar16 = (byte ******)FUN_0c689664(8);
      ppppppbVar53 = *param_3;
      *param_3 = ppppppbVar16;
      if (ppppppbVar53 != (byte ******)0x0) {
        pppppppbVar7 = (byte *******)0x2;
LAB_0c92e100:
        FUN_0c688864(ppppppbVar53,(int)param_3[1] << 2);
        ppppppbVar16 = *param_3;
        goto LAB_0c92e10a;
      }
      pppppppbVar7 = (byte *******)0x2;
      *ppppppbVar16 = (byte *****)0x0;
      param_3[1] = (byte ******)0x2;
LAB_0c92e11c:
      iVar6 = 4;
      while( true ) {
        *(undefined4 *)((int)ppppppbVar16 + iVar6) = 0;
        iVar6 = iVar6 + 4;
        if ((int)pppppppbVar7 * 4 == iVar6) break;
        ppppppbVar16 = *param_3;
      }
      ppppppbVar53 = param_3[2];
      if (ppppppbVar53 != (byte ******)0x0) {
        pbVar22 = (byte *)((int)pppppppbVar7 + -1);
        pppppppbVar47 = (byte *******)ppppppbVar53[1];
        if (((uint)pbVar22 & (uint)pppppppbVar7) == 0) {
LAB_0c92e3fc:
          (*param_3)[(uint)pppppppbVar47 & (uint)pbVar22] = (byte *****)(param_3 + 2);
          uVar33 = (uint)pppppppbVar47 & (uint)pbVar22;
          ppppppbVar16 = (byte ******)*ppppppbVar53;
          while (ppppppbVar43 = ppppppbVar16, ppppppbVar43 != (byte ******)0x0) {
            uVar17 = (uint)ppppppbVar43[1] & (uint)pbVar22;
            if (uVar17 != uVar33) {
              if ((*param_3)[uVar17] == (byte *****)0x0) {
                (*param_3)[uVar17] = (byte *****)ppppppbVar53;
              }
              else {
                *ppppppbVar53 = *ppppppbVar43;
                *ppppppbVar43 = (byte *****)*(*param_3)[uVar17];
                *(*param_3)[uVar17] = (byte ****)ppppppbVar43;
                uVar17 = uVar33;
                ppppppbVar43 = ppppppbVar53;
              }
            }
            uVar33 = uVar17;
            ppppppbVar53 = ppppppbVar43;
            ppppppbVar16 = (byte ******)*ppppppbVar43;
          }
        }
        else {
          if (pppppppbVar7 <= pppppppbVar47) {
            pppppppbVar47 =
                 (byte *******)
                 ((int)pppppppbVar47 -
                 (int)pppppppbVar7 * ((uint)pppppppbVar47 / (uint)pppppppbVar7));
          }
          (*param_3)[(int)pppppppbVar47] = (byte *****)(param_3 + 2);
          for (ppppppbVar16 = (byte ******)*ppppppbVar53; ppppppbVar16 != (byte ******)0x0;
              ppppppbVar16 = (byte ******)*ppppppbVar16) {
            pppppppbVar11 = (byte *******)ppppppbVar16[1];
            if (pppppppbVar7 <= pppppppbVar11) {
              pppppppbVar11 =
                   (byte *******)
                   ((int)pppppppbVar11 -
                   (int)pppppppbVar7 * ((uint)pppppppbVar11 / (uint)pppppppbVar7));
            }
            if (pppppppbVar11 != pppppppbVar47) {
              if ((*param_3)[(int)pppppppbVar11] == (byte *****)0x0) {
                (*param_3)[(int)pppppppbVar11] = (byte *****)ppppppbVar53;
              }
              else {
                *ppppppbVar53 = *ppppppbVar16;
                *ppppppbVar16 = (byte *****)*(*param_3)[(int)pppppppbVar11];
                *(*param_3)[(int)pppppppbVar11] = (byte ****)ppppppbVar16;
                pppppppbVar11 = pppppppbVar47;
                ppppppbVar16 = ppppppbVar53;
              }
            }
            ppppppbVar53 = ppppppbVar16;
            pppppppbVar47 = pppppppbVar11;
          }
        }
      }
LAB_0c92e1ae:
      pppppppbVar47 = (byte *******)param_3[1];
LAB_0c92e1b2:
      ppppppbVar53 = *param_3;
      if (((uint)((int)pppppppbVar47 + -1) & (uint)pppppppbVar47) == 0) {
        pppppppbVar44 = (byte *******)((uint)pppppppbVar44 & (uint)((int)pppppppbVar47 + -1));
      }
      else if (pppppppbVar47 <= pppppppbVar44) {
        pppppppbStack_60 =
             (byte *******)
             (((int)pppppppbVar44 - (int)pppppppbVar47 * ((uint)pppppppbVar44 / (uint)pppppppbVar47)
              ) * 4);
        goto LAB_0c92dbba;
      }
    }
    else {
      if (((uint)((int)pppppppbVar7 + -1) & (uint)pppppppbVar7) != 0) {
        pppppppbVar7 = (byte *******)FUN_0c14b6ec(pppppppbVar7);
      }
      pppppppbVar47 = (byte *******)param_3[1];
      if (pppppppbVar47 < pppppppbVar7) {
        if ((byte *******)0x3fffffff < pppppppbVar7) goto LAB_0c92e538;
        ppppppbVar16 = (byte ******)FUN_0c689664((int)pppppppbVar7 << 2);
        ppppppbVar53 = *param_3;
        *param_3 = ppppppbVar16;
        if (ppppppbVar53 != (byte ******)0x0) goto LAB_0c92e100;
LAB_0c92e10a:
        pbVar22 = (byte *)0x0;
        param_3[1] = (byte ******)pppppppbVar7;
        *ppppppbVar16 = (byte *****)0x0;
        if (pppppppbVar7 != (byte *******)0x1) {
          ppppppbVar16 = *param_3;
          goto LAB_0c92e11c;
        }
        ppppppbVar53 = param_3[2];
        if (ppppppbVar53 != (byte ******)0x0) {
          pppppppbVar47 = (byte *******)ppppppbVar53[1];
          goto LAB_0c92e3fc;
        }
        goto LAB_0c92e1ae;
      }
LAB_0c92e1e8:
      if (pppppppbVar47 <= pppppppbVar7) goto LAB_0c92e1b2;
      fVar54 = (float)FPRoundInt((float)param_3[3] / (float)param_3[4],0x20,1,0);
      pppppppbVar42 = (byte *******)((uint)(0.0 < fVar54) * (int)fVar54);
      unaff_r10 = pppppppbVar7;
      if (((byte *******)0x2 < pppppppbVar47) &&
         (((uint)((int)pppppppbVar47 + -1) & (uint)pppppppbVar47) == 0)) {
        if ((byte *******)0x1 < pppppppbVar42) {
          pppppppbVar42 =
               (byte *******)(1 << (0x20U - LZCOUNT((byte *)((int)pppppppbVar42 + -1)) & 0xff));
          if (pppppppbVar7 < pppppppbVar42) goto LAB_0c92e21c;
          goto LAB_0c92e220;
        }
        if (pppppppbVar42 <= pppppppbVar7) goto LAB_0c92e47a;
        unaff_r10 = (byte *******)0x1;
LAB_0c92e228:
        ppppppbVar53 = (byte ******)FUN_0c689664((int)unaff_r10 * 4);
        ppppppbVar16 = *param_3;
        *param_3 = ppppppbVar53;
        if (ppppppbVar16 == (byte ******)0x0) {
          param_3[1] = (byte ******)unaff_r10;
        }
        else {
          FUN_0c688864(ppppppbVar16,(int)param_3[1] << 2);
          ppppppbVar53 = *param_3;
          param_3[1] = (byte ******)unaff_r10;
        }
        *ppppppbVar53 = (byte *****)0x0;
        if (unaff_r10 == (byte *******)0x1) {
          ppppppbVar53 = param_3[2];
          if (ppppppbVar53 != (byte ******)0x0) {
            pbVar22 = (byte *)0x0;
            pppppppbVar7 = (byte *******)ppppppbVar53[1];
LAB_0c92e4c8:
            (*param_3)[(uint)pppppppbVar7 & (uint)pbVar22] = (byte *****)(param_3 + 2);
            uVar33 = (uint)pppppppbVar7 & (uint)pbVar22;
            ppppppbVar16 = (byte ******)*ppppppbVar53;
            while (ppppppbVar43 = ppppppbVar16, ppppppbVar43 != (byte ******)0x0) {
              uVar17 = (uint)ppppppbVar43[1] & (uint)pbVar22;
              if (uVar17 != uVar33) {
                if ((*param_3)[uVar17] == (byte *****)0x0) {
                  (*param_3)[uVar17] = (byte *****)ppppppbVar53;
                }
                else {
                  *ppppppbVar53 = *ppppppbVar43;
                  *ppppppbVar43 = (byte *****)*(*param_3)[uVar17];
                  *(*param_3)[uVar17] = (byte ****)ppppppbVar43;
                  uVar17 = uVar33;
                  ppppppbVar43 = ppppppbVar53;
                }
              }
              uVar33 = uVar17;
              ppppppbVar53 = ppppppbVar43;
              ppppppbVar16 = (byte ******)*ppppppbVar43;
            }
          }
        }
        else {
          iVar6 = 4;
          do {
            *(undefined4 *)((int)*param_3 + iVar6) = 0;
            iVar6 = iVar6 + 4;
          } while ((int)unaff_r10 * 4 != iVar6);
          ppppppbVar53 = param_3[2];
          if (ppppppbVar53 != (byte ******)0x0) {
            pbVar22 = (byte *)((int)unaff_r10 + -1);
            pppppppbVar7 = (byte *******)ppppppbVar53[1];
            if (((uint)pbVar22 & (uint)unaff_r10) == 0) goto LAB_0c92e4c8;
            if (unaff_r10 <= pppppppbVar7) {
              pppppppbVar7 = (byte *******)
                             ((int)pppppppbVar7 -
                             (int)unaff_r10 * ((uint)pppppppbVar7 / (uint)unaff_r10));
            }
            (*param_3)[(int)pppppppbVar7] = (byte *****)(param_3 + 2);
            for (ppppppbVar16 = (byte ******)*ppppppbVar53; ppppppbVar16 != (byte ******)0x0;
                ppppppbVar16 = (byte ******)*ppppppbVar16) {
              pppppppbVar47 = (byte *******)ppppppbVar16[1];
              if (unaff_r10 <= pppppppbVar47) {
                pppppppbVar47 =
                     (byte *******)
                     ((int)pppppppbVar47 - (int)unaff_r10 * ((uint)pppppppbVar47 / (uint)unaff_r10))
                ;
              }
              if (pppppppbVar47 != pppppppbVar7) {
                if ((*param_3)[(int)pppppppbVar47] == (byte *****)0x0) {
                  (*param_3)[(int)pppppppbVar47] = (byte *****)ppppppbVar53;
                }
                else {
                  *ppppppbVar53 = *ppppppbVar16;
                  *ppppppbVar16 = (byte *****)*(*param_3)[(int)pppppppbVar47];
                  *(*param_3)[(int)pppppppbVar47] = (byte ****)ppppppbVar16;
                  pppppppbVar47 = pppppppbVar7;
                  ppppppbVar16 = ppppppbVar53;
                }
              }
              ppppppbVar53 = ppppppbVar16;
              pppppppbVar7 = pppppppbVar47;
            }
          }
        }
        goto LAB_0c92e1ae;
      }
      pppppppbVar42 = (byte *******)FUN_0c14b6ec();
      if (pppppppbVar7 < pppppppbVar42) {
LAB_0c92e21c:
        unaff_r10 = pppppppbVar42;
        if (pppppppbVar47 <= pppppppbVar42) goto LAB_0c92e1ae;
LAB_0c92e220:
        if ((byte *******)0x3fffffff < unaff_r10) goto LAB_0c92e538;
        goto LAB_0c92e228;
      }
LAB_0c92e47a:
      if (pppppppbVar7 != (byte *******)0x0) goto LAB_0c92e220;
      ppppppbVar53 = *param_3;
      *param_3 = (byte ******)0x0;
      if (ppppppbVar53 == (byte ******)0x0) {
        param_3[1] = (byte ******)0x0;
        ppppppbVar53 = (byte ******)0x0;
      }
      else {
        FUN_0c688864(ppppppbVar53,(int)param_3[1] << 2);
        ppppppbVar53 = *param_3;
        param_3[1] = (byte ******)0x0;
      }
      pppppppbVar47 = (byte *******)0x0;
    }
    pppppppbStack_60 = (byte *******)((int)pppppppbVar44 << 2);
  }
LAB_0c92dbba:
  puVar23 = *(undefined4 **)((int)pppppppbStack_60 + (int)ppppppbVar53);
  if (puVar23 == (undefined4 *)0x0) {
    ppppppbVar16 = param_3[2];
    param_3[2] = (byte ******)pppppppbVar39;
    *pppppppbVar39 = ppppppbVar16;
    *(byte ********)((int)pppppppbStack_60 + (int)ppppppbVar53) = param_3 + 2;
    if (*pppppppbVar39 != (byte ******)0x0) {
      pppppppbVar7 = (byte *******)(*pppppppbVar39)[1];
      if (((uint)pppppppbVar47 & (uint)((int)pppppppbVar47 + -1)) == 0) {
        pppppppbVar7 = (byte *******)((uint)pppppppbVar7 & (uint)((int)pppppppbVar47 + -1));
      }
      else if (pppppppbVar47 <= pppppppbVar7) {
        pppppppbVar7 = (byte *******)
                       ((int)pppppppbVar7 -
                       (int)pppppppbVar47 * ((uint)pppppppbVar7 / (uint)pppppppbVar47));
      }
      (*param_3)[(int)pppppppbVar7] = (byte *****)pppppppbVar39;
    }
  }
  else {
    *pppppppbVar39 = (byte ******)*puVar23;
    *puVar23 = pppppppbVar39;
  }
  param_3[3] = (byte ******)((int)param_3[3] + 1);
LAB_0c92dbce:
  if (pppppppbStack_30 != (byte *******)0x0) {
    FUN_0c92d7d0();
  }
  if ((int)auStack_40 << 0x1f < 0) {
    FUN_0c688864(pppppppbStack_38,(uint)auStack_40 & 0xfffffffe);
  }
  if (pppppppbStack_48 != (byte *******)0x0) {
    FUN_0c92d7d0();
  }
  pppppppbVar42 = (byte *******)param_3[1];
  if ((*pbStack_54 & 1) == 0) {
LAB_0c92ddf0:
    pppppppbVar44 = (byte *******)(pbStack_54 + 1);
    pppbVar45 = (byte ***)(uint)(*pbStack_54 >> 1);
    pppbVar26 = pppbVar45;
    pppppppbVar7 = pppppppbVar44;
    if (pppbVar45 < (byte ***)0x4) goto LAB_0c92de04;
LAB_0c92dc08:
    pppppppbVar44 = (byte *******)((int)pppppppbVar7 + ((uint)(pppbVar26 + -1) & 0xfffffffc) + 4);
    pppppppbVar47 = pppppppbVar7;
    pppbVar45 = pppbVar26;
    do {
      pppppppbVar11 = pppppppbVar47 + 1;
      pppbVar45 = (byte ***)
                  ((int)pppbVar45 * 0x5bd1e995 ^
                  ((int)*pppppppbVar47 * 0x5bd1e995 ^
                  (uint)((int)*pppppppbVar47 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
      pppppppbVar47 = pppppppbVar11;
    } while (pppppppbVar11 != pppppppbVar44);
    pppbVar36 = (byte ***)((uint)pppbVar26 & 3);
    if ((byte ***)((uint)pppbVar26 & 3) != (byte ***)0x2) goto LAB_0c92dc40;
LAB_0c92de10:
    pppbVar45 = (byte ***)((uint)pppbVar45 ^ (uint)*(byte *)((int)pppppppbVar44 + 1) << 8);
  }
  else {
LAB_0c92dbfa:
    pppbVar45 = *(byte ****)(pbStack_54 + 4);
    pppppppbVar44 = *(byte ********)(pbStack_54 + 8);
    pppbVar26 = pppbVar45;
    pppppppbVar7 = pppppppbVar44;
    if ((byte ***)0x3 < pppbVar45) goto LAB_0c92dc08;
LAB_0c92de04:
    pppbVar36 = pppbVar45;
    pppbVar26 = pppbVar45;
    pppppppbVar7 = pppppppbVar44;
    if (pppbVar45 == (byte ***)0x2) goto LAB_0c92de10;
LAB_0c92dc40:
    if (pppbVar36 == (byte ***)0x3) {
      pppbVar45 = (byte ***)
                  ((uint)pppbVar45 ^ (uint)*(byte *)((int)pppppppbVar44 + 2) << 0x10 ^
                  (uint)*(byte *)((int)pppppppbVar44 + 1) << 8);
    }
    else if (pppbVar36 != (byte ***)0x1) goto LAB_0c92dc54;
  }
  pppbVar45 = (byte ***)(((uint)*(byte *)pppppppbVar44 ^ (uint)pppbVar45) * 0x5bd1e995);
LAB_0c92dc54:
  if (pppppppbVar42 != (byte *******)0x0) {
    uVar33 = ((uint)pppbVar45 ^ (uint)pppbVar45 >> 0xd) * 0x5bd1e995;
    pbVar22 = (byte *)((int)pppppppbVar42 + -1);
    pbStack_54 = (byte *)((uint)pbVar22 & (uint)pppppppbVar42);
    pppppppbVar44 = (byte *******)(uVar33 ^ uVar33 >> 0xf);
    if (pbStack_54 == (byte *)0x0) {
      pppppppbVar47 = (byte *******)((uint)pppppppbVar44 & (uint)pbVar22);
    }
    else {
      pppppppbVar47 = pppppppbVar44;
      if (pppppppbVar42 <= pppppppbVar44) {
        pppppppbVar47 =
             (byte *******)
             ((int)pppppppbVar44 - (int)pppppppbVar42 * ((uint)pppppppbVar44 / (uint)pppppppbVar42))
        ;
      }
    }
    if ((*param_3)[(int)pppppppbVar47] != (byte *****)0x0) {
      for (ppppbVar40 = *(*param_3)[(int)pppppppbVar47]; ppppbVar40 != (byte ****)0x0;
          ppppbVar40 = (byte ****)*ppppbVar40) {
        pppppppbVar11 = (byte *******)ppppbVar40[1];
        if (pppppppbVar44 == pppppppbVar11) {
LAB_0c92dcb6:
          uVar33 = (uint)*(byte *)(ppppbVar40 + 2);
          ppppbVar41 = ppppbVar40 + 2;
          if ((int)(uVar33 << 0x1f) < 0) goto LAB_0c92dcc2;
LAB_0c92de42:
          if (pppbVar26 == (byte ***)(uVar33 >> 1)) {
            if (pppbVar26 == (byte ***)0x0) goto LAB_0c92de6e;
            pbVar12 = (byte *)((int)pppppppbVar7 + -1);
            ppppbVar31 = ppppbVar41;
            while( true ) {
              ppppbVar31 = (byte ****)((int)ppppbVar31 + 1);
              pbVar12 = pbVar12 + 1;
              if (*(byte *)ppppbVar31 != *pbVar12) break;
              if ((byte *)((int)ppppbVar41 + ((uVar33 >> 1) - (int)ppppbVar31)) == (byte *)0x0)
              goto LAB_0c92de6e;
            }
          }
        }
        else {
          if (pbStack_54 != (byte *)0x0) {
            do {
              if (pppppppbVar42 <= pppppppbVar11) {
                pppppppbVar11 =
                     (byte *******)
                     ((int)pppppppbVar11 -
                     (int)pppppppbVar42 * ((uint)pppppppbVar11 / (uint)pppppppbVar42));
              }
              if (pppppppbVar47 != pppppppbVar11) {
                return;
              }
              ppppbVar40 = (byte ****)*ppppbVar40;
              if (ppppbVar40 == (byte ****)0x0) {
                return;
              }
              pppppppbVar11 = (byte *******)ppppbVar40[1];
            } while (pppppppbVar44 != pppppppbVar11);
            goto LAB_0c92dcb6;
          }
          do {
            if (pppppppbVar47 != (byte *******)((uint)pppppppbVar11 & (uint)pbVar22)) {
              return;
            }
            ppppbVar40 = (byte ****)*ppppbVar40;
            if (ppppbVar40 == (byte ****)0x0) {
              return;
            }
            pppppppbVar11 = (byte *******)ppppbVar40[1];
          } while (pppppppbVar11 != pppppppbVar44);
          uVar33 = (uint)*(byte *)(ppppbVar40 + 2);
          ppppbVar41 = ppppbVar40 + 2;
          if (-1 < (int)(uVar33 << 0x1f)) goto LAB_0c92de42;
LAB_0c92dcc2:
          if ((ppppbVar41[1] == pppbVar26) &&
             (pppppppbStack_58 = pppppppbVar7,
             iVar6 = FUN_0c130b48(ppppbVar41[2],pppppppbVar7,pppbVar26),
             pppppppbVar7 = pppppppbStack_58, iVar6 == 0)) {
LAB_0c92de6e:
            piVar13 = *(int **)(iStack_5c + 8);
            if (piVar13 == (int *)0x0) {
              return;
            }
            ppppbVar40 = ppppbVar40 + 6;
            do {
              ppppbVar35 = (byte ****)ppppbVar41[4];
              ppppbVar37 = ppppbVar40;
              ppppbVar31 = ppppbVar40;
              if (ppppbVar35 != (byte ****)0x0) {
                pppbVar45 = ppppbVar35[4];
                do {
                  ppppbVar37 = ppppbVar35;
                  if (piVar13[2] < (int)pppbVar45) {
                    ppppbVar25 = (byte ****)*ppppbVar35;
                    ppppbVar31 = ppppbVar35;
                  }
                  else {
                    if (piVar13[2] <= (int)pppbVar45) {
                      if (*ppppbVar31 != (byte ***)0x0) goto LAB_0c92df8c;
                      break;
                    }
                    ppppbVar25 = (byte ****)ppppbVar35[1];
                    ppppbVar31 = ppppbVar35 + 1;
                  }
                  if (ppppbVar25 == (byte ****)0x0) break;
                  pppbVar45 = ppppbVar25[4];
                  ppppbVar35 = ppppbVar25;
                } while( true );
              }
              pppbVar45 = (byte ***)FUN_0c689664(0x14);
              ppbVar14 = (byte **)piVar13[2];
              *pppbVar45 = (byte **)0x0;
              pppbVar45[1] = (byte **)0x0;
              pppbVar45[4] = ppbVar14;
              pppbVar45[2] = (byte **)ppppbVar37;
              *ppppbVar31 = pppbVar45;
              pppbVar26 = (byte ***)*ppppbVar41[3];
              if (pppbVar26 != (byte ***)0x0) {
                ppppbVar41[3] = pppbVar26;
                pppbVar45 = *ppppbVar31;
              }
              pppbVar36 = ppppbVar41[4];
              bVar51 = pppbVar36 == pppbVar45;
              if (bVar51) {
                pppbVar26 = (byte ***)0x1;
              }
              uVar21 = SUB41(pppbVar26,0);
              if (!bVar51) {
                uVar21 = 0;
              }
              *(undefined1 *)(pppbVar45 + 3) = uVar21;
              if (!bVar51) {
                do {
                  pppbVar26 = (byte ***)pppbVar45[2];
                  if (*(char *)(pppbVar26 + 3) != '\0') break;
                  pppbVar27 = (byte ***)pppbVar26[2];
                  pppbVar8 = (byte ***)*pppbVar27;
                  if (pppbVar26 == pppbVar8) {
                    pppbVar8 = (byte ***)pppbVar27[1];
                    if ((pppbVar8 == (byte ***)0x0) || (*(char *)(pppbVar8 + 3) != '\0')) {
                      if ((byte ***)*pppbVar26 != pppbVar45) {
                        pppbVar45 = (byte ***)pppbVar26[1];
                        ppbVar14 = *pppbVar45;
                        pppbVar26[1] = ppbVar14;
                        if (ppbVar14 != (byte **)0x0) {
                          ppbVar14[2] = (byte *)pppbVar26;
                          pppbVar27 = (byte ***)pppbVar26[2];
                        }
                        pppbVar45[2] = (byte **)pppbVar27;
                        pppbVar36 = (byte ***)*pppbVar27;
                        if (pppbVar26 == pppbVar36) {
                          *pppbVar27 = (byte **)pppbVar45;
                        }
                        if (pppbVar26 != pppbVar36) {
                          pppbVar27[1] = (byte **)pppbVar45;
                        }
                        *pppbVar45 = (byte **)pppbVar26;
                        pppbVar26[2] = (byte **)pppbVar45;
                        pppbVar27 = (byte ***)pppbVar45[2];
                        pppbVar26 = pppbVar45;
                      }
                      *(undefined1 *)(pppbVar26 + 3) = 1;
                      ppbVar15 = *pppbVar27;
                      *(byte *)(pppbVar27 + 3) = 0;
                      ppbVar14 = (byte **)ppbVar15[1];
                      *pppbVar27 = ppbVar14;
                      if (ppbVar14 != (byte **)0x0) {
                        ppbVar14[2] = (byte *)pppbVar27;
                      }
                      ppbVar14 = pppbVar27[2];
                      ppbVar15[2] = (byte *)ppbVar14;
                      pppbVar45 = (byte ***)*ppbVar14;
                      if (pppbVar45 == pppbVar27) {
                        *ppbVar14 = (byte *)ppbVar15;
                      }
                      if (pppbVar45 != pppbVar27) {
                        ppbVar14[1] = (byte *)ppbVar15;
                      }
                      ppbVar15[1] = (byte *)pppbVar27;
                      pppbVar27[2] = ppbVar15;
                      break;
                    }
                  }
                  else if ((pppbVar8 == (byte ***)0x0) || (*(char *)(pppbVar8 + 3) != '\0')) {
                    if ((byte ***)*pppbVar26 == pppbVar45) {
                      ppbVar14 = pppbVar45[1];
                      *pppbVar26 = ppbVar14;
                      if (ppbVar14 != (byte **)0x0) {
                        ppbVar14[2] = (byte *)pppbVar26;
                        pppbVar27 = (byte ***)pppbVar26[2];
                      }
                      pppbVar45[2] = (byte **)pppbVar27;
                      pppbVar36 = (byte ***)*pppbVar27;
                      if (pppbVar26 == pppbVar36) {
                        *pppbVar27 = (byte **)pppbVar45;
                      }
                      if (pppbVar26 != pppbVar36) {
                        pppbVar27[1] = (byte **)pppbVar45;
                      }
                      pppbVar45[1] = (byte **)pppbVar26;
                      pppbVar26[2] = (byte **)pppbVar45;
                      pppbVar27 = (byte ***)pppbVar45[2];
                      pppbVar26 = pppbVar45;
                    }
                    *(undefined1 *)(pppbVar26 + 3) = 1;
                    ppbVar15 = pppbVar27[1];
                    *(byte *)(pppbVar27 + 3) = 0;
                    ppbVar14 = (byte **)*ppbVar15;
                    pppbVar27[1] = ppbVar14;
                    if (ppbVar14 != (byte **)0x0) {
                      ppbVar14[2] = (byte *)pppbVar27;
                    }
                    ppbVar14 = pppbVar27[2];
                    ppbVar15[2] = (byte *)ppbVar14;
                    pppbVar45 = (byte ***)*ppbVar14;
                    if (pppbVar45 == pppbVar27) {
                      *ppbVar14 = (byte *)ppbVar15;
                    }
                    if (pppbVar45 != pppbVar27) {
                      ppbVar14[1] = (byte *)ppbVar15;
                    }
                    *ppbVar15 = (byte *)pppbVar27;
                    pppbVar27[2] = ppbVar15;
                    ppppbVar41[5] = (byte ***)((int)ppppbVar41[5] + 1);
                    goto LAB_0c92df8c;
                  }
                  *(undefined1 *)(pppbVar26 + 3) = 1;
                  *(bool *)(pppbVar27 + 3) = pppbVar36 == pppbVar27;
                  *(undefined1 *)(pppbVar8 + 3) = 1;
                  pppbVar45 = pppbVar27;
                } while (pppbVar36 != pppbVar27);
              }
              ppppbVar41[5] = (byte ***)((int)ppppbVar41[5] + 1);
LAB_0c92df8c:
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
}


