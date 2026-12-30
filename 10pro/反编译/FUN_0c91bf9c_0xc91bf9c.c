// FUN_0c91bf9c @ 0xc91bf9c  (thumb)

/* WARNING: Instruction at (ram,0x0c91d890) overlaps instruction at (ram,0x0c91d88e)
    */
/* WARNING: Removing unreachable block (ram,0x0c91d890) */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c91bf9c(byte *param_1,int param_2,byte *******param_3)

{
  byte bVar1;
  int *piVar2;
  undefined1 auVar3 [4];
  int *piVar4;
  int iVar5;
  byte *******pppppppbVar6;
  byte ***pppbVar7;
  byte *****pppppbVar8;
  int extraout_r1;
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
  undefined4 *puVar37;
  byte *******pppppppbVar38;
  byte ****ppppbVar39;
  byte ****ppppbVar40;
  byte *******pppppppbVar41;
  byte ******ppppppbVar42;
  byte *******pppppppbVar43;
  byte ***pppbVar44;
  byte *****pppppbVar45;
  byte *******unaff_r10;
  byte *******pppppppbVar46;
  byte *******pppppppbVar47;
  byte *******pppppppbVar48;
  undefined4 uVar49;
  bool bVar50;
  char cVar51;
  byte ******ppppppbVar52;
  float fVar53;
  float fVar54;
  undefined8 uVar55;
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
  byte *****pppppbVar9;
  
  bVar1 = *param_1;
  iStack_5c = param_2;
  pppppppbVar6 = (byte *******)(bVar1 & 1);
  if ((bVar1 & 1) == 0) {
    pppppppbVar43 = (byte *******)(uint)(bVar1 >> 1);
    pppppppbVar46 = (byte *******)(param_1 + 1);
  }
  else {
    pppppppbVar43 = *(byte ********)(param_1 + 4);
    pppppppbVar46 = *(byte ********)(param_1 + 8);
  }
  pbStack_54 = param_1;
  pppppppbVar10 = pppppppbVar43;
  pppppppbVar41 = pppppppbVar43;
  pppppppbVar38 = pppppppbVar46;
  if ((byte *******)0x3 < pppppppbVar43) {
    pppppppbVar38 =
         (byte *******)((int)pppppppbVar46 + ((uint)(pppppppbVar43 + -1) & 0xfffffffc) + 4);
    pppppppbVar41 = pppppppbVar46;
    do {
      pppppppbVar47 = pppppppbVar41 + 1;
      pppppppbVar10 =
           (byte *******)
           ((int)pppppppbVar10 * 0x5bd1e995 ^
           ((int)*pppppppbVar41 * 0x5bd1e995 ^ (uint)((int)*pppppppbVar41 * 0x5bd1e995) >> 0x18) *
           0x5bd1e995);
      pppppppbVar41 = pppppppbVar47;
    } while (pppppppbVar47 != pppppppbVar38);
    pppppppbVar41 = (byte *******)((uint)pppppppbVar43 & 3);
  }
  if (pppppppbVar41 == (byte *******)0x2) {
LAB_0c91c312:
    pppppppbVar10 =
         (byte *******)((uint)pppppppbVar10 ^ (uint)*(byte *)((int)pppppppbVar38 + 1) << 8);
LAB_0c91c318:
    pppppppbVar41 = (byte *******)param_3[1];
    pppppppbVar10 =
         (byte *******)(((uint)*(byte *)pppppppbVar38 ^ (uint)pppppppbVar10) * 0x5bd1e995);
  }
  else {
    if (pppppppbVar41 == (byte *******)0x3) {
      pppppppbVar10 =
           (byte *******)((uint)pppppppbVar10 ^ (uint)*(byte *)((int)pppppppbVar38 + 2) << 0x10);
      goto LAB_0c91c312;
    }
    if (pppppppbVar41 == (byte *******)0x1) goto LAB_0c91c318;
    pppppppbVar41 = (byte *******)param_3[1];
  }
  pppppppbVar47 = pppppppbVar46;
  if (pppppppbVar41 != (byte *******)0x0) {
    pppppppbVar10 = (byte *******)((uint)pppppppbVar10 ^ (uint)pppppppbVar10 >> 0xd);
    pppppppbVar48 = (byte *******)((int)pppppppbVar41 + -1);
    pppppppbVar33 =
         (byte *******)
         ((int)pppppppbVar10 * 0x5bd1e995 ^ (uint)((int)pppppppbVar10 * 0x5bd1e995) >> 0xf);
    pppppppbStack_58 = (byte *******)((uint)pppppppbVar41 & (uint)pppppppbVar48);
    if ((byte *******)((uint)pppppppbVar41 & (uint)pppppppbVar48) == (byte *******)0x0) {
      unaff_r10 = (byte *******)((uint)pppppppbVar33 & (uint)pppppppbVar48);
    }
    else {
      unaff_r10 = pppppppbVar33;
      if (pppppppbVar41 <= pppppppbVar33) {
        unaff_r10 = (byte *******)
                    ((int)pppppppbVar33 -
                    (int)pppppppbVar41 * ((uint)pppppppbVar33 / (uint)pppppppbVar41));
      }
    }
    if (((*param_3)[(int)unaff_r10] != (byte *****)0x0) &&
       (pppppppbVar38 = (byte *******)*(*param_3)[(int)unaff_r10],
       pppppppbVar38 != (byte *******)0x0)) {
      pppppppbStack_64 = param_3;
      pppppppbStack_60 = pppppppbVar6;
      do {
        pppppppbVar23 = (byte *******)pppppppbVar38[1];
        pppppppbVar47 = pppppppbVar48;
        if (pppppppbVar33 == pppppppbVar23) {
LAB_0c91c396:
          uVar32 = (uint)*(byte *)(pppppppbVar38 + 2);
          pppppppbVar6 = pppppppbVar38 + 2;
          pppppppbVar10 = (byte *******)(uVar32 << 0x1f);
          if ((int)pppppppbVar10 < 0) goto LAB_0c91c3a0;
LAB_0c91c3e0:
          if (pppppppbVar43 == (byte *******)(uVar32 >> 1)) {
            if (pppppppbVar43 != (byte *******)0x0) {
              pbVar21 = (byte *)((int)pppppppbVar46 + -1);
              pppppppbVar23 = pppppppbVar6;
              while( true ) {
                pppppppbVar23 = (byte *******)((int)pppppppbVar23 + 1);
                pbVar21 = pbVar21 + 1;
                pppppppbVar10 = (byte *******)(uint)*pbVar21;
                if ((byte *******)(uint)*(byte *)pppppppbVar23 != pppppppbVar10) break;
                if ((byte *)((int)pppppppbVar6 + ((uVar32 >> 1) - (int)pppppppbVar23)) ==
                    (byte *)0x0) goto LAB_0c91c40a;
              }
              goto LAB_0c91c3b6;
            }
            goto LAB_0c91c40a;
          }
        }
        else {
          pppppppbVar10 = pppppppbStack_58;
          pppppppbVar6 = pppppppbStack_60;
          param_3 = pppppppbStack_64;
          if (pppppppbStack_58 != (byte *******)0x0) {
            do {
              if (pppppppbVar41 <= pppppppbVar23) {
                pppppppbVar10 = (byte *******)((uint)pppppppbVar23 / (uint)pppppppbVar41);
                pppppppbVar23 =
                     (byte *******)((int)pppppppbVar23 - (int)pppppppbVar41 * (int)pppppppbVar10);
              }
              if ((unaff_r10 != pppppppbVar23) ||
                 (pppppppbVar38 = (byte *******)*pppppppbVar38, pppppppbVar38 == (byte *******)0x0))
              goto LAB_0c91c018;
              pppppppbVar23 = (byte *******)pppppppbVar38[1];
            } while (pppppppbVar33 != pppppppbVar23);
            goto LAB_0c91c396;
          }
          do {
            if ((unaff_r10 != (byte *******)((uint)pppppppbVar48 & (uint)pppppppbVar23)) ||
               (pppppppbVar38 = (byte *******)*pppppppbVar38, pppppppbVar38 == (byte *******)0x0))
            goto LAB_0c91c018;
            pppppppbVar23 = (byte *******)pppppppbVar38[1];
          } while (pppppppbVar33 != pppppppbVar23);
          uVar32 = (uint)*(byte *)(pppppppbVar38 + 2);
          pppppppbVar6 = pppppppbVar38 + 2;
          pppppppbVar10 = (byte *******)(uVar32 << 0x1f);
          if (-1 < (int)pppppppbVar10) goto LAB_0c91c3e0;
LAB_0c91c3a0:
          if (((byte *******)pppppppbVar6[1] == pppppppbVar43) &&
             (pppppppbVar10 = pppppppbVar43, iVar5 = FUN_0c130b48(pppppppbVar6[2],pppppppbVar46),
             iVar5 == 0)) {
LAB_0c91c40a:
            param_3 = pppppppbStack_64;
            if (pppppppbStack_60 == (byte *******)0x0) goto LAB_0c91c414;
            goto LAB_0c91c21e;
          }
        }
LAB_0c91c3b6:
        pppppppbVar38 = (byte *******)*pppppppbVar38;
        pppppppbVar6 = pppppppbStack_60;
        param_3 = pppppppbStack_64;
      } while (pppppppbVar38 != (byte *******)0x0);
    }
  }
LAB_0c91c018:
  pppppppbVar43 = (byte *******)&pppppppbStack_48;
  pppppppbStack_4c = pppppppbVar43;
  pppppppbStack_48 = (byte *******)0x0;
  ppppppbStack_44 = (byte ******)0x0;
  if (pppppppbVar6 != (byte *******)0x0) {
    pppppppbVar46 = *(byte ********)(pbStack_54 + 4);
    pppppppbVar6 = *(byte ********)(pbStack_54 + 8);
    if (pppppppbVar46 < (byte *******)0xb) {
      auStack_40[0] = (char)((int)pppppppbVar46 << 1);
      pppppppbVar10 = (byte *******)(auStack_40 + 1);
LAB_0c91c6b2:
      pppppppbVar41 = pppppppbStack_4c;
      func_0x0ca00680(pppppppbVar10,pppppppbVar6,(byte *)((int)pppppppbVar46 + 1));
      goto LAB_0c91c038;
    }
    if (pppppppbVar46 < (byte *******)0xfffffff0) {
      pppppppbVar10 = (byte *******)FUN_0c689664((uint)(pppppppbVar46 + 4) & 0xfffffff0);
      auStack_40 = (undefined1  [4])((uint)(pppppppbVar46 + 4) & 0xfffffff0 | 1);
      pppppppbStack_3c = pppppppbVar46;
      pppppppbStack_38 = pppppppbVar10;
      goto LAB_0c91c6b2;
    }
LAB_0c91cb5c:
    uVar49 = 0xc91cb61;
    uVar55 = heapcheck();
    pbVar21 = (byte *)uVar55;
    uStack_6c = uVar49;
    pppppppbStack_70 = pppppppbVar47;
    pppppppbStack_74 = unaff_r10;
    pppppppbStack_78 = pppppppbVar6;
    pppppppbStack_7c = pppppppbVar46;
    puStack_80 = (undefined1 *)&pppppppbStack_68;
    pppppppbStack_84 = pppppppbVar38;
    pppppppbStack_88 = param_3;
    pppppppbStack_8c = pppppppbVar43;
    bVar1 = *pbVar21;
    uVar32 = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      pppppbVar45 = (byte *****)(uint)(bVar1 >> 1);
      ppppppbVar52 = (byte ******)(pbVar21 + 1);
    }
    else {
      pppppbVar45 = *(byte ******)(pbVar21 + 4);
      ppppppbVar52 = *(byte *******)(pbVar21 + 8);
    }
    pppppbVar17 = pppppbVar45;
    pppppbVar8 = pppppbVar45;
    ppppppbVar15 = ppppppbVar52;
    if ((byte *****)0x3 < pppppbVar45) {
      ppppppbVar15 = (byte ******)((int)ppppppbVar52 + ((uint)(pppppbVar45 + -1) & 0xfffffffc) + 4);
      ppppppbVar42 = ppppppbVar52;
      do {
        ppppppbVar27 = ppppppbVar42 + 1;
        pppppbVar17 = (byte *****)
                      ((int)pppppbVar17 * 0x5bd1e995 ^
                      ((int)*ppppppbVar42 * 0x5bd1e995 ^
                      (uint)((int)*ppppppbVar42 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        ppppppbVar42 = ppppppbVar27;
      } while (ppppppbVar27 != ppppppbVar15);
      pppppbVar8 = (byte *****)((uint)pppppbVar45 & 3);
    }
    if (pppppbVar8 == (byte *****)0x2) {
LAB_0c91ced6:
      pppppbVar17 = (byte *****)((uint)pppppbVar17 ^ (uint)*(byte *)((int)ppppppbVar15 + 1) << 8);
LAB_0c91cedc:
      ppppppbVar42 = pppppppbVar10[1];
      pppppbVar17 = (byte *****)(((uint)*(byte *)ppppppbVar15 ^ (uint)pppppbVar17) * 0x5bd1e995);
    }
    else {
      if (pppppbVar8 == (byte *****)0x3) {
        pppppbVar17 = (byte *****)
                      ((uint)pppppbVar17 ^ (uint)*(byte *)((int)ppppppbVar15 + 2) << 0x10);
        goto LAB_0c91ced6;
      }
      if (pppppbVar8 == (byte *****)0x1) goto LAB_0c91cedc;
      ppppppbVar42 = pppppppbVar10[1];
    }
    if (ppppppbVar42 != (byte ******)0x0) {
      uVar16 = ((uint)pppppbVar17 ^ (uint)pppppbVar17 >> 0xd) * 0x5bd1e995;
      uVar19 = (int)ppppppbVar42 - 1;
      pppppppbStack_c0 = (byte *******)((uint)ppppppbVar42 & uVar19);
      ppppppbVar27 = (byte ******)(uVar16 ^ uVar16 >> 0xf);
      if (pppppppbStack_c0 == (byte *******)0x0) {
        ppppppbVar28 = (byte ******)((uint)ppppppbVar27 & uVar19);
      }
      else {
        ppppppbVar28 = ppppppbVar27;
        if (ppppppbVar42 <= ppppppbVar27) {
          ppppppbVar28 = (byte ******)
                         ((int)ppppppbVar27 -
                         (int)ppppppbVar42 * ((uint)ppppppbVar27 / (uint)ppppppbVar42));
        }
      }
      if ((*pppppppbVar10)[(int)ppppppbVar28] != (byte *****)0x0) {
        ppppppbVar15 = (byte ******)*(*pppppppbVar10)[(int)ppppppbVar28];
        for (; ppppppbVar15 != (byte ******)0x0; ppppppbVar15 = (byte ******)*ppppppbVar15) {
          iStack_c4 = (int)((ulonglong)uVar55 >> 0x20);
          pbStack_bc = (byte *)uVar55;
          ppppppbVar29 = (byte ******)ppppppbVar15[1];
          pppppppbStack_cc = pppppppbVar10;
          uStack_c8 = uVar32;
          if (ppppppbVar27 == ppppppbVar29) {
LAB_0c91cf5a:
            uVar32 = (uint)*(byte *)(ppppppbVar15 + 2);
            ppppppbVar29 = ppppppbVar15 + 2;
            if ((int)(uVar32 << 0x1f) < 0) goto LAB_0c91cf64;
LAB_0c91cfa4:
            if (pppppbVar45 == (byte *****)(uVar32 >> 1)) {
              if (pppppbVar45 != (byte *****)0x0) {
                pbVar21 = (byte *)((int)ppppppbVar52 + -1);
                ppppppbVar18 = ppppppbVar29;
                while( true ) {
                  ppppppbVar18 = (byte ******)((int)ppppppbVar18 + 1);
                  pbVar21 = pbVar21 + 1;
                  if (*(byte *)ppppppbVar18 != *pbVar21) break;
                  if ((byte *)((int)ppppppbVar29 + ((uVar32 >> 1) - (int)ppppppbVar18)) ==
                      (byte *)0x0) goto LAB_0c91cfce;
                }
                goto LAB_0c91cf7a;
              }
              goto LAB_0c91cfce;
            }
          }
          else {
            if (pppppppbStack_c0 != (byte *******)0x0) {
              do {
                if (ppppppbVar42 <= ppppppbVar29) {
                  ppppppbVar29 = (byte ******)
                                 ((int)ppppppbVar29 -
                                 (int)ppppppbVar42 * ((uint)ppppppbVar29 / (uint)ppppppbVar42));
                }
                if ((ppppppbVar28 != ppppppbVar29) ||
                   (ppppppbVar15 = (byte ******)*ppppppbVar15, ppppppbVar15 == (byte ******)0x0))
                goto LAB_0c91cbdc;
                ppppppbVar29 = (byte ******)ppppppbVar15[1];
              } while (ppppppbVar27 != ppppppbVar29);
              goto LAB_0c91cf5a;
            }
            do {
              if ((ppppppbVar28 != (byte ******)(uVar19 & (uint)ppppppbVar29)) ||
                 (ppppppbVar15 = (byte ******)*ppppppbVar15, ppppppbVar15 == (byte ******)0x0))
              goto LAB_0c91cbdc;
              ppppppbVar29 = (byte ******)ppppppbVar15[1];
            } while (ppppppbVar27 != ppppppbVar29);
            uVar32 = (uint)*(byte *)(ppppppbVar15 + 2);
            ppppppbVar29 = ppppppbVar15 + 2;
            if (-1 < (int)(uVar32 << 0x1f)) goto LAB_0c91cfa4;
LAB_0c91cf64:
            if (ppppppbVar29[1] == pppppbVar45) {
              iVar5 = FUN_0c130b48(ppppppbVar29[2],ppppppbVar52,pppppbVar45);
              uVar55 = CONCAT44(iStack_c4,pbStack_bc);
              if (iVar5 == 0) {
LAB_0c91cfce:
                pppppppbVar10 = pppppppbStack_cc;
                if (uStack_c8 == 0) goto LAB_0c91cfd8;
                goto LAB_0c91cde2;
              }
            }
          }
LAB_0c91cf7a:
          uVar32 = uStack_c8;
          pppppppbVar10 = pppppppbStack_cc;
        }
      }
    }
LAB_0c91cbdc:
    iStack_c4 = (int)((ulonglong)uVar55 >> 0x20);
    pbStack_bc = (byte *)uVar55;
    ppppppbVar52 = &pppppbStack_b0;
    pppppbStack_b0 = (byte *****)0x0;
    pppppbStack_ac = (byte *****)0x0;
    ppppppbStack_b4 = ppppppbVar52;
    if (uVar32 != 0) {
      ppppppbVar42 = *(byte *******)((int)pbStack_bc + 4);
      uVar49 = *(undefined4 *)((int)pbStack_bc + 8);
      if (ppppppbVar42 < (byte ******)0xb) {
        auStack_a8[0] = (char)((int)ppppppbVar42 << 1);
        pppppbVar45 = (byte *****)(auStack_a8 + 1);
LAB_0c91d276:
        ppppppbVar15 = ppppppbStack_b4;
        iStack_c4 = (int)((ulonglong)uVar55 >> 0x20);
        pbStack_bc = (byte *)uVar55;
        func_0x0ca00680(pppppbVar45,uVar49,(int)ppppppbVar42 + 1);
        uVar55 = CONCAT44(iStack_c4,pbStack_bc);
        goto LAB_0c91cbfc;
      }
      if (ppppppbVar42 < (byte ******)0xfffffff0) {
        pppppbVar45 = (byte *****)FUN_0c689664((uint)(ppppppbVar42 + 4) & 0xfffffff0);
        uVar55 = CONCAT44(iStack_c4,pbStack_bc);
        auStack_a8 = (undefined1  [4])((uint)(ppppppbVar42 + 4) & 0xfffffff0 | 1);
        ppppppbStack_a4 = ppppppbVar42;
        pppppbStack_a0 = pppppbVar45;
        goto LAB_0c91d276;
      }
LAB_0c91d720:
      iStack_c4 = (int)((ulonglong)uVar55 >> 0x20);
      pbStack_bc = (byte *)uVar55;
      uVar49 = 0xc91d725;
      heapcheck();
      iVar5 = iRam2013d6f8;
      ppppppbStack_e8 = ppppppbVar52;
      pppppppbStack_e4 = pppppppbVar10;
      ppppppbStack_e0 = ppppppbVar15;
      puStack_dc = (undefined1 *)&ppppppbStack_d0;
      ppppppbStack_d8 = ppppppbVar42;
      uStack_d4 = uVar49;
      if (iRam2013d6f8 != 0) {
        iVar31 = 0;
        do {
          *(undefined4 *)(iRam2013d6f4 + iVar31 * 4) = 0;
          puVar22 = puRam2013d6fc;
          iVar31 = iVar31 + 1;
        } while (iVar5 != iVar31);
        puRam2013d6fc = (undefined4 *)0x0;
        uRam2013d700 = 0;
        puStack_dc = (undefined1 *)&ppppppbStack_d0;
        if (puVar22 != (undefined4 *)0x0) {
          puVar37 = (undefined4 *)*puVar22;
          ppppppbVar15 = (byte ******)((uint)*(byte *)(puVar22 + 5) << 0x1f);
          puStack_dc = (undefined1 *)&ppppppbStack_d0;
          ppppppbVar52 = (byte ******)&ppppppbStack_d0;
          if ((int)ppppppbVar15 < 0) goto LAB_0c91d76e;
          while (FUN_0c688864(puVar22,0x24), puVar22 = puVar37, puVar37 != (undefined4 *)0x0) {
            while( true ) {
              puVar37 = (undefined4 *)*puVar22;
              ppppppbVar15 = (byte ******)((uint)*(byte *)(puVar22 + 5) << 0x1f);
              ppppppbVar52 = (byte ******)puStack_dc;
              if (-1 < (int)ppppppbVar15) break;
LAB_0c91d76e:
              puStack_dc = (undefined1 *)ppppppbVar52;
              FUN_0c688864(puVar22[7],puVar22[5] & 0xfffffffe);
              FUN_0c688864(puVar22,0x24);
              puVar22 = puVar37;
              if (puVar37 == (undefined4 *)0x0) goto LAB_0c91d786;
            }
          }
        }
      }
LAB_0c91d786:
      iVar5 = iRam2013d6e4;
      if (iRam2013d6e4 != 0) {
        iVar31 = 0;
        do {
          *(undefined4 *)(iRam2013d6e0 + iVar31 * 4) = 0;
          piVar12 = piRam2013d6e8;
          iVar31 = iVar31 + 1;
        } while (iVar5 != iVar31);
        piRam2013d6e8 = (int *)0x0;
        uRam2013d6ec = 0;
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
      iVar5 = iRam2013d6dc;
      ppppppbVar52 = ppppppbRam2013d6d8;
      if ((int)pppppbRam2013d6d4 << 0x1f < 0) {
        if (ppppppbRam2013d6d8 < (byte ******)0xb) {
          uStack_f4 = (byte *****)CONCAT31(uStack_f4._1_3_,(char)((int)ppppppbRam2013d6d8 << 1));
          iVar31 = (int)&uStack_f4 + 1;
LAB_0c91d856:
          func_0x0ca00680(iVar31,iVar5,(byte *)((int)ppppppbVar52 + 1));
          goto LAB_0c91d7f2;
        }
        if (ppppppbRam2013d6d8 < (byte ******)0xfffffff0) {
          ppppppbVar15 = ppppppbRam2013d6d8 + 4;
          iVar31 = FUN_0c689664((uint)ppppppbVar15 & 0xfffffff0);
          uStack_f4 = (byte *****)((uint)ppppppbVar15 & 0xfffffff0 | 1);
          ppppppbStack_f0 = ppppppbVar52;
          iStack_ec = iVar31;
          goto LAB_0c91d856;
        }
LAB_0c91d8c4:
        iVar31 = iRam2013d6dc;
        cVar51 = SCARRY4((int)ppppppbRam2013d6d8,0x11);
        uVar49 = 0xc91d8c9;
        heapcheck();
        uStack_10c = uRam00000023;
        iStack_110 = iRam0000001f;
        piStack_114 = piRam0000001b;
        uVar32 = uRam00000017;
        iVar5 = iRam00000013;
        if (cVar51 == '\0') {
          uStack_108 = 0x2013d6d4;
          uRam00000023 = 0x3f800000;
          iRam00000013 = 0;
          iRam0000001f = 0;
          uRam00000017 = 0;
          piRam0000001b = (int *)0x0;
          if (iStack_110 != 0) {
            uVar16 = piStack_114[1];
            if ((uVar32 & uVar32 - 1) == 0) {
              uVar16 = uVar16 & uVar32 - 1;
            }
            else if (uVar32 <= uVar16) {
              uVar16 = uVar16 - uVar32 * (uVar16 / uVar32);
            }
            *(int ***)(iVar5 + uVar16 * 4) = &piStack_114;
            if (iRam0000001f != 0) {
              uVar16 = *(uint *)((int)piRam0000001b + 4);
              if ((uRam00000017 & uRam00000017 - 1) == 0) {
                uVar16 = uVar16 & uRam00000017 - 1;
              }
              else if (uRam00000017 <= uVar16) {
                uVar16 = uVar16 - uRam00000017 * (uVar16 / uRam00000017);
              }
              *(undefined4 *)(iRam00000013 + uVar16 * 4) = 0x1b;
            }
          }
          ppppppbStack_104 = ppppppbVar52;
          puStack_100 = auStack_f8;
          uStack_fc = uVar49;
          if (piStack_114 != (int *)0x0) {
            bVar1 = *(byte *)(piStack_114 + 5);
            piVar4 = (int *)*piStack_114;
            piVar12 = piStack_114;
            puStack_100 = auStack_f8;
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
          if (iVar5 != 0) {
            FUN_0c688864(iVar5,uVar32 << 2);
          }
          return;
        }
LAB_0c91d8b4:
        uStack_f4 = (byte *****)CONCAT31(uStack_f4._1_3_,(char)((int)ppppppbVar15 << 1));
        iVar5 = (int)&uStack_f4 + 1;
      }
      else {
        uStack_f4 = pppppbRam2013d6d4;
        ppppppbStack_f0 = ppppppbRam2013d6d8;
        iStack_ec = iRam2013d6dc;
LAB_0c91d7f2:
        ppppppbVar52 = (byte ******)&uStack_f4;
        uVar49 = FUN_0c8cb898();
        FUN_0c91bf9c(ppppppbVar52,0x2013d6f4,uVar49);
        iVar5 = (int)uStack_f4 << 0x1f;
        if (iVar5 < 0) {
          FUN_0c688864(iStack_ec,(uint)uStack_f4 & 0xfffffffe);
          iVar5 = extraout_r1;
        }
        iVar31 = iRam2013d6dc;
        ppppppbVar15 = ppppppbRam2013d6d8;
        if (-1 < (int)pppppbRam2013d6d4 << 0x1f) {
          uStack_f4 = pppppbRam2013d6d4;
          ppppppbStack_f0 = ppppppbRam2013d6d8;
          iStack_ec = iRam2013d6dc;
          goto LAB_0c91d814;
        }
        if (ppppppbRam2013d6d8 < (byte ******)0xb) goto LAB_0c91d8b4;
        if ((byte ******)0xffffffef < ppppppbRam2013d6d8) goto LAB_0c91d8c4;
        ppppppbVar42 = ppppppbRam2013d6d8 + 4;
        iVar5 = FUN_0c689664((uint)ppppppbVar42 & 0xfffffff0,iVar5);
        uStack_f4 = (byte *****)((uint)ppppppbVar42 & 0xfffffff0 | 1);
        ppppppbStack_f0 = ppppppbVar15;
        iStack_ec = iVar5;
      }
      func_0x0ca00680(iVar5,iVar31,(byte *)((int)ppppppbVar15 + 1));
LAB_0c91d814:
      uVar49 = FUN_0c8cb898();
      FUN_0c91cb60(ppppppbVar52,0x2013d6e0,uVar49);
      if (-1 < (int)uStack_f4 << 0x1f) {
        return;
      }
      FUN_0c688864(iStack_ec,(uint)uStack_f4 & 0xfffffffe);
      return;
    }
    auStack_a8 = *(undefined1 (*) [4])pbStack_bc;
    ppppppbStack_a4 = *(byte *******)((int)pbStack_bc + 4);
    pppppbStack_a0 = *(byte ******)((int)pbStack_bc + 8);
    ppppppbVar15 = ppppppbVar52;
LAB_0c91cbfc:
    ppppppbStack_9c = ppppppbVar15;
    pppppbStack_98 = pppppbStack_b0;
    pppppbStack_94 = pppppbStack_ac;
    if (pppppbStack_ac == (byte *****)0x0) {
      ppppppbStack_9c = &pppppbStack_98;
    }
    else {
      pppppbStack_b0[2] = (byte ****)&pppppbStack_98;
      pppppbStack_b0 = (byte *****)0x0;
      pppppbStack_ac = (byte *****)0x0;
      ppppppbStack_b4 = ppppppbVar52;
    }
    ppppppbStack_d0 = &pppppbStack_98;
    bVar50 = ((uint)auStack_a8 & 1) == 0;
    bVar1 = auStack_a8[0];
    if (bVar50) {
      bVar1 = auStack_a8[0] >> 1;
    }
    ppppppbVar15 = ppppppbStack_a4;
    pppppbVar45 = pppppbStack_a0;
    if (bVar50) {
      ppppppbVar15 = (byte ******)(uint)bVar1;
      pppppbVar45 = (byte *****)(auStack_a8 + 1);
    }
    ppppppbVar52 = ppppppbVar15;
    ppppppbVar27 = ppppppbVar15;
    pppppbVar17 = pppppbVar45;
    if ((byte ******)0x3 < ppppppbVar15) {
      pppppbVar17 = (byte *****)((int)pppppbVar45 + ((uint)(ppppppbVar15 + -1) & 0xfffffffc) + 4);
      pppppbVar8 = pppppbVar45;
      do {
        pppppbVar9 = pppppbVar8 + 1;
        ppppppbVar27 = (byte ******)
                       (((int)*pppppbVar8 * 0x5bd1e995 ^
                        (uint)((int)*pppppbVar8 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
                       (int)ppppppbVar27 * 0x5bd1e995);
        pppppbVar8 = pppppbVar9;
      } while (pppppbVar9 != pppppbVar17);
      ppppppbVar52 = (byte ******)((uint)ppppppbVar15 & 3);
    }
    if (ppppppbVar52 == (byte ******)0x2) {
LAB_0c91d288:
      ppppppbVar27 = (byte ******)((uint)ppppppbVar27 ^ (uint)*(byte *)((int)pppppbVar17 + 1) << 8);
LAB_0c91cc7c:
      ppppppbVar27 = (byte ******)(((uint)*(byte *)pppppbVar17 ^ (uint)ppppppbVar27) * 0x5bd1e995);
    }
    else {
      if (ppppppbVar52 == (byte ******)0x3) {
        ppppppbVar27 = (byte ******)
                       ((uint)ppppppbVar27 ^ (uint)*(byte *)((int)pppppbVar17 + 2) << 0x10);
        goto LAB_0c91d288;
      }
      if (ppppppbVar52 == (byte ******)0x1) goto LAB_0c91cc7c;
    }
    ppppppbVar42 = pppppppbVar10[1];
    uVar32 = ((uint)ppppppbVar27 ^ (uint)ppppppbVar27 >> 0xd) * 0x5bd1e995;
    ppppppbVar52 = (byte ******)(uVar32 ^ uVar32 >> 0xf);
    if (ppppppbVar42 == (byte ******)0x0) {
      uStack_c8 = 0;
    }
    else {
      uVar32 = (int)ppppppbVar42 - 1;
      pppppppbStack_cc = (byte *******)((uint)ppppppbVar42 & uVar32);
      if (pppppppbStack_cc == (byte *******)0x0) {
        ppppppbVar27 = (byte ******)((uint)ppppppbVar52 & uVar32);
      }
      else {
        ppppppbVar27 = ppppppbVar52;
        if (ppppppbVar42 <= ppppppbVar52) {
          ppppppbVar27 = (byte ******)
                         ((int)ppppppbVar52 -
                         (int)ppppppbVar42 * ((uint)ppppppbVar52 / (uint)ppppppbVar42));
        }
      }
      uStack_c8 = (int)ppppppbVar27 << 2;
      if ((*pppppppbVar10)[(int)ppppppbVar27] != (byte *****)0x0) {
        ppppbVar39 = *(*pppppppbVar10)[(int)ppppppbVar27];
        for (; ppppbVar39 != (byte ****)0x0; ppppbVar39 = (byte ****)*ppppbVar39) {
          iStack_c4 = (int)((ulonglong)uVar55 >> 0x20);
          pbStack_bc = (byte *)uVar55;
          ppppppbVar28 = (byte ******)ppppbVar39[1];
          pppppppbStack_c0 = pppppppbVar10;
          if (ppppppbVar52 == ppppppbVar28) {
LAB_0c91ccf2:
            uVar16 = (uint)*(byte *)(ppppbVar39 + 2);
            ppppbVar40 = ppppbVar39 + 2;
            if ((int)(uVar16 << 0x1f) < 0) goto LAB_0c91ccfe;
LAB_0c91d208:
            if (ppppppbVar15 == (byte ******)(uVar16 >> 1)) {
              if (ppppppbVar15 == (byte ******)0x0) goto LAB_0c91cdb6;
              pbVar21 = (byte *)((int)pppppbVar45 + -1);
              ppppbVar30 = ppppbVar40;
              while( true ) {
                ppppbVar30 = (byte ****)((int)ppppbVar30 + 1);
                pbVar21 = pbVar21 + 1;
                if (*(byte *)ppppbVar30 != *pbVar21) break;
                if ((byte *)((int)ppppbVar40 + ((uVar16 >> 1) - (int)ppppbVar30)) == (byte *)0x0)
                goto LAB_0c91cdb6;
              }
            }
          }
          else {
            if (pppppppbStack_cc != (byte *******)0x0) {
              do {
                if (ppppppbVar42 <= ppppppbVar28) {
                  ppppppbVar28 = (byte ******)
                                 ((int)ppppppbVar28 -
                                 (int)ppppppbVar42 * ((uint)ppppppbVar28 / (uint)ppppppbVar42));
                }
                if ((ppppppbVar27 != ppppppbVar28) ||
                   (ppppbVar39 = (byte ****)*ppppbVar39, ppppbVar39 == (byte ****)0x0))
                goto LAB_0c91cd20;
                ppppppbVar28 = (byte ******)ppppbVar39[1];
              } while (ppppppbVar52 != ppppppbVar28);
              goto LAB_0c91ccf2;
            }
            do {
              if ((ppppppbVar27 != (byte ******)((uint)ppppppbVar28 & uVar32)) ||
                 (ppppbVar39 = (byte ****)*ppppbVar39, ppppbVar39 == (byte ****)0x0))
              goto LAB_0c91cd20;
              ppppppbVar28 = (byte ******)ppppbVar39[1];
            } while (ppppppbVar52 != ppppppbVar28);
            uVar16 = (uint)*(byte *)(ppppbVar39 + 2);
            ppppbVar40 = ppppbVar39 + 2;
            if (-1 < (int)(uVar16 << 0x1f)) goto LAB_0c91d208;
LAB_0c91ccfe:
            if ((byte ******)ppppbVar40[1] == ppppppbVar15) {
              iVar5 = FUN_0c130b48(ppppbVar40[2],pppppbVar45,ppppppbVar15);
              uVar55 = CONCAT44(iStack_c4,pbStack_bc);
              pppppppbVar10 = pppppppbStack_c0;
              if (iVar5 == 0) goto LAB_0c91cdb6;
            }
          }
          pppppppbVar10 = pppppppbStack_c0;
        }
      }
    }
LAB_0c91cd20:
    iStack_c4 = (int)((ulonglong)uVar55 >> 0x20);
    pbStack_bc = (byte *)uVar55;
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
    fVar54 = (float)((int)pppppppbVar10[3] + 1);
    fVar53 = (float)ppppppbVar42 * (float)ppppppbVar27;
    ppppppbVar15[1] = (byte *****)ppppppbVar52;
    *ppppppbVar15 = (byte *****)0x0;
    if (fVar54 == fVar53 || fVar54 < fVar53 != (NAN(fVar54) || NAN(fVar53))) {
      if (ppppppbVar42 == (byte ******)0x0) {
        ppppppbVar28 = (byte ******)0x1;
        goto LAB_0c91d2a0;
      }
      ppppppbVar27 = *pppppppbVar10;
    }
    else {
      ppppppbVar28 = (byte ******)((int)ppppppbVar42 * 2);
      if (ppppppbVar42 < (byte ******)0x3) {
        ppppppbVar28 = (byte ******)((int)ppppppbVar28 + 1);
      }
      else if (((int)ppppppbVar42 - 1U & (uint)ppppppbVar42) != 0) {
        ppppppbVar28 = (byte ******)((int)ppppppbVar28 + 1);
      }
LAB_0c91d2a0:
      fVar53 = (float)FPRoundInt(fVar54 / (float)ppppppbVar27,0x20,1,0);
      ppppppbVar27 = (byte ******)((uint)(0.0 < fVar53) * (int)fVar53);
      if (ppppppbVar27 < ppppppbVar28) {
        ppppppbVar27 = ppppppbVar28;
      }
      if (ppppppbVar27 == (byte ******)0x1) {
        ppppppbVar42 = pppppppbVar10[1];
        if ((byte ******)0x1 < ppppppbVar42) {
          ppppppbVar27 = (byte ******)0x2;
          goto LAB_0c91d3d0;
        }
        ppppppbVar28 = (byte ******)FUN_0c689664(8);
        ppppppbVar42 = *pppppppbVar10;
        *pppppppbVar10 = ppppppbVar28;
        if (ppppppbVar42 != (byte ******)0x0) {
          ppppppbVar27 = (byte ******)0x2;
LAB_0c91d2e8:
          FUN_0c688864(ppppppbVar42,(int)pppppppbVar10[1] << 2);
          ppppppbVar28 = *pppppppbVar10;
          goto LAB_0c91d2f2;
        }
        ppppppbVar27 = (byte ******)0x2;
        *ppppppbVar28 = (byte *****)0x0;
        pppppppbVar10[1] = (byte ******)0x2;
LAB_0c91d304:
        iVar5 = 4;
        while( true ) {
          *(undefined4 *)((int)ppppppbVar28 + iVar5) = 0;
          iVar5 = iVar5 + 4;
          if ((int)ppppppbVar27 * 4 == iVar5) break;
          ppppppbVar28 = *pppppppbVar10;
        }
        ppppppbVar42 = pppppppbVar10[2];
        if (ppppppbVar42 != (byte ******)0x0) {
          uVar32 = (int)ppppppbVar27 - 1;
          ppppppbVar28 = (byte ******)ppppppbVar42[1];
          if ((uVar32 & (uint)ppppppbVar27) == 0) {
LAB_0c91d5e4:
            (*pppppppbVar10)[(uint)ppppppbVar28 & uVar32] = (byte *****)(pppppppbVar10 + 2);
            uVar16 = (uint)ppppppbVar28 & uVar32;
            ppppppbVar27 = (byte ******)*ppppppbVar42;
            while (ppppppbVar28 = ppppppbVar27, ppppppbVar28 != (byte ******)0x0) {
              uVar19 = (uint)ppppppbVar28[1] & uVar32;
              if (uVar19 != uVar16) {
                if ((*pppppppbVar10)[uVar19] == (byte *****)0x0) {
                  (*pppppppbVar10)[uVar19] = (byte *****)ppppppbVar42;
                }
                else {
                  *ppppppbVar42 = *ppppppbVar28;
                  *ppppppbVar28 = (byte *****)*(*pppppppbVar10)[uVar19];
                  *(*pppppppbVar10)[uVar19] = (byte ****)ppppppbVar28;
                  uVar19 = uVar16;
                  ppppppbVar28 = ppppppbVar42;
                }
              }
              uVar16 = uVar19;
              ppppppbVar42 = ppppppbVar28;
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
            for (ppppppbVar29 = (byte ******)*ppppppbVar42; ppppppbVar29 != (byte ******)0x0;
                ppppppbVar29 = (byte ******)*ppppppbVar29) {
              ppppppbVar18 = (byte ******)ppppppbVar29[1];
              if (ppppppbVar27 <= ppppppbVar18) {
                ppppppbVar18 = (byte ******)
                               ((int)ppppppbVar18 -
                               (int)ppppppbVar27 * ((uint)ppppppbVar18 / (uint)ppppppbVar27));
              }
              if (ppppppbVar18 != ppppppbVar28) {
                if ((*pppppppbVar10)[(int)ppppppbVar18] == (byte *****)0x0) {
                  (*pppppppbVar10)[(int)ppppppbVar18] = (byte *****)ppppppbVar42;
                }
                else {
                  *ppppppbVar42 = *ppppppbVar29;
                  *ppppppbVar29 = (byte *****)*(*pppppppbVar10)[(int)ppppppbVar18];
                  *(*pppppppbVar10)[(int)ppppppbVar18] = (byte ****)ppppppbVar29;
                  ppppppbVar18 = ppppppbVar28;
                  ppppppbVar29 = ppppppbVar42;
                }
              }
              ppppppbVar42 = ppppppbVar29;
              ppppppbVar28 = ppppppbVar18;
            }
          }
        }
LAB_0c91d396:
        ppppppbVar42 = pppppppbVar10[1];
LAB_0c91d39a:
        ppppppbVar27 = *pppppppbVar10;
        if (((int)ppppppbVar42 - 1U & (uint)ppppppbVar42) == 0) {
          ppppppbVar52 = (byte ******)((uint)ppppppbVar52 & (int)ppppppbVar42 - 1U);
        }
        else if (ppppppbVar42 <= ppppppbVar52) {
          uStack_c8 = ((int)ppppppbVar52 -
                      (int)ppppppbVar42 * ((uint)ppppppbVar52 / (uint)ppppppbVar42)) * 4;
          goto LAB_0c91cda2;
        }
      }
      else {
        if (((int)ppppppbVar27 - 1U & (uint)ppppppbVar27) != 0) {
          ppppppbVar27 = (byte ******)FUN_0c14b6ec(ppppppbVar27);
        }
        uVar55 = CONCAT44(iStack_c4,pbStack_bc);
        ppppppbVar42 = pppppppbVar10[1];
        if (ppppppbVar42 < ppppppbVar27) {
          if ((byte ******)0x3fffffff < ppppppbVar27) goto LAB_0c91d720;
          ppppppbVar28 = (byte ******)FUN_0c689664((int)ppppppbVar27 << 2);
          ppppppbVar42 = *pppppppbVar10;
          *pppppppbVar10 = ppppppbVar28;
          if (ppppppbVar42 != (byte ******)0x0) goto LAB_0c91d2e8;
LAB_0c91d2f2:
          uVar32 = 0;
          pppppppbVar10[1] = ppppppbVar27;
          *ppppppbVar28 = (byte *****)0x0;
          if (ppppppbVar27 != (byte ******)0x1) {
            ppppppbVar28 = *pppppppbVar10;
            goto LAB_0c91d304;
          }
          ppppppbVar42 = pppppppbVar10[2];
          if (ppppppbVar42 != (byte ******)0x0) {
            ppppppbVar28 = (byte ******)ppppppbVar42[1];
            goto LAB_0c91d5e4;
          }
          goto LAB_0c91d396;
        }
LAB_0c91d3d0:
        if (ppppppbVar42 <= ppppppbVar27) goto LAB_0c91d39a;
        fVar53 = (float)FPRoundInt((float)pppppppbVar10[3] / (float)pppppppbVar10[4],0x20,1,0);
        ppppppbVar28 = (byte ******)((uint)(0.0 < fVar53) * (int)fVar53);
        if (((byte ******)0x2 < ppppppbVar42) &&
           (((int)ppppppbVar42 - 1U & (uint)ppppppbVar42) == 0)) {
          if ((byte ******)0x1 < ppppppbVar28) {
            ppppppbVar28 = (byte ******)(1 << (0x20U - LZCOUNT((int)ppppppbVar28 + -1) & 0xff));
            if (ppppppbVar27 < ppppppbVar28) goto LAB_0c91d404;
            goto LAB_0c91d408;
          }
          if (ppppppbVar28 <= ppppppbVar27) goto LAB_0c91d662;
          ppppppbVar27 = (byte ******)0x1;
LAB_0c91d410:
          ppppppbVar42 = (byte ******)FUN_0c689664((int)ppppppbVar27 * 4);
          ppppppbVar28 = *pppppppbVar10;
          *pppppppbVar10 = ppppppbVar42;
          if (ppppppbVar28 == (byte ******)0x0) {
            pppppppbVar10[1] = ppppppbVar27;
          }
          else {
            FUN_0c688864(ppppppbVar28,(int)pppppppbVar10[1] << 2);
            ppppppbVar42 = *pppppppbVar10;
            pppppppbVar10[1] = ppppppbVar27;
          }
          *ppppppbVar42 = (byte *****)0x0;
          if (ppppppbVar27 == (byte ******)0x1) {
            ppppppbVar42 = pppppppbVar10[2];
            if (ppppppbVar42 != (byte ******)0x0) {
              uVar32 = 0;
              ppppppbVar28 = (byte ******)ppppppbVar42[1];
LAB_0c91d6b0:
              (*pppppppbVar10)[(uint)ppppppbVar28 & uVar32] = (byte *****)(pppppppbVar10 + 2);
              uVar16 = (uint)ppppppbVar28 & uVar32;
              ppppppbVar27 = (byte ******)*ppppppbVar42;
              while (ppppppbVar28 = ppppppbVar27, ppppppbVar28 != (byte ******)0x0) {
                uVar19 = (uint)ppppppbVar28[1] & uVar32;
                if (uVar19 != uVar16) {
                  if ((*pppppppbVar10)[uVar19] == (byte *****)0x0) {
                    (*pppppppbVar10)[uVar19] = (byte *****)ppppppbVar42;
                  }
                  else {
                    *ppppppbVar42 = *ppppppbVar28;
                    *ppppppbVar28 = (byte *****)*(*pppppppbVar10)[uVar19];
                    *(*pppppppbVar10)[uVar19] = (byte ****)ppppppbVar28;
                    uVar19 = uVar16;
                    ppppppbVar28 = ppppppbVar42;
                  }
                }
                uVar16 = uVar19;
                ppppppbVar42 = ppppppbVar28;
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
            ppppppbVar42 = pppppppbVar10[2];
            if (ppppppbVar42 != (byte ******)0x0) {
              uVar32 = (int)ppppppbVar27 - 1;
              ppppppbVar28 = (byte ******)ppppppbVar42[1];
              if ((uVar32 & (uint)ppppppbVar27) == 0) goto LAB_0c91d6b0;
              if (ppppppbVar27 <= ppppppbVar28) {
                ppppppbVar28 = (byte ******)
                               ((int)ppppppbVar28 -
                               (int)ppppppbVar27 * ((uint)ppppppbVar28 / (uint)ppppppbVar27));
              }
              (*pppppppbVar10)[(int)ppppppbVar28] = (byte *****)(pppppppbVar10 + 2);
              for (ppppppbVar29 = (byte ******)*ppppppbVar42; ppppppbVar29 != (byte ******)0x0;
                  ppppppbVar29 = (byte ******)*ppppppbVar29) {
                ppppppbVar18 = (byte ******)ppppppbVar29[1];
                if (ppppppbVar27 <= ppppppbVar18) {
                  ppppppbVar18 = (byte ******)
                                 ((int)ppppppbVar18 -
                                 (int)ppppppbVar27 * ((uint)ppppppbVar18 / (uint)ppppppbVar27));
                }
                if (ppppppbVar18 != ppppppbVar28) {
                  if ((*pppppppbVar10)[(int)ppppppbVar18] == (byte *****)0x0) {
                    (*pppppppbVar10)[(int)ppppppbVar18] = (byte *****)ppppppbVar42;
                  }
                  else {
                    *ppppppbVar42 = *ppppppbVar29;
                    *ppppppbVar29 = (byte *****)*(*pppppppbVar10)[(int)ppppppbVar18];
                    *(*pppppppbVar10)[(int)ppppppbVar18] = (byte ****)ppppppbVar29;
                    ppppppbVar18 = ppppppbVar28;
                    ppppppbVar29 = ppppppbVar42;
                  }
                }
                ppppppbVar42 = ppppppbVar29;
                ppppppbVar28 = ppppppbVar18;
              }
            }
          }
          goto LAB_0c91d396;
        }
        ppppppbVar28 = (byte ******)FUN_0c14b6ec();
        if (ppppppbVar27 < ppppppbVar28) {
LAB_0c91d404:
          ppppppbVar27 = ppppppbVar28;
          if (ppppppbVar42 <= ppppppbVar28) goto LAB_0c91d396;
LAB_0c91d408:
          uVar55 = CONCAT44(iStack_c4,pbStack_bc);
          if ((byte ******)0x3fffffff < ppppppbVar27) goto LAB_0c91d720;
          goto LAB_0c91d410;
        }
LAB_0c91d662:
        if (ppppppbVar27 != (byte ******)0x0) goto LAB_0c91d408;
        ppppppbVar42 = *pppppppbVar10;
        *pppppppbVar10 = (byte ******)0x0;
        if (ppppppbVar42 == (byte ******)0x0) {
          pppppppbVar10[1] = (byte ******)0x0;
          ppppppbVar27 = (byte ******)0x0;
        }
        else {
          FUN_0c688864(ppppppbVar42,(int)pppppppbVar10[1] << 2);
          ppppppbVar27 = *pppppppbVar10;
          pppppppbVar10[1] = (byte ******)0x0;
        }
        ppppppbVar42 = (byte ******)0x0;
      }
      uStack_c8 = (int)ppppppbVar52 << 2;
    }
LAB_0c91cda2:
    uVar55 = CONCAT44(iStack_c4,pbStack_bc);
    puVar22 = *(undefined4 **)((int)ppppppbVar27 + uStack_c8);
    if (puVar22 == (undefined4 *)0x0) {
      ppppppbVar52 = pppppppbVar10[2];
      pppppppbVar10[2] = ppppppbVar15;
      *ppppppbVar15 = (byte *****)ppppppbVar52;
      *(byte ********)((int)ppppppbVar27 + uStack_c8) = pppppppbVar10 + 2;
      if (*ppppppbVar15 != (byte *****)0x0) {
        ppppppbVar52 = (byte ******)(*ppppppbVar15)[1];
        if (((uint)ppppppbVar42 & (int)ppppppbVar42 - 1U) == 0) {
          ppppppbVar52 = (byte ******)((uint)ppppppbVar52 & (int)ppppppbVar42 - 1U);
        }
        else if (ppppppbVar42 <= ppppppbVar52) {
          ppppppbVar52 = (byte ******)
                         ((int)ppppppbVar52 -
                         (int)ppppppbVar42 * ((uint)ppppppbVar52 / (uint)ppppppbVar42));
        }
        (*pppppppbVar10)[(int)ppppppbVar52] = (byte *****)ppppppbVar15;
      }
    }
    else {
      *ppppppbVar15 = (byte *****)*puVar22;
      *puVar22 = ppppppbVar15;
    }
    pppppppbVar10[3] = (byte ******)((int)pppppppbVar10[3] + 1);
LAB_0c91cdb6:
    iStack_c4 = (int)((ulonglong)uVar55 >> 0x20);
    pbStack_bc = (byte *)uVar55;
    if (pppppbStack_98 != (byte *****)0x0) {
      FUN_0c91bdf4();
      uVar55 = CONCAT44(iStack_c4,pbStack_bc);
    }
    iStack_c4 = (int)((ulonglong)uVar55 >> 0x20);
    pbStack_bc = (byte *)uVar55;
    if ((int)auStack_a8 << 0x1f < 0) {
      FUN_0c688864(pppppbStack_a0,(uint)auStack_a8 & 0xfffffffe);
      uVar55 = CONCAT44(iStack_c4,pbStack_bc);
    }
    iStack_c4 = (int)((ulonglong)uVar55 >> 0x20);
    pbStack_bc = (byte *)uVar55;
    if (pppppbStack_b0 != (byte *****)0x0) {
      FUN_0c91bdf4();
      uVar55 = CONCAT44(iStack_c4,pbStack_bc);
    }
    pbStack_bc = (byte *)uVar55;
    ppppppbVar42 = pppppppbVar10[1];
    if ((*pbStack_bc & 1) == 0) {
LAB_0c91cfd8:
      iStack_c4 = (int)((ulonglong)uVar55 >> 0x20);
      pbStack_bc = (byte *)uVar55;
      pppppppbVar43 = (byte *******)(pbStack_bc + 1);
      pppbVar44 = (byte ***)(uint)(*pbStack_bc >> 1);
      pppbVar25 = pppbVar44;
      pppppppbVar6 = pppppppbVar43;
      if (pppbVar44 < (byte ***)0x4) goto LAB_0c91cfec;
LAB_0c91cdf0:
      pppppppbVar43 = (byte *******)((int)pppppppbVar6 + ((uint)(pppbVar25 + -1) & 0xfffffffc) + 4);
      pppppppbVar46 = pppppppbVar6;
      pppbVar44 = pppbVar25;
      do {
        pppppppbVar41 = pppppppbVar46 + 1;
        pppbVar44 = (byte ***)
                    ((int)pppbVar44 * 0x5bd1e995 ^
                    ((int)*pppppppbVar46 * 0x5bd1e995 ^
                    (uint)((int)*pppppppbVar46 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        pppppppbVar46 = pppppppbVar41;
      } while (pppppppbVar41 != pppppppbVar43);
      pppbVar35 = (byte ***)((uint)pppbVar25 & 3);
      if ((byte ***)((uint)pppbVar25 & 3) != (byte ***)0x2) goto LAB_0c91ce28;
LAB_0c91cff8:
      pppbVar44 = (byte ***)((uint)pppbVar44 ^ (uint)*(byte *)((int)pppppppbVar43 + 1) << 8);
    }
    else {
LAB_0c91cde2:
      iStack_c4 = (int)((ulonglong)uVar55 >> 0x20);
      pbStack_bc = (byte *)uVar55;
      pppbVar44 = *(byte ****)((int)pbStack_bc + 4);
      pppppppbVar43 = *(byte ********)((int)pbStack_bc + 8);
      pppbVar25 = pppbVar44;
      pppppppbVar6 = pppppppbVar43;
      if ((byte ***)0x3 < pppbVar44) goto LAB_0c91cdf0;
LAB_0c91cfec:
      pppbVar35 = pppbVar44;
      pppbVar25 = pppbVar44;
      pppppppbVar6 = pppppppbVar43;
      if (pppbVar44 == (byte ***)0x2) goto LAB_0c91cff8;
LAB_0c91ce28:
      if (pppbVar35 == (byte ***)0x3) {
        pppbVar44 = (byte ***)
                    ((uint)pppbVar44 ^ (uint)*(byte *)((int)pppppppbVar43 + 2) << 0x10 ^
                    (uint)*(byte *)((int)pppppppbVar43 + 1) << 8);
      }
      else if (pppbVar35 != (byte ***)0x1) goto LAB_0c91ce3c;
    }
    pppbVar44 = (byte ***)(((uint)*(byte *)pppppppbVar43 ^ (uint)pppbVar44) * 0x5bd1e995);
LAB_0c91ce3c:
    if (ppppppbVar42 != (byte ******)0x0) {
      uVar16 = ((uint)pppbVar44 ^ (uint)pppbVar44 >> 0xd) * 0x5bd1e995;
      uVar32 = (int)ppppppbVar42 - 1;
      pbStack_bc = (byte *)(uVar32 & (uint)ppppppbVar42);
      ppppppbVar52 = (byte ******)(uVar16 ^ uVar16 >> 0xf);
      if (pbStack_bc == (byte *)0x0) {
        ppppppbVar15 = (byte ******)((uint)ppppppbVar52 & uVar32);
      }
      else {
        ppppppbVar15 = ppppppbVar52;
        if (ppppppbVar42 <= ppppppbVar52) {
          ppppppbVar15 = (byte ******)
                         ((int)ppppppbVar52 -
                         (int)ppppppbVar42 * ((uint)ppppppbVar52 / (uint)ppppppbVar42));
        }
      }
      if ((*pppppppbVar10)[(int)ppppppbVar15] != (byte *****)0x0) {
        for (ppppbVar39 = *(*pppppppbVar10)[(int)ppppppbVar15]; ppppbVar39 != (byte ****)0x0;
            ppppbVar39 = (byte ****)*ppppbVar39) {
          ppppppbVar27 = (byte ******)ppppbVar39[1];
          if (ppppppbVar52 == ppppppbVar27) {
LAB_0c91ce9e:
            uVar16 = (uint)*(byte *)(ppppbVar39 + 2);
            ppppbVar40 = ppppbVar39 + 2;
            if ((int)(uVar16 << 0x1f) < 0) goto LAB_0c91ceaa;
LAB_0c91d02a:
            if (pppbVar25 == (byte ***)(uVar16 >> 1)) {
              if (pppbVar25 == (byte ***)0x0) goto LAB_0c91d056;
              pbVar21 = (byte *)((int)pppppppbVar6 + -1);
              ppppbVar30 = ppppbVar40;
              while( true ) {
                ppppbVar30 = (byte ****)((int)ppppbVar30 + 1);
                pbVar21 = pbVar21 + 1;
                if (*(byte *)ppppbVar30 != *pbVar21) break;
                if ((byte *)((int)ppppbVar40 + ((uVar16 >> 1) - (int)ppppbVar30)) == (byte *)0x0)
                goto LAB_0c91d056;
              }
            }
          }
          else {
            if (pbStack_bc != (byte *)0x0) {
              do {
                if (ppppppbVar42 <= ppppppbVar27) {
                  ppppppbVar27 = (byte ******)
                                 ((int)ppppppbVar27 -
                                 (int)ppppppbVar42 * ((uint)ppppppbVar27 / (uint)ppppppbVar42));
                }
                if (ppppppbVar15 != ppppppbVar27) {
                  return;
                }
                ppppbVar39 = (byte ****)*ppppbVar39;
                if (ppppbVar39 == (byte ****)0x0) {
                  return;
                }
                ppppppbVar27 = (byte ******)ppppbVar39[1];
              } while (ppppppbVar52 != ppppppbVar27);
              goto LAB_0c91ce9e;
            }
            do {
              if (ppppppbVar15 != (byte ******)((uint)ppppppbVar27 & uVar32)) {
                return;
              }
              ppppbVar39 = (byte ****)*ppppbVar39;
              if (ppppbVar39 == (byte ****)0x0) {
                return;
              }
              ppppppbVar27 = (byte ******)ppppbVar39[1];
            } while (ppppppbVar27 != ppppppbVar52);
            uVar16 = (uint)*(byte *)(ppppbVar39 + 2);
            ppppbVar40 = ppppbVar39 + 2;
            if (-1 < (int)(uVar16 << 0x1f)) goto LAB_0c91d02a;
LAB_0c91ceaa:
            if ((ppppbVar40[1] == pppbVar25) &&
               (pppppppbStack_c0 = pppppppbVar6,
               iVar5 = FUN_0c130b48(ppppbVar40[2],pppppppbVar6,pppbVar25),
               pppppppbVar6 = pppppppbStack_c0, iVar5 == 0)) {
LAB_0c91d056:
              piVar12 = *(int **)(iStack_c4 + 8);
              if (piVar12 == (int *)0x0) {
                return;
              }
              ppppbVar39 = ppppbVar39 + 6;
              do {
                ppppbVar34 = (byte ****)ppppbVar40[4];
                ppppbVar36 = ppppbVar39;
                ppppbVar30 = ppppbVar39;
                if (ppppbVar34 != (byte ****)0x0) {
                  pppbVar44 = ppppbVar34[4];
                  do {
                    ppppbVar36 = ppppbVar34;
                    if (piVar12[2] < (int)pppbVar44) {
                      ppppbVar24 = (byte ****)*ppppbVar34;
                      ppppbVar30 = ppppbVar34;
                    }
                    else {
                      if (piVar12[2] <= (int)pppbVar44) {
                        if (*ppppbVar30 != (byte ***)0x0) goto LAB_0c91d174;
                        break;
                      }
                      ppppbVar24 = (byte ****)ppppbVar34[1];
                      ppppbVar30 = ppppbVar34 + 1;
                    }
                    if (ppppbVar24 == (byte ****)0x0) break;
                    pppbVar44 = ppppbVar24[4];
                    ppppbVar34 = ppppbVar24;
                  } while( true );
                }
                pppbVar44 = (byte ***)FUN_0c689664(0x14);
                ppbVar13 = (byte **)piVar12[2];
                *pppbVar44 = (byte **)0x0;
                pppbVar44[1] = (byte **)0x0;
                pppbVar44[4] = ppbVar13;
                pppbVar44[2] = (byte **)ppppbVar36;
                *ppppbVar30 = pppbVar44;
                pppbVar25 = (byte ***)*ppppbVar40[3];
                if (pppbVar25 != (byte ***)0x0) {
                  ppppbVar40[3] = pppbVar25;
                  pppbVar44 = *ppppbVar30;
                }
                pppbVar35 = ppppbVar40[4];
                bVar50 = pppbVar35 == pppbVar44;
                if (bVar50) {
                  pppbVar25 = (byte ***)0x1;
                }
                uVar20 = SUB41(pppbVar25,0);
                if (!bVar50) {
                  uVar20 = 0;
                }
                *(undefined1 *)(pppbVar44 + 3) = uVar20;
                if (!bVar50) {
                  do {
                    pppbVar25 = (byte ***)pppbVar44[2];
                    if (*(char *)(pppbVar25 + 3) != '\0') break;
                    pppbVar26 = (byte ***)pppbVar25[2];
                    pppbVar7 = (byte ***)*pppbVar26;
                    if (pppbVar25 == pppbVar7) {
                      pppbVar7 = (byte ***)pppbVar26[1];
                      if ((pppbVar7 == (byte ***)0x0) || (*(char *)(pppbVar7 + 3) != '\0')) {
                        if ((byte ***)*pppbVar25 != pppbVar44) {
                          pppbVar44 = (byte ***)pppbVar25[1];
                          ppbVar13 = *pppbVar44;
                          pppbVar25[1] = ppbVar13;
                          if (ppbVar13 != (byte **)0x0) {
                            ppbVar13[2] = (byte *)pppbVar25;
                            pppbVar26 = (byte ***)pppbVar25[2];
                          }
                          pppbVar44[2] = (byte **)pppbVar26;
                          pppbVar35 = (byte ***)*pppbVar26;
                          if (pppbVar25 == pppbVar35) {
                            *pppbVar26 = (byte **)pppbVar44;
                          }
                          if (pppbVar25 != pppbVar35) {
                            pppbVar26[1] = (byte **)pppbVar44;
                          }
                          *pppbVar44 = (byte **)pppbVar25;
                          pppbVar25[2] = (byte **)pppbVar44;
                          pppbVar26 = (byte ***)pppbVar44[2];
                          pppbVar25 = pppbVar44;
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
                        pppbVar44 = (byte ***)*ppbVar13;
                        if (pppbVar44 == pppbVar26) {
                          *ppbVar13 = (byte *)ppbVar14;
                        }
                        if (pppbVar44 != pppbVar26) {
                          ppbVar13[1] = (byte *)ppbVar14;
                        }
                        ppbVar14[1] = (byte *)pppbVar26;
                        pppbVar26[2] = ppbVar14;
                        break;
                      }
                    }
                    else if ((pppbVar7 == (byte ***)0x0) || (*(char *)(pppbVar7 + 3) != '\0')) {
                      if ((byte ***)*pppbVar25 == pppbVar44) {
                        ppbVar13 = pppbVar44[1];
                        *pppbVar25 = ppbVar13;
                        if (ppbVar13 != (byte **)0x0) {
                          ppbVar13[2] = (byte *)pppbVar25;
                          pppbVar26 = (byte ***)pppbVar25[2];
                        }
                        pppbVar44[2] = (byte **)pppbVar26;
                        pppbVar35 = (byte ***)*pppbVar26;
                        if (pppbVar25 == pppbVar35) {
                          *pppbVar26 = (byte **)pppbVar44;
                        }
                        if (pppbVar25 != pppbVar35) {
                          pppbVar26[1] = (byte **)pppbVar44;
                        }
                        pppbVar44[1] = (byte **)pppbVar25;
                        pppbVar25[2] = (byte **)pppbVar44;
                        pppbVar26 = (byte ***)pppbVar44[2];
                        pppbVar25 = pppbVar44;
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
                      pppbVar44 = (byte ***)*ppbVar13;
                      if (pppbVar44 == pppbVar26) {
                        *ppbVar13 = (byte *)ppbVar14;
                      }
                      if (pppbVar44 != pppbVar26) {
                        ppbVar13[1] = (byte *)ppbVar14;
                      }
                      *ppbVar14 = (byte *)pppbVar26;
                      pppbVar26[2] = ppbVar14;
                      ppppbVar40[5] = (byte ***)((int)ppppbVar40[5] + 1);
                      goto LAB_0c91d174;
                    }
                    *(undefined1 *)(pppbVar25 + 3) = 1;
                    *(bool *)(pppbVar26 + 3) = pppbVar35 == pppbVar26;
                    *(undefined1 *)(pppbVar7 + 3) = 1;
                    pppbVar44 = pppbVar26;
                  } while (pppbVar35 != pppbVar26);
                }
                ppppbVar40[5] = (byte ***)((int)ppppbVar40[5] + 1);
LAB_0c91d174:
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
  pppppppbVar41 = pppppppbVar43;
LAB_0c91c038:
  pppppppbStack_34 = pppppppbVar41;
  pppppppbStack_30 = pppppppbStack_48;
  ppppppbStack_2c = ppppppbStack_44;
  if (ppppppbStack_44 == (byte ******)0x0) {
    pppppppbStack_68 = (byte *******)&pppppppbStack_30;
    pppppppbStack_34 = (byte *******)&pppppppbStack_30;
  }
  else {
    pppppppbStack_48[2] = (byte ******)&pppppppbStack_30;
    pppppppbStack_68 = (byte *******)&pppppppbStack_30;
    pppppppbStack_4c = pppppppbVar43;
    pppppppbStack_48 = (byte *******)0x0;
    ppppppbStack_44 = (byte ******)0x0;
  }
  bVar50 = ((uint)auStack_40 & 1) == 0;
  bVar1 = auStack_40[0];
  if (bVar50) {
    bVar1 = auStack_40[0] >> 1;
  }
  pppppppbVar6 = pppppppbStack_3c;
  pppppppbVar47 = pppppppbStack_38;
  if (bVar50) {
    pppppppbVar6 = (byte *******)(uint)bVar1;
    pppppppbVar47 = (byte *******)(auStack_40 + 1);
  }
  pppppppbVar10 = pppppppbVar6;
  pppppppbVar43 = pppppppbVar6;
  pppppppbVar46 = pppppppbVar47;
  if ((byte *******)0x3 < pppppppbVar6) {
    pppppppbVar46 =
         (byte *******)((int)pppppppbVar47 + ((uint)(pppppppbVar6 + -1) & 0xfffffffc) + 4);
    pppppppbVar10 = pppppppbVar47;
    do {
      pppppppbVar41 = pppppppbVar10 + 1;
      pppppppbVar43 =
           (byte *******)
           (((int)*pppppppbVar10 * 0x5bd1e995 ^ (uint)((int)*pppppppbVar10 * 0x5bd1e995) >> 0x18) *
            0x5bd1e995 ^ (int)pppppppbVar43 * 0x5bd1e995);
      pppppppbVar10 = pppppppbVar41;
    } while (pppppppbVar41 != pppppppbVar46);
    pppppppbVar10 = (byte *******)((uint)pppppppbVar6 & 3);
  }
  if (pppppppbVar10 == (byte *******)0x2) {
LAB_0c91c6c4:
    pppppppbVar43 =
         (byte *******)((uint)pppppppbVar43 ^ (uint)*(byte *)((int)pppppppbVar46 + 1) << 8);
LAB_0c91c0b8:
    pppppppbVar10 = (byte *******)((uint)*(byte *)pppppppbVar46 ^ (uint)pppppppbVar43);
    pppppppbVar43 = (byte *******)((int)pppppppbVar10 * 0x5bd1e995);
  }
  else {
    if (pppppppbVar10 == (byte *******)0x3) {
      pppppppbVar43 =
           (byte *******)((uint)pppppppbVar43 ^ (uint)*(byte *)((int)pppppppbVar46 + 2) << 0x10);
      goto LAB_0c91c6c4;
    }
    if (pppppppbVar10 == (byte *******)0x1) goto LAB_0c91c0b8;
  }
  pppppppbVar46 = (byte *******)param_3[1];
  uVar32 = ((uint)pppppppbVar43 ^ (uint)pppppppbVar43 >> 0xd) * 0x5bd1e995;
  pppppppbVar43 = (byte *******)(uVar32 ^ uVar32 >> 0xf);
  if (pppppppbVar46 == (byte *******)0x0) {
    pppppppbStack_60 = (byte *******)0x0;
  }
  else {
    pbVar21 = (byte *)((int)pppppppbVar46 + -1);
    pppppppbStack_64 = (byte *******)((uint)pppppppbVar46 & (uint)pbVar21);
    if ((byte *******)((uint)pppppppbVar46 & (uint)pbVar21) == (byte *******)0x0) {
      unaff_r10 = (byte *******)((uint)pppppppbVar43 & (uint)pbVar21);
    }
    else {
      unaff_r10 = pppppppbVar43;
      if (pppppppbVar46 <= pppppppbVar43) {
        unaff_r10 = (byte *******)
                    ((int)pppppppbVar43 -
                    (int)pppppppbVar46 * ((uint)pppppppbVar43 / (uint)pppppppbVar46));
      }
    }
    pppppppbVar10 = (byte *******)((int)unaff_r10 << 2);
    pppppppbStack_60 = pppppppbVar10;
    if (((*param_3)[(int)unaff_r10] != (byte *****)0x0) &&
       (ppppbVar39 = *(*param_3)[(int)unaff_r10], ppppbVar39 != (byte ****)0x0)) {
      pppppppbStack_58 = param_3;
      do {
        pppppppbVar41 = (byte *******)ppppbVar39[1];
        param_3 = pppppppbStack_58;
        if (pppppppbVar43 == pppppppbVar41) {
LAB_0c91c12e:
          uVar32 = (uint)*(byte *)(ppppbVar39 + 2);
          ppppbVar40 = ppppbVar39 + 2;
          if ((int)(uVar32 << 0x1f) < 0) goto LAB_0c91c13a;
LAB_0c91c644:
          if (pppppppbVar6 == (byte *******)(uVar32 >> 1)) {
            if (pppppppbVar6 == (byte *******)0x0) goto LAB_0c91c1f2;
            pbVar11 = (byte *)((int)pppppppbVar47 + -1);
            ppppbVar30 = ppppbVar40;
            while( true ) {
              ppppbVar30 = (byte ****)((int)ppppbVar30 + 1);
              pbVar11 = pbVar11 + 1;
              pppppppbVar10 = (byte *******)(uint)*pbVar11;
              if ((byte *******)(uint)*(byte *)ppppbVar30 != pppppppbVar10) break;
              if ((byte *)((int)ppppbVar40 + ((uVar32 >> 1) - (int)ppppbVar30)) == (byte *)0x0)
              goto LAB_0c91c1f2;
            }
          }
        }
        else {
          pppppppbVar10 = pppppppbStack_64;
          if (pppppppbStack_64 != (byte *******)0x0) {
            do {
              if (pppppppbVar46 <= pppppppbVar41) {
                pppppppbVar10 = (byte *******)((uint)pppppppbVar41 / (uint)pppppppbVar46);
                pppppppbVar41 =
                     (byte *******)((int)pppppppbVar41 - (int)pppppppbVar46 * (int)pppppppbVar10);
              }
              if ((unaff_r10 != pppppppbVar41) ||
                 (ppppbVar39 = (byte ****)*ppppbVar39, ppppbVar39 == (byte ****)0x0))
              goto LAB_0c91c15c;
              pppppppbVar41 = (byte *******)ppppbVar39[1];
            } while (pppppppbVar43 != pppppppbVar41);
            goto LAB_0c91c12e;
          }
          do {
            if ((unaff_r10 != (byte *******)((uint)pppppppbVar41 & (uint)pbVar21)) ||
               (ppppbVar39 = (byte ****)*ppppbVar39, ppppbVar39 == (byte ****)0x0))
            goto LAB_0c91c15c;
            pppppppbVar41 = (byte *******)ppppbVar39[1];
          } while (pppppppbVar43 != pppppppbVar41);
          uVar32 = (uint)*(byte *)(ppppbVar39 + 2);
          ppppbVar40 = ppppbVar39 + 2;
          if (-1 < (int)(uVar32 << 0x1f)) goto LAB_0c91c644;
LAB_0c91c13a:
          if (((byte *******)ppppbVar40[1] == pppppppbVar6) &&
             (pppppppbVar10 = pppppppbVar6, iVar5 = FUN_0c130b48(ppppbVar40[2],pppppppbVar47),
             param_3 = pppppppbStack_58, iVar5 == 0)) goto LAB_0c91c1f2;
        }
        ppppbVar39 = (byte ****)*ppppbVar39;
        param_3 = pppppppbStack_58;
      } while (ppppbVar39 != (byte ****)0x0);
    }
  }
LAB_0c91c15c:
  pppppppbVar38 = (byte *******)FUN_0c689664(0x20);
  pppppppbVar6 = pppppppbStack_38;
  auVar3 = auStack_40;
  if (pppppppbVar38 + 2 != (byte *******)0x0) {
    pppppppbVar38[5] = (byte ******)pppppppbStack_34;
    pppppppbVar38[6] = (byte ******)pppppppbStack_30;
    pppppppbVar38[7] = ppppppbStack_2c;
    auStack_40 = (undefined1  [4])0x0;
    pppppppbVar38[2] = (byte ******)auVar3;
    pppppppbVar38[3] = (byte ******)pppppppbStack_3c;
    pppppppbVar38[4] = (byte ******)pppppppbStack_38;
    pppppppbStack_3c = (byte *******)0x0;
    pppppppbStack_38 = (byte *******)0x0;
    unaff_r10 = pppppppbStack_30;
    if (ppppppbStack_2c == (byte ******)0x0) {
      pppppppbVar38[5] = (byte ******)(pppppppbVar38 + 6);
      pppppppbVar10 = pppppppbVar38 + 6;
    }
    else {
      pppppppbStack_30[2] = (byte ******)(pppppppbVar38 + 6);
      pppppppbStack_34 = pppppppbStack_68;
      ppppppbStack_2c = (byte ******)0x0;
      pppppppbStack_30 = (byte *******)0x0;
      pppppppbVar10 = pppppppbVar6;
    }
  }
  ppppppbVar52 = param_3[4];
  fVar54 = (float)((int)param_3[3] + 1);
  fVar53 = (float)pppppppbVar46 * (float)ppppppbVar52;
  pppppppbVar38[1] = (byte ******)pppppppbVar43;
  *pppppppbVar38 = (byte ******)0x0;
  if (fVar54 == fVar53 || fVar54 < fVar53 != (NAN(fVar54) || NAN(fVar53))) {
    if (pppppppbVar46 == (byte *******)0x0) {
      pppppppbVar41 = (byte *******)0x1;
      goto LAB_0c91c6dc;
    }
    ppppppbVar52 = *param_3;
  }
  else {
    pppppppbVar41 = (byte *******)((int)pppppppbVar46 * 2);
    if (pppppppbVar46 < (byte *******)0x3) {
      pppppppbVar41 = (byte *******)((int)pppppppbVar41 + 1);
    }
    else if (((uint)((int)pppppppbVar46 + -1) & (uint)pppppppbVar46) != 0) {
      pppppppbVar41 = (byte *******)((int)pppppppbVar41 + 1);
    }
LAB_0c91c6dc:
    fVar53 = (float)FPRoundInt(fVar54 / (float)ppppppbVar52,0x20,1,0);
    pppppppbVar6 = (byte *******)((uint)(0.0 < fVar53) * (int)fVar53);
    if (pppppppbVar6 < pppppppbVar41) {
      pppppppbVar6 = pppppppbVar41;
    }
    if (pppppppbVar6 == (byte *******)0x1) {
      pppppppbVar46 = (byte *******)param_3[1];
      if ((byte *******)0x1 < pppppppbVar46) {
        pppppppbVar6 = (byte *******)0x2;
        goto LAB_0c91c80c;
      }
      ppppppbVar15 = (byte ******)FUN_0c689664(8);
      ppppppbVar52 = *param_3;
      *param_3 = ppppppbVar15;
      if (ppppppbVar52 != (byte ******)0x0) {
        pppppppbVar6 = (byte *******)0x2;
LAB_0c91c724:
        FUN_0c688864(ppppppbVar52,(int)param_3[1] << 2);
        ppppppbVar15 = *param_3;
        goto LAB_0c91c72e;
      }
      pppppppbVar6 = (byte *******)0x2;
      *ppppppbVar15 = (byte *****)0x0;
      param_3[1] = (byte ******)0x2;
LAB_0c91c740:
      iVar5 = 4;
      while( true ) {
        *(undefined4 *)((int)ppppppbVar15 + iVar5) = 0;
        iVar5 = iVar5 + 4;
        if ((int)pppppppbVar6 * 4 == iVar5) break;
        ppppppbVar15 = *param_3;
      }
      ppppppbVar52 = param_3[2];
      if (ppppppbVar52 != (byte ******)0x0) {
        pbVar21 = (byte *)((int)pppppppbVar6 + -1);
        pppppppbVar46 = (byte *******)ppppppbVar52[1];
        if (((uint)pbVar21 & (uint)pppppppbVar6) == 0) {
LAB_0c91ca20:
          (*param_3)[(uint)pppppppbVar46 & (uint)pbVar21] = (byte *****)(param_3 + 2);
          uVar32 = (uint)pppppppbVar46 & (uint)pbVar21;
          ppppppbVar15 = (byte ******)*ppppppbVar52;
          while (ppppppbVar42 = ppppppbVar15, ppppppbVar42 != (byte ******)0x0) {
            uVar16 = (uint)ppppppbVar42[1] & (uint)pbVar21;
            if (uVar16 != uVar32) {
              if ((*param_3)[uVar16] == (byte *****)0x0) {
                (*param_3)[uVar16] = (byte *****)ppppppbVar52;
              }
              else {
                *ppppppbVar52 = *ppppppbVar42;
                *ppppppbVar42 = (byte *****)*(*param_3)[uVar16];
                *(*param_3)[uVar16] = (byte ****)ppppppbVar42;
                uVar16 = uVar32;
                ppppppbVar42 = ppppppbVar52;
              }
            }
            uVar32 = uVar16;
            ppppppbVar52 = ppppppbVar42;
            ppppppbVar15 = (byte ******)*ppppppbVar42;
          }
        }
        else {
          if (pppppppbVar6 <= pppppppbVar46) {
            pppppppbVar46 =
                 (byte *******)
                 ((int)pppppppbVar46 -
                 (int)pppppppbVar6 * ((uint)pppppppbVar46 / (uint)pppppppbVar6));
          }
          (*param_3)[(int)pppppppbVar46] = (byte *****)(param_3 + 2);
          for (ppppppbVar15 = (byte ******)*ppppppbVar52; ppppppbVar15 != (byte ******)0x0;
              ppppppbVar15 = (byte ******)*ppppppbVar15) {
            pppppppbVar10 = (byte *******)ppppppbVar15[1];
            if (pppppppbVar6 <= pppppppbVar10) {
              pppppppbVar10 =
                   (byte *******)
                   ((int)pppppppbVar10 -
                   (int)pppppppbVar6 * ((uint)pppppppbVar10 / (uint)pppppppbVar6));
            }
            if (pppppppbVar10 != pppppppbVar46) {
              if ((*param_3)[(int)pppppppbVar10] == (byte *****)0x0) {
                (*param_3)[(int)pppppppbVar10] = (byte *****)ppppppbVar52;
              }
              else {
                *ppppppbVar52 = *ppppppbVar15;
                *ppppppbVar15 = (byte *****)*(*param_3)[(int)pppppppbVar10];
                *(*param_3)[(int)pppppppbVar10] = (byte ****)ppppppbVar15;
                pppppppbVar10 = pppppppbVar46;
                ppppppbVar15 = ppppppbVar52;
              }
            }
            ppppppbVar52 = ppppppbVar15;
            pppppppbVar46 = pppppppbVar10;
          }
        }
      }
LAB_0c91c7d2:
      pppppppbVar46 = (byte *******)param_3[1];
LAB_0c91c7d6:
      ppppppbVar52 = *param_3;
      if (((uint)((int)pppppppbVar46 + -1) & (uint)pppppppbVar46) == 0) {
        pppppppbVar43 = (byte *******)((uint)pppppppbVar43 & (uint)((int)pppppppbVar46 + -1));
      }
      else if (pppppppbVar46 <= pppppppbVar43) {
        pppppppbStack_60 =
             (byte *******)
             (((int)pppppppbVar43 - (int)pppppppbVar46 * ((uint)pppppppbVar43 / (uint)pppppppbVar46)
              ) * 4);
        goto LAB_0c91c1de;
      }
    }
    else {
      if (((uint)((int)pppppppbVar6 + -1) & (uint)pppppppbVar6) != 0) {
        pppppppbVar6 = (byte *******)FUN_0c14b6ec(pppppppbVar6);
      }
      pppppppbVar46 = (byte *******)param_3[1];
      if (pppppppbVar46 < pppppppbVar6) {
        if ((byte *******)0x3fffffff < pppppppbVar6) goto LAB_0c91cb5c;
        ppppppbVar15 = (byte ******)FUN_0c689664((int)pppppppbVar6 << 2);
        ppppppbVar52 = *param_3;
        *param_3 = ppppppbVar15;
        if (ppppppbVar52 != (byte ******)0x0) goto LAB_0c91c724;
LAB_0c91c72e:
        pbVar21 = (byte *)0x0;
        param_3[1] = (byte ******)pppppppbVar6;
        *ppppppbVar15 = (byte *****)0x0;
        if (pppppppbVar6 != (byte *******)0x1) {
          ppppppbVar15 = *param_3;
          goto LAB_0c91c740;
        }
        ppppppbVar52 = param_3[2];
        if (ppppppbVar52 != (byte ******)0x0) {
          pppppppbVar46 = (byte *******)ppppppbVar52[1];
          goto LAB_0c91ca20;
        }
        goto LAB_0c91c7d2;
      }
LAB_0c91c80c:
      if (pppppppbVar46 <= pppppppbVar6) goto LAB_0c91c7d6;
      fVar53 = (float)FPRoundInt((float)param_3[3] / (float)param_3[4],0x20,1,0);
      pppppppbVar41 = (byte *******)((uint)(0.0 < fVar53) * (int)fVar53);
      unaff_r10 = pppppppbVar6;
      if (((byte *******)0x2 < pppppppbVar46) &&
         (((uint)((int)pppppppbVar46 + -1) & (uint)pppppppbVar46) == 0)) {
        if ((byte *******)0x1 < pppppppbVar41) {
          pppppppbVar41 =
               (byte *******)(1 << (0x20U - LZCOUNT((byte *)((int)pppppppbVar41 + -1)) & 0xff));
          if (pppppppbVar6 < pppppppbVar41) goto LAB_0c91c840;
          goto LAB_0c91c844;
        }
        if (pppppppbVar41 <= pppppppbVar6) goto LAB_0c91ca9e;
        unaff_r10 = (byte *******)0x1;
LAB_0c91c84c:
        ppppppbVar52 = (byte ******)FUN_0c689664((int)unaff_r10 * 4);
        ppppppbVar15 = *param_3;
        *param_3 = ppppppbVar52;
        if (ppppppbVar15 == (byte ******)0x0) {
          param_3[1] = (byte ******)unaff_r10;
        }
        else {
          FUN_0c688864(ppppppbVar15,(int)param_3[1] << 2);
          ppppppbVar52 = *param_3;
          param_3[1] = (byte ******)unaff_r10;
        }
        *ppppppbVar52 = (byte *****)0x0;
        if (unaff_r10 == (byte *******)0x1) {
          ppppppbVar52 = param_3[2];
          if (ppppppbVar52 != (byte ******)0x0) {
            pbVar21 = (byte *)0x0;
            pppppppbVar6 = (byte *******)ppppppbVar52[1];
LAB_0c91caec:
            (*param_3)[(uint)pppppppbVar6 & (uint)pbVar21] = (byte *****)(param_3 + 2);
            uVar32 = (uint)pppppppbVar6 & (uint)pbVar21;
            ppppppbVar15 = (byte ******)*ppppppbVar52;
            while (ppppppbVar42 = ppppppbVar15, ppppppbVar42 != (byte ******)0x0) {
              uVar16 = (uint)ppppppbVar42[1] & (uint)pbVar21;
              if (uVar16 != uVar32) {
                if ((*param_3)[uVar16] == (byte *****)0x0) {
                  (*param_3)[uVar16] = (byte *****)ppppppbVar52;
                }
                else {
                  *ppppppbVar52 = *ppppppbVar42;
                  *ppppppbVar42 = (byte *****)*(*param_3)[uVar16];
                  *(*param_3)[uVar16] = (byte ****)ppppppbVar42;
                  uVar16 = uVar32;
                  ppppppbVar42 = ppppppbVar52;
                }
              }
              uVar32 = uVar16;
              ppppppbVar52 = ppppppbVar42;
              ppppppbVar15 = (byte ******)*ppppppbVar42;
            }
          }
        }
        else {
          iVar5 = 4;
          do {
            *(undefined4 *)((int)*param_3 + iVar5) = 0;
            iVar5 = iVar5 + 4;
          } while ((int)unaff_r10 * 4 != iVar5);
          ppppppbVar52 = param_3[2];
          if (ppppppbVar52 != (byte ******)0x0) {
            pbVar21 = (byte *)((int)unaff_r10 + -1);
            pppppppbVar6 = (byte *******)ppppppbVar52[1];
            if (((uint)pbVar21 & (uint)unaff_r10) == 0) goto LAB_0c91caec;
            if (unaff_r10 <= pppppppbVar6) {
              pppppppbVar6 = (byte *******)
                             ((int)pppppppbVar6 -
                             (int)unaff_r10 * ((uint)pppppppbVar6 / (uint)unaff_r10));
            }
            (*param_3)[(int)pppppppbVar6] = (byte *****)(param_3 + 2);
            for (ppppppbVar15 = (byte ******)*ppppppbVar52; ppppppbVar15 != (byte ******)0x0;
                ppppppbVar15 = (byte ******)*ppppppbVar15) {
              pppppppbVar46 = (byte *******)ppppppbVar15[1];
              if (unaff_r10 <= pppppppbVar46) {
                pppppppbVar46 =
                     (byte *******)
                     ((int)pppppppbVar46 - (int)unaff_r10 * ((uint)pppppppbVar46 / (uint)unaff_r10))
                ;
              }
              if (pppppppbVar46 != pppppppbVar6) {
                if ((*param_3)[(int)pppppppbVar46] == (byte *****)0x0) {
                  (*param_3)[(int)pppppppbVar46] = (byte *****)ppppppbVar52;
                }
                else {
                  *ppppppbVar52 = *ppppppbVar15;
                  *ppppppbVar15 = (byte *****)*(*param_3)[(int)pppppppbVar46];
                  *(*param_3)[(int)pppppppbVar46] = (byte ****)ppppppbVar15;
                  pppppppbVar46 = pppppppbVar6;
                  ppppppbVar15 = ppppppbVar52;
                }
              }
              ppppppbVar52 = ppppppbVar15;
              pppppppbVar6 = pppppppbVar46;
            }
          }
        }
        goto LAB_0c91c7d2;
      }
      pppppppbVar41 = (byte *******)FUN_0c14b6ec();
      if (pppppppbVar6 < pppppppbVar41) {
LAB_0c91c840:
        unaff_r10 = pppppppbVar41;
        if (pppppppbVar46 <= pppppppbVar41) goto LAB_0c91c7d2;
LAB_0c91c844:
        if ((byte *******)0x3fffffff < unaff_r10) goto LAB_0c91cb5c;
        goto LAB_0c91c84c;
      }
LAB_0c91ca9e:
      if (pppppppbVar6 != (byte *******)0x0) goto LAB_0c91c844;
      ppppppbVar52 = *param_3;
      *param_3 = (byte ******)0x0;
      if (ppppppbVar52 == (byte ******)0x0) {
        param_3[1] = (byte ******)0x0;
        ppppppbVar52 = (byte ******)0x0;
      }
      else {
        FUN_0c688864(ppppppbVar52,(int)param_3[1] << 2);
        ppppppbVar52 = *param_3;
        param_3[1] = (byte ******)0x0;
      }
      pppppppbVar46 = (byte *******)0x0;
    }
    pppppppbStack_60 = (byte *******)((int)pppppppbVar43 << 2);
  }
LAB_0c91c1de:
  puVar22 = *(undefined4 **)((int)pppppppbStack_60 + (int)ppppppbVar52);
  if (puVar22 == (undefined4 *)0x0) {
    ppppppbVar15 = param_3[2];
    param_3[2] = (byte ******)pppppppbVar38;
    *pppppppbVar38 = ppppppbVar15;
    *(byte ********)((int)pppppppbStack_60 + (int)ppppppbVar52) = param_3 + 2;
    if (*pppppppbVar38 != (byte ******)0x0) {
      pppppppbVar6 = (byte *******)(*pppppppbVar38)[1];
      if (((uint)pppppppbVar46 & (uint)((int)pppppppbVar46 + -1)) == 0) {
        pppppppbVar6 = (byte *******)((uint)pppppppbVar6 & (uint)((int)pppppppbVar46 + -1));
      }
      else if (pppppppbVar46 <= pppppppbVar6) {
        pppppppbVar6 = (byte *******)
                       ((int)pppppppbVar6 -
                       (int)pppppppbVar46 * ((uint)pppppppbVar6 / (uint)pppppppbVar46));
      }
      (*param_3)[(int)pppppppbVar6] = (byte *****)pppppppbVar38;
    }
  }
  else {
    *pppppppbVar38 = (byte ******)*puVar22;
    *puVar22 = pppppppbVar38;
  }
  param_3[3] = (byte ******)((int)param_3[3] + 1);
LAB_0c91c1f2:
  if (pppppppbStack_30 != (byte *******)0x0) {
    FUN_0c91bdf4();
  }
  if ((int)auStack_40 << 0x1f < 0) {
    FUN_0c688864(pppppppbStack_38,(uint)auStack_40 & 0xfffffffe);
  }
  if (pppppppbStack_48 != (byte *******)0x0) {
    FUN_0c91bdf4();
  }
  pppppppbVar41 = (byte *******)param_3[1];
  if ((*pbStack_54 & 1) == 0) {
LAB_0c91c414:
    pppppppbVar43 = (byte *******)(pbStack_54 + 1);
    pppbVar44 = (byte ***)(uint)(*pbStack_54 >> 1);
    pppbVar25 = pppbVar44;
    pppppppbVar6 = pppppppbVar43;
    if (pppbVar44 < (byte ***)0x4) goto LAB_0c91c428;
LAB_0c91c22c:
    pppppppbVar43 = (byte *******)((int)pppppppbVar6 + ((uint)(pppbVar25 + -1) & 0xfffffffc) + 4);
    pppppppbVar46 = pppppppbVar6;
    pppbVar44 = pppbVar25;
    do {
      pppppppbVar10 = pppppppbVar46 + 1;
      pppbVar44 = (byte ***)
                  ((int)pppbVar44 * 0x5bd1e995 ^
                  ((int)*pppppppbVar46 * 0x5bd1e995 ^
                  (uint)((int)*pppppppbVar46 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
      pppppppbVar46 = pppppppbVar10;
    } while (pppppppbVar10 != pppppppbVar43);
    pppbVar35 = (byte ***)((uint)pppbVar25 & 3);
    if ((byte ***)((uint)pppbVar25 & 3) != (byte ***)0x2) goto LAB_0c91c264;
LAB_0c91c434:
    pppbVar44 = (byte ***)((uint)pppbVar44 ^ (uint)*(byte *)((int)pppppppbVar43 + 1) << 8);
  }
  else {
LAB_0c91c21e:
    pppbVar44 = *(byte ****)(pbStack_54 + 4);
    pppppppbVar43 = *(byte ********)(pbStack_54 + 8);
    pppbVar25 = pppbVar44;
    pppppppbVar6 = pppppppbVar43;
    if ((byte ***)0x3 < pppbVar44) goto LAB_0c91c22c;
LAB_0c91c428:
    pppbVar35 = pppbVar44;
    pppbVar25 = pppbVar44;
    pppppppbVar6 = pppppppbVar43;
    if (pppbVar44 == (byte ***)0x2) goto LAB_0c91c434;
LAB_0c91c264:
    if (pppbVar35 == (byte ***)0x3) {
      pppbVar44 = (byte ***)
                  ((uint)pppbVar44 ^ (uint)*(byte *)((int)pppppppbVar43 + 2) << 0x10 ^
                  (uint)*(byte *)((int)pppppppbVar43 + 1) << 8);
    }
    else if (pppbVar35 != (byte ***)0x1) goto LAB_0c91c278;
  }
  pppbVar44 = (byte ***)(((uint)*(byte *)pppppppbVar43 ^ (uint)pppbVar44) * 0x5bd1e995);
LAB_0c91c278:
  if (pppppppbVar41 != (byte *******)0x0) {
    uVar32 = ((uint)pppbVar44 ^ (uint)pppbVar44 >> 0xd) * 0x5bd1e995;
    pbVar21 = (byte *)((int)pppppppbVar41 + -1);
    pbStack_54 = (byte *)((uint)pbVar21 & (uint)pppppppbVar41);
    pppppppbVar43 = (byte *******)(uVar32 ^ uVar32 >> 0xf);
    if (pbStack_54 == (byte *)0x0) {
      pppppppbVar46 = (byte *******)((uint)pppppppbVar43 & (uint)pbVar21);
    }
    else {
      pppppppbVar46 = pppppppbVar43;
      if (pppppppbVar41 <= pppppppbVar43) {
        pppppppbVar46 =
             (byte *******)
             ((int)pppppppbVar43 - (int)pppppppbVar41 * ((uint)pppppppbVar43 / (uint)pppppppbVar41))
        ;
      }
    }
    if ((*param_3)[(int)pppppppbVar46] != (byte *****)0x0) {
      for (ppppbVar39 = *(*param_3)[(int)pppppppbVar46]; ppppbVar39 != (byte ****)0x0;
          ppppbVar39 = (byte ****)*ppppbVar39) {
        pppppppbVar10 = (byte *******)ppppbVar39[1];
        if (pppppppbVar43 == pppppppbVar10) {
LAB_0c91c2da:
          uVar32 = (uint)*(byte *)(ppppbVar39 + 2);
          ppppbVar40 = ppppbVar39 + 2;
          if ((int)(uVar32 << 0x1f) < 0) goto LAB_0c91c2e6;
LAB_0c91c466:
          if (pppbVar25 == (byte ***)(uVar32 >> 1)) {
            if (pppbVar25 == (byte ***)0x0) goto LAB_0c91c492;
            pbVar11 = (byte *)((int)pppppppbVar6 + -1);
            ppppbVar30 = ppppbVar40;
            while( true ) {
              ppppbVar30 = (byte ****)((int)ppppbVar30 + 1);
              pbVar11 = pbVar11 + 1;
              if (*(byte *)ppppbVar30 != *pbVar11) break;
              if ((byte *)((int)ppppbVar40 + ((uVar32 >> 1) - (int)ppppbVar30)) == (byte *)0x0)
              goto LAB_0c91c492;
            }
          }
        }
        else {
          if (pbStack_54 != (byte *)0x0) {
            do {
              if (pppppppbVar41 <= pppppppbVar10) {
                pppppppbVar10 =
                     (byte *******)
                     ((int)pppppppbVar10 -
                     (int)pppppppbVar41 * ((uint)pppppppbVar10 / (uint)pppppppbVar41));
              }
              if (pppppppbVar46 != pppppppbVar10) {
                return;
              }
              ppppbVar39 = (byte ****)*ppppbVar39;
              if (ppppbVar39 == (byte ****)0x0) {
                return;
              }
              pppppppbVar10 = (byte *******)ppppbVar39[1];
            } while (pppppppbVar43 != pppppppbVar10);
            goto LAB_0c91c2da;
          }
          do {
            if (pppppppbVar46 != (byte *******)((uint)pppppppbVar10 & (uint)pbVar21)) {
              return;
            }
            ppppbVar39 = (byte ****)*ppppbVar39;
            if (ppppbVar39 == (byte ****)0x0) {
              return;
            }
            pppppppbVar10 = (byte *******)ppppbVar39[1];
          } while (pppppppbVar10 != pppppppbVar43);
          uVar32 = (uint)*(byte *)(ppppbVar39 + 2);
          ppppbVar40 = ppppbVar39 + 2;
          if (-1 < (int)(uVar32 << 0x1f)) goto LAB_0c91c466;
LAB_0c91c2e6:
          if ((ppppbVar40[1] == pppbVar25) &&
             (pppppppbStack_58 = pppppppbVar6,
             iVar5 = FUN_0c130b48(ppppbVar40[2],pppppppbVar6,pppbVar25),
             pppppppbVar6 = pppppppbStack_58, iVar5 == 0)) {
LAB_0c91c492:
            piVar12 = *(int **)(iStack_5c + 8);
            if (piVar12 == (int *)0x0) {
              return;
            }
            ppppbVar39 = ppppbVar39 + 6;
            do {
              ppppbVar34 = (byte ****)ppppbVar40[4];
              ppppbVar36 = ppppbVar39;
              ppppbVar30 = ppppbVar39;
              if (ppppbVar34 != (byte ****)0x0) {
                pppbVar44 = ppppbVar34[4];
                do {
                  ppppbVar36 = ppppbVar34;
                  if (piVar12[2] < (int)pppbVar44) {
                    ppppbVar24 = (byte ****)*ppppbVar34;
                    ppppbVar30 = ppppbVar34;
                  }
                  else {
                    if (piVar12[2] <= (int)pppbVar44) {
                      if (*ppppbVar30 != (byte ***)0x0) goto LAB_0c91c5b0;
                      break;
                    }
                    ppppbVar24 = (byte ****)ppppbVar34[1];
                    ppppbVar30 = ppppbVar34 + 1;
                  }
                  if (ppppbVar24 == (byte ****)0x0) break;
                  pppbVar44 = ppppbVar24[4];
                  ppppbVar34 = ppppbVar24;
                } while( true );
              }
              pppbVar44 = (byte ***)FUN_0c689664(0x14);
              ppbVar13 = (byte **)piVar12[2];
              *pppbVar44 = (byte **)0x0;
              pppbVar44[1] = (byte **)0x0;
              pppbVar44[4] = ppbVar13;
              pppbVar44[2] = (byte **)ppppbVar36;
              *ppppbVar30 = pppbVar44;
              pppbVar25 = (byte ***)*ppppbVar40[3];
              if (pppbVar25 != (byte ***)0x0) {
                ppppbVar40[3] = pppbVar25;
                pppbVar44 = *ppppbVar30;
              }
              pppbVar35 = ppppbVar40[4];
              bVar50 = pppbVar35 == pppbVar44;
              if (bVar50) {
                pppbVar25 = (byte ***)0x1;
              }
              uVar20 = SUB41(pppbVar25,0);
              if (!bVar50) {
                uVar20 = 0;
              }
              *(undefined1 *)(pppbVar44 + 3) = uVar20;
              if (!bVar50) {
                do {
                  pppbVar25 = (byte ***)pppbVar44[2];
                  if (*(char *)(pppbVar25 + 3) != '\0') break;
                  pppbVar26 = (byte ***)pppbVar25[2];
                  pppbVar7 = (byte ***)*pppbVar26;
                  if (pppbVar25 == pppbVar7) {
                    pppbVar7 = (byte ***)pppbVar26[1];
                    if ((pppbVar7 == (byte ***)0x0) || (*(char *)(pppbVar7 + 3) != '\0')) {
                      if ((byte ***)*pppbVar25 != pppbVar44) {
                        pppbVar44 = (byte ***)pppbVar25[1];
                        ppbVar13 = *pppbVar44;
                        pppbVar25[1] = ppbVar13;
                        if (ppbVar13 != (byte **)0x0) {
                          ppbVar13[2] = (byte *)pppbVar25;
                          pppbVar26 = (byte ***)pppbVar25[2];
                        }
                        pppbVar44[2] = (byte **)pppbVar26;
                        pppbVar35 = (byte ***)*pppbVar26;
                        if (pppbVar25 == pppbVar35) {
                          *pppbVar26 = (byte **)pppbVar44;
                        }
                        if (pppbVar25 != pppbVar35) {
                          pppbVar26[1] = (byte **)pppbVar44;
                        }
                        *pppbVar44 = (byte **)pppbVar25;
                        pppbVar25[2] = (byte **)pppbVar44;
                        pppbVar26 = (byte ***)pppbVar44[2];
                        pppbVar25 = pppbVar44;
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
                      pppbVar44 = (byte ***)*ppbVar13;
                      if (pppbVar44 == pppbVar26) {
                        *ppbVar13 = (byte *)ppbVar14;
                      }
                      if (pppbVar44 != pppbVar26) {
                        ppbVar13[1] = (byte *)ppbVar14;
                      }
                      ppbVar14[1] = (byte *)pppbVar26;
                      pppbVar26[2] = ppbVar14;
                      break;
                    }
                  }
                  else if ((pppbVar7 == (byte ***)0x0) || (*(char *)(pppbVar7 + 3) != '\0')) {
                    if ((byte ***)*pppbVar25 == pppbVar44) {
                      ppbVar13 = pppbVar44[1];
                      *pppbVar25 = ppbVar13;
                      if (ppbVar13 != (byte **)0x0) {
                        ppbVar13[2] = (byte *)pppbVar25;
                        pppbVar26 = (byte ***)pppbVar25[2];
                      }
                      pppbVar44[2] = (byte **)pppbVar26;
                      pppbVar35 = (byte ***)*pppbVar26;
                      if (pppbVar25 == pppbVar35) {
                        *pppbVar26 = (byte **)pppbVar44;
                      }
                      if (pppbVar25 != pppbVar35) {
                        pppbVar26[1] = (byte **)pppbVar44;
                      }
                      pppbVar44[1] = (byte **)pppbVar25;
                      pppbVar25[2] = (byte **)pppbVar44;
                      pppbVar26 = (byte ***)pppbVar44[2];
                      pppbVar25 = pppbVar44;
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
                    pppbVar44 = (byte ***)*ppbVar13;
                    if (pppbVar44 == pppbVar26) {
                      *ppbVar13 = (byte *)ppbVar14;
                    }
                    if (pppbVar44 != pppbVar26) {
                      ppbVar13[1] = (byte *)ppbVar14;
                    }
                    *ppbVar14 = (byte *)pppbVar26;
                    pppbVar26[2] = ppbVar14;
                    ppppbVar40[5] = (byte ***)((int)ppppbVar40[5] + 1);
                    goto LAB_0c91c5b0;
                  }
                  *(undefined1 *)(pppbVar25 + 3) = 1;
                  *(bool *)(pppbVar26 + 3) = pppbVar35 == pppbVar26;
                  *(undefined1 *)(pppbVar7 + 3) = 1;
                  pppbVar44 = pppbVar26;
                } while (pppbVar35 != pppbVar26);
              }
              ppppbVar40[5] = (byte ***)((int)ppppbVar40[5] + 1);
LAB_0c91c5b0:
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


