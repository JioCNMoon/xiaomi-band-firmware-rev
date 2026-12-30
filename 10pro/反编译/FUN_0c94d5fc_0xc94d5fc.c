// FUN_0c94d5fc @ 0xc94d5fc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c94f12a) */
/* WARNING: Removing unreachable block (ram,0x0c94f376) */
/* WARNING: Removing unreachable block (ram,0x0c94f630) */
/* WARNING: Removing unreachable block (ram,0x0c94f382) */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c94d5fc(byte *param_1,int param_2,byte *******param_3)

{
  int *piVar1;
  uint uVar2;
  undefined1 auVar3 [4];
  int iVar4;
  byte *pbVar5;
  uint *puVar6;
  byte *******pppppppbVar7;
  byte ***pppbVar8;
  byte *pbVar9;
  byte *******pppppppbVar10;
  byte *pbVar11;
  int *piVar12;
  byte **ppbVar13;
  byte **ppbVar14;
  byte ******ppppppbVar15;
  uint uVar16;
  uint *puVar17;
  undefined1 uVar18;
  byte bVar19;
  byte *pbVar20;
  undefined4 *puVar21;
  byte *******pppppppbVar22;
  byte ****ppppbVar23;
  byte ***pppbVar24;
  byte ***pppbVar25;
  byte *******pppppppbVar26;
  byte ****ppppbVar27;
  byte ******ppppppbVar28;
  uint *puVar29;
  uint *puVar30;
  uint uVar31;
  byte ****ppppbVar32;
  byte ****ppppbVar33;
  byte ***pppbVar34;
  uint *puVar35;
  uint *puVar36;
  uint *puVar37;
  uint *puVar38;
  int *piVar39;
  byte *******pppppppbVar40;
  byte ****ppppbVar41;
  byte ****ppppbVar42;
  byte *******pppppppbVar43;
  byte *******pppppppbVar44;
  byte *******pppppppbVar45;
  byte ***pppbVar46;
  byte *******unaff_r10;
  byte *******pppppppbVar47;
  uint *puVar48;
  byte *******pppppppbVar49;
  undefined4 uVar50;
  bool bVar51;
  bool bVar52;
  byte ******ppppppbVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  undefined8 uVar57;
  int *piStack_144;
  int iStack_140;
  undefined4 uStack_13c;
  uint *puStack_138;
  uint *puStack_134;
  undefined1 *puStack_130;
  uint *puStack_12c;
  uint *puStack_128;
  uint *puStack_124;
  uint *puStack_120;
  uint *puStack_11c;
  undefined1 auStack_118 [4];
  uint *puStack_114;
  int *piStack_110;
  undefined1 auStack_10c [4];
  uint *puStack_108;
  uint *puStack_104;
  undefined *puStack_100;
  uint uStack_fc;
  byte *******pppppppbStack_f4;
  byte *******pppppppbStack_f0;
  byte *******pppppppbStack_ec;
  undefined1 *puStack_e8;
  byte *******pppppppbStack_e4;
  byte *******pppppppbStack_e0;
  byte *******pppppppbStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  byte *******pppppppbStack_d0;
  byte *******pppppppbStack_cc;
  byte *******pppppppbStack_c8;
  byte *******pppppppbStack_c4;
  byte *******pppppppbStack_c0;
  byte *******pppppppbStack_bc;
  byte *******pppppppbStack_b4;
  byte *******pppppppbStack_b0;
  byte ******ppppppbStack_ac;
  undefined1 auStack_a8 [4];
  byte *******pppppppbStack_a4;
  byte *******pppppppbStack_a0;
  byte *******pppppppbStack_9c;
  byte *******pppppppbStack_98;
  byte ******ppppppbStack_94;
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
  
  bVar19 = *param_1;
  iStack_5c = param_2;
  pppppppbVar7 = (byte *******)(bVar19 & 1);
  if ((bVar19 & 1) == 0) {
    pppppppbVar45 = (byte *******)(uint)(bVar19 >> 1);
    pppppppbVar47 = (byte *******)(param_1 + 1);
  }
  else {
    pppppppbVar45 = *(byte ********)(param_1 + 4);
    pppppppbVar47 = *(byte ********)(param_1 + 8);
  }
  pbStack_54 = param_1;
  pppppppbVar10 = pppppppbVar45;
  pppppppbVar44 = pppppppbVar45;
  pppppppbVar40 = pppppppbVar47;
  if ((byte *******)0x3 < pppppppbVar45) {
    pppppppbVar40 =
         (byte *******)((int)pppppppbVar47 + ((uint)(pppppppbVar45 + -1) & 0xfffffffc) + 4);
    pppppppbVar44 = pppppppbVar47;
    do {
      pppppppbVar26 = pppppppbVar44 + 1;
      pppppppbVar10 =
           (byte *******)
           ((int)pppppppbVar10 * 0x5bd1e995 ^
           ((int)*pppppppbVar44 * 0x5bd1e995 ^ (uint)((int)*pppppppbVar44 * 0x5bd1e995) >> 0x18) *
           0x5bd1e995);
      pppppppbVar44 = pppppppbVar26;
    } while (pppppppbVar26 != pppppppbVar40);
    pppppppbVar44 = (byte *******)((uint)pppppppbVar45 & 3);
  }
  if (pppppppbVar44 == (byte *******)0x2) {
LAB_0c94d972:
    pppppppbVar10 =
         (byte *******)((uint)pppppppbVar10 ^ (uint)*(byte *)((int)pppppppbVar40 + 1) << 8);
LAB_0c94d978:
    pppppppbVar44 = (byte *******)param_3[1];
    pppppppbVar10 =
         (byte *******)(((uint)*(byte *)pppppppbVar40 ^ (uint)pppppppbVar10) * 0x5bd1e995);
  }
  else {
    if (pppppppbVar44 == (byte *******)0x3) {
      pppppppbVar10 =
           (byte *******)((uint)pppppppbVar10 ^ (uint)*(byte *)((int)pppppppbVar40 + 2) << 0x10);
      goto LAB_0c94d972;
    }
    if (pppppppbVar44 == (byte *******)0x1) goto LAB_0c94d978;
    pppppppbVar44 = (byte *******)param_3[1];
  }
  pppppppbVar26 = pppppppbVar47;
  if (pppppppbVar44 != (byte *******)0x0) {
    pppppppbVar10 = (byte *******)((uint)pppppppbVar10 ^ (uint)pppppppbVar10 >> 0xd);
    pppppppbVar49 = (byte *******)((int)pppppppbVar44 + -1);
    pppppppbVar43 =
         (byte *******)
         ((int)pppppppbVar10 * 0x5bd1e995 ^ (uint)((int)pppppppbVar10 * 0x5bd1e995) >> 0xf);
    pppppppbStack_58 = (byte *******)((uint)pppppppbVar44 & (uint)pppppppbVar49);
    if ((byte *******)((uint)pppppppbVar44 & (uint)pppppppbVar49) == (byte *******)0x0) {
      unaff_r10 = (byte *******)((uint)pppppppbVar43 & (uint)pppppppbVar49);
    }
    else {
      unaff_r10 = pppppppbVar43;
      if (pppppppbVar44 <= pppppppbVar43) {
        unaff_r10 = (byte *******)
                    ((int)pppppppbVar43 -
                    (int)pppppppbVar44 * ((uint)pppppppbVar43 / (uint)pppppppbVar44));
      }
    }
    if (((*param_3)[(int)unaff_r10] != (byte *****)0x0) &&
       (pppppppbVar40 = (byte *******)*(*param_3)[(int)unaff_r10],
       pppppppbVar40 != (byte *******)0x0)) {
      pppppppbStack_64 = param_3;
      pppppppbStack_60 = pppppppbVar7;
      do {
        pppppppbVar22 = (byte *******)pppppppbVar40[1];
        pppppppbVar26 = pppppppbVar49;
        if (pppppppbVar43 == pppppppbVar22) {
LAB_0c94d9f6:
          uVar31 = (uint)*(byte *)(pppppppbVar40 + 2);
          pppppppbVar7 = pppppppbVar40 + 2;
          pppppppbVar10 = (byte *******)(uVar31 << 0x1f);
          if ((int)pppppppbVar10 < 0) goto LAB_0c94da00;
LAB_0c94da40:
          if (pppppppbVar45 == (byte *******)(uVar31 >> 1)) {
            if (pppppppbVar45 != (byte *******)0x0) {
              pbVar20 = (byte *)((int)pppppppbVar47 + -1);
              pppppppbVar22 = pppppppbVar7;
              while( true ) {
                pppppppbVar22 = (byte *******)((int)pppppppbVar22 + 1);
                pbVar20 = pbVar20 + 1;
                pppppppbVar10 = (byte *******)(uint)*pbVar20;
                if ((byte *******)(uint)*(byte *)pppppppbVar22 != pppppppbVar10) break;
                if ((byte *)((int)pppppppbVar7 + ((uVar31 >> 1) - (int)pppppppbVar22)) ==
                    (byte *)0x0) goto LAB_0c94da6a;
              }
              goto LAB_0c94da16;
            }
            goto LAB_0c94da6a;
          }
        }
        else {
          pppppppbVar10 = pppppppbStack_58;
          pppppppbVar7 = pppppppbStack_60;
          param_3 = pppppppbStack_64;
          if (pppppppbStack_58 != (byte *******)0x0) {
            do {
              if (pppppppbVar44 <= pppppppbVar22) {
                pppppppbVar10 = (byte *******)((uint)pppppppbVar22 / (uint)pppppppbVar44);
                pppppppbVar22 =
                     (byte *******)((int)pppppppbVar22 - (int)pppppppbVar44 * (int)pppppppbVar10);
              }
              if ((unaff_r10 != pppppppbVar22) ||
                 (pppppppbVar40 = (byte *******)*pppppppbVar40, pppppppbVar40 == (byte *******)0x0))
              goto LAB_0c94d678;
              pppppppbVar22 = (byte *******)pppppppbVar40[1];
            } while (pppppppbVar43 != pppppppbVar22);
            goto LAB_0c94d9f6;
          }
          do {
            if ((unaff_r10 != (byte *******)((uint)pppppppbVar49 & (uint)pppppppbVar22)) ||
               (pppppppbVar40 = (byte *******)*pppppppbVar40, pppppppbVar40 == (byte *******)0x0))
            goto LAB_0c94d678;
            pppppppbVar22 = (byte *******)pppppppbVar40[1];
          } while (pppppppbVar43 != pppppppbVar22);
          uVar31 = (uint)*(byte *)(pppppppbVar40 + 2);
          pppppppbVar7 = pppppppbVar40 + 2;
          pppppppbVar10 = (byte *******)(uVar31 << 0x1f);
          if (-1 < (int)pppppppbVar10) goto LAB_0c94da40;
LAB_0c94da00:
          if (((byte *******)pppppppbVar7[1] == pppppppbVar45) &&
             (pppppppbVar10 = pppppppbVar45, iVar4 = FUN_0c130b48(pppppppbVar7[2],pppppppbVar47),
             iVar4 == 0)) {
LAB_0c94da6a:
            param_3 = pppppppbStack_64;
            if (pppppppbStack_60 == (byte *******)0x0) goto LAB_0c94da74;
            goto LAB_0c94d87e;
          }
        }
LAB_0c94da16:
        pppppppbVar40 = (byte *******)*pppppppbVar40;
        pppppppbVar7 = pppppppbStack_60;
        param_3 = pppppppbStack_64;
      } while (pppppppbVar40 != (byte *******)0x0);
    }
  }
LAB_0c94d678:
  pppppppbVar45 = (byte *******)&pppppppbStack_48;
  pppppppbStack_4c = pppppppbVar45;
  pppppppbStack_48 = (byte *******)0x0;
  ppppppbStack_44 = (byte ******)0x0;
  if (pppppppbVar7 != (byte *******)0x0) {
    pppppppbVar47 = *(byte ********)(pbStack_54 + 4);
    pppppppbVar7 = *(byte ********)(pbStack_54 + 8);
    if (pppppppbVar47 < (byte *******)0xb) {
      auStack_40[0] = (char)((int)pppppppbVar47 << 1);
      pppppppbVar10 = (byte *******)(auStack_40 + 1);
LAB_0c94dd12:
      pppppppbVar44 = pppppppbStack_4c;
      func_0x0ca00680(pppppppbVar10,pppppppbVar7,(byte *)((int)pppppppbVar47 + 1));
      goto LAB_0c94d698;
    }
    if (pppppppbVar47 < (byte *******)0xfffffff0) {
      pppppppbVar10 = (byte *******)FUN_0c689664((uint)(pppppppbVar47 + 4) & 0xfffffff0);
      auStack_40 = (undefined1  [4])((uint)(pppppppbVar47 + 4) & 0xfffffff0 | 1);
      pppppppbStack_3c = pppppppbVar47;
      pppppppbStack_38 = pppppppbVar10;
      goto LAB_0c94dd12;
    }
LAB_0c94e1bc:
    uVar50 = 0xc94e1c1;
    uVar57 = heapcheck();
    pbVar20 = (byte *)uVar57;
    bVar19 = *pbVar20;
    pppppppbVar44 = (byte *******)(bVar19 & 1);
    if ((bVar19 & 1) == 0) {
      pppbVar46 = (byte ***)(uint)(bVar19 >> 1);
      pbVar20 = pbVar20 + 1;
    }
    else {
      pppbVar46 = *(byte ****)(pbVar20 + 4);
      pbVar20 = *(byte **)(pbVar20 + 8);
    }
    pppbVar24 = pppbVar46;
    pppbVar34 = pppbVar46;
    pbVar11 = pbVar20;
    if ((byte ***)0x3 < pppbVar46) {
      do {
        pbVar5 = pbVar11 + 4;
        pppbVar24 = (byte ***)
                    ((int)pppbVar24 * 0x5bd1e995 ^
                    (*(int *)pbVar11 * 0x5bd1e995 ^ (uint)(*(int *)pbVar11 * 0x5bd1e995) >> 0x18) *
                    0x5bd1e995);
        pbVar11 = pbVar5;
      } while (pbVar5 != pbVar20 + ((uint)(pppbVar46 + -1) & 0xfffffffc) + 4);
      pppbVar34 = (byte ***)((uint)pppbVar46 & 3);
      pbVar11 = pbVar20 + ((uint)(pppbVar46 + -1) & 0xfffffffc) + 4;
    }
    if (pppbVar34 == (byte ***)0x2) {
LAB_0c94e2e2:
      pppbVar24 = (byte ***)((uint)pppbVar24 ^ (uint)pbVar11[1] << 8);
LAB_0c94e2e8:
      pppppppbVar43 = (byte *******)pppppppbVar10[1];
      pppbVar24 = (byte ***)(((uint)*pbVar11 ^ (uint)pppbVar24) * 0x5bd1e995);
    }
    else {
      if (pppbVar34 == (byte ***)0x3) {
        pppbVar24 = (byte ***)((uint)pppbVar24 ^ (uint)pbVar11[2] << 0x10);
        goto LAB_0c94e2e2;
      }
      if (pppbVar34 == (byte ***)0x1) goto LAB_0c94e2e8;
      pppppppbVar43 = (byte *******)pppppppbVar10[1];
    }
    pppppppbStack_8c = pppppppbVar45;
    pppppppbStack_88 = param_3;
    pppppppbStack_84 = pppppppbVar40;
    puStack_80 = (undefined1 *)&pppppppbStack_68;
    pppppppbStack_7c = pppppppbVar47;
    pppppppbStack_78 = pppppppbVar7;
    pppppppbStack_74 = unaff_r10;
    pppppppbStack_70 = pppppppbVar26;
    uStack_6c = uVar50;
    if (pppppppbVar43 != (byte *******)0x0) {
      uVar31 = ((uint)pppbVar24 ^ (uint)pppbVar24 >> 0xd) * 0x5bd1e995;
      pbVar11 = (byte *)((int)pppppppbVar43 + -1);
      pppppppbStack_bc = (byte *******)((uint)pppppppbVar43 & (uint)pbVar11);
      pppppppbVar7 = (byte *******)(uVar31 ^ uVar31 >> 0xf);
      if (pppppppbStack_bc == (byte *******)0x0) {
        pppppppbVar45 = (byte *******)((uint)pppppppbVar7 & (uint)pbVar11);
      }
      else {
        pppppppbVar45 = pppppppbVar7;
        if (pppppppbVar43 <= pppppppbVar7) {
          pppppppbVar45 =
               (byte *******)
               ((int)pppppppbVar7 - (int)pppppppbVar43 * ((uint)pppppppbVar7 / (uint)pppppppbVar43))
          ;
        }
      }
      puStack_80 = (undefined1 *)&pppppppbStack_68;
      if ((*pppppppbVar10)[(int)pppppppbVar45] != (byte *****)0x0) {
        ppppbVar41 = *(*pppppppbVar10)[(int)pppppppbVar45];
        puStack_80 = (undefined1 *)&pppppppbStack_68;
        for (; ppppbVar41 != (byte ****)0x0; ppppbVar41 = (byte ****)*ppppbVar41) {
          pppppppbStack_c0 = (byte *******)((ulonglong)uVar57 >> 0x20);
          pppppppbStack_c8 = (byte *******)uVar57;
          pppppppbVar47 = (byte *******)ppppbVar41[1];
          pppppppbStack_c4 = pppppppbVar44;
          pppppppbStack_cc = pppppppbVar10;
          if (pppppppbVar7 == pppppppbVar47) {
LAB_0c94e2a4:
            uVar31 = (uint)*(byte *)(ppppbVar41 + 2);
            ppppbVar42 = ppppbVar41 + 2;
            if ((int)(uVar31 << 0x1f) < 0) goto LAB_0c94e2b0;
LAB_0c94e608:
            if (pppbVar46 == (byte ***)(uVar31 >> 1)) {
              if (pppbVar46 != (byte ***)0x0) {
                pbVar5 = pbVar20 + -1;
                ppppbVar27 = ppppbVar42;
                while( true ) {
                  ppppbVar27 = (byte ****)((int)ppppbVar27 + 1);
                  pbVar5 = pbVar5 + 1;
                  if (*(byte *)ppppbVar27 != *pbVar5) break;
                  if ((byte *)((int)ppppbVar42 + ((uVar31 >> 1) - (int)ppppbVar27)) == (byte *)0x0)
                  goto LAB_0c94e636;
                }
                goto LAB_0c94e2ca;
              }
              goto LAB_0c94e636;
            }
          }
          else {
            if (pppppppbStack_bc != (byte *******)0x0) {
              do {
                if (pppppppbVar43 <= pppppppbVar47) {
                  pppppppbVar47 =
                       (byte *******)
                       ((int)pppppppbVar47 -
                       (int)pppppppbVar43 * ((uint)pppppppbVar47 / (uint)pppppppbVar43));
                }
                if ((pppppppbVar45 != pppppppbVar47) ||
                   (ppppbVar41 = (byte ****)*ppppbVar41, ppppbVar41 == (byte ****)0x0))
                goto LAB_0c94e2f8;
                pppppppbVar47 = (byte *******)ppppbVar41[1];
              } while (pppppppbVar7 != pppppppbVar47);
              goto LAB_0c94e2a4;
            }
            do {
              if ((pppppppbVar45 != (byte *******)((uint)pbVar11 & (uint)pppppppbVar47)) ||
                 (ppppbVar41 = (byte ****)*ppppbVar41, ppppbVar41 == (byte ****)0x0))
              goto LAB_0c94e2f8;
              pppppppbVar47 = (byte *******)ppppbVar41[1];
            } while (pppppppbVar7 != pppppppbVar47);
            uVar31 = (uint)*(byte *)(ppppbVar41 + 2);
            ppppbVar42 = ppppbVar41 + 2;
            if (-1 < (int)(uVar31 << 0x1f)) goto LAB_0c94e608;
LAB_0c94e2b0:
            if (ppppbVar42[1] == pppbVar46) {
              iVar4 = FUN_0c130b48(ppppbVar42[2],pbVar20,pppbVar46);
              uVar57 = CONCAT44(pppppppbStack_c0,pppppppbStack_c8);
              if (iVar4 == 0) {
LAB_0c94e636:
                pppppppbStack_c8 = (byte *******)uVar57;
                pppppppbVar10 = pppppppbStack_cc;
                if (pppppppbStack_c4 == (byte *******)0x0) goto LAB_0c94e644;
                goto LAB_0c94e500;
              }
            }
          }
LAB_0c94e2ca:
          pppppppbStack_c8 = (byte *******)uVar57;
          pppppppbVar44 = pppppppbStack_c4;
          pppppppbVar10 = pppppppbStack_cc;
        }
      }
    }
LAB_0c94e2f8:
    pppppppbStack_c0 = (byte *******)((ulonglong)uVar57 >> 0x20);
    pbVar20 = (byte *)uVar57;
    pppppppbVar7 = (byte *******)&pppppppbStack_b0;
    pppppppbStack_b0 = (byte *******)0x0;
    ppppppbStack_ac = (byte ******)0x0;
    pppppppbStack_b4 = pppppppbVar7;
    if (pppppppbVar44 != (byte *******)0x0) {
      pppppppbVar47 = *(byte ********)(pbVar20 + 4);
      pppppppbVar45 = *(byte ********)(pbVar20 + 8);
      if (pppppppbVar47 < (byte *******)0xb) {
        auStack_a8[0] = (char)((int)pppppppbVar47 << 1);
        pppppppbVar40 = (byte *******)(auStack_a8 + 1);
LAB_0c94e9fa:
        pppppppbVar26 = pppppppbStack_b4;
        func_0x0ca00680(pppppppbVar40,pppppppbVar45,(byte *)((int)pppppppbVar47 + 1));
        goto LAB_0c94e31a;
      }
      if (pppppppbVar47 < (byte *******)0xfffffff0) {
        pppppppbVar40 = (byte *******)FUN_0c689664((uint)(pppppppbVar47 + 4) & 0xfffffff0);
        auStack_a8 = (undefined1  [4])((uint)(pppppppbVar47 + 4) & 0xfffffff0 | 1);
        pppppppbStack_a4 = pppppppbVar47;
        pppppppbStack_a0 = pppppppbVar40;
        goto LAB_0c94e9fa;
      }
LAB_0c94eea6:
      pppppppbStack_c0 = (byte *******)((ulonglong)uVar57 >> 0x20);
      uVar50 = 0xc94eeab;
      heapcheck();
      pppppppbStack_f4 = pppppppbVar7;
      pppppppbStack_f0 = pppppppbVar10;
      pppppppbStack_ec = pppppppbVar43;
      puStack_e8 = (undefined1 *)&pppppppbStack_d0;
      pppppppbStack_e4 = pppppppbVar47;
      pppppppbStack_e0 = pppppppbVar45;
      pppppppbStack_dc = pppppppbVar44;
      uStack_d8 = (int)uVar57;
      uStack_d4 = uVar50;
      puStack_104 = (uint *)FUN_0c689664(0x20);
      uStack_fc = CONCAT31(uStack_fc._1_3_,2);
      piVar12 = (int *)0x2013d9b0;
      *(byte *)((int)puStack_104 + 0x11) = 0;
      uVar2 = uRam2cca79ec;
      uVar16 = uRam2cca79e4;
      uVar31 = uRam2cca79e0;
      puVar36 = puRam2013d9b4;
      auStack_10c = (undefined1  [4])0x21;
      puStack_108 = (uint *)0x11;
      puStack_100 = &UNK_0ca0c591;
      puStack_104[2] = uRam2cca79e8;
      bVar19 = bRam2cca79f0;
      *puStack_104 = uVar31;
      puStack_104[1] = uVar16;
      puStack_104[3] = uVar2;
      *(byte *)(puStack_104 + 4) = bVar19;
      if (puVar36 != (uint *)0x0) {
        puVar29 = (uint *)0x0;
        do {
          puRam2013d9b0[(int)puVar29] = 0;
          puVar30 = puRam2013d9b8;
          puVar29 = (uint *)((int)puVar29 + 1);
        } while (puVar36 != puVar29);
        puRam2013d9b8 = (uint *)0x0;
        uRam2013d9bc = 0;
        if (puVar30 != (uint *)0x0) {
          puStack_124 = (uint *)auStack_10c;
          puVar36 = puVar30 + 2;
          FUN_0c15daf8(puVar36,puStack_124);
          puVar30[5] = (uint)puStack_100;
          *(byte *)(puVar30 + 6) = (byte)uStack_fc;
          if ((int)((uint)(byte)puVar30[2] << 0x1f) < 0) {
            puVar37 = (uint *)puVar30[3];
            puVar29 = (uint *)puVar30[4];
          }
          else {
            puVar37 = (uint *)(uint)(byte)((byte)puVar30[2] >> 1);
            puVar29 = (uint *)((int)puVar30 + 9);
          }
          puVar48 = (uint *)*puVar30;
          puVar17 = puVar29;
          puVar38 = puVar37;
          if ((uint *)0x3 < puVar37) {
            puVar6 = (uint *)(((uint)(puVar37 + -1) & 0xfffffffc) + 4 + (int)puVar29);
            puVar35 = puVar37;
            do {
              puVar17 = puVar29 + 1;
              puVar35 = (uint *)((int)puVar35 * 0x5bd1e995 ^
                                (*puVar29 * 0x5bd1e995 ^ *puVar29 * 0x5bd1e995 >> 0x18) * 0x5bd1e995
                                );
              puVar29 = puVar17;
            } while (puVar17 != puVar6);
            puVar38 = (uint *)((uint)puVar37 & 3);
            puVar29 = puVar6;
            puVar37 = puVar35;
          }
          if (puVar38 == (uint *)0x2) {
LAB_0c94f8fe:
            puVar37 = (uint *)((uint)puVar37 ^ (uint)*(byte *)((int)puVar29 + 1) << 8);
LAB_0c94ef92:
            puVar17 = (uint *)0x5bd1e995;
            puVar37 = (uint *)(((uint)(byte)*puVar29 ^ (uint)puVar37) * 0x5bd1e995);
          }
          else {
            if (puVar38 == (uint *)0x3) {
              puVar37 = (uint *)((uint)puVar37 ^ (uint)*(byte *)((int)puVar29 + 2) << 0x10);
              goto LAB_0c94f8fe;
            }
            if (puVar38 == (uint *)0x1) goto LAB_0c94ef92;
          }
          uVar31 = ((uint)puVar37 ^ (uint)puVar37 >> 0xd) * 0x5bd1e995;
          puVar37 = (uint *)(uVar31 ^ uVar31 >> 0xf);
          puVar30[1] = (uint)puVar37;
          puVar29 = puRam2013d9b4;
          if (puRam2013d9b4 == (uint *)0x0) {
            fVar54 = (float)FPRoundInt((float)(uRam2013d9bc + 1) / fRam2013d9c0,0x20,1,0);
            puVar36 = (uint *)((uint)(0.0 < fVar54) * (int)fVar54);
            if (puVar36 < (uint *)0x2) {
              puVar29 = (uint *)FUN_0c689664(8);
              if (puRam2013d9b0 != (uint *)0x0) {
                puVar36 = (uint *)0x2;
                puVar37 = puRam2013d9b0;
                puRam2013d9b0 = puVar29;
                goto LAB_0c94f808;
              }
              puRam2013d9b0 = puVar29;
              *puVar29 = 0;
              puVar36 = (uint *)0x2;
              puRam2013d9b4 = (uint *)0x2;
LAB_0c94f81e:
              iVar4 = 4;
              do {
                pbVar20 = (byte *)((int)puRam2013d9b0 + iVar4);
                pbVar20[0] = 0;
                puVar37 = puRam2013d9b8;
                pbVar20[1] = 0;
                pbVar20[2] = 0;
                pbVar20[3] = 0;
                iVar4 = iVar4 + 4;
              } while (iVar4 != (int)puVar36 * 4);
              puVar29 = puRam2013d9b4;
              if (puRam2013d9b8 != (uint *)0x0) {
                pbVar20 = (byte *)((int)puVar36 + -1);
                puVar17 = (uint *)puRam2013d9b8[1];
                if (((uint)pbVar20 & (uint)puVar36) != 0) {
                  if (puVar36 <= puVar17) {
                    puVar17 = (uint *)((int)puVar17 - (int)puVar36 * ((uint)puVar17 / (uint)puVar36)
                                      );
                  }
                  puRam2013d9b0[(int)puVar17] = 0x2013d9b8;
                  puVar38 = (uint *)*puVar37;
joined_r0x0c94f856:
                  puVar29 = puRam2013d9b4;
                  if (puVar38 != (uint *)0x0) {
                    do {
                      puVar35 = (uint *)puVar38[1];
                      if (puVar36 <= puVar35) {
                        puVar35 = (uint *)((int)puVar35 -
                                          (int)puVar36 * ((uint)puVar35 / (uint)puVar36));
                      }
                      if (puVar35 != puVar17) {
                        if (puRam2013d9b0[(int)puVar35] != 0) goto code_r0x0c94f866;
                        puRam2013d9b0[(int)puVar35] = (uint)puVar37;
                      }
                      puVar6 = (uint *)*puVar38;
                      puVar37 = puVar38;
                      puVar38 = puVar6;
                      puVar29 = puRam2013d9b4;
                      puVar17 = puVar35;
                      if (puVar6 == (uint *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c94f8a0;
                }
                goto LAB_0c94faf2;
              }
            }
            else {
              if (puVar36 == (uint *)0x0) {
                puVar36 = (uint *)0x1;
              }
              puVar37 = (uint *)((int)puVar36 + -1);
              if (((uint)puVar37 & (uint)puVar36) != 0) goto LAB_0c94fac6;
LAB_0c94f7f2:
              bVar52 = (uint *)0x3fffffff < puVar36;
              bVar51 = puVar36 == (uint *)0x40000000;
              if (bVar52) goto LAB_0c94fd6c;
              puVar29 = (uint *)FUN_0c689664((int)puVar36 << 2);
              bVar51 = puRam2013d9b0 != (uint *)0x0;
              puVar37 = puRam2013d9b0;
              puRam2013d9b0 = puVar29;
              if (bVar51) {
LAB_0c94f808:
                FUN_0c688864(puVar37,(int)puRam2013d9b4 << 2);
              }
              pbVar20 = (byte *)0x0;
              puRam2013d9b4 = puVar36;
              *puRam2013d9b0 = 0;
              if (puVar36 != (uint *)0x1) goto LAB_0c94f81e;
              puVar29 = puRam2013d9b4;
              if (puRam2013d9b8 == (uint *)0x0) goto LAB_0c94f8a0;
              puVar17 = (uint *)puRam2013d9b8[1];
LAB_0c94faf2:
              puVar36 = puRam2013d9b8;
              puRam2013d9b0[(uint)puVar17 & (uint)pbVar20] = 0x2013d9b8;
              uVar31 = (uint)puVar17 & (uint)pbVar20;
              puVar29 = (uint *)*puVar36;
              while (puVar37 = puVar29, puVar29 = puRam2013d9b4, puVar37 != (uint *)0x0) {
                uVar16 = puVar37[1] & (uint)pbVar20;
                if (uVar16 != uVar31) {
                  if (puRam2013d9b0[uVar16] == 0) {
                    puRam2013d9b0[uVar16] = (uint)puVar36;
                  }
                  else {
                    *puVar36 = *puVar37;
                    *puVar37 = *(uint *)puRam2013d9b0[uVar16];
                    *(uint **)puRam2013d9b0[uVar16] = puVar37;
                    uVar16 = uVar31;
                    puVar37 = puVar36;
                  }
                }
                uVar31 = uVar16;
                puVar36 = puVar37;
                puVar29 = (uint *)*puVar37;
              }
            }
LAB_0c94f8a0:
            uVar31 = (uint)puVar29 & (uint)((int)puVar29 + -1);
            puVar37 = (uint *)puVar30[1];
            puVar17 = (uint *)((int)puVar29 + -1);
            puVar35 = puRam2013d9b0;
joined_r0x0c94f8b2:
            puRam2013d9b0 = puVar35;
            if (uVar31 != 0) {
              if (puVar29 <= puVar37) {
                puVar37 = (uint *)((int)puVar37 - (int)puVar29 * ((uint)puVar37 / (uint)puVar29));
              }
              puVar21 = (undefined4 *)puVar35[(int)puVar37];
              puVar35 = puVar30;
              goto joined_r0x0c94f8c2;
            }
            puVar37 = (uint *)((uint)puVar37 & (uint)puVar17);
          }
          else {
            puVar17 = (uint *)((int)puRam2013d9b4 + -1);
            uVar31 = (uint)puRam2013d9b4 & (uint)puVar17;
            puStack_11c = puVar17;
            if (uVar31 != 0) {
              puVar35 = puVar37;
              if (puRam2013d9b4 <= puVar37) {
                puVar35 = (uint *)((int)puVar37 -
                                  (int)puRam2013d9b4 * ((uint)puVar37 / (uint)puRam2013d9b4));
              }
              puVar21 = (undefined4 *)puRam2013d9b0[(int)puVar35];
              if (puVar21 == (undefined4 *)0x0) goto LAB_0c94f946;
LAB_0c94efda:
              puVar38 = (uint *)*puVar21;
              if (puVar38 == (uint *)0x0) goto LAB_0c94f946;
              puStack_128 = puVar30;
              puStack_120 = puVar48;
              do {
                puVar48 = (uint *)puVar38[1];
                if (puVar37 != puVar48) {
                  if (uVar31 == 0) {
                    do {
                      puVar17 = puStack_11c;
                      if ((puVar35 != (uint *)((uint)puVar48 & (uint)puStack_11c)) ||
                         (puVar38 = (uint *)*puVar38, puVar38 == (uint *)0x0)) goto LAB_0c94f04c;
                      puVar48 = (uint *)puVar38[1];
                    } while (puVar37 != puVar48);
                  }
                  else {
                    do {
                      if (puVar29 <= puVar48) {
                        puVar17 = (uint *)((uint)puVar48 / (uint)puVar29);
                        puVar48 = (uint *)((int)puVar48 - (int)puVar29 * (int)puVar17);
                      }
                      if ((puVar35 != puVar48) ||
                         (puVar38 = (uint *)*puVar38, puVar38 == (uint *)0x0)) goto LAB_0c94f04c;
                      puVar48 = (uint *)puVar38[1];
                    } while (puVar37 != puVar48);
                  }
                }
                bVar19 = (byte)puVar38[2];
                if ((bVar19 & 1) == 0) {
                  puVar17 = (uint *)(uint)(bVar19 >> 1);
                  if ((int)((uint)(byte)*puVar36 << 0x1f) < 0) goto LAB_0c94f762;
                  if (puVar17 != (uint *)(uint)(byte)((byte)*puVar36 >> 1)) goto LAB_0c94f046;
                  pbVar20 = (byte *)((int)puVar30 + 9);
LAB_0c94f77a:
                  puVar48 = puStack_120;
                  if (puVar17 == (uint *)0x0) goto LAB_0c94f0b4;
                  pbVar20 = pbVar20 + -1;
                  puVar6 = puVar38 + 2;
                  while( true ) {
                    puVar6 = (uint *)((int)puVar6 + 1);
                    pbVar20 = pbVar20 + 1;
                    if (*(byte *)puVar6 != *pbVar20) break;
                    if ((byte *)((int)puVar38 + (int)((int)puVar17 + (8 - (int)puVar6))) ==
                        (byte *)0x0) goto LAB_0c94f0b4;
                  }
                }
                else {
                  puVar17 = (uint *)puVar38[3];
                  if ((int)((uint)(byte)*puVar36 << 0x1f) < 0) {
LAB_0c94f762:
                    if ((uint *)puVar30[3] == puVar17) {
                      pbVar20 = (byte *)puVar30[4];
                      if ((bVar19 & 1) == 0) goto LAB_0c94f77a;
                      uVar16 = puVar38[4];
                      goto LAB_0c94f03c;
                    }
                  }
                  else if (puVar17 == (uint *)(uint)(byte)((byte)*puVar36 >> 1)) {
                    uVar16 = puVar38[4];
                    pbVar20 = (byte *)((int)puVar30 + 9);
LAB_0c94f03c:
                    iVar4 = FUN_0c130b48(uVar16,pbVar20);
                    puVar48 = puStack_120;
                    if (iVar4 == 0) goto LAB_0c94f0b4;
                  }
                }
LAB_0c94f046:
                puVar38 = (uint *)*puVar38;
              } while (puVar38 != (uint *)0x0);
LAB_0c94f04c:
              fVar55 = (float)(uRam2013d9bc + 1);
              fVar54 = (float)puVar29 * fRam2013d9c0;
              puVar30 = puStack_128;
              puVar48 = puStack_120;
              if (fVar55 != fVar54 && fVar55 < fVar54 == (NAN(fVar55) || NAN(fVar54)))
              goto LAB_0c94f96e;
              uVar31 = (uint)puVar29 & (uint)puStack_11c;
              puVar17 = puStack_11c;
              puVar35 = puRam2013d9b0;
              goto joined_r0x0c94f8b2;
            }
            puVar35 = (uint *)((uint)puVar17 & (uint)puVar37);
            puVar21 = (undefined4 *)puRam2013d9b0[(int)puVar35];
            if (puVar21 != (undefined4 *)0x0) goto LAB_0c94efda;
LAB_0c94f946:
            fVar55 = (float)(uRam2013d9bc + 1);
            fVar54 = (float)puRam2013d9b4 * fRam2013d9c0;
            puVar35 = puRam2013d9b0;
            if (fVar55 == fVar54 || fVar55 < fVar54 != (NAN(fVar55) || NAN(fVar54)))
            goto joined_r0x0c94f8b2;
LAB_0c94f96e:
            puVar35 = (uint *)((int)puVar29 * 2);
            if (puVar29 < (uint *)0x3) {
              fVar54 = (float)FPRoundInt(fVar55 / fRam2013d9c0,0x20,1,0);
              puVar29 = (uint *)((uint)(0.0 < fVar54) * (int)fVar54);
              puVar36 = (uint *)((int)puVar35 + 1);
              if ((uint *)((int)puVar35 + 1) < puVar29) {
                puVar36 = puVar29;
              }
              puVar37 = (uint *)((int)puVar36 + -1);
              if (((uint)puVar37 & (uint)puVar36) == 0) goto LAB_0c94f7f2;
LAB_0c94fac6:
              puVar36 = (uint *)FUN_0c14b6ec(puVar36);
              puVar29 = puRam2013d9b4;
LAB_0c94f9a6:
              if (puVar29 < puVar36) goto LAB_0c94f7f2;
              if (puVar36 < puVar29) goto LAB_0c94f9b0;
              goto LAB_0c94f8a0;
            }
            fVar54 = (float)FPRoundInt(fVar55 / fRam2013d9c0,0x20,1,0);
            puVar37 = (uint *)((uint)(0.0 < fVar54) * (int)fVar54);
            if (uVar31 != 0) {
              puVar35 = (uint *)((int)puVar35 + 1);
            }
            puVar36 = puVar35;
            if (puVar35 < puVar37) {
              puVar36 = puVar37;
            }
            if (puVar36 != (uint *)0x1) {
              puVar37 = (uint *)((int)puVar36 + -1);
              if (((uint)puVar37 & (uint)puVar36) != 0) goto LAB_0c94fac6;
              goto LAB_0c94f9a6;
            }
            puVar36 = (uint *)0x2;
LAB_0c94f9b0:
            fVar54 = (float)FPRoundInt((float)uRam2013d9bc / fRam2013d9c0,0x20,1,0);
            puVar35 = (uint *)((uint)(0.0 < fVar54) * (int)fVar54);
            puVar38 = puVar36;
            if (((uint *)0x2 < puVar29) &&
               (puVar37 = (uint *)((int)puVar29 + -1), ((uint)puVar37 & (uint)puVar29) == 0)) {
              if ((uint *)0x1 < puVar35) {
                puVar37 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar35 + -1)));
                puVar35 = (uint *)(1 << ((uint)puVar37 & 0xff));
                if (puVar36 < puVar35) goto LAB_0c94fae2;
                goto LAB_0c94f9f8;
              }
              puVar37 = puVar35;
              if (puVar35 <= puVar36) goto LAB_0c94fb82;
              puVar38 = (uint *)0x1;
LAB_0c94fa00:
              puVar29 = (uint *)FUN_0c689664((int)puVar38 * 4);
              puVar36 = puRam2013d9b0;
              bVar51 = puRam2013d9b0 != (uint *)0x0;
              puRam2013d9b0 = puVar29;
              if (bVar51) {
                FUN_0c688864(puVar36,(int)puRam2013d9b4 << 2);
              }
              pbVar20 = (byte *)0x0;
              puRam2013d9b4 = puVar38;
              *puRam2013d9b0 = 0;
              if (puVar38 == (uint *)0x1) {
                puVar29 = puRam2013d9b4;
                if (puRam2013d9b8 != (uint *)0x0) {
                  puVar36 = (uint *)puRam2013d9b8[1];
LAB_0c94fd0c:
                  puVar37 = puRam2013d9b8;
                  puRam2013d9b0[(uint)puVar36 & (uint)pbVar20] = 0x2013d9b8;
                  uVar31 = (uint)puVar36 & (uint)pbVar20;
                  puVar36 = (uint *)*puVar37;
                  while (puVar17 = puVar36, puVar29 = puRam2013d9b4, puVar17 != (uint *)0x0) {
                    uVar16 = puVar17[1] & (uint)pbVar20;
                    if (uVar16 != uVar31) {
                      if (puRam2013d9b0[uVar16] == 0) {
                        puRam2013d9b0[uVar16] = (uint)puVar37;
                      }
                      else {
                        *puVar37 = *puVar17;
                        *puVar17 = *(uint *)puRam2013d9b0[uVar16];
                        *(uint **)puRam2013d9b0[uVar16] = puVar17;
                        uVar16 = uVar31;
                        puVar17 = puVar37;
                      }
                    }
                    uVar31 = uVar16;
                    puVar37 = puVar17;
                    puVar36 = (uint *)*puVar17;
                  }
                }
              }
              else {
                iVar4 = 4;
                do {
                  pbVar20 = (byte *)((int)puRam2013d9b0 + iVar4);
                  pbVar20[0] = 0;
                  puVar37 = puRam2013d9b8;
                  pbVar20[1] = 0;
                  pbVar20[2] = 0;
                  pbVar20[3] = 0;
                  iVar4 = iVar4 + 4;
                } while ((int)puVar38 * 4 - iVar4 != 0);
                puVar29 = puRam2013d9b4;
                if (puRam2013d9b8 != (uint *)0x0) {
                  pbVar20 = (byte *)((int)puVar38 + -1);
                  puVar36 = (uint *)puRam2013d9b8[1];
                  if (((uint)pbVar20 & (uint)puVar38) == 0) goto LAB_0c94fd0c;
                  if (puVar38 <= puVar36) {
                    puVar36 = (uint *)((int)puVar36 - (int)puVar38 * ((uint)puVar36 / (uint)puVar38)
                                      );
                  }
                  puRam2013d9b0[(int)puVar36] = 0x2013d9b8;
                  puVar29 = (uint *)*puVar37;
                  while (puVar17 = puVar29, puVar29 = puRam2013d9b4, puVar17 != (uint *)0x0) {
                    puVar35 = (uint *)puVar17[1];
                    if (puVar38 <= puVar35) {
                      puVar35 = (uint *)((int)puVar35 -
                                        (int)puVar38 * ((uint)puVar35 / (uint)puVar38));
                    }
                    if (puVar35 != puVar36) {
                      if (puRam2013d9b0[(int)puVar35] == 0) {
                        puRam2013d9b0[(int)puVar35] = (uint)puVar37;
                      }
                      else {
                        *puVar37 = *puVar17;
                        *puVar17 = *(uint *)puRam2013d9b0[(int)puVar35];
                        *(uint **)puRam2013d9b0[(int)puVar35] = puVar17;
                        puVar17 = puVar37;
                        puVar35 = puVar36;
                      }
                    }
                    puVar36 = puVar35;
                    puVar37 = puVar17;
                    puVar29 = (uint *)*puVar17;
                  }
                }
              }
              goto LAB_0c94f8a0;
            }
            puVar35 = (uint *)FUN_0c14b6ec(puVar35);
            if (puVar36 < puVar35) {
LAB_0c94fae2:
              bVar51 = puVar29 <= puVar35;
              puVar38 = puVar35;
              puVar29 = puRam2013d9b4;
              if (bVar51) goto LAB_0c94f8a0;
LAB_0c94f9f8:
              bVar52 = (uint *)0x3fffffff < puVar38;
              bVar51 = puVar38 == (uint *)0x40000000;
              if (bVar52) goto LAB_0c94fd6c;
              goto LAB_0c94fa00;
            }
LAB_0c94fb82:
            puVar29 = puRam2013d9b0;
            if (puVar36 != (uint *)0x0) goto LAB_0c94f9f8;
            bVar51 = puRam2013d9b0 != (uint *)0x0;
            puVar35 = puRam2013d9b0;
            puRam2013d9b0 = puVar36;
            if (bVar51) {
              FUN_0c688864(puVar29,(int)puRam2013d9b4 << 2);
              puVar35 = puRam2013d9b0;
            }
            puVar17 = (uint *)0xffffffff;
            puVar37 = (uint *)puVar30[1];
            puVar29 = (uint *)0x0;
            puRam2013d9b4 = puVar36;
          }
          uVar31 = 0;
          puVar21 = (undefined4 *)puVar35[(int)puVar37];
          puVar35 = puVar30;
joined_r0x0c94f8c2:
          if (puVar21 == (undefined4 *)0x0) {
            *puVar35 = (uint)puRam2013d9b8;
            puRam2013d9b8 = puVar35;
            puRam2013d9b0[(int)puVar37] = 0x2013d9b8;
            puVar36 = puRam2013d9b0;
            if (*puVar35 != 0) {
              puVar30 = *(uint **)(*puVar35 + 4);
              if (uVar31 == 0) {
                puVar30 = (uint *)((uint)puVar30 & (uint)puVar17);
              }
              else if (puVar29 <= puVar30) {
                puVar30 = (uint *)((int)puVar30 - (int)puVar29 * ((uint)puVar30 / (uint)puVar29));
              }
              puRam2013d9b0[(int)puVar30] = (uint)puVar35;
              puVar17 = puVar36;
            }
          }
          else {
            puVar17 = (uint *)*puVar21;
            *puVar35 = (uint)puVar17;
            *puVar21 = puVar35;
          }
          uRam2013d9bc = uRam2013d9bc + 1;
LAB_0c94f0b4:
          puVar30 = puVar35;
          if (puVar48 == (uint *)0x0) goto LAB_0c94f2a0;
          puVar17 = (uint *)(uint)(byte)puVar48[2];
          puVar36 = (uint *)*puVar48;
          if ((int)puVar17 << 0x1f < 0) goto LAB_0c94f0e8;
          do {
            FUN_0c688864(puVar48,0x1c);
            puVar48 = puVar36;
            while( true ) {
              if (puVar48 == (uint *)0x0) goto LAB_0c94f2a0;
              puVar17 = (uint *)(uint)(byte)puVar48[2];
              puVar36 = (uint *)*puVar48;
              if (-1 < (int)puVar17 << 0x1f) break;
LAB_0c94f0e8:
              FUN_0c688864(puVar48[4],puVar48[2] & 0xfffffffe);
              FUN_0c688864(puVar48,0x1c);
              puVar48 = puVar36;
            }
          } while( true );
        }
      }
      puVar29 = puRam2013d9b4;
      puStack_124 = (uint *)auStack_10c;
      uVar31 = 0x11;
      puVar36 = puStack_104;
      do {
        puVar30 = puVar36 + 1;
        uVar31 = uVar31 * 0x5bd1e995 ^
                 (*puVar36 * 0x5bd1e995 ^ *puVar36 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
        puVar36 = puVar30;
      } while (puVar30 != puStack_104 + 4);
      uVar31 = ((byte)puStack_104[4] ^ uVar31) * 0x5bd1e995;
      puVar30 = (uint *)0x11;
      puVar17 = (uint *)0x5bd1e995;
      uVar31 = (uVar31 ^ uVar31 >> 0xd) * 0x5bd1e995;
      puVar36 = (uint *)(uVar31 ^ uVar31 >> 0xf);
      puVar37 = puStack_128;
      if (puRam2013d9b4 == (uint *)0x0) {
        puStack_11c = puRam2013d9b4;
      }
      else {
        pbVar20 = (byte *)((int)puRam2013d9b4 + -1);
        puStack_120 = (uint *)((uint)puRam2013d9b4 & (uint)pbVar20);
        if (puStack_120 == (uint *)0x0) {
          puVar48 = (uint *)((uint)puVar36 & (uint)pbVar20);
        }
        else {
          puVar48 = puVar36;
          if (puRam2013d9b4 <= puVar36) {
            puVar48 = (uint *)((int)puVar36 -
                              (int)puRam2013d9b4 * ((uint)puVar36 / (uint)puRam2013d9b4));
          }
        }
        puStack_11c = (uint *)((int)puVar48 << 2);
        puVar17 = puStack_11c;
        if ((int *)puRam2013d9b0[(int)puVar48] != (int *)0x0) {
          puStack_128 = puStack_104;
          for (piVar39 = *(int **)puRam2013d9b0[(int)puVar48]; piVar39 != (int *)0x0;
              piVar39 = (int *)*piVar39) {
            puVar38 = (uint *)piVar39[1];
            if (puVar36 == puVar38) {
LAB_0c94f1f0:
              uVar31 = (uint)*(byte *)(piVar39 + 2);
              pbVar11 = (byte *)(piVar39 + 2);
              puVar17 = (uint *)(uVar31 << 0x1f);
              if ((int)puVar17 < 0) goto LAB_0c94f1fc;
LAB_0c94f338:
              if (uVar31 >> 1 == 0x11) {
                pbVar9 = (byte *)((int)puStack_128 + -1);
                pbVar5 = pbVar11;
                while( true ) {
                  pbVar5 = pbVar5 + 1;
                  pbVar9 = pbVar9 + 1;
                  puVar17 = (uint *)(uint)*pbVar9;
                  if ((uint *)(uint)*pbVar5 != puVar17) break;
                  puVar17 = (uint *)(pbVar11 + -(int)pbVar5);
                  if ((byte *)((int)puVar17 + (uVar31 >> 1)) == (byte *)0x0) goto LAB_0c94f2a0;
                }
              }
            }
            else {
              puVar17 = puStack_120;
              puVar37 = puStack_128;
              if (puStack_120 != (uint *)0x0) {
                do {
                  if (puVar29 <= puVar38) {
                    puVar17 = (uint *)((uint)puVar38 / (uint)puVar29);
                    puVar38 = (uint *)((int)puVar38 - (int)puVar29 * (int)puVar17);
                  }
                  if ((puVar48 != puVar38) || (piVar39 = (int *)*piVar39, piVar39 == (int *)0x0))
                  goto LAB_0c94f21a;
                  puVar38 = (uint *)piVar39[1];
                } while (puVar36 != puVar38);
                goto LAB_0c94f1f0;
              }
              do {
                if ((puVar48 != (uint *)((uint)pbVar20 & (uint)puVar38)) ||
                   (piVar39 = (int *)*piVar39, piVar39 == (int *)0x0)) goto LAB_0c94f21a;
                puVar38 = (uint *)piVar39[1];
              } while (puVar36 != puVar38);
              uVar31 = (uint)*(byte *)(piVar39 + 2);
              pbVar11 = (byte *)(piVar39 + 2);
              puVar17 = (uint *)(uVar31 << 0x1f);
              if (-1 < (int)puVar17) goto LAB_0c94f338;
LAB_0c94f1fc:
              if ((*(int *)(pbVar11 + 4) == 0x11) &&
                 (puVar17 = puVar30, iVar4 = FUN_0c130b48(*(undefined4 *)(pbVar11 + 8),puStack_128),
                 iVar4 == 0)) goto LAB_0c94f2a0;
            }
            puVar37 = puStack_128;
          }
        }
      }
LAB_0c94f21a:
      puStack_128 = puVar37;
      puVar30 = (uint *)FUN_0c689664(0x1c);
      puVar38 = puVar30 + 2;
      if (puVar38 != (uint *)0x0) {
        if (((uint)auStack_10c & 1) == 0) {
          uVar31 = puStack_124[1];
          uVar16 = puStack_124[2];
          *puVar38 = *puStack_124;
          puVar30[3] = uVar31;
          puVar30[4] = uVar16;
        }
        else {
          uVar31 = puStack_124[1];
          uVar16 = puStack_124[2];
          if (uVar31 < 0xb) {
            *(byte *)(puVar30 + 2) = (byte)(uVar31 << 1);
            pbVar20 = (byte *)((int)puVar30 + 9);
          }
          else {
            bVar52 = 0xffffffee < uVar31;
            bVar51 = uVar31 == 0xffffffef;
            puVar37 = puStack_124;
            if (0xffffffef < uVar31) goto LAB_0c94fd6c;
            puStack_120 = (uint *)(uVar31 + 0x10 & 0xfffffff0);
            pbVar20 = (byte *)FUN_0c689664(puStack_120);
            puVar30[4] = (uint)pbVar20;
            puVar30[2] = (uint)puStack_120 | 1;
            puVar30[3] = uVar31;
          }
          func_0x0ca00680(pbVar20,uVar16,uVar31 + 1);
        }
        puVar30[5] = (uint)puStack_100;
        puVar30[6] = uStack_fc;
      }
      fVar54 = fRam2013d9c0;
      fVar56 = (float)(uRam2013d9bc + 1);
      fVar55 = (float)puVar29 * fRam2013d9c0;
      puVar17 = (uint *)0x0;
      puVar30[1] = (uint)puVar36;
      *puVar30 = 0;
      if (fVar56 == fVar55 || fVar56 < fVar55 != (NAN(fVar56) || NAN(fVar55))) {
        puVar37 = puRam2013d9b0;
        if (puVar29 != (uint *)0x0) goto LAB_0c94f288;
        puVar37 = (uint *)0x1;
      }
      else {
        puVar37 = (uint *)((int)puVar29 * 2);
        if (puVar29 < (uint *)0x3) {
          puVar37 = (uint *)((int)puVar37 + 1);
        }
        else if (((uint)((int)puVar29 + -1) & (uint)puVar29) != 0) {
          puVar37 = (uint *)((int)puVar37 + 1);
        }
      }
      fVar54 = (float)FPRoundInt(fVar56 / fVar54,0x20,1,0);
      puVar38 = (uint *)((uint)(0.0 < fVar54) * (int)fVar54);
      if (puVar38 < puVar37) {
        puVar38 = puVar37;
      }
      if (puVar38 == (uint *)0x1) {
        if ((uint *)0x1 < puRam2013d9b4) {
          puVar38 = (uint *)0x2;
          puVar37 = (uint *)0x1;
          goto LAB_0c94f4fe;
        }
        puVar29 = (uint *)FUN_0c689664(8);
        if (puRam2013d9b0 != (uint *)0x0) {
          puVar38 = (uint *)0x2;
          puVar37 = puRam2013d9b0;
          puRam2013d9b0 = puVar29;
          goto LAB_0c94f3ec;
        }
        puRam2013d9b0 = puVar29;
        *puVar29 = 0;
        puVar38 = (uint *)0x2;
        puRam2013d9b4 = (uint *)0x2;
LAB_0c94f402:
        iVar4 = 4;
        do {
          pbVar20 = (byte *)((int)puRam2013d9b0 + iVar4);
          pbVar20[0] = 0;
          puVar29 = puRam2013d9b8;
          pbVar20[1] = 0;
          pbVar20[2] = 0;
          pbVar20[3] = 0;
          iVar4 = iVar4 + 4;
        } while (iVar4 != (int)puVar38 * 4);
        if (puRam2013d9b8 == (uint *)0x0) goto LAB_0c94f48e;
        pbVar20 = (byte *)((int)puVar38 + -1);
        puVar37 = (uint *)puRam2013d9b8[1];
        if (((uint)pbVar20 & (uint)puVar38) != 0) {
          if (puVar38 <= puVar37) {
            puVar37 = (uint *)((int)puVar37 - (int)puVar38 * ((uint)puVar37 / (uint)puVar38));
          }
          puRam2013d9b0[(int)puVar37] = 0x2013d9b8;
          puVar17 = (uint *)*puVar29;
joined_r0x0c94f43e:
          if (puVar17 != (uint *)0x0) {
            do {
              puVar48 = (uint *)puVar17[1];
              if (puVar38 <= puVar48) {
                puVar48 = (uint *)((int)puVar48 - (int)puVar38 * ((uint)puVar48 / (uint)puVar38));
              }
              if (puVar48 != puVar37) {
                if (puRam2013d9b0[(int)puVar48] != 0) goto code_r0x0c94f454;
                puRam2013d9b0[(int)puVar48] = (uint)puVar29;
              }
              puVar35 = (uint *)*puVar17;
              puVar37 = puVar48;
              puVar29 = puVar17;
              puVar17 = puVar35;
              if (puVar35 == (uint *)0x0) break;
            } while( true );
          }
          goto LAB_0c94f48e;
        }
      }
      else {
        puVar37 = (uint *)((int)puVar38 + -1);
        if (((uint)puVar37 & (uint)puVar38) != 0) {
          puVar38 = (uint *)FUN_0c14b6ec(puVar38);
        }
        if (puVar38 <= puRam2013d9b4) {
LAB_0c94f4fe:
          puVar29 = puRam2013d9b4;
          if (puRam2013d9b4 <= puVar38) goto LAB_0c94f492;
          fVar54 = (float)FPRoundInt((float)uRam2013d9bc / fRam2013d9c0,0x20,1,0);
          puVar35 = (uint *)((uint)(0.0 < fVar54) * (int)fVar54);
          puVar48 = puVar38;
          if ((puRam2013d9b4 < (uint *)0x3) ||
             (puVar37 = (uint *)((int)puRam2013d9b4 + -1),
             ((uint)puVar37 & (uint)puRam2013d9b4) != 0)) {
            puVar35 = (uint *)FUN_0c14b6ec();
            if (puVar38 < puVar35) {
LAB_0c94f614:
              puVar48 = puVar35;
              if (puVar29 <= puVar35) goto LAB_0c94f48e;
            }
            else {
LAB_0c94f740:
              puVar29 = puRam2013d9b0;
              if (puVar38 == (uint *)0x0) {
                bVar51 = puRam2013d9b0 != (uint *)0x0;
                puVar37 = puRam2013d9b0;
                puRam2013d9b0 = puVar38;
                if (bVar51) {
                  FUN_0c688864(puVar29,(int)puRam2013d9b4 << 2);
                  puVar37 = puRam2013d9b0;
                }
                puStack_11c = (uint *)((int)puVar36 << 2);
                puVar29 = (uint *)0x0;
                puRam2013d9b4 = puVar38;
                goto LAB_0c94f288;
              }
            }
LAB_0c94f54c:
            bVar52 = (uint *)0x3fffffff < puVar48;
            bVar51 = puVar48 == (uint *)0x40000000;
            if (bVar52) goto LAB_0c94fd6c;
          }
          else {
            if ((uint *)0x1 < puVar35) {
              puVar37 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar35 + -1)));
              puVar35 = (uint *)(1 << ((uint)puVar37 & 0xff));
              if (puVar38 < puVar35) goto LAB_0c94f614;
              goto LAB_0c94f54c;
            }
            if (puVar35 <= puVar38) goto LAB_0c94f740;
            puVar48 = (uint *)0x1;
          }
          puVar37 = (uint *)FUN_0c689664((int)puVar48 * 4);
          puVar29 = puRam2013d9b0;
          bVar51 = puRam2013d9b0 != (uint *)0x0;
          puRam2013d9b0 = puVar37;
          if (bVar51) {
            FUN_0c688864(puVar29,(int)puRam2013d9b4 << 2);
          }
          puVar17 = (uint *)0x0;
          puRam2013d9b4 = puVar48;
          *puRam2013d9b0 = 0;
          if (puVar48 == (uint *)0x1) {
            if (puRam2013d9b8 != (uint *)0x0) {
              puVar29 = (uint *)puRam2013d9b8[1];
              goto LAB_0c94fc96;
            }
          }
          else {
            iVar4 = 4;
            do {
              pbVar20 = (byte *)((int)puRam2013d9b0 + iVar4);
              pbVar20[0] = 0;
              puVar37 = puRam2013d9b8;
              pbVar20[1] = 0;
              pbVar20[2] = 0;
              pbVar20[3] = 0;
              iVar4 = iVar4 + 4;
            } while ((int)puVar48 * 4 != iVar4);
            if (puRam2013d9b8 != (uint *)0x0) {
              puVar17 = (uint *)((int)puVar48 + -1);
              puVar29 = (uint *)puRam2013d9b8[1];
              if (((uint)puVar17 & (uint)puVar48) != 0) {
                if (puVar48 <= puVar29) {
                  puVar29 = (uint *)((int)puVar29 - (int)puVar48 * ((uint)puVar29 / (uint)puVar48));
                }
                puRam2013d9b0[(int)puVar29] = 0x2013d9b8;
                puVar17 = (uint *)*puVar37;
joined_r0x0c94f5be:
                if (puVar17 != (uint *)0x0) {
                  do {
                    puVar38 = (uint *)puVar17[1];
                    if (puVar48 <= puVar38) {
                      puVar38 = (uint *)((int)puVar38 -
                                        (int)puVar48 * ((uint)puVar38 / (uint)puVar48));
                    }
                    if (puVar38 != puVar29) {
                      if (puRam2013d9b0[(int)puVar38] != 0) goto code_r0x0c94f5ce;
                      puRam2013d9b0[(int)puVar38] = (uint)puVar37;
                    }
                    puVar35 = (uint *)*puVar17;
                    puVar29 = puVar38;
                    puVar37 = puVar17;
                    puVar17 = puVar35;
                    if (puVar35 == (uint *)0x0) break;
                  } while( true );
                }
                goto LAB_0c94f48e;
              }
LAB_0c94fc96:
              puVar48 = puRam2013d9b8;
              puRam2013d9b0[(int)((uint)puVar29 & (uint)puVar17)] = 0x2013d9b8;
              puVar29 = (uint *)((uint)puVar29 & (uint)puVar17);
              puVar37 = (uint *)*puVar48;
              goto joined_r0x0c94fca8;
            }
          }
          goto LAB_0c94f48e;
        }
        bVar52 = (uint *)0x3fffffff < puVar38;
        bVar51 = puVar38 == (uint *)0x40000000;
        if (bVar52) goto LAB_0c94fd6c;
        puVar29 = (uint *)FUN_0c689664((int)puVar38 << 2);
        bVar51 = puRam2013d9b0 != (uint *)0x0;
        puVar37 = puRam2013d9b0;
        puRam2013d9b0 = puVar29;
        if (bVar51) {
LAB_0c94f3ec:
          FUN_0c688864(puVar37,(int)puRam2013d9b4 << 2);
        }
        pbVar20 = (byte *)0x0;
        puRam2013d9b4 = puVar38;
        *puRam2013d9b0 = 0;
        if (puVar38 != (uint *)0x1) goto LAB_0c94f402;
        if (puRam2013d9b8 == (uint *)0x0) goto LAB_0c94f48e;
        puVar37 = (uint *)puRam2013d9b8[1];
      }
      puVar29 = puRam2013d9b8;
      puRam2013d9b0[(uint)puVar37 & (uint)pbVar20] = 0x2013d9b8;
      uVar31 = (uint)puVar37 & (uint)pbVar20;
      puVar37 = (uint *)*puVar29;
      while (puVar17 = puVar37, puVar17 != (uint *)0x0) {
        uVar16 = puVar17[1] & (uint)pbVar20;
        if (uVar16 != uVar31) {
          if (puRam2013d9b0[uVar16] == 0) {
            puRam2013d9b0[uVar16] = (uint)puVar29;
          }
          else {
            *puVar29 = *puVar17;
            *puVar17 = *(uint *)puRam2013d9b0[uVar16];
            *(uint **)puRam2013d9b0[uVar16] = puVar17;
            uVar16 = uVar31;
            puVar17 = puVar29;
          }
        }
        uVar31 = uVar16;
        puVar29 = puVar17;
        puVar37 = (uint *)*puVar17;
      }
LAB_0c94f48e:
      do {
        puVar29 = (uint *)piVar12[1];
LAB_0c94f492:
        puVar37 = (uint *)*piVar12;
        if (((uint)((int)puVar29 + -1) & (uint)puVar29) == 0) {
          puVar36 = (uint *)((uint)puVar36 & (uint)((int)puVar29 + -1));
LAB_0c94f4ea:
          puStack_11c = (uint *)((int)puVar36 << 2);
LAB_0c94f288:
          puVar21 = *(undefined4 **)((int)puVar37 + (int)puStack_11c);
          if (puVar21 == (undefined4 *)0x0) goto LAB_0c94f4b6;
LAB_0c94f290:
          puVar17 = (uint *)*puVar21;
          *puVar30 = (uint)puVar17;
          *puVar21 = puVar30;
        }
        else {
          if (puVar36 < puVar29) goto LAB_0c94f4ea;
          iVar4 = (int)puVar36 - (int)puVar29 * ((uint)puVar36 / (uint)puVar29);
          puStack_11c = (uint *)(iVar4 * 4);
          puVar21 = (undefined4 *)puVar37[iVar4];
          if (puVar21 != (undefined4 *)0x0) goto LAB_0c94f290;
LAB_0c94f4b6:
          *puVar30 = piVar12[2];
          piVar12[2] = (int)puVar30;
          pbVar20 = (byte *)((int)puVar37 + (int)puStack_11c);
          pbVar20[0] = 0xb8;
          pbVar20[1] = 0xd9;
          pbVar20[2] = 0x13;
          pbVar20[3] = 0x20;
          puVar17 = puStack_11c;
          if (*puVar30 != 0) {
            puVar36 = *(uint **)(*puVar30 + 4);
            if (((uint)puVar29 & (uint)((int)puVar29 + -1)) == 0) {
              puVar36 = (uint *)((uint)puVar36 & (uint)((int)puVar29 + -1));
            }
            else if (puVar29 <= puVar36) {
              puVar36 = (uint *)((int)puVar36 - (int)puVar29 * ((uint)puVar36 / (uint)puVar29));
            }
            puVar17 = (uint *)*piVar12;
            puVar17[(int)puVar36] = (uint)puVar30;
          }
        }
        piVar12[3] = piVar12[3] + 1;
LAB_0c94f2a0:
        if ((int)auStack_10c << 0x1f < 0) {
          FUN_0c688864(puStack_104,(uint)auStack_10c & 0xfffffffe);
        }
        piVar39 = piRam2013d9ac;
        puVar29 = puRam2013d9a8;
        puVar36 = (uint *)0x2013d9a4;
        if (-1 < (int)(uRam2013d9a4 & 0xff) << 0x1f) {
          auStack_118 = (undefined1  [4])uRam2013d9a4;
          puStack_114 = puRam2013d9a8;
          piStack_110 = piRam2013d9ac;
LAB_0c94f2be:
          auStack_10c = (undefined1  [4])0x0;
          puStack_108 = (uint *)0x0;
          puStack_104 = (uint *)0x0;
          puStack_100 = (undefined *)0x0;
          uStack_fc = 0x3f800000;
          uVar50 = FUN_0c8cb898();
          FUN_0c94d5fc(auStack_118,puStack_124,uVar50);
          if ((int)auStack_118 << 0x1f < 0) {
            FUN_0c688864(piStack_110,(uint)auStack_118 & 0xfffffffe);
          }
          piVar12 = piRam2013d9ac;
          puVar29 = puRam2013d9a8;
          puVar17 = (uint *)((int)(uRam2013d9a4 & 0xff) << 0x1f);
          if (-1 < (int)puVar17) {
            *puStack_124 = uRam2013d9a4;
            puStack_124[1] = (uint)puRam2013d9a8;
            puStack_124[2] = (uint)piRam2013d9ac;
            goto LAB_0c94f2f6;
          }
          if (puRam2013d9a8 < (uint *)0xb) {
            auStack_10c[0] = (char)((int)puRam2013d9a8 << 1);
            puVar36 = (uint *)(auStack_10c + 1);
          }
          else {
            bVar52 = (uint *)0xffffffee < puRam2013d9a8;
            bVar51 = puRam2013d9a8 == (uint *)0xffffffef;
            puVar37 = (uint *)(uRam2013d9a4 & 0xff);
            puVar38 = puRam2013d9a8;
            if ((uint *)0xffffffef < puRam2013d9a8) goto LAB_0c94fd6c;
            puVar30 = puRam2013d9a8 + 4;
            puVar36 = (uint *)FUN_0c689664((uint)puVar30 & 0xfffffff0);
            auStack_10c = (undefined1  [4])((uint)puVar30 & 0xfffffff0 | 1);
            puStack_108 = puVar29;
            puStack_104 = puVar36;
          }
          func_0x0ca00680(puVar36,piVar12,(byte *)((int)puVar29 + 1));
LAB_0c94f2f6:
          uVar50 = FUN_0c8cb8ac();
          FUN_0c94e1c0(puStack_124,0x2013d9b0,uVar50);
          if (-1 < (int)auStack_10c << 0x1f) {
            return;
          }
          FUN_0c688864(puStack_104,(uint)auStack_10c & 0xfffffffe);
          return;
        }
        if (puRam2013d9a8 < (uint *)0xb) {
          auStack_118[0] = (char)((int)puRam2013d9a8 << 1);
          piVar12 = (int *)(auStack_118 + 1);
LAB_0c94fc1e:
          func_0x0ca00680(piVar12,piVar39,(byte *)((int)puVar29 + 1));
          goto LAB_0c94f2be;
        }
        bVar52 = (uint *)0xffffffee < puRam2013d9a8;
        bVar51 = puRam2013d9a8 == (uint *)0xffffffef;
        puVar37 = (uint *)(uRam2013d9a4 & 0xff);
        puVar38 = puRam2013d9a8;
        if (puRam2013d9a8 < (uint *)0xfffffff0) {
          puVar37 = puRam2013d9a8 + 4;
          piVar12 = (int *)FUN_0c689664((uint)puVar37 & 0xfffffff0);
          auStack_118 = (undefined1  [4])((uint)puVar37 & 0xfffffff0 | 1);
          puStack_114 = puVar29;
          piStack_110 = piVar12;
          goto LAB_0c94fc1e;
        }
LAB_0c94fd6c:
        puVar35 = (uint *)0xc94fd71;
        heapcheck();
        uStack_13c = uRam00000023;
        iStack_140 = iRam0000001f;
        piStack_144 = piRam0000001b;
        uVar31 = uRam00000017;
        iVar4 = iRam00000013;
        if (bVar52 && !bVar51) {
          uRam00000023 = 0x3f800000;
          iRam00000013 = 0;
          iRam0000001f = 0;
          uRam00000017 = 0;
          piRam0000001b = (int *)0x0;
          if (iStack_140 != 0) {
            uVar16 = piStack_144[1];
            if ((uVar31 & uVar31 - 1) == 0) {
              uVar16 = uVar16 & uVar31 - 1;
            }
            else if (uVar31 <= uVar16) {
              uVar16 = uVar16 - uVar31 * (uVar16 / uVar31);
            }
            *(int ***)(iVar4 + uVar16 * 4) = &piStack_144;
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
          puStack_138 = puVar36;
          puStack_134 = puVar38;
          puStack_130 = (undefined1 *)&puStack_128;
          puStack_12c = puVar35;
          if (piStack_144 != (int *)0x0) {
            bVar19 = *(byte *)(piStack_144 + 2);
            piVar39 = (int *)*piStack_144;
            piVar12 = piStack_144;
            puStack_130 = (undefined1 *)&puStack_128;
            while( true ) {
              piVar1 = piVar39;
              if ((int)((uint)bVar19 << 0x1f) < 0) {
                FUN_0c688864(piVar12[4],piVar12[2] & 0xfffffffe);
                FUN_0c688864(piVar12,0x1c);
              }
              else {
                FUN_0c688864(piVar12,0x1c);
              }
              if (piVar1 == (int *)0x0) break;
              bVar19 = *(byte *)(piVar1 + 2);
              piVar39 = (int *)*piVar1;
              piVar12 = piVar1;
            }
          }
          if (iVar4 != 0) {
            FUN_0c688864(iVar4,uVar31 << 2);
          }
          return;
        }
        while( true ) {
          puVar36 = puVar35;
          puVar29 = puVar37;
          puVar37 = (uint *)*puVar38;
          puVar48 = puVar38;
joined_r0x0c94fca8:
          puVar38 = puVar37;
          if (puVar38 == (uint *)0x0) break;
          puVar37 = (uint *)(puVar38[1] & (uint)puVar17);
          puVar35 = puVar36;
          if (puVar37 != puVar29) {
            if (*(int *)(*piVar12 + (int)puVar37 * 4) == 0) {
              *(uint **)(*piVar12 + (int)puVar37 * 4) = puVar48;
            }
            else {
              *puVar48 = *puVar38;
              *puVar38 = **(uint **)(*piVar12 + (int)puVar37 * 4);
              **(undefined4 **)(*piVar12 + (int)puVar37 * 4) = puVar38;
              puVar37 = puVar29;
              puVar38 = puVar48;
            }
          }
        }
      } while( true );
    }
    auStack_a8 = *(undefined1 (*) [4])pbVar20;
    pppppppbStack_a4 = *(byte ********)(pbVar20 + 4);
    pppppppbStack_a0 = *(byte ********)(pbVar20 + 8);
    pppppppbVar26 = pppppppbVar7;
LAB_0c94e31a:
    ppppppbStack_94 = ppppppbStack_ac;
    pppppppbStack_98 = pppppppbStack_b0;
    if (ppppppbStack_ac == (byte ******)0x0) {
      pppppppbStack_9c = (byte *******)&pppppppbStack_98;
      if (((uint)auStack_a8 & 1) == 0) goto LAB_0c94e9c0;
LAB_0c94e346:
      pppppppbStack_bc = pppppppbStack_a0;
      pppppppbVar45 = pppppppbStack_a4;
    }
    else {
      pppppppbStack_b0[2] = (byte ******)&pppppppbStack_98;
      pppppppbStack_b0 = (byte *******)0x0;
      ppppppbStack_ac = (byte ******)0x0;
      pppppppbStack_b4 = pppppppbVar7;
      pppppppbStack_9c = pppppppbVar26;
      if (((uint)auStack_a8 & 1) != 0) goto LAB_0c94e346;
LAB_0c94e9c0:
      pppppppbStack_bc = (byte *******)(auStack_a8 + 1);
      pppppppbVar45 = (byte *******)((uint)auStack_a8 >> 1 & 0x7f);
    }
    pppppppbStack_d0 = (byte *******)&pppppppbStack_98;
    pppppppbVar7 = pppppppbVar45;
    pppppppbVar40 = pppppppbVar45;
    pppppppbVar47 = pppppppbStack_bc;
    if ((byte *******)0x3 < pppppppbVar45) {
      pppppppbVar47 =
           (byte *******)((int)pppppppbStack_bc + ((uint)(pppppppbVar45 + -1) & 0xfffffffc) + 4);
      pppppppbVar7 = pppppppbStack_bc;
      do {
        pppppppbVar26 = pppppppbVar7 + 1;
        pppppppbVar40 =
             (byte *******)
             (((int)*pppppppbVar7 * 0x5bd1e995 ^ (uint)((int)*pppppppbVar7 * 0x5bd1e995) >> 0x18) *
              0x5bd1e995 ^ (int)pppppppbVar40 * 0x5bd1e995);
        pppppppbVar7 = pppppppbVar26;
      } while (pppppppbVar26 != pppppppbVar47);
      pppppppbVar7 = (byte *******)((uint)pppppppbVar45 & 3);
    }
    if (pppppppbVar7 == (byte *******)0x2) {
LAB_0c94ea0c:
      pppppppbVar40 =
           (byte *******)((uint)pppppppbVar40 ^ (uint)*(byte *)((int)pppppppbVar47 + 1) << 8);
LAB_0c94e39a:
      pppppppbVar40 =
           (byte *******)(((uint)*(byte *)pppppppbVar47 ^ (uint)pppppppbVar40) * 0x5bd1e995);
    }
    else {
      if (pppppppbVar7 == (byte *******)0x3) {
        pppppppbVar40 =
             (byte *******)((uint)pppppppbVar40 ^ (uint)*(byte *)((int)pppppppbVar47 + 2) << 0x10);
        goto LAB_0c94ea0c;
      }
      if (pppppppbVar7 == (byte *******)0x1) goto LAB_0c94e39a;
    }
    pppppppbVar47 = (byte *******)pppppppbVar10[1];
    uVar31 = ((uint)pppppppbVar40 ^ (uint)pppppppbVar40 >> 0xd) * 0x5bd1e995;
    pppppppbVar7 = (byte *******)(uVar31 ^ uVar31 >> 0xf);
    if (pppppppbVar47 == (byte *******)0x0) {
      pppppppbStack_c8 = (byte *******)0x0;
    }
    else {
      pbVar11 = (byte *)((int)pppppppbVar47 + -1);
      pppppppbStack_cc = (byte *******)((uint)pppppppbVar47 & (uint)pbVar11);
      if (pppppppbStack_cc == (byte *******)0x0) {
        pppppppbVar44 = (byte *******)((uint)pppppppbVar7 & (uint)pbVar11);
      }
      else {
        pppppppbVar44 = pppppppbVar7;
        if (pppppppbVar47 <= pppppppbVar7) {
          pppppppbVar44 =
               (byte *******)
               ((int)pppppppbVar7 - (int)pppppppbVar47 * ((uint)pppppppbVar7 / (uint)pppppppbVar47))
          ;
        }
      }
      pppppppbStack_c8 = (byte *******)((int)pppppppbVar44 << 2);
      if ((*pppppppbVar10)[(int)pppppppbVar44] != (byte *****)0x0) {
        ppppbVar41 = *(*pppppppbVar10)[(int)pppppppbVar44];
        for (; ppppbVar41 != (byte ****)0x0; ppppbVar41 = (byte ****)*ppppbVar41) {
          pppppppbVar40 = (byte *******)ppppbVar41[1];
          pppppppbStack_c4 = pppppppbVar10;
          if (pppppppbVar7 == pppppppbVar40) {
LAB_0c94e410:
            uVar31 = (uint)*(byte *)(ppppbVar41 + 2);
            ppppbVar42 = ppppbVar41 + 2;
            if ((int)(uVar31 << 0x1f) < 0) goto LAB_0c94e41c;
LAB_0c94e978:
            if (pppppppbVar45 == (byte *******)(uVar31 >> 1)) {
              if (pppppppbVar45 == (byte *******)0x0) goto LAB_0c94e4d4;
              pbVar5 = (byte *)((int)pppppppbStack_bc + -1);
              ppppbVar27 = ppppbVar42;
              while( true ) {
                ppppbVar27 = (byte ****)((int)ppppbVar27 + 1);
                pbVar5 = pbVar5 + 1;
                if (*(byte *)ppppbVar27 != *pbVar5) break;
                if ((byte *)((int)ppppbVar42 + ((uVar31 >> 1) - (int)ppppbVar27)) == (byte *)0x0)
                goto LAB_0c94e4d4;
              }
            }
          }
          else {
            if (pppppppbStack_cc != (byte *******)0x0) {
              do {
                if (pppppppbVar47 <= pppppppbVar40) {
                  pppppppbVar40 =
                       (byte *******)
                       ((int)pppppppbVar40 -
                       (int)pppppppbVar47 * ((uint)pppppppbVar40 / (uint)pppppppbVar47));
                }
                if ((pppppppbVar44 != pppppppbVar40) ||
                   (ppppbVar41 = (byte ****)*ppppbVar41, ppppbVar41 == (byte ****)0x0))
                goto LAB_0c94e43e;
                pppppppbVar40 = (byte *******)ppppbVar41[1];
              } while (pppppppbVar7 != pppppppbVar40);
              goto LAB_0c94e410;
            }
            do {
              if ((pppppppbVar44 != (byte *******)((uint)pppppppbVar40 & (uint)pbVar11)) ||
                 (ppppbVar41 = (byte ****)*ppppbVar41, ppppbVar41 == (byte ****)0x0))
              goto LAB_0c94e43e;
              pppppppbVar40 = (byte *******)ppppbVar41[1];
            } while (pppppppbVar7 != pppppppbVar40);
            uVar31 = (uint)*(byte *)(ppppbVar41 + 2);
            ppppbVar42 = ppppbVar41 + 2;
            if (-1 < (int)(uVar31 << 0x1f)) goto LAB_0c94e978;
LAB_0c94e41c:
            if (((byte *******)ppppbVar42[1] == pppppppbVar45) &&
               (iVar4 = FUN_0c130b48(ppppbVar42[2],pppppppbStack_bc,pppppppbVar45),
               pppppppbVar10 = pppppppbStack_c4, iVar4 == 0)) goto LAB_0c94e4d4;
          }
          pppppppbVar10 = pppppppbStack_c4;
        }
      }
    }
LAB_0c94e43e:
    pppppppbVar43 = (byte *******)FUN_0c689664(0x20);
    auVar3 = auStack_a8;
    if (pppppppbVar43 + 2 != (byte *******)0x0) {
      pppppppbVar43[5] = (byte ******)pppppppbStack_9c;
      pppppppbVar43[6] = (byte ******)pppppppbStack_98;
      pppppppbVar43[7] = ppppppbStack_94;
      auStack_a8 = (undefined1  [4])0x0;
      pppppppbVar43[2] = (byte ******)auVar3;
      pppppppbVar43[3] = (byte ******)pppppppbStack_a4;
      pppppppbVar43[4] = (byte ******)pppppppbStack_a0;
      pppppppbStack_a4 = (byte *******)0x0;
      pppppppbStack_a0 = (byte *******)0x0;
      pppppppbVar44 = pppppppbStack_98;
      if (ppppppbStack_94 == (byte ******)0x0) {
        pppppppbVar43[5] = (byte ******)(pppppppbVar43 + 6);
      }
      else {
        pppppppbStack_98[2] = (byte ******)(pppppppbVar43 + 6);
        pppppppbStack_9c = pppppppbStack_d0;
        ppppppbStack_94 = (byte ******)0x0;
        pppppppbStack_98 = (byte *******)0x0;
      }
    }
    ppppppbVar53 = pppppppbVar10[4];
    fVar55 = (float)(byte *)((int)pppppppbVar10[3] + 1);
    fVar54 = (float)pppppppbVar47 * (float)ppppppbVar53;
    pppppppbVar43[1] = (byte ******)pppppppbVar7;
    *pppppppbVar43 = (byte ******)0x0;
    if (fVar55 == fVar54 || fVar55 < fVar54 != (NAN(fVar55) || NAN(fVar54))) {
      if (pppppppbVar47 == (byte *******)0x0) {
        pppppppbVar40 = (byte *******)0x1;
        goto LAB_0c94ea24;
      }
      ppppppbVar53 = *pppppppbVar10;
    }
    else {
      pppppppbVar40 = (byte *******)((int)pppppppbVar47 * 2);
      if (pppppppbVar47 < (byte *******)0x3) {
        pppppppbVar40 = (byte *******)((int)pppppppbVar40 + 1);
      }
      else if (((uint)((int)pppppppbVar47 + -1) & (uint)pppppppbVar47) != 0) {
        pppppppbVar40 = (byte *******)((int)pppppppbVar40 + 1);
      }
LAB_0c94ea24:
      fVar54 = (float)FPRoundInt(fVar55 / (float)ppppppbVar53,0x20,1,0);
      pppppppbVar45 = (byte *******)((uint)(0.0 < fVar54) * (int)fVar54);
      if (pppppppbVar45 < pppppppbVar40) {
        pppppppbVar45 = pppppppbVar40;
      }
      if (pppppppbVar45 == (byte *******)0x1) {
        pppppppbVar47 = (byte *******)pppppppbVar10[1];
        if ((byte *******)0x1 < pppppppbVar47) {
          pppppppbVar45 = (byte *******)0x2;
          goto LAB_0c94eb54;
        }
        ppppppbVar15 = (byte ******)FUN_0c689664(8);
        ppppppbVar53 = *pppppppbVar10;
        *pppppppbVar10 = ppppppbVar15;
        if (ppppppbVar53 != (byte ******)0x0) {
          pppppppbVar45 = (byte *******)0x2;
LAB_0c94ea6c:
          FUN_0c688864(ppppppbVar53,(int)pppppppbVar10[1] << 2);
          ppppppbVar15 = *pppppppbVar10;
          goto LAB_0c94ea76;
        }
        pppppppbVar45 = (byte *******)0x2;
        *ppppppbVar15 = (byte *****)0x0;
        pppppppbVar10[1] = (byte ******)0x2;
LAB_0c94ea88:
        iVar4 = 4;
        while( true ) {
          pbVar11 = (byte *)((int)ppppppbVar15 + iVar4);
          pbVar11[0] = 0;
          pbVar11[1] = 0;
          pbVar11[2] = 0;
          pbVar11[3] = 0;
          iVar4 = iVar4 + 4;
          if ((int)pppppppbVar45 * 4 == iVar4) break;
          ppppppbVar15 = *pppppppbVar10;
        }
        ppppppbVar53 = pppppppbVar10[2];
        if (ppppppbVar53 != (byte ******)0x0) {
          pbVar11 = (byte *)((int)pppppppbVar45 + -1);
          pppppppbVar47 = (byte *******)ppppppbVar53[1];
          if (((uint)pbVar11 & (uint)pppppppbVar45) == 0) {
LAB_0c94ed6c:
            (*pppppppbVar10)[(uint)pppppppbVar47 & (uint)pbVar11] = (byte *****)(pppppppbVar10 + 2);
            uVar31 = (uint)pppppppbVar47 & (uint)pbVar11;
            ppppppbVar15 = (byte ******)*ppppppbVar53;
            while (ppppppbVar28 = ppppppbVar15, ppppppbVar28 != (byte ******)0x0) {
              uVar16 = (uint)ppppppbVar28[1] & (uint)pbVar11;
              if (uVar16 != uVar31) {
                if ((*pppppppbVar10)[uVar16] == (byte *****)0x0) {
                  (*pppppppbVar10)[uVar16] = (byte *****)ppppppbVar53;
                }
                else {
                  *ppppppbVar53 = *ppppppbVar28;
                  *ppppppbVar28 = (byte *****)*(*pppppppbVar10)[uVar16];
                  *(*pppppppbVar10)[uVar16] = (byte ****)ppppppbVar28;
                  uVar16 = uVar31;
                  ppppppbVar28 = ppppppbVar53;
                }
              }
              uVar31 = uVar16;
              ppppppbVar53 = ppppppbVar28;
              ppppppbVar15 = (byte ******)*ppppppbVar28;
            }
          }
          else {
            if (pppppppbVar45 <= pppppppbVar47) {
              pppppppbVar47 =
                   (byte *******)
                   ((int)pppppppbVar47 -
                   (int)pppppppbVar45 * ((uint)pppppppbVar47 / (uint)pppppppbVar45));
            }
            (*pppppppbVar10)[(int)pppppppbVar47] = (byte *****)(pppppppbVar10 + 2);
            for (ppppppbVar15 = (byte ******)*ppppppbVar53; ppppppbVar15 != (byte ******)0x0;
                ppppppbVar15 = (byte ******)*ppppppbVar15) {
              pppppppbVar44 = (byte *******)ppppppbVar15[1];
              if (pppppppbVar45 <= pppppppbVar44) {
                pppppppbVar44 =
                     (byte *******)
                     ((int)pppppppbVar44 -
                     (int)pppppppbVar45 * ((uint)pppppppbVar44 / (uint)pppppppbVar45));
              }
              if (pppppppbVar44 != pppppppbVar47) {
                if ((*pppppppbVar10)[(int)pppppppbVar44] == (byte *****)0x0) {
                  (*pppppppbVar10)[(int)pppppppbVar44] = (byte *****)ppppppbVar53;
                }
                else {
                  *ppppppbVar53 = *ppppppbVar15;
                  *ppppppbVar15 = (byte *****)*(*pppppppbVar10)[(int)pppppppbVar44];
                  *(*pppppppbVar10)[(int)pppppppbVar44] = (byte ****)ppppppbVar15;
                  pppppppbVar44 = pppppppbVar47;
                  ppppppbVar15 = ppppppbVar53;
                }
              }
              ppppppbVar53 = ppppppbVar15;
              pppppppbVar47 = pppppppbVar44;
            }
          }
        }
LAB_0c94eb1a:
        pppppppbVar47 = (byte *******)pppppppbVar10[1];
LAB_0c94eb1e:
        ppppppbVar53 = *pppppppbVar10;
        if (((uint)((int)pppppppbVar47 + -1) & (uint)pppppppbVar47) == 0) {
          pppppppbVar7 = (byte *******)((uint)pppppppbVar7 & (uint)((int)pppppppbVar47 + -1));
        }
        else if (pppppppbVar47 <= pppppppbVar7) {
          pppppppbStack_c8 =
               (byte *******)
               (((int)pppppppbVar7 - (int)pppppppbVar47 * ((uint)pppppppbVar7 / (uint)pppppppbVar47)
                ) * 4);
          goto LAB_0c94e4c0;
        }
      }
      else {
        if (((uint)((int)pppppppbVar45 + -1) & (uint)pppppppbVar45) != 0) {
          pppppppbVar45 = (byte *******)FUN_0c14b6ec(pppppppbVar45);
        }
        uVar57 = CONCAT44(pppppppbStack_c0,pbVar20);
        pppppppbVar47 = (byte *******)pppppppbVar10[1];
        if (pppppppbVar47 < pppppppbVar45) {
          if ((byte *******)0x3fffffff < pppppppbVar45) goto LAB_0c94eea6;
          ppppppbVar15 = (byte ******)FUN_0c689664((int)pppppppbVar45 << 2);
          ppppppbVar53 = *pppppppbVar10;
          *pppppppbVar10 = ppppppbVar15;
          if (ppppppbVar53 != (byte ******)0x0) goto LAB_0c94ea6c;
LAB_0c94ea76:
          pbVar11 = (byte *)0x0;
          pppppppbVar10[1] = (byte ******)pppppppbVar45;
          *ppppppbVar15 = (byte *****)0x0;
          if (pppppppbVar45 != (byte *******)0x1) {
            ppppppbVar15 = *pppppppbVar10;
            goto LAB_0c94ea88;
          }
          ppppppbVar53 = pppppppbVar10[2];
          if (ppppppbVar53 != (byte ******)0x0) {
            pppppppbVar47 = (byte *******)ppppppbVar53[1];
            goto LAB_0c94ed6c;
          }
          goto LAB_0c94eb1a;
        }
LAB_0c94eb54:
        if (pppppppbVar47 <= pppppppbVar45) goto LAB_0c94eb1e;
        fVar54 = (float)FPRoundInt((float)pppppppbVar10[3] / (float)pppppppbVar10[4],0x20,1,0);
        pppppppbVar40 = (byte *******)((uint)(0.0 < fVar54) * (int)fVar54);
        pppppppbVar44 = pppppppbVar45;
        if (((byte *******)0x2 < pppppppbVar47) &&
           (((uint)((int)pppppppbVar47 + -1) & (uint)pppppppbVar47) == 0)) {
          if ((byte *******)0x1 < pppppppbVar40) {
            pppppppbVar40 =
                 (byte *******)(1 << (0x20U - LZCOUNT((byte *)((int)pppppppbVar40 + -1)) & 0xff));
            if (pppppppbVar45 < pppppppbVar40) goto LAB_0c94eb88;
            goto LAB_0c94eb8c;
          }
          if (pppppppbVar40 <= pppppppbVar45) goto LAB_0c94edea;
          pppppppbVar44 = (byte *******)0x1;
LAB_0c94eb94:
          ppppppbVar53 = (byte ******)FUN_0c689664((int)pppppppbVar44 * 4);
          ppppppbVar15 = *pppppppbVar10;
          *pppppppbVar10 = ppppppbVar53;
          if (ppppppbVar15 == (byte ******)0x0) {
            pppppppbVar10[1] = (byte ******)pppppppbVar44;
          }
          else {
            FUN_0c688864(ppppppbVar15,(int)pppppppbVar10[1] << 2);
            ppppppbVar53 = *pppppppbVar10;
            pppppppbVar10[1] = (byte ******)pppppppbVar44;
          }
          *ppppppbVar53 = (byte *****)0x0;
          if (pppppppbVar44 == (byte *******)0x1) {
            ppppppbVar53 = pppppppbVar10[2];
            if (ppppppbVar53 != (byte ******)0x0) {
              pbVar11 = (byte *)0x0;
              pppppppbVar45 = (byte *******)ppppppbVar53[1];
LAB_0c94ee42:
              (*pppppppbVar10)[(uint)pppppppbVar45 & (uint)pbVar11] =
                   (byte *****)(pppppppbVar10 + 2);
              uVar31 = (uint)pppppppbVar45 & (uint)pbVar11;
              ppppppbVar15 = (byte ******)*ppppppbVar53;
              while (ppppppbVar28 = ppppppbVar15, ppppppbVar28 != (byte ******)0x0) {
                uVar16 = (uint)ppppppbVar28[1] & (uint)pbVar11;
                if (uVar16 != uVar31) {
                  if ((*pppppppbVar10)[uVar16] == (byte *****)0x0) {
                    (*pppppppbVar10)[uVar16] = (byte *****)ppppppbVar53;
                  }
                  else {
                    *ppppppbVar53 = *ppppppbVar28;
                    *ppppppbVar28 = (byte *****)*(*pppppppbVar10)[uVar16];
                    *(*pppppppbVar10)[uVar16] = (byte ****)ppppppbVar28;
                    uVar16 = uVar31;
                    ppppppbVar28 = ppppppbVar53;
                  }
                }
                uVar31 = uVar16;
                ppppppbVar53 = ppppppbVar28;
                ppppppbVar15 = (byte ******)*ppppppbVar28;
              }
            }
          }
          else {
            iVar4 = 4;
            do {
              pbVar11 = (byte *)((int)*pppppppbVar10 + iVar4);
              pbVar11[0] = 0;
              pbVar11[1] = 0;
              pbVar11[2] = 0;
              pbVar11[3] = 0;
              iVar4 = iVar4 + 4;
            } while ((int)pppppppbVar44 * 4 != iVar4);
            ppppppbVar53 = pppppppbVar10[2];
            if (ppppppbVar53 != (byte ******)0x0) {
              pbVar11 = (byte *)((int)pppppppbVar44 + -1);
              pppppppbVar45 = (byte *******)ppppppbVar53[1];
              if (((uint)pppppppbVar44 & (uint)pbVar11) == 0) goto LAB_0c94ee42;
              if (pppppppbVar44 <= pppppppbVar45) {
                pppppppbVar45 =
                     (byte *******)
                     ((int)pppppppbVar45 -
                     (int)pppppppbVar44 * ((uint)pppppppbVar45 / (uint)pppppppbVar44));
              }
              (*pppppppbVar10)[(int)pppppppbVar45] = (byte *****)(pppppppbVar10 + 2);
              for (ppppppbVar15 = (byte ******)*ppppppbVar53; ppppppbVar15 != (byte ******)0x0;
                  ppppppbVar15 = (byte ******)*ppppppbVar15) {
                pppppppbVar47 = (byte *******)ppppppbVar15[1];
                if (pppppppbVar44 <= pppppppbVar47) {
                  pppppppbVar47 =
                       (byte *******)
                       ((int)pppppppbVar47 -
                       (int)pppppppbVar44 * ((uint)pppppppbVar47 / (uint)pppppppbVar44));
                }
                if (pppppppbVar47 != pppppppbVar45) {
                  if ((*pppppppbVar10)[(int)pppppppbVar47] == (byte *****)0x0) {
                    (*pppppppbVar10)[(int)pppppppbVar47] = (byte *****)ppppppbVar53;
                  }
                  else {
                    *ppppppbVar53 = *ppppppbVar15;
                    *ppppppbVar15 = (byte *****)*(*pppppppbVar10)[(int)pppppppbVar47];
                    *(*pppppppbVar10)[(int)pppppppbVar47] = (byte ****)ppppppbVar15;
                    pppppppbVar47 = pppppppbVar45;
                    ppppppbVar15 = ppppppbVar53;
                  }
                }
                ppppppbVar53 = ppppppbVar15;
                pppppppbVar45 = pppppppbVar47;
              }
            }
          }
          goto LAB_0c94eb1a;
        }
        pppppppbVar40 = (byte *******)FUN_0c14b6ec();
        if (pppppppbVar45 < pppppppbVar40) {
LAB_0c94eb88:
          pppppppbVar44 = pppppppbVar40;
          if (pppppppbVar47 <= pppppppbVar40) goto LAB_0c94eb1a;
LAB_0c94eb8c:
          uVar57 = CONCAT44(pppppppbStack_c0,pbVar20);
          if ((byte *******)0x3fffffff < pppppppbVar44) goto LAB_0c94eea6;
          goto LAB_0c94eb94;
        }
LAB_0c94edea:
        if (pppppppbVar45 != (byte *******)0x0) goto LAB_0c94eb8c;
        ppppppbVar53 = *pppppppbVar10;
        *pppppppbVar10 = (byte ******)0x0;
        if (ppppppbVar53 == (byte ******)0x0) {
          pppppppbVar10[1] = (byte ******)0x0;
          ppppppbVar53 = (byte ******)0x0;
        }
        else {
          FUN_0c688864(ppppppbVar53,(int)pppppppbVar10[1] << 2);
          ppppppbVar53 = *pppppppbVar10;
          pppppppbVar10[1] = (byte ******)0x0;
        }
        pppppppbVar47 = (byte *******)0x0;
      }
      pppppppbStack_c8 = (byte *******)((int)pppppppbVar7 << 2);
    }
LAB_0c94e4c0:
    puVar21 = *(undefined4 **)((int)ppppppbVar53 + (int)pppppppbStack_c8);
    if (puVar21 == (undefined4 *)0x0) {
      ppppppbVar15 = pppppppbVar10[2];
      pppppppbVar10[2] = (byte ******)pppppppbVar43;
      *pppppppbVar43 = ppppppbVar15;
      *(byte ********)((int)ppppppbVar53 + (int)pppppppbStack_c8) = pppppppbVar10 + 2;
      if (*pppppppbVar43 != (byte ******)0x0) {
        pppppppbVar7 = (byte *******)(*pppppppbVar43)[1];
        if (((uint)pppppppbVar47 & (uint)((int)pppppppbVar47 + -1)) == 0) {
          pppppppbVar7 = (byte *******)((uint)pppppppbVar7 & (uint)((int)pppppppbVar47 + -1));
        }
        else if (pppppppbVar47 <= pppppppbVar7) {
          pppppppbVar7 = (byte *******)
                         ((int)pppppppbVar7 -
                         (int)pppppppbVar47 * ((uint)pppppppbVar7 / (uint)pppppppbVar47));
        }
        (*pppppppbVar10)[(int)pppppppbVar7] = (byte *****)pppppppbVar43;
      }
    }
    else {
      *pppppppbVar43 = (byte ******)*puVar21;
      *puVar21 = pppppppbVar43;
    }
    pppppppbVar10[3] = (byte ******)((int)pppppppbVar10[3] + 1);
LAB_0c94e4d4:
    if (pppppppbStack_98 != (byte *******)0x0) {
      FUN_0c94d160();
    }
    if ((int)auStack_a8 << 0x1f < 0) {
      FUN_0c688864(pppppppbStack_a0,(uint)auStack_a8 & 0xfffffffe);
    }
    if (pppppppbStack_b0 != (byte *******)0x0) {
      FUN_0c94d160();
    }
    uVar57 = CONCAT44(pppppppbStack_c0,pppppppbStack_c8);
    pppppppbVar43 = (byte *******)pppppppbVar10[1];
    pppppppbStack_c8 = (byte *******)pbVar20;
    if ((*pbVar20 & 1) == 0) {
LAB_0c94e644:
      pbVar20 = (byte *)((int)pppppppbStack_c8 + 1);
      ppppppbVar53 = (byte ******)(uint)(*(byte *)pppppppbStack_c8 >> 1);
      ppppppbVar15 = ppppppbVar53;
      pppppppbStack_c4 = (byte *******)pbVar20;
      if (ppppppbVar53 < (byte ******)0x4) goto LAB_0c94e656;
LAB_0c94e50c:
      pbVar20 = (byte *)((int)pppppppbStack_c4 + ((uint)(ppppppbVar15 + -1) & 0xfffffffc) + 4);
      pbVar11 = (byte *)pppppppbStack_c4;
      ppppppbVar53 = ppppppbVar15;
      do {
        pbVar5 = pbVar11 + 4;
        ppppppbVar53 = (byte ******)
                       ((int)ppppppbVar53 * 0x5bd1e995 ^
                       (*(int *)pbVar11 * 0x5bd1e995 ^ (uint)(*(int *)pbVar11 * 0x5bd1e995) >> 0x18)
                       * 0x5bd1e995);
        pbVar11 = pbVar5;
      } while (pbVar5 != pbVar20);
      ppppppbVar28 = (byte ******)((uint)ppppppbVar15 & 3);
      if ((byte ******)((uint)ppppppbVar15 & 3) != (byte ******)0x2) goto LAB_0c94e544;
LAB_0c94e662:
      ppppppbVar53 = (byte ******)((uint)ppppppbVar53 ^ (uint)pbVar20[1] << 8);
    }
    else {
LAB_0c94e500:
      ppppppbVar53 = *(byte *******)((int)pppppppbStack_c8 + 4);
      pbVar20 = *(byte **)((int)pppppppbStack_c8 + 8);
      ppppppbVar15 = ppppppbVar53;
      pppppppbStack_c4 = (byte *******)pbVar20;
      if ((byte ******)0x3 < ppppppbVar53) goto LAB_0c94e50c;
LAB_0c94e656:
      ppppppbVar28 = ppppppbVar53;
      ppppppbVar15 = ppppppbVar53;
      pppppppbStack_c4 = (byte *******)pbVar20;
      if (ppppppbVar53 == (byte ******)0x2) goto LAB_0c94e662;
LAB_0c94e544:
      if (ppppppbVar28 == (byte ******)0x3) {
        ppppppbVar53 = (byte ******)
                       ((uint)ppppppbVar53 ^ (uint)pbVar20[2] << 0x10 ^ (uint)pbVar20[1] << 8);
      }
      else if (ppppppbVar28 != (byte ******)0x1) goto LAB_0c94e558;
    }
    ppppppbVar53 = (byte ******)(((uint)*pbVar20 ^ (uint)ppppppbVar53) * 0x5bd1e995);
LAB_0c94e558:
    if (pppppppbVar43 != (byte *******)0x0) {
      uVar31 = ((uint)ppppppbVar53 ^ (uint)ppppppbVar53 >> 0xd) * 0x5bd1e995;
      pbVar20 = (byte *)((int)pppppppbVar43 + -1);
      pppppppbStack_bc = (byte *******)((uint)pbVar20 & (uint)pppppppbVar43);
      pppppppbVar7 = (byte *******)(uVar31 ^ uVar31 >> 0xf);
      if (pppppppbStack_bc == (byte *******)0x0) {
        pppppppbVar45 = (byte *******)((uint)pppppppbVar7 & (uint)pbVar20);
      }
      else {
        pppppppbVar45 = pppppppbVar7;
        if (pppppppbVar43 <= pppppppbVar7) {
          pppppppbVar45 =
               (byte *******)
               ((int)pppppppbVar7 - (int)pppppppbVar43 * ((uint)pppppppbVar7 / (uint)pppppppbVar43))
          ;
        }
      }
      if ((*pppppppbVar10)[(int)pppppppbVar45] != (byte *****)0x0) {
        ppppbVar41 = *(*pppppppbVar10)[(int)pppppppbVar45];
        while( true ) {
          pppppppbStack_c0 = (byte *******)((ulonglong)uVar57 >> 0x20);
          pppppppbStack_c8 = (byte *******)uVar57;
          if (ppppbVar41 == (byte ****)0x0) break;
          pppppppbVar47 = (byte *******)ppppbVar41[1];
          if (pppppppbVar7 == pppppppbVar47) {
LAB_0c94e5aa:
            uVar31 = (uint)*(byte *)(ppppbVar41 + 2);
            pppppppbVar44 = (byte *******)(ppppbVar41 + 2);
            if ((int)(uVar31 << 0x1f) < 0) goto LAB_0c94e5bc;
LAB_0c94e68e:
            if (ppppppbVar15 == (byte ******)(uVar31 >> 1)) {
              if (ppppppbVar15 != (byte ******)0x0) {
                pbVar11 = (byte *)((int)pppppppbStack_c4 + -1);
                pppppppbVar47 = pppppppbVar44;
                while( true ) {
                  pppppppbVar47 = (byte *******)((int)pppppppbVar47 + 1);
                  pbVar11 = pbVar11 + 1;
                  if (*(byte *)pppppppbVar47 != *pbVar11) break;
                  if ((byte *)((int)pppppppbVar44 + ((uVar31 >> 1) - (int)pppppppbVar47)) ==
                      (byte *)0x0) goto LAB_0c94e6b8;
                }
                goto LAB_0c94e5d6;
              }
              goto LAB_0c94e6b8;
            }
          }
          else {
            if (pppppppbStack_bc != (byte *******)0x0) {
              do {
                while (pppppppbVar47 < pppppppbVar43) {
                  if (pppppppbVar47 != pppppppbVar45) {
                    return;
                  }
                  ppppbVar41 = (byte ****)*ppppbVar41;
                  if (ppppbVar41 == (byte ****)0x0) {
                    return;
                  }
                  pppppppbVar47 = (byte *******)ppppbVar41[1];
                  if (pppppppbVar7 == pppppppbVar47) goto LAB_0c94e5aa;
                }
                if (pppppppbVar45 !=
                    (byte *******)
                    ((int)pppppppbVar47 -
                    (int)pppppppbVar43 * ((uint)pppppppbVar47 / (uint)pppppppbVar43))) {
                  return;
                }
                ppppbVar41 = (byte ****)*ppppbVar41;
                if (ppppbVar41 == (byte ****)0x0) {
                  return;
                }
                pppppppbVar47 = (byte *******)ppppbVar41[1];
              } while (pppppppbVar47 != pppppppbVar7);
              goto LAB_0c94e5aa;
            }
            do {
              if (pppppppbVar45 != (byte *******)((uint)pppppppbVar47 & (uint)pbVar20)) {
                return;
              }
              ppppbVar41 = (byte ****)*ppppbVar41;
              if (ppppbVar41 == (byte ****)0x0) {
                return;
              }
              pppppppbVar47 = (byte *******)ppppbVar41[1];
            } while (pppppppbVar7 != pppppppbVar47);
            uVar31 = (uint)*(byte *)(ppppbVar41 + 2);
            pppppppbVar44 = (byte *******)(ppppbVar41 + 2);
            if (-1 < (int)(uVar31 << 0x1f)) goto LAB_0c94e68e;
LAB_0c94e5bc:
            if (pppppppbVar44[1] == ppppppbVar15) {
              iVar4 = FUN_0c130b48(pppppppbVar44[2],pppppppbStack_c4,ppppppbVar15);
              uVar57 = CONCAT44(pppppppbStack_c0,pppppppbStack_c8);
              if (iVar4 == 0) {
LAB_0c94e6b8:
                pppppppbVar45 = *(byte ********)((int)pppppppbStack_c0 + 8);
                if (pppppppbVar45 == (byte *******)0x0) {
                  return;
                }
                pppppppbStack_c4 = (byte *******)(ppppbVar41 + 6);
                pppppppbStack_c0 = pppppppbVar44;
                pppppppbStack_bc = pppppppbVar45;
                goto LAB_0c94e6f8;
              }
            }
          }
LAB_0c94e5d6:
          ppppbVar41 = (byte ****)*ppppbVar41;
        }
      }
    }
    return;
  }
  auStack_40 = (undefined1  [4])*(byte *******)pbStack_54;
  pppppppbStack_3c = *(byte ********)(pbStack_54 + 4);
  pppppppbStack_38 = *(byte ********)(pbStack_54 + 8);
  pppppppbVar44 = pppppppbVar45;
LAB_0c94d698:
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
    pppppppbStack_4c = pppppppbVar45;
    pppppppbStack_48 = (byte *******)0x0;
    ppppppbStack_44 = (byte ******)0x0;
  }
  bVar51 = ((uint)auStack_40 & 1) == 0;
  bVar19 = auStack_40[0];
  if (bVar51) {
    bVar19 = auStack_40[0] >> 1;
  }
  pppppppbVar7 = pppppppbStack_3c;
  pppppppbVar26 = pppppppbStack_38;
  if (bVar51) {
    pppppppbVar7 = (byte *******)(uint)bVar19;
    pppppppbVar26 = (byte *******)(auStack_40 + 1);
  }
  pppppppbVar10 = pppppppbVar7;
  pppppppbVar45 = pppppppbVar7;
  pppppppbVar47 = pppppppbVar26;
  if ((byte *******)0x3 < pppppppbVar7) {
    pppppppbVar47 =
         (byte *******)((int)pppppppbVar26 + ((uint)(pppppppbVar7 + -1) & 0xfffffffc) + 4);
    pppppppbVar10 = pppppppbVar26;
    do {
      pppppppbVar44 = pppppppbVar10 + 1;
      pppppppbVar45 =
           (byte *******)
           (((int)*pppppppbVar10 * 0x5bd1e995 ^ (uint)((int)*pppppppbVar10 * 0x5bd1e995) >> 0x18) *
            0x5bd1e995 ^ (int)pppppppbVar45 * 0x5bd1e995);
      pppppppbVar10 = pppppppbVar44;
    } while (pppppppbVar44 != pppppppbVar47);
    pppppppbVar10 = (byte *******)((uint)pppppppbVar7 & 3);
  }
  if (pppppppbVar10 == (byte *******)0x2) {
LAB_0c94dd24:
    pppppppbVar45 =
         (byte *******)((uint)pppppppbVar45 ^ (uint)*(byte *)((int)pppppppbVar47 + 1) << 8);
LAB_0c94d718:
    pppppppbVar10 = (byte *******)((uint)*(byte *)pppppppbVar47 ^ (uint)pppppppbVar45);
    pppppppbVar45 = (byte *******)((int)pppppppbVar10 * 0x5bd1e995);
  }
  else {
    if (pppppppbVar10 == (byte *******)0x3) {
      pppppppbVar45 =
           (byte *******)((uint)pppppppbVar45 ^ (uint)*(byte *)((int)pppppppbVar47 + 2) << 0x10);
      goto LAB_0c94dd24;
    }
    if (pppppppbVar10 == (byte *******)0x1) goto LAB_0c94d718;
  }
  pppppppbVar47 = (byte *******)param_3[1];
  uVar31 = ((uint)pppppppbVar45 ^ (uint)pppppppbVar45 >> 0xd) * 0x5bd1e995;
  pppppppbVar45 = (byte *******)(uVar31 ^ uVar31 >> 0xf);
  if (pppppppbVar47 == (byte *******)0x0) {
    pppppppbStack_60 = (byte *******)0x0;
  }
  else {
    pbVar20 = (byte *)((int)pppppppbVar47 + -1);
    pppppppbStack_64 = (byte *******)((uint)pppppppbVar47 & (uint)pbVar20);
    if ((byte *******)((uint)pppppppbVar47 & (uint)pbVar20) == (byte *******)0x0) {
      unaff_r10 = (byte *******)((uint)pppppppbVar45 & (uint)pbVar20);
    }
    else {
      unaff_r10 = pppppppbVar45;
      if (pppppppbVar47 <= pppppppbVar45) {
        unaff_r10 = (byte *******)
                    ((int)pppppppbVar45 -
                    (int)pppppppbVar47 * ((uint)pppppppbVar45 / (uint)pppppppbVar47));
      }
    }
    pppppppbVar10 = (byte *******)((int)unaff_r10 << 2);
    pppppppbStack_60 = pppppppbVar10;
    if (((*param_3)[(int)unaff_r10] != (byte *****)0x0) &&
       (ppppbVar41 = *(*param_3)[(int)unaff_r10], ppppbVar41 != (byte ****)0x0)) {
      pppppppbStack_58 = param_3;
      do {
        pppppppbVar44 = (byte *******)ppppbVar41[1];
        param_3 = pppppppbStack_58;
        if (pppppppbVar45 == pppppppbVar44) {
LAB_0c94d78e:
          uVar31 = (uint)*(byte *)(ppppbVar41 + 2);
          ppppbVar42 = ppppbVar41 + 2;
          if ((int)(uVar31 << 0x1f) < 0) goto LAB_0c94d79a;
LAB_0c94dca4:
          if (pppppppbVar7 == (byte *******)(uVar31 >> 1)) {
            if (pppppppbVar7 == (byte *******)0x0) goto LAB_0c94d852;
            pbVar11 = (byte *)((int)pppppppbVar26 + -1);
            ppppbVar27 = ppppbVar42;
            while( true ) {
              ppppbVar27 = (byte ****)((int)ppppbVar27 + 1);
              pbVar11 = pbVar11 + 1;
              pppppppbVar10 = (byte *******)(uint)*pbVar11;
              if ((byte *******)(uint)*(byte *)ppppbVar27 != pppppppbVar10) break;
              if ((byte *)((int)ppppbVar42 + ((uVar31 >> 1) - (int)ppppbVar27)) == (byte *)0x0)
              goto LAB_0c94d852;
            }
          }
        }
        else {
          pppppppbVar10 = pppppppbStack_64;
          if (pppppppbStack_64 != (byte *******)0x0) {
            do {
              if (pppppppbVar47 <= pppppppbVar44) {
                pppppppbVar10 = (byte *******)((uint)pppppppbVar44 / (uint)pppppppbVar47);
                pppppppbVar44 =
                     (byte *******)((int)pppppppbVar44 - (int)pppppppbVar47 * (int)pppppppbVar10);
              }
              if ((unaff_r10 != pppppppbVar44) ||
                 (ppppbVar41 = (byte ****)*ppppbVar41, ppppbVar41 == (byte ****)0x0))
              goto LAB_0c94d7bc;
              pppppppbVar44 = (byte *******)ppppbVar41[1];
            } while (pppppppbVar45 != pppppppbVar44);
            goto LAB_0c94d78e;
          }
          do {
            if ((unaff_r10 != (byte *******)((uint)pppppppbVar44 & (uint)pbVar20)) ||
               (ppppbVar41 = (byte ****)*ppppbVar41, ppppbVar41 == (byte ****)0x0))
            goto LAB_0c94d7bc;
            pppppppbVar44 = (byte *******)ppppbVar41[1];
          } while (pppppppbVar45 != pppppppbVar44);
          uVar31 = (uint)*(byte *)(ppppbVar41 + 2);
          ppppbVar42 = ppppbVar41 + 2;
          if (-1 < (int)(uVar31 << 0x1f)) goto LAB_0c94dca4;
LAB_0c94d79a:
          if (((byte *******)ppppbVar42[1] == pppppppbVar7) &&
             (pppppppbVar10 = pppppppbVar7, iVar4 = FUN_0c130b48(ppppbVar42[2],pppppppbVar26),
             param_3 = pppppppbStack_58, iVar4 == 0)) goto LAB_0c94d852;
        }
        ppppbVar41 = (byte ****)*ppppbVar41;
        param_3 = pppppppbStack_58;
      } while (ppppbVar41 != (byte ****)0x0);
    }
  }
LAB_0c94d7bc:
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
      pppppppbVar10 = pppppppbVar40 + 6;
    }
    else {
      pppppppbStack_30[2] = (byte ******)(pppppppbVar40 + 6);
      pppppppbStack_34 = pppppppbStack_68;
      ppppppbStack_2c = (byte ******)0x0;
      pppppppbStack_30 = (byte *******)0x0;
      pppppppbVar10 = pppppppbVar7;
    }
  }
  ppppppbVar53 = param_3[4];
  fVar55 = (float)((int)param_3[3] + 1);
  fVar54 = (float)pppppppbVar47 * (float)ppppppbVar53;
  pppppppbVar40[1] = (byte ******)pppppppbVar45;
  *pppppppbVar40 = (byte ******)0x0;
  if (fVar55 == fVar54 || fVar55 < fVar54 != (NAN(fVar55) || NAN(fVar54))) {
    if (pppppppbVar47 == (byte *******)0x0) {
      pppppppbVar44 = (byte *******)0x1;
      goto LAB_0c94dd3c;
    }
    ppppppbVar53 = *param_3;
  }
  else {
    pppppppbVar44 = (byte *******)((int)pppppppbVar47 * 2);
    if (pppppppbVar47 < (byte *******)0x3) {
      pppppppbVar44 = (byte *******)((int)pppppppbVar44 + 1);
    }
    else if (((uint)((int)pppppppbVar47 + -1) & (uint)pppppppbVar47) != 0) {
      pppppppbVar44 = (byte *******)((int)pppppppbVar44 + 1);
    }
LAB_0c94dd3c:
    fVar54 = (float)FPRoundInt(fVar55 / (float)ppppppbVar53,0x20,1,0);
    pppppppbVar7 = (byte *******)((uint)(0.0 < fVar54) * (int)fVar54);
    if (pppppppbVar7 < pppppppbVar44) {
      pppppppbVar7 = pppppppbVar44;
    }
    if (pppppppbVar7 == (byte *******)0x1) {
      pppppppbVar47 = (byte *******)param_3[1];
      if ((byte *******)0x1 < pppppppbVar47) {
        pppppppbVar7 = (byte *******)0x2;
        goto LAB_0c94de6c;
      }
      ppppppbVar15 = (byte ******)FUN_0c689664(8);
      ppppppbVar53 = *param_3;
      *param_3 = ppppppbVar15;
      if (ppppppbVar53 != (byte ******)0x0) {
        pppppppbVar7 = (byte *******)0x2;
LAB_0c94dd84:
        FUN_0c688864(ppppppbVar53,(int)param_3[1] << 2);
        ppppppbVar15 = *param_3;
        goto LAB_0c94dd8e;
      }
      pppppppbVar7 = (byte *******)0x2;
      *ppppppbVar15 = (byte *****)0x0;
      param_3[1] = (byte ******)0x2;
LAB_0c94dda0:
      iVar4 = 4;
      while( true ) {
        *(undefined4 *)((int)ppppppbVar15 + iVar4) = 0;
        iVar4 = iVar4 + 4;
        if ((int)pppppppbVar7 * 4 == iVar4) break;
        ppppppbVar15 = *param_3;
      }
      ppppppbVar53 = param_3[2];
      if (ppppppbVar53 != (byte ******)0x0) {
        pbVar20 = (byte *)((int)pppppppbVar7 + -1);
        pppppppbVar47 = (byte *******)ppppppbVar53[1];
        if (((uint)pbVar20 & (uint)pppppppbVar7) == 0) {
LAB_0c94e080:
          (*param_3)[(uint)pppppppbVar47 & (uint)pbVar20] = (byte *****)(param_3 + 2);
          uVar31 = (uint)pppppppbVar47 & (uint)pbVar20;
          ppppppbVar15 = (byte ******)*ppppppbVar53;
          while (ppppppbVar28 = ppppppbVar15, ppppppbVar28 != (byte ******)0x0) {
            uVar16 = (uint)ppppppbVar28[1] & (uint)pbVar20;
            if (uVar16 != uVar31) {
              if ((*param_3)[uVar16] == (byte *****)0x0) {
                (*param_3)[uVar16] = (byte *****)ppppppbVar53;
              }
              else {
                *ppppppbVar53 = *ppppppbVar28;
                *ppppppbVar28 = (byte *****)*(*param_3)[uVar16];
                *(*param_3)[uVar16] = (byte ****)ppppppbVar28;
                uVar16 = uVar31;
                ppppppbVar28 = ppppppbVar53;
              }
            }
            uVar31 = uVar16;
            ppppppbVar53 = ppppppbVar28;
            ppppppbVar15 = (byte ******)*ppppppbVar28;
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
          for (ppppppbVar15 = (byte ******)*ppppppbVar53; ppppppbVar15 != (byte ******)0x0;
              ppppppbVar15 = (byte ******)*ppppppbVar15) {
            pppppppbVar10 = (byte *******)ppppppbVar15[1];
            if (pppppppbVar7 <= pppppppbVar10) {
              pppppppbVar10 =
                   (byte *******)
                   ((int)pppppppbVar10 -
                   (int)pppppppbVar7 * ((uint)pppppppbVar10 / (uint)pppppppbVar7));
            }
            if (pppppppbVar10 != pppppppbVar47) {
              if ((*param_3)[(int)pppppppbVar10] == (byte *****)0x0) {
                (*param_3)[(int)pppppppbVar10] = (byte *****)ppppppbVar53;
              }
              else {
                *ppppppbVar53 = *ppppppbVar15;
                *ppppppbVar15 = (byte *****)*(*param_3)[(int)pppppppbVar10];
                *(*param_3)[(int)pppppppbVar10] = (byte ****)ppppppbVar15;
                pppppppbVar10 = pppppppbVar47;
                ppppppbVar15 = ppppppbVar53;
              }
            }
            ppppppbVar53 = ppppppbVar15;
            pppppppbVar47 = pppppppbVar10;
          }
        }
      }
LAB_0c94de32:
      pppppppbVar47 = (byte *******)param_3[1];
LAB_0c94de36:
      ppppppbVar53 = *param_3;
      if (((uint)((int)pppppppbVar47 + -1) & (uint)pppppppbVar47) == 0) {
        pppppppbVar45 = (byte *******)((uint)pppppppbVar45 & (uint)((int)pppppppbVar47 + -1));
      }
      else if (pppppppbVar47 <= pppppppbVar45) {
        pppppppbStack_60 =
             (byte *******)
             (((int)pppppppbVar45 - (int)pppppppbVar47 * ((uint)pppppppbVar45 / (uint)pppppppbVar47)
              ) * 4);
        goto LAB_0c94d83e;
      }
    }
    else {
      if (((uint)((int)pppppppbVar7 + -1) & (uint)pppppppbVar7) != 0) {
        pppppppbVar7 = (byte *******)FUN_0c14b6ec(pppppppbVar7);
      }
      pppppppbVar47 = (byte *******)param_3[1];
      if (pppppppbVar47 < pppppppbVar7) {
        if ((byte *******)0x3fffffff < pppppppbVar7) goto LAB_0c94e1bc;
        ppppppbVar15 = (byte ******)FUN_0c689664((int)pppppppbVar7 << 2);
        ppppppbVar53 = *param_3;
        *param_3 = ppppppbVar15;
        if (ppppppbVar53 != (byte ******)0x0) goto LAB_0c94dd84;
LAB_0c94dd8e:
        pbVar20 = (byte *)0x0;
        param_3[1] = (byte ******)pppppppbVar7;
        *ppppppbVar15 = (byte *****)0x0;
        if (pppppppbVar7 != (byte *******)0x1) {
          ppppppbVar15 = *param_3;
          goto LAB_0c94dda0;
        }
        ppppppbVar53 = param_3[2];
        if (ppppppbVar53 != (byte ******)0x0) {
          pppppppbVar47 = (byte *******)ppppppbVar53[1];
          goto LAB_0c94e080;
        }
        goto LAB_0c94de32;
      }
LAB_0c94de6c:
      if (pppppppbVar47 <= pppppppbVar7) goto LAB_0c94de36;
      fVar54 = (float)FPRoundInt((float)param_3[3] / (float)param_3[4],0x20,1,0);
      pppppppbVar44 = (byte *******)((uint)(0.0 < fVar54) * (int)fVar54);
      unaff_r10 = pppppppbVar7;
      if (((byte *******)0x2 < pppppppbVar47) &&
         (((uint)((int)pppppppbVar47 + -1) & (uint)pppppppbVar47) == 0)) {
        if ((byte *******)0x1 < pppppppbVar44) {
          pppppppbVar44 =
               (byte *******)(1 << (0x20U - LZCOUNT((byte *)((int)pppppppbVar44 + -1)) & 0xff));
          if (pppppppbVar7 < pppppppbVar44) goto LAB_0c94dea0;
          goto LAB_0c94dea4;
        }
        if (pppppppbVar44 <= pppppppbVar7) goto LAB_0c94e0fe;
        unaff_r10 = (byte *******)0x1;
LAB_0c94deac:
        ppppppbVar53 = (byte ******)FUN_0c689664((int)unaff_r10 * 4);
        ppppppbVar15 = *param_3;
        *param_3 = ppppppbVar53;
        if (ppppppbVar15 == (byte ******)0x0) {
          param_3[1] = (byte ******)unaff_r10;
        }
        else {
          FUN_0c688864(ppppppbVar15,(int)param_3[1] << 2);
          ppppppbVar53 = *param_3;
          param_3[1] = (byte ******)unaff_r10;
        }
        *ppppppbVar53 = (byte *****)0x0;
        if (unaff_r10 == (byte *******)0x1) {
          ppppppbVar53 = param_3[2];
          if (ppppppbVar53 != (byte ******)0x0) {
            pbVar20 = (byte *)0x0;
            pppppppbVar7 = (byte *******)ppppppbVar53[1];
LAB_0c94e14c:
            (*param_3)[(uint)pppppppbVar7 & (uint)pbVar20] = (byte *****)(param_3 + 2);
            uVar31 = (uint)pppppppbVar7 & (uint)pbVar20;
            ppppppbVar15 = (byte ******)*ppppppbVar53;
            while (ppppppbVar28 = ppppppbVar15, ppppppbVar28 != (byte ******)0x0) {
              uVar16 = (uint)ppppppbVar28[1] & (uint)pbVar20;
              if (uVar16 != uVar31) {
                if ((*param_3)[uVar16] == (byte *****)0x0) {
                  (*param_3)[uVar16] = (byte *****)ppppppbVar53;
                }
                else {
                  *ppppppbVar53 = *ppppppbVar28;
                  *ppppppbVar28 = (byte *****)*(*param_3)[uVar16];
                  *(*param_3)[uVar16] = (byte ****)ppppppbVar28;
                  uVar16 = uVar31;
                  ppppppbVar28 = ppppppbVar53;
                }
              }
              uVar31 = uVar16;
              ppppppbVar53 = ppppppbVar28;
              ppppppbVar15 = (byte ******)*ppppppbVar28;
            }
          }
        }
        else {
          iVar4 = 4;
          do {
            *(undefined4 *)((int)*param_3 + iVar4) = 0;
            iVar4 = iVar4 + 4;
          } while ((int)unaff_r10 * 4 != iVar4);
          ppppppbVar53 = param_3[2];
          if (ppppppbVar53 != (byte ******)0x0) {
            pbVar20 = (byte *)((int)unaff_r10 + -1);
            pppppppbVar7 = (byte *******)ppppppbVar53[1];
            if (((uint)pbVar20 & (uint)unaff_r10) == 0) goto LAB_0c94e14c;
            if (unaff_r10 <= pppppppbVar7) {
              pppppppbVar7 = (byte *******)
                             ((int)pppppppbVar7 -
                             (int)unaff_r10 * ((uint)pppppppbVar7 / (uint)unaff_r10));
            }
            (*param_3)[(int)pppppppbVar7] = (byte *****)(param_3 + 2);
            for (ppppppbVar15 = (byte ******)*ppppppbVar53; ppppppbVar15 != (byte ******)0x0;
                ppppppbVar15 = (byte ******)*ppppppbVar15) {
              pppppppbVar47 = (byte *******)ppppppbVar15[1];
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
                  *ppppppbVar53 = *ppppppbVar15;
                  *ppppppbVar15 = (byte *****)*(*param_3)[(int)pppppppbVar47];
                  *(*param_3)[(int)pppppppbVar47] = (byte ****)ppppppbVar15;
                  pppppppbVar47 = pppppppbVar7;
                  ppppppbVar15 = ppppppbVar53;
                }
              }
              ppppppbVar53 = ppppppbVar15;
              pppppppbVar7 = pppppppbVar47;
            }
          }
        }
        goto LAB_0c94de32;
      }
      pppppppbVar44 = (byte *******)FUN_0c14b6ec();
      if (pppppppbVar7 < pppppppbVar44) {
LAB_0c94dea0:
        unaff_r10 = pppppppbVar44;
        if (pppppppbVar47 <= pppppppbVar44) goto LAB_0c94de32;
LAB_0c94dea4:
        if ((byte *******)0x3fffffff < unaff_r10) goto LAB_0c94e1bc;
        goto LAB_0c94deac;
      }
LAB_0c94e0fe:
      if (pppppppbVar7 != (byte *******)0x0) goto LAB_0c94dea4;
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
    pppppppbStack_60 = (byte *******)((int)pppppppbVar45 << 2);
  }
LAB_0c94d83e:
  puVar21 = *(undefined4 **)((int)pppppppbStack_60 + (int)ppppppbVar53);
  if (puVar21 == (undefined4 *)0x0) {
    ppppppbVar15 = param_3[2];
    param_3[2] = (byte ******)pppppppbVar40;
    *pppppppbVar40 = ppppppbVar15;
    *(byte ********)((int)pppppppbStack_60 + (int)ppppppbVar53) = param_3 + 2;
    if (*pppppppbVar40 != (byte ******)0x0) {
      pppppppbVar7 = (byte *******)(*pppppppbVar40)[1];
      if (((uint)pppppppbVar47 & (uint)((int)pppppppbVar47 + -1)) == 0) {
        pppppppbVar7 = (byte *******)((uint)pppppppbVar7 & (uint)((int)pppppppbVar47 + -1));
      }
      else if (pppppppbVar47 <= pppppppbVar7) {
        pppppppbVar7 = (byte *******)
                       ((int)pppppppbVar7 -
                       (int)pppppppbVar47 * ((uint)pppppppbVar7 / (uint)pppppppbVar47));
      }
      (*param_3)[(int)pppppppbVar7] = (byte *****)pppppppbVar40;
    }
  }
  else {
    *pppppppbVar40 = (byte ******)*puVar21;
    *puVar21 = pppppppbVar40;
  }
  param_3[3] = (byte ******)((int)param_3[3] + 1);
LAB_0c94d852:
  if (pppppppbStack_30 != (byte *******)0x0) {
    FUN_0c94cfd0();
  }
  if ((int)auStack_40 << 0x1f < 0) {
    FUN_0c688864(pppppppbStack_38,(uint)auStack_40 & 0xfffffffe);
  }
  if (pppppppbStack_48 != (byte *******)0x0) {
    FUN_0c94cfd0();
  }
  pppppppbVar44 = (byte *******)param_3[1];
  if ((*pbStack_54 & 1) == 0) {
LAB_0c94da74:
    pppppppbVar45 = (byte *******)(pbStack_54 + 1);
    pppbVar46 = (byte ***)(uint)(*pbStack_54 >> 1);
    pppbVar24 = pppbVar46;
    pppppppbVar7 = pppppppbVar45;
    if (pppbVar46 < (byte ***)0x4) goto LAB_0c94da88;
LAB_0c94d88c:
    pppppppbVar45 = (byte *******)((int)pppppppbVar7 + ((uint)(pppbVar24 + -1) & 0xfffffffc) + 4);
    pppppppbVar47 = pppppppbVar7;
    pppbVar46 = pppbVar24;
    do {
      pppppppbVar10 = pppppppbVar47 + 1;
      pppbVar46 = (byte ***)
                  ((int)pppbVar46 * 0x5bd1e995 ^
                  ((int)*pppppppbVar47 * 0x5bd1e995 ^
                  (uint)((int)*pppppppbVar47 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
      pppppppbVar47 = pppppppbVar10;
    } while (pppppppbVar10 != pppppppbVar45);
    pppbVar34 = (byte ***)((uint)pppbVar24 & 3);
    if ((byte ***)((uint)pppbVar24 & 3) != (byte ***)0x2) goto LAB_0c94d8c4;
LAB_0c94da94:
    pppbVar46 = (byte ***)((uint)pppbVar46 ^ (uint)*(byte *)((int)pppppppbVar45 + 1) << 8);
  }
  else {
LAB_0c94d87e:
    pppbVar46 = *(byte ****)(pbStack_54 + 4);
    pppppppbVar45 = *(byte ********)(pbStack_54 + 8);
    pppbVar24 = pppbVar46;
    pppppppbVar7 = pppppppbVar45;
    if ((byte ***)0x3 < pppbVar46) goto LAB_0c94d88c;
LAB_0c94da88:
    pppbVar34 = pppbVar46;
    pppbVar24 = pppbVar46;
    pppppppbVar7 = pppppppbVar45;
    if (pppbVar46 == (byte ***)0x2) goto LAB_0c94da94;
LAB_0c94d8c4:
    if (pppbVar34 == (byte ***)0x3) {
      pppbVar46 = (byte ***)
                  ((uint)pppbVar46 ^ (uint)*(byte *)((int)pppppppbVar45 + 2) << 0x10 ^
                  (uint)*(byte *)((int)pppppppbVar45 + 1) << 8);
    }
    else if (pppbVar34 != (byte ***)0x1) goto LAB_0c94d8d8;
  }
  pppbVar46 = (byte ***)(((uint)*(byte *)pppppppbVar45 ^ (uint)pppbVar46) * 0x5bd1e995);
LAB_0c94d8d8:
  if (pppppppbVar44 != (byte *******)0x0) {
    uVar31 = ((uint)pppbVar46 ^ (uint)pppbVar46 >> 0xd) * 0x5bd1e995;
    pbVar20 = (byte *)((int)pppppppbVar44 + -1);
    pbStack_54 = (byte *)((uint)pbVar20 & (uint)pppppppbVar44);
    pppppppbVar45 = (byte *******)(uVar31 ^ uVar31 >> 0xf);
    if (pbStack_54 == (byte *)0x0) {
      pppppppbVar47 = (byte *******)((uint)pppppppbVar45 & (uint)pbVar20);
    }
    else {
      pppppppbVar47 = pppppppbVar45;
      if (pppppppbVar44 <= pppppppbVar45) {
        pppppppbVar47 =
             (byte *******)
             ((int)pppppppbVar45 - (int)pppppppbVar44 * ((uint)pppppppbVar45 / (uint)pppppppbVar44))
        ;
      }
    }
    if ((*param_3)[(int)pppppppbVar47] != (byte *****)0x0) {
      for (ppppbVar41 = *(*param_3)[(int)pppppppbVar47]; ppppbVar41 != (byte ****)0x0;
          ppppbVar41 = (byte ****)*ppppbVar41) {
        pppppppbVar10 = (byte *******)ppppbVar41[1];
        if (pppppppbVar45 == pppppppbVar10) {
LAB_0c94d93a:
          uVar31 = (uint)*(byte *)(ppppbVar41 + 2);
          ppppbVar42 = ppppbVar41 + 2;
          if ((int)(uVar31 << 0x1f) < 0) goto LAB_0c94d946;
LAB_0c94dac6:
          if (pppbVar24 == (byte ***)(uVar31 >> 1)) {
            if (pppbVar24 == (byte ***)0x0) goto LAB_0c94daf2;
            pbVar11 = (byte *)((int)pppppppbVar7 + -1);
            ppppbVar27 = ppppbVar42;
            while( true ) {
              ppppbVar27 = (byte ****)((int)ppppbVar27 + 1);
              pbVar11 = pbVar11 + 1;
              if (*(byte *)ppppbVar27 != *pbVar11) break;
              if ((byte *)((int)ppppbVar42 + ((uVar31 >> 1) - (int)ppppbVar27)) == (byte *)0x0)
              goto LAB_0c94daf2;
            }
          }
        }
        else {
          if (pbStack_54 != (byte *)0x0) {
            do {
              if (pppppppbVar44 <= pppppppbVar10) {
                pppppppbVar10 =
                     (byte *******)
                     ((int)pppppppbVar10 -
                     (int)pppppppbVar44 * ((uint)pppppppbVar10 / (uint)pppppppbVar44));
              }
              if (pppppppbVar47 != pppppppbVar10) {
                return;
              }
              ppppbVar41 = (byte ****)*ppppbVar41;
              if (ppppbVar41 == (byte ****)0x0) {
                return;
              }
              pppppppbVar10 = (byte *******)ppppbVar41[1];
            } while (pppppppbVar45 != pppppppbVar10);
            goto LAB_0c94d93a;
          }
          do {
            if (pppppppbVar47 != (byte *******)((uint)pppppppbVar10 & (uint)pbVar20)) {
              return;
            }
            ppppbVar41 = (byte ****)*ppppbVar41;
            if (ppppbVar41 == (byte ****)0x0) {
              return;
            }
            pppppppbVar10 = (byte *******)ppppbVar41[1];
          } while (pppppppbVar10 != pppppppbVar45);
          uVar31 = (uint)*(byte *)(ppppbVar41 + 2);
          ppppbVar42 = ppppbVar41 + 2;
          if (-1 < (int)(uVar31 << 0x1f)) goto LAB_0c94dac6;
LAB_0c94d946:
          if ((ppppbVar42[1] == pppbVar24) &&
             (pppppppbStack_58 = pppppppbVar7,
             iVar4 = FUN_0c130b48(ppppbVar42[2],pppppppbVar7,pppbVar24),
             pppppppbVar7 = pppppppbStack_58, iVar4 == 0)) {
LAB_0c94daf2:
            piVar12 = *(int **)(iStack_5c + 8);
            if (piVar12 == (int *)0x0) {
              return;
            }
            ppppbVar41 = ppppbVar41 + 6;
            do {
              ppppbVar32 = (byte ****)ppppbVar42[4];
              ppppbVar33 = ppppbVar41;
              ppppbVar27 = ppppbVar41;
              if (ppppbVar32 != (byte ****)0x0) {
                pppbVar46 = ppppbVar32[4];
                do {
                  ppppbVar33 = ppppbVar32;
                  if (piVar12[2] < (int)pppbVar46) {
                    ppppbVar23 = (byte ****)*ppppbVar32;
                    ppppbVar27 = ppppbVar32;
                  }
                  else {
                    if (piVar12[2] <= (int)pppbVar46) {
                      if (*ppppbVar27 != (byte ***)0x0) goto LAB_0c94dc10;
                      break;
                    }
                    ppppbVar23 = (byte ****)ppppbVar32[1];
                    ppppbVar27 = ppppbVar32 + 1;
                  }
                  if (ppppbVar23 == (byte ****)0x0) break;
                  pppbVar46 = ppppbVar23[4];
                  ppppbVar32 = ppppbVar23;
                } while( true );
              }
              pppbVar46 = (byte ***)FUN_0c689664(0x14);
              ppbVar13 = (byte **)piVar12[2];
              *pppbVar46 = (byte **)0x0;
              pppbVar46[1] = (byte **)0x0;
              pppbVar46[4] = ppbVar13;
              pppbVar46[2] = (byte **)ppppbVar33;
              *ppppbVar27 = pppbVar46;
              pppbVar24 = (byte ***)*ppppbVar42[3];
              if (pppbVar24 != (byte ***)0x0) {
                ppppbVar42[3] = pppbVar24;
                pppbVar46 = *ppppbVar27;
              }
              pppbVar34 = ppppbVar42[4];
              bVar51 = pppbVar34 == pppbVar46;
              if (bVar51) {
                pppbVar24 = (byte ***)0x1;
              }
              uVar18 = SUB41(pppbVar24,0);
              if (!bVar51) {
                uVar18 = 0;
              }
              *(undefined1 *)(pppbVar46 + 3) = uVar18;
              if (!bVar51) {
                do {
                  pppbVar24 = (byte ***)pppbVar46[2];
                  if (*(char *)(pppbVar24 + 3) != '\0') break;
                  pppbVar25 = (byte ***)pppbVar24[2];
                  pppbVar8 = (byte ***)*pppbVar25;
                  if (pppbVar24 == pppbVar8) {
                    pppbVar8 = (byte ***)pppbVar25[1];
                    if ((pppbVar8 == (byte ***)0x0) || (*(char *)(pppbVar8 + 3) != '\0')) {
                      if ((byte ***)*pppbVar24 != pppbVar46) {
                        pppbVar46 = (byte ***)pppbVar24[1];
                        ppbVar13 = *pppbVar46;
                        pppbVar24[1] = ppbVar13;
                        if (ppbVar13 != (byte **)0x0) {
                          ppbVar13[2] = (byte *)pppbVar24;
                          pppbVar25 = (byte ***)pppbVar24[2];
                        }
                        pppbVar46[2] = (byte **)pppbVar25;
                        pppbVar34 = (byte ***)*pppbVar25;
                        if (pppbVar24 == pppbVar34) {
                          *pppbVar25 = (byte **)pppbVar46;
                        }
                        if (pppbVar24 != pppbVar34) {
                          pppbVar25[1] = (byte **)pppbVar46;
                        }
                        *pppbVar46 = (byte **)pppbVar24;
                        pppbVar24[2] = (byte **)pppbVar46;
                        pppbVar25 = (byte ***)pppbVar46[2];
                        pppbVar24 = pppbVar46;
                      }
                      *(undefined1 *)(pppbVar24 + 3) = 1;
                      ppbVar14 = *pppbVar25;
                      *(byte *)(pppbVar25 + 3) = 0;
                      ppbVar13 = (byte **)ppbVar14[1];
                      *pppbVar25 = ppbVar13;
                      if (ppbVar13 != (byte **)0x0) {
                        ppbVar13[2] = (byte *)pppbVar25;
                      }
                      ppbVar13 = pppbVar25[2];
                      ppbVar14[2] = (byte *)ppbVar13;
                      pppbVar46 = (byte ***)*ppbVar13;
                      if (pppbVar46 == pppbVar25) {
                        *ppbVar13 = (byte *)ppbVar14;
                      }
                      if (pppbVar46 != pppbVar25) {
                        ppbVar13[1] = (byte *)ppbVar14;
                      }
                      ppbVar14[1] = (byte *)pppbVar25;
                      pppbVar25[2] = ppbVar14;
                      break;
                    }
                  }
                  else if ((pppbVar8 == (byte ***)0x0) || (*(char *)(pppbVar8 + 3) != '\0')) {
                    if ((byte ***)*pppbVar24 == pppbVar46) {
                      ppbVar13 = pppbVar46[1];
                      *pppbVar24 = ppbVar13;
                      if (ppbVar13 != (byte **)0x0) {
                        ppbVar13[2] = (byte *)pppbVar24;
                        pppbVar25 = (byte ***)pppbVar24[2];
                      }
                      pppbVar46[2] = (byte **)pppbVar25;
                      pppbVar34 = (byte ***)*pppbVar25;
                      if (pppbVar24 == pppbVar34) {
                        *pppbVar25 = (byte **)pppbVar46;
                      }
                      if (pppbVar24 != pppbVar34) {
                        pppbVar25[1] = (byte **)pppbVar46;
                      }
                      pppbVar46[1] = (byte **)pppbVar24;
                      pppbVar24[2] = (byte **)pppbVar46;
                      pppbVar25 = (byte ***)pppbVar46[2];
                      pppbVar24 = pppbVar46;
                    }
                    *(undefined1 *)(pppbVar24 + 3) = 1;
                    ppbVar14 = pppbVar25[1];
                    *(byte *)(pppbVar25 + 3) = 0;
                    ppbVar13 = (byte **)*ppbVar14;
                    pppbVar25[1] = ppbVar13;
                    if (ppbVar13 != (byte **)0x0) {
                      ppbVar13[2] = (byte *)pppbVar25;
                    }
                    ppbVar13 = pppbVar25[2];
                    ppbVar14[2] = (byte *)ppbVar13;
                    pppbVar46 = (byte ***)*ppbVar13;
                    if (pppbVar46 == pppbVar25) {
                      *ppbVar13 = (byte *)ppbVar14;
                    }
                    if (pppbVar46 != pppbVar25) {
                      ppbVar13[1] = (byte *)ppbVar14;
                    }
                    *ppbVar14 = (byte *)pppbVar25;
                    pppbVar25[2] = ppbVar14;
                    ppppbVar42[5] = (byte ***)((int)ppppbVar42[5] + 1);
                    goto LAB_0c94dc10;
                  }
                  *(undefined1 *)(pppbVar24 + 3) = 1;
                  *(bool *)(pppbVar25 + 3) = pppbVar34 == pppbVar25;
                  *(undefined1 *)(pppbVar8 + 3) = 1;
                  pppbVar46 = pppbVar25;
                } while (pppbVar34 != pppbVar25);
              }
              ppppbVar42[5] = (byte ***)((int)ppppbVar42[5] + 1);
LAB_0c94dc10:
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
LAB_0c94e6f8:
  pppppppbVar47 = (byte *******)pppppppbStack_c0[4];
  pppppppbStack_c8 = pppppppbStack_bc + 2;
  pppppppbVar7 = pppppppbStack_c4;
  pppppppbVar43 = pppppppbStack_c4;
  if (pppppppbVar47 != (byte *******)0x0) {
    if ((*(byte *)(pppppppbStack_bc + 2) & 1) == 0) {
      pppppppbVar10 = (byte *******)(uint)(*(byte *)(pppppppbStack_bc + 2) >> 1);
      pbVar20 = (byte *)((int)pppppppbStack_bc + 9);
      do {
        while( true ) {
          pppppppbVar7 = pppppppbVar47;
          if ((int)((uint)*(byte *)(pppppppbVar7 + 4) << 0x1f) < 0) {
            pppppppbVar47 = (byte *******)pppppppbVar7[5];
            pppppppbVar44 = (byte *******)pppppppbVar7[6];
          }
          else {
            pppppppbVar47 = (byte *******)(uint)(*(byte *)(pppppppbVar7 + 4) >> 1);
            pppppppbVar44 = (byte *******)((int)pppppppbVar7 + 0x11);
          }
          pppppppbVar45 = pppppppbVar10;
          if (pppppppbVar47 <= pppppppbVar10) {
            pppppppbVar45 = pppppppbVar47;
          }
          iVar4 = FUN_0c130b48(pbVar20,pppppppbVar44,pppppppbVar45);
          if (iVar4 == 0) break;
          if (iVar4 < 0) goto LAB_0c94e7ac;
LAB_0c94e78e:
          iVar4 = FUN_0c130b48(pppppppbVar44,pbVar20,pppppppbVar45);
          if (iVar4 == 0) {
            if (pppppppbVar10 <= pppppppbVar47) goto LAB_0c94e6e6;
            pppppppbVar47 = (byte *******)pppppppbVar7[1];
          }
          else {
            if (-1 < iVar4) goto LAB_0c94e6e6;
            pppppppbVar47 = (byte *******)pppppppbVar7[1];
          }
          if (pppppppbVar47 == (byte *******)0x0) goto LAB_0c94e7c0;
          pppppppbVar43 = pppppppbVar7 + 1;
        }
        if (pppppppbVar47 <= pppppppbVar10) goto LAB_0c94e78e;
LAB_0c94e7ac:
        pppppppbVar47 = (byte *******)*pppppppbVar7;
        pppppppbVar43 = pppppppbVar7;
      } while ((byte *******)*pppppppbVar7 != (byte *******)0x0);
    }
    else {
      pppppppbVar10 = (byte *******)pppppppbStack_bc[3];
      ppppppbVar53 = pppppppbStack_bc[4];
LAB_0c94e718:
      do {
        pppppppbVar7 = pppppppbVar47;
        if ((int)((uint)*(byte *)(pppppppbVar7 + 4) << 0x1f) < 0) {
          pppppppbVar47 = (byte *******)pppppppbVar7[5];
          pppppppbVar45 = (byte *******)pppppppbVar7[6];
        }
        else {
          pppppppbVar47 = (byte *******)(uint)(*(byte *)(pppppppbVar7 + 4) >> 1);
          pppppppbVar45 = (byte *******)((int)pppppppbVar7 + 0x11);
        }
        pppppppbVar44 = pppppppbVar47;
        if (pppppppbVar10 <= pppppppbVar47) {
          pppppppbVar44 = pppppppbVar10;
        }
        iVar4 = FUN_0c130b48(ppppppbVar53,pppppppbVar45,pppppppbVar44);
        if (iVar4 == 0) {
          if (pppppppbVar47 <= pppppppbVar10) goto LAB_0c94e6d4;
        }
        else if (-1 < iVar4) {
LAB_0c94e6d4:
          iVar4 = FUN_0c130b48(pppppppbVar45,ppppppbVar53,pppppppbVar44);
          if (iVar4 == 0) {
            if (pppppppbVar10 <= pppppppbVar47) goto LAB_0c94e6e6;
          }
          else if (-1 < iVar4) goto LAB_0c94e6e6;
          if ((byte *******)pppppppbVar7[1] == (byte *******)0x0) goto LAB_0c94e7c0;
          pppppppbVar47 = (byte *******)pppppppbVar7[1];
          pppppppbVar43 = pppppppbVar7 + 1;
          goto LAB_0c94e718;
        }
        pppppppbVar47 = (byte *******)*pppppppbVar7;
        pppppppbVar43 = pppppppbVar7;
      } while ((byte *******)*pppppppbVar7 != (byte *******)0x0);
    }
  }
  goto LAB_0c94e7c6;
LAB_0c94e6e6:
  if (*pppppppbVar43 != (byte ******)0x0) goto LAB_0c94e6ec;
  goto LAB_0c94e7c6;
LAB_0c94e7c0:
  pppppppbVar43 = pppppppbVar7 + 1;
LAB_0c94e7c6:
  pppppppbVar10 = (byte *******)FUN_0c689664(0x1c);
  if ((int)((uint)*(byte *)pppppppbStack_c8 << 0x1f) < 0) {
    pppppppbVar47 = (byte *******)pppppppbStack_c8[1];
    ppppppbVar53 = pppppppbStack_c8[2];
    uVar57 = CONCAT44(pppppppbStack_c0,ppppppbVar53);
    if (pppppppbVar47 < (byte *******)0xb) {
      *(byte *)(pppppppbVar10 + 4) = (byte)((int)pppppppbVar47 << 1);
      ppppppbVar15 = (byte ******)((int)pppppppbVar10 + 0x11);
    }
    else {
      if ((byte *******)0xffffffef < pppppppbVar47) goto LAB_0c94eea6;
      pppppppbStack_c8 = (byte *******)((uint)(pppppppbVar47 + 4) & 0xfffffff0);
      ppppppbVar15 = (byte ******)FUN_0c689664(pppppppbStack_c8);
      pppppppbVar10[6] = ppppppbVar15;
      pppppppbVar10[4] = (byte ******)((uint)pppppppbStack_c8 | 1);
      pppppppbVar10[5] = (byte ******)pppppppbVar47;
    }
    func_0x0ca00680(ppppppbVar15,ppppppbVar53,(byte *)((int)pppppppbVar47 + 1));
  }
  else {
    ppppppbVar53 = pppppppbStack_c8[1];
    ppppppbVar15 = pppppppbStack_c8[2];
    pppppppbVar10[4] = *pppppppbStack_c8;
    pppppppbVar10[5] = ppppppbVar53;
    pppppppbVar10[6] = ppppppbVar15;
  }
  *pppppppbVar10 = (byte ******)0x0;
  pppppppbVar10[1] = (byte ******)0x0;
  pppppppbVar10[2] = (byte ******)pppppppbVar7;
  *pppppppbVar43 = (byte ******)pppppppbVar10;
  if ((byte ******)*pppppppbStack_c0[3] != (byte ******)0x0) {
    pppppppbStack_c0[3] = (byte ******)*pppppppbStack_c0[3];
    pppppppbVar10 = (byte *******)*pppppppbVar43;
  }
  pppppppbVar47 = (byte *******)pppppppbStack_c0[4];
  bVar51 = pppppppbVar47 == pppppppbVar10;
  pppppppbVar7 = pppppppbStack_c0;
  if (bVar51) {
    pppppppbVar7 = (byte *******)0x1;
  }
  bVar19 = (byte)pppppppbVar7;
  if (!bVar51) {
    bVar19 = 0;
  }
  *(byte *)(pppppppbVar10 + 3) = bVar19;
  if (!bVar51) {
    do {
      pppppppbVar7 = (byte *******)pppppppbVar10[2];
      if (*(byte *)(pppppppbVar7 + 3) != 0) break;
      pppppppbVar26 = (byte *******)pppppppbVar7[2];
      pppppppbVar40 = (byte *******)*pppppppbVar26;
      if (pppppppbVar7 == pppppppbVar40) {
        pppppppbVar40 = (byte *******)pppppppbVar26[1];
        if ((pppppppbVar40 == (byte *******)0x0) || (*(byte *)(pppppppbVar40 + 3) != 0)) {
          if ((byte *******)*pppppppbVar7 != pppppppbVar10) {
            pppppppbVar47 = (byte *******)pppppppbVar7[1];
            ppppppbVar53 = *pppppppbVar47;
            pppppppbVar7[1] = ppppppbVar53;
            if (ppppppbVar53 != (byte ******)0x0) {
              ppppppbVar53[2] = (byte *****)pppppppbVar7;
              pppppppbVar26 = (byte *******)pppppppbVar7[2];
            }
            pppppppbVar47[2] = (byte ******)pppppppbVar26;
            pppppppbVar10 = (byte *******)*pppppppbVar26;
            if (pppppppbVar7 == pppppppbVar10) {
              *pppppppbVar26 = (byte ******)pppppppbVar47;
            }
            if (pppppppbVar7 != pppppppbVar10) {
              pppppppbVar26[1] = (byte ******)pppppppbVar47;
            }
            *pppppppbVar47 = (byte ******)pppppppbVar7;
            pppppppbVar7[2] = (byte ******)pppppppbVar47;
            pppppppbVar26 = (byte *******)pppppppbVar47[2];
            pppppppbVar7 = pppppppbVar47;
          }
          *(byte *)(pppppppbVar7 + 3) = 1;
          ppppppbVar15 = *pppppppbVar26;
          *(byte *)(pppppppbVar26 + 3) = 0;
          ppppppbVar53 = (byte ******)ppppppbVar15[1];
          *pppppppbVar26 = ppppppbVar53;
          if (ppppppbVar53 != (byte ******)0x0) {
            ppppppbVar53[2] = (byte *****)pppppppbVar26;
          }
          ppppppbVar53 = pppppppbVar26[2];
          ppppppbVar15[2] = (byte *****)ppppppbVar53;
          pppppppbVar7 = (byte *******)*ppppppbVar53;
          if (pppppppbVar7 == pppppppbVar26) {
            *ppppppbVar53 = (byte *****)ppppppbVar15;
          }
          if (pppppppbVar7 != pppppppbVar26) {
            ppppppbVar53[1] = (byte *****)ppppppbVar15;
          }
          ppppppbVar15[1] = (byte *****)pppppppbVar26;
          pppppppbVar26[2] = ppppppbVar15;
          break;
        }
      }
      else if ((pppppppbVar40 == (byte *******)0x0) || (*(byte *)(pppppppbVar40 + 3) != 0)) {
        if ((byte *******)*pppppppbVar7 == pppppppbVar10) {
          ppppppbVar53 = pppppppbVar10[1];
          *pppppppbVar7 = ppppppbVar53;
          if (ppppppbVar53 != (byte ******)0x0) {
            ppppppbVar53[2] = (byte *****)pppppppbVar7;
            pppppppbVar26 = (byte *******)pppppppbVar7[2];
          }
          pppppppbVar10[2] = (byte ******)pppppppbVar26;
          pppppppbVar47 = (byte *******)*pppppppbVar26;
          if (pppppppbVar7 == pppppppbVar47) {
            *pppppppbVar26 = (byte ******)pppppppbVar10;
          }
          if (pppppppbVar7 != pppppppbVar47) {
            pppppppbVar26[1] = (byte ******)pppppppbVar10;
          }
          pppppppbVar10[1] = (byte ******)pppppppbVar7;
          pppppppbVar7[2] = (byte ******)pppppppbVar10;
          pppppppbVar26 = (byte *******)pppppppbVar10[2];
          pppppppbVar7 = pppppppbVar10;
        }
        *(byte *)(pppppppbVar7 + 3) = 1;
        ppppppbVar15 = pppppppbVar26[1];
        *(byte *)(pppppppbVar26 + 3) = 0;
        ppppppbVar53 = (byte ******)*ppppppbVar15;
        pppppppbVar26[1] = ppppppbVar53;
        if (ppppppbVar53 != (byte ******)0x0) {
          ppppppbVar53[2] = (byte *****)pppppppbVar26;
        }
        ppppppbVar53 = pppppppbVar26[2];
        ppppppbVar15[2] = (byte *****)ppppppbVar53;
        pppppppbVar7 = (byte *******)*ppppppbVar53;
        if (pppppppbVar7 == pppppppbVar26) {
          *ppppppbVar53 = (byte *****)ppppppbVar15;
        }
        if (pppppppbVar7 != pppppppbVar26) {
          ppppppbVar53[1] = (byte *****)ppppppbVar15;
        }
        *ppppppbVar15 = (byte *****)pppppppbVar26;
        pppppppbVar26[2] = ppppppbVar15;
        pppppppbStack_c0[5] = (byte ******)((int)pppppppbStack_c0[5] + 1);
        goto LAB_0c94e6ec;
      }
      *(byte *)(pppppppbVar7 + 3) = 1;
      *(bool *)(pppppppbVar26 + 3) = pppppppbVar47 == pppppppbVar26;
      *(byte *)(pppppppbVar40 + 3) = 1;
      pppppppbVar10 = pppppppbVar26;
    } while (pppppppbVar47 != pppppppbVar26);
  }
  pppppppbStack_c0[5] = (byte ******)((int)pppppppbStack_c0[5] + 1);
LAB_0c94e6ec:
  pppppppbStack_bc = (byte *******)*pppppppbStack_bc;
  if (pppppppbStack_bc == (byte *******)0x0) {
    return;
  }
  goto LAB_0c94e6f8;
code_r0x0c94f866:
  *puVar37 = *puVar38;
  *puVar38 = *(uint *)puRam2013d9b0[(int)puVar35];
  *(uint **)puRam2013d9b0[(int)puVar35] = puVar38;
  puVar38 = (uint *)*puVar37;
  goto joined_r0x0c94f856;
code_r0x0c94f5ce:
  *puVar37 = *puVar17;
  *puVar17 = *(uint *)puRam2013d9b0[(int)puVar38];
  *(uint **)puRam2013d9b0[(int)puVar38] = puVar17;
  puVar17 = (uint *)*puVar37;
  goto joined_r0x0c94f5be;
code_r0x0c94f454:
  *puVar29 = *puVar17;
  *puVar17 = *(uint *)puRam2013d9b0[(int)puVar48];
  *(uint **)puRam2013d9b0[(int)puVar48] = puVar17;
  puVar17 = (uint *)*puVar29;
  goto joined_r0x0c94f43e;
}


