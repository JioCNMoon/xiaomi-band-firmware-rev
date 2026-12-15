// FUN_0c481e98 @ 0xc481e98  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint ******* FUN_0c481e98(uint *******param_1,int param_2,int *param_3)

{
  char *pcVar1;
  ushort uVar2;
  ushort uVar3;
  undefined1 *puVar4;
  uint *******pppppppuVar5;
  uint *****pppppuVar6;
  undefined4 *puVar7;
  int iVar8;
  uint *******pppppppuVar9;
  uint *******pppppppuVar10;
  uint ******ppppppuVar11;
  uint *******pppppppuVar12;
  uint ******extraout_r1;
  uint *******pppppppuVar13;
  uint *******extraout_r1_00;
  uint ******ppppppuVar14;
  uint *******pppppppuVar15;
  byte *pbVar16;
  int *piVar17;
  uint ******ppppppuVar18;
  uint *****pppppuVar19;
  undefined1 auVar20 [4];
  char *pcVar21;
  byte bVar22;
  int *piVar23;
  uint ******ppppppuVar24;
  uint uVar25;
  uint ****ppppuVar26;
  uint uVar27;
  int iVar28;
  uint *******pppppppuVar29;
  byte *pbVar30;
  uint *******pppppppuVar31;
  uint uVar32;
  uint ******ppppppuVar33;
  undefined *puVar34;
  uint ******ppppppuVar35;
  uint ******ppppppuVar36;
  uint ******ppppppuVar37;
  uint ******ppppppuVar38;
  undefined4 uVar39;
  uint ******ppppppuVar40;
  uint *******pppppppuVar41;
  int *piVar42;
  uint ******ppppppuVar43;
  undefined4 uVar44;
  bool bVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  undefined8 uVar49;
  undefined8 uVar50;
  uint *******pppppppuStack_13c;
  uint *******pppppppuStack_138;
  undefined4 uStack_134;
  uint *******pppppppuStack_130;
  undefined2 uStack_12c;
  ushort uStack_12a;
  uint *******pppppppuStack_128;
  undefined4 uStack_124;
  uint *******pppppppuStack_120;
  undefined2 uStack_11c;
  ushort uStack_11a;
  uint *******pppppppuStack_118;
  undefined4 uStack_114;
  uint *******pppppppuStack_110;
  undefined2 uStack_10c;
  ushort uStack_10a;
  uint *******pppppppuStack_108;
  undefined4 uStack_104;
  uint *******pppppppuStack_100;
  undefined2 uStack_fc;
  ushort uStack_fa;
  undefined1 auStack_f8 [4];
  uint uStack_f4;
  uint *******pppppppuStack_f0;
  undefined4 uStack_ec;
  uint *****pppppuStack_e8;
  uint ******ppppppuStack_e4;
  uint ******ppppppuStack_e0;
  uint ******ppppppuStack_dc;
  uint ******ppppppuStack_d8;
  uint ******ppppppuStack_d4;
  uint ******ppppppuStack_d0;
  uint ******ppppppuStack_cc;
  uint ******ppppppuStack_c8;
  uint *******pppppppuStack_c4;
  uint ******ppppppuStack_c0;
  undefined *puStack_bc;
  uint ******ppppppuStack_b8;
  uint ******ppppppuStack_b4;
  undefined1 *puStack_b0;
  uint ******ppppppuStack_ac;
  uint ******ppppppuStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [4];
  uint ******ppppppuStack_9c;
  uint *****pppppuStack_98;
  uint ******ppppppuStack_94;
  uint ******ppppppuStack_90;
  uint ******ppppppuStack_8c;
  undefined1 auStack_84 [4];
  undefined *puStack_80;
  uint ******ppppppuStack_7c;
  uint auStack_78 [2];
  undefined4 uStack_70;
  undefined1 uStack_6c;
  uint *****pppppuStack_68;
  uint ******ppppppuStack_64;
  uint *****pppppuStack_60;
  uint *****pppppuStack_5c;
  undefined1 *puStack_58;
  int *piStack_54;
  uint ******ppppppuStack_50;
  uint ******ppppppuStack_4c;
  uint ******ppppppuStack_48;
  undefined4 uStack_44;
  uint *******pppppppuStack_40;
  int *piStack_3c;
  int iStack_38;
  uint *******pppppppuStack_34;
  uint uStack_30;
  int iStack_2c;
  
  bVar22 = *(byte *)param_1;
  bVar45 = (bVar22 & 1) == 0;
  if (bVar45) {
    bVar22 = bVar22 >> 1;
  }
  ppppppuVar40 = (uint ******)(uint)bVar22;
  if (bVar45) {
    pppppppuVar41 = (uint *******)((int)param_1 + 1);
  }
  else {
    ppppppuVar40 = param_1[1];
    pppppppuVar41 = (uint *******)param_1[2];
  }
  pppppppuVar5 = param_1;
  ppppppuVar14 = ppppppuVar40;
  ppppppuVar33 = ppppppuVar40;
  pppppppuVar31 = pppppppuVar41;
  if ((uint ******)0x3 < ppppppuVar40) {
    pppppppuVar31 =
         (uint *******)(((uint)(ppppppuVar40 + -1) & 0xfffffffc) + 4 + (int)pppppppuVar41);
    pppppppuVar15 = pppppppuVar41;
    do {
      pppppppuVar5 = pppppppuVar15 + 1;
      ppppppuVar14 = (uint ******)
                     ((int)ppppppuVar14 * 0x5bd1e995 ^
                     ((int)*pppppppuVar15 * 0x5bd1e995 ^
                     (uint)((int)*pppppppuVar15 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
      pppppppuVar15 = pppppppuVar5;
    } while (pppppppuVar5 != pppppppuVar31);
    ppppppuVar33 = (uint ******)((uint)ppppppuVar40 & 3);
  }
  if (ppppppuVar33 == (uint ******)0x2) {
LAB_0c481f0a:
    ppppppuVar14 = (uint ******)((uint)ppppppuVar14 ^ (uint)*(byte *)((int)pppppppuVar31 + 1) << 8);
LAB_0c481f10:
    ppppppuVar14 = (uint ******)(((uint)*(byte *)pppppppuVar31 ^ (uint)ppppppuVar14) * 0x5bd1e995);
  }
  else {
    if (ppppppuVar33 == (uint ******)0x3) {
      ppppppuVar14 = (uint ******)
                     ((uint)ppppppuVar14 ^ (uint)*(byte *)((int)pppppppuVar31 + 2) << 0x10);
      goto LAB_0c481f0a;
    }
    if (ppppppuVar33 == (uint ******)0x1) goto LAB_0c481f10;
  }
  uVar32 = ((uint)ppppppuVar14 ^ (uint)ppppppuVar14 >> 0xd) * 0x5bd1e995;
  ppppppuVar14 = (uint ******)param_3[1];
  ppppppuVar33 = (uint ******)(uVar32 ^ uVar32 >> 0xf);
  iStack_38 = param_2;
  pppppppuStack_34 = param_1;
  if (ppppppuVar14 == (uint ******)0x0) {
    iStack_2c = 0;
  }
  else {
    uVar32 = (int)ppppppuVar14 - 1;
    uStack_30 = (uint)ppppppuVar14 & uVar32;
    if (uStack_30 == 0) {
      ppppppuVar11 = (uint ******)((uint)ppppppuVar33 & uVar32);
    }
    else {
      ppppppuVar11 = ppppppuVar33;
      if (ppppppuVar14 <= ppppppuVar33) {
        ppppppuVar11 = (uint ******)
                       ((int)ppppppuVar33 -
                       (int)ppppppuVar14 * ((uint)ppppppuVar33 / (uint)ppppppuVar14));
      }
    }
    iStack_2c = (int)ppppppuVar11 << 2;
    piVar23 = *(int **)(*param_3 + (int)ppppppuVar11 * 4);
    if (piVar23 != (int *)0x0) {
      for (piVar23 = (int *)*piVar23; piVar23 != (int *)0x0; piVar23 = (int *)*piVar23) {
        ppppppuVar24 = (uint ******)piVar23[1];
        piStack_3c = param_3;
        if (ppppppuVar33 == ppppppuVar24) {
LAB_0c481f96:
          uVar25 = (uint)*(byte *)(piVar23 + 2);
          pppppuVar19 = (uint *****)(piVar23 + 2);
          if ((int)(uVar25 << 0x1f) < 0) goto LAB_0c481fa2;
LAB_0c482190:
          if (ppppppuVar40 == (uint ******)(uVar25 >> 1)) {
            if (ppppppuVar40 == (uint ******)0x0) goto LAB_0c482042;
            pbVar16 = (byte *)((int)pppppppuVar41 + -1);
            pppppuVar6 = pppppuVar19;
            while( true ) {
              pppppuVar6 = (uint *****)((int)pppppuVar6 + 1);
              pbVar16 = pbVar16 + 1;
              pppppppuVar5 = (uint *******)(uint)*pbVar16;
              if ((uint *******)(uint)*(byte *)pppppuVar6 != pppppppuVar5) break;
              pppppppuVar5 = (uint *******)((int)pppppuVar19 - (int)pppppuVar6);
              if ((byte *)((int)pppppppuVar5 + (uVar25 >> 1)) == (byte *)0x0) goto LAB_0c482042;
            }
          }
        }
        else {
          if (uStack_30 != 0) {
            do {
              if (ppppppuVar14 <= ppppppuVar24) {
                ppppppuVar24 = (uint ******)
                               ((int)ppppppuVar24 -
                               (int)ppppppuVar14 * ((uint)ppppppuVar24 / (uint)ppppppuVar14));
              }
              if ((ppppppuVar11 != ppppppuVar24) ||
                 (piVar23 = (int *)*piVar23, piVar23 == (int *)0x0)) goto LAB_0c481fc2;
              ppppppuVar24 = (uint ******)piVar23[1];
            } while (ppppppuVar33 != ppppppuVar24);
            goto LAB_0c481f96;
          }
          do {
            if ((ppppppuVar11 != (uint ******)(uVar32 & (uint)ppppppuVar24)) ||
               (piVar23 = (int *)*piVar23, piVar23 == (int *)0x0)) goto LAB_0c481fc2;
            ppppppuVar24 = (uint ******)piVar23[1];
          } while (ppppppuVar33 != ppppppuVar24);
          uVar25 = (uint)*(byte *)(piVar23 + 2);
          pppppuVar19 = (uint *****)(piVar23 + 2);
          if (-1 < (int)(uVar25 << 0x1f)) goto LAB_0c482190;
LAB_0c481fa2:
          if (((uint ******)pppppuVar19[1] == ppppppuVar40) &&
             (pppppppuStack_40 = pppppppuVar41,
             pppppppuVar5 = (uint *******)FUN_0ca4ed90(pppppuVar19[2],pppppppuVar41,ppppppuVar40),
             pppppppuVar41 = pppppppuStack_40, pppppppuVar5 == (uint *******)0x0))
          goto LAB_0c482042;
        }
        param_3 = piStack_3c;
      }
    }
  }
LAB_0c481fc2:
  pppppuVar6 = (uint *****)FUN_0c9c1e5c(0x20);
  pppppuVar19 = pppppuVar6 + 2;
  if (pppppuVar19 != (uint *****)0x0) {
    if (-1 < (int)((uint)*(byte *)pppppppuStack_34 << 0x1f)) {
      ppppppuVar11 = pppppppuStack_34[1];
      ppppppuVar24 = pppppppuStack_34[2];
      *pppppuVar19 = (uint ****)*pppppppuStack_34;
      pppppuVar6[3] = (uint ****)ppppppuVar11;
      pppppuVar6[4] = (uint ****)ppppppuVar24;
LAB_0c481fe0:
      pppppuVar6[5] = (uint ****)(pppppuVar6 + 6);
      pppppuVar6[6] = (uint ****)0x0;
      pppppuVar6[7] = (uint ****)0x0;
      goto LAB_0c481fec;
    }
    ppppppuVar40 = pppppppuStack_34[1];
    ppppppuVar11 = pppppppuStack_34[2];
    if (ppppppuVar40 < (uint ******)0xb) {
      *(byte *)pppppuVar19 = (byte)((int)ppppppuVar40 << 1);
      ppppuVar26 = (uint ****)((int)pppppuVar6 + 9);
LAB_0c48255c:
      func_0x0c595c58(ppppuVar26,ppppppuVar11,(int)ppppppuVar40 + 1);
      goto LAB_0c481fe0;
    }
    if (ppppppuVar40 < (uint ******)0xfffffff0) {
      uStack_30 = (uint)(ppppppuVar40 + 4) & 0xfffffff0;
      ppppuVar26 = (uint ****)FUN_0c9c1e5c(uStack_30);
      pppppuVar6[4] = ppppuVar26;
      *pppppuVar19 = (uint ****)(uStack_30 | 1);
      pppppuVar6[3] = (uint ****)ppppppuVar40;
      goto LAB_0c48255c;
    }
LAB_0c482708:
    uVar44 = 0xc48270d;
    FUN_0ca47fd4();
    iVar8 = iRam20103c24;
    uStack_44 = uVar44;
    ppppppuStack_48 = ppppppuVar40;
    ppppppuStack_4c = ppppppuVar11;
    ppppppuStack_50 = ppppppuVar14;
    piStack_54 = param_3;
    puStack_58 = (undefined1 *)&pppppppuStack_40;
    pppppuStack_5c = pppppuVar19;
    pppppuStack_60 = pppppuVar6;
    ppppppuStack_64 = ppppppuVar33;
    if (iRam20103c24 != 0) {
      iVar28 = 0;
      do {
        *(undefined4 *)(iRam20103c20 + iVar28 * 4) = 0;
        piVar23 = piRam20103c28;
        iVar28 = iVar28 + 1;
      } while (iVar8 != iVar28);
      piRam20103c28 = (int *)0x0;
      uRam20103c2c = 0;
      if (piVar23 != (int *)0x0) {
        bVar22 = *(byte *)(piVar23 + 5);
        piVar42 = (int *)*piVar23;
        while( true ) {
          piVar17 = piVar42;
          if ((int)((uint)bVar22 << 0x1f) < 0) {
            FUN_0c9c1eac(piVar23[7],piVar23[5] & 0xfffffffe);
            FUN_0c9c1eac(piVar23,0x24);
          }
          else {
            FUN_0c9c1eac(piVar23,0x24);
          }
          if (piVar17 == (int *)0x0) break;
          bVar22 = *(byte *)(piVar17 + 5);
          piVar42 = (int *)*piVar17;
          piVar23 = piVar17;
        }
      }
    }
    ppppppuVar14 = ppppppuRam20103c10;
    ppppppuVar33 = (uint ******)0x0;
    puVar34 = (undefined *)0x20103c0c;
    auStack_84 = (undefined1  [4])0x123;
    puStack_80 = &UNK_0c484279;
    ppppppuStack_7c = (uint ******)0xc481605;
    auStack_78[0] = 0;
    uStack_6c = 0x10;
    if (ppppppuRam20103c10 == (uint ******)0x0) {
LAB_0c4828bc:
      ppppppuVar33 = &pppppuStack_68;
      ppppppuVar40 = (uint ******)0x0;
      ppppppuVar14 = (uint ******)0x123;
      ppppppuVar24 = ppppppuRam20103c10;
joined_r0x0c4828ce:
      ppppppuVar38 = ppppppuVar24;
      ppppppuRam20103c10 = ppppppuVar24;
      ppppppuStack_8c = ppppppuVar33;
      if (ppppppuVar24 != (uint ******)0x0) {
        uVar32 = (int)ppppppuVar24 - 1;
        if (((uint)ppppppuVar24 & uVar32) == 0) {
          ppppppuVar36 = (uint ******)((uint)ppppppuVar14 & uVar32);
        }
        else {
          ppppppuVar36 = ppppppuVar14;
          if (ppppppuVar24 <= ppppppuVar14) {
            ppppppuVar36 = (uint ******)
                           ((int)ppppppuVar14 -
                           (int)ppppppuVar24 * ((uint)ppppppuVar14 / (uint)ppppppuVar24));
          }
        }
        ppppppuVar38 = (uint ******)((int)ppppppuVar36 << 2);
        if ((ppppppuRam20103c0c[(int)ppppppuVar36] != (uint *****)0x0) &&
           (ppppuVar26 = *ppppppuRam20103c0c[(int)ppppppuVar36], ppppuVar26 != (uint ****)0x0)) {
          if (((uint)ppppppuVar24 & uVar32) == 0) {
            do {
              if (ppppppuVar14 == (uint ******)ppppuVar26[1]) {
                if (ppppppuVar14 == (uint ******)ppppuVar26[2]) goto joined_r0x0c482a0c;
              }
              else if (ppppppuVar36 != (uint ******)((uint)ppppuVar26[1] & uVar32)) break;
              ppppuVar26 = (uint ****)*ppppuVar26;
            } while (ppppuVar26 != (uint ****)0x0);
          }
          else {
            do {
              ppppppuVar18 = (uint ******)ppppuVar26[1];
              if (ppppppuVar14 == ppppppuVar18) {
                if (ppppppuVar14 == (uint ******)ppppuVar26[2]) goto joined_r0x0c482a0c;
              }
              else {
                if (ppppppuVar24 <= ppppppuVar18) {
                  ppppppuVar18 = (uint ******)
                                 ((int)ppppppuVar18 -
                                 (int)ppppppuVar24 * ((uint)ppppppuVar18 / (uint)ppppppuVar24));
                }
                if (ppppppuVar36 != ppppppuVar18) break;
              }
              ppppuVar26 = (uint ****)*ppppuVar26;
            } while (ppppuVar26 != (uint ****)0x0);
          }
        }
      }
      ppppppuVar11 = (uint ******)FUN_0c9c1e5c(0x24);
      ppppppuVar18 = ppppppuVar11 + 2;
      if (ppppppuVar18 != (uint ******)0x0) {
        pppppuVar19 = ppppppuVar33[-5];
        ppppppuVar11[2] = ppppppuVar33[-7];
        ppppppuVar11[4] = pppppuVar19;
        bVar22 = *(byte *)(ppppppuVar33 + -4);
        ppppppuVar11[3] = ppppppuVar33[-6];
        if ((int)((uint)bVar22 << 0x1f) < 0) {
          pppppuVar19 = ppppppuVar33[-3];
          ppppppuStack_90 = (uint ******)ppppppuVar33[-2];
          if (pppppuVar19 < (uint *****)0xb) {
            *(char *)(ppppppuVar11 + 5) = (char)((int)pppppuVar19 << 1);
            pppppuVar6 = (uint *****)((int)ppppppuVar11 + 0x15);
            ppppppuStack_94 = ppppppuVar18;
          }
          else {
            ppppppuStack_9c = ppppppuVar18;
            if ((uint *****)0xffffffef < pppppuVar19) goto LAB_0c48337c;
            ppppppuStack_94 = (uint ******)((uint)(pppppuVar19 + 4) & 0xfffffff0);
            pppppuStack_98 = pppppuVar19;
            pppppuVar6 = (uint *****)FUN_0c9c1e5c(ppppppuStack_94);
            ppppppuStack_9c[4] = pppppuStack_98;
            ppppppuStack_9c[5] = pppppuVar6;
            ppppppuStack_9c[3] = (uint *****)((uint)ppppppuStack_94 | 1);
            pppppuVar19 = pppppuStack_98;
            ppppppuStack_94 = ppppppuStack_9c;
          }
          func_0x0c595c58(pppppuVar6,ppppppuStack_90,(int)pppppuVar19 + 1);
          ppppppuVar18 = ppppppuStack_94;
        }
        else {
          pppppuVar19 = ppppppuVar33[-3];
          pppppuVar6 = ppppppuVar33[-2];
          ppppppuVar11[5] = ppppppuVar33[-4];
          ppppppuVar11[6] = pppppuVar19;
          ppppppuVar11[7] = pppppuVar6;
        }
        *(undefined1 *)(ppppppuVar18 + 6) = *(undefined1 *)(ppppppuVar33 + -1);
      }
      fVar46 = fRam20103c1c;
      fVar48 = (float)(uRam20103c18 + 1);
      fVar47 = (float)ppppppuVar24 * fRam20103c1c;
      ppppppuVar11[1] = (uint *****)ppppppuVar14;
      *ppppppuVar11 = (uint *****)0x0;
      if (fVar48 == fVar47 || fVar48 < fVar47 != (NAN(fVar48) || NAN(fVar47))) {
        ppppppuVar36 = ppppppuRam20103c0c;
        if (ppppppuVar24 == (uint ******)0x0) {
          ppppppuVar38 = (uint ******)0x1;
          goto LAB_0c482a26;
        }
LAB_0c4829aa:
        pppppuVar19 = *(uint ******)((int)ppppppuVar36 + (int)ppppppuVar38);
        if (pppppuVar19 != (uint *****)0x0) goto LAB_0c4829b4;
LAB_0c482b2c:
        ppppppuVar14 = ppppppuVar11;
        *ppppppuVar11 = (uint *****)ppppppuRam20103c14;
        ppppppuRam20103c14 = ppppppuVar14;
        *(undefined4 *)((int)ppppppuVar36 + (int)ppppppuVar38) = 0x20103c14;
        if (*ppppppuVar11 != (uint *****)0x0) {
          ppppppuVar14 = (uint ******)(*ppppppuVar11)[1];
          if (((uint)ppppppuVar24 & (int)ppppppuVar24 - 1U) == 0) {
            ppppppuVar14 = (uint ******)((uint)ppppppuVar14 & (int)ppppppuVar24 - 1U);
          }
          else if (ppppppuVar24 <= ppppppuVar14) {
            ppppppuVar14 = (uint ******)
                           ((int)ppppppuVar14 -
                           (int)ppppppuVar24 * ((uint)ppppppuVar14 / (uint)ppppppuVar24));
          }
          ppppppuRam20103c0c[(int)ppppppuVar14] = (uint *****)ppppppuVar11;
        }
      }
      else {
        ppppppuVar38 = (uint ******)((int)ppppppuVar24 * 2);
        if (ppppppuVar24 < (uint ******)0x3) {
          ppppppuVar38 = (uint ******)((int)ppppppuVar38 + 1);
        }
        else if (((int)ppppppuVar24 - 1U & (uint)ppppppuVar24) != 0) {
          ppppppuVar38 = (uint ******)((int)ppppppuVar38 + 1);
        }
LAB_0c482a26:
        fVar46 = (float)FPRoundInt(fVar48 / fVar46,0x20,1,0);
        ppppppuVar43 = (uint ******)((uint)(0.0 < fVar46) * (int)fVar46);
        if (ppppppuVar43 < ppppppuVar38) {
          ppppppuVar43 = ppppppuVar38;
        }
        if (ppppppuVar43 == (uint ******)0x1) {
          if ((uint ******)0x1 < ppppppuRam20103c10) {
            ppppppuVar43 = (uint ******)0x2;
            goto LAB_0c482b6e;
          }
          ppppppuVar24 = (uint ******)FUN_0c9c1e5c(8);
          if (ppppppuRam20103c0c != (uint ******)0x0) {
            ppppppuVar43 = (uint ******)0x2;
            ppppppuVar38 = ppppppuRam20103c0c;
            ppppppuRam20103c0c = ppppppuVar24;
            goto LAB_0c482a6e;
          }
          ppppppuRam20103c0c = ppppppuVar24;
          *ppppppuVar24 = (uint *****)0x0;
          ppppppuVar43 = (uint ******)0x2;
          ppppppuRam20103c10 = (uint ******)0x2;
LAB_0c482a88:
          iVar8 = 4;
          do {
            *(undefined4 *)((int)ppppppuRam20103c0c + iVar8) = 0;
            ppppppuVar24 = ppppppuRam20103c14;
            iVar8 = iVar8 + 4;
          } while (iVar8 != (int)ppppppuVar43 * 4);
          if (ppppppuRam20103c14 != (uint ******)0x0) {
            uVar32 = (int)ppppppuVar43 - 1;
            ppppppuVar38 = (uint ******)ppppppuRam20103c14[1];
            if ((uVar32 & (uint)ppppppuVar43) != 0) {
              if (ppppppuVar43 <= ppppppuVar38) {
                ppppppuVar38 = (uint ******)
                               ((int)ppppppuVar38 -
                               (int)ppppppuVar43 * ((uint)ppppppuVar38 / (uint)ppppppuVar43));
              }
              ppppppuRam20103c0c[(int)ppppppuVar38] = (uint *****)0x20103c14;
              ppppppuVar36 = (uint ******)*ppppppuVar24;
joined_r0x0c482ac0:
              if (ppppppuVar36 != (uint ******)0x0) {
                do {
                  ppppppuVar18 = ppppppuVar36;
                  ppppppuVar35 = (uint ******)ppppppuVar18[1];
                  if (ppppppuVar43 <= ppppppuVar35) {
                    ppppppuVar35 = (uint ******)
                                   ((int)ppppppuVar35 -
                                   (int)ppppppuVar43 * ((uint)ppppppuVar35 / (uint)ppppppuVar43));
                  }
                  if (ppppppuVar35 != ppppppuVar38) {
                    if (ppppppuRam20103c0c[(int)ppppppuVar35] != (uint *****)0x0)
                    goto code_r0x0c482ad0;
                    ppppppuRam20103c0c[(int)ppppppuVar35] = (uint *****)ppppppuVar24;
                  }
                  ppppppuVar36 = (uint ******)*ppppppuVar18;
                  ppppppuVar24 = ppppppuVar18;
                  ppppppuVar38 = ppppppuVar35;
                  if ((uint ******)*ppppppuVar18 == (uint ******)0x0) break;
                } while( true );
              }
              goto LAB_0c482b0a;
            }
LAB_0c482f54:
            ppppppuVar24 = ppppppuRam20103c14;
            ppppppuRam20103c0c[(uint)ppppppuVar38 & uVar32] = (uint *****)0x20103c14;
            uVar25 = (uint)ppppppuVar38 & uVar32;
            ppppppuVar38 = (uint ******)*ppppppuVar24;
            while (ppppppuVar36 = ppppppuVar38, ppppppuVar36 != (uint ******)0x0) {
              uVar27 = (uint)ppppppuVar36[1] & uVar32;
              if (uVar27 != uVar25) {
                if (ppppppuRam20103c0c[uVar27] == (uint *****)0x0) {
                  ppppppuRam20103c0c[uVar27] = (uint *****)ppppppuVar24;
                }
                else {
                  *ppppppuVar24 = *ppppppuVar36;
                  *ppppppuVar36 = (uint *****)*ppppppuRam20103c0c[uVar27];
                  *ppppppuRam20103c0c[uVar27] = (uint ****)ppppppuVar36;
                  ppppppuVar36 = ppppppuVar24;
                  uVar27 = uVar25;
                }
              }
              uVar25 = uVar27;
              ppppppuVar24 = ppppppuVar36;
              ppppppuVar38 = (uint ******)*ppppppuVar36;
            }
          }
        }
        else {
          ppppppuVar18 = (uint ******)((int)ppppppuVar43 + -1);
          if (((uint)ppppppuVar18 & (uint)ppppppuVar43) != 0) {
            ppppppuVar43 = (uint ******)FUN_0c9b1a94(ppppppuVar43);
          }
          if (ppppppuRam20103c10 < ppppppuVar43) {
            ppppppuVar24 = ppppppuRam20103c10;
            ppppppuVar38 = ppppppuVar43;
            if ((uint ******)0x3fffffff < ppppppuVar43) goto LAB_0c48337c;
            ppppppuVar24 = (uint ******)FUN_0c9c1e5c((int)ppppppuVar43 << 2);
            bVar45 = ppppppuRam20103c0c != (uint ******)0x0;
            ppppppuVar38 = ppppppuRam20103c0c;
            ppppppuRam20103c0c = ppppppuVar24;
            if (bVar45) {
LAB_0c482a6e:
              FUN_0c9c1eac(ppppppuVar38,(int)ppppppuRam20103c10 << 2);
            }
            ppppppuRam20103c10 = ppppppuVar43;
            *ppppppuRam20103c0c = (uint *****)0x0;
            if (ppppppuVar43 != (uint ******)0x1) goto LAB_0c482a88;
            if (ppppppuRam20103c14 != (uint ******)0x0) {
              uVar32 = 0;
              ppppppuVar38 = (uint ******)ppppppuRam20103c14[1];
              goto LAB_0c482f54;
            }
          }
          else {
LAB_0c482b6e:
            ppppppuVar24 = ppppppuRam20103c10;
            if (ppppppuVar43 < ppppppuRam20103c10) {
              fVar46 = (float)FPRoundInt((float)uRam20103c18 / fRam20103c1c,0x20,1,0);
              ppppppuVar38 = (uint ******)((uint)(0.0 < fVar46) * (int)fVar46);
              ppppppuVar18 = ppppppuVar43;
              if ((ppppppuRam20103c10 < (uint ******)0x3) ||
                 (((int)ppppppuRam20103c10 - 1U & (uint)ppppppuRam20103c10) != 0)) {
                ppppppuVar38 = (uint ******)FUN_0c9b1a94();
                if (ppppppuVar43 < ppppppuVar38) {
LAB_0c482c7c:
                  ppppppuVar18 = ppppppuVar38;
                  if (ppppppuVar24 <= ppppppuVar38) goto LAB_0c482b0a;
                }
                else {
LAB_0c48303a:
                  ppppppuVar38 = ppppppuRam20103c0c;
                  if (ppppppuVar43 == (uint ******)0x0) {
                    if (ppppppuRam20103c0c == (uint ******)0x0) {
                      ppppppuVar36 = (uint ******)0x0;
                      ppppppuRam20103c0c = ppppppuVar43;
                    }
                    else {
                      ppppppuRam20103c0c = ppppppuVar43;
                      FUN_0c9c1eac(ppppppuVar38,(int)ppppppuRam20103c10 << 2);
                      ppppppuVar36 = ppppppuRam20103c0c;
                    }
                    ppppppuVar24 = (uint ******)0x0;
                    ppppppuVar38 = (uint ******)((int)ppppppuVar14 << 2);
                    ppppppuRam20103c10 = ppppppuVar43;
                    goto LAB_0c4829aa;
                  }
                }
LAB_0c482bb2:
                ppppppuVar38 = ppppppuVar43;
                if ((uint ******)0x3fffffff < ppppppuVar18) goto LAB_0c48337c;
              }
              else {
                if ((uint ******)0x1 < ppppppuVar38) {
                  ppppppuVar38 = (uint ******)
                                 (1 << (0x20U - LZCOUNT((int)ppppppuVar38 + -1) & 0xff));
                  if (ppppppuVar43 < ppppppuVar38) goto LAB_0c482c7c;
                  goto LAB_0c482bb2;
                }
                if (ppppppuVar38 <= ppppppuVar43) goto LAB_0c48303a;
                ppppppuVar18 = (uint ******)0x1;
              }
              ppppppuStack_90 = ppppppuVar18;
              ppppppuVar38 = (uint ******)FUN_0c9c1e5c((int)ppppppuVar18 * 4);
              ppppppuVar24 = ppppppuRam20103c0c;
              bVar45 = ppppppuRam20103c0c != (uint ******)0x0;
              ppppppuRam20103c0c = ppppppuVar38;
              if (bVar45) {
                FUN_0c9c1eac(ppppppuVar24,(int)ppppppuRam20103c10 << 2);
              }
              ppppppuRam20103c10 = ppppppuStack_90;
              *ppppppuRam20103c0c = (uint *****)0x0;
              if (ppppppuStack_90 == (uint ******)0x1) {
                if (ppppppuRam20103c14 != (uint ******)0x0) {
                  uVar32 = 0;
                  ppppppuVar24 = (uint ******)ppppppuRam20103c14[1];
                  goto LAB_0c48328e;
                }
              }
              else {
                iVar8 = 4;
                do {
                  *(undefined4 *)((int)ppppppuRam20103c0c + iVar8) = 0;
                  ppppppuVar38 = ppppppuRam20103c14;
                  iVar8 = iVar8 + 4;
                } while ((int)ppppppuVar18 * 4 - iVar8 != 0);
                if (ppppppuRam20103c14 != (uint ******)0x0) {
                  uVar32 = (int)ppppppuStack_90 - 1;
                  ppppppuVar24 = (uint ******)ppppppuRam20103c14[1];
                  if ((uVar32 & (uint)ppppppuStack_90) != 0) {
                    if (ppppppuStack_90 <= ppppppuVar24) {
                      ppppppuVar24 = (uint ******)
                                     ((int)ppppppuVar24 -
                                     (int)ppppppuStack_90 *
                                     ((uint)ppppppuVar24 / (uint)ppppppuStack_90));
                    }
                    ppppppuRam20103c0c[(int)ppppppuVar24] = (uint *****)0x20103c14;
                    ppppppuVar36 = (uint ******)*ppppppuVar38;
joined_r0x0c482c26:
                    if (ppppppuVar36 != (uint ******)0x0) {
                      do {
                        ppppppuVar18 = (uint ******)ppppppuVar36[1];
                        if (ppppppuStack_90 <= ppppppuVar18) {
                          ppppppuVar18 = (uint ******)
                                         ((int)ppppppuVar18 -
                                         (int)ppppppuStack_90 *
                                         ((uint)ppppppuVar18 / (uint)ppppppuStack_90));
                        }
                        if (ppppppuVar18 != ppppppuVar24) {
                          if (ppppppuRam20103c0c[(int)ppppppuVar18] != (uint *****)0x0)
                          goto code_r0x0c482c36;
                          ppppppuRam20103c0c[(int)ppppppuVar18] = (uint *****)ppppppuVar38;
                        }
                        ppppppuVar43 = (uint ******)*ppppppuVar36;
                        ppppppuVar38 = ppppppuVar36;
                        ppppppuVar36 = ppppppuVar43;
                        ppppppuVar24 = ppppppuVar18;
                        if (ppppppuVar43 == (uint ******)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c482b0a;
                  }
LAB_0c48328e:
                  ppppppuVar38 = ppppppuRam20103c14;
                  ppppppuRam20103c0c[(uint)ppppppuVar24 & uVar32] = (uint *****)0x20103c14;
                  uVar25 = (uint)ppppppuVar24 & uVar32;
                  ppppppuVar24 = (uint ******)*ppppppuVar38;
                  while (ppppppuVar36 = ppppppuVar24, ppppppuVar36 != (uint ******)0x0) {
                    uVar27 = uVar32 & (uint)ppppppuVar36[1];
                    if (uVar27 != uVar25) {
                      if (ppppppuRam20103c0c[uVar27] == (uint *****)0x0) {
                        ppppppuRam20103c0c[uVar27] = (uint *****)ppppppuVar38;
                      }
                      else {
                        *ppppppuVar38 = *ppppppuVar36;
                        *ppppppuVar36 = (uint *****)*ppppppuRam20103c0c[uVar27];
                        *ppppppuRam20103c0c[uVar27] = (uint ****)ppppppuVar36;
                        ppppppuVar36 = ppppppuVar38;
                        uVar27 = uVar25;
                      }
                    }
                    uVar25 = uVar27;
                    ppppppuVar38 = ppppppuVar36;
                    ppppppuVar24 = (uint ******)*ppppppuVar36;
                  }
                }
              }
            }
          }
        }
LAB_0c482b0a:
        ppppppuVar24 = ppppppuRam20103c10;
        ppppppuVar36 = ppppppuRam20103c0c;
        if (((int)ppppppuRam20103c10 - 1U & (uint)ppppppuRam20103c10) == 0) {
          ppppppuVar14 = (uint ******)((uint)ppppppuVar14 & (int)ppppppuRam20103c10 - 1U);
LAB_0c482b5c:
          ppppppuVar38 = (uint ******)((int)ppppppuVar14 << 2);
          goto LAB_0c4829aa;
        }
        if (ppppppuVar14 < ppppppuRam20103c10) goto LAB_0c482b5c;
        iVar8 = (int)ppppppuVar14 -
                (int)ppppppuRam20103c10 * ((uint)ppppppuVar14 / (uint)ppppppuRam20103c10);
        ppppppuVar38 = (uint ******)(iVar8 * 4);
        pppppuVar19 = ppppppuRam20103c0c[iVar8];
        if (pppppuVar19 == (uint *****)0x0) goto LAB_0c482b2c;
LAB_0c4829b4:
        *ppppppuVar11 = (uint *****)*pppppuVar19;
        *pppppuVar19 = (uint ****)ppppppuVar11;
      }
      uRam20103c18 = uRam20103c18 + 1;
      ppppppuVar36 = ppppppuVar33 + 7;
      ppppppuVar18 = ppppppuVar40;
      if (ppppppuStack_8c != &pppppuStack_68) goto LAB_0c482926;
      goto LAB_0c48287e;
    }
    do {
      ppppppuRam20103c0c[(int)ppppppuVar33] = (uint *****)0x0;
      ppppppuVar24 = ppppppuRam20103c14;
      ppppppuVar33 = (uint ******)((int)ppppppuVar33 + 1);
    } while (ppppppuVar14 != ppppppuVar33);
    ppppppuRam20103c14 = (uint ******)0x0;
    uRam20103c18 = 0;
    if (ppppppuVar24 == (uint ******)0x0) goto LAB_0c4828bc;
    ppppppuVar24[2] = (uint *****)0x123;
    ppppppuVar24[3] = (uint *****)&UNK_0c484279;
    ppppppuVar24[4] = (uint *****)0xc481605;
    FUN_0c9c2ef4(ppppppuVar24 + 5,auStack_78);
    *(undefined1 *)(ppppppuVar24 + 8) = uStack_6c;
    ppppppuVar33 = (uint ******)ppppppuVar24[2];
    ppppppuVar38 = (uint ******)*ppppppuVar24;
    ppppppuVar24[1] = (uint *****)ppppppuVar33;
    if (ppppppuRam20103c10 != (uint ******)0x0) {
      ppppppuVar43 = (uint ******)((int)ppppppuRam20103c10 + -1);
      ppppppuVar14 = (uint ******)((uint)ppppppuRam20103c10 & (uint)ppppppuVar43);
      if (ppppppuVar14 == (uint ******)0x0) {
        ppppppuVar35 = (uint ******)((uint)ppppppuVar33 & (uint)ppppppuVar43);
      }
      else {
        ppppppuVar35 = ppppppuVar33;
        if (ppppppuRam20103c10 <= ppppppuVar33) {
          ppppppuVar35 = (uint ******)
                         ((int)ppppppuVar33 -
                         (int)ppppppuRam20103c10 * ((uint)ppppppuVar33 / (uint)ppppppuRam20103c10));
        }
      }
      ppppppuVar11 = ppppppuVar43;
      ppppppuVar40 = ppppppuRam20103c0c;
      if ((ppppppuRam20103c0c[(int)ppppppuVar35] == (uint *****)0x0) ||
         (ppppuVar26 = *ppppppuRam20103c0c[(int)ppppppuVar35], ppppuVar26 == (uint ****)0x0)) {
        fVar47 = (float)(uRam20103c18 + 1);
        fVar46 = (float)ppppppuRam20103c10 * fRam20103c1c;
        if (fVar47 != fVar46 && fVar47 < fVar46 == (NAN(fVar47) || NAN(fVar46))) goto LAB_0c482dd2;
LAB_0c482d86:
        ppppppuVar36 = ppppppuRam20103c10;
        ppppppuVar18 = ppppppuRam20103c0c;
        if (ppppppuVar14 == (uint ******)0x0) goto LAB_0c482e76;
        if (ppppppuRam20103c10 <= ppppppuVar33) {
          ppppppuVar33 = (uint ******)
                         ((int)ppppppuVar33 -
                         (int)ppppppuRam20103c10 * ((uint)ppppppuVar33 / (uint)ppppppuRam20103c10));
        }
        pppppuVar19 = ppppppuRam20103c0c[(int)ppppppuVar33];
        if (pppppuVar19 == (uint *****)0x0) goto LAB_0c482e84;
LAB_0c482d9e:
        *ppppppuVar24 = (uint *****)*pppppuVar19;
        *pppppuVar19 = (uint ****)ppppppuVar24;
        ppppppuVar11 = ppppppuVar43;
      }
      else {
        ppppppuVar36 = ppppppuRam20103c10;
        if (ppppppuVar14 == (uint ******)0x0) {
          do {
            while (ppppppuVar33 != (uint ******)ppppuVar26[1]) {
              if ((ppppppuVar35 != (uint ******)((uint)ppppppuVar43 & (uint)ppppuVar26[1])) ||
                 (ppppuVar26 = (uint ****)*ppppuVar26, ppppuVar26 == (uint ****)0x0))
              goto LAB_0c483008;
            }
            ppppppuVar11 = (uint ******)0x0;
            ppppppuVar18 = ppppppuRam20103c0c;
            if ((uint *****)ppppuVar26[2] == ppppppuVar24[2]) goto LAB_0c48283c;
            ppppuVar26 = (uint ****)*ppppuVar26;
          } while (ppppuVar26 != (uint ****)0x0);
LAB_0c483008:
          ppppppuVar11 = (uint ******)0x0;
        }
        else {
          do {
            ppppppuVar18 = (uint ******)ppppuVar26[1];
            ppppppuVar40 = ppppppuVar14;
            if (ppppppuVar33 == ppppppuVar18) {
              ppppppuVar18 = ppppppuVar14;
              if (ppppppuVar24[2] == (uint *****)ppppuVar26[2]) goto LAB_0c48283c;
            }
            else {
              if (ppppppuRam20103c10 <= ppppppuVar18) {
                ppppppuVar11 = (uint ******)((uint)ppppppuVar18 / (uint)ppppppuRam20103c10);
                ppppppuVar18 = (uint ******)
                               ((int)ppppppuVar18 - (int)ppppppuRam20103c10 * (int)ppppppuVar11);
              }
              if (ppppppuVar35 != ppppppuVar18) break;
            }
            ppppuVar26 = (uint ****)*ppppuVar26;
          } while (ppppuVar26 != (uint ****)0x0);
        }
        fVar47 = (float)(uRam20103c18 + 1);
        fVar46 = (float)ppppppuRam20103c10 * fRam20103c1c;
        if (fVar47 == fVar46 || fVar47 < fVar46 != (NAN(fVar47) || NAN(fVar46))) {
          ppppppuVar14 = (uint ******)((uint)ppppppuRam20103c10 & (uint)ppppppuVar43);
          goto LAB_0c482d86;
        }
LAB_0c482dd2:
        ppppppuVar33 = (uint ******)((int)ppppppuRam20103c10 * 2);
        if (ppppppuRam20103c10 < (uint ******)0x3) {
          fVar46 = (float)FPRoundInt(fVar47 / fRam20103c1c,0x20,1,0);
          ppppppuVar14 = (uint ******)((uint)(0.0 < fVar46) * (int)fVar46);
          if (ppppppuVar14 < (uint ******)((int)ppppppuVar33 + 1)) {
            ppppppuVar14 = (uint ******)((int)ppppppuVar33 + 1);
          }
          ppppppuVar18 = (uint ******)((int)ppppppuVar14 + -1);
          if (((uint)ppppppuVar18 & (uint)ppppppuVar14) == 0) goto LAB_0c482cc6;
LAB_0c482e06:
          ppppppuVar14 = (uint ******)FUN_0c9b1a94(ppppppuVar14);
LAB_0c482e12:
          if (ppppppuRam20103c10 < ppppppuVar14) goto LAB_0c482cc6;
          if (ppppppuVar14 < ppppppuRam20103c10) goto LAB_0c482e1a;
          goto LAB_0c482d78;
        }
        fVar46 = (float)FPRoundInt(fVar47 / fRam20103c1c,0x20,1,0);
        ppppppuVar18 = (uint ******)((uint)(0.0 < fVar46) * (int)fVar46);
        if (ppppppuVar14 != (uint ******)0x0) {
          ppppppuVar33 = (uint ******)((int)ppppppuVar33 + 1);
        }
        ppppppuVar14 = ppppppuVar33;
        if (ppppppuVar33 < ppppppuVar18) {
          ppppppuVar14 = ppppppuVar18;
        }
        if (ppppppuVar14 != (uint ******)0x1) {
          ppppppuVar18 = (uint ******)((int)ppppppuVar14 + -1);
          if (((uint)ppppppuVar18 & (uint)ppppppuVar14) != 0) goto LAB_0c482e06;
          goto LAB_0c482e12;
        }
        ppppppuVar14 = (uint ******)0x2;
LAB_0c482e1a:
        ppppppuVar33 = ppppppuRam20103c10;
        fVar46 = (float)FPRoundInt((float)uRam20103c18 / fRam20103c1c,0x20,1,0);
        ppppppuVar36 = (uint ******)((uint)(0.0 < fVar46) * (int)fVar46);
        ppppppuVar11 = ppppppuVar14;
        if (((uint ******)0x2 < ppppppuRam20103c10) &&
           (ppppppuVar18 = (uint ******)((int)ppppppuRam20103c10 + -1),
           ((uint)ppppppuVar18 & (uint)ppppppuRam20103c10) == 0)) {
          if ((uint ******)0x1 < ppppppuVar36) {
            ppppppuVar18 = (uint ******)(0x20 - LZCOUNT((int)ppppppuVar36 + -1));
            ppppppuVar36 = (uint ******)(1 << ((uint)ppppppuVar18 & 0xff));
            if (ppppppuVar14 < ppppppuVar36) goto LAB_0c48310e;
            goto LAB_0c483114;
          }
          if (ppppppuVar36 <= ppppppuVar14) goto LAB_0c482e4a;
          ppppppuVar11 = (uint ******)0x1;
LAB_0c48311c:
          ppppppuVar14 = (uint ******)FUN_0c9c1e5c((int)ppppppuVar11 * 4);
          ppppppuVar40 = ppppppuRam20103c0c;
          bVar45 = ppppppuRam20103c0c != (uint ******)0x0;
          ppppppuRam20103c0c = ppppppuVar14;
          if (bVar45) {
            FUN_0c9c1eac(ppppppuVar40,(int)ppppppuRam20103c10 << 2);
          }
          uVar32 = 0;
          ppppppuRam20103c10 = ppppppuVar11;
          *ppppppuRam20103c0c = (uint *****)0x0;
          if (ppppppuVar11 == (uint ******)0x1) {
            if (ppppppuRam20103c14 != (uint ******)0x0) {
              ppppppuVar40 = (uint ******)ppppppuRam20103c14[1];
LAB_0c4832f6:
              ppppppuVar14 = ppppppuRam20103c14;
              ppppppuRam20103c0c[(uint)ppppppuVar40 & uVar32] = (uint *****)0x20103c14;
              uVar25 = (uint)ppppppuVar40 & uVar32;
              ppppppuVar40 = (uint ******)*ppppppuVar14;
              while (ppppppuVar33 = ppppppuVar40, ppppppuVar33 != (uint ******)0x0) {
                uVar27 = (uint)ppppppuVar33[1] & uVar32;
                if (uVar27 != uVar25) {
                  if (ppppppuRam20103c0c[uVar27] == (uint *****)0x0) {
                    ppppppuRam20103c0c[uVar27] = (uint *****)ppppppuVar14;
                  }
                  else {
                    *ppppppuVar14 = *ppppppuVar33;
                    *ppppppuVar33 = (uint *****)*ppppppuRam20103c0c[uVar27];
                    *ppppppuRam20103c0c[uVar27] = (uint ****)ppppppuVar33;
                    ppppppuVar33 = ppppppuVar14;
                    uVar27 = uVar25;
                  }
                }
                uVar25 = uVar27;
                ppppppuVar14 = ppppppuVar33;
                ppppppuVar40 = (uint ******)*ppppppuVar33;
              }
            }
          }
          else {
            iVar8 = 4;
            do {
              *(undefined4 *)((int)ppppppuRam20103c0c + iVar8) = 0;
              ppppppuVar14 = ppppppuRam20103c14;
              iVar8 = iVar8 + 4;
            } while ((int)ppppppuVar11 * 4 != iVar8);
            if (ppppppuRam20103c14 != (uint ******)0x0) {
              uVar32 = (int)ppppppuVar11 - 1;
              ppppppuVar40 = (uint ******)ppppppuRam20103c14[1];
              if ((uVar32 & (uint)ppppppuVar11) == 0) goto LAB_0c4832f6;
              if (ppppppuVar11 <= ppppppuVar40) {
                ppppppuVar40 = (uint ******)
                               ((int)ppppppuVar40 -
                               (int)ppppppuVar11 * ((uint)ppppppuVar40 / (uint)ppppppuVar11));
              }
              ppppppuRam20103c0c[(int)ppppppuVar40] = (uint *****)0x20103c14;
              ppppppuVar33 = (uint ******)*ppppppuVar14;
              while (ppppppuVar36 = ppppppuVar33, ppppppuVar36 != (uint ******)0x0) {
                ppppppuVar18 = (uint ******)ppppppuVar36[1];
                if (ppppppuVar11 <= ppppppuVar18) {
                  ppppppuVar18 = (uint ******)
                                 ((int)ppppppuVar18 -
                                 (int)ppppppuVar11 * ((uint)ppppppuVar18 / (uint)ppppppuVar11));
                }
                if (ppppppuVar18 != ppppppuVar40) {
                  if (ppppppuRam20103c0c[(int)ppppppuVar18] == (uint *****)0x0) {
                    ppppppuRam20103c0c[(int)ppppppuVar18] = (uint *****)ppppppuVar14;
                  }
                  else {
                    *ppppppuVar14 = *ppppppuVar36;
                    *ppppppuVar36 = (uint *****)*ppppppuRam20103c0c[(int)ppppppuVar18];
                    *ppppppuRam20103c0c[(int)ppppppuVar18] = (uint ****)ppppppuVar36;
                    ppppppuVar36 = ppppppuVar14;
                    ppppppuVar18 = ppppppuVar40;
                  }
                }
                ppppppuVar40 = ppppppuVar18;
                ppppppuVar14 = ppppppuVar36;
                ppppppuVar33 = (uint ******)*ppppppuVar36;
              }
            }
          }
LAB_0c482d78:
          ppppppuVar43 = (uint ******)((int)ppppppuRam20103c10 + -1);
          ppppppuVar33 = (uint ******)ppppppuVar24[1];
          ppppppuVar14 = (uint ******)((uint)ppppppuRam20103c10 & (uint)ppppppuVar43);
          goto LAB_0c482d86;
        }
        ppppppuVar36 = (uint ******)FUN_0c9b1a94();
        if (ppppppuVar14 < ppppppuVar36) {
LAB_0c48310e:
          ppppppuVar11 = ppppppuVar36;
          if (ppppppuVar33 <= ppppppuVar36) goto LAB_0c482d78;
LAB_0c483114:
          if ((uint ******)0x3fffffff < ppppppuVar11) goto LAB_0c48337c;
          goto LAB_0c48311c;
        }
LAB_0c482e4a:
        ppppppuVar36 = ppppppuRam20103c0c;
        if (ppppppuVar14 != (uint ******)0x0) goto LAB_0c483114;
        bVar45 = ppppppuRam20103c0c != (uint ******)0x0;
        ppppppuVar18 = ppppppuRam20103c0c;
        ppppppuRam20103c0c = ppppppuVar14;
        if (bVar45) {
          FUN_0c9c1eac(ppppppuVar36,(int)ppppppuRam20103c10 << 2);
          ppppppuVar18 = ppppppuRam20103c0c;
        }
        ppppppuVar36 = (uint ******)0x0;
        ppppppuVar43 = (uint ******)0xffffffff;
        ppppppuVar33 = (uint ******)ppppppuVar24[1];
        ppppppuRam20103c10 = ppppppuVar14;
LAB_0c482e76:
        ppppppuVar33 = (uint ******)((uint)ppppppuVar33 & (uint)ppppppuVar43);
        pppppuVar19 = ppppppuVar18[(int)ppppppuVar33];
        ppppppuVar14 = (uint ******)0x0;
        if (pppppuVar19 != (uint *****)0x0) goto LAB_0c482d9e;
LAB_0c482e84:
        *ppppppuVar24 = (uint *****)ppppppuRam20103c14;
        ppppppuRam20103c14 = ppppppuVar24;
        ppppppuRam20103c0c[(int)ppppppuVar33] = (uint *****)0x20103c14;
        ppppppuVar11 = ppppppuVar43;
        if (*ppppppuVar24 != (uint *****)0x0) {
          ppppppuVar40 = (uint ******)(*ppppppuVar24)[1];
          if (ppppppuVar14 == (uint ******)0x0) {
            ppppppuVar40 = (uint ******)((uint)ppppppuVar40 & (uint)ppppppuVar43);
          }
          else if (ppppppuVar36 <= ppppppuVar40) {
            ppppppuVar40 = (uint ******)
                           ((int)ppppppuVar40 -
                           (int)ppppppuVar36 * ((uint)ppppppuVar40 / (uint)ppppppuVar36));
          }
          ppppppuRam20103c0c[(int)ppppppuVar40] = (uint *****)ppppppuVar24;
        }
      }
      uRam20103c18 = uRam20103c18 + 1;
LAB_0c48283c:
      if (ppppppuVar38 != (uint ******)0x0) {
        ppppppuVar40 = (uint ******)*ppppppuVar38;
        ppppppuVar24 = (uint ******)((uint)*(byte *)(ppppppuVar38 + 5) << 0x1f);
        if ((int)ppppppuVar24 < 0) goto LAB_0c482866;
        while (FUN_0c9c1eac(ppppppuVar38,0x24), ppppppuVar14 = ppppppuVar40,
              ppppppuVar40 != (uint ******)0x0) {
          while( true ) {
            ppppppuVar40 = (uint ******)*ppppppuVar14;
            ppppppuVar24 = (uint ******)((uint)*(byte *)(ppppppuVar14 + 5) << 0x1f);
            ppppppuVar38 = ppppppuVar14;
            if (-1 < (int)ppppppuVar24) break;
LAB_0c482866:
            FUN_0c9c1eac(ppppppuVar38[7],(uint)ppppppuVar38[5] & 0xfffffffe);
            FUN_0c9c1eac(ppppppuVar38,0x24);
            ppppppuVar14 = ppppppuVar40;
            if (ppppppuVar40 == (uint ******)0x0) goto LAB_0c48287e;
          }
        }
      }
LAB_0c48287e:
      ppppppuVar40 = ppppppuVar18;
      puVar34 = puRam20103c04;
      ppppppuVar14 = ppppppuRam20103c08;
      if ((int)(auStack_78[0] << 0x1f) < 0) {
        FUN_0c9c1eac(uStack_70,auStack_78[0] & 0xfffffffe);
        puVar34 = puRam20103c04;
        ppppppuVar14 = ppppppuRam20103c08;
      }
      puRam20103c04 = puVar34;
      ppppppuRam20103c08 = ppppppuVar14;
      auVar20 = (undefined1  [4])uRam20103c00;
      if (-1 < (int)(uRam20103c00 << 0x1f)) goto LAB_0c48289e;
      ppppppuVar18 = (uint ******)0x20103c00;
      if (puVar34 < (undefined *)0xb) {
        auStack_84._1_3_ = (undefined3)((uint)auStack_84 >> 8);
        auStack_84[0] = (char)((int)puVar34 << 1);
        ppppppuVar40 = (uint ******)(auStack_84 + 1);
      }
      else {
        ppppppuVar33 = ppppppuVar36;
        if ((undefined *)0xffffffef < puVar34) goto LAB_0c48337c;
        ppppppuVar40 = (uint ******)FUN_0c9c1e5c((uint)(puVar34 + 0x10) & 0xfffffff0);
        auStack_84 = (undefined1  [4])((uint)(puVar34 + 0x10) & 0xfffffff0 | 1);
        puStack_80 = puVar34;
        ppppppuStack_7c = ppppppuVar40;
      }
      func_0x0c595c58(ppppppuVar40,ppppppuVar14,puVar34 + 1);
      auVar20 = auStack_84;
      puVar34 = puStack_80;
      ppppppuVar14 = ppppppuStack_7c;
LAB_0c48289e:
      ppppppuStack_7c = ppppppuVar14;
      puStack_80 = puVar34;
      auStack_84 = auVar20;
      uVar44 = FUN_0c439b3c();
      pppppppuVar41 = (uint *******)FUN_0c481e98(auStack_84,0x20103c0c,uVar44);
      if (-1 < (int)auStack_84 << 0x1f) {
        return pppppppuVar41;
      }
      ppppppuStack_48 = (uint ******)puStack_58;
      pppppppuVar41 = (uint *******)FUN_0c9c1e9c(ppppppuStack_7c,(uint)auStack_84 & 0xfffffffe);
      return pppppppuVar41;
    }
    fVar46 = (float)FPRoundInt((float)(uRam20103c18 + 1) / fRam20103c1c,0x20,1,0);
    ppppppuVar14 = (uint ******)((uint)(0.0 < fVar46) * (int)fVar46);
    if (ppppppuVar14 < (uint ******)0x2) {
      ppppppuVar40 = (uint ******)FUN_0c9c1e5c(8);
      if (ppppppuRam20103c0c != (uint ******)0x0) {
        ppppppuVar14 = (uint ******)0x2;
        ppppppuVar33 = ppppppuRam20103c0c;
        ppppppuRam20103c0c = ppppppuVar40;
LAB_0c482cdc:
        FUN_0c9c1eac(ppppppuVar33,(int)ppppppuRam20103c10 << 2);
        goto LAB_0c482ce6;
      }
      ppppppuVar14 = (uint ******)0x2;
      ppppppuRam20103c0c = ppppppuVar40;
      *ppppppuVar40 = (uint *****)0x0;
      ppppppuRam20103c10 = (uint ******)0x2;
LAB_0c482cf2:
      iVar8 = 4;
      do {
        *(undefined4 *)((int)ppppppuRam20103c0c + iVar8) = 0;
        ppppppuVar40 = ppppppuRam20103c14;
        iVar8 = iVar8 + 4;
      } while (iVar8 != (int)ppppppuVar14 * 4);
      if (ppppppuRam20103c14 != (uint ******)0x0) {
        uVar32 = (int)ppppppuVar14 - 1;
        ppppppuVar33 = (uint ******)ppppppuRam20103c14[1];
        if ((uVar32 & (uint)ppppppuVar14) != 0) {
          if (ppppppuVar14 <= ppppppuVar33) {
            ppppppuVar33 = (uint ******)
                           ((int)ppppppuVar33 -
                           (int)ppppppuVar14 * ((uint)ppppppuVar33 / (uint)ppppppuVar14));
          }
          ppppppuRam20103c0c[(int)ppppppuVar33] = (uint *****)0x20103c14;
          ppppppuVar11 = (uint ******)*ppppppuVar40;
joined_r0x0c482d26:
          if (ppppppuVar11 != (uint ******)0x0) {
            do {
              ppppppuVar36 = ppppppuVar11;
              ppppppuVar18 = (uint ******)ppppppuVar36[1];
              if (ppppppuVar14 <= ppppppuVar18) {
                ppppppuVar18 = (uint ******)
                               ((int)ppppppuVar18 -
                               (int)ppppppuVar14 * ((uint)ppppppuVar18 / (uint)ppppppuVar14));
              }
              if (ppppppuVar18 != ppppppuVar33) {
                if (ppppppuRam20103c0c[(int)ppppppuVar18] != (uint *****)0x0) goto code_r0x0c482d3c;
                ppppppuRam20103c0c[(int)ppppppuVar18] = (uint *****)ppppppuVar40;
              }
              ppppppuVar11 = (uint ******)*ppppppuVar36;
              ppppppuVar40 = ppppppuVar36;
              ppppppuVar33 = ppppppuVar18;
              if ((uint ******)*ppppppuVar36 == (uint ******)0x0) break;
            } while( true );
          }
          goto LAB_0c482d78;
        }
LAB_0c483070:
        ppppppuVar40 = ppppppuRam20103c14;
        ppppppuRam20103c0c[uVar32 & (uint)ppppppuVar33] = (uint *****)0x20103c14;
        uVar25 = uVar32 & (uint)ppppppuVar33;
        ppppppuVar14 = (uint ******)*ppppppuVar40;
        while (ppppppuVar33 = ppppppuVar14, ppppppuVar33 != (uint ******)0x0) {
          uVar27 = (uint)ppppppuVar33[1] & uVar32;
          if (uVar27 != uVar25) {
            if (ppppppuRam20103c0c[uVar27] == (uint *****)0x0) {
              ppppppuRam20103c0c[uVar27] = (uint *****)ppppppuVar40;
            }
            else {
              *ppppppuVar40 = *ppppppuVar33;
              *ppppppuVar33 = (uint *****)*ppppppuRam20103c0c[uVar27];
              *ppppppuRam20103c0c[uVar27] = (uint ****)ppppppuVar33;
              ppppppuVar33 = ppppppuVar40;
              uVar27 = uVar25;
            }
          }
          uVar25 = uVar27;
          ppppppuVar40 = ppppppuVar33;
          ppppppuVar14 = (uint ******)*ppppppuVar33;
        }
      }
      goto LAB_0c482d78;
    }
    if (ppppppuVar14 == (uint ******)0x0) {
      ppppppuVar14 = (uint ******)0x1;
    }
    ppppppuVar18 = (uint ******)((int)ppppppuVar14 + -1);
    if (((uint)ppppppuVar18 & (uint)ppppppuVar14) != 0) goto LAB_0c482e06;
LAB_0c482cc6:
    ppppppuVar33 = ppppppuRam20103c10;
    if (ppppppuVar14 < (uint ******)0x40000000) {
      ppppppuVar40 = (uint ******)FUN_0c9c1e5c((int)ppppppuVar14 << 2);
      bVar45 = ppppppuRam20103c0c != (uint ******)0x0;
      ppppppuVar33 = ppppppuRam20103c0c;
      ppppppuRam20103c0c = ppppppuVar40;
      if (bVar45) goto LAB_0c482cdc;
LAB_0c482ce6:
      uVar32 = 0;
      ppppppuRam20103c10 = ppppppuVar14;
      *ppppppuRam20103c0c = (uint *****)0x0;
      if (ppppppuVar14 != (uint ******)0x1) goto LAB_0c482cf2;
      if (ppppppuRam20103c14 == (uint ******)0x0) goto LAB_0c482d78;
      ppppppuVar33 = (uint ******)ppppppuRam20103c14[1];
      goto LAB_0c483070;
    }
LAB_0c48337c:
    uVar44 = 0xc483381;
    FUN_0ca47fd4();
    uVar49 = CONCAT44(ppppppuRam00000014,ppppppuRam00000010);
    puStack_bc = puVar34 + -0x14;
    ppppppuVar43 = (uint ******)0x10;
    ppppppuVar36 = (uint ******)(uint)*(ushort *)((int)extraout_r1 + 0xe);
    uVar32 = (uint)uRam0000001e;
    if (((uint)ppppppuVar36 & 7) != (uVar32 & 7)) {
      return (uint *******)0x0;
    }
    ppppppuVar35 = (uint ******)0x10;
    ppppppuVar37 = ppppppuVar36;
    ppppppuStack_c0 = ppppppuVar18;
    ppppppuStack_b8 = ppppppuVar24;
    ppppppuStack_b4 = ppppppuVar14;
    puStack_b0 = auStack_a0;
    ppppppuStack_ac = ppppppuVar38;
    ppppppuStack_a8 = ppppppuVar33;
    uStack_a4 = uVar44;
    switch((uint)ppppppuVar36 & 7) {
    case 3:
code_r0x0c483426:
      ppppppuVar14 = (uint ******)*extraout_r1;
      if ((uint ******)*ppppppuVar43 != ppppppuVar14) {
        return (uint *******)0x0;
      }
      if (uVar32 == 3) {
        ppppppuVar38 = (uint ******)ppppppuVar43[2];
        ppppppuVar14 = (uint ******)*ppppppuVar43;
        ppppppuVar24 = ppppppuVar38;
code_r0x0c483436:
        if (ppppppuVar38 == ppppppuVar24 + (int)ppppppuVar14 * 8) {
          return (uint *******)0x1;
        }
        pppppuVar19 = (uint *****)(uint)*(ushort *)((int)extraout_r1 + 0xe);
        if (pppppuVar19 == (uint *****)0x3) {
          if ((*(ushort *)((int)ppppppuVar38 + 0xe) & 0x400) != 0) {
            ppppppuVar14 = (uint ******)extraout_r1[2];
            pppppuVar19 = *extraout_r1;
            ppppppuVar36 = ppppppuVar14;
            goto code_r0x0c483458;
          }
        }
        else {
          FUN_0ca3dfe4(0x2cc09220,0x483,0);
        }
        ppppppuVar14 = (uint ******)FUN_0ca3dfe4(0x2cc09220,0x484);
        ppppppuVar24 = ppppppuVar38;
code_r0x0c483566:
        ppppppuVar36 = (uint ******)ppppppuVar37[2];
code_r0x0c483568:
        if (ppppppuVar36 != ppppppuVar24) {
          iVar8 = FUN_0ca4ed90(ppppppuVar24);
          piVar23 = (int *)(uint)*(ushort *)((int)extraout_r1 + 0xe);
          if (iVar8 == 0) {
            if (piVar23 == (int *)0x3) {
              pppppuVar19 = *extraout_r1;
              ppppppuVar14 = (uint ******)extraout_r1[2];
              goto code_r0x0c4836ac;
            }
            goto code_r0x0c4836d8;
          }
          ppppppuVar36 = ppppppuVar37 + 8;
          if (piVar23 == (int *)0x3) {
            pppppuVar19 = *extraout_r1;
            ppppppuVar14 = (uint ******)extraout_r1[2];
code_r0x0c483458:
            if (ppppppuVar36 == ppppppuVar14 + (int)pppppuVar19 * 8) {
              return (uint *******)0x0;
            }
            do {
              uVar2 = *(ushort *)((int)ppppppuVar38 + 0xe);
              if (-1 < (int)((uint)uVar2 << 0x15)) goto code_r0x0c483602;
              uVar3 = *(ushort *)((int)ppppppuVar36 + 0xe);
              if ((uVar3 & 0x400) == 0) goto code_r0x0c48360e;
              ppppppuVar37 = ppppppuVar36;
              if ((uVar2 & 0x1000) == 0) {
                pppppuVar6 = *ppppppuVar38;
                if ((uVar3 & 0x1000) != 0) goto code_r0x0c4835e2;
                if (pppppuVar6 == *ppppppuVar36) {
                  ppppppuVar24 = (uint ******)ppppppuVar38[2];
                  goto code_r0x0c483566;
                }
              }
              else {
                pppppuVar6 = (uint *****)(0xd - *(byte *)((int)ppppppuVar38 + 0xd));
                if ((uVar3 & 0x1000) == 0) {
                  ppppppuVar24 = ppppppuVar38;
                  if (*ppppppuVar36 == pppppuVar6) goto code_r0x0c483566;
                }
                else {
code_r0x0c4835e2:
                  if (pppppuVar6 == (uint *****)(0xd - *(byte *)((int)ppppppuVar36 + 0xd)))
                  goto code_r0x0c4835f0;
                }
              }
              ppppppuVar36 = ppppppuVar36 + 8;
              if (ppppppuVar36 == ppppppuVar14 + (int)pppppuVar19 * 8) {
                return (uint *******)0x0;
              }
            } while( true );
          }
          FUN_0ca3dfe4(0x2cc09220,0x43d,0);
code_r0x0c483662:
          uVar49 = FUN_0ca9d3b0(ppppppuRam00000010,ppppppuRam00000014);
          goto code_r0x0c483414;
        }
code_r0x0c4836ac:
        if (ppppppuVar37 == ppppppuVar14 + (int)pppppuVar19 * 8) {
          return (uint *******)0x0;
        }
        iVar8 = FUN_0c483388(ppppppuVar38 + 4,ppppppuVar37 + 4);
        if (iVar8 == 0) {
          return (uint *******)0x0;
        }
        piVar23 = (int *)(uint)uRam0000001e;
        ppppppuVar38 = ppppppuVar38 + 8;
        ppppppuVar14 = ppppppuRam00000010;
        ppppppuVar24 = ppppppuRam00000018;
        if (piVar23 == (int *)0x3) goto code_r0x0c483436;
code_r0x0c4836d8:
        pppppppuVar41 = (uint *******)0x0;
        FUN_0ca3dfe4(0x2cc09220,0x437);
        ppppppuVar36 = ppppppuVar37;
        ppppppuStack_d4 = ppppppuVar38;
        ppppppuStack_d0 = ppppppuVar33;
        pppppppuStack_40 = pppppppuVar41;
        goto code_r0x0c4836e8;
      }
      ppppppuVar40 = (uint ******)0x0;
      FUN_0ca3dfe4(0x2cc09220,0x434);
      goto code_r0x0c48353a;
    case 4:
      if (ppppppuRam00000010 == (uint ******)*extraout_r1) {
        if (ppppppuRam00000010 == (uint ******)0x0) {
          return (uint *******)0x1;
        }
        ppppppuVar36 = (uint ******)0x0;
        puStack_b0 = auStack_a0;
        puVar4 = auStack_a0;
        if (uVar32 == 4) {
          do {
            puVar4 = puStack_b0;
            if (*(short *)((int)extraout_r1 + 0xe) != 4) break;
            if (*extraout_r1 <= ppppppuVar36) {
              FUN_0ca3dfe4(0x2cc09220,0x5db,0);
              goto code_r0x0c48363e;
            }
            iVar8 = FUN_0c483388(ppppppuRam00000018 + (int)ppppppuVar36 * 4,
                                 extraout_r1[2] + (int)ppppppuVar36 * 4);
            if (iVar8 == 0) {
              return (uint *******)0x0;
            }
            ppppppuVar36 = (uint ******)((int)ppppppuVar36 + 1);
            if (ppppppuRam00000010 <= ppppppuVar36) {
              return (uint *******)0x1;
            }
            puVar4 = puStack_b0;
          } while (uRam0000001e == 4);
        }
        puStack_b0 = puVar4;
        FUN_0ca3dfe4(0x2cc09220,0x5da,0);
        return (uint *******)0x1;
      }
      break;
    case 5:
      puStack_b0 = auStack_a0;
      if (-1 < (int)(uVar32 << 0x15)) goto code_r0x0c483602;
      puStack_b0 = auStack_a0;
      if (-1 < (int)ppppppuVar36 << 0x15) goto code_r0x0c48360e;
      ppppppuVar14 = (uint ******)(uVar32 & 0x1000);
      if ((uRam0000001e & 0x1000) == 0) {
        ppppppuVar40 = ppppppuRam00000010;
        puStack_b0 = auStack_a0;
        if ((int)ppppppuVar36 << 0x13 < 0) goto code_r0x0c48353a;
        ppppppuVar35 = ppppppuRam00000018;
        if ((uint ******)*extraout_r1 != ppppppuRam00000010) {
          return (uint *******)0x0;
        }
code_r0x0c483506:
        ppppppuVar40 = (uint ******)extraout_r1[2];
        puStack_b0 = auStack_a0;
      }
      else {
        ppppppuVar40 = (uint ******)(0xd - (uint)bRam0000001d);
        puStack_b0 = auStack_a0;
        if (-1 < (int)ppppppuVar36 << 0x13) {
          ppppppuVar35 = ppppppuVar43;
          if ((uint ******)*extraout_r1 != (uint ******)(0xd - (uint)bRam0000001d)) {
            return (uint *******)0x0;
          }
          goto code_r0x0c483506;
        }
code_r0x0c48353a:
        if (ppppppuVar40 != (uint ******)(0xd - (uint)*(byte *)((int)extraout_r1 + 0xd))) {
          return (uint *******)0x0;
        }
        ppppppuVar40 = extraout_r1;
        if (ppppppuVar14 == (uint ******)0x0) {
          ppppppuVar35 = ppppppuRam00000018;
        }
      }
      if (ppppppuVar40 != ppppppuVar35) {
        iVar8 = FUN_0ca4ed90();
        return (uint *******)(uint)(iVar8 == 0);
      }
LAB_0c4834f0:
      return (uint *******)0x1;
    case 6:
      if (-1 < (int)(uVar32 << 0x16)) {
        if (-1 < (int)ppppppuVar36 << 0x16) {
          return (uint *******)
                 (uint)(ppppppuRam00000014 == (uint ******)extraout_r1[1] &&
                       ppppppuRam00000010 == (uint ******)*extraout_r1);
        }
        puStack_b0 = auStack_a0;
        if (-1 < (int)(uVar32 << 0x1b)) goto code_r0x0c48341a;
        piVar23 = (int *)(uVar32 << 0x1a);
        puStack_b0 = auStack_a0;
        if ((int)piVar23 < 0) goto code_r0x0c48361a;
        puStack_b0 = auStack_a0;
        if ((int)(uVar32 << 0x19) < 0) {
code_r0x0c48363e:
          uVar49 = FUN_0ca9d318(ppppppuRam00000010);
          goto code_r0x0c483414;
        }
        puStack_b0 = auStack_a0;
        if ((int)(uVar32 << 0x18) < 0) goto code_r0x0c483662;
        ppppppuStack_d4 = ppppppuVar38;
        ppppppuStack_d0 = ppppppuVar33;
        puStack_b0 = auStack_a0;
        if ((int)(uVar32 << 0x17) < 0) {
          puStack_b0 = auStack_a0;
          uVar49 = FUN_0ca9d3a0(ppppppuRam00000010,ppppppuRam00000014);
          goto code_r0x0c483414;
        }
code_r0x0c4836e8:
        ppppppuVar33 = (uint ******)0x0;
        ppppppuVar38 = (uint ******)&UNK_0c4836f5;
        uVar49 = FUN_0ca3dfe4(0x2cc09220,0x67c);
        puVar34 = puStack_bc;
        ppppppuVar14 = ppppppuStack_c0;
        ppppppuVar24 = (uint ******)((ulonglong)uVar49 >> 0x20);
        iVar8 = (int)uVar49;
        pppppppuVar41 = (uint *******)0x2ccaa77c;
        pcVar1 = (char *)0x2ccaa77c;
        do {
          pcVar21 = pcVar1;
          pcVar1 = pcVar21 + 1;
        } while (*pcVar1 != '\0');
        pppppppuVar31 = (uint *******)(pcVar21 + -0x2ccaa77b);
        uStack_12c = 0;
        pppppppuVar5 = (uint *******)0x405;
        pppppppuVar15 = (uint *******)(uint)*(ushort *)((int)ppppppuVar24 + 0xe);
        pppppppuStack_130 = (uint *******)0x2ccaa77c;
        uStack_12a = 0x405;
        uStack_134 = 0;
        pppppppuStack_138 = pppppppuVar31;
        ppppppuStack_e4 = extraout_r1;
        ppppppuStack_e0 = ppppppuVar35;
        ppppppuStack_dc = ppppppuVar36;
        ppppppuStack_d8 = (uint ******)&ppppppuStack_c0;
        ppppppuStack_cc = ppppppuVar11;
        ppppppuStack_c8 = ppppppuVar40;
        pppppppuStack_c4 = (uint *******)ppppppuVar38;
        pppppppuStack_40 = (uint *******)ppppppuVar33;
        if (pppppppuVar15 != (uint *******)0x3) goto code_r0x0c48380a;
        pppppppuVar41 = (uint *******)ppppppuVar24[2];
        pppppuVar19 = *ppppppuVar24;
        pppppppuVar12 = (uint *******)0x3;
        pppppppuVar31 = pppppppuVar41;
code_r0x0c483742:
        do {
          ppppppuVar24 = (uint ******)((ulonglong)uVar49 >> 0x20);
          if (pppppppuVar31 == pppppppuVar41 + (int)pppppuVar19 * 8) goto code_r0x0c483824;
          pppppppuVar5 = (uint *******)(uint)uStack_12a;
          if (-1 < (int)pppppppuVar5 << 0x15) goto code_r0x0c4837f2;
          uVar32 = (uint)*(ushort *)((int)pppppppuVar31 + 0xe);
          if (-1 < (int)(uVar32 << 0x15)) goto code_r0x0c4837fe;
          if ((uStack_12a & 0x1000) == 0) {
            pppppppuVar9 = (uint *******)(uVar32 << 0x13);
            pppppppuVar13 = pppppppuStack_138;
            if ((int)pppppppuVar9 < 0) goto code_r0x0c483766;
            pppppppuVar10 = pppppppuStack_130;
            if (pppppppuStack_138 == (uint *******)*pppppppuVar31) goto code_r0x0c48377e;
          }
          else {
            pppppppuVar9 = (uint *******)(uVar32 << 0x13);
            pppppppuVar13 = (uint *******)(0xd - (uint)uStack_12c._1_1_);
            if ((int)pppppppuVar9 < 0) {
code_r0x0c483766:
              pppppppuVar9 = (uint *******)(0xd - (uint)*(byte *)((int)pppppppuVar31 + 0xd));
              pppppppuVar29 = (uint *******)((uint)pppppppuVar5 & 0x1000);
              pppppppuVar5 = pppppppuVar31;
              if (pppppppuVar9 == pppppppuVar13) {
                do {
                  pppppppuVar10 = pppppppuStack_130;
                  pppppppuVar31 = pppppppuVar5;
                  if (pppppppuVar29 != (uint *******)0x0) {
                    pppppppuVar10 = (uint *******)&pppppppuStack_138;
                  }
code_r0x0c483780:
                  uVar49 = CONCAT44(ppppppuVar24,pppppppuVar10);
                  if (pppppppuVar5 == pppppppuVar10) goto code_r0x0c483824;
                  iVar28 = FUN_0ca4ed90(pppppppuVar10,pppppppuVar5,pppppppuVar13);
                  uVar49 = CONCAT44(ppppppuVar24,iVar28);
                  if (iVar28 == 0) {
code_r0x0c483816:
                    uVar49 = CONCAT44(ppppppuVar24,iVar28);
                    pppppppuVar12 = (uint *******)(uint)*(ushort *)((int)ppppppuVar24 + 0xe);
                    if (pppppppuVar12 == (uint *******)0x3) {
                      pppppppuVar41 = (uint *******)ppppppuVar24[2];
                      pppppuVar19 = *ppppppuVar24;
code_r0x0c483824:
                      ppppppuVar24 = (uint ******)((ulonglong)uVar49 >> 0x20);
                      pppppppuVar13 = (uint *******)uVar49;
                      pppppppuVar41 = pppppppuVar41 + (int)pppppuVar19 * 8;
                      if (pppppppuVar31 != pppppppuVar41) {
                        ppppppuVar33 = (uint ******)0x0;
                        pppppppuVar15 = (uint *******)0x1;
                        pppppppuVar41 = pppppppuVar31 + 4;
                        uStack_f4 = 0;
                        uStack_ec = (uint *******)0x4050000;
                        pppppppuStack_f0 = (uint *******)0x2cc2ba84;
                        auStack_f8 = (undefined1  [4])0x1;
                        iVar28 = FUN_0c483388(pppppppuVar41,auStack_f8);
                        if (iVar28 == 0) {
                          pbVar16 = (byte *)0x2cbd2120;
                          do {
                            pbVar30 = pbVar16;
                            pbVar16 = pbVar30 + 1;
                            bVar22 = *pbVar16;
                            uStack_f4 = (uint)bVar22;
                          } while (uStack_f4 != 0);
                          auStack_f8 = (undefined1  [4])(pbVar30 + -0x2cbd211f);
                          pppppppuVar13 = (uint *******)0x405;
                          pppppppuStack_f0 = (uint *******)0x2cbd2120;
                          uStack_ec = (uint *******)CONCAT22(0x405,(ushort)bVar22);
                          iVar28 = FUN_0c483388(pppppppuVar41,auStack_f8);
                          if (iVar28 != 0) {
                            if (*piVar23 != 0) {
                              pppppuVar19 = (uint *****)func_0x0c595ff8();
                              *ppppppuVar14 = pppppuVar19;
                              pppppppuVar41 =
                                   (uint *******)(*(code *)0x1c07a1d9)(pppppuVar19,0x2cc154cc);
                              return pppppppuVar41;
                            }
                            pppppuStack_e8 = (uint *****)0x2cc1d410;
                            ppppppuStack_d0 = ppppppuStack_d8;
FUN_0c45f594:
                            pppppppuVar41 = (uint *******)0x2;
                            ppppppuStack_d8 = ppppppuStack_e0;
                            if (iRam200d7038 < 3) {
                              auStack_f8 = (undefined1  [4])&pppppuStack_e8;
                              uStack_ec = (uint *******)&pppppppuStack_c4;
                              ppppppuVar40 = ppppppuStack_e4;
                              ppppppuStack_e4 = (uint ******)&uStack_ec;
                              ppppppuStack_d4 = ppppppuStack_dc;
                              ppppppuStack_dc = ppppppuVar40;
                              ppppppuStack_cc = (uint ******)pppppppuStack_c4;
                              ppppppuStack_c8 = (uint ******)pppppuStack_e8;
                              pppppppuStack_c4 = pppppppuVar13;
                              pppppppuVar41 =
                                   (uint *******)
                                   FUN_0ca4ef40(iRam2cdae82c,iRam2cdae82c >> 0x1f,0x2cc1d08c,
                                                0x2cc1d438);
                            }
                            return pppppppuVar41;
                          }
                          pbVar16 = (byte *)0x2ccc2bdc;
                          do {
                            pbVar30 = pbVar16;
                            pbVar16 = pbVar30 + 1;
                            bVar22 = *pbVar16;
                            uStack_f4 = (uint)bVar22;
                          } while (uStack_f4 != 0);
                          auStack_f8 = (undefined1  [4])(pbVar30 + -0x2ccc2bdb);
                          pppppppuVar13 = (uint *******)0x405;
                          pppppppuStack_f0 = (uint *******)0x2ccc2bdc;
                          uStack_ec = (uint *******)CONCAT22(0x405,(ushort)bVar22);
                          ppppppuVar33 = (uint ******)FUN_0c483388(pppppppuVar41,auStack_f8);
                          if (ppppppuVar33 == (uint ******)0x0) {
                            pppppppuVar5 = (uint *******)
                                           (uint)*(ushort *)((int)pppppppuVar31 + 0x1e);
                            if (-1 < (int)pppppppuVar5 << 0x15) goto code_r0x0c483d6e;
                            pppppppuVar13 = pppppppuVar41;
                            if (-1 < (int)pppppppuVar5 << 0x13) {
                              pppppppuVar13 = (uint *******)pppppppuVar31[6];
                            }
                            pppppuStack_e8 = (uint *****)0x2cc1d478;
                            ppppppuStack_d0 = ppppppuStack_d8;
                            goto FUN_0c45f594;
                          }
                          if (*piVar23 == 0) {
                            pppppuStack_e8 = (uint *****)0x2cc1d450;
                            ppppppuStack_d0 = ppppppuStack_d8;
                            goto FUN_0c45f594;
                          }
                          pppppppuVar13 = (uint *******)func_0x0c595ff8();
                          *ppppppuVar14 = (uint *****)pppppppuVar13;
                          pppppppuVar15 = (uint *******)(uint)*(ushort *)((int)ppppppuVar24 + 0xe);
                          pppppppuVar12 = pppppppuVar15;
                        }
                        else {
                          pppppppuVar31 = (uint *******)func_0x0c596898(*(undefined4 *)(iVar8 + 8));
                          func_0x0c596210(pppppppuVar31,0);
                          func_0x0c596480(pppppppuVar31,2);
                          func_0x0c5964c0(pppppppuVar31,0x20000064);
                          func_0x0c596cf0(pppppppuVar31,0x4000);
                          func_0x0c5964b8(pppppppuVar31,0x10);
                          func_0x0c597290(pppppppuVar31,7,0,0);
                          pppppppuVar13 = (uint *******)func_0x0c596f98(pppppppuVar31,1);
                          *piVar23 = (int)pppppppuVar31;
                          pppppppuVar15 = (uint *******)(uint)*(ushort *)((int)ppppppuVar24 + 0xe);
                          pppppppuVar12 = pppppppuVar15;
                        }
                      }
                      pcVar1 = (char *)0x2cc1d408;
                      do {
                        pcVar21 = pcVar1;
                        pcVar1 = pcVar21 + 1;
                      } while (*pcVar1 != '\0');
                      pppppppuStack_128 = (uint *******)(pcVar21 + -0x2cc1d407);
                      pppppppuVar5 = (uint *******)0x405;
                      pppppppuStack_120 = (uint *******)0x2cc1d408;
                      uStack_11c = 0;
                      uStack_11a = 0x405;
                      uStack_124 = 0;
                      if (pppppppuVar15 == (uint *******)0x3) {
                        pppppppuVar31 = (uint *******)ppppppuVar24[2];
                        pppppuVar19 = *ppppppuVar24;
                        pppppppuVar41 = pppppppuVar31;
code_r0x0c4838d8:
                        if (pppppppuVar31 != pppppppuVar41 + (int)pppppuVar19 * 8) {
                          do {
                            pppppppuVar5 = (uint *******)(uint)uStack_11a;
                            if (-1 < (int)pppppppuVar5 << 0x15) goto code_r0x0c4837f2;
                            uVar32 = (uint)*(ushort *)((int)pppppppuVar31 + 0xe);
                            if (-1 < (int)(uVar32 << 0x15)) goto code_r0x0c4837fe;
                            if ((uStack_11a & 0x1000) == 0) {
                              pppppppuVar13 = (uint *******)(uVar32 << 0x13);
                              pppppppuVar9 = pppppppuStack_128;
                              if ((int)pppppppuVar13 < 0) goto code_r0x0c483a4e;
                              pppppppuVar5 = pppppppuStack_120;
                              if ((uint *******)*pppppppuVar31 == pppppppuStack_128)
                              goto code_r0x0c483a24;
                            }
                            else {
                              pppppppuVar13 = (uint *******)(uVar32 << 0x13);
                              pppppppuVar9 = (uint *******)(0xd - (uint)uStack_11c._1_1_);
                              if ((int)pppppppuVar13 < 0) {
code_r0x0c483a4e:
                                pppppppuVar13 =
                                     (uint *******)(0xd - (uint)*(byte *)((int)pppppppuVar31 + 0xd))
                                ;
                                if (pppppppuVar13 == pppppppuVar9) {
                                  pppppppuVar13 = pppppppuStack_120;
                                  pppppppuVar5 = pppppppuVar31;
                                  if ((uStack_11a & 0x1000) != 0) {
                                    pppppppuVar13 = (uint *******)&pppppppuStack_128;
                                  }
                                  goto code_r0x0c483a26;
                                }
                              }
                              else if (pppppppuVar9 == (uint *******)*pppppppuVar31)
                              goto code_r0x0c483ac8;
                            }
                            pppppppuVar31 = pppppppuVar31 + 8;
                            if (pppppppuVar31 == pppppppuVar41 + (int)pppppuVar19 * 8) break;
                          } while( true );
                        }
                        goto code_r0x0c483914;
                      }
                      goto code_r0x0c48380a;
                    }
                    goto code_r0x0c4837da;
                  }
                  pppppppuVar12 = (uint *******)(uint)*(ushort *)((int)ppppppuVar24 + 0xe);
                  pppppppuVar31 = pppppppuVar31 + 8;
                  if (pppppppuVar12 == (uint *******)0x3) goto code_r0x0c48379c;
code_r0x0c4837da:
                  pppppuVar19 = (uint *****)0x0;
                  FUN_0ca3dfe4(0x2cc09220,0x43d);
                  pppppppuVar13 = extraout_r1_00;
                  pppppppuVar29 = pppppppuVar5;
                  pppppppuVar5 = pppppppuVar31;
                } while( true );
              }
            }
            else if (pppppppuVar13 == (uint *******)*pppppppuVar31) {
              pppppppuVar10 = (uint *******)&pppppppuStack_138;
code_r0x0c48377e:
              pppppppuVar5 = (uint *******)pppppppuVar31[2];
              goto code_r0x0c483780;
            }
          }
          uVar49 = CONCAT44(ppppppuVar24,pppppppuVar9);
          pppppppuVar31 = pppppppuVar31 + 8;
        } while( true );
      }
      puStack_b0 = auStack_a0;
      if (-1 < (int)(uVar32 << 0x1b)) goto code_r0x0c48341a;
      ppppppuVar33 = ppppppuRam00000014;
      puStack_b0 = auStack_a0;
      if (-1 < (int)ppppppuVar36 << 0x1b) goto code_r0x0c48341a;
      piVar23 = (int *)((int)ppppppuVar36 << 0x16);
      puStack_b0 = auStack_a0;
      if ((int)piVar23 < 0) {
code_r0x0c4835fc:
        uVar50 = *(undefined8 *)extraout_r1;
      }
      else {
        ppppppuVar35 = (uint ******)((int)ppppppuVar36 << 0x1a);
        if ((int)ppppppuVar35 < 0) {
          puStack_b0 = auStack_a0;
          uVar50 = FUN_0ca9d338(*extraout_r1);
        }
        else if ((int)ppppppuVar36 << 0x19 < 0) {
          puStack_b0 = auStack_a0;
          uVar50 = FUN_0ca9d318(*extraout_r1);
        }
        else if ((int)ppppppuVar36 << 0x18 < 0) {
          puStack_b0 = auStack_a0;
          uVar50 = FUN_0ca9d3b0(*extraout_r1,extraout_r1[1]);
        }
        else {
          ppppppuStack_d4 = ppppppuRam00000010;
          ppppppuStack_d0 = ppppppuRam00000014;
          puStack_b0 = auStack_a0;
          if (-1 < (int)ppppppuVar36 << 0x17) goto code_r0x0c4836e8;
          puStack_b0 = auStack_a0;
          uVar50 = FUN_0ca9d3a0(*extraout_r1,extraout_r1[1]);
        }
      }
      uVar39 = (undefined4)((ulonglong)uVar49 >> 0x20);
      uVar44 = (undefined4)((ulonglong)uVar50 >> 0x20);
      iVar8 = FUN_0ca9d918((int)uVar49,uVar39,(int)uVar50,uVar44);
      if (iVar8 != 0) {
        pppppppuVar41 = (uint *******)FUN_0ca9d8dc((int)uVar49,uVar39,(int)uVar50,uVar44);
        if (pppppppuVar41 != (uint *******)0x0) {
          return (uint *******)0x1;
        }
        return (uint *******)0x0;
      }
      break;
    default:
      goto LAB_0c4834f0;
    }
    return (uint *******)0x0;
  }
LAB_0c481fec:
  fVar46 = (float)param_3[4];
  fVar48 = (float)(param_3[3] + 1);
  fVar47 = (float)ppppppuVar14 * fVar46;
  pppppuVar6[1] = (uint ****)ppppppuVar33;
  *pppppuVar6 = (uint ****)0x0;
  if (fVar48 == fVar47 || fVar48 < fVar47 != (NAN(fVar48) || NAN(fVar47))) {
    if (ppppppuVar14 == (uint ******)0x0) {
      ppppppuVar24 = (uint ******)0x1;
      goto LAB_0c48222c;
    }
    pppppppuVar5 = (uint *******)*param_3;
  }
  else {
    ppppppuVar24 = (uint ******)((int)ppppppuVar14 * 2);
    if (ppppppuVar14 < (uint ******)0x3) {
      ppppppuVar24 = (uint ******)((int)ppppppuVar24 + 1);
    }
    else if (((int)ppppppuVar14 - 1U & (uint)ppppppuVar14) != 0) {
      ppppppuVar24 = (uint ******)((int)ppppppuVar24 + 1);
    }
LAB_0c48222c:
    fVar46 = (float)FPRoundInt(fVar48 / fVar46,0x20,1,0);
    ppppppuVar11 = (uint ******)((uint)(0.0 < fVar46) * (int)fVar46);
    if (ppppppuVar11 < ppppppuVar24) {
      ppppppuVar11 = ppppppuVar24;
    }
    if (ppppppuVar11 == (uint ******)0x1) {
      ppppppuVar14 = (uint ******)param_3[1];
      if ((uint ******)0x1 < ppppppuVar14) {
        ppppppuVar11 = (uint ******)0x2;
        goto LAB_0c4823bc;
      }
      puVar7 = (undefined4 *)FUN_0c9c1e5c(8);
      iVar8 = *param_3;
      *param_3 = (int)puVar7;
      if (iVar8 != 0) {
        ppppppuVar11 = (uint ******)0x2;
LAB_0c48227a:
        FUN_0c9c1eac(iVar8,param_3[1] << 2);
        puVar7 = (undefined4 *)*param_3;
        goto LAB_0c482288;
      }
      ppppppuVar11 = (uint ******)0x2;
      *puVar7 = 0;
      param_3[1] = 2;
LAB_0c48229c:
      iVar8 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar7 + iVar8) = 0;
        iVar8 = iVar8 + 4;
        if ((int)ppppppuVar11 * 4 == iVar8) break;
        puVar7 = (undefined4 *)*param_3;
      }
      piVar23 = (int *)param_3[2];
      if (piVar23 != (int *)0x0) {
        uVar32 = (int)ppppppuVar11 - 1;
        ppppppuVar40 = (uint ******)piVar23[1];
        if ((uVar32 & (uint)ppppppuVar11) != 0) {
          if (ppppppuVar11 <= ppppppuVar40) {
            ppppppuVar40 = (uint ******)
                           ((int)ppppppuVar40 -
                           (int)ppppppuVar11 * ((uint)ppppppuVar40 / (uint)ppppppuVar11));
          }
          *(int **)(*param_3 + (int)ppppppuVar40 * 4) = param_3 + 2;
          piVar42 = (int *)*piVar23;
joined_r0x0c4822e8:
          if (piVar42 != (int *)0x0) {
            do {
              ppppppuVar14 = (uint ******)piVar42[1];
              if (ppppppuVar11 <= ppppppuVar14) {
                ppppppuVar14 = (uint ******)
                               ((int)ppppppuVar14 -
                               (int)ppppppuVar11 * ((uint)ppppppuVar14 / (uint)ppppppuVar11));
              }
              if (ppppppuVar14 != ppppppuVar40) {
                if (*(int *)(*param_3 + (int)ppppppuVar14 * 4) != 0) goto code_r0x0c4822fe;
                *(int **)(*param_3 + (int)ppppppuVar14 * 4) = piVar23;
              }
              piVar17 = (int *)*piVar42;
              ppppppuVar40 = ppppppuVar14;
              piVar23 = piVar42;
              piVar42 = piVar17;
              if (piVar17 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c48233c;
        }
LAB_0c4825a2:
        uVar25 = (uint)ppppppuVar40 & uVar32;
        *(int **)(*param_3 + uVar25 * 4) = param_3 + 2;
        piVar42 = (int *)*piVar23;
joined_r0x0c4825b4:
        if (piVar42 != (int *)0x0) {
          do {
            uVar27 = uVar32 & piVar42[1];
            if (uVar27 != uVar25) {
              if (*(int *)(*param_3 + uVar27 * 4) != 0) goto code_r0x0c4825cc;
              *(int **)(*param_3 + uVar27 * 4) = piVar23;
            }
            piVar17 = (int *)*piVar42;
            uVar25 = uVar27;
            piVar23 = piVar42;
            piVar42 = piVar17;
            if (piVar17 == (int *)0x0) break;
          } while( true );
        }
      }
LAB_0c48233c:
      ppppppuVar14 = (uint ******)param_3[1];
LAB_0c482340:
      pppppppuVar5 = (uint *******)*param_3;
      if (((int)ppppppuVar14 - 1U & (uint)ppppppuVar14) == 0) {
        ppppppuVar33 = (uint ******)((uint)ppppppuVar33 & (int)ppppppuVar14 - 1U);
      }
      else if (ppppppuVar14 <= ppppppuVar33) {
        iVar8 = (int)ppppppuVar33 - (int)ppppppuVar14 * ((uint)ppppppuVar33 / (uint)ppppppuVar14);
        iStack_2c = iVar8 * 4;
        ppppppuVar40 = pppppppuVar5[iVar8];
        goto joined_r0x0c482364;
      }
    }
    else {
      if (((int)ppppppuVar11 - 1U & (uint)ppppppuVar11) != 0) {
        ppppppuVar11 = (uint ******)FUN_0c9b1a94(ppppppuVar11);
      }
      ppppppuVar14 = (uint ******)param_3[1];
      if (ppppppuVar14 < ppppppuVar11) {
        if ((uint ******)0x3fffffff < ppppppuVar11) goto LAB_0c482708;
        puVar7 = (undefined4 *)FUN_0c9c1e5c((int)ppppppuVar11 << 2);
        iVar8 = *param_3;
        *param_3 = (int)puVar7;
        if (iVar8 != 0) goto LAB_0c48227a;
LAB_0c482288:
        uVar32 = 0;
        param_3[1] = (int)ppppppuVar11;
        *puVar7 = 0;
        if (ppppppuVar11 != (uint ******)0x1) {
          puVar7 = (undefined4 *)*param_3;
          goto LAB_0c48229c;
        }
        piVar23 = (int *)param_3[2];
        if (piVar23 != (int *)0x0) {
          ppppppuVar40 = (uint ******)piVar23[1];
          goto LAB_0c4825a2;
        }
        goto LAB_0c48233c;
      }
LAB_0c4823bc:
      if (ppppppuVar14 <= ppppppuVar11) goto LAB_0c482340;
      fVar46 = (float)FPRoundInt((float)(uint)param_3[3] / (float)param_3[4],0x20,1,0);
      ppppppuVar24 = (uint ******)((uint)(0.0 < fVar46) * (int)fVar46);
      ppppppuVar40 = ppppppuVar11;
      if (((uint ******)0x2 < ppppppuVar14) && (((int)ppppppuVar14 - 1U & (uint)ppppppuVar14) == 0))
      {
        if ((uint ******)0x1 < ppppppuVar24) {
          ppppppuVar24 = (uint ******)(1 << (0x20U - LZCOUNT((int)ppppppuVar24 + -1) & 0xff));
          if (ppppppuVar11 < ppppppuVar24) goto LAB_0c482538;
          goto LAB_0c482410;
        }
        if (ppppppuVar24 <= ppppppuVar11) goto LAB_0c48263a;
        ppppppuVar40 = (uint ******)0x1;
LAB_0c482418:
        puVar7 = (undefined4 *)FUN_0c9c1e5c((int)ppppppuVar40 * 4);
        iVar8 = *param_3;
        *param_3 = (int)puVar7;
        if (iVar8 == 0) {
          param_3[1] = (int)ppppppuVar40;
        }
        else {
          FUN_0c9c1eac(iVar8,param_3[1] << 2);
          puVar7 = (undefined4 *)*param_3;
          param_3[1] = (int)ppppppuVar40;
        }
        *puVar7 = 0;
        if (ppppppuVar40 == (uint ******)0x1) {
          piVar23 = (int *)param_3[2];
          if (piVar23 != (int *)0x0) {
            uVar32 = 0;
            ppppppuVar14 = (uint ******)piVar23[1];
LAB_0c482688:
            *(int **)(*param_3 + ((uint)ppppppuVar14 & uVar32) * 4) = param_3 + 2;
            uVar25 = (uint)ppppppuVar14 & uVar32;
            piVar42 = (int *)*piVar23;
            while (piVar17 = piVar42, piVar17 != (int *)0x0) {
              uVar27 = piVar17[1] & uVar32;
              if (uVar27 != uVar25) {
                if (*(int *)(*param_3 + uVar27 * 4) == 0) {
                  *(int **)(*param_3 + uVar27 * 4) = piVar23;
                }
                else {
                  *piVar23 = *piVar17;
                  *piVar17 = **(undefined4 **)(*param_3 + uVar27 * 4);
                  **(int **)(*param_3 + uVar27 * 4) = (int)piVar17;
                  uVar27 = uVar25;
                  piVar17 = piVar23;
                }
              }
              uVar25 = uVar27;
              piVar23 = piVar17;
              piVar42 = (int *)*piVar17;
            }
          }
        }
        else {
          iVar8 = 4;
          do {
            *(undefined4 *)(*param_3 + iVar8) = 0;
            iVar8 = iVar8 + 4;
          } while ((int)ppppppuVar40 * 4 != iVar8);
          piVar23 = (int *)param_3[2];
          if (piVar23 != (int *)0x0) {
            uVar32 = (int)ppppppuVar40 - 1;
            ppppppuVar14 = (uint ******)piVar23[1];
            if ((uVar32 & (uint)ppppppuVar40) == 0) goto LAB_0c482688;
            if (ppppppuVar40 <= ppppppuVar14) {
              ppppppuVar14 = (uint ******)
                             ((int)ppppppuVar14 -
                             (int)ppppppuVar40 * ((uint)ppppppuVar14 / (uint)ppppppuVar40));
            }
            *(int **)(*param_3 + (int)ppppppuVar14 * 4) = param_3 + 2;
            for (piVar42 = (int *)*piVar23; piVar42 != (int *)0x0; piVar42 = (int *)*piVar42) {
              ppppppuVar11 = (uint ******)piVar42[1];
              if (ppppppuVar40 <= ppppppuVar11) {
                ppppppuVar11 = (uint ******)
                               ((int)ppppppuVar11 -
                               (int)ppppppuVar40 * ((uint)ppppppuVar11 / (uint)ppppppuVar40));
              }
              if (ppppppuVar11 != ppppppuVar14) {
                if (*(int *)(*param_3 + (int)ppppppuVar11 * 4) == 0) {
                  *(int **)(*param_3 + (int)ppppppuVar11 * 4) = piVar23;
                }
                else {
                  *piVar23 = *piVar42;
                  *piVar42 = **(int **)(*param_3 + (int)ppppppuVar11 * 4);
                  **(undefined4 **)(*param_3 + (int)ppppppuVar11 * 4) = piVar42;
                  ppppppuVar11 = ppppppuVar14;
                  piVar42 = piVar23;
                }
              }
              piVar23 = piVar42;
              ppppppuVar14 = ppppppuVar11;
            }
          }
        }
        goto LAB_0c48233c;
      }
      ppppppuVar24 = (uint ******)FUN_0c9b1a94();
      if (ppppppuVar11 < ppppppuVar24) {
LAB_0c482538:
        ppppppuVar40 = ppppppuVar24;
        if (ppppppuVar14 <= ppppppuVar24) goto LAB_0c48233c;
LAB_0c482410:
        if ((uint ******)0x3fffffff < ppppppuVar40) goto LAB_0c482708;
        goto LAB_0c482418;
      }
LAB_0c48263a:
      if (ppppppuVar11 != (uint ******)0x0) goto LAB_0c482410;
      iVar8 = *param_3;
      *param_3 = 0;
      if (iVar8 == 0) {
        param_3[1] = 0;
        pppppppuVar5 = (uint *******)0x0;
      }
      else {
        FUN_0c9c1eac(iVar8,param_3[1] << 2);
        pppppppuVar5 = (uint *******)*param_3;
        param_3[1] = 0;
      }
      ppppppuVar14 = (uint ******)0x0;
    }
    iStack_2c = (int)ppppppuVar33 << 2;
  }
  ppppppuVar40 = *(uint *******)((int)pppppppuVar5 + iStack_2c);
joined_r0x0c482364:
  if (ppppppuVar40 == (uint ******)0x0) {
    ppppuVar26 = (uint ****)param_3[2];
    param_3[2] = (int)pppppuVar6;
    *pppppuVar6 = ppppuVar26;
    *(int **)((int)pppppppuVar5 + iStack_2c) = param_3 + 2;
    if (*pppppuVar6 != (uint ****)0x0) {
      ppppppuVar40 = (uint ******)(*pppppuVar6)[1];
      if (((uint)ppppppuVar14 & (int)ppppppuVar14 - 1U) == 0) {
        ppppppuVar40 = (uint ******)((uint)ppppppuVar40 & (int)ppppppuVar14 - 1U);
      }
      else if (ppppppuVar14 <= ppppppuVar40) {
        ppppppuVar40 = (uint ******)
                       ((int)ppppppuVar40 -
                       (int)ppppppuVar14 * ((uint)ppppppuVar40 / (uint)ppppppuVar14));
      }
      *(uint ******)(*param_3 + (int)ppppppuVar40 * 4) = pppppuVar6;
    }
  }
  else {
    *pppppuVar6 = (uint ****)*ppppppuVar40;
    *ppppppuVar40 = pppppuVar6;
  }
  param_3[3] = param_3[3] + 1;
LAB_0c482042:
  piVar23 = *(int **)(iStack_38 + 8);
  if (piVar23 != (int *)0x0) {
    ppppppuVar40 = (uint ******)(pppppuVar19 + 4);
LAB_0c482058:
    do {
      ppppppuVar33 = (uint ******)pppppuVar19[4];
      ppppppuVar11 = ppppppuVar40;
      ppppppuVar14 = ppppppuVar40;
      if (ppppppuVar33 != (uint ******)0x0) {
        pppppuVar6 = ppppppuVar33[4];
        do {
          ppppppuVar11 = ppppppuVar33;
          if (piVar23[2] < (int)pppppuVar6) {
            ppppppuVar24 = (uint ******)*ppppppuVar33;
            ppppppuVar14 = ppppppuVar33;
          }
          else {
            if (piVar23[2] <= (int)pppppuVar6) {
              if (*ppppppuVar14 != (uint *****)0x0) {
                piVar23 = (int *)*piVar23;
                if (piVar23 == (int *)0x0) {
                  return pppppppuVar5;
                }
                goto LAB_0c482058;
              }
              break;
            }
            ppppppuVar24 = (uint ******)ppppppuVar33[1];
            ppppppuVar14 = ppppppuVar33 + 1;
          }
          if (ppppppuVar24 == (uint ******)0x0) break;
          pppppuVar6 = ppppppuVar24[4];
          ppppppuVar33 = ppppppuVar24;
        } while( true );
      }
      pppppppuVar5 = (uint *******)FUN_0c9c1e5c(0x14);
      ppppppuVar33 = (uint ******)piVar23[2];
      *pppppppuVar5 = (uint ******)0x0;
      pppppppuVar5[1] = (uint ******)0x0;
      pppppppuVar5[4] = ppppppuVar33;
      pppppppuVar5[2] = ppppppuVar11;
      *ppppppuVar14 = (uint *****)pppppppuVar5;
      ppppuVar26 = (uint ****)*pppppuVar19[3];
      if (ppppuVar26 != (uint ****)0x0) {
        pppppuVar19[3] = ppppuVar26;
        pppppppuVar5 = (uint *******)*ppppppuVar14;
      }
      pppppppuVar41 = (uint *******)pppppuVar19[4];
      bVar45 = pppppppuVar41 == pppppppuVar5;
      if (bVar45) {
        ppppuVar26 = (uint ****)0x1;
      }
      bVar22 = (byte)ppppuVar26;
      if (!bVar45) {
        bVar22 = 0;
      }
      *(byte *)(pppppppuVar5 + 3) = bVar22;
      pppppppuVar31 = pppppppuVar5;
      if (!bVar45) {
        do {
          pppppppuVar5 = pppppppuVar31;
          pppppppuVar15 = (uint *******)pppppppuVar5[2];
          if (*(byte *)(pppppppuVar15 + 3) != 0) break;
          pppppppuVar31 = (uint *******)pppppppuVar15[2];
          pppppppuVar12 = (uint *******)*pppppppuVar31;
          if (pppppppuVar15 == pppppppuVar12) {
            pppppppuVar12 = (uint *******)pppppppuVar31[1];
            if ((pppppppuVar12 == (uint *******)0x0) || (*(byte *)(pppppppuVar12 + 3) != 0)) {
              if ((uint *******)*pppppppuVar15 != pppppppuVar5) {
                pppppppuVar41 = (uint *******)pppppppuVar15[1];
                ppppppuVar14 = *pppppppuVar41;
                pppppppuVar15[1] = ppppppuVar14;
                if (ppppppuVar14 != (uint ******)0x0) {
                  ppppppuVar14[2] = (uint *****)pppppppuVar15;
                  pppppppuVar31 = (uint *******)pppppppuVar15[2];
                }
                pppppppuVar41[2] = (uint ******)pppppppuVar31;
                pppppppuVar5 = (uint *******)*pppppppuVar31;
                if (pppppppuVar15 == pppppppuVar5) {
                  *pppppppuVar31 = (uint ******)pppppppuVar41;
                }
                if (pppppppuVar15 != pppppppuVar5) {
                  pppppppuVar31[1] = (uint ******)pppppppuVar41;
                }
                *pppppppuVar41 = (uint ******)pppppppuVar15;
                pppppppuVar15[2] = (uint ******)pppppppuVar41;
                pppppppuVar31 = (uint *******)pppppppuVar41[2];
                pppppppuVar15 = pppppppuVar41;
              }
              *(byte *)(pppppppuVar15 + 3) = 1;
              ppppppuVar33 = *pppppppuVar31;
              *(byte *)(pppppppuVar31 + 3) = 0;
              ppppppuVar14 = (uint ******)ppppppuVar33[1];
              *pppppppuVar31 = ppppppuVar14;
              if (ppppppuVar14 != (uint ******)0x0) {
                ppppppuVar14[2] = (uint *****)pppppppuVar31;
              }
              ppppppuVar14 = pppppppuVar31[2];
              ppppppuVar33[2] = (uint *****)ppppppuVar14;
              pppppppuVar5 = (uint *******)*ppppppuVar14;
              if (pppppppuVar5 == pppppppuVar31) {
                *ppppppuVar14 = (uint *****)ppppppuVar33;
              }
              if (pppppppuVar5 != pppppppuVar31) {
                ppppppuVar14[1] = (uint *****)ppppppuVar33;
              }
              ppppppuVar33[1] = (uint *****)pppppppuVar31;
              pppppppuVar31[2] = ppppppuVar33;
              break;
            }
          }
          else if ((pppppppuVar12 == (uint *******)0x0) || (*(byte *)(pppppppuVar12 + 3) != 0)) {
            if ((uint *******)*pppppppuVar15 == pppppppuVar5) {
              ppppppuVar14 = pppppppuVar5[1];
              *pppppppuVar15 = ppppppuVar14;
              if (ppppppuVar14 != (uint ******)0x0) {
                ppppppuVar14[2] = (uint *****)pppppppuVar15;
                pppppppuVar31 = (uint *******)pppppppuVar15[2];
              }
              pppppppuVar5[2] = (uint ******)pppppppuVar31;
              pppppppuVar41 = (uint *******)*pppppppuVar31;
              if (pppppppuVar15 == pppppppuVar41) {
                *pppppppuVar31 = (uint ******)pppppppuVar5;
              }
              if (pppppppuVar15 != pppppppuVar41) {
                pppppppuVar31[1] = (uint ******)pppppppuVar5;
              }
              pppppppuVar5[1] = (uint ******)pppppppuVar15;
              pppppppuVar15[2] = (uint ******)pppppppuVar5;
              pppppppuVar31 = (uint *******)pppppppuVar5[2];
              pppppppuVar15 = pppppppuVar5;
            }
            *(byte *)(pppppppuVar15 + 3) = 1;
            ppppppuVar33 = pppppppuVar31[1];
            *(byte *)(pppppppuVar31 + 3) = 0;
            ppppppuVar14 = (uint ******)*ppppppuVar33;
            pppppppuVar31[1] = ppppppuVar14;
            if (ppppppuVar14 != (uint ******)0x0) {
              ppppppuVar14[2] = (uint *****)pppppppuVar31;
            }
            ppppppuVar14 = pppppppuVar31[2];
            ppppppuVar33[2] = (uint *****)ppppppuVar14;
            pppppppuVar5 = (uint *******)*ppppppuVar14;
            if (pppppppuVar5 == pppppppuVar31) {
              *ppppppuVar14 = (uint *****)ppppppuVar33;
            }
            if (pppppppuVar5 != pppppppuVar31) {
              ppppppuVar14[1] = (uint *****)ppppppuVar33;
            }
            *ppppppuVar33 = (uint *****)pppppppuVar31;
            pppppppuVar31[2] = ppppppuVar33;
            pppppuVar19[5] = (uint ****)((int)pppppuVar19[5] + 1);
            goto LAB_0c482156;
          }
          pppppppuVar5 = (uint *******)(uint)(pppppppuVar41 == pppppppuVar31);
          *(byte *)(pppppppuVar15 + 3) = 1;
          *(bool *)(pppppppuVar31 + 3) = pppppppuVar41 == pppppppuVar31;
          *(byte *)(pppppppuVar12 + 3) = 1;
        } while (pppppppuVar41 != pppppppuVar31);
      }
      pppppuVar19[5] = (uint ****)((int)pppppuVar19[5] + 1);
LAB_0c482156:
      piVar23 = (int *)*piVar23;
    } while (piVar23 != (int *)0x0);
  }
  return pppppppuVar5;
code_r0x0c4822fe:
  *piVar23 = *piVar42;
  *piVar42 = **(int **)(*param_3 + (int)ppppppuVar14 * 4);
  **(undefined4 **)(*param_3 + (int)ppppppuVar14 * 4) = piVar42;
  piVar42 = (int *)*piVar23;
  goto joined_r0x0c4822e8;
code_r0x0c4825cc:
  *piVar23 = *piVar42;
  *piVar42 = **(int **)(*param_3 + uVar27 * 4);
  **(undefined4 **)(*param_3 + uVar27 * 4) = piVar42;
  piVar42 = (int *)*piVar23;
  goto joined_r0x0c4825b4;
joined_r0x0c482a0c:
  ppppppuVar36 = ppppppuVar33 + 7;
  ppppppuVar18 = (uint ******)0x0;
  if (ppppppuVar33 == &pppppuStack_68) goto LAB_0c48287e;
LAB_0c482926:
  ppppppuVar33 = ppppppuVar33 + 7;
  ppppppuVar14 = (uint ******)ppppppuVar33[-7];
  ppppppuVar24 = ppppppuRam20103c10;
  goto joined_r0x0c4828ce;
code_r0x0c482ad0:
  *ppppppuVar24 = *ppppppuVar18;
  *ppppppuVar18 = (uint *****)*ppppppuRam20103c0c[(int)ppppppuVar35];
  *ppppppuRam20103c0c[(int)ppppppuVar35] = (uint ****)ppppppuVar18;
  ppppppuVar36 = (uint ******)*ppppppuVar24;
  goto joined_r0x0c482ac0;
code_r0x0c482c36:
  *ppppppuVar38 = *ppppppuVar36;
  *ppppppuVar36 = (uint *****)*ppppppuRam20103c0c[(int)ppppppuVar18];
  *ppppppuRam20103c0c[(int)ppppppuVar18] = (uint ****)ppppppuVar36;
  ppppppuVar36 = (uint ******)*ppppppuVar38;
  goto joined_r0x0c482c26;
code_r0x0c482d3c:
  *ppppppuVar40 = *ppppppuVar36;
  *ppppppuVar36 = (uint *****)*ppppppuRam20103c0c[(int)ppppppuVar18];
  *ppppppuRam20103c0c[(int)ppppppuVar18] = (uint ****)ppppppuVar36;
  ppppppuVar11 = (uint ******)*ppppppuVar40;
  goto joined_r0x0c482d26;
code_r0x0c483602:
  FUN_0ca3dfe4(0x2cc09220,0x7c9,0);
code_r0x0c48360e:
  ppppppuVar43 = (uint ******)FUN_0ca3dfe4(0x2cc09220,0x7ca,0);
code_r0x0c48361a:
  uVar49 = FUN_0ca9d338(*ppppppuVar43);
code_r0x0c483414:
  ppppppuVar33 = (uint ******)((ulonglong)uVar49 >> 0x20);
  if ((int)ppppppuVar36 << 0x1b < 0) goto code_r0x0c4835fc;
code_r0x0c48341a:
  uVar32 = 0;
  ppppppuVar43 = (uint ******)FUN_0ca3dfe4(0x2cc09220,0x677);
  ppppppuVar37 = ppppppuVar36;
  goto code_r0x0c483426;
code_r0x0c4835f0:
  ppppppuVar24 = ppppppuVar38;
  if ((uVar2 & 0x1000) == 0) {
    ppppppuVar24 = (uint ******)ppppppuVar38[2];
  }
  goto code_r0x0c483568;
code_r0x0c483ac8:
  pppppppuVar5 = (uint *******)&pppppppuStack_128;
code_r0x0c483a24:
  pppppppuVar13 = pppppppuVar5;
  pppppppuVar5 = (uint *******)pppppppuVar31[2];
code_r0x0c483a26:
  if (pppppppuVar5 == pppppppuVar13) goto code_r0x0c483914;
  pppppppuVar13 = (uint *******)FUN_0ca4ed90(pppppppuVar13,pppppppuVar5,pppppppuVar9);
  if (pppppppuVar13 != (uint *******)0x0) {
    pppppppuVar12 = (uint *******)(uint)*(ushort *)((int)ppppppuVar24 + 0xe);
    pppppppuVar31 = pppppppuVar31 + 8;
    if (pppppppuVar12 != (uint *******)0x3) goto code_r0x0c4837da;
    pppppppuVar41 = (uint *******)ppppppuVar24[2];
    pppppuVar19 = *ppppppuVar24;
    goto code_r0x0c4838d8;
  }
  pppppppuVar12 = (uint *******)(uint)*(ushort *)((int)ppppppuVar24 + 0xe);
  if (pppppppuVar12 != (uint *******)0x3) goto code_r0x0c4837da;
  pppppppuVar41 = (uint *******)ppppppuVar24[2];
  pppppuVar19 = *ppppppuVar24;
code_r0x0c483914:
  pppppppuVar41 = pppppppuVar41 + (int)pppppuVar19 * 8;
  if ((pppppppuVar31 != pppppppuVar41) && (*(short *)((int)pppppppuVar31 + 0x1e) == 3)) {
    pppppppuVar13 = (uint *******)0x2cccf334;
    pppppppuStack_13c = pppppppuVar31 + 4;
    pcVar1 = (char *)0x2cccf334;
    do {
      pcVar21 = pcVar1;
      pcVar1 = pcVar21 + 1;
    } while (*pcVar1 != '\0');
    pppppppuStack_118 = (uint *******)(pcVar21 + -0x2cccf333);
    pppppppuVar15 = (uint *******)pppppppuVar31[6];
    pppppppuStack_110 = (uint *******)0x2cccf334;
    uStack_10c = 0;
    uStack_10a = 0x405;
    pppppppuVar5 = (uint *******)0x3;
    uStack_114 = 0;
    do {
      if (pppppppuVar5 != (uint *******)0x3) goto code_r0x0c4837da;
      if (pppppppuVar15 == (uint *******)(pppppppuVar31[6] + (int)pppppppuVar31[4] * 8))
      goto code_r0x0c483cfa;
      pppppppuVar41 = (uint *******)((uint)uStack_10a << 0x15);
      if (-1 < (int)pppppppuVar41) goto code_r0x0c4837f2;
      uVar2 = *(ushort *)((int)pppppppuVar15 + 0xe);
      if (-1 < (int)((uint)uVar2 << 0x15)) goto code_r0x0c4837fe;
      pppppppuVar41 = (uint *******)(uStack_10a & 0x1000);
      pppppppuVar9 = pppppppuStack_118;
      if ((uStack_10a & 0x1000) != 0) {
        pppppppuVar9 = (uint *******)(0xd - (uint)uStack_10c._1_1_);
      }
      if ((uVar2 & 0x1000) == 0) {
        pppppppuVar13 = (uint *******)*pppppppuVar15;
      }
      else {
        pppppppuVar13 = (uint *******)(0xd - (uint)*(byte *)((int)pppppppuVar15 + 0xd));
      }
      if (pppppppuVar13 == pppppppuVar9) {
        pppppppuVar13 = pppppppuStack_110;
        if ((uStack_10a & 0x1000) != 0) {
          pppppppuVar13 = (uint *******)&pppppppuStack_118;
        }
        pppppppuVar5 = pppppppuVar15;
        if ((uVar2 & 0x1000) == 0) {
          pppppppuVar5 = (uint *******)pppppppuVar15[2];
        }
        if (pppppppuVar13 == pppppppuVar5) goto code_r0x0c483cfa;
        pppppppuVar13 = (uint *******)FUN_0ca4ed90();
        pppppppuVar5 = (uint *******)(uint)*(ushort *)((int)pppppppuVar31 + 0x1e);
        if (pppppppuVar13 == (uint *******)0x0) goto code_r0x0c483cec;
      }
      pppppppuVar15 = pppppppuVar15 + 8;
    } while( true );
  }
code_r0x0c483924:
  pcVar1 = (char *)0x2cc12864;
  do {
    pcVar21 = pcVar1;
    pcVar1 = pcVar21 + 1;
  } while (*pcVar1 != '\0');
  pppppppuStack_108 = (uint *******)(pcVar21 + -0x2cc12863);
  pppppppuVar5 = (uint *******)0x405;
  pppppppuStack_100 = (uint *******)0x2cc12864;
  uStack_fc = 0;
  uStack_fa = 0x405;
  uStack_104 = 0;
  if (pppppppuVar15 == (uint *******)0x3) {
    pppppppuVar31 = (uint *******)ppppppuVar24[2];
    pppppppuVar5 = pppppppuVar31 + (int)*ppppppuVar24 * 8;
    if (pppppppuVar31 == pppppppuVar5) goto code_r0x0c483af4;
code_r0x0c48395c:
    pppppppuVar5 = (uint *******)(uint)uStack_fa;
    if ((int)pppppppuVar5 << 0x15 < 0) {
      uVar32 = (uint)*(ushort *)((int)pppppppuVar31 + 0xe);
      pppppppuVar41 = (uint *******)(uVar32 << 0x15);
      if ((int)pppppppuVar41 < 0) {
        pppppppuVar5 = (uint *******)((uint)pppppppuVar5 & 0x1000);
        pppppppuVar9 = pppppppuVar31;
        if ((uStack_fa & 0x1000) == 0) {
          pppppppuVar10 = pppppppuStack_108;
          if (-1 < (int)(uVar32 << 0x13)) {
            pppppppuVar5 = (uint *******)*pppppppuVar31;
            pppppppuVar10 = pppppppuStack_100;
            if (pppppppuVar5 == pppppppuStack_108) goto code_r0x0c483ae0;
            goto code_r0x0c48398c;
          }
        }
        else {
          pppppppuVar13 = (uint *******)(uVar32 << 0x13);
          pppppppuVar10 = (uint *******)(0xd - (uint)uStack_fc._1_1_);
          if (-1 < (int)pppppppuVar13) {
            pppppppuVar5 = (uint *******)*pppppppuVar31;
            if (pppppppuVar5 == (uint *******)(0xd - (uint)uStack_fc._1_1_)) goto code_r0x0c483d7a;
            goto code_r0x0c48398c;
          }
        }
        if ((uint *******)(0xd - (uint)*(byte *)((int)pppppppuVar31 + 0xd)) == pppppppuVar10) {
          pppppppuVar13 = pppppppuStack_100;
          if ((uStack_fa & 0x1000) == 0) goto code_r0x0c483ae2;
          pppppppuVar13 = (uint *******)&pppppppuStack_108;
          goto code_r0x0c483ae2;
        }
code_r0x0c48398c:
        pppppppuVar31 = pppppppuVar31 + 8;
        if (pppppppuVar12 != (uint *******)0x3) goto code_r0x0c4837da;
        pppppppuVar5 = (uint *******)(ppppppuVar24[2] + (int)*ppppppuVar24 * 8);
        if (pppppppuVar31 == pppppppuVar5) {
code_r0x0c483af4:
          while (pppppppuVar12 == (uint *******)0x3) {
            if (pppppppuVar31 == (uint *******)(ppppppuVar24[2] + (int)*ppppppuVar24 * 8)) {
code_r0x0c483b72:
              pcVar1 = (char *)0x2cc25e48;
              do {
                pcVar21 = pcVar1;
                pcVar1 = pcVar21 + 1;
              } while (*pcVar1 != '\0');
              auStack_f8 = (undefined1  [4])(pcVar21 + -0x2cc25e47);
              pppppppuVar5 = (uint *******)0x405;
              pppppppuStack_f0 = (uint *******)0x2cc25e48;
              uStack_ec = (uint *******)0x4050000;
              uStack_f4 = 0;
              if (pppppppuVar12 != (uint *******)0x3) goto code_r0x0c48380a;
              pppppppuVar31 = (uint *******)ppppppuVar24[2];
              while (pppppppuVar12 == (uint *******)0x3) {
                pppppppuVar5 = (uint *******)(ppppppuVar24[2] + (int)*ppppppuVar24 * 8);
                if (pppppppuVar31 == pppppppuVar5) goto code_r0x0c483d80;
                if (-1 < (int)(((uint)uStack_ec >> 0x10) << 0x15)) goto code_r0x0c4837f2;
                uVar2 = *(ushort *)((int)pppppppuVar31 + 0xe);
                pppppppuVar5 = (uint *******)(uint)uVar2;
                if (-1 < (int)pppppppuVar5 << 0x15) goto code_r0x0c4837fe;
                auVar20 = auStack_f8;
                if (((uint)uStack_ec & 0x10000000) != 0) {
                  auVar20 = (undefined1  [4])(0xd - ((uint)uStack_ec >> 8 & 0xff));
                }
                pppppppuVar5 = (uint *******)((uint)pppppppuVar5 & 0x1000);
                if ((uVar2 & 0x1000) == 0) {
                  pppppppuVar13 = (uint *******)*pppppppuVar31;
                }
                else {
                  pppppppuVar13 = (uint *******)(0xd - (uint)*(byte *)((int)pppppppuVar31 + 0xd));
                }
                if (auVar20 == (undefined1  [4])pppppppuVar13) {
                  pppppppuVar13 = pppppppuStack_f0;
                  if (((uint)uStack_ec & 0x10000000) != 0) {
                    pppppppuVar13 = (uint *******)auStack_f8;
                  }
                  pppppppuVar12 = pppppppuVar31;
                  if ((uVar2 & 0x1000) == 0) {
                    pppppppuVar12 = (uint *******)pppppppuVar31[2];
                  }
                  do {
                    if (pppppppuVar13 != pppppppuVar12) {
                      pppppppuVar13 = (uint *******)FUN_0ca4ed90();
                      pppppppuVar12 = (uint *******)(uint)*(ushort *)((int)ppppppuVar24 + 0xe);
                      if (pppppppuVar13 != (uint *******)0x0) break;
                      if (pppppppuVar12 != (uint *******)0x3) goto code_r0x0c4837da;
                    }
code_r0x0c483d80:
                    if ((pppppppuVar31 == (uint *******)(ppppppuVar24[2] + (int)*ppppppuVar24 * 8))
                       || (*(short *)((int)pppppppuVar31 + 0x1e) != 4)) {
                      return pppppppuVar13;
                    }
                    ppppppuVar24 = pppppppuVar31[6];
                    pppppppuVar5 = (uint *******)0x4;
                    while (pppppppuVar5 == (uint *******)0x4) {
                      if (ppppppuVar24 == pppppppuVar31[6] + (int)pppppppuVar31[4] * 4) {
                        return pppppppuVar13;
                      }
                      pppppppuVar13 =
                           (uint *******)
                           FUN_0c4836f8(iVar8,ppppppuVar24,ppppppuVar33,piVar23,ppppppuVar14,puVar34
                                       );
                      ppppppuVar24 = ppppppuVar24 + 4;
                      pppppppuVar5 = (uint *******)(uint)*(ushort *)((int)pppppppuVar31 + 0x1e);
                    }
                    pppppppuVar13 = (uint *******)FUN_0ca3dfe4(0x2cc09220,0x5e5,0);
                    pppppppuVar12 = pppppppuVar31;
                  } while( true );
                }
                pppppppuVar31 = pppppppuVar31 + 8;
              }
              break;
            }
            if ((ppppppuVar33 == (uint ******)0x0) && (*piVar23 != 0)) {
              pppppuVar19 = (uint *****)func_0x0c595ff8();
              *ppppppuVar14 = pppppuVar19;
            }
            pppppppuVar5 = (uint *******)(uint)*(ushort *)((int)pppppppuVar31 + 0x1e);
            if ((int)pppppppuVar5 << 0x15 < 0) {
              if ((int)pppppppuVar5 << 0x13 < 0) {
                pppppppuVar31 = pppppppuVar31 + 4;
              }
              else {
                pppppppuVar31 = (uint *******)pppppppuVar31[6];
              }
              uVar32 = func_0x0c5975d8(pppppppuVar31);
              if (uVar32 < 0xb) {
                auStack_f8[0] = (char)(uVar32 << 1);
                pppppppuVar41 = (uint *******)(auStack_f8 + 1);
                if (uVar32 != 0) goto code_r0x0c483d58;
              }
              else {
                pppppppuVar15 = (uint *******)(uVar32 + 0x10 & 0xfffffff0);
                pppppppuVar41 = (uint *******)FUN_0c9c1e5c(pppppppuVar15);
                auStack_f8 = (undefined1  [4])((uint)pppppppuVar15 | 1);
                uStack_f4 = uVar32;
                pppppppuStack_f0 = pppppppuVar41;
code_r0x0c483d58:
                pppppppuVar41 = (uint *******)func_0x0c595c58(pppppppuVar41,pppppppuVar31,uVar32);
              }
              *(byte *)((int)pppppppuVar41 + uVar32) = 0;
              pppppppuVar41 = (uint *******)((int)auStack_f8 << 0x1f);
              pppppppuVar5 = pppppppuStack_f0;
              if (-1 < (int)pppppppuVar41) {
                pppppppuVar5 = (uint *******)(auStack_f8 + 1);
              }
              pppppppuVar13 = (uint *******)func_0x0c595c48(*ppppppuVar14,pppppppuVar5);
              pppppppuVar31 = (uint *******)((int)auStack_f8 << 0x1f);
              if ((int)pppppppuVar31 < 0) {
                pppppppuVar13 =
                     (uint *******)FUN_0c9c1eac(pppppppuStack_f0,(uint)auStack_f8 & 0xfffffffe);
              }
              pppppppuVar12 = (uint *******)(uint)*(ushort *)((int)ppppppuVar24 + 0xe);
              goto code_r0x0c483b72;
            }
code_r0x0c483d6e:
            FUN_0ca3dfe4(0x2cc09220,0x692,0);
code_r0x0c483d7a:
            pppppppuVar10 = (uint *******)&pppppppuStack_108;
            pppppppuVar9 = pppppppuVar31;
code_r0x0c483ae0:
            pppppppuVar31 = (uint *******)pppppppuVar9[2];
            pppppppuVar13 = pppppppuVar10;
code_r0x0c483ae2:
            bVar45 = pppppppuVar31 != pppppppuVar13;
            pppppppuVar31 = pppppppuVar9;
            if (bVar45) goto code_r0x0c483ae6;
          }
          goto code_r0x0c4837da;
        }
        goto code_r0x0c48395c;
      }
    }
    else {
code_r0x0c4837f2:
      FUN_0ca3dfe4(0x2cc09220,0x7c9,0);
    }
code_r0x0c4837fe:
    FUN_0ca3dfe4(0x2cc09220,0x7ca,0);
  }
code_r0x0c48380a:
  iVar28 = FUN_0ca3dfe4(0x2cc09220,0x483,0);
  goto code_r0x0c483816;
code_r0x0c483cec:
  if (pppppppuVar5 != (uint *******)0x3) {
    pppppppuVar13 = (uint *******)FUN_0ca3dfe4(0x2cc09220,0x437,0);
  }
code_r0x0c483cfa:
  if (pppppppuVar15 != (uint *******)(pppppppuVar31[6] + (int)pppppppuVar31[4] * 8)) {
    pppppppuVar13 =
         (uint *******)
         FUN_0c4818a8(iVar8,&pppppppuStack_13c,ppppppuVar33,piVar23,ppppppuVar14,puVar34);
  }
  pppppppuVar15 = (uint *******)(uint)*(ushort *)((int)ppppppuVar24 + 0xe);
  pppppppuVar12 = pppppppuVar15;
  goto code_r0x0c483924;
code_r0x0c483ae6:
  pppppppuVar13 = (uint *******)FUN_0ca4ed90();
  pppppppuVar12 = (uint *******)(uint)*(ushort *)((int)ppppppuVar24 + 0xe);
  if (pppppppuVar13 != (uint *******)0x0) goto code_r0x0c48398c;
  goto code_r0x0c483af4;
code_r0x0c48379c:
  pppppppuVar41 = (uint *******)ppppppuVar24[2];
  pppppuVar19 = *ppppppuVar24;
  goto code_r0x0c483742;
}


