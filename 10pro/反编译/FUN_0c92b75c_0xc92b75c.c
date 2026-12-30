// FUN_0c92b75c @ 0xc92b75c  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c92b75c(byte *param_1,int param_2,byte *******param_3)

{
  byte bVar1;
  int *piVar2;
  undefined1 auVar3 [4];
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  byte *******pppppppbVar7;
  byte ***pppbVar8;
  byte *****pppppbVar9;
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
  int *piVar39;
  byte *******pppppppbVar40;
  byte ****ppppbVar41;
  byte ****ppppbVar42;
  undefined4 *puVar43;
  byte *******pppppppbVar44;
  byte ******ppppppbVar45;
  int iVar46;
  byte *******pppppppbVar47;
  byte ***pppbVar48;
  byte *****pppppbVar49;
  byte *******unaff_r10;
  byte *******pppppppbVar50;
  byte *******pppppppbVar51;
  byte *******pppppppbVar52;
  undefined4 uVar53;
  undefined4 uVar54;
  bool bVar55;
  char cVar56;
  byte ******ppppppbVar57;
  float fVar58;
  float fVar59;
  undefined8 uVar60;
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
    pppppppbVar47 = (byte *******)(uint)(bVar1 >> 1);
    pppppppbVar50 = (byte *******)(param_1 + 1);
  }
  else {
    pppppppbVar47 = *(byte ********)(param_1 + 4);
    pppppppbVar50 = *(byte ********)(param_1 + 8);
  }
  pbStack_54 = param_1;
  pppppppbVar11 = pppppppbVar47;
  pppppppbVar44 = pppppppbVar47;
  pppppppbVar40 = pppppppbVar50;
  if ((byte *******)0x3 < pppppppbVar47) {
    pppppppbVar40 =
         (byte *******)((int)pppppppbVar50 + ((uint)(pppppppbVar47 + -1) & 0xfffffffc) + 4);
    pppppppbVar44 = pppppppbVar50;
    do {
      pppppppbVar51 = pppppppbVar44 + 1;
      pppppppbVar11 =
           (byte *******)
           ((int)pppppppbVar11 * 0x5bd1e995 ^
           ((int)*pppppppbVar44 * 0x5bd1e995 ^ (uint)((int)*pppppppbVar44 * 0x5bd1e995) >> 0x18) *
           0x5bd1e995);
      pppppppbVar44 = pppppppbVar51;
    } while (pppppppbVar51 != pppppppbVar40);
    pppppppbVar44 = (byte *******)((uint)pppppppbVar47 & 3);
  }
  if (pppppppbVar44 == (byte *******)0x2) {
LAB_0c92bad2:
    pppppppbVar11 =
         (byte *******)((uint)pppppppbVar11 ^ (uint)*(byte *)((int)pppppppbVar40 + 1) << 8);
LAB_0c92bad8:
    pppppppbVar44 = (byte *******)param_3[1];
    pppppppbVar11 =
         (byte *******)(((uint)*(byte *)pppppppbVar40 ^ (uint)pppppppbVar11) * 0x5bd1e995);
  }
  else {
    if (pppppppbVar44 == (byte *******)0x3) {
      pppppppbVar11 =
           (byte *******)((uint)pppppppbVar11 ^ (uint)*(byte *)((int)pppppppbVar40 + 2) << 0x10);
      goto LAB_0c92bad2;
    }
    if (pppppppbVar44 == (byte *******)0x1) goto LAB_0c92bad8;
    pppppppbVar44 = (byte *******)param_3[1];
  }
  pppppppbVar51 = pppppppbVar50;
  if (pppppppbVar44 != (byte *******)0x0) {
    pppppppbVar11 = (byte *******)((uint)pppppppbVar11 ^ (uint)pppppppbVar11 >> 0xd);
    pppppppbVar52 = (byte *******)((int)pppppppbVar44 + -1);
    pppppppbVar34 =
         (byte *******)
         ((int)pppppppbVar11 * 0x5bd1e995 ^ (uint)((int)pppppppbVar11 * 0x5bd1e995) >> 0xf);
    pppppppbStack_58 = (byte *******)((uint)pppppppbVar44 & (uint)pppppppbVar52);
    if ((byte *******)((uint)pppppppbVar44 & (uint)pppppppbVar52) == (byte *******)0x0) {
      unaff_r10 = (byte *******)((uint)pppppppbVar34 & (uint)pppppppbVar52);
    }
    else {
      unaff_r10 = pppppppbVar34;
      if (pppppppbVar44 <= pppppppbVar34) {
        unaff_r10 = (byte *******)
                    ((int)pppppppbVar34 -
                    (int)pppppppbVar44 * ((uint)pppppppbVar34 / (uint)pppppppbVar44));
      }
    }
    if (((*param_3)[(int)unaff_r10] != (byte *****)0x0) &&
       (pppppppbVar40 = (byte *******)*(*param_3)[(int)unaff_r10],
       pppppppbVar40 != (byte *******)0x0)) {
      pppppppbStack_64 = param_3;
      pppppppbStack_60 = pppppppbVar7;
      do {
        pppppppbVar24 = (byte *******)pppppppbVar40[1];
        pppppppbVar51 = pppppppbVar52;
        if (pppppppbVar34 == pppppppbVar24) {
LAB_0c92bb56:
          uVar33 = (uint)*(byte *)(pppppppbVar40 + 2);
          pppppppbVar7 = pppppppbVar40 + 2;
          pppppppbVar11 = (byte *******)(uVar33 << 0x1f);
          if ((int)pppppppbVar11 < 0) goto LAB_0c92bb60;
LAB_0c92bba0:
          if (pppppppbVar47 == (byte *******)(uVar33 >> 1)) {
            if (pppppppbVar47 != (byte *******)0x0) {
              pbVar22 = (byte *)((int)pppppppbVar50 + -1);
              pppppppbVar24 = pppppppbVar7;
              while( true ) {
                pppppppbVar24 = (byte *******)((int)pppppppbVar24 + 1);
                pbVar22 = pbVar22 + 1;
                pppppppbVar11 = (byte *******)(uint)*pbVar22;
                if ((byte *******)(uint)*(byte *)pppppppbVar24 != pppppppbVar11) break;
                if ((byte *)((int)pppppppbVar7 + ((uVar33 >> 1) - (int)pppppppbVar24)) ==
                    (byte *)0x0) goto LAB_0c92bbca;
              }
              goto LAB_0c92bb76;
            }
            goto LAB_0c92bbca;
          }
        }
        else {
          pppppppbVar11 = pppppppbStack_58;
          pppppppbVar7 = pppppppbStack_60;
          param_3 = pppppppbStack_64;
          if (pppppppbStack_58 != (byte *******)0x0) {
            do {
              if (pppppppbVar44 <= pppppppbVar24) {
                pppppppbVar11 = (byte *******)((uint)pppppppbVar24 / (uint)pppppppbVar44);
                pppppppbVar24 =
                     (byte *******)((int)pppppppbVar24 - (int)pppppppbVar44 * (int)pppppppbVar11);
              }
              if ((unaff_r10 != pppppppbVar24) ||
                 (pppppppbVar40 = (byte *******)*pppppppbVar40, pppppppbVar40 == (byte *******)0x0))
              goto LAB_0c92b7d8;
              pppppppbVar24 = (byte *******)pppppppbVar40[1];
            } while (pppppppbVar34 != pppppppbVar24);
            goto LAB_0c92bb56;
          }
          do {
            if ((unaff_r10 != (byte *******)((uint)pppppppbVar52 & (uint)pppppppbVar24)) ||
               (pppppppbVar40 = (byte *******)*pppppppbVar40, pppppppbVar40 == (byte *******)0x0))
            goto LAB_0c92b7d8;
            pppppppbVar24 = (byte *******)pppppppbVar40[1];
          } while (pppppppbVar34 != pppppppbVar24);
          uVar33 = (uint)*(byte *)(pppppppbVar40 + 2);
          pppppppbVar7 = pppppppbVar40 + 2;
          pppppppbVar11 = (byte *******)(uVar33 << 0x1f);
          if (-1 < (int)pppppppbVar11) goto LAB_0c92bba0;
LAB_0c92bb60:
          if (((byte *******)pppppppbVar7[1] == pppppppbVar47) &&
             (pppppppbVar11 = pppppppbVar47, iVar5 = FUN_0c130b48(pppppppbVar7[2],pppppppbVar50),
             iVar5 == 0)) {
LAB_0c92bbca:
            param_3 = pppppppbStack_64;
            if (pppppppbStack_60 == (byte *******)0x0) goto LAB_0c92bbd4;
            goto LAB_0c92b9de;
          }
        }
LAB_0c92bb76:
        pppppppbVar40 = (byte *******)*pppppppbVar40;
        pppppppbVar7 = pppppppbStack_60;
        param_3 = pppppppbStack_64;
      } while (pppppppbVar40 != (byte *******)0x0);
    }
  }
LAB_0c92b7d8:
  pppppppbVar47 = (byte *******)&pppppppbStack_48;
  pppppppbStack_4c = pppppppbVar47;
  pppppppbStack_48 = (byte *******)0x0;
  ppppppbStack_44 = (byte ******)0x0;
  if (pppppppbVar7 != (byte *******)0x0) {
    pppppppbVar50 = *(byte ********)(pbStack_54 + 4);
    pppppppbVar7 = *(byte ********)(pbStack_54 + 8);
    if (pppppppbVar50 < (byte *******)0xb) {
      auStack_40[0] = (char)((int)pppppppbVar50 << 1);
      pppppppbVar11 = (byte *******)(auStack_40 + 1);
LAB_0c92be72:
      pppppppbVar44 = pppppppbStack_4c;
      func_0x0ca00680(pppppppbVar11,pppppppbVar7,(byte *)((int)pppppppbVar50 + 1));
      goto LAB_0c92b7f8;
    }
    if (pppppppbVar50 < (byte *******)0xfffffff0) {
      pppppppbVar11 = (byte *******)FUN_0c689664((uint)(pppppppbVar50 + 4) & 0xfffffff0);
      auStack_40 = (undefined1  [4])((uint)(pppppppbVar50 + 4) & 0xfffffff0 | 1);
      pppppppbStack_3c = pppppppbVar50;
      pppppppbStack_38 = pppppppbVar11;
      goto LAB_0c92be72;
    }
LAB_0c92c31c:
    uVar53 = 0xc92c321;
    uVar60 = heapcheck();
    pbVar22 = (byte *)uVar60;
    uStack_6c = uVar53;
    pppppppbStack_70 = pppppppbVar51;
    pppppppbStack_74 = unaff_r10;
    pppppppbStack_78 = pppppppbVar7;
    pppppppbStack_7c = pppppppbVar50;
    puStack_80 = (undefined1 *)&pppppppbStack_68;
    pppppppbStack_84 = pppppppbVar40;
    pppppppbStack_88 = param_3;
    pppppppbStack_8c = pppppppbVar47;
    bVar1 = *pbVar22;
    uVar33 = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      pppppbVar49 = (byte *****)(uint)(bVar1 >> 1);
      ppppppbVar57 = (byte ******)(pbVar22 + 1);
    }
    else {
      pppppbVar49 = *(byte ******)(pbVar22 + 4);
      ppppppbVar57 = *(byte *******)(pbVar22 + 8);
    }
    pppppbVar18 = pppppbVar49;
    pppppbVar9 = pppppbVar49;
    ppppppbVar16 = ppppppbVar57;
    if ((byte *****)0x3 < pppppbVar49) {
      ppppppbVar16 = (byte ******)((int)ppppppbVar57 + ((uint)(pppppbVar49 + -1) & 0xfffffffc) + 4);
      ppppppbVar45 = ppppppbVar57;
      do {
        ppppppbVar28 = ppppppbVar45 + 1;
        pppppbVar18 = (byte *****)
                      ((int)pppppbVar18 * 0x5bd1e995 ^
                      ((int)*ppppppbVar45 * 0x5bd1e995 ^
                      (uint)((int)*ppppppbVar45 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        ppppppbVar45 = ppppppbVar28;
      } while (ppppppbVar28 != ppppppbVar16);
      pppppbVar9 = (byte *****)((uint)pppppbVar49 & 3);
    }
    if (pppppbVar9 == (byte *****)0x2) {
LAB_0c92c696:
      pppppbVar18 = (byte *****)((uint)pppppbVar18 ^ (uint)*(byte *)((int)ppppppbVar16 + 1) << 8);
LAB_0c92c69c:
      ppppppbVar45 = pppppppbVar11[1];
      pppppbVar18 = (byte *****)(((uint)*(byte *)ppppppbVar16 ^ (uint)pppppbVar18) * 0x5bd1e995);
    }
    else {
      if (pppppbVar9 == (byte *****)0x3) {
        pppppbVar18 = (byte *****)
                      ((uint)pppppbVar18 ^ (uint)*(byte *)((int)ppppppbVar16 + 2) << 0x10);
        goto LAB_0c92c696;
      }
      if (pppppbVar9 == (byte *****)0x1) goto LAB_0c92c69c;
      ppppppbVar45 = pppppppbVar11[1];
    }
    if (ppppppbVar45 != (byte ******)0x0) {
      uVar17 = ((uint)pppppbVar18 ^ (uint)pppppbVar18 >> 0xd) * 0x5bd1e995;
      uVar20 = (int)ppppppbVar45 - 1;
      pppppppbStack_c0 = (byte *******)((uint)ppppppbVar45 & uVar20);
      ppppppbVar28 = (byte ******)(uVar17 ^ uVar17 >> 0xf);
      if (pppppppbStack_c0 == (byte *******)0x0) {
        ppppppbVar29 = (byte ******)((uint)ppppppbVar28 & uVar20);
      }
      else {
        ppppppbVar29 = ppppppbVar28;
        if (ppppppbVar45 <= ppppppbVar28) {
          ppppppbVar29 = (byte ******)
                         ((int)ppppppbVar28 -
                         (int)ppppppbVar45 * ((uint)ppppppbVar28 / (uint)ppppppbVar45));
        }
      }
      if ((*pppppppbVar11)[(int)ppppppbVar29] != (byte *****)0x0) {
        ppppppbVar16 = (byte ******)*(*pppppppbVar11)[(int)ppppppbVar29];
        for (; ppppppbVar16 != (byte ******)0x0; ppppppbVar16 = (byte ******)*ppppppbVar16) {
          iStack_c4 = (int)((ulonglong)uVar60 >> 0x20);
          pbStack_bc = (byte *)uVar60;
          ppppppbVar30 = (byte ******)ppppppbVar16[1];
          pppppppbStack_cc = pppppppbVar11;
          uStack_c8 = uVar33;
          if (ppppppbVar28 == ppppppbVar30) {
LAB_0c92c71a:
            uVar33 = (uint)*(byte *)(ppppppbVar16 + 2);
            ppppppbVar30 = ppppppbVar16 + 2;
            if ((int)(uVar33 << 0x1f) < 0) goto LAB_0c92c724;
LAB_0c92c764:
            if (pppppbVar49 == (byte *****)(uVar33 >> 1)) {
              if (pppppbVar49 != (byte *****)0x0) {
                pbVar22 = (byte *)((int)ppppppbVar57 + -1);
                ppppppbVar19 = ppppppbVar30;
                while( true ) {
                  ppppppbVar19 = (byte ******)((int)ppppppbVar19 + 1);
                  pbVar22 = pbVar22 + 1;
                  if (*(byte *)ppppppbVar19 != *pbVar22) break;
                  if ((byte *)((int)ppppppbVar30 + ((uVar33 >> 1) - (int)ppppppbVar19)) ==
                      (byte *)0x0) goto LAB_0c92c78e;
                }
                goto LAB_0c92c73a;
              }
              goto LAB_0c92c78e;
            }
          }
          else {
            if (pppppppbStack_c0 != (byte *******)0x0) {
              do {
                if (ppppppbVar45 <= ppppppbVar30) {
                  ppppppbVar30 = (byte ******)
                                 ((int)ppppppbVar30 -
                                 (int)ppppppbVar45 * ((uint)ppppppbVar30 / (uint)ppppppbVar45));
                }
                if ((ppppppbVar29 != ppppppbVar30) ||
                   (ppppppbVar16 = (byte ******)*ppppppbVar16, ppppppbVar16 == (byte ******)0x0))
                goto LAB_0c92c39c;
                ppppppbVar30 = (byte ******)ppppppbVar16[1];
              } while (ppppppbVar28 != ppppppbVar30);
              goto LAB_0c92c71a;
            }
            do {
              if ((ppppppbVar29 != (byte ******)(uVar20 & (uint)ppppppbVar30)) ||
                 (ppppppbVar16 = (byte ******)*ppppppbVar16, ppppppbVar16 == (byte ******)0x0))
              goto LAB_0c92c39c;
              ppppppbVar30 = (byte ******)ppppppbVar16[1];
            } while (ppppppbVar28 != ppppppbVar30);
            uVar33 = (uint)*(byte *)(ppppppbVar16 + 2);
            ppppppbVar30 = ppppppbVar16 + 2;
            if (-1 < (int)(uVar33 << 0x1f)) goto LAB_0c92c764;
LAB_0c92c724:
            if (ppppppbVar30[1] == pppppbVar49) {
              iVar5 = FUN_0c130b48(ppppppbVar30[2],ppppppbVar57,pppppbVar49);
              uVar60 = CONCAT44(iStack_c4,pbStack_bc);
              if (iVar5 == 0) {
LAB_0c92c78e:
                pppppppbVar11 = pppppppbStack_cc;
                if (uStack_c8 == 0) goto LAB_0c92c798;
                goto LAB_0c92c5a2;
              }
            }
          }
LAB_0c92c73a:
          uVar33 = uStack_c8;
          pppppppbVar11 = pppppppbStack_cc;
        }
      }
    }
LAB_0c92c39c:
    iStack_c4 = (int)((ulonglong)uVar60 >> 0x20);
    pbStack_bc = (byte *)uVar60;
    ppppppbVar57 = &pppppbStack_b0;
    pppppbStack_b0 = (byte *****)0x0;
    pppppbStack_ac = (byte *****)0x0;
    ppppppbStack_b4 = ppppppbVar57;
    if (uVar33 == 0) {
      auStack_a8 = *(undefined1 (*) [4])pbStack_bc;
      ppppppbStack_a4 = *(byte *******)((int)pbStack_bc + 4);
      pppppbStack_a0 = *(byte ******)((int)pbStack_bc + 8);
      ppppppbVar16 = ppppppbVar57;
    }
    else {
      ppppppbVar45 = *(byte *******)((int)pbStack_bc + 4);
      uVar53 = *(undefined4 *)((int)pbStack_bc + 8);
      if (ppppppbVar45 < (byte ******)0xb) {
        auStack_a8[0] = (char)((int)ppppppbVar45 << 1);
        pppppbVar49 = (byte *****)(auStack_a8 + 1);
      }
      else {
        if ((byte ******)0xffffffef < ppppppbVar45) goto LAB_0c92cee0;
        pppppbVar49 = (byte *****)FUN_0c689664((uint)(ppppppbVar45 + 4) & 0xfffffff0);
        uVar60 = CONCAT44(iStack_c4,pbStack_bc);
        auStack_a8 = (undefined1  [4])((uint)(ppppppbVar45 + 4) & 0xfffffff0 | 1);
        ppppppbStack_a4 = ppppppbVar45;
        pppppbStack_a0 = pppppbVar49;
      }
      ppppppbVar16 = ppppppbStack_b4;
      iStack_c4 = (int)((ulonglong)uVar60 >> 0x20);
      pbStack_bc = (byte *)uVar60;
      func_0x0ca00680(pppppbVar49,uVar53,(int)ppppppbVar45 + 1);
      uVar60 = CONCAT44(iStack_c4,pbStack_bc);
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
      ppppppbStack_b4 = ppppppbVar57;
    }
    ppppppbStack_d0 = &pppppbStack_98;
    bVar55 = ((uint)auStack_a8 & 1) == 0;
    bVar1 = auStack_a8[0];
    if (bVar55) {
      bVar1 = auStack_a8[0] >> 1;
    }
    ppppppbVar16 = ppppppbStack_a4;
    pppppbVar49 = pppppbStack_a0;
    if (bVar55) {
      ppppppbVar16 = (byte ******)(uint)bVar1;
      pppppbVar49 = (byte *****)(auStack_a8 + 1);
    }
    ppppppbVar57 = ppppppbVar16;
    ppppppbVar28 = ppppppbVar16;
    pppppbVar18 = pppppbVar49;
    if ((byte ******)0x3 < ppppppbVar16) {
      pppppbVar18 = (byte *****)((int)pppppbVar49 + ((uint)(ppppppbVar16 + -1) & 0xfffffffc) + 4);
      pppppbVar9 = pppppbVar49;
      do {
        pppppbVar10 = pppppbVar9 + 1;
        ppppppbVar28 = (byte ******)
                       (((int)*pppppbVar9 * 0x5bd1e995 ^
                        (uint)((int)*pppppbVar9 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
                       (int)ppppppbVar28 * 0x5bd1e995);
        pppppbVar9 = pppppbVar10;
      } while (pppppbVar10 != pppppbVar18);
      ppppppbVar57 = (byte ******)((uint)ppppppbVar16 & 3);
    }
    if (ppppppbVar57 == (byte ******)0x2) {
LAB_0c92ca48:
      ppppppbVar28 = (byte ******)((uint)ppppppbVar28 ^ (uint)*(byte *)((int)pppppbVar18 + 1) << 8);
LAB_0c92c43c:
      ppppppbVar28 = (byte ******)(((uint)*(byte *)pppppbVar18 ^ (uint)ppppppbVar28) * 0x5bd1e995);
    }
    else {
      if (ppppppbVar57 == (byte ******)0x3) {
        ppppppbVar28 = (byte ******)
                       ((uint)ppppppbVar28 ^ (uint)*(byte *)((int)pppppbVar18 + 2) << 0x10);
        goto LAB_0c92ca48;
      }
      if (ppppppbVar57 == (byte ******)0x1) goto LAB_0c92c43c;
    }
    ppppppbVar45 = pppppppbVar11[1];
    uVar33 = ((uint)ppppppbVar28 ^ (uint)ppppppbVar28 >> 0xd) * 0x5bd1e995;
    ppppppbVar57 = (byte ******)(uVar33 ^ uVar33 >> 0xf);
    if (ppppppbVar45 == (byte ******)0x0) {
      uStack_c8 = 0;
    }
    else {
      uVar33 = (int)ppppppbVar45 - 1;
      pppppppbStack_cc = (byte *******)((uint)ppppppbVar45 & uVar33);
      if (pppppppbStack_cc == (byte *******)0x0) {
        ppppppbVar28 = (byte ******)((uint)ppppppbVar57 & uVar33);
      }
      else {
        ppppppbVar28 = ppppppbVar57;
        if (ppppppbVar45 <= ppppppbVar57) {
          ppppppbVar28 = (byte ******)
                         ((int)ppppppbVar57 -
                         (int)ppppppbVar45 * ((uint)ppppppbVar57 / (uint)ppppppbVar45));
        }
      }
      uStack_c8 = (int)ppppppbVar28 << 2;
      if ((*pppppppbVar11)[(int)ppppppbVar28] != (byte *****)0x0) {
        ppppbVar41 = *(*pppppppbVar11)[(int)ppppppbVar28];
        for (; ppppbVar41 != (byte ****)0x0; ppppbVar41 = (byte ****)*ppppbVar41) {
          iStack_c4 = (int)((ulonglong)uVar60 >> 0x20);
          pbStack_bc = (byte *)uVar60;
          ppppppbVar29 = (byte ******)ppppbVar41[1];
          pppppppbStack_c0 = pppppppbVar11;
          if (ppppppbVar57 == ppppppbVar29) {
LAB_0c92c4b2:
            uVar17 = (uint)*(byte *)(ppppbVar41 + 2);
            ppppbVar42 = ppppbVar41 + 2;
            if ((int)(uVar17 << 0x1f) < 0) goto LAB_0c92c4be;
LAB_0c92c9c8:
            if (ppppppbVar16 == (byte ******)(uVar17 >> 1)) {
              if (ppppppbVar16 == (byte ******)0x0) goto LAB_0c92c576;
              pbVar22 = (byte *)((int)pppppbVar49 + -1);
              ppppbVar31 = ppppbVar42;
              while( true ) {
                ppppbVar31 = (byte ****)((int)ppppbVar31 + 1);
                pbVar22 = pbVar22 + 1;
                if (*(byte *)ppppbVar31 != *pbVar22) break;
                if ((byte *)((int)ppppbVar42 + ((uVar17 >> 1) - (int)ppppbVar31)) == (byte *)0x0)
                goto LAB_0c92c576;
              }
            }
          }
          else {
            if (pppppppbStack_cc != (byte *******)0x0) {
              do {
                if (ppppppbVar45 <= ppppppbVar29) {
                  ppppppbVar29 = (byte ******)
                                 ((int)ppppppbVar29 -
                                 (int)ppppppbVar45 * ((uint)ppppppbVar29 / (uint)ppppppbVar45));
                }
                if ((ppppppbVar28 != ppppppbVar29) ||
                   (ppppbVar41 = (byte ****)*ppppbVar41, ppppbVar41 == (byte ****)0x0))
                goto LAB_0c92c4e0;
                ppppppbVar29 = (byte ******)ppppbVar41[1];
              } while (ppppppbVar57 != ppppppbVar29);
              goto LAB_0c92c4b2;
            }
            do {
              if ((ppppppbVar28 != (byte ******)((uint)ppppppbVar29 & uVar33)) ||
                 (ppppbVar41 = (byte ****)*ppppbVar41, ppppbVar41 == (byte ****)0x0))
              goto LAB_0c92c4e0;
              ppppppbVar29 = (byte ******)ppppbVar41[1];
            } while (ppppppbVar57 != ppppppbVar29);
            uVar17 = (uint)*(byte *)(ppppbVar41 + 2);
            ppppbVar42 = ppppbVar41 + 2;
            if (-1 < (int)(uVar17 << 0x1f)) goto LAB_0c92c9c8;
LAB_0c92c4be:
            if ((byte ******)ppppbVar42[1] == ppppppbVar16) {
              iVar5 = FUN_0c130b48(ppppbVar42[2],pppppbVar49,ppppppbVar16);
              uVar60 = CONCAT44(iStack_c4,pbStack_bc);
              pppppppbVar11 = pppppppbStack_c0;
              if (iVar5 == 0) goto LAB_0c92c576;
            }
          }
          pppppppbVar11 = pppppppbStack_c0;
        }
      }
    }
LAB_0c92c4e0:
    iStack_c4 = (int)((ulonglong)uVar60 >> 0x20);
    pbStack_bc = (byte *)uVar60;
    ppppppbVar16 = (byte ******)FUN_0c689664(0x20);
    auVar3 = auStack_a8;
    if (ppppppbVar16 + 2 != (byte ******)0x0) {
      ppppppbVar16[5] = (byte *****)ppppppbStack_9c;
      ppppppbVar16[6] = pppppbStack_98;
      ppppppbVar16[7] = pppppbStack_94;
      auStack_a8 = (undefined1  [4])0x0;
      ppppppbVar16[2] = (byte *****)auVar3;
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
    fVar59 = (float)((int)pppppppbVar11[3] + 1);
    fVar58 = (float)ppppppbVar45 * (float)ppppppbVar28;
    ppppppbVar16[1] = (byte *****)ppppppbVar57;
    *ppppppbVar16 = (byte *****)0x0;
    if (fVar59 == fVar58 || fVar59 < fVar58 != (NAN(fVar59) || NAN(fVar58))) {
      if (ppppppbVar45 == (byte ******)0x0) {
        ppppppbVar29 = (byte ******)0x1;
        goto LAB_0c92ca60;
      }
      ppppppbVar28 = *pppppppbVar11;
    }
    else {
      ppppppbVar29 = (byte ******)((int)ppppppbVar45 * 2);
      if (ppppppbVar45 < (byte ******)0x3) {
        ppppppbVar29 = (byte ******)((int)ppppppbVar29 + 1);
      }
      else if (((int)ppppppbVar45 - 1U & (uint)ppppppbVar45) != 0) {
        ppppppbVar29 = (byte ******)((int)ppppppbVar29 + 1);
      }
LAB_0c92ca60:
      fVar58 = (float)FPRoundInt(fVar59 / (float)ppppppbVar28,0x20,1,0);
      ppppppbVar28 = (byte ******)((uint)(0.0 < fVar58) * (int)fVar58);
      if (ppppppbVar28 < ppppppbVar29) {
        ppppppbVar28 = ppppppbVar29;
      }
      if (ppppppbVar28 == (byte ******)0x1) {
        ppppppbVar45 = pppppppbVar11[1];
        if ((byte ******)0x1 < ppppppbVar45) {
          ppppppbVar28 = (byte ******)0x2;
          goto LAB_0c92cb90;
        }
        ppppppbVar29 = (byte ******)FUN_0c689664(8);
        ppppppbVar45 = *pppppppbVar11;
        *pppppppbVar11 = ppppppbVar29;
        if (ppppppbVar45 != (byte ******)0x0) {
          ppppppbVar28 = (byte ******)0x2;
LAB_0c92caa8:
          FUN_0c688864(ppppppbVar45,(int)pppppppbVar11[1] << 2);
          ppppppbVar29 = *pppppppbVar11;
          goto LAB_0c92cab2;
        }
        ppppppbVar28 = (byte ******)0x2;
        *ppppppbVar29 = (byte *****)0x0;
        pppppppbVar11[1] = (byte ******)0x2;
LAB_0c92cac4:
        iVar5 = 4;
        while( true ) {
          *(undefined4 *)((int)ppppppbVar29 + iVar5) = 0;
          iVar5 = iVar5 + 4;
          if ((int)ppppppbVar28 * 4 == iVar5) break;
          ppppppbVar29 = *pppppppbVar11;
        }
        ppppppbVar45 = pppppppbVar11[2];
        if (ppppppbVar45 != (byte ******)0x0) {
          uVar33 = (int)ppppppbVar28 - 1;
          ppppppbVar29 = (byte ******)ppppppbVar45[1];
          if ((uVar33 & (uint)ppppppbVar28) == 0) goto LAB_0c92cda4;
          if (ppppppbVar28 <= ppppppbVar29) {
            ppppppbVar29 = (byte ******)
                           ((int)ppppppbVar29 -
                           (int)ppppppbVar28 * ((uint)ppppppbVar29 / (uint)ppppppbVar28));
          }
          (*pppppppbVar11)[(int)ppppppbVar29] = (byte *****)(pppppppbVar11 + 2);
          for (ppppppbVar30 = (byte ******)*ppppppbVar45; ppppppbVar30 != (byte ******)0x0;
              ppppppbVar30 = (byte ******)*ppppppbVar30) {
            ppppppbVar19 = (byte ******)ppppppbVar30[1];
            if (ppppppbVar28 <= ppppppbVar19) {
              ppppppbVar19 = (byte ******)
                             ((int)ppppppbVar19 -
                             (int)ppppppbVar28 * ((uint)ppppppbVar19 / (uint)ppppppbVar28));
            }
            if (ppppppbVar19 != ppppppbVar29) {
              if ((*pppppppbVar11)[(int)ppppppbVar19] == (byte *****)0x0) {
                (*pppppppbVar11)[(int)ppppppbVar19] = (byte *****)ppppppbVar45;
              }
              else {
                *ppppppbVar45 = *ppppppbVar30;
                *ppppppbVar30 = (byte *****)*(*pppppppbVar11)[(int)ppppppbVar19];
                *(*pppppppbVar11)[(int)ppppppbVar19] = (byte ****)ppppppbVar30;
                ppppppbVar19 = ppppppbVar29;
                ppppppbVar30 = ppppppbVar45;
              }
            }
            ppppppbVar45 = ppppppbVar30;
            ppppppbVar29 = ppppppbVar19;
          }
        }
LAB_0c92cb56:
        ppppppbVar45 = pppppppbVar11[1];
LAB_0c92cb5a:
        ppppppbVar28 = *pppppppbVar11;
        if (((int)ppppppbVar45 - 1U & (uint)ppppppbVar45) == 0) {
          ppppppbVar57 = (byte ******)((uint)ppppppbVar57 & (int)ppppppbVar45 - 1U);
        }
        else if (ppppppbVar45 <= ppppppbVar57) {
          uStack_c8 = ((int)ppppppbVar57 -
                      (int)ppppppbVar45 * ((uint)ppppppbVar57 / (uint)ppppppbVar45)) * 4;
          goto LAB_0c92c562;
        }
      }
      else {
        if (((int)ppppppbVar28 - 1U & (uint)ppppppbVar28) != 0) {
          ppppppbVar28 = (byte ******)FUN_0c14b6ec(ppppppbVar28);
        }
        uVar60 = CONCAT44(iStack_c4,pbStack_bc);
        ppppppbVar45 = pppppppbVar11[1];
        if (ppppppbVar45 < ppppppbVar28) {
          if ((byte ******)0x3fffffff < ppppppbVar28) goto LAB_0c92cee0;
          ppppppbVar29 = (byte ******)FUN_0c689664((int)ppppppbVar28 << 2);
          ppppppbVar45 = *pppppppbVar11;
          *pppppppbVar11 = ppppppbVar29;
          if (ppppppbVar45 != (byte ******)0x0) goto LAB_0c92caa8;
LAB_0c92cab2:
          uVar33 = 0;
          pppppppbVar11[1] = ppppppbVar28;
          *ppppppbVar29 = (byte *****)0x0;
          if (ppppppbVar28 != (byte ******)0x1) {
            ppppppbVar29 = *pppppppbVar11;
            goto LAB_0c92cac4;
          }
          ppppppbVar45 = pppppppbVar11[2];
          if (ppppppbVar45 != (byte ******)0x0) {
            ppppppbVar29 = (byte ******)ppppppbVar45[1];
LAB_0c92cda4:
            (*pppppppbVar11)[(uint)ppppppbVar29 & uVar33] = (byte *****)(pppppppbVar11 + 2);
            uVar17 = (uint)ppppppbVar29 & uVar33;
            ppppppbVar28 = (byte ******)*ppppppbVar45;
            while (ppppppbVar29 = ppppppbVar28, ppppppbVar29 != (byte ******)0x0) {
              uVar20 = (uint)ppppppbVar29[1] & uVar33;
              if (uVar20 != uVar17) {
                if ((*pppppppbVar11)[uVar20] == (byte *****)0x0) {
                  (*pppppppbVar11)[uVar20] = (byte *****)ppppppbVar45;
                }
                else {
                  *ppppppbVar45 = *ppppppbVar29;
                  *ppppppbVar29 = (byte *****)*(*pppppppbVar11)[uVar20];
                  *(*pppppppbVar11)[uVar20] = (byte ****)ppppppbVar29;
                  uVar20 = uVar17;
                  ppppppbVar29 = ppppppbVar45;
                }
              }
              uVar17 = uVar20;
              ppppppbVar45 = ppppppbVar29;
              ppppppbVar28 = (byte ******)*ppppppbVar29;
            }
          }
          goto LAB_0c92cb56;
        }
LAB_0c92cb90:
        if (ppppppbVar45 <= ppppppbVar28) goto LAB_0c92cb5a;
        fVar58 = (float)FPRoundInt((float)pppppppbVar11[3] / (float)pppppppbVar11[4],0x20,1,0);
        ppppppbVar29 = (byte ******)((uint)(0.0 < fVar58) * (int)fVar58);
        if (((byte ******)0x2 < ppppppbVar45) &&
           (((int)ppppppbVar45 - 1U & (uint)ppppppbVar45) == 0)) {
          if ((byte ******)0x1 < ppppppbVar29) {
            ppppppbVar29 = (byte ******)(1 << (0x20U - LZCOUNT((int)ppppppbVar29 + -1) & 0xff));
            if (ppppppbVar28 < ppppppbVar29) goto LAB_0c92cbc4;
            goto LAB_0c92cbc8;
          }
          if (ppppppbVar29 <= ppppppbVar28) goto LAB_0c92ce22;
          ppppppbVar28 = (byte ******)0x1;
LAB_0c92cbd0:
          ppppppbVar45 = (byte ******)FUN_0c689664((int)ppppppbVar28 * 4);
          ppppppbVar29 = *pppppppbVar11;
          *pppppppbVar11 = ppppppbVar45;
          if (ppppppbVar29 == (byte ******)0x0) {
            pppppppbVar11[1] = ppppppbVar28;
          }
          else {
            FUN_0c688864(ppppppbVar29,(int)pppppppbVar11[1] << 2);
            ppppppbVar45 = *pppppppbVar11;
            pppppppbVar11[1] = ppppppbVar28;
          }
          *ppppppbVar45 = (byte *****)0x0;
          if (ppppppbVar28 == (byte ******)0x1) {
            ppppppbVar45 = pppppppbVar11[2];
            if (ppppppbVar45 != (byte ******)0x0) {
              uVar33 = 0;
              ppppppbVar29 = (byte ******)ppppppbVar45[1];
LAB_0c92ce70:
              (*pppppppbVar11)[(uint)ppppppbVar29 & uVar33] = (byte *****)(pppppppbVar11 + 2);
              uVar17 = (uint)ppppppbVar29 & uVar33;
              ppppppbVar28 = (byte ******)*ppppppbVar45;
              while (ppppppbVar29 = ppppppbVar28, ppppppbVar29 != (byte ******)0x0) {
                uVar20 = (uint)ppppppbVar29[1] & uVar33;
                if (uVar20 != uVar17) {
                  if ((*pppppppbVar11)[uVar20] == (byte *****)0x0) {
                    (*pppppppbVar11)[uVar20] = (byte *****)ppppppbVar45;
                  }
                  else {
                    *ppppppbVar45 = *ppppppbVar29;
                    *ppppppbVar29 = (byte *****)*(*pppppppbVar11)[uVar20];
                    *(*pppppppbVar11)[uVar20] = (byte ****)ppppppbVar29;
                    uVar20 = uVar17;
                    ppppppbVar29 = ppppppbVar45;
                  }
                }
                uVar17 = uVar20;
                ppppppbVar45 = ppppppbVar29;
                ppppppbVar28 = (byte ******)*ppppppbVar29;
              }
            }
          }
          else {
            iVar5 = 4;
            do {
              *(undefined4 *)((int)*pppppppbVar11 + iVar5) = 0;
              iVar5 = iVar5 + 4;
            } while ((int)ppppppbVar28 * 4 != iVar5);
            ppppppbVar45 = pppppppbVar11[2];
            if (ppppppbVar45 != (byte ******)0x0) {
              uVar33 = (int)ppppppbVar28 - 1;
              ppppppbVar29 = (byte ******)ppppppbVar45[1];
              if ((uVar33 & (uint)ppppppbVar28) == 0) goto LAB_0c92ce70;
              if (ppppppbVar28 <= ppppppbVar29) {
                ppppppbVar29 = (byte ******)
                               ((int)ppppppbVar29 -
                               (int)ppppppbVar28 * ((uint)ppppppbVar29 / (uint)ppppppbVar28));
              }
              (*pppppppbVar11)[(int)ppppppbVar29] = (byte *****)(pppppppbVar11 + 2);
              for (ppppppbVar30 = (byte ******)*ppppppbVar45; ppppppbVar30 != (byte ******)0x0;
                  ppppppbVar30 = (byte ******)*ppppppbVar30) {
                ppppppbVar19 = (byte ******)ppppppbVar30[1];
                if (ppppppbVar28 <= ppppppbVar19) {
                  ppppppbVar19 = (byte ******)
                                 ((int)ppppppbVar19 -
                                 (int)ppppppbVar28 * ((uint)ppppppbVar19 / (uint)ppppppbVar28));
                }
                if (ppppppbVar19 != ppppppbVar29) {
                  if ((*pppppppbVar11)[(int)ppppppbVar19] == (byte *****)0x0) {
                    (*pppppppbVar11)[(int)ppppppbVar19] = (byte *****)ppppppbVar45;
                  }
                  else {
                    *ppppppbVar45 = *ppppppbVar30;
                    *ppppppbVar30 = (byte *****)*(*pppppppbVar11)[(int)ppppppbVar19];
                    *(*pppppppbVar11)[(int)ppppppbVar19] = (byte ****)ppppppbVar30;
                    ppppppbVar19 = ppppppbVar29;
                    ppppppbVar30 = ppppppbVar45;
                  }
                }
                ppppppbVar45 = ppppppbVar30;
                ppppppbVar29 = ppppppbVar19;
              }
            }
          }
          goto LAB_0c92cb56;
        }
        ppppppbVar29 = (byte ******)FUN_0c14b6ec();
        if (ppppppbVar28 < ppppppbVar29) {
LAB_0c92cbc4:
          ppppppbVar28 = ppppppbVar29;
          if (ppppppbVar45 <= ppppppbVar29) goto LAB_0c92cb56;
LAB_0c92cbc8:
          uVar60 = CONCAT44(iStack_c4,pbStack_bc);
          if ((byte ******)0x3fffffff < ppppppbVar28) {
LAB_0c92cee0:
            iStack_c4 = (int)((ulonglong)uVar60 >> 0x20);
            pbStack_bc = (byte *)uVar60;
            uVar53 = 0xc92cee5;
            heapcheck();
            iVar5 = iRam2013d7c8;
            ppppppbStack_e8 = ppppppbVar57;
            pppppppbStack_e4 = pppppppbVar11;
            ppppppbStack_e0 = ppppppbVar16;
            puStack_dc = (undefined1 *)&ppppppbStack_d0;
            ppppppbStack_d8 = ppppppbVar45;
            uStack_d4 = uVar53;
            if (iRam2013d7c8 != 0) {
              iVar32 = 0;
              do {
                *(undefined4 *)(iRam2013d7c4 + iVar32 * 4) = 0;
                piVar13 = piRam2013d7cc;
                iVar32 = iVar32 + 1;
              } while (iVar5 != iVar32);
              piRam2013d7cc = (int *)0x0;
              uRam2013d7d0 = 0;
              puStack_dc = (undefined1 *)&ppppppbStack_d0;
              if (piVar13 != (int *)0x0) {
                bVar1 = *(byte *)(piVar13 + 5);
                piVar39 = (int *)*piVar13;
                puStack_dc = (undefined1 *)&ppppppbStack_d0;
                while( true ) {
                  piVar2 = piVar39;
                  if ((int)((uint)bVar1 << 0x1f) < 0) {
                    FUN_0c688864(piVar13[7],piVar13[5] & 0xfffffffe);
                    FUN_0c688864(piVar13,0x24);
                  }
                  else {
                    FUN_0c688864(piVar13,0x24);
                  }
                  if (piVar2 == (int *)0x0) break;
                  bVar1 = *(byte *)(piVar2 + 5);
                  piVar39 = (int *)*piVar2;
                  piVar13 = piVar2;
                }
              }
            }
            iVar5 = iRam2013d7b4;
            if (iRam2013d7b4 != 0) {
              iVar32 = 0;
              do {
                *(undefined4 *)(iRam2013d7b0 + iVar32 * 4) = 0;
                piVar13 = piRam2013d7b8;
                iVar32 = iVar32 + 1;
              } while (iVar5 != iVar32);
              piRam2013d7b8 = (int *)0x0;
              uRam2013d7bc = 0;
              if (piVar13 != (int *)0x0) {
                bVar1 = *(byte *)(piVar13 + 5);
                piVar39 = (int *)*piVar13;
                while( true ) {
                  piVar2 = piVar39;
                  if ((int)((uint)bVar1 << 0x1f) < 0) {
                    FUN_0c688864(piVar13[7],piVar13[5] & 0xfffffffe);
                    iVar5 = FUN_0c688864(piVar13,0x24);
                  }
                  else {
                    iVar5 = FUN_0c688864(piVar13,0x24);
                  }
                  if (piVar2 == (int *)0x0) break;
                  bVar1 = *(byte *)(piVar2 + 5);
                  piVar39 = (int *)*piVar2;
                  piVar13 = piVar2;
                }
              }
            }
            if ((int)(uRam2013d7a4 << 0x1f) < 0) goto LAB_0c92cff0;
            uStack_f4 = uRam2013d7a4;
            puStack_f0 = puRam2013d7a8;
            iStack_ec = iRam2013d7ac;
            while( true ) {
              puVar23 = &uStack_f4;
              uVar53 = FUN_0c8cb898();
              iVar5 = FUN_0c92b75c(puVar23,0x2013d7b0,uVar53);
              if ((int)(uStack_f4 << 0x1f) < 0) {
                iVar5 = FUN_0c688864(iStack_ec,uStack_f4 & 0xfffffffe);
              }
              iVar32 = iRam2013d7ac;
              puVar43 = puRam2013d7a8;
              if (-1 < (int)(uRam2013d7a4 << 0x1f)) {
                uStack_f4 = uRam2013d7a4;
                puStack_f0 = puRam2013d7a8;
                iStack_ec = iRam2013d7ac;
                goto LAB_0c92cfd4;
              }
              if (puRam2013d7a8 < (undefined4 *)0xb) {
                uStack_f4 = CONCAT31(uStack_f4._1_3_,(char)((int)puRam2013d7a8 << 1));
                iVar5 = (int)&uStack_f4 + 1;
                goto LAB_0c92d05c;
              }
              if (puRam2013d7a8 < (undefined4 *)0xfffffff0) break;
              do {
                iVar46 = iRam2013d7ac;
                cVar56 = SCARRY4((int)puRam2013d7a8,0x11);
                uVar54 = 0xc92d089;
                uVar60 = heapcheck(iVar5);
                iStack_110 = iRam0000001f;
                piVar13 = piRam0000001b;
                uVar33 = uRam00000017;
                iVar32 = iRam00000013;
                uVar53 = (undefined4)((ulonglong)uVar60 >> 0x20);
                iVar6 = (int)uVar60;
                iVar5 = iVar6;
                if (cVar56 == '\0') goto LAB_0c92d016;
                iVar5 = 0x13;
                if (cVar56 != '\0') {
                  if (cVar56 == '\0') goto LAB_0c92cfdc;
                  uStack_108 = 0x2013d7a4;
                  uStack_10c = uRam00000023;
                  uRam00000023 = 0x3f800000;
                  iRam00000013 = 0;
                  iRam0000001f = 0;
                  uRam00000017 = 0;
                  piStack_114 = piRam0000001b;
                  piRam0000001b = (int *)0x0;
                  if (iStack_110 != 0) {
                    uVar17 = piVar13[1];
                    if ((uVar33 & uVar33 - 1) == 0) {
                      uVar17 = uVar17 & uVar33 - 1;
                    }
                    else if (uVar33 <= uVar17) {
                      uVar17 = uVar17 - uVar33 * (uVar17 / uVar33);
                    }
                    *(int ***)(iVar32 + uVar17 * 4) = &piStack_114;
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
                  puStack_104 = puVar23;
                  puStack_100 = auStack_f8;
                  uStack_fc = uVar54;
                  if (piVar13 == (int *)0x0) goto LAB_0c92d138;
                  piVar39 = (int *)*piVar13;
                  puStack_100 = auStack_f8;
                  puVar4 = auStack_f8;
                  if ((int)((uint)*(byte *)(piVar13 + 5) << 0x1f) < 0) goto LAB_0c92d120;
                  goto LAB_0c92d108;
                }
LAB_0c92cff0:
                iVar46 = iRam2013d7ac;
                puVar23 = puRam2013d7a8;
                if (puRam2013d7a8 < (undefined4 *)0xb) {
                  uStack_f4 = CONCAT31(uStack_f4._1_3_,(char)((int)puRam2013d7a8 << 1));
                  iVar6 = (int)&uStack_f4 + 1;
                  iVar5 = iStack_ec;
                  goto LAB_0c92d016;
                }
              } while ((undefined4 *)0xffffffef < puRam2013d7a8);
              puVar43 = puRam2013d7a8 + 4;
              iVar6 = FUN_0c689664((uint)puVar43 & 0xfffffff0);
              uStack_f4 = (uint)puVar43 & 0xfffffff0 | 1;
              puStack_f0 = puVar23;
              iVar5 = iVar6;
LAB_0c92d016:
              iStack_ec = iVar5;
              func_0x0ca00680(iVar6,iVar46,(int)puVar23 + 1);
            }
            puVar38 = puRam2013d7a8 + 4;
            iVar5 = FUN_0c689664((uint)puVar38 & 0xfffffff0);
            uStack_f4 = (uint)puVar38 & 0xfffffff0 | 1;
            puStack_f0 = puVar43;
            iStack_ec = iVar5;
LAB_0c92d05c:
            func_0x0ca00680(iVar5,iVar32,(int)puVar43 + 1);
LAB_0c92cfd4:
            FUN_0c8cb898();
            uVar53 = 0x2013d7c4;
LAB_0c92cfdc:
            FUN_0c92c320(puVar23,uVar53);
            if (-1 < (int)(uStack_f4 << 0x1f)) {
              return;
            }
            FUN_0c688864(iStack_ec,uStack_f4 & 0xfffffffe);
            return;
          }
          goto LAB_0c92cbd0;
        }
LAB_0c92ce22:
        if (ppppppbVar28 != (byte ******)0x0) goto LAB_0c92cbc8;
        ppppppbVar45 = *pppppppbVar11;
        *pppppppbVar11 = (byte ******)0x0;
        if (ppppppbVar45 == (byte ******)0x0) {
          pppppppbVar11[1] = (byte ******)0x0;
          ppppppbVar28 = (byte ******)0x0;
        }
        else {
          FUN_0c688864(ppppppbVar45,(int)pppppppbVar11[1] << 2);
          ppppppbVar28 = *pppppppbVar11;
          pppppppbVar11[1] = (byte ******)0x0;
        }
        ppppppbVar45 = (byte ******)0x0;
      }
      uStack_c8 = (int)ppppppbVar57 << 2;
    }
LAB_0c92c562:
    uVar60 = CONCAT44(iStack_c4,pbStack_bc);
    puVar23 = *(undefined4 **)((int)ppppppbVar28 + uStack_c8);
    if (puVar23 == (undefined4 *)0x0) {
      ppppppbVar57 = pppppppbVar11[2];
      pppppppbVar11[2] = ppppppbVar16;
      *ppppppbVar16 = (byte *****)ppppppbVar57;
      *(byte ********)((int)ppppppbVar28 + uStack_c8) = pppppppbVar11 + 2;
      if (*ppppppbVar16 != (byte *****)0x0) {
        ppppppbVar57 = (byte ******)(*ppppppbVar16)[1];
        if (((uint)ppppppbVar45 & (int)ppppppbVar45 - 1U) == 0) {
          ppppppbVar57 = (byte ******)((uint)ppppppbVar57 & (int)ppppppbVar45 - 1U);
        }
        else if (ppppppbVar45 <= ppppppbVar57) {
          ppppppbVar57 = (byte ******)
                         ((int)ppppppbVar57 -
                         (int)ppppppbVar45 * ((uint)ppppppbVar57 / (uint)ppppppbVar45));
        }
        (*pppppppbVar11)[(int)ppppppbVar57] = (byte *****)ppppppbVar16;
      }
    }
    else {
      *ppppppbVar16 = (byte *****)*puVar23;
      *puVar23 = ppppppbVar16;
    }
    pppppppbVar11[3] = (byte ******)((int)pppppppbVar11[3] + 1);
LAB_0c92c576:
    iStack_c4 = (int)((ulonglong)uVar60 >> 0x20);
    pbStack_bc = (byte *)uVar60;
    if (pppppbStack_98 != (byte *****)0x0) {
      FUN_0c92b5b4();
      uVar60 = CONCAT44(iStack_c4,pbStack_bc);
    }
    iStack_c4 = (int)((ulonglong)uVar60 >> 0x20);
    pbStack_bc = (byte *)uVar60;
    if ((int)auStack_a8 << 0x1f < 0) {
      FUN_0c688864(pppppbStack_a0,(uint)auStack_a8 & 0xfffffffe);
      uVar60 = CONCAT44(iStack_c4,pbStack_bc);
    }
    iStack_c4 = (int)((ulonglong)uVar60 >> 0x20);
    pbStack_bc = (byte *)uVar60;
    if (pppppbStack_b0 != (byte *****)0x0) {
      FUN_0c92b5b4();
      uVar60 = CONCAT44(iStack_c4,pbStack_bc);
    }
    pbStack_bc = (byte *)uVar60;
    ppppppbVar45 = pppppppbVar11[1];
    if ((*pbStack_bc & 1) == 0) {
LAB_0c92c798:
      iStack_c4 = (int)((ulonglong)uVar60 >> 0x20);
      pbStack_bc = (byte *)uVar60;
      pppppppbVar47 = (byte *******)(pbStack_bc + 1);
      pppbVar48 = (byte ***)(uint)(*pbStack_bc >> 1);
      pppbVar26 = pppbVar48;
      pppppppbVar7 = pppppppbVar47;
      if (pppbVar48 < (byte ***)0x4) goto LAB_0c92c7ac;
LAB_0c92c5b0:
      pppppppbVar47 = (byte *******)((int)pppppppbVar7 + ((uint)(pppbVar26 + -1) & 0xfffffffc) + 4);
      pppppppbVar50 = pppppppbVar7;
      pppbVar48 = pppbVar26;
      do {
        pppppppbVar44 = pppppppbVar50 + 1;
        pppbVar48 = (byte ***)
                    ((int)pppbVar48 * 0x5bd1e995 ^
                    ((int)*pppppppbVar50 * 0x5bd1e995 ^
                    (uint)((int)*pppppppbVar50 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        pppppppbVar50 = pppppppbVar44;
      } while (pppppppbVar44 != pppppppbVar47);
      pppbVar36 = (byte ***)((uint)pppbVar26 & 3);
      if ((byte ***)((uint)pppbVar26 & 3) != (byte ***)0x2) goto LAB_0c92c5e8;
LAB_0c92c7b8:
      pppbVar48 = (byte ***)((uint)pppbVar48 ^ (uint)*(byte *)((int)pppppppbVar47 + 1) << 8);
    }
    else {
LAB_0c92c5a2:
      iStack_c4 = (int)((ulonglong)uVar60 >> 0x20);
      pbStack_bc = (byte *)uVar60;
      pppbVar48 = *(byte ****)((int)pbStack_bc + 4);
      pppppppbVar47 = *(byte ********)((int)pbStack_bc + 8);
      pppbVar26 = pppbVar48;
      pppppppbVar7 = pppppppbVar47;
      if ((byte ***)0x3 < pppbVar48) goto LAB_0c92c5b0;
LAB_0c92c7ac:
      pppbVar36 = pppbVar48;
      pppbVar26 = pppbVar48;
      pppppppbVar7 = pppppppbVar47;
      if (pppbVar48 == (byte ***)0x2) goto LAB_0c92c7b8;
LAB_0c92c5e8:
      if (pppbVar36 == (byte ***)0x3) {
        pppbVar48 = (byte ***)
                    ((uint)pppbVar48 ^ (uint)*(byte *)((int)pppppppbVar47 + 2) << 0x10 ^
                    (uint)*(byte *)((int)pppppppbVar47 + 1) << 8);
      }
      else if (pppbVar36 != (byte ***)0x1) goto LAB_0c92c5fc;
    }
    pppbVar48 = (byte ***)(((uint)*(byte *)pppppppbVar47 ^ (uint)pppbVar48) * 0x5bd1e995);
LAB_0c92c5fc:
    if (ppppppbVar45 != (byte ******)0x0) {
      uVar17 = ((uint)pppbVar48 ^ (uint)pppbVar48 >> 0xd) * 0x5bd1e995;
      uVar33 = (int)ppppppbVar45 - 1;
      pbStack_bc = (byte *)(uVar33 & (uint)ppppppbVar45);
      ppppppbVar57 = (byte ******)(uVar17 ^ uVar17 >> 0xf);
      if (pbStack_bc == (byte *)0x0) {
        ppppppbVar16 = (byte ******)((uint)ppppppbVar57 & uVar33);
      }
      else {
        ppppppbVar16 = ppppppbVar57;
        if (ppppppbVar45 <= ppppppbVar57) {
          ppppppbVar16 = (byte ******)
                         ((int)ppppppbVar57 -
                         (int)ppppppbVar45 * ((uint)ppppppbVar57 / (uint)ppppppbVar45));
        }
      }
      if ((*pppppppbVar11)[(int)ppppppbVar16] != (byte *****)0x0) {
        for (ppppbVar41 = *(*pppppppbVar11)[(int)ppppppbVar16]; ppppbVar41 != (byte ****)0x0;
            ppppbVar41 = (byte ****)*ppppbVar41) {
          ppppppbVar28 = (byte ******)ppppbVar41[1];
          if (ppppppbVar57 == ppppppbVar28) {
LAB_0c92c65e:
            uVar17 = (uint)*(byte *)(ppppbVar41 + 2);
            ppppbVar42 = ppppbVar41 + 2;
            if ((int)(uVar17 << 0x1f) < 0) goto LAB_0c92c66a;
LAB_0c92c7ea:
            if (pppbVar26 == (byte ***)(uVar17 >> 1)) {
              if (pppbVar26 == (byte ***)0x0) goto LAB_0c92c816;
              pbVar22 = (byte *)((int)pppppppbVar7 + -1);
              ppppbVar31 = ppppbVar42;
              while( true ) {
                ppppbVar31 = (byte ****)((int)ppppbVar31 + 1);
                pbVar22 = pbVar22 + 1;
                if (*(byte *)ppppbVar31 != *pbVar22) break;
                if ((byte *)((int)ppppbVar42 + ((uVar17 >> 1) - (int)ppppbVar31)) == (byte *)0x0)
                goto LAB_0c92c816;
              }
            }
          }
          else {
            if (pbStack_bc != (byte *)0x0) {
              do {
                if (ppppppbVar45 <= ppppppbVar28) {
                  ppppppbVar28 = (byte ******)
                                 ((int)ppppppbVar28 -
                                 (int)ppppppbVar45 * ((uint)ppppppbVar28 / (uint)ppppppbVar45));
                }
                if (ppppppbVar16 != ppppppbVar28) {
                  return;
                }
                ppppbVar41 = (byte ****)*ppppbVar41;
                if (ppppbVar41 == (byte ****)0x0) {
                  return;
                }
                ppppppbVar28 = (byte ******)ppppbVar41[1];
              } while (ppppppbVar57 != ppppppbVar28);
              goto LAB_0c92c65e;
            }
            do {
              if (ppppppbVar16 != (byte ******)((uint)ppppppbVar28 & uVar33)) {
                return;
              }
              ppppbVar41 = (byte ****)*ppppbVar41;
              if (ppppbVar41 == (byte ****)0x0) {
                return;
              }
              ppppppbVar28 = (byte ******)ppppbVar41[1];
            } while (ppppppbVar28 != ppppppbVar57);
            uVar17 = (uint)*(byte *)(ppppbVar41 + 2);
            ppppbVar42 = ppppbVar41 + 2;
            if (-1 < (int)(uVar17 << 0x1f)) goto LAB_0c92c7ea;
LAB_0c92c66a:
            if ((ppppbVar42[1] == pppbVar26) &&
               (pppppppbStack_c0 = pppppppbVar7,
               iVar5 = FUN_0c130b48(ppppbVar42[2],pppppppbVar7,pppbVar26),
               pppppppbVar7 = pppppppbStack_c0, iVar5 == 0)) {
LAB_0c92c816:
              piVar13 = *(int **)(iStack_c4 + 8);
              if (piVar13 == (int *)0x0) {
                return;
              }
              ppppbVar41 = ppppbVar41 + 6;
              do {
                ppppbVar35 = (byte ****)ppppbVar42[4];
                ppppbVar37 = ppppbVar41;
                ppppbVar31 = ppppbVar41;
                if (ppppbVar35 != (byte ****)0x0) {
                  pppbVar48 = ppppbVar35[4];
                  do {
                    ppppbVar37 = ppppbVar35;
                    if (piVar13[2] < (int)pppbVar48) {
                      ppppbVar25 = (byte ****)*ppppbVar35;
                      ppppbVar31 = ppppbVar35;
                    }
                    else {
                      if (piVar13[2] <= (int)pppbVar48) {
                        if (*ppppbVar31 != (byte ***)0x0) goto LAB_0c92c934;
                        break;
                      }
                      ppppbVar25 = (byte ****)ppppbVar35[1];
                      ppppbVar31 = ppppbVar35 + 1;
                    }
                    if (ppppbVar25 == (byte ****)0x0) break;
                    pppbVar48 = ppppbVar25[4];
                    ppppbVar35 = ppppbVar25;
                  } while( true );
                }
                pppbVar48 = (byte ***)FUN_0c689664(0x14);
                ppbVar14 = (byte **)piVar13[2];
                *pppbVar48 = (byte **)0x0;
                pppbVar48[1] = (byte **)0x0;
                pppbVar48[4] = ppbVar14;
                pppbVar48[2] = (byte **)ppppbVar37;
                *ppppbVar31 = pppbVar48;
                pppbVar26 = (byte ***)*ppppbVar42[3];
                if (pppbVar26 != (byte ***)0x0) {
                  ppppbVar42[3] = pppbVar26;
                  pppbVar48 = *ppppbVar31;
                }
                pppbVar36 = ppppbVar42[4];
                bVar55 = pppbVar36 == pppbVar48;
                if (bVar55) {
                  pppbVar26 = (byte ***)0x1;
                }
                uVar21 = SUB41(pppbVar26,0);
                if (!bVar55) {
                  uVar21 = 0;
                }
                *(undefined1 *)(pppbVar48 + 3) = uVar21;
                if (!bVar55) {
                  do {
                    pppbVar26 = (byte ***)pppbVar48[2];
                    if (*(char *)(pppbVar26 + 3) != '\0') break;
                    pppbVar27 = (byte ***)pppbVar26[2];
                    pppbVar8 = (byte ***)*pppbVar27;
                    if (pppbVar26 == pppbVar8) {
                      pppbVar8 = (byte ***)pppbVar27[1];
                      if ((pppbVar8 == (byte ***)0x0) || (*(char *)(pppbVar8 + 3) != '\0')) {
                        if ((byte ***)*pppbVar26 != pppbVar48) {
                          pppbVar48 = (byte ***)pppbVar26[1];
                          ppbVar14 = *pppbVar48;
                          pppbVar26[1] = ppbVar14;
                          if (ppbVar14 != (byte **)0x0) {
                            ppbVar14[2] = (byte *)pppbVar26;
                            pppbVar27 = (byte ***)pppbVar26[2];
                          }
                          pppbVar48[2] = (byte **)pppbVar27;
                          pppbVar36 = (byte ***)*pppbVar27;
                          if (pppbVar26 == pppbVar36) {
                            *pppbVar27 = (byte **)pppbVar48;
                          }
                          if (pppbVar26 != pppbVar36) {
                            pppbVar27[1] = (byte **)pppbVar48;
                          }
                          *pppbVar48 = (byte **)pppbVar26;
                          pppbVar26[2] = (byte **)pppbVar48;
                          pppbVar27 = (byte ***)pppbVar48[2];
                          pppbVar26 = pppbVar48;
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
                        pppbVar48 = (byte ***)*ppbVar14;
                        if (pppbVar48 == pppbVar27) {
                          *ppbVar14 = (byte *)ppbVar15;
                        }
                        if (pppbVar48 != pppbVar27) {
                          ppbVar14[1] = (byte *)ppbVar15;
                        }
                        ppbVar15[1] = (byte *)pppbVar27;
                        pppbVar27[2] = ppbVar15;
                        break;
                      }
                    }
                    else if ((pppbVar8 == (byte ***)0x0) || (*(char *)(pppbVar8 + 3) != '\0')) {
                      if ((byte ***)*pppbVar26 == pppbVar48) {
                        ppbVar14 = pppbVar48[1];
                        *pppbVar26 = ppbVar14;
                        if (ppbVar14 != (byte **)0x0) {
                          ppbVar14[2] = (byte *)pppbVar26;
                          pppbVar27 = (byte ***)pppbVar26[2];
                        }
                        pppbVar48[2] = (byte **)pppbVar27;
                        pppbVar36 = (byte ***)*pppbVar27;
                        if (pppbVar26 == pppbVar36) {
                          *pppbVar27 = (byte **)pppbVar48;
                        }
                        if (pppbVar26 != pppbVar36) {
                          pppbVar27[1] = (byte **)pppbVar48;
                        }
                        pppbVar48[1] = (byte **)pppbVar26;
                        pppbVar26[2] = (byte **)pppbVar48;
                        pppbVar27 = (byte ***)pppbVar48[2];
                        pppbVar26 = pppbVar48;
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
                      pppbVar48 = (byte ***)*ppbVar14;
                      if (pppbVar48 == pppbVar27) {
                        *ppbVar14 = (byte *)ppbVar15;
                      }
                      if (pppbVar48 != pppbVar27) {
                        ppbVar14[1] = (byte *)ppbVar15;
                      }
                      *ppbVar15 = (byte *)pppbVar27;
                      pppbVar27[2] = ppbVar15;
                      ppppbVar42[5] = (byte ***)((int)ppppbVar42[5] + 1);
                      goto LAB_0c92c934;
                    }
                    *(undefined1 *)(pppbVar26 + 3) = 1;
                    *(bool *)(pppbVar27 + 3) = pppbVar36 == pppbVar27;
                    *(undefined1 *)(pppbVar8 + 3) = 1;
                    pppbVar48 = pppbVar27;
                  } while (pppbVar36 != pppbVar27);
                }
                ppppbVar42[5] = (byte ***)((int)ppppbVar42[5] + 1);
LAB_0c92c934:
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
  pppppppbVar44 = pppppppbVar47;
LAB_0c92b7f8:
  pppppppbStack_34 = pppppppbVar44;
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
  pppppppbVar7 = pppppppbStack_3c;
  pppppppbVar51 = pppppppbStack_38;
  if (bVar55) {
    pppppppbVar7 = (byte *******)(uint)bVar1;
    pppppppbVar51 = (byte *******)(auStack_40 + 1);
  }
  pppppppbVar11 = pppppppbVar7;
  pppppppbVar47 = pppppppbVar7;
  pppppppbVar50 = pppppppbVar51;
  if ((byte *******)0x3 < pppppppbVar7) {
    pppppppbVar50 =
         (byte *******)((int)pppppppbVar51 + ((uint)(pppppppbVar7 + -1) & 0xfffffffc) + 4);
    pppppppbVar11 = pppppppbVar51;
    do {
      pppppppbVar44 = pppppppbVar11 + 1;
      pppppppbVar47 =
           (byte *******)
           (((int)*pppppppbVar11 * 0x5bd1e995 ^ (uint)((int)*pppppppbVar11 * 0x5bd1e995) >> 0x18) *
            0x5bd1e995 ^ (int)pppppppbVar47 * 0x5bd1e995);
      pppppppbVar11 = pppppppbVar44;
    } while (pppppppbVar44 != pppppppbVar50);
    pppppppbVar11 = (byte *******)((uint)pppppppbVar7 & 3);
  }
  if (pppppppbVar11 == (byte *******)0x2) {
LAB_0c92be84:
    pppppppbVar47 =
         (byte *******)((uint)pppppppbVar47 ^ (uint)*(byte *)((int)pppppppbVar50 + 1) << 8);
LAB_0c92b878:
    pppppppbVar11 = (byte *******)((uint)*(byte *)pppppppbVar50 ^ (uint)pppppppbVar47);
    pppppppbVar47 = (byte *******)((int)pppppppbVar11 * 0x5bd1e995);
  }
  else {
    if (pppppppbVar11 == (byte *******)0x3) {
      pppppppbVar47 =
           (byte *******)((uint)pppppppbVar47 ^ (uint)*(byte *)((int)pppppppbVar50 + 2) << 0x10);
      goto LAB_0c92be84;
    }
    if (pppppppbVar11 == (byte *******)0x1) goto LAB_0c92b878;
  }
  pppppppbVar50 = (byte *******)param_3[1];
  uVar33 = ((uint)pppppppbVar47 ^ (uint)pppppppbVar47 >> 0xd) * 0x5bd1e995;
  pppppppbVar47 = (byte *******)(uVar33 ^ uVar33 >> 0xf);
  if (pppppppbVar50 == (byte *******)0x0) {
    pppppppbStack_60 = (byte *******)0x0;
  }
  else {
    pbVar22 = (byte *)((int)pppppppbVar50 + -1);
    pppppppbStack_64 = (byte *******)((uint)pppppppbVar50 & (uint)pbVar22);
    if ((byte *******)((uint)pppppppbVar50 & (uint)pbVar22) == (byte *******)0x0) {
      unaff_r10 = (byte *******)((uint)pppppppbVar47 & (uint)pbVar22);
    }
    else {
      unaff_r10 = pppppppbVar47;
      if (pppppppbVar50 <= pppppppbVar47) {
        unaff_r10 = (byte *******)
                    ((int)pppppppbVar47 -
                    (int)pppppppbVar50 * ((uint)pppppppbVar47 / (uint)pppppppbVar50));
      }
    }
    pppppppbVar11 = (byte *******)((int)unaff_r10 << 2);
    pppppppbStack_60 = pppppppbVar11;
    if (((*param_3)[(int)unaff_r10] != (byte *****)0x0) &&
       (ppppbVar41 = *(*param_3)[(int)unaff_r10], ppppbVar41 != (byte ****)0x0)) {
      pppppppbStack_58 = param_3;
      do {
        pppppppbVar44 = (byte *******)ppppbVar41[1];
        param_3 = pppppppbStack_58;
        if (pppppppbVar47 == pppppppbVar44) {
LAB_0c92b8ee:
          uVar33 = (uint)*(byte *)(ppppbVar41 + 2);
          ppppbVar42 = ppppbVar41 + 2;
          if ((int)(uVar33 << 0x1f) < 0) goto LAB_0c92b8fa;
LAB_0c92be04:
          if (pppppppbVar7 == (byte *******)(uVar33 >> 1)) {
            if (pppppppbVar7 == (byte *******)0x0) goto LAB_0c92b9b2;
            pbVar12 = (byte *)((int)pppppppbVar51 + -1);
            ppppbVar31 = ppppbVar42;
            while( true ) {
              ppppbVar31 = (byte ****)((int)ppppbVar31 + 1);
              pbVar12 = pbVar12 + 1;
              pppppppbVar11 = (byte *******)(uint)*pbVar12;
              if ((byte *******)(uint)*(byte *)ppppbVar31 != pppppppbVar11) break;
              if ((byte *)((int)ppppbVar42 + ((uVar33 >> 1) - (int)ppppbVar31)) == (byte *)0x0)
              goto LAB_0c92b9b2;
            }
          }
        }
        else {
          pppppppbVar11 = pppppppbStack_64;
          if (pppppppbStack_64 != (byte *******)0x0) {
            do {
              if (pppppppbVar50 <= pppppppbVar44) {
                pppppppbVar11 = (byte *******)((uint)pppppppbVar44 / (uint)pppppppbVar50);
                pppppppbVar44 =
                     (byte *******)((int)pppppppbVar44 - (int)pppppppbVar50 * (int)pppppppbVar11);
              }
              if ((unaff_r10 != pppppppbVar44) ||
                 (ppppbVar41 = (byte ****)*ppppbVar41, ppppbVar41 == (byte ****)0x0))
              goto LAB_0c92b91c;
              pppppppbVar44 = (byte *******)ppppbVar41[1];
            } while (pppppppbVar47 != pppppppbVar44);
            goto LAB_0c92b8ee;
          }
          do {
            if ((unaff_r10 != (byte *******)((uint)pppppppbVar44 & (uint)pbVar22)) ||
               (ppppbVar41 = (byte ****)*ppppbVar41, ppppbVar41 == (byte ****)0x0))
            goto LAB_0c92b91c;
            pppppppbVar44 = (byte *******)ppppbVar41[1];
          } while (pppppppbVar47 != pppppppbVar44);
          uVar33 = (uint)*(byte *)(ppppbVar41 + 2);
          ppppbVar42 = ppppbVar41 + 2;
          if (-1 < (int)(uVar33 << 0x1f)) goto LAB_0c92be04;
LAB_0c92b8fa:
          if (((byte *******)ppppbVar42[1] == pppppppbVar7) &&
             (pppppppbVar11 = pppppppbVar7, iVar5 = FUN_0c130b48(ppppbVar42[2],pppppppbVar51),
             param_3 = pppppppbStack_58, iVar5 == 0)) goto LAB_0c92b9b2;
        }
        ppppbVar41 = (byte ****)*ppppbVar41;
        param_3 = pppppppbStack_58;
      } while (ppppbVar41 != (byte ****)0x0);
    }
  }
LAB_0c92b91c:
  pppppppbVar40 = (byte *******)FUN_0c689664(0x20);
  pppppppbVar7 = pppppppbStack_38;
  auVar3 = auStack_40;
  if (pppppppbVar40 + 2 != (byte *******)0x0) {
    pppppppbVar40[5] = (byte ******)pppppppbStack_34;
    pppppppbVar40[6] = (byte ******)pppppppbStack_30;
    pppppppbVar40[7] = ppppppbStack_2c;
    auStack_40 = (undefined1  [4])0x0;
    pppppppbVar40[2] = (byte ******)auVar3;
    pppppppbVar40[3] = (byte ******)pppppppbStack_3c;
    pppppppbVar40[4] = (byte ******)pppppppbStack_38;
    pppppppbStack_3c = (byte *******)0x0;
    pppppppbStack_38 = (byte *******)0x0;
    unaff_r10 = pppppppbStack_30;
    if (ppppppbStack_2c == (byte ******)0x0) {
      pppppppbVar40[5] = (byte ******)(pppppppbVar40 + 6);
      pppppppbVar11 = pppppppbVar40 + 6;
    }
    else {
      pppppppbStack_30[2] = (byte ******)(pppppppbVar40 + 6);
      pppppppbStack_34 = pppppppbStack_68;
      ppppppbStack_2c = (byte ******)0x0;
      pppppppbStack_30 = (byte *******)0x0;
      pppppppbVar11 = pppppppbVar7;
    }
  }
  ppppppbVar57 = param_3[4];
  fVar59 = (float)((int)param_3[3] + 1);
  fVar58 = (float)pppppppbVar50 * (float)ppppppbVar57;
  pppppppbVar40[1] = (byte ******)pppppppbVar47;
  *pppppppbVar40 = (byte ******)0x0;
  if (fVar59 == fVar58 || fVar59 < fVar58 != (NAN(fVar59) || NAN(fVar58))) {
    if (pppppppbVar50 == (byte *******)0x0) {
      pppppppbVar44 = (byte *******)0x1;
      goto LAB_0c92be9c;
    }
    ppppppbVar57 = *param_3;
  }
  else {
    pppppppbVar44 = (byte *******)((int)pppppppbVar50 * 2);
    if (pppppppbVar50 < (byte *******)0x3) {
      pppppppbVar44 = (byte *******)((int)pppppppbVar44 + 1);
    }
    else if (((uint)((int)pppppppbVar50 + -1) & (uint)pppppppbVar50) != 0) {
      pppppppbVar44 = (byte *******)((int)pppppppbVar44 + 1);
    }
LAB_0c92be9c:
    fVar58 = (float)FPRoundInt(fVar59 / (float)ppppppbVar57,0x20,1,0);
    pppppppbVar7 = (byte *******)((uint)(0.0 < fVar58) * (int)fVar58);
    if (pppppppbVar7 < pppppppbVar44) {
      pppppppbVar7 = pppppppbVar44;
    }
    if (pppppppbVar7 == (byte *******)0x1) {
      pppppppbVar50 = (byte *******)param_3[1];
      if ((byte *******)0x1 < pppppppbVar50) {
        pppppppbVar7 = (byte *******)0x2;
        goto LAB_0c92bfcc;
      }
      ppppppbVar16 = (byte ******)FUN_0c689664(8);
      ppppppbVar57 = *param_3;
      *param_3 = ppppppbVar16;
      if (ppppppbVar57 != (byte ******)0x0) {
        pppppppbVar7 = (byte *******)0x2;
LAB_0c92bee4:
        FUN_0c688864(ppppppbVar57,(int)param_3[1] << 2);
        ppppppbVar16 = *param_3;
        goto LAB_0c92beee;
      }
      pppppppbVar7 = (byte *******)0x2;
      *ppppppbVar16 = (byte *****)0x0;
      param_3[1] = (byte ******)0x2;
LAB_0c92bf00:
      iVar5 = 4;
      while( true ) {
        *(undefined4 *)((int)ppppppbVar16 + iVar5) = 0;
        iVar5 = iVar5 + 4;
        if ((int)pppppppbVar7 * 4 == iVar5) break;
        ppppppbVar16 = *param_3;
      }
      ppppppbVar57 = param_3[2];
      if (ppppppbVar57 != (byte ******)0x0) {
        pbVar22 = (byte *)((int)pppppppbVar7 + -1);
        pppppppbVar50 = (byte *******)ppppppbVar57[1];
        if (((uint)pbVar22 & (uint)pppppppbVar7) == 0) {
LAB_0c92c1e0:
          (*param_3)[(uint)pppppppbVar50 & (uint)pbVar22] = (byte *****)(param_3 + 2);
          uVar33 = (uint)pppppppbVar50 & (uint)pbVar22;
          ppppppbVar16 = (byte ******)*ppppppbVar57;
          while (ppppppbVar45 = ppppppbVar16, ppppppbVar45 != (byte ******)0x0) {
            uVar17 = (uint)ppppppbVar45[1] & (uint)pbVar22;
            if (uVar17 != uVar33) {
              if ((*param_3)[uVar17] == (byte *****)0x0) {
                (*param_3)[uVar17] = (byte *****)ppppppbVar57;
              }
              else {
                *ppppppbVar57 = *ppppppbVar45;
                *ppppppbVar45 = (byte *****)*(*param_3)[uVar17];
                *(*param_3)[uVar17] = (byte ****)ppppppbVar45;
                uVar17 = uVar33;
                ppppppbVar45 = ppppppbVar57;
              }
            }
            uVar33 = uVar17;
            ppppppbVar57 = ppppppbVar45;
            ppppppbVar16 = (byte ******)*ppppppbVar45;
          }
        }
        else {
          if (pppppppbVar7 <= pppppppbVar50) {
            pppppppbVar50 =
                 (byte *******)
                 ((int)pppppppbVar50 -
                 (int)pppppppbVar7 * ((uint)pppppppbVar50 / (uint)pppppppbVar7));
          }
          (*param_3)[(int)pppppppbVar50] = (byte *****)(param_3 + 2);
          for (ppppppbVar16 = (byte ******)*ppppppbVar57; ppppppbVar16 != (byte ******)0x0;
              ppppppbVar16 = (byte ******)*ppppppbVar16) {
            pppppppbVar11 = (byte *******)ppppppbVar16[1];
            if (pppppppbVar7 <= pppppppbVar11) {
              pppppppbVar11 =
                   (byte *******)
                   ((int)pppppppbVar11 -
                   (int)pppppppbVar7 * ((uint)pppppppbVar11 / (uint)pppppppbVar7));
            }
            if (pppppppbVar11 != pppppppbVar50) {
              if ((*param_3)[(int)pppppppbVar11] == (byte *****)0x0) {
                (*param_3)[(int)pppppppbVar11] = (byte *****)ppppppbVar57;
              }
              else {
                *ppppppbVar57 = *ppppppbVar16;
                *ppppppbVar16 = (byte *****)*(*param_3)[(int)pppppppbVar11];
                *(*param_3)[(int)pppppppbVar11] = (byte ****)ppppppbVar16;
                pppppppbVar11 = pppppppbVar50;
                ppppppbVar16 = ppppppbVar57;
              }
            }
            ppppppbVar57 = ppppppbVar16;
            pppppppbVar50 = pppppppbVar11;
          }
        }
      }
LAB_0c92bf92:
      pppppppbVar50 = (byte *******)param_3[1];
LAB_0c92bf96:
      ppppppbVar57 = *param_3;
      if (((uint)((int)pppppppbVar50 + -1) & (uint)pppppppbVar50) == 0) {
        pppppppbVar47 = (byte *******)((uint)pppppppbVar47 & (uint)((int)pppppppbVar50 + -1));
      }
      else if (pppppppbVar50 <= pppppppbVar47) {
        pppppppbStack_60 =
             (byte *******)
             (((int)pppppppbVar47 - (int)pppppppbVar50 * ((uint)pppppppbVar47 / (uint)pppppppbVar50)
              ) * 4);
        goto LAB_0c92b99e;
      }
    }
    else {
      if (((uint)((int)pppppppbVar7 + -1) & (uint)pppppppbVar7) != 0) {
        pppppppbVar7 = (byte *******)FUN_0c14b6ec(pppppppbVar7);
      }
      pppppppbVar50 = (byte *******)param_3[1];
      if (pppppppbVar50 < pppppppbVar7) {
        if ((byte *******)0x3fffffff < pppppppbVar7) goto LAB_0c92c31c;
        ppppppbVar16 = (byte ******)FUN_0c689664((int)pppppppbVar7 << 2);
        ppppppbVar57 = *param_3;
        *param_3 = ppppppbVar16;
        if (ppppppbVar57 != (byte ******)0x0) goto LAB_0c92bee4;
LAB_0c92beee:
        pbVar22 = (byte *)0x0;
        param_3[1] = (byte ******)pppppppbVar7;
        *ppppppbVar16 = (byte *****)0x0;
        if (pppppppbVar7 != (byte *******)0x1) {
          ppppppbVar16 = *param_3;
          goto LAB_0c92bf00;
        }
        ppppppbVar57 = param_3[2];
        if (ppppppbVar57 != (byte ******)0x0) {
          pppppppbVar50 = (byte *******)ppppppbVar57[1];
          goto LAB_0c92c1e0;
        }
        goto LAB_0c92bf92;
      }
LAB_0c92bfcc:
      if (pppppppbVar50 <= pppppppbVar7) goto LAB_0c92bf96;
      fVar58 = (float)FPRoundInt((float)param_3[3] / (float)param_3[4],0x20,1,0);
      pppppppbVar44 = (byte *******)((uint)(0.0 < fVar58) * (int)fVar58);
      unaff_r10 = pppppppbVar7;
      if (((byte *******)0x2 < pppppppbVar50) &&
         (((uint)((int)pppppppbVar50 + -1) & (uint)pppppppbVar50) == 0)) {
        if ((byte *******)0x1 < pppppppbVar44) {
          pppppppbVar44 =
               (byte *******)(1 << (0x20U - LZCOUNT((byte *)((int)pppppppbVar44 + -1)) & 0xff));
          if (pppppppbVar7 < pppppppbVar44) goto LAB_0c92c000;
          goto LAB_0c92c004;
        }
        if (pppppppbVar44 <= pppppppbVar7) goto LAB_0c92c25e;
        unaff_r10 = (byte *******)0x1;
LAB_0c92c00c:
        ppppppbVar57 = (byte ******)FUN_0c689664((int)unaff_r10 * 4);
        ppppppbVar16 = *param_3;
        *param_3 = ppppppbVar57;
        if (ppppppbVar16 == (byte ******)0x0) {
          param_3[1] = (byte ******)unaff_r10;
        }
        else {
          FUN_0c688864(ppppppbVar16,(int)param_3[1] << 2);
          ppppppbVar57 = *param_3;
          param_3[1] = (byte ******)unaff_r10;
        }
        *ppppppbVar57 = (byte *****)0x0;
        if (unaff_r10 == (byte *******)0x1) {
          ppppppbVar57 = param_3[2];
          if (ppppppbVar57 != (byte ******)0x0) {
            pbVar22 = (byte *)0x0;
            pppppppbVar7 = (byte *******)ppppppbVar57[1];
LAB_0c92c2ac:
            (*param_3)[(uint)pppppppbVar7 & (uint)pbVar22] = (byte *****)(param_3 + 2);
            uVar33 = (uint)pppppppbVar7 & (uint)pbVar22;
            ppppppbVar16 = (byte ******)*ppppppbVar57;
            while (ppppppbVar45 = ppppppbVar16, ppppppbVar45 != (byte ******)0x0) {
              uVar17 = (uint)ppppppbVar45[1] & (uint)pbVar22;
              if (uVar17 != uVar33) {
                if ((*param_3)[uVar17] == (byte *****)0x0) {
                  (*param_3)[uVar17] = (byte *****)ppppppbVar57;
                }
                else {
                  *ppppppbVar57 = *ppppppbVar45;
                  *ppppppbVar45 = (byte *****)*(*param_3)[uVar17];
                  *(*param_3)[uVar17] = (byte ****)ppppppbVar45;
                  uVar17 = uVar33;
                  ppppppbVar45 = ppppppbVar57;
                }
              }
              uVar33 = uVar17;
              ppppppbVar57 = ppppppbVar45;
              ppppppbVar16 = (byte ******)*ppppppbVar45;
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
            pbVar22 = (byte *)((int)unaff_r10 + -1);
            pppppppbVar7 = (byte *******)ppppppbVar57[1];
            if (((uint)pbVar22 & (uint)unaff_r10) == 0) goto LAB_0c92c2ac;
            if (unaff_r10 <= pppppppbVar7) {
              pppppppbVar7 = (byte *******)
                             ((int)pppppppbVar7 -
                             (int)unaff_r10 * ((uint)pppppppbVar7 / (uint)unaff_r10));
            }
            (*param_3)[(int)pppppppbVar7] = (byte *****)(param_3 + 2);
            for (ppppppbVar16 = (byte ******)*ppppppbVar57; ppppppbVar16 != (byte ******)0x0;
                ppppppbVar16 = (byte ******)*ppppppbVar16) {
              pppppppbVar50 = (byte *******)ppppppbVar16[1];
              if (unaff_r10 <= pppppppbVar50) {
                pppppppbVar50 =
                     (byte *******)
                     ((int)pppppppbVar50 - (int)unaff_r10 * ((uint)pppppppbVar50 / (uint)unaff_r10))
                ;
              }
              if (pppppppbVar50 != pppppppbVar7) {
                if ((*param_3)[(int)pppppppbVar50] == (byte *****)0x0) {
                  (*param_3)[(int)pppppppbVar50] = (byte *****)ppppppbVar57;
                }
                else {
                  *ppppppbVar57 = *ppppppbVar16;
                  *ppppppbVar16 = (byte *****)*(*param_3)[(int)pppppppbVar50];
                  *(*param_3)[(int)pppppppbVar50] = (byte ****)ppppppbVar16;
                  pppppppbVar50 = pppppppbVar7;
                  ppppppbVar16 = ppppppbVar57;
                }
              }
              ppppppbVar57 = ppppppbVar16;
              pppppppbVar7 = pppppppbVar50;
            }
          }
        }
        goto LAB_0c92bf92;
      }
      pppppppbVar44 = (byte *******)FUN_0c14b6ec();
      if (pppppppbVar7 < pppppppbVar44) {
LAB_0c92c000:
        unaff_r10 = pppppppbVar44;
        if (pppppppbVar50 <= pppppppbVar44) goto LAB_0c92bf92;
LAB_0c92c004:
        if ((byte *******)0x3fffffff < unaff_r10) goto LAB_0c92c31c;
        goto LAB_0c92c00c;
      }
LAB_0c92c25e:
      if (pppppppbVar7 != (byte *******)0x0) goto LAB_0c92c004;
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
LAB_0c92b99e:
  puVar23 = *(undefined4 **)((int)pppppppbStack_60 + (int)ppppppbVar57);
  if (puVar23 == (undefined4 *)0x0) {
    ppppppbVar16 = param_3[2];
    param_3[2] = (byte ******)pppppppbVar40;
    *pppppppbVar40 = ppppppbVar16;
    *(byte ********)((int)pppppppbStack_60 + (int)ppppppbVar57) = param_3 + 2;
    if (*pppppppbVar40 != (byte ******)0x0) {
      pppppppbVar7 = (byte *******)(*pppppppbVar40)[1];
      if (((uint)pppppppbVar50 & (uint)((int)pppppppbVar50 + -1)) == 0) {
        pppppppbVar7 = (byte *******)((uint)pppppppbVar7 & (uint)((int)pppppppbVar50 + -1));
      }
      else if (pppppppbVar50 <= pppppppbVar7) {
        pppppppbVar7 = (byte *******)
                       ((int)pppppppbVar7 -
                       (int)pppppppbVar50 * ((uint)pppppppbVar7 / (uint)pppppppbVar50));
      }
      (*param_3)[(int)pppppppbVar7] = (byte *****)pppppppbVar40;
    }
  }
  else {
    *pppppppbVar40 = (byte ******)*puVar23;
    *puVar23 = pppppppbVar40;
  }
  param_3[3] = (byte ******)((int)param_3[3] + 1);
LAB_0c92b9b2:
  if (pppppppbStack_30 != (byte *******)0x0) {
    FUN_0c92b5b4();
  }
  if ((int)auStack_40 << 0x1f < 0) {
    FUN_0c688864(pppppppbStack_38,(uint)auStack_40 & 0xfffffffe);
  }
  if (pppppppbStack_48 != (byte *******)0x0) {
    FUN_0c92b5b4();
  }
  pppppppbVar44 = (byte *******)param_3[1];
  if ((*pbStack_54 & 1) == 0) {
LAB_0c92bbd4:
    pppppppbVar47 = (byte *******)(pbStack_54 + 1);
    pppbVar48 = (byte ***)(uint)(*pbStack_54 >> 1);
    pppbVar26 = pppbVar48;
    pppppppbVar7 = pppppppbVar47;
    if (pppbVar48 < (byte ***)0x4) goto LAB_0c92bbe8;
LAB_0c92b9ec:
    pppppppbVar47 = (byte *******)((int)pppppppbVar7 + ((uint)(pppbVar26 + -1) & 0xfffffffc) + 4);
    pppppppbVar50 = pppppppbVar7;
    pppbVar48 = pppbVar26;
    do {
      pppppppbVar11 = pppppppbVar50 + 1;
      pppbVar48 = (byte ***)
                  ((int)pppbVar48 * 0x5bd1e995 ^
                  ((int)*pppppppbVar50 * 0x5bd1e995 ^
                  (uint)((int)*pppppppbVar50 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
      pppppppbVar50 = pppppppbVar11;
    } while (pppppppbVar11 != pppppppbVar47);
    pppbVar36 = (byte ***)((uint)pppbVar26 & 3);
    if ((byte ***)((uint)pppbVar26 & 3) != (byte ***)0x2) goto LAB_0c92ba24;
LAB_0c92bbf4:
    pppbVar48 = (byte ***)((uint)pppbVar48 ^ (uint)*(byte *)((int)pppppppbVar47 + 1) << 8);
  }
  else {
LAB_0c92b9de:
    pppbVar48 = *(byte ****)(pbStack_54 + 4);
    pppppppbVar47 = *(byte ********)(pbStack_54 + 8);
    pppbVar26 = pppbVar48;
    pppppppbVar7 = pppppppbVar47;
    if ((byte ***)0x3 < pppbVar48) goto LAB_0c92b9ec;
LAB_0c92bbe8:
    pppbVar36 = pppbVar48;
    pppbVar26 = pppbVar48;
    pppppppbVar7 = pppppppbVar47;
    if (pppbVar48 == (byte ***)0x2) goto LAB_0c92bbf4;
LAB_0c92ba24:
    if (pppbVar36 == (byte ***)0x3) {
      pppbVar48 = (byte ***)
                  ((uint)pppbVar48 ^ (uint)*(byte *)((int)pppppppbVar47 + 2) << 0x10 ^
                  (uint)*(byte *)((int)pppppppbVar47 + 1) << 8);
    }
    else if (pppbVar36 != (byte ***)0x1) goto LAB_0c92ba38;
  }
  pppbVar48 = (byte ***)(((uint)*(byte *)pppppppbVar47 ^ (uint)pppbVar48) * 0x5bd1e995);
LAB_0c92ba38:
  if (pppppppbVar44 != (byte *******)0x0) {
    uVar33 = ((uint)pppbVar48 ^ (uint)pppbVar48 >> 0xd) * 0x5bd1e995;
    pbVar22 = (byte *)((int)pppppppbVar44 + -1);
    pbStack_54 = (byte *)((uint)pbVar22 & (uint)pppppppbVar44);
    pppppppbVar47 = (byte *******)(uVar33 ^ uVar33 >> 0xf);
    if (pbStack_54 == (byte *)0x0) {
      pppppppbVar50 = (byte *******)((uint)pppppppbVar47 & (uint)pbVar22);
    }
    else {
      pppppppbVar50 = pppppppbVar47;
      if (pppppppbVar44 <= pppppppbVar47) {
        pppppppbVar50 =
             (byte *******)
             ((int)pppppppbVar47 - (int)pppppppbVar44 * ((uint)pppppppbVar47 / (uint)pppppppbVar44))
        ;
      }
    }
    if ((*param_3)[(int)pppppppbVar50] != (byte *****)0x0) {
      for (ppppbVar41 = *(*param_3)[(int)pppppppbVar50]; ppppbVar41 != (byte ****)0x0;
          ppppbVar41 = (byte ****)*ppppbVar41) {
        pppppppbVar11 = (byte *******)ppppbVar41[1];
        if (pppppppbVar47 == pppppppbVar11) {
LAB_0c92ba9a:
          uVar33 = (uint)*(byte *)(ppppbVar41 + 2);
          ppppbVar42 = ppppbVar41 + 2;
          if ((int)(uVar33 << 0x1f) < 0) goto LAB_0c92baa6;
LAB_0c92bc26:
          if (pppbVar26 == (byte ***)(uVar33 >> 1)) {
            if (pppbVar26 == (byte ***)0x0) goto LAB_0c92bc52;
            pbVar12 = (byte *)((int)pppppppbVar7 + -1);
            ppppbVar31 = ppppbVar42;
            while( true ) {
              ppppbVar31 = (byte ****)((int)ppppbVar31 + 1);
              pbVar12 = pbVar12 + 1;
              if (*(byte *)ppppbVar31 != *pbVar12) break;
              if ((byte *)((int)ppppbVar42 + ((uVar33 >> 1) - (int)ppppbVar31)) == (byte *)0x0)
              goto LAB_0c92bc52;
            }
          }
        }
        else {
          if (pbStack_54 != (byte *)0x0) {
            do {
              if (pppppppbVar44 <= pppppppbVar11) {
                pppppppbVar11 =
                     (byte *******)
                     ((int)pppppppbVar11 -
                     (int)pppppppbVar44 * ((uint)pppppppbVar11 / (uint)pppppppbVar44));
              }
              if (pppppppbVar50 != pppppppbVar11) {
                return;
              }
              ppppbVar41 = (byte ****)*ppppbVar41;
              if (ppppbVar41 == (byte ****)0x0) {
                return;
              }
              pppppppbVar11 = (byte *******)ppppbVar41[1];
            } while (pppppppbVar47 != pppppppbVar11);
            goto LAB_0c92ba9a;
          }
          do {
            if (pppppppbVar50 != (byte *******)((uint)pppppppbVar11 & (uint)pbVar22)) {
              return;
            }
            ppppbVar41 = (byte ****)*ppppbVar41;
            if (ppppbVar41 == (byte ****)0x0) {
              return;
            }
            pppppppbVar11 = (byte *******)ppppbVar41[1];
          } while (pppppppbVar11 != pppppppbVar47);
          uVar33 = (uint)*(byte *)(ppppbVar41 + 2);
          ppppbVar42 = ppppbVar41 + 2;
          if (-1 < (int)(uVar33 << 0x1f)) goto LAB_0c92bc26;
LAB_0c92baa6:
          if ((ppppbVar42[1] == pppbVar26) &&
             (pppppppbStack_58 = pppppppbVar7,
             iVar5 = FUN_0c130b48(ppppbVar42[2],pppppppbVar7,pppbVar26),
             pppppppbVar7 = pppppppbStack_58, iVar5 == 0)) {
LAB_0c92bc52:
            piVar13 = *(int **)(iStack_5c + 8);
            if (piVar13 == (int *)0x0) {
              return;
            }
            ppppbVar41 = ppppbVar41 + 6;
            do {
              ppppbVar35 = (byte ****)ppppbVar42[4];
              ppppbVar37 = ppppbVar41;
              ppppbVar31 = ppppbVar41;
              if (ppppbVar35 != (byte ****)0x0) {
                pppbVar48 = ppppbVar35[4];
                do {
                  ppppbVar37 = ppppbVar35;
                  if (piVar13[2] < (int)pppbVar48) {
                    ppppbVar25 = (byte ****)*ppppbVar35;
                    ppppbVar31 = ppppbVar35;
                  }
                  else {
                    if (piVar13[2] <= (int)pppbVar48) {
                      if (*ppppbVar31 != (byte ***)0x0) goto LAB_0c92bd70;
                      break;
                    }
                    ppppbVar25 = (byte ****)ppppbVar35[1];
                    ppppbVar31 = ppppbVar35 + 1;
                  }
                  if (ppppbVar25 == (byte ****)0x0) break;
                  pppbVar48 = ppppbVar25[4];
                  ppppbVar35 = ppppbVar25;
                } while( true );
              }
              pppbVar48 = (byte ***)FUN_0c689664(0x14);
              ppbVar14 = (byte **)piVar13[2];
              *pppbVar48 = (byte **)0x0;
              pppbVar48[1] = (byte **)0x0;
              pppbVar48[4] = ppbVar14;
              pppbVar48[2] = (byte **)ppppbVar37;
              *ppppbVar31 = pppbVar48;
              pppbVar26 = (byte ***)*ppppbVar42[3];
              if (pppbVar26 != (byte ***)0x0) {
                ppppbVar42[3] = pppbVar26;
                pppbVar48 = *ppppbVar31;
              }
              pppbVar36 = ppppbVar42[4];
              bVar55 = pppbVar36 == pppbVar48;
              if (bVar55) {
                pppbVar26 = (byte ***)0x1;
              }
              uVar21 = SUB41(pppbVar26,0);
              if (!bVar55) {
                uVar21 = 0;
              }
              *(undefined1 *)(pppbVar48 + 3) = uVar21;
              if (!bVar55) {
                do {
                  pppbVar26 = (byte ***)pppbVar48[2];
                  if (*(char *)(pppbVar26 + 3) != '\0') break;
                  pppbVar27 = (byte ***)pppbVar26[2];
                  pppbVar8 = (byte ***)*pppbVar27;
                  if (pppbVar26 == pppbVar8) {
                    pppbVar8 = (byte ***)pppbVar27[1];
                    if ((pppbVar8 == (byte ***)0x0) || (*(char *)(pppbVar8 + 3) != '\0')) {
                      if ((byte ***)*pppbVar26 != pppbVar48) {
                        pppbVar48 = (byte ***)pppbVar26[1];
                        ppbVar14 = *pppbVar48;
                        pppbVar26[1] = ppbVar14;
                        if (ppbVar14 != (byte **)0x0) {
                          ppbVar14[2] = (byte *)pppbVar26;
                          pppbVar27 = (byte ***)pppbVar26[2];
                        }
                        pppbVar48[2] = (byte **)pppbVar27;
                        pppbVar36 = (byte ***)*pppbVar27;
                        if (pppbVar26 == pppbVar36) {
                          *pppbVar27 = (byte **)pppbVar48;
                        }
                        if (pppbVar26 != pppbVar36) {
                          pppbVar27[1] = (byte **)pppbVar48;
                        }
                        *pppbVar48 = (byte **)pppbVar26;
                        pppbVar26[2] = (byte **)pppbVar48;
                        pppbVar27 = (byte ***)pppbVar48[2];
                        pppbVar26 = pppbVar48;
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
                      pppbVar48 = (byte ***)*ppbVar14;
                      if (pppbVar48 == pppbVar27) {
                        *ppbVar14 = (byte *)ppbVar15;
                      }
                      if (pppbVar48 != pppbVar27) {
                        ppbVar14[1] = (byte *)ppbVar15;
                      }
                      ppbVar15[1] = (byte *)pppbVar27;
                      pppbVar27[2] = ppbVar15;
                      break;
                    }
                  }
                  else if ((pppbVar8 == (byte ***)0x0) || (*(char *)(pppbVar8 + 3) != '\0')) {
                    if ((byte ***)*pppbVar26 == pppbVar48) {
                      ppbVar14 = pppbVar48[1];
                      *pppbVar26 = ppbVar14;
                      if (ppbVar14 != (byte **)0x0) {
                        ppbVar14[2] = (byte *)pppbVar26;
                        pppbVar27 = (byte ***)pppbVar26[2];
                      }
                      pppbVar48[2] = (byte **)pppbVar27;
                      pppbVar36 = (byte ***)*pppbVar27;
                      if (pppbVar26 == pppbVar36) {
                        *pppbVar27 = (byte **)pppbVar48;
                      }
                      if (pppbVar26 != pppbVar36) {
                        pppbVar27[1] = (byte **)pppbVar48;
                      }
                      pppbVar48[1] = (byte **)pppbVar26;
                      pppbVar26[2] = (byte **)pppbVar48;
                      pppbVar27 = (byte ***)pppbVar48[2];
                      pppbVar26 = pppbVar48;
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
                    pppbVar48 = (byte ***)*ppbVar14;
                    if (pppbVar48 == pppbVar27) {
                      *ppbVar14 = (byte *)ppbVar15;
                    }
                    if (pppbVar48 != pppbVar27) {
                      ppbVar14[1] = (byte *)ppbVar15;
                    }
                    *ppbVar15 = (byte *)pppbVar27;
                    pppbVar27[2] = ppbVar15;
                    ppppbVar42[5] = (byte ***)((int)ppppbVar42[5] + 1);
                    goto LAB_0c92bd70;
                  }
                  *(undefined1 *)(pppbVar26 + 3) = 1;
                  *(bool *)(pppbVar27 + 3) = pppbVar36 == pppbVar27;
                  *(undefined1 *)(pppbVar8 + 3) = 1;
                  pppbVar48 = pppbVar27;
                } while (pppbVar36 != pppbVar27);
              }
              ppppbVar42[5] = (byte ***)((int)ppppbVar42[5] + 1);
LAB_0c92bd70:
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
LAB_0c92d108:
  FUN_0c688864(piVar13,0x24);
  piVar13 = piVar39;
  do {
    if (piVar13 == (int *)0x0) {
LAB_0c92d138:
      if (iVar32 != 0) {
        FUN_0c688864(iVar32,uVar33 << 2);
      }
      return;
    }
    piVar39 = (int *)*piVar13;
    puVar4 = puStack_100;
    if (-1 < (int)((uint)*(byte *)(piVar13 + 5) << 0x1f)) goto LAB_0c92d108;
LAB_0c92d120:
    puStack_100 = puVar4;
    FUN_0c688864(piVar13[7],piVar13[5] & 0xfffffffe);
    FUN_0c688864(piVar13,0x24);
    piVar13 = piVar39;
  } while( true );
}


