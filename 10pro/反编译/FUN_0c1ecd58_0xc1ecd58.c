// FUN_0c1ecd58 @ 0xc1ecd58  (thumb)

/* WARNING: Instruction at (ram,0x0c2ae93e) overlaps instruction at (ram,0x0c2ae93c)
    */
/* WARNING: Type propagation algorithm not settling */

undefined4 * FUN_0c1ecd58(int param_1,uint *param_2)

{
  undefined1 uVar1;
  char cVar2;
  undefined1 uVar3;
  ushort uVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  undefined8 uVar8;
  undefined4 *******pppppppuVar9;
  undefined4 *puVar10;
  int iVar11;
  byte *pbVar12;
  uint uVar13;
  undefined4 *puVar14;
  uint uVar15;
  int *piVar16;
  undefined4 ******ppppppuVar17;
  int iVar18;
  undefined4 uVar19;
  uint *extraout_r1;
  undefined4 *puVar20;
  byte *pbVar21;
  int *piVar22;
  int iVar23;
  uint *puVar24;
  undefined *puVar25;
  int iVar26;
  code *pcVar27;
  undefined4 *puVar28;
  byte bVar29;
  int iVar30;
  undefined4 ******ppppppuVar31;
  byte *pbVar32;
  byte *pbVar33;
  code *pcVar34;
  undefined4 *puVar35;
  int iVar36;
  uint *puVar37;
  uint *puVar38;
  uint *puVar39;
  int iVar40;
  undefined4 *puVar41;
  int iVar42;
  undefined4 *******pppppppuVar43;
  byte *pbVar44;
  uint *puVar45;
  undefined4 *puVar46;
  undefined4 *******pppppppuVar47;
  uint *puVar48;
  undefined4 *puVar49;
  byte *pbVar50;
  undefined1 *puVar51;
  int *piVar52;
  uint **ppuVar53;
  uint uVar54;
  undefined4 *******pppppppuVar55;
  ushort *puVar56;
  ushort *puVar57;
  undefined2 uVar58;
  undefined4 *******pppppppuVar59;
  undefined4 *******pppppppuVar60;
  byte *pbVar61;
  uint **ppuVar62;
  uint in_r12;
  undefined4 *puVar63;
  uint uVar64;
  undefined *puVar65;
  undefined *puVar66;
  bool bVar67;
  undefined8 uVar68;
  uint *puStack_15c;
  undefined4 uStack_158;
  uint **ppuStack_154;
  uint **ppuStack_14c;
  int iStack_148;
  uint *puStack_13c;
  uint *puStack_138;
  uint uStack_134;
  int iStack_130;
  uint *puStack_12c;
  int iStack_128;
  int iStack_124;
  int iStack_120;
  int iStack_11c;
  uint *puStack_118;
  uint *puStack_114;
  byte *pbStack_110;
  uint *puStack_10c;
  uint *puStack_108;
  int iStack_104;
  byte *pbStack_100;
  uint uStack_f8;
  uint *puStack_d4;
  undefined4 *******pppppppuStack_d0;
  undefined4 *******pppppppuStack_cc;
  int *piStack_c8;
  byte *pbStack_c4;
  undefined4 *******pppppppuStack_c0;
  undefined4 *******pppppppuStack_bc;
  uint *puStack_b8;
  undefined *puStack_b4;
  undefined4 *******pppppppuStack_b0;
  uint *puStack_ac;
  uint uStack_a8;
  int iStack_a4;
  undefined4 *******pppppppuStack_a0;
  int iStack_98;
  undefined4 *******pppppppuStack_94;
  undefined4 *******pppppppuStack_90;
  undefined4 *******pppppppuStack_8c;
  uint uStack_88;
  undefined4 *******pppppppuStack_84;
  undefined4 *******pppppppuStack_80;
  int iStack_7c;
  uint uStack_78;
  uint uStack_74;
  int iStack_70;
  undefined4 *******pppppppuStack_6c;
  undefined4 *******pppppppuStack_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  undefined4 *******pppppppuStack_44;
  undefined4 *******pppppppuStack_40;
  uint uStack_3c;
  undefined4 *******pppppppuStack_34;
  
  uStack_78 = param_2[0x40];
  uStack_74 = param_2[0x41];
  iStack_7c = param_1;
  uStack_4c = uStack_78;
  uStack_48 = uStack_74;
  FUN_0c21a0f4(&uStack_64,*(undefined4 *)(param_1 + 0x10),&UNK_0c272f11);
  iVar30 = iStack_7c;
  uVar64 = param_2[0x3d];
  if (0 < (int)uVar64) {
    iVar36 = 0;
    do {
      uVar54 = param_2[0x3f];
      iVar42 = uVar54 + iVar36 * 0x10;
      if (0 < (int)param_2[0x50]) {
        uVar15 = 0;
        in_r12 = *(uint *)(iVar42 + 0xc);
        pbVar21 = (byte *)param_2[0x52];
        do {
          if (*(uint *)(pbVar21 + 4) == in_r12) {
            if ((param_2[9] == 2) && ((int)((uint)*pbVar21 << 0x1c) < 0)) {
              FUN_0c21a21c(&uStack_64,0x30);
              pppppppuStack_68 = *(undefined4 ********)(iVar42 + 0xc);
              if (0xd3 < (int)pppppppuStack_68) {
                piVar16 = *(int **)(*(int *)(*(int *)(iVar30 + 0x10) + 0x38) +
                                   (int)pppppppuStack_68 * 4);
                *piVar16 = *piVar16 + 1;
              }
              FUN_0c21a158(&uStack_64,&pppppppuStack_68,4);
              FUN_0c21a21c(&uStack_64,1);
              uVar64 = param_2[0x3d];
            }
            goto LAB_0c1ecdd6;
          }
          if (*(uint *)(pbVar21 + 4) - 0x54 < 2) goto LAB_0c1ecdd6;
          uVar15 = uVar15 + 1;
          pbVar21 = pbVar21 + 8;
        } while (uVar15 != param_2[0x50]);
      }
      FUN_0c21a21c(&uStack_64,0x3f);
      pppppppuStack_68 = *(undefined4 ********)(iVar42 + 0xc);
      if (0xd3 < (int)pppppppuStack_68) {
        piVar16 = *(int **)(*(int *)(*(int *)(iVar30 + 0x10) + 0x38) + (int)pppppppuStack_68 * 4);
        *piVar16 = *piVar16 + 1;
      }
      FUN_0c21a158(&uStack_64,&pppppppuStack_68,4);
      uVar64 = (((uint)*(byte *)(iVar42 + 4) << 0x1e) >> 0x1f) << 7;
      if (-1 < *(int *)(uVar54 + iVar36 * 0x10)) {
        uVar64 = uVar64 | 0x40;
      }
      FUN_0c21a21c(&uStack_64,uVar64);
      uVar64 = param_2[0x3d];
LAB_0c1ecdd6:
      iVar36 = iVar36 + 1;
    } while (iVar36 < (int)uVar64);
  }
  pppppppuStack_80 = (undefined4 *******)param_2[0x5c];
  if ((int)uStack_74 < 1) {
LAB_0c1ed016:
    FUN_0c21a344(param_2 + 0x40);
    param_2[0x40] = uStack_64;
    param_2[0x41] = uStack_60;
    param_2[0x42] = uStack_5c;
    param_2[0x43] = uStack_58;
    param_2[0x44] = uStack_54;
    param_2[0x45] = uStack_50;
    puVar10 = (undefined4 *)param_2[0x43];
    if (puVar10 != (undefined4 *)0x0) {
LAB_0c1eddb4:
      FUN_0c1cfe3c(iStack_7c);
LAB_0c1edda0:
      puVar10 = (undefined4 *)0xffffffff;
    }
    return puVar10;
  }
  pppppppuVar55 = (undefined4 *******)0x0;
LAB_0c1ecdf0:
  pppppppuVar47 = (undefined4 *******)(uint)*(byte *)(uStack_78 + (int)pppppppuVar55);
  pbVar21 = (byte *)(uStack_78 + (int)pppppppuVar55);
  pppppppuVar59 = (undefined4 *******)(uint)*(byte *)((int)pppppppuVar47 * 4 + 0x2cce9038);
  pppppppuVar43 = (undefined4 *******)((int)pppppppuVar59 + (int)pppppppuVar55);
  if ((undefined4 *******)0xc0 < pppppppuVar47) {
LAB_0c1ecf2c:
    FUN_0c21a158(&uStack_64,pbVar21,pppppppuVar59);
    pppppppuVar9 = pppppppuStack_80;
    goto LAB_0c1ecf38;
  }
  pppppppuVar60 = pppppppuVar59;
  if (pppppppuVar47 < (undefined4 *******)0x4d) {
    if (pppppppuVar47 < (undefined4 *******)0x33) {
      if ((undefined4 *******)0x22 < pppppppuVar47) {
        if ((1 << ((int)pppppppuVar47 - 0x23U & 0xff) & 0x3065U) != 0) goto LAB_0c1ecfee;
        if (pppppppuVar47 == (undefined4 *******)0x32) {
          uVar4 = *(ushort *)(pbVar21 + 1);
          iVar30 = *(int *)(param_2[0x33] + (uint)uVar4 * 8 + 4);
          while (-1 < iVar30) {
            iVar36 = param_2[0x1d] + iVar30 * 0x10;
            iVar30 = *(int *)(iVar36 + 8);
            *(byte *)(iVar36 + 0xc) = *(byte *)(iVar36 + 0xc) | 4;
          }
          FUN_0c21a21c(&uStack_64,0x32);
          pppppppuStack_68 =
               (undefined4 *******)
               CONCAT22(pppppppuStack_68._2_2_,
                        (short)*(undefined4 *)(param_2[0x33] + (uint)uVar4 * 8 + 4) + 1);
          FUN_0c21a158(&uStack_64,&pppppppuStack_68,2);
          pppppppuVar9 = pppppppuStack_80;
        }
        else {
          if (pppppppuVar47 != (undefined4 *******)0x31) goto LAB_0c1ecf2c;
          uVar4 = *(ushort *)(pbVar21 + 3);
          uVar58 = *(undefined2 *)(pbVar21 + 1);
          for (iVar30 = *(int *)(param_2[0x33] + (uint)uVar4 * 8 + 4); -1 < iVar30;
              iVar30 = *(int *)(iVar30 + 8)) {
            iVar30 = param_2[0x1d] + iVar30 * 0x10;
            *(byte *)(iVar30 + 0xc) = *(byte *)(iVar30 + 0xc) | 4;
          }
          FUN_0c21a21c(&uStack_64,0x31);
          pppppppuStack_68._0_2_ = uVar58;
          FUN_0c21a158(&uStack_64,&pppppppuStack_68,2);
          pppppppuStack_68 =
               (undefined4 *******)
               CONCAT22(pppppppuStack_68._2_2_,
                        (short)*(undefined4 *)(param_2[0x33] + (uint)uVar4 * 8 + 4) + 1);
          FUN_0c21a158(&uStack_64,&pppppppuStack_68,2);
          pppppppuVar9 = pppppppuStack_80;
        }
        goto LAB_0c1ecf38;
      }
      if (pppppppuVar47 == (undefined4 *******)0x11) {
        pppppppuStack_b0 = (undefined4 *******)0xffffffff;
        iVar30 = FUN_0c1b3c68(&uStack_4c,pppppppuVar43,0x6a69,0xe);
        uVar64 = uStack_3c;
        pppppppuVar55 = pppppppuStack_44;
        if (iVar30 != 0) {
          pppppppuStack_84 = pppppppuStack_34;
          if (((int)pppppppuStack_34 < 0) || ((int)param_2[0x4b] <= (int)pppppppuStack_34)) {
            FUN_0c124180(0x2cb3a3ec,0x7ad7,0);
            goto code_r0x0c1edc14;
          }
          pppppppuStack_90 = pppppppuStack_40;
          uStack_88 = uStack_3c;
          pppppppuStack_8c = pppppppuVar43;
          do {
            iVar30 = 0x14;
            pppppppuVar43 = pppppppuStack_34;
            do {
              for (iVar36 = *(int *)(param_2[0x49] + (int)pppppppuVar43 * 0x14 + 4);
                  (cVar2 = *(char *)(param_2[0x40] + iVar36), cVar2 == -0x4c || (cVar2 == -0x40));
                  iVar36 = iVar36 + 5) {
              }
              if (cVar2 != 'k') break;
              iVar30 = iVar30 + -1;
              pppppppuVar43 = *(undefined4 ********)(param_2[0x40] + iVar36 + 1);
            } while (iVar30 != 0);
            pppppppuStack_b0 = (undefined4 *******)0xe;
            puStack_ac = (uint *)0xffffffff;
            iVar30 = FUN_0c1b3c68(&uStack_4c,iVar36,0x11,uVar64);
            uVar54 = uStack_88;
            pppppppuVar43 = pppppppuStack_8c;
          } while (iVar30 != 0);
          iVar30 = FUN_0c1b3c68(&uStack_4c,iVar36,uStack_88,0xffffffff);
          pppppppuVar47 = pppppppuStack_34;
          if (iVar30 != 0) {
            param_2[0x54] = param_2[0x54] + 1;
            if ((int)pppppppuStack_84 < (int)param_2[0x4b]) {
              iVar30 = *(int *)(param_2[0x49] + (int)pppppppuStack_84 * 0x14) + -1;
              *(int *)(param_2[0x49] + (int)pppppppuStack_84 * 0x14) = iVar30;
              if (-1 < iVar30) {
                pppppppuVar43 = pppppppuStack_34;
                if (((int)pppppppuStack_34 < 0) || ((int)param_2[0x4b] <= (int)pppppppuStack_34))
                goto LAB_0c1edc3c;
                iVar30 = *(int *)(param_2[0x49] + (int)pppppppuStack_34 * 0x14) + 1;
                *(int *)(param_2[0x49] + (int)pppppppuStack_34 * 0x14) = iVar30;
                if (-1 < iVar30) {
                  FUN_0c21a21c(&uStack_64,uVar54 & 0xff);
                  pppppppuStack_68 = pppppppuVar47;
                  FUN_0c21a158(&uStack_64,&pppppppuStack_68,4);
                  pppppppuVar43 = pppppppuStack_90;
                  pppppppuVar47 = pppppppuStack_80;
                  if (pppppppuStack_90 != (undefined4 *******)0xffffffff) {
                    if (pppppppuStack_90 != pppppppuStack_80) {
                      param_2[0x57] = param_2[0x57] + 1;
                      FUN_0c21a21c(&uStack_64,0xc0);
                      pppppppuStack_68 = pppppppuVar43;
                      FUN_0c21a158(&uStack_64,&pppppppuStack_68,4);
                    }
                    pppppppuStack_80 = pppppppuStack_90;
                    pppppppuVar47 = pppppppuStack_80;
                  }
                  goto LAB_0c1ecf3a;
                }
              }
LAB_0c1edd0e:
              FUN_0c124180(0x2cb3a3ec,0x556c,0);
              goto code_r0x0c1edd1a;
            }
LAB_0c1edc3c:
            FUN_0c124180(0x2cb3a3ec,0x5569,0);
            goto LAB_0c1edc48;
          }
        }
      }
      else if (pppppppuVar47 == (undefined4 *******)0x16) {
        pppppppuStack_b0 = (undefined4 *******)0xffffffff;
        iVar30 = FUN_0c1b3c68(&uStack_4c,pppppppuVar43,0x3d49,0xe);
        if (iVar30 != 0) {
          FUN_0c21a21c(&uStack_64,uStack_3c & 0xff);
          pppppppuVar43 = pppppppuStack_40;
          pppppppuVar55 = pppppppuStack_44;
          pppppppuVar47 = pppppppuStack_80;
          if ((pppppppuStack_40 != (undefined4 *******)0xffffffff) &&
             (pppppppuVar47 = pppppppuStack_40, pppppppuStack_40 != pppppppuStack_80)) {
            param_2[0x57] = param_2[0x57] + 1;
            FUN_0c21a21c(&uStack_64,0xc0);
            pppppppuStack_68 = pppppppuVar43;
            FUN_0c21a158(&uStack_64,&pppppppuStack_68,4);
            pppppppuStack_80 = pppppppuVar43;
            pppppppuVar47 = pppppppuStack_80;
          }
          goto LAB_0c1ecf3a;
        }
      }
    }
    goto LAB_0c1ecf2c;
  }
  pppppppuVar9 = pppppppuStack_80;
  switch(pppppppuVar47) {
  case (undefined4 *******)0x4d:
    if (*(int *)(pbVar21 + 1) != 0) {
      FUN_0c21a158(&uStack_64,pbVar21,pppppppuVar59);
      pppppppuVar9 = pppppppuStack_80;
    }
    break;
  default:
    goto LAB_0c1ecf2c;
  case (undefined4 *******)0x69:
  case (undefined4 *******)0x6a:
  case (undefined4 *******)0x6c:
    param_2[0x54] = param_2[0x54] + 1;
    FUN_0c21a158(&uStack_64,pbVar21,pppppppuVar59);
    pppppppuVar9 = pppppppuStack_80;
    break;
  case (undefined4 *******)0x6b:
    param_2[0x54] = param_2[0x54] + 1;
  case (undefined4 *******)0x6e:
LAB_0c1ecfee:
    pppppppuStack_6c = (undefined4 *******)0xffffffff;
    FUN_0c21a158(&uStack_64,pbVar21,pppppppuVar59);
    if ((int)pppppppuVar43 < (int)uStack_74) {
      pppppppuStack_b0 = &pppppppuStack_6c;
      pppppppuVar43 = (undefined4 *******)FUN_0c1b57a4(param_2,uStack_78,uStack_74,pppppppuVar43);
    }
    else {
      pppppppuStack_6c = (undefined4 *******)((int)pppppppuStack_80 + 1);
    }
    pppppppuVar55 = pppppppuStack_6c;
    if ((int)uStack_74 < (int)pppppppuVar43) goto LAB_0c1ed016;
    pppppppuVar9 = pppppppuStack_80;
    if ((-1 < (int)pppppppuStack_6c) &&
       (pppppppuVar9 = pppppppuStack_6c, pppppppuStack_6c != pppppppuStack_80)) {
      param_2[0x57] = param_2[0x57] + 1;
      FUN_0c21a21c(&uStack_64,0xc0);
      pppppppuStack_68 = pppppppuVar55;
      FUN_0c21a158(&uStack_64,&pppppppuStack_68,4);
      pppppppuStack_80 = pppppppuVar55;
      pppppppuVar9 = pppppppuStack_80;
    }
    break;
  case (undefined4 *******)0x6d:
    param_2[0x54] = param_2[0x54] + 1;
    iVar30 = *(int *)(pbVar21 + 1);
    if ((iVar30 < 0) || ((int)param_2[0x4b] <= iVar30)) {
code_r0x0c1edba0:
      FUN_0c124180(0x2cb3a3ec,0x7a2c,0);
code_r0x0c1edbac:
      FUN_0c21a21c(&uStack_64,6);
code_r0x0c1edb32:
      FUN_0c21a21c(&uStack_64,0x4c);
      pppppppuStack_68 = (undefined4 *******)pppppppuVar43[3];
      if (0xd3 < (int)pppppppuStack_68) {
        piVar16 = *(int **)(*(int *)(*(int *)(iStack_7c + 0x10) + 0x38) + (int)pppppppuStack_68 * 4)
        ;
        *piVar16 = *piVar16 + 1;
      }
      FUN_0c21a158(&uStack_64,pppppppuStack_84,4);
      FUN_0c21a21c(&uStack_64,0xe);
      ppppppuVar17 = pppppppuVar43[3];
code_r0x0c1ed96c:
      if ((0xd3 < (int)ppppppuVar17) &&
         (piVar16 = *(int **)(*(int *)(*(int *)(iStack_7c + 0x10) + 0x38) + (int)ppppppuVar17 * 4),
         iVar30 = *piVar16 + -1, *piVar16 = iVar30, iVar30 < 1)) {
        FUN_0c1b3ab0();
      }
      pppppppuVar55 = (undefined4 *******)((int)pppppppuVar55 + 1);
      iVar30 = iStack_98;
      pppppppuVar43 = pppppppuStack_8c;
      pppppppuVar47 = pppppppuStack_90;
      pppppppuVar60 = pppppppuStack_94;
      if ((int)param_2[0x3d] <= (int)pppppppuVar55) goto code_r0x0c1ed986;
code_r0x0c1ed8ba:
      uVar54 = param_2[0x3f];
      uVar64 = param_2[0x50];
      pppppppuVar43 = (undefined4 *******)(uVar54 + (int)pppppppuVar55 * 0x10);
      bVar29 = *(byte *)(pppppppuVar43 + 1);
      in_r12 = (uint)bVar29;
      uStack_88 = in_r12 & 1;
      iVar30 = (int)pppppppuVar55 * 0x10;
      if ((int)uVar64 < 1) {
        uVar64 = 0;
      }
      else {
        uVar15 = 0;
        ppppppuVar17 = pppppppuVar43[3];
        do {
          ppppppuVar31 = *(undefined4 *******)(param_2[0x52] + 4 + uVar15 * 8);
          if (ppppppuVar31 == ppppppuVar17) {
            if (*(int *)(uVar54 + iVar30) < 0) goto code_r0x0c1ed96c;
            iVar36 = 2;
            pppppppuStack_84 = &pppppppuStack_68;
            uVar64 = uVar15;
            goto code_r0x0c1ed912;
          }
          if (ppppppuVar31 + -0x15 < (undefined4 ******)0x2) {
            FUN_0c21a21c(&uStack_64,0x5e);
            pppppppuStack_84 = &pppppppuStack_68;
            pppppppuStack_68 = (undefined4 *******)CONCAT22(pppppppuStack_68._2_2_,(short)uVar15);
            FUN_0c21a158(&uStack_64,pppppppuStack_84,2);
            if (*(int *)(uVar54 + iVar30) < 0) goto code_r0x0c1edbac;
            FUN_0c21a21c(&uStack_64,3);
            pppppppuStack_68 = *(undefined4 ********)(uVar54 + iVar30);
            FUN_0c21a158(&uStack_64,pppppppuStack_84,4);
            if (pppppppuVar43[3] != (undefined4 ******)0x7e) goto code_r0x0c1edb32;
            iVar36 = 1;
            goto code_r0x0c1edb0e;
          }
          uVar15 = uVar15 + 1;
        } while (uVar64 != uVar15);
      }
      uVar15 = param_2[9];
      if (uVar15 != 0) {
        uVar15 = 1;
      }
      if (*(int *)(uVar54 + iVar30) < 0) {
        if ((bVar29 & 2) != 0) goto code_r0x0c1eda4a;
      }
      else {
        if ((bVar29 & 2) == 0) {
          uStack_88 = uVar15;
          FUN_0c21a21c(&uStack_64,3);
          pppppppuStack_68 = *(undefined4 ********)(uVar54 + iVar30);
          pppppppuStack_84 = &pppppppuStack_68;
          FUN_0c21a158(&uStack_64,pppppppuStack_84,4);
          FUN_0c21a21c(&uStack_64,0x40);
          pppppppuStack_68 = (undefined4 *******)pppppppuVar43[3];
          if (0xd3 < (int)pppppppuStack_68) {
            piVar16 = *(int **)(*(int *)(*(int *)(iStack_7c + 0x10) + 0x38) +
                               (int)pppppppuStack_68 * 4);
            *piVar16 = *piVar16 + 1;
          }
          FUN_0c21a158(&uStack_64,pppppppuStack_84,4);
          FUN_0c21a21c(&uStack_64,uStack_88);
          ppppppuVar17 = pppppppuVar43[3];
          goto code_r0x0c1ed96c;
        }
code_r0x0c1eda4a:
        if ((bVar29 & 4) == 0) {
          uVar15 = uVar15 | 0x82;
        }
        else {
          uVar15 = uVar15 | 0x80;
        }
      }
      FUN_0c21a21c(&uStack_64,0x3e);
      pppppppuStack_68 = (undefined4 *******)pppppppuVar43[3];
      if (0xd3 < (int)pppppppuStack_68) {
        piVar16 = *(int **)(*(int *)(*(int *)(iStack_7c + 0x10) + 0x38) + (int)pppppppuStack_68 * 4)
        ;
        *piVar16 = *piVar16 + 1;
      }
      pppppppuStack_84 = &pppppppuStack_68;
      FUN_0c21a158(&uStack_64,pppppppuStack_84,4);
      FUN_0c21a21c(&uStack_64,uVar15);
      if (*(int *)(uVar54 + iVar30) < 0) {
        if (uStack_88 != 0) {
          FUN_0c21a21c(&uStack_64,6);
          goto FUN_0c1ed93c;
        }
      }
      else {
        iVar36 = 0;
code_r0x0c1ed912:
        uVar58 = (undefined2)uVar64;
        FUN_0c21a21c(&uStack_64,3);
        pppppppuStack_68 = *(undefined4 ********)(uVar54 + iVar30);
        FUN_0c21a158(&uStack_64,pppppppuStack_84,4);
        uVar15 = uVar64;
        if (pppppppuVar43[3] == (undefined4 ******)0x7e) {
code_r0x0c1edb0e:
          uVar58 = (undefined2)uVar15;
          FUN_0c21a21c(&uStack_64,0x4d);
          pppppppuStack_68 = (undefined4 *******)0x16;
          FUN_0c21a158(&uStack_64,pppppppuStack_84,4);
          if (iVar36 == 2) goto code_r0x0c1edb6e;
          if (iVar36 == 1) goto code_r0x0c1edb32;
        }
        else if (iVar36 == 2) {
code_r0x0c1edb6e:
          FUN_0c21a21c(&uStack_64,0x5f);
          pppppppuStack_68 = (undefined4 *******)CONCAT22(pppppppuStack_68._2_2_,uVar58);
          FUN_0c21a158(&uStack_64,pppppppuStack_84,2);
          ppppppuVar17 = pppppppuVar43[3];
          goto code_r0x0c1ed96c;
        }
FUN_0c1ed93c:
        FUN_0c21a21c(&uStack_64,0x39);
        pppppppuStack_68 = (undefined4 *******)pppppppuVar43[3];
        if (0xd3 < (int)pppppppuStack_68) {
          piVar16 = *(int **)(*(int *)(*(int *)(iStack_7c + 0x10) + 0x38) +
                             (int)pppppppuStack_68 * 4);
          *piVar16 = *piVar16 + 1;
        }
        FUN_0c21a158(&uStack_64,pppppppuStack_84,4);
      }
      ppppppuVar17 = pppppppuVar43[3];
      goto code_r0x0c1ed96c;
    }
    uVar64 = param_2[0x49];
    iVar36 = FUN_0c1b3c68(&uStack_4c,*(undefined4 *)(uVar64 + iVar30 * 0x14 + 4),0x6e,0xffffffff);
    if (iVar36 == 0) goto LAB_0c1ecf2c;
    *(int *)(uVar64 + iVar30 * 0x14) = *(int *)(uVar64 + iVar30 * 0x14) + -1;
    pppppppuVar9 = pppppppuStack_80;
    break;
  case (undefined4 *******)0xb1:
  case (undefined4 *******)0xbf:
    break;
  case (undefined4 *******)0xb2:
    pppppppuVar47 = (undefined4 *******)(uint)*(ushort *)(pbVar21 + 1);
    if ((undefined4 *******)param_2[0x3c] == pppppppuVar47) {
      uVar64 = param_2[0x22];
      if (0 < (int)uVar64) {
        iVar30 = 0;
        do {
          while (iVar36 = param_2[0x20] + iVar30 * 0x10, *(int *)(iVar36 + 0xc) << 1 < 0) {
            iVar30 = iVar30 + 1;
            if ((int)uVar64 <= iVar30) goto code_r0x0c1ed7a2;
          }
          FUN_0c21a21c(&uStack_64,3);
          pppppppuStack_68 = (undefined4 *******)((*(int *)(iVar36 + 0xc) << 1) >> 8);
          FUN_0c21a158(&uStack_64,&pppppppuStack_68,4);
          FUN_0c21a21c(&uStack_64,0x5c);
          pppppppuStack_68 = (undefined4 *******)CONCAT22(pppppppuStack_68._2_2_,(short)iVar30);
          FUN_0c21a158(&uStack_64,&pppppppuStack_68,2);
          uVar64 = param_2[0x22];
          iVar30 = iVar30 + 1;
        } while (iVar30 < (int)uVar64);
      }
code_r0x0c1ed7a2:
      uVar64 = param_2[0x1f];
      if (0 < (int)uVar64) {
        iVar30 = 0;
        do {
          iVar36 = param_2[0x1d] + iVar30 * 0x10;
          if ((*(int *)(iVar36 + 4) == 0) && (-1 < *(int *)(iVar36 + 0xc) << 1)) {
            FUN_0c21a21c(&uStack_64,3);
            pppppppuStack_68 = (undefined4 *******)((*(int *)(iVar36 + 0xc) << 1) >> 8);
            FUN_0c21a158(&uStack_64,&pppppppuStack_68,4);
            FUN_0c21a21c(&uStack_64,0x59);
            pppppppuStack_68 = (undefined4 *******)CONCAT22(pppppppuStack_68._2_2_,(short)iVar30);
            FUN_0c21a158(&uStack_64,&pppppppuStack_68,2);
            uVar64 = param_2[0x1f];
          }
          iVar30 = iVar30 + 1;
        } while (iVar30 < (int)uVar64);
      }
      if (param_2[0x65] == 0) {
        if (0 < (int)param_2[0x3d]) {
          iVar30 = -0x14;
          pppppppuVar60 = (undefined4 *******)0xffffffff;
          goto code_r0x0c1ed8ae;
        }
      }
      else {
        pppppppuVar60 = (undefined4 *******)param_2[0x4b];
        pppppppuVar55 = (undefined4 *******)((int)pppppppuVar60 + 1);
        if ((int)param_2[0x4a] < (int)pppppppuVar55) {
          pppppppuStack_b0 = pppppppuVar55;
          iVar30 = FUN_0c1d05bc(*param_2,param_2 + 0x49,0x14,param_2 + 0x4a);
          if (iVar30 != 0) {
code_r0x0c1edc14:
            FUN_0c21a21c(&uStack_64,8);
            FUN_0c21a21c(&uStack_64,0x69);
            pppppppuStack_68 = (undefined4 *******)0xffffffff;
            FUN_0c21a158(&uStack_64,&pppppppuStack_68,4);
            pppppppuVar60 = pppppppuVar59;
            goto LAB_0c1edc3c;
          }
          pppppppuVar60 = (undefined4 *******)param_2[0x4b];
          pppppppuVar55 = (undefined4 *******)((int)pppppppuVar60 + 1);
        }
        in_r12 = 0;
        param_2[0x4b] = (uint)pppppppuVar55;
        uVar64 = param_2[0x49];
        *(undefined4 *)(uVar64 + (int)pppppppuVar60 * 0x14) = 0;
        iVar30 = uVar64 + (int)pppppppuVar60 * 0x14;
        *(undefined4 *)(iVar30 + 4) = 0xffffffff;
        *(undefined4 *)(iVar30 + 8) = 0xffffffff;
        *(undefined4 *)(iVar30 + 0xc) = 0xffffffff;
        *(undefined4 *)(iVar30 + 0x10) = 0;
        FUN_0c21a21c(&uStack_64,8);
        FUN_0c21a21c(&uStack_64,0x69);
        pppppppuStack_68 = pppppppuVar60;
        FUN_0c21a158(&uStack_64,&pppppppuStack_68,4);
        iVar30 = (int)pppppppuVar60 * 0x14;
        if (((int)pppppppuVar60 < 0) || ((int)param_2[0x4b] <= (int)pppppppuVar60))
        goto LAB_0c1edc3c;
        iVar36 = *(int *)(param_2[0x49] + (int)pppppppuVar60 * 0x14) + 1;
        *(int *)(param_2[0x49] + (int)pppppppuVar60 * 0x14) = iVar36;
        if (iVar36 < 0) goto LAB_0c1edd0e;
        param_2[0x54] = param_2[0x54] + 1;
        if (0 < (int)param_2[0x3d]) {
code_r0x0c1ed8ae:
          pppppppuVar55 = (undefined4 *******)0x0;
          iStack_98 = iVar30;
          pppppppuStack_94 = pppppppuVar60;
          pppppppuStack_90 = pppppppuVar47;
          pppppppuStack_8c = pppppppuVar43;
          goto code_r0x0c1ed8ba;
        }
code_r0x0c1ed986:
        if (param_2[0x65] != 0) {
          FUN_0c21a21c(&uStack_64,0x29);
          FUN_0c21a21c(&uStack_64,0xb4);
          pppppppuStack_68 = pppppppuVar60;
          FUN_0c21a158(&uStack_64,&pppppppuStack_68,4);
          *(uint *)(param_2[0x49] + iVar30 + 8) = uStack_60;
        }
      }
      (**(code **)(*(int *)(iStack_7c + 0x10) + 4))(*(int *)(iStack_7c + 0x10) + 0x10,param_2[0x3f])
      ;
      param_2[0x3d] = 0;
      param_2[0x3e] = 0;
      param_2[0x3f] = 0;
    }
    uVar64 = *(uint *)(param_2[0x33] + (int)pppppppuVar47 * 8 + 4);
    while ((pppppppuVar9 = pppppppuStack_80, -1 < (int)uVar64 &&
           (iVar30 = param_2[0x1d] + uVar64 * 0x10,
           *(undefined4 ********)(iVar30 + 4) == pppppppuVar47))) {
      if (param_2[0x27] != uVar64) {
        bVar29 = *(byte *)(iVar30 + 0xc) & 0x78;
        if ((bVar29 == 8) || (bVar29 == 0x10)) {
          FUN_0c21a21c(&uStack_64,3);
          pppppppuStack_68 = (undefined4 *******)((*(int *)(iVar30 + 0xc) << 1) >> 8);
          FUN_0c21a158(&uStack_64,&pppppppuStack_68,4);
          uVar19 = 0x59;
        }
        else {
          uVar19 = 0x61;
        }
        FUN_0c21a21c(&uStack_64,uVar19);
        pppppppuStack_68 = (undefined4 *******)CONCAT22(pppppppuStack_68._2_2_,(short)uVar64);
        FUN_0c21a158(&uStack_64,&pppppppuStack_68,2);
      }
      uVar64 = *(uint *)(iVar30 + 8);
    }
    break;
  case (undefined4 *******)0xb3:
    uVar4 = *(ushort *)(pbVar21 + 1);
    iVar30 = *(int *)(param_2[0x33] + (uint)uVar4 * 8 + 4);
    if (-1 < iVar30) {
      uVar64 = param_2[0x1d];
      do {
        while( true ) {
          iVar36 = uVar64 + iVar30 * 0x10;
          pppppppuVar9 = pppppppuStack_80;
          if (*(uint *)(iVar36 + 4) != (uint)uVar4) goto LAB_0c1ecf38;
          if (-1 < (int)((uint)*(byte *)(iVar36 + 0xc) << 0x1d)) break;
          FUN_0c21a21c(&uStack_64,0x68);
          pppppppuStack_68 = (undefined4 *******)CONCAT22(pppppppuStack_68._2_2_,(short)iVar30);
          FUN_0c21a158(&uStack_64,&pppppppuStack_68,2);
          iVar30 = *(int *)(iVar36 + 8);
          pppppppuVar9 = pppppppuStack_80;
          if (iVar30 < 0) goto LAB_0c1ecf38;
          uVar64 = param_2[0x1d];
        }
        iVar30 = *(int *)(iVar36 + 8);
      } while (-1 < iVar30);
    }
    break;
  case (undefined4 *******)0xb4:
    iVar30 = *(int *)(pbVar21 + 1);
    if ((iVar30 < 0) || ((int)param_2[0x4b] <= iVar30)) {
      FUN_0c124180(0x2cb3a3ec,0x7a86,0);
      goto code_r0x0c1edba0;
    }
    *(uint *)(param_2[0x49] + iVar30 * 0x14 + 8) = uStack_60 + (int)pppppppuVar59;
    FUN_0c21a158(&uStack_64,pbVar21,pppppppuVar59);
    pppppppuVar9 = pppppppuStack_80;
    break;
  case (undefined4 *******)0xb5:
  case (undefined4 *******)0xb6:
  case (undefined4 *******)0xb7:
  case (undefined4 *******)0xb8:
  case (undefined4 *******)0xba:
  case (undefined4 *******)0xbb:
    in_r12 = 0;
    iVar30 = *(int *)(pbVar21 + 1);
    puStack_ac = &uStack_64;
    uStack_a8 = 0;
    iStack_a4 = 0;
    pppppppuStack_b0 = pppppppuVar47;
    pppppppuStack_a0 = pppppppuVar43;
    pppppppuVar55 =
         (undefined4 *******)FUN_0c1ebe80(iStack_7c,param_2,iVar30,*(undefined2 *)(pbVar21 + 5));
    pppppppuVar47 = pppppppuStack_80;
    if (0xd3 < iVar30) {
      FUN_0c1b64b4(*(undefined4 *)(iStack_7c + 0x10),iVar30);
      pppppppuVar47 = pppppppuStack_80;
    }
    goto LAB_0c1ecf3a;
  case (undefined4 *******)0xb9:
    in_r12 = 0xb9;
    iVar30 = *(int *)(pbVar21 + 5);
    uVar64 = param_2[0x49];
    iVar36 = *(int *)(pbVar21 + 1);
    uVar58 = *(undefined2 *)(pbVar21 + 9);
    *(int *)(uVar64 + iVar30 * 0x14) = *(int *)(uVar64 + iVar30 * 0x14) + -1;
    iStack_a4 = uVar64 + iVar30 * 0x14;
    pppppppuStack_b0 = (undefined4 *******)0xb9;
    uStack_a8 = uStack_78;
    puStack_ac = &uStack_64;
    pppppppuStack_a0 = pppppppuVar43;
    pppppppuVar55 = (undefined4 *******)FUN_0c1ebe80(iStack_7c,param_2,iVar36,uVar58);
    pppppppuVar47 = pppppppuStack_80;
    if (0xd3 < iVar36) {
      FUN_0c1b64b4(*(undefined4 *)(iStack_7c + 0x10),iVar36);
      pppppppuVar47 = pppppppuStack_80;
    }
    goto LAB_0c1ecf3a;
  case (undefined4 *******)0xbc:
  case (undefined4 *******)0xbd:
  case (undefined4 *******)0xbe:
    pppppppuVar60 = *(undefined4 ********)(pbVar21 + 1);
    puVar37 = (uint *)(uint)*(ushort *)(pbVar21 + 5);
    pppppppuStack_b0 = pppppppuVar60;
    puStack_ac = puVar37;
    pppppppuStack_84 =
         (undefined4 *******)FUN_0c1d32c8(iStack_7c,&pppppppuStack_6c,&iStack_70,param_2);
    if ((int)pppppppuStack_84 < 0) goto code_r0x0c1edd5c;
    if (iStack_70 == 0) {
      FUN_0c124180(0x2cb3a3ec,0x7700);
code_r0x0c1edbd6:
      FUN_0c21a21c(&uStack_64,0x30);
      if (0xd3 < (int)pppppppuVar60) {
        FUN_0c1b4a74(*(undefined4 *)(iStack_7c + 0x10),pppppppuVar60);
      }
code_r0x0c1ed6c0:
      pppppppuStack_68 = pppppppuVar60;
      FUN_0c21a158(&uStack_64,&pppppppuStack_68,4);
      FUN_0c21a21c(&uStack_64,0);
code_r0x0c1ed5f0:
      pppppppuVar9 = pppppppuStack_80;
      if (0xd3 < (int)pppppppuVar60) {
        FUN_0c1b64b4(*(undefined4 *)(iStack_7c + 0x10),pppppppuVar60);
        pppppppuVar9 = pppppppuStack_80;
      }
      break;
    }
    if (pppppppuVar47 != (undefined4 *******)0xbe) {
      switch(iStack_70) {
      case 5:
        if (pppppppuVar47 == (undefined4 *******)0xbd) {
          FUN_0c21a21c(&uStack_64,0x11);
        }
        if (pppppppuStack_6c == (undefined4 *******)0x0) {
          FUN_0c21a21c(&uStack_64,0x58);
        }
        else {
          FUN_0c21a21c(&uStack_64,0x5e);
        }
        pppppppuStack_68 =
             (undefined4 *******)CONCAT22(pppppppuStack_68._2_2_,(short)pppppppuStack_84);
        FUN_0c21a158(&uStack_64,&pppppppuStack_68,2);
        FUN_0c21a21c(&uStack_64,0x44);
        break;
      case 6:
        if (pppppppuStack_6c == (undefined4 *******)0x0) {
          FUN_0c21a21c(&uStack_64,0x58);
        }
        else {
          FUN_0c21a21c(&uStack_64,0x5e);
        }
        pppppppuStack_68 =
             (undefined4 *******)CONCAT22(pppppppuStack_68._2_2_,(short)pppppppuStack_84);
        FUN_0c21a158(&uStack_64,&pppppppuStack_68,2);
        FUN_0c21a21c(&uStack_64,0x2c);
        if (pppppppuVar47 != (undefined4 *******)0xbd) {
          FUN_0c21a21c(&uStack_64,0xf);
        }
        break;
      case 7:
      case 9:
        if (pppppppuVar47 == (undefined4 *******)0xbd) {
code_r0x0c1edd1a:
          FUN_0c21a21c(&uStack_64,0x11);
        }
        if (pppppppuStack_6c == (undefined4 *******)0x0) {
LAB_0c1edc48:
          FUN_0c21a21c(&uStack_64,0x58);
        }
        else {
          FUN_0c21a21c(&uStack_64,0x5e);
        }
        pppppppuStack_68 =
             (undefined4 *******)CONCAT22(pppppppuStack_68._2_2_,(short)pppppppuStack_84);
        FUN_0c21a158(&uStack_64,&pppppppuStack_68,2);
        FUN_0c21a21c(&uStack_64,0x2c);
        FUN_0c21a21c(&uStack_64,0x24);
        uVar58 = 0;
code_r0x0c1ed5e2:
        pppppppuStack_68 = (undefined4 *******)CONCAT22(pppppppuStack_68._2_2_,uVar58);
        FUN_0c21a158(&uStack_64,&pppppppuStack_68,2);
        break;
      case 8:
        FUN_0c21a21c(&uStack_64,0x30);
        if (0xd3 < (int)pppppppuVar60) {
          piVar16 = *(int **)(*(int *)(*(int *)(iStack_7c + 0x10) + 0x38) + (int)pppppppuVar60 * 4);
          *piVar16 = *piVar16 + 1;
        }
        goto code_r0x0c1ed6c0;
      default:
        goto code_r0x0c1eddbc;
      }
      goto code_r0x0c1ed5f0;
    }
    if (7 < iStack_70) {
      if (1 < iStack_70 - 8U) goto code_r0x0c1eddbc;
      pppppppuVar47 = (undefined4 *******)FUN_0c1de4c0(iStack_7c,pppppppuVar60,0x2cb3b808);
      if (pppppppuVar47 != (undefined4 *******)0x0) {
        pppppppuStack_b0 = pppppppuVar47;
        puStack_ac = puVar37;
        iVar30 = FUN_0c1d32c8(iStack_7c,&pppppppuStack_6c,&iStack_70,param_2);
        if (0xd3 < (int)pppppppuVar47) {
          FUN_0c1b64b4(*(undefined4 *)(iStack_7c + 0x10),pppppppuVar47);
        }
        if (-1 < iVar30) {
          if (iStack_70 == 8) {
            if (pppppppuStack_6c == (undefined4 *******)0x0) {
              FUN_0c21a21c(&uStack_64,0x58);
            }
            else {
              FUN_0c21a21c(&uStack_64,0x5e);
            }
            pppppppuStack_68 = (undefined4 *******)CONCAT22(pppppppuStack_68._2_2_,(short)iVar30);
            FUN_0c21a158(&uStack_64,&pppppppuStack_68,2);
            FUN_0c21a21c(&uStack_64,0x1b);
            FUN_0c21a21c(&uStack_64,0x1e);
            FUN_0c21a21c(&uStack_64,0x2c);
            FUN_0c21a21c(&uStack_64,0x1d);
            FUN_0c21a21c(&uStack_64,0x24);
            uVar58 = 1;
            goto code_r0x0c1ed5e2;
          }
          FUN_0c124180(0x2cb3a3ec,0x773d,0);
          goto LAB_0c1eddb4;
        }
      }
code_r0x0c1edd5c:
      if ((int)pppppppuVar55 < (int)uStack_74) {
        while( true ) {
          pppppppuVar55 =
               (undefined4 *******)
               ((int)pppppppuVar55 + (uint)*(byte *)((uint)*pbVar21 * 4 + 0x2cce9038));
          FUN_0c21a158(&uStack_64);
          if ((int)uStack_74 <= (int)pppppppuVar55) break;
          pbVar21 = (byte *)(uStack_78 + (int)pppppppuVar55);
        }
      }
      FUN_0c21a344(param_2 + 0x40);
      param_2[0x40] = uStack_64;
      param_2[0x41] = uStack_60;
      param_2[0x42] = uStack_5c;
      param_2[0x43] = uStack_58;
      param_2[0x44] = uStack_54;
      param_2[0x45] = uStack_50;
      goto LAB_0c1edda0;
    }
    if (5 < iStack_70) goto code_r0x0c1edbd6;
    if (iStack_70 == 5) {
      if (pppppppuStack_6c == (undefined4 *******)0x0) {
        FUN_0c21a21c(&uStack_64,0x58);
      }
      else {
        FUN_0c21a21c(&uStack_64,0x5e);
      }
      pppppppuStack_68 =
           (undefined4 *******)CONCAT22(pppppppuStack_68._2_2_,(short)pppppppuStack_84);
      FUN_0c21a158(&uStack_64,&pppppppuStack_68,2);
      FUN_0c21a21c(&uStack_64,0x45);
      goto code_r0x0c1ed5f0;
    }
code_r0x0c1eddbc:
    puVar65 = &UNK_0c1eddc1;
    uVar68 = heapcheck();
    piVar16 = (int *)((ulonglong)uVar68 >> 0x20);
    pbVar50 = (byte *)uVar68;
    if (0 < piVar16[0x32]) {
      iVar30 = 0;
      do {
        *(undefined4 *)(piVar16[0x33] + iVar30 * 8 + 4) = 0xffffffff;
        iVar30 = iVar30 + 1;
      } while (iVar30 < piVar16[0x32]);
    }
    if (piVar16[0xf] != 0) {
      *(undefined4 *)(piVar16[0x33] + 0xc) = 0xfffffffe;
    }
    if (piVar16[0x1f] < 1) {
      iVar30 = piVar16[0x32];
      if (2 < iVar30) {
code_r0x0c1ede46:
        iVar36 = 2;
        do {
          iVar42 = piVar16[0x33];
          while (iVar18 = iVar42 + iVar36 * 8, -1 < *(int *)(iVar18 + 4)) {
            iVar36 = iVar36 + 1;
            if (iVar30 <= iVar36) goto code_r0x0c1ede5c;
          }
          iVar30 = iVar36 * 8;
          iVar36 = iVar36 + 1;
          *(undefined4 *)(iVar18 + 4) = *(undefined4 *)(iVar42 + *(int *)(iVar42 + iVar30) * 8 + 4);
          iVar30 = piVar16[0x32];
        } while (iVar36 < iVar30);
code_r0x0c1ede5c:
        iVar36 = piVar16[0x1f];
        goto code_r0x0c1ede60;
      }
    }
    else {
      iVar30 = 0;
      do {
        iVar42 = piVar16[0x1d] + iVar30 * 0x10;
        iVar36 = *(int *)(iVar42 + 4);
        *(undefined4 *)(iVar42 + 8) = *(undefined4 *)(piVar16[0x33] + iVar36 * 8 + 4);
        *(int *)(piVar16[0x33] + iVar36 * 8 + 4) = iVar30;
        iVar36 = piVar16[0x1f];
        iVar30 = iVar30 + 1;
      } while (iVar30 < iVar36);
      iVar30 = piVar16[0x32];
      if (2 < iVar30) goto code_r0x0c1ede46;
code_r0x0c1ede60:
      if (0 < iVar36) {
        iVar30 = 0;
        do {
          while ((iVar42 = piVar16[0x1d] + iVar30 * 0x10, *(int *)(iVar42 + 8) < 0 &&
                 (1 < *(int *)(iVar42 + 4)))) {
            iVar30 = iVar30 + 1;
            *(undefined4 *)(iVar42 + 8) =
                 *(undefined4 *)
                  (piVar16[0x33] + *(int *)(piVar16[0x33] + *(int *)(iVar42 + 4) * 8) * 8 + 4);
            iVar36 = piVar16[0x1f];
            if (iVar36 <= iVar30) goto code_r0x0c1ede9e;
          }
          iVar30 = iVar30 + 1;
        } while (iVar30 < iVar36);
      }
    }
code_r0x0c1ede9e:
    puStack_d4 = puVar37;
    pppppppuStack_d0 = pppppppuVar43;
    pppppppuStack_cc = pppppppuVar47;
    piStack_c8 = &iStack_98;
    pbStack_c4 = pbVar21;
    pppppppuStack_c0 = pppppppuVar55;
    pppppppuStack_bc = pppppppuVar60;
    puStack_b8 = param_2;
    puStack_b4 = puVar65;
    if (piVar16[0x11] != 0) {
      FUN_0c1dca54(pbVar50,piVar16);
    }
    iVar30 = piVar16[0x65];
    if (iVar30 != 0) {
      if (0 < piVar16[0x3d]) {
        iVar42 = 0;
        iVar36 = piVar16[0x50];
        do {
          iVar18 = piVar16[0x3f] + iVar42 * 0x10;
          uVar64 = (uint)*(byte *)(iVar18 + 4);
          iVar18 = *(int *)(iVar18 + 0xc);
          param_2 = (uint *)((uVar64 << 0x1e) >> 0x1f);
          if (0xffff < iVar36) {
            FUN_0c1cfd50(pbVar50,0x2cb3b2a0);
            goto code_r0x0c1edfc2;
          }
          iVar23 = iVar36 + 1;
          if (piVar16[0x51] < iVar23) {
            iVar36 = FUN_0c1d05bc(pbVar50,piVar16 + 0x52,8,piVar16 + 0x51,iVar23);
            if (iVar36 != 0) goto code_r0x0c1edfc2;
            iVar36 = piVar16[0x50];
            iVar23 = iVar36 + 1;
          }
          iVar11 = piVar16[0x52] + iVar36 * 8;
          piVar16[0x50] = iVar23;
          *(byte *)(piVar16[0x52] + iVar36 * 8) =
               (byte)(((uVar64 << 0x1d) >> 0x1f) << 2) | 1 | (byte)((int)param_2 << 3);
          *(short *)(iVar11 + 2) = (short)iVar42;
          if (0xd3 < iVar18) {
            piVar22 = *(int **)(*(int *)(*(int *)(pbVar50 + 0x10) + 0x38) + iVar18 * 4);
            *piVar22 = *piVar22 + 1;
          }
          *(int *)(iVar11 + 4) = iVar18;
          iVar36 = piVar16[0x50];
          if (iVar36 < 1) goto code_r0x0c1edfc2;
          iVar42 = iVar42 + 1;
          pbVar21 = pbVar50;
        } while (iVar42 < piVar16[0x3d]);
      }
      iVar36 = *(int *)(iVar30 + 0x20);
      if (0 < iVar36) {
        iVar42 = 0;
        in_r12 = 0;
        do {
          piVar22 = (int *)(*(int *)(iVar30 + 0x1c) + iVar42);
          if ((char)piVar22[2] == '\0') {
            if (piVar16[0x50] < 1) {
code_r0x0c1eeda6:
              uVar19 = FUN_0c1b4970(*(undefined4 *)(pbVar50 + 0x10),&puStack_118,piVar22[3]);
              FUN_0c1c9e88(pbVar50,0x2cb3b810,uVar19);
              goto code_r0x0c1edfc2;
            }
            iVar36 = 0;
            while (piVar22[3] != *(int *)(piVar16[0x52] + 4 + iVar36 * 8)) {
              iVar36 = iVar36 + 1;
              if (iVar36 == piVar16[0x50]) goto code_r0x0c1eeda6;
            }
            *piVar22 = iVar36;
            iVar36 = *(int *)(iVar30 + 0x20);
          }
          in_r12 = in_r12 + 1;
          iVar42 = iVar42 + 0x14;
        } while ((int)in_r12 < iVar36);
      }
    }
    puVar24 = (uint *)((uint *)piVar16[5])[1];
    puVar37 = (uint *)piVar16[5];
    while (puVar38 = puVar24, (uint *)(piVar16 + 4) != puVar37) {
      uVar64 = puVar37[-4];
      uVar68 = FUN_0c1eddc8(pbVar50,puVar37 + -6);
      iVar30 = (int)((ulonglong)uVar68 >> 0x20);
      if (iVar30 == 6) goto code_r0x0c1edfc2;
      if ((int)uVar64 < 0) {
        FUN_0c124180(0x2cb3a3ec,0x807d,0);
        break;
      }
      iVar36 = piVar16[0x4d];
      *(int *)(iVar36 + uVar64 * 8) = (int)uVar68;
      *(int *)(iVar36 + uVar64 * 8 + 4) = iVar30;
      puVar24 = (uint *)puVar38[1];
      puVar37 = puVar38;
    }
    iVar30 = FUN_0c1ecd58(pbVar50,piVar16);
    if (iVar30 != 0) goto code_r0x0c1edfc2;
    puStack_138 = (uint *)piVar16[0x5c];
    iVar36 = piVar16[0x49];
    puVar37 = (uint *)piVar16[0x40];
    puVar24 = (uint *)piVar16[0x41];
    puVar65 = &UNK_0c1ee059;
    puStack_118 = puVar37;
    puStack_114 = puVar24;
    iVar30 = FUN_0c21a0f4(&iStack_130,*(undefined4 *)(pbVar50 + 0x10),&UNK_0c272f11);
    if (piVar16[0x54] != 0) {
      puVar65 = &UNK_0c1eedcd;
      iVar30 = FUN_0c1d4020(*piVar16,piVar16[0x54] << 4);
      piVar16[0x53] = iVar30;
      if (iVar30 == 0) goto code_r0x0c1edfc2;
    }
    iVar42 = piVar16[0x57];
    uVar68 = CONCAT44(iVar42,iVar30);
    if ((iVar42 != 0) &&
       (puVar38 = (uint *)(*(byte *)((int)piVar16 + 0x6e) & 2), uVar68 = CONCAT44(iVar42,iVar30),
       (*(byte *)((int)piVar16 + 0x6e) & 2) == 0)) {
      puVar65 = &UNK_0c1ef1ff;
      uVar68 = FUN_0c1d4020(*piVar16,iVar42 << 3);
      piVar16[0x56] = (int)uVar68;
      if ((int)uVar68 == 0) goto code_r0x0c1edfc2;
      piVar16[0x5a] = (int)puVar38;
      piVar16[0x59] = piVar16[0x5c];
    }
    if (-1 < piVar16[0x2d]) {
      FUN_0c21a21c(&iStack_130,0xc);
      FUN_0c21a21c(&iStack_130,4);
      puVar38 = (uint *)piVar16[0x2d];
      if ((int)puVar38 < 4) {
        puVar65 = &UNK_0c1eef13;
        uVar68 = FUN_0c21a21c(&iStack_130,(uint)((int)puVar38 + -0x39) & 0xff);
      }
      else if ((int)puVar38 < 0x100) {
        FUN_0c21a21c(&iStack_130,0xc1);
        puVar65 = &UNK_0c1eed41;
        uVar68 = FUN_0c21a21c(&iStack_130,(uint)puVar38 & 0xff);
      }
      else {
        FUN_0c21a21c(&iStack_130,0x59);
        uStack_134 = CONCAT22(uStack_134._2_2_,(short)puVar38);
        puVar65 = &UNK_0c1efc01;
        uVar68 = FUN_0c21a158(&iStack_130,&uStack_134,2);
      }
    }
    if (-1 < piVar16[0x2c]) {
      FUN_0c21a21c(&iStack_130,0xc);
      FUN_0c21a21c(&iStack_130,2);
      puVar38 = (uint *)piVar16[0x2c];
      if ((int)puVar38 < 4) {
        puVar65 = &UNK_0c1eef25;
        uVar68 = FUN_0c21a21c(&iStack_130,(uint)((int)puVar38 + -0x39) & 0xff);
      }
      else if ((int)puVar38 < 0x100) {
        FUN_0c21a21c(&iStack_130,0xc1);
        puVar65 = &UNK_0c1eed05;
        uVar68 = FUN_0c21a21c(&iStack_130,(uint)puVar38 & 0xff);
      }
      else {
        FUN_0c21a21c(&iStack_130,0x59);
        uStack_134 = CONCAT22(uStack_134._2_2_,(short)puVar38);
        puVar65 = &UNK_0c1efc1f;
        uVar68 = FUN_0c21a158(&iStack_130,&uStack_134,2);
      }
    }
    if (-1 < piVar16[0x2b]) {
      FUN_0c21a21c(&iStack_130,0xc);
      FUN_0c21a21c(&iStack_130,3);
      puVar38 = (uint *)piVar16[0x2b];
      if ((int)puVar38 < 4) {
        puVar65 = &UNK_0c1eef5b;
        uVar68 = FUN_0c21a21c(&iStack_130,(uint)((int)puVar38 + -0x39) & 0xff);
      }
      else if ((int)puVar38 < 0x100) {
        FUN_0c21a21c(&iStack_130,0xc1);
        puVar65 = &UNK_0c1eec51;
        uVar68 = FUN_0c21a21c(&iStack_130,(uint)puVar38 & 0xff);
      }
      else {
        FUN_0c21a21c(&iStack_130,0x59);
        uStack_134 = CONCAT22(uStack_134._2_2_,(short)puVar38);
        puVar65 = &UNK_0c1efcb9;
        uVar68 = FUN_0c21a158(&iStack_130,&uStack_134,2);
      }
    }
    if (-1 < piVar16[0x2a]) {
      if (piVar16[0x18] == 0) {
        FUN_0c21a21c(&iStack_130,8);
        puVar38 = (uint *)piVar16[0x2a];
        if ((int)puVar38 < 4) {
          puVar65 = &UNK_0c1ee0c7;
          uVar68 = FUN_0c21a21c(&iStack_130,(uint)((int)puVar38 + -0x39) & 0xff);
        }
        else {
          if (0xff < (int)puVar38) goto code_r0x0c1efd2a;
          FUN_0c21a21c(&iStack_130,0xc1);
          puVar65 = &UNK_0c1ef2ad;
          uVar68 = FUN_0c21a21c(&iStack_130,(uint)puVar38 & 0xff);
        }
      }
      else {
        FUN_0c21a21c(&iStack_130,0x61);
        uStack_134 = CONCAT22(uStack_134._2_2_,(short)piVar16[0x2a]);
        puVar65 = &UNK_0c1eee0b;
        uVar68 = FUN_0c21a158(&iStack_130,&uStack_134,2);
      }
    }
code_r0x0c1ee0c6:
    if (-1 < piVar16[0x26]) {
      if (((int)((uint)*(byte *)((int)piVar16 + 0x6e) << 0x1f) < 0) || (piVar16[0xe] == 0)) {
        FUN_0c21a21c(&iStack_130,0xc);
        FUN_0c21a21c(&iStack_130,0);
      }
      else {
        FUN_0c21a21c(&iStack_130,0xc);
        FUN_0c21a21c(&iStack_130,1);
      }
      if (-1 < piVar16[0x27]) {
        FUN_0c1b3e24(&iStack_130,0x5a);
      }
      puVar38 = (uint *)piVar16[0x26];
      if ((int)puVar38 < 4) {
        puVar65 = &UNK_0c1eede9;
        uVar68 = FUN_0c21a21c(&iStack_130,(uint)((int)puVar38 + -0x39) & 0xff);
      }
      else if ((int)puVar38 < 0x100) {
        FUN_0c21a21c(&iStack_130,0xc1);
        puVar65 = &UNK_0c1ee12b;
        uVar68 = FUN_0c21a21c(&iStack_130,(uint)puVar38 & 0xff);
      }
      else {
        FUN_0c21a21c(&iStack_130,0x59);
        uStack_134 = CONCAT22(uStack_134._2_2_,(short)puVar38);
        puVar65 = &UNK_0c1ef2f1;
        uVar68 = FUN_0c21a158(&iStack_130,&uStack_134,2);
      }
    }
    if (-1 < piVar16[0x28]) {
      FUN_0c21a21c(&iStack_130,0xc);
      FUN_0c21a21c(&iStack_130,2);
      puVar38 = (uint *)piVar16[0x28];
      if ((int)puVar38 < 4) {
        puVar65 = &UNK_0c1eef37;
        uVar68 = FUN_0c21a21c(&iStack_130,(uint)((int)puVar38 + -0x39) & 0xff);
      }
      else if ((int)puVar38 < 0x100) {
        FUN_0c21a21c(&iStack_130,0xc1);
        puVar65 = &UNK_0c1eecc9;
        uVar68 = FUN_0c21a21c(&iStack_130,(uint)puVar38 & 0xff);
      }
      else {
        FUN_0c21a21c(&iStack_130,0x59);
        uStack_134 = CONCAT22(uStack_134._2_2_,(short)puVar38);
        puVar65 = &UNK_0c1efc9b;
        uVar68 = FUN_0c21a158(&iStack_130,&uStack_134,2);
      }
    }
    if (-1 < piVar16[0x24]) {
      FUN_0c21a21c(&iStack_130,0xc);
      FUN_0c21a21c(&iStack_130,5);
      puVar38 = (uint *)piVar16[0x24];
      if ((int)puVar38 < 4) {
        puVar65 = &UNK_0c1eef49;
        uVar68 = FUN_0c21a21c(&iStack_130,(uint)((int)puVar38 + -0x39) & 0xff);
      }
      else if ((int)puVar38 < 0x100) {
        FUN_0c21a21c(&iStack_130,0xc1);
        puVar65 = &UNK_0c1eec8d;
        uVar68 = FUN_0c21a21c(&iStack_130,(uint)puVar38 & 0xff);
      }
      else {
        FUN_0c21a21c(&iStack_130,0x59);
        uStack_134 = CONCAT22(uStack_134._2_2_,(short)puVar38);
        puVar65 = &UNK_0c1efc3d;
        uVar68 = FUN_0c21a158(&iStack_130,&uStack_134,2);
      }
    }
    if (-1 < piVar16[0x25]) {
      FUN_0c21a21c(&iStack_130,0xc);
      FUN_0c21a21c(&iStack_130,5);
      puVar38 = (uint *)piVar16[0x25];
      if ((int)puVar38 < 4) {
        puVar65 = &UNK_0c1eef01;
        uVar68 = FUN_0c21a21c(&iStack_130,(uint)((int)puVar38 + -0x39) & 0xff);
      }
      else if ((int)puVar38 < 0x100) {
        FUN_0c21a21c(&iStack_130,0xc1);
        puVar65 = &UNK_0c1eec15;
        uVar68 = FUN_0c21a21c(&iStack_130,(uint)puVar38 & 0xff);
      }
      else {
        FUN_0c21a21c(&iStack_130,0x59);
        uStack_134 = CONCAT22(uStack_134._2_2_,(short)puVar38);
        puVar65 = &UNK_0c1efcd7;
        uVar68 = FUN_0c21a158(&iStack_130,&uStack_134,2);
      }
    }
    if ((int)puVar24 < 1) goto code_r0x0c1ee282;
    pbVar61 = (byte *)0x0;
    param_2 = puVar37;
code_r0x0c1ee156:
    iVar30 = (int)((ulonglong)uVar68 >> 0x20);
    puVar38 = (uint *)(uint)*(byte *)((int)param_2 + (int)pbVar61);
    pbVar44 = (byte *)(uint)*(byte *)((int)puVar38 * 4 + 0x2cce9038);
    puVar37 = (uint *)((int)param_2 + (int)pbVar61);
    pbVar21 = pbVar44 + (int)pbVar61;
    pbVar12 = pbVar21;
    if ((uint *)0x5f < puVar38) {
      pbVar32 = (byte *)((int)puVar38 + -0x69);
      if (0x57 < ((uint)pbVar32 & 0xff)) goto code_r0x0c1ee310;
      bVar67 = pbVar32 == (byte *)0x57;
      puVar25 = &UNK_0c1ee53c;
      switch(pbVar32) {
      case (byte *)0x0:
      case (byte *)0x1:
        if (bVar67) goto code_r0x0c2ae944;
        goto code_r0x0c2ae79e;
      case (byte *)0x2:
        break;
      case (byte *)0x3:
        iVar30 = (**(code **)(pbVar21 + 0xc))();
        if (iVar30 == 0) {
          return (undefined4 *)0x0;
        }
        break;
      case (byte *)0x4:
        puVar37[6] = (uint)pbVar32;
        puVar37[7] = (uint)*(byte *)((int)puVar38 + 0x11d);
        puVar37[8] = (uint)(ushort)puVar38[0x48];
        puVar37[9] = (uint)*(ushort *)((int)puVar38 + 0x122);
        puVar37[10] = (uint)*(byte *)((int)puVar38 + 0x11e);
        *(undefined4 *)(*puVar38 + 0x14) = 0x57;
        puVar10 = (undefined4 *)(**(code **)(*puVar38 + 4))(puVar38,1);
        if (pbVar21[0xc] == 0 && pbVar21[0xd] == 0) {
          bVar5 = 0;
          bVar29 = 0;
        }
        else {
          *(undefined4 *)(*puVar38 + 0x14) = 0x5a;
          *(uint *)(*puVar38 + 0x18) = (uint)pbVar21[0xc];
          *(uint *)(*puVar38 + 0x1c) = (uint)pbVar21[0xd];
          puVar10 = (undefined4 *)(**(code **)(*puVar38 + 4))(puVar38,1);
          bVar29 = pbVar21[0xc];
          bVar5 = pbVar21[0xd];
        }
        pbVar44 = pbVar44 + -0xe;
        if ((byte *)((int)(short)(ushort)bVar29 * (int)(short)(ushort)bVar5 * 3) == pbVar44) {
          return puVar10;
        }
        *(undefined4 *)(*puVar38 + 0x14) = 0x58;
        goto code_r0x0c2aea36;
      case (byte *)0x5:
      case (byte *)0x6:
      case (byte *)0xf:
      case (byte *)0x10:
      case (byte *)0x11:
      case (byte *)0x12:
      case (byte *)0x13:
      case (byte *)0x14:
      case (byte *)0x15:
      case (byte *)0x16:
      case (byte *)0x17:
      case (byte *)0x18:
      case (byte *)0x19:
      case (byte *)0x1a:
      case (byte *)0x1b:
      case (byte *)0x1c:
      case (byte *)0x1d:
      case (byte *)0x1e:
      case (byte *)0x1f:
      case (byte *)0x20:
      case (byte *)0x21:
      case (byte *)0x22:
      case (byte *)0x23:
      case (byte *)0x24:
      case (byte *)0x25:
      case (byte *)0x26:
      case (byte *)0x29:
      case (byte *)0x2a:
      case (byte *)0x2b:
      case (byte *)0x2c:
      case (byte *)0x2d:
      case (byte *)0x2f:
      case (byte *)0x30:
      case (byte *)0x31:
      case (byte *)0x32:
      case (byte *)0x33:
      case (byte *)0x34:
      case (byte *)0x35:
      case (byte *)0x36:
      case (byte *)0x37:
      case (byte *)0x38:
      case (byte *)0x39:
      case (byte *)0x3a:
      case (byte *)0x3b:
      case (byte *)0x3c:
      case (byte *)0x3d:
      case (byte *)0x3e:
      case (byte *)0x3f:
      case (byte *)0x40:
      case (byte *)0x41:
      case (byte *)0x42:
      case (byte *)0x43:
      case (byte *)0x44:
      case (byte *)0x45:
      case (byte *)0x46:
      case (byte *)0x47:
      case (byte *)0x48:
      case (byte *)0x49:
      case (byte *)0x4a:
      case (byte *)0x4c:
      case (byte *)0x4d:
      case (byte *)0x4e:
      case (byte *)0x4f:
      case (byte *)0x50:
      case (byte *)0x51:
      case (byte *)0x52:
      case (byte *)0x53:
      case (byte *)0x54:
      case (byte *)0x55:
      case (byte *)0x56:
        uVar64 = (uint)uVar68 >> 0x10;
code_r0x0c2ae312:
        iVar30 = (int)uVar68;
        puVar66 = puVar65;
        uVar8 = uVar68;
        if ((int)in_r12 <= (int)puVar25) goto code_r0x0c2ae33c;
        do {
          puVar24 = (uint *)(puVar25 + iVar30);
          do {
            puVar38 = puVar24 + 1;
            *puVar24 = *puVar37;
            puVar24 = puVar38;
            puVar66 = puVar65;
          } while (puVar38 != (uint *)(iVar30 + (int)piVar16 * 4));
          while( true ) {
            do {
              pbVar32 = pbVar32 + 1;
              puVar65 = puVar66 + 0x54;
              if (*(int *)(pbVar44 + 0x24) <= (int)pbVar32) {
                uRam00000044 = 1;
                puVar10 = (undefined4 *)
                          (**(code **)(*(int *)(pbVar44 + 0x1b0) + 4))
                                    (pbVar44,*(undefined4 *)((uRam00000040 + 0xe) * 4),pbVar61,
                                     uRam00000048,uStack_158,puStack_15c,pbVar21);
                if (uRam00000048 <= uRam00000034) {
                  if (iRam0000004c == 1) {
                    iVar36 = *(int *)(pbVar44 + 0x24);
                    iVar30 = *(int *)(pbVar44 + 0x1a8);
                    puVar10 = *(undefined4 **)(pbVar44 + 0x13c);
                    iVar42 = *(int *)(pbVar44 + 0xd8);
                    if (0 < iVar36) {
                      iVar23 = 0;
                      iVar18 = (int)puVar10 + 1;
                      while( true ) {
                        iVar11 = (*(int *)(iVar42 + 0x24) * *(int *)(iVar42 + 0xc)) / (int)puVar10;
                        puVar14 = *(undefined4 **)(*(int *)(iVar30 + 0x38) + iVar23 * 4);
                        iVar26 = *(int *)(*(int *)(iVar30 + 0x3c) + iVar23 * 4);
                        puVar10 = puVar14;
                        if (0 < iVar11) {
                          uVar64 = ~(iVar11 << 2 ^ 3U);
                          iVar36 = iVar11 * iVar18;
                          iVar40 = iVar36 + 0x3fffffff;
                          iVar36 = iVar11 + iVar36 + 0x3fffffff;
                          puVar63 = puVar14 + iVar40;
                          puVar49 = puVar14 + iVar36;
                          puVar41 = (undefined4 *)(iVar26 + iVar40 * 4);
                          puVar28 = puVar14 + -1;
                          puVar35 = (undefined4 *)(iVar26 + iVar36 * 4);
                          puVar10 = (undefined4 *)((int)puVar14 + uVar64);
                          puVar20 = (undefined4 *)(uVar64 + iVar26);
                          puVar46 = (undefined4 *)(iVar26 + -4);
                          do {
                            puVar63 = puVar63 + 1;
                            puVar10 = puVar10 + 1;
                            *puVar10 = *puVar63;
                            puVar41 = puVar41 + 1;
                            puVar20 = puVar20 + 1;
                            *puVar20 = *puVar41;
                            puVar28 = puVar28 + 1;
                            puVar49 = puVar49 + 1;
                            *puVar49 = *puVar28;
                            puVar46 = puVar46 + 1;
                            puVar35 = puVar35 + 1;
                            *puVar35 = *puVar46;
                          } while (puVar14 + iVar11 + -1 != puVar28);
                          iVar36 = *(int *)(pbVar44 + 0x24);
                        }
                        iVar23 = iVar23 + 1;
                        iVar42 = iVar42 + 0x54;
                        if (iVar36 <= iVar23) break;
                        puVar10 = *(undefined4 **)(pbVar44 + 0x13c);
                      }
                    }
                  }
                  uRam00000030 = 0;
                  uRam00000040 = uRam00000040 ^ 1;
                  uRam00000034 = *(int *)(pbVar44 + 0x13c) + 1;
                  uRam00000044 = 2;
                  uRam00000048 = *(int *)(pbVar44 + 0x13c) + 2;
                }
                return puVar10;
              }
              uVar54 = *(int *)(puVar66 + 0x78) * *(int *)(puVar66 + 0x60);
              iVar36 = (int)uVar54 / *(int *)(pbVar44 + 0x13c);
              uVar64 = *(uint *)(puVar66 + 0x80) - uVar54 * (*(uint *)(puVar66 + 0x80) / uVar54);
              if (uVar64 != 0) {
                uVar54 = uVar64;
              }
              if (pbVar32 == (byte *)0x0) {
                param_2[0x12] = (int)(uVar54 - 1) / iVar36 + 1;
              }
              uVar64 = iVar36 * 2;
              iVar30 = *(int *)(param_2[param_2[0x10] + 0xe] + (int)pbVar32 * 4);
              puVar66 = puVar65;
            } while (iVar36 < 1);
            iVar36 = uVar54 + 0x3fffffff;
            uVar8 = CONCAT44(iVar36,iVar30);
            uVar68 = CONCAT44(iVar36,iVar30);
            iVar42 = iVar36 * 4;
            piVar16 = (int *)(uVar54 + uVar64);
            puVar37 = (uint *)(iVar30 + iVar36 * 4);
            puVar25 = (undefined *)(uVar54 << 2);
            if (uVar64 - 1 < 6) break;
            if (iVar42 + (int)piVar16 * -4 < 0 != SBORROW4(iVar42,(int)piVar16 * 4)) {
              in_r12 = iVar42 + 4;
              goto code_r0x0c2ae312;
            }
code_r0x0c2ae33c:
            puVar10 = (undefined4 *)(puVar25 + (int)uVar8);
            uVar19 = *(undefined4 *)((int)uVar8 + (int)((ulonglong)uVar8 >> 0x20) * 4);
            puVar14 = puVar10 + uVar64;
            do {
              *puVar10 = uVar19;
              puVar10[1] = uVar19;
              puVar10 = puVar10 + 2;
            } while (puVar10 != puVar14);
          }
        } while( true );
      case (byte *)0x7:
      case (byte *)0x8:
        *(undefined4 *)(*(int *)pbVar44 + 0x14) = 0x2f;
        (*(code *)**(undefined4 **)pbVar44)(pbVar44);
        iVar30 = *(int *)(pbVar44 + 0x13c);
        param_2 = *(uint **)(pbVar44 + 0x1a8);
        uVar64 = (*(code *)**(undefined4 **)(pbVar44 + 4))(pbVar44,1,*(int *)(pbVar44 + 0x24) << 3);
        param_2[0xe] = uVar64;
        puVar10 = (undefined4 *)(uVar64 + *(int *)(pbVar44 + 0x24) * 4);
        param_2[0xf] = (uint)puVar10;
        piVar16 = *(int **)(pbVar44 + 0xd8);
        if (0 < *(int *)(pbVar44 + 0x24)) {
          pbVar21 = (byte *)0x0;
          puVar38 = (uint *)(iVar30 + 4);
          puStack_15c = puVar37;
          do {
            pbVar32 = (byte *)piVar16[9];
            puVar37 = (uint *)piVar16[3];
            puVar25 = *(undefined **)(pbVar44 + 0x13c);
FUN_0c2ae69c:
            iVar36 = ((int)pbVar32 * (int)puVar37) / (int)puVar25;
            iVar42 = (int)puVar38 * iVar36;
            iVar30 = (*(code *)**(undefined4 **)(pbVar44 + 4))(pbVar44,1,iVar42 * 8);
            iVar30 = iVar30 + iVar36 * 4;
            *(int *)(param_2[0xe] + (int)pbVar21 * 4) = iVar30;
            puVar10 = (undefined4 *)(iVar30 + iVar42 * 4);
            *(undefined4 **)(param_2[0xf] + (int)pbVar21 * 4) = puVar10;
            pbVar21 = pbVar21 + 1;
            piVar16 = piVar16 + 0x15;
          } while ((int)pbVar21 < *(int *)(pbVar44 + 0x24));
          iVar30 = *(int *)(pbVar44 + 0x13c);
          iVar36 = *(int *)(pbVar44 + 0xd8);
          iVar42 = iVar30 + 2;
          if (0 < *(int *)(pbVar44 + 0x24)) {
            puVar37 = puStack_15c + 1;
            iVar18 = 0;
            while( true ) {
              puVar10 = (undefined4 *)
                        (**(code **)(*(int *)(pbVar44 + 4) + 8))
                                  (pbVar44,1,*(int *)(iVar36 + 0x24) * *(int *)(iVar36 + 0x1c),
                                   iVar42 * ((*(int *)(iVar36 + 0x24) * *(int *)(iVar36 + 0xc)) /
                                            iVar30));
              puVar37 = puVar37 + 1;
              *puVar37 = (uint)puVar10;
              iVar18 = iVar18 + 1;
              iVar36 = iVar36 + 0x54;
              if (*(int *)(pbVar44 + 0x24) <= iVar18) break;
              iVar30 = *(int *)(pbVar44 + 0x13c);
            }
          }
        }
        return puVar10;
      case (byte *)0x9:
      case (byte *)0xa:
      case (byte *)0xb:
      case (byte *)0xc:
      case (byte *)0xd:
      case (byte *)0xe:
        goto FUN_0c2ae69c;
      case (byte *)0x27:
      case (byte *)0x28:
        goto FUN_0c2ae8bc;
      case (byte *)0x2e:
        goto FUN_0c2ae9bc;
      case (byte *)0x4b:
FUN_0c2aea70:
        if (bVar67) {
          uVar64 = 0x6d;
        }
        else if (pbVar32 == (byte *)0x13) {
          uVar64 = 0x6e;
        }
        else {
          if (pbVar32 != (byte *)0x10) {
            puVar37[5] = 0x59;
            *(uint *)(*puVar38 + 0x18) = (uint)pbVar21[5];
            *(byte **)(*puVar38 + 0x1c) = pbVar44;
            puVar10 = (undefined4 *)(**(code **)(*puVar38 + 4))(puVar38,1);
            return puVar10;
          }
          uVar64 = 0x6c;
        }
        goto code_r0x0c2aea30;
      case (byte *)0x57:
        if ((((pbVar32 == (byte *)0x46) && (*(char *)(iVar30 + 2) == 'X')) && (pbVar21[3] == 0x58))
           && (pbVar21[4] == 0)) {
          pbVar32 = (byte *)(uint)pbVar21[5];
          bVar67 = pbVar32 == (byte *)0x11;
          goto FUN_0c2aea70;
        }
        uVar64 = 0x4d;
code_r0x0c2aea30:
        puVar37[5] = uVar64;
code_r0x0c2aea36:
        *(byte **)(*puVar38 + 0x18) = pbVar44;
        puVar10 = (undefined4 *)(**(code **)(*puVar38 + 4))(puVar38,1);
        return puVar10;
      default:
        goto code_r0x0c1ee310;
      }
      puVar38 = *(uint **)pbVar21;
      pbVar32 = (byte *)(*(int *)(pbVar21 + 4) + -1);
      pbVar61 = (byte *)(uint)(byte)*puVar38;
      if (pbVar32 == (byte *)0x0) {
code_r0x0c2ae944:
        iVar30 = (**(code **)(pbVar21 + 0xc))(puVar37);
        if (iVar30 == 0) {
          return (undefined4 *)0x0;
        }
        pbVar50 = *(byte **)pbVar21;
        pbVar32 = *(byte **)(pbVar21 + 4);
      }
      else {
code_r0x0c2ae79e:
        pbVar50 = (byte *)((int)puVar38 + 1);
      }
      pbVar32 = pbVar32 + -1;
      puVar37[0x35] = (uint)*pbVar50;
      if (pbVar32 == (byte *)0x0) {
        iVar30 = (**(code **)(pbVar21 + 0xc))(puVar37);
        if (iVar30 == 0) {
          return (undefined4 *)0x0;
        }
        pbVar50 = *(byte **)pbVar21;
        pbVar32 = *(byte **)(pbVar21 + 4);
      }
      else {
        pbVar50 = pbVar50 + 1;
      }
      bVar29 = *pbVar50;
      puVar37[8] = (uint)bVar29 << 8;
      if (pbVar32 == (byte *)0x1) {
        iVar30 = (**(code **)(pbVar21 + 0xc))(puVar37);
        if (iVar30 == 0) {
          return (undefined4 *)0x0;
        }
        pbVar12 = *(byte **)pbVar21;
        pbVar32 = (byte *)(*(int *)(pbVar21 + 4) + -1);
        puVar37[8] = puVar37[8] + (uint)*pbVar12;
        if (pbVar32 == (byte *)0x0) goto code_r0x0c2ae974;
code_r0x0c2ae7cc:
        pbVar32 = pbVar32 + -1;
        uVar64 = (uint)pbVar12[1] << 8;
        pbVar12 = pbVar12 + 1;
        puVar37[7] = uVar64;
        if (pbVar32 != (byte *)0x0) goto code_r0x0c2ae7de;
code_r0x0c2ae992:
        iVar30 = (**(code **)(pbVar21 + 0xc))(puVar37);
        if (iVar30 == 0) {
          return (undefined4 *)0x0;
        }
        pbVar50 = *(byte **)pbVar21;
        pbVar32 = (byte *)(*(int *)(pbVar21 + 4) + -1);
        puVar37[7] = puVar37[7] + (uint)*pbVar50;
      }
      else {
        pbVar32 = pbVar32 + -2;
        pbVar12 = pbVar50 + 1;
        puVar37[8] = (uint)CONCAT11(bVar29,pbVar50[1]);
        if (pbVar32 != (byte *)0x0) goto code_r0x0c2ae7cc;
code_r0x0c2ae974:
        iVar30 = (**(code **)(pbVar21 + 0xc))(puVar37);
        if (iVar30 == 0) {
          return (undefined4 *)0x0;
        }
        pbVar12 = *(byte **)pbVar21;
        pbVar32 = (byte *)(*(int *)(pbVar21 + 4) + -1);
        uVar64 = (uint)*pbVar12 << 8;
        puVar37[7] = uVar64;
        if (pbVar32 == (byte *)0x0) goto code_r0x0c2ae992;
code_r0x0c2ae7de:
        pbVar32 = pbVar32 + -1;
        pbVar50 = pbVar12 + 1;
        puVar37[7] = uVar64 + pbVar12[1];
      }
      if (pbVar32 == (byte *)0x0) {
        iVar30 = (**(code **)(pbVar21 + 0xc))(puVar37);
        if (iVar30 == 0) {
          return (undefined4 *)0x0;
        }
FUN_0c2ae9bc:
        pbVar50 = *(byte **)pbVar21;
        pbVar32 = *(byte **)(pbVar21 + 4);
      }
      else {
        pbVar50 = (byte *)((int)pbVar50 + 1);
      }
      uVar64 = *puVar37;
      pbVar44 = pbVar50 + 1;
      pbVar32 = pbVar32 + -1;
      puVar37[9] = (uint)*pbVar50;
      *(uint *)(uVar64 + 0x18) = puVar37[0x68];
      *(uint *)(uVar64 + 0x1c) = puVar37[7];
      *(uint *)(uVar64 + 0x20) = puVar37[8];
      *(uint *)(uVar64 + 0x24) = puVar37[9];
      *(undefined4 *)(*puVar37 + 0x14) = 100;
      (**(code **)(*puVar37 + 4))(puVar37,1);
      if (*(int *)(puVar37[0x6e] + 0x10) != 0) {
        *(undefined4 *)(*puVar37 + 0x14) = 0x3a;
        (**(code **)*puVar37)(puVar37);
      }
      if (((puVar37[8] == 0) || (puVar37[7] == 0)) || (uVar64 = puVar37[9], (int)uVar64 < 1)) {
        *(undefined4 *)(*puVar37 + 0x14) = 0x20;
        (**(code **)*puVar37)(puVar37);
        uVar64 = puVar37[9];
      }
      if ((byte *)(uVar64 * 3) != pbVar61 + (int)piVar16 * 0x100 + -8) {
        *(undefined4 *)(*puVar37 + 0x14) = 0xb;
        (**(code **)*puVar37)(puVar37);
        uVar64 = puVar37[9];
      }
      puVar24 = (uint *)puVar37[0x36];
      if (puVar24 == (uint *)0x0) {
        puVar24 = (uint *)(**(code **)puVar37[1])(puVar37,1,uVar64 * 0x54);
        uVar64 = puVar37[9];
        puVar37[0x36] = (uint)puVar24;
      }
      if (0 < (int)uVar64) {
        piVar16 = (int *)0x0;
        pbVar61 = (byte *)0x65;
        do {
          param_2 = puVar24 + 0x15;
          puVar24[1] = (uint)piVar16;
          if (pbVar32 == (byte *)0x0) {
            iVar30 = (**(code **)(pbVar21 + 0xc))(puVar37);
            if (iVar30 == 0) {
              return (undefined4 *)0x0;
            }
            pbVar44 = *(byte **)pbVar21;
            pbVar32 = *(byte **)(pbVar21 + 4);
          }
          pbVar32 = pbVar32 + -1;
          *puVar24 = (uint)*pbVar44;
          if (pbVar32 == (byte *)0x0) {
            iVar30 = (**(code **)(pbVar21 + 0xc))(puVar37);
            if (iVar30 == 0) {
              return (undefined4 *)0x0;
            }
            pbVar50 = *(byte **)pbVar21;
            pbVar32 = *(byte **)(pbVar21 + 4);
          }
          else {
            pbVar50 = pbVar44 + 1;
          }
          bVar29 = *pbVar50;
          puVar38 = (uint *)(pbVar32 + -1);
          puVar24[2] = (int)(uint)bVar29 >> 4;
          puVar24[3] = bVar29 & 0xf;
          if (puVar38 == (uint *)0x0) {
            iVar30 = (**(code **)(pbVar21 + 0xc))(puVar37);
            if (iVar30 == 0) {
              return (undefined4 *)0x0;
            }
            pbVar50 = *(byte **)pbVar21;
            puVar38 = *(uint **)(pbVar21 + 4);
          }
          else {
            pbVar50 = pbVar50 + 1;
          }
          pbVar44 = pbVar50 + 1;
          puVar24[4] = (uint)*pbVar50;
          puVar25 = (undefined *)*puVar37;
          iVar30 = 1;
          *(uint *)(puVar25 + 0x18) = *puVar24;
          pbVar32 = (byte *)puVar24[2];
FUN_0c2ae8bc:
          *(byte **)(puVar25 + 0x1c) = pbVar32;
          piVar16 = (int *)((int)piVar16 + 1);
          *(uint *)(puVar25 + 0x20) = param_2[-0x12];
          pbVar32 = (byte *)((int)puVar38 + -1);
          *(uint *)(puVar25 + 0x24) = param_2[-0x11];
          *(byte **)(*puVar37 + 0x14) = pbVar61;
          (**(code **)(*puVar37 + 4))(puVar37,iVar30);
          puVar24 = param_2;
        } while ((int)piVar16 < (int)puVar37[9]);
      }
      *(undefined4 *)(puVar37[0x6e] + 0x10) = 1;
      *(byte **)pbVar21 = pbVar44;
      *(byte **)(pbVar21 + 4) = pbVar32;
      return (undefined4 *)0x1;
    }
    if ((uint *)0x57 < puVar38) {
      uVar64 = 1 << ((uint)(puVar38 + -0x16) & 0xff);
      if ((uVar64 & 0x92) != 0) {
        uVar58 = *(undefined2 *)((int)puVar37 + 1);
        iVar30 = FUN_0c1b3c68(&puStack_118,pbVar21,(byte *)((int)puVar38 + -1),uVar58,0xffffffff);
        if (iVar30 == 0) goto code_r0x0c1ee318;
        if (-1 < (int)puStack_10c) {
          puStack_138 = puStack_10c;
        }
        FUN_0c1b31e4(piVar16,puStack_12c);
        puVar65 = &UNK_0c1eebd5;
        uVar68 = FUN_0c1b3e24(&iStack_130,(byte *)((int)puVar38 + 1),uVar58);
        pbVar12 = pbStack_110;
        goto code_r0x0c1ee27a;
      }
      if ((uVar64 & 0x48) != 0) {
        uVar58 = *(undefined2 *)((int)puVar37 + 1);
        goto code_r0x0c1ee318;
      }
      if ((int)(uVar64 << 0x1f) < 0) {
        uVar4 = *(ushort *)((int)puVar37 + 1);
        puVar38 = (uint *)(uint)uVar4;
        if (puVar38 < (uint *)0x100) {
          iVar30 = FUN_0c1b3c68(&puStack_118,pbVar21,0x9190,0x59,puVar38,0xe,0xffffffff);
          puVar37 = (uint *)0xe;
          if ((iVar30 == 0) &&
             (iVar30 = FUN_0c1b3c68(&puStack_118,pbVar21,0x8f8e,0x11,0x59,puVar38,0xe,0xffffffff),
             iVar30 == 0)) {
            iVar30 = FUN_0c1b3c68(&puStack_118,pbVar21,4,0x9d,0x11,0x59,puVar38,0xe,0xffffffff);
            if (iVar30 == 0) {
              iVar30 = FUN_0c1b3c68(&puStack_118,pbVar21,1,0x9d,0x11,0x59,puVar38,0xe,0xffffffff);
              if (iVar30 == 0) {
                iVar30 = FUN_0c1b3c68(&puStack_118,pbVar21,0x5e5b58,0xffffffff,0x9d,0x11,0x59,
                                      puVar38,0xe,0xffffffff);
                if (iVar30 == 0) {
                  FUN_0c1b31e4(piVar16,puStack_12c,puStack_138);
                  puVar65 = &UNK_0c1f016d;
                  uVar68 = FUN_0c1b3e24(&iStack_130,0x58,puVar38);
                  goto code_r0x0c1ee27a;
                }
                if (-1 < (int)puStack_10c) {
                  puStack_138 = puStack_10c;
                }
                FUN_0c1b31e4(piVar16,puStack_12c,puStack_138);
                FUN_0c1b3e24(&iStack_130,puStack_108,iStack_104);
              }
              else {
                if (-1 < (int)puStack_10c) {
                  puStack_138 = puStack_10c;
                }
                FUN_0c1b31e4(piVar16,puStack_12c,puStack_138);
                system_tz(&iStack_130,pbStack_100);
              }
            }
            else {
              if (-1 < (int)puStack_10c) {
                puStack_138 = puStack_10c;
              }
              FUN_0c1b31e4(piVar16,puStack_12c);
              uVar64 = uStack_f8;
              if (uStack_f8 == 0x31) {
                FUN_0c21a21c(&iStack_130,0xbf);
              }
              else {
                FUN_0c21a21c(&iStack_130,4);
                uStack_134 = uVar64;
                FUN_0c21a158(&iStack_130,&uStack_134,4);
              }
            }
            uVar19 = 0x94;
          }
          else {
            if (-1 < (int)puStack_10c) {
              puStack_138 = puStack_10c;
            }
            FUN_0c1b31e4(piVar16,puStack_12c,puStack_138);
            if (puStack_108 == (uint *)0x8f) {
              uVar19 = 0x93;
            }
            else if (puStack_108 == (uint *)0x91) {
              uVar19 = 0x93;
            }
            else {
              uVar19 = 0x92;
            }
          }
          FUN_0c21a21c(&iStack_130,uVar19);
          puVar65 = &UNK_0c1eeb81;
          uVar68 = FUN_0c21a21c(&iStack_130,(char)uVar4);
          pbVar12 = pbStack_110;
          goto code_r0x0c1ee27a;
        }
      }
      goto code_r0x0c1ee310;
    }
    if (0x40 < ((uint)((int)puVar38 + -1) & 0xff)) goto code_r0x0c1ee310;
    switch((byte *)((int)puVar38 + -1)) {
    case (byte *)0x0:
      puVar38 = *(uint **)((int)puVar37 + 1);
      if (((puVar38 == (uint *)0x80000000) || (puVar38 == (uint *)0x0)) ||
         (iVar30 = FUN_0c1b3c68(&puStack_118,pbVar21,0x8c,0xffffffff), iVar30 == 0)) {
        puVar65 = &UNK_0c1ee4d5;
        uVar68 = FUN_0c1b3c68(&puStack_118,pbVar21,0xe,0xffffffff);
        if ((int)uVar68 == 0) {
          puVar65 = &UNK_0c1ee4e9;
          iVar30 = FUN_0c1b3c68(&puStack_118,pbVar21,0x6a69,0xffffffff);
          if (iVar30 == 0) {
            FUN_0c1b31e4(piVar16,puStack_12c,puStack_138);
            puVar65 = &UNK_0c1efd13;
            uVar68 = system_tz(&iStack_130,puVar38);
            goto code_r0x0c1ee27a;
          }
          if (puVar38 != (uint *)0x0) {
            puVar38 = (uint *)0x1;
          }
          goto code_r0x0c1eee34;
        }
      }
      else {
        if (-1 < (int)puStack_10c) {
          puStack_138 = puStack_10c;
        }
        puVar65 = &UNK_0c1ef0e3;
        uVar68 = FUN_0c1b3c68(&puStack_118,pbStack_110,0xe,0xffffffff);
        if ((int)uVar68 == 0) {
          FUN_0c1b31e4(piVar16,puStack_12c,puStack_138);
          puVar65 = &UNK_0c1ef0fd;
          uVar68 = system_tz(&iStack_130,-(int)puVar38);
          pbVar12 = pbStack_110;
          goto code_r0x0c1ee27a;
        }
      }
      goto code_r0x0c1ee428;
    case (byte *)0x1:
    case (byte *)0x2:
      uVar64 = *(uint *)((int)puVar37 + 1);
      if ((int)uVar64 < 0x100) {
        FUN_0c1b31e4(piVar16,puStack_12c,puStack_138);
        FUN_0c21a21c(&iStack_130,(uint)((int)puVar38 + -0x45) & 0xff);
        puVar65 = &UNK_0c1eeecd;
        uVar68 = FUN_0c21a21c(&iStack_130,uVar64 & 0xff);
        goto code_r0x0c1ee27a;
      }
      break;
    case (byte *)0x3:
      puVar38 = *(uint **)((int)puVar37 + 1);
      puVar65 = &UNK_0c1ee49b;
      uVar68 = FUN_0c1b3c68(&puStack_118,pbVar21,0xe,0xffffffff);
      if ((int)uVar68 == 0) {
        if (puVar38 == (uint *)0x31) {
          FUN_0c1b31e4(piVar16,puStack_12c,puStack_138);
          puVar65 = &UNK_0c1eeeed;
          uVar68 = FUN_0c21a21c(&iStack_130,0xbf);
          goto code_r0x0c1ee27a;
        }
        break;
      }
      if (0xd3 < (int)puVar38) {
        puVar65 = &UNK_0c1ee4af;
        uVar68 = FUN_0c1b64b4(*(undefined4 *)(pbVar50 + 0x10),puVar38);
      }
      goto code_r0x0c1ee428;
    case (byte *)0x5:
      puVar65 = &UNK_0c1ee423;
      uVar68 = FUN_0c1b3c68(&puStack_118,pbVar21,0xe,0xffffffff);
      if ((int)uVar68 == 0) {
        puVar38 = (uint *)FUN_0c1b3c68(&puStack_118,pbVar21,0x28,0xffffffff);
        if (puVar38 == (uint *)0x0) {
          puVar65 = &UNK_0c1efd59;
          iVar30 = FUN_0c1b3c68(&puStack_118,pbVar21,0x6a69,0xffffffff);
          if (iVar30 != 0) goto code_r0x0c1eee34;
          iVar30 = FUN_0c1b3c68(&puStack_118,pbVar21,0xab,0xffffffff);
          if (iVar30 == 0) {
            iVar30 = FUN_0c1b3c68(&puStack_118,pbVar21,0xac,0x6a69,0xffffffff);
            if (iVar30 != 0) {
              if (-1 < (int)puStack_10c) {
                puStack_138 = puStack_10c;
              }
              puVar37 = puStack_138;
              FUN_0c1b31e4(piVar16,puStack_12c,puStack_138);
              uVar19 = 0xf0;
              goto code_r0x0c1ef014;
            }
            break;
          }
          if (-1 < (int)puStack_10c) {
            puStack_138 = puStack_10c;
          }
          FUN_0c1b31e4(piVar16,puStack_12c);
          puVar65 = &UNK_0c1efd91;
          uVar68 = FUN_0c21a21c(&iStack_130,0xf0);
          pbVar12 = pbStack_110;
        }
        else {
          if (-1 < (int)puStack_10c) {
            puStack_138 = puStack_10c;
          }
          FUN_0c1b31e4(piVar16,puStack_12c);
          puVar65 = &UNK_0c1eefdb;
          uVar68 = FUN_0c21a21c(&iStack_130,0x29);
          pbVar12 = pbStack_110;
        }
        goto code_r0x0c1ee27a;
      }
code_r0x0c1ee428:
      pbVar12 = pbStack_110;
      if (-1 < (int)puStack_10c) {
        puStack_138 = puStack_10c;
      }
      goto code_r0x0c1ee27a;
    case (byte *)0x6:
      iVar30 = FUN_0c1b3c68(&puStack_118,pbVar21,0xab,0xffffffff);
      if (iVar30 != 0) {
        if (-1 < (int)puStack_10c) {
          puStack_138 = puStack_10c;
        }
        FUN_0c1b31e4(piVar16,puStack_12c);
        puVar65 = &UNK_0c1ee409;
        uVar68 = FUN_0c21a21c(&iStack_130,0xf1);
        pbVar12 = pbStack_110;
        goto code_r0x0c1ee27a;
      }
      iVar30 = FUN_0c1b3c68(&puStack_118,pbVar21,0xac,0x6a69,0xffffffff);
      if (iVar30 == 0) goto code_r0x0c1eee14;
      if (-1 < (int)puStack_10c) {
        puStack_138 = puStack_10c;
      }
      puVar37 = puStack_138;
      FUN_0c1b31e4(piVar16,puStack_12c,puStack_138);
      uVar19 = 0xf1;
code_r0x0c1ef014:
      FUN_0c21a21c(&iStack_130,uVar19);
      pbVar32 = (byte *)piVar16[0x56];
      puVar38 = (uint *)((uint)puStack_108 ^ 3);
      pbVar44 = pbStack_100;
      pbVar21 = pbStack_110;
      if ((pbVar32 != (byte *)0x0) && (iVar30 = piVar16[0x58], iVar30 < piVar16[0x57])) {
code_r0x0c1ee808:
        puVar45 = puStack_12c;
        if ((uint *)piVar16[0x5a] <= puStack_12c) goto code_r0x0c1eee80;
      }
code_r0x0c1ee812:
      if (puVar38 == (uint *)0x6b) {
code_r0x0c1ef150:
        pbVar32 = pbVar21;
        pbVar21 = (byte *)FUN_0c1b57a4(piVar16,param_2,puVar24,pbVar32,&puStack_138);
        puVar38 = (uint *)0x6b;
      }
      pbVar12 = pbVar21;
      if (((int)pbVar44 < 0) || (pbVar32 = (byte *)piVar16[0x4b], (int)pbVar32 <= (int)pbVar44)) {
        uVar68 = FUN_0c124180(0x2cb3a3ec,0x7cdf,0);
code_r0x0c1ef176:
        if ((byte *)((int)puVar38 + -0x69) < (byte *)0x3) {
          puVar38 = (uint *)((int)puVar38 + 0x7f);
          *(undefined4 *)((int)uVar68 + 4) = 1;
          *(uint **)(pbVar32 + (int)((ulonglong)uVar68 >> 0x20)) = puVar38;
          FUN_0c21a21c(&iStack_130,(uint)puVar38 & 0xff);
          puVar65 = &UNK_0c1ef19d;
          uVar68 = FUN_0c21a21c(&iStack_130,(uint)puVar37 & 0xff);
          goto code_r0x0c1ee27a;
        }
code_r0x0c1ee872:
        FUN_0c21a21c(&iStack_130,(uint)puVar38 & 0xff);
        uStack_134 = *(int *)(pbVar44 + 0xc) - (int)puStack_12c;
        puVar65 = &UNK_0c1ee893;
        uVar68 = FUN_0c21a158(&iStack_130,&uStack_134,4);
        if (*(int *)(pbVar44 + 0xc) == -1) {
          puVar38 = puStack_12c + -1;
          puVar65 = &UNK_0c1ee8a7;
          uVar68 = FUN_0c1d3ac4(pbVar50,0xc);
          puVar10 = (undefined4 *)uVar68;
          if (puVar10 == (undefined4 *)0x0) goto code_r0x0c1efcda;
          puVar10[1] = puVar38;
          puVar10[2] = 4;
          *puVar10 = *(undefined4 *)(pbVar44 + 0x10);
          *(undefined4 **)(pbVar44 + 0x10) = puVar10;
        }
        goto code_r0x0c1ee27a;
      }
      iVar18 = piVar16[0x55];
      iVar42 = piVar16[0x53];
      piVar16[0x55] = iVar18 + 1;
      iVar30 = iVar42 + iVar18 * 0x10;
      uVar68 = CONCAT44(iVar42,iVar30);
      pbVar32 = (byte *)(iVar18 * 0x10);
      *(uint **)(pbVar32 + iVar42) = puVar38;
      *(undefined4 *)(iVar30 + 4) = 4;
      *(byte **)(iVar30 + 0xc) = pbVar44;
      pbVar44 = (byte *)(iVar36 + (int)pbVar44 * 0x14);
      *(byte **)(iVar30 + 8) = (byte *)((int)puStack_12c + 1);
      if (*(int *)(pbVar44 + 0xc) != -1) {
        puVar37 = (uint *)((*(int *)(pbVar44 + 0xc) - (int)puStack_12c) + -1);
        if (puVar37 != (uint *)(int)(char)puVar37) {
          if ((puVar37 != (uint *)(int)(short)puVar37) || (puVar38 != (uint *)0x6b))
          goto code_r0x0c1ee872;
          pbVar32 = pbVar32 + iVar42;
          pbVar32[0] = 0xeb;
          pbVar32[1] = 0;
          pbVar32[2] = 0;
          pbVar32[3] = 0;
          *(undefined4 *)(iVar30 + 4) = 2;
          FUN_0c21a21c(&iStack_130,0xeb);
          uStack_134 = CONCAT22(uStack_134._2_2_,(short)puVar37);
          puVar65 = &UNK_0c1ef269;
          uVar68 = FUN_0c21a158(&iStack_130,&uStack_134,2);
          puVar38 = (uint *)0x2;
          goto code_r0x0c1ee27a;
        }
        goto code_r0x0c1ef176;
      }
      iVar18 = (*(int *)(pbVar44 + 8) - (int)pbVar61) + -1;
      puVar37 = puStack_12c;
      if (iVar18 < 0x80) {
        if ((byte *)((int)puVar38 + -0x69) < (byte *)0x3) {
          *(undefined4 *)(iVar30 + 4) = 1;
          *(byte **)(pbVar32 + iVar42) = (byte *)((int)puVar38 + 0x7f);
          FUN_0c21a21c(&iStack_130,(uint)((int)puVar38 + 0x7f) & 0xff);
          FUN_0c21a21c(&iStack_130,0);
          puVar38 = (uint *)((int)puStack_12c + -1);
          puVar65 = &UNK_0c1eef91;
          uVar68 = FUN_0c1d3ac4(pbVar50,0xc);
          puVar10 = (undefined4 *)uVar68;
          if (puVar10 == (undefined4 *)0x0) goto code_r0x0c1efcda;
          puVar10[1] = puVar38;
          puVar10[2] = 1;
          *puVar10 = *(undefined4 *)(pbVar44 + 0x10);
          *(undefined4 **)(pbVar44 + 0x10) = puVar10;
          puVar37 = (uint *)0x1;
          goto code_r0x0c1ee27a;
        }
        goto code_r0x0c1ee872;
      }
      if ((0x7fff < iVar18) || (puVar38 != (uint *)0x6b)) goto code_r0x0c1ee872;
      pbVar32 = pbVar32 + iVar42;
      pbVar32[0] = 0xeb;
      pbVar32[1] = 0;
      pbVar32[2] = 0;
      pbVar32[3] = 0;
      *(undefined4 *)(iVar30 + 4) = 2;
      FUN_0c21a21c(&iStack_130,0xeb);
      uStack_134 = uStack_134 & 0xffff0000;
      FUN_0c21a158(&iStack_130,&uStack_134,2);
      puVar37 = (uint *)((int)puStack_12c + -2);
      puVar65 = &UNK_0c1eed91;
      uVar68 = FUN_0c1d3ac4(pbVar50,0xc);
      puVar10 = (undefined4 *)uVar68;
      if (puVar10 != (undefined4 *)0x0) {
        puVar10[1] = puVar37;
        puVar10[2] = 2;
        *puVar10 = *(undefined4 *)(pbVar44 + 0x10);
        *(undefined4 **)(pbVar44 + 0x10) = puVar10;
        puVar38 = (uint *)0x2;
        goto code_r0x0c1ee27a;
      }
code_r0x0c1efcda:
      FUN_0c21a344(&iStack_130);
      goto code_r0x0c1edfc2;
    case (byte *)0x8:
    case (byte *)0x9:
code_r0x0c1eee14:
      ppuStack_14c = &puStack_118;
      puVar65 = &UNK_0c1eee25;
      iVar30 = FUN_0c1b3c68(ppuStack_14c,pbVar21,0x6a69,0xffffffff);
      if (iVar30 == 0) break;
      puVar38 = (uint *)(uint)(puVar38 == (uint *)0xa);
code_r0x0c1eee34:
      pbVar21 = pbStack_110;
      if (-1 < (int)puStack_10c) {
        puStack_138 = puStack_10c;
      }
      pbVar12 = pbVar21;
      if ((uint *)((int)puStack_108 + -0x69) == puVar38) {
        uStack_134 = 0xffffffff;
        pbVar44 = (byte *)FUN_0c1b59f4(piVar16,pbStack_100,&puStack_13c,&uStack_134);
        puVar39 = puStack_138;
        puVar45 = puStack_13c;
        if ((int)pbVar21 < (int)puStack_114) {
          pbVar33 = pbVar21 + 1 + (int)puStack_118;
          pbVar32 = pbVar21;
          do {
            pbVar32 = pbVar32 + 5;
            bVar29 = pbVar33[-1];
            if (bVar29 != 0xc0) {
              if (bVar29 == 0xb4) {
                puVar38 = puStack_118;
                if (pbVar44 != *(byte **)pbVar33) goto code_r0x0c1ee980;
              }
              else if ((bVar29 != 0x6b) ||
                      (puVar38 = (uint *)((int)puStack_118 + (int)pbVar32),
                      pbVar44 != (byte *)puVar38[-1])) break;
              puVar65 = &UNK_0c1ef1ef;
              uVar68 = FUN_0c1b4584(piVar16,pbVar44,0xffffffff);
              goto code_r0x0c1ee27a;
            }
code_r0x0c1ee980:
            pbVar33 = pbVar33 + 5;
          } while ((int)pbVar32 < (int)puStack_114);
        }
        if (((uint *)0x1 < puStack_13c + -10) && (puStack_13c != (uint *)0x2f)) {
          pbVar32 = (byte *)piVar16[0x56];
          puVar37 = puStack_138;
          if ((pbVar32 != (byte *)0x0) && (iVar30 = piVar16[0x58], iVar30 < piVar16[0x57])) {
            puVar38 = (uint *)0x6b;
            goto code_r0x0c1ee808;
          }
          goto code_r0x0c1ef150;
        }
        FUN_0c1b4584(piVar16,pbVar44,0xffffffff);
        FUN_0c1b31e4(piVar16,puStack_12c,puVar39);
        FUN_0c21a21c(&iStack_130,(uint)puVar45 & 0xff);
        puVar65 = &UNK_0c1ef13b;
        uVar68 = FUN_0c1b57a4(piVar16,param_2,puVar24,pbVar21,&puStack_138);
        puVar38 = puVar45;
        puVar37 = puVar39;
        pbVar12 = (byte *)uVar68;
        goto code_r0x0c1ee27a;
      }
      if ((-1 < (int)pbStack_100) && ((int)pbStack_100 < piVar16[0x4b])) {
        uVar68 = CONCAT44((int)pbStack_100 * 5,iVar30);
        pbVar32 = (byte *)(*(int *)(piVar16[0x49] + (int)pbStack_100 * 0x14) + -1);
        *(byte **)(piVar16[0x49] + (int)pbStack_100 * 0x14) = pbVar32;
        if ((int)pbVar32 < 0) {
          iVar30 = 0;
          FUN_0c124180(0x2cb3a3ec,0x556c);
          puVar45 = extraout_r1;
code_r0x0c1eee80:
          if (puVar37 != (uint *)piVar16[0x59]) {
            *(uint **)(pbVar32 + iVar30 * 8) = puVar45;
            *(uint **)(piVar16[0x56] + piVar16[0x58] * 8 + 4) = puVar37;
            piVar16[0x59] = (int)puVar37;
            piVar16[0x5a] = (int)puVar45;
            pbVar32 = (byte *)(piVar16[0x58] + 1);
            piVar16[0x58] = (int)pbVar32;
          }
          goto code_r0x0c1ee812;
        }
        goto code_r0x0c1ee27a;
      }
      FUN_0c124180(0x2cb3a3ec,0x5569,0);
code_r0x0c1efd2a:
      FUN_0c21a21c(&iStack_130,0x59);
      uStack_134 = CONCAT22(uStack_134._2_2_,(short)puVar38);
      puVar65 = &UNK_0c1efd45;
      uVar68 = FUN_0c21a158(&iStack_130,&uStack_134,2);
      goto code_r0x0c1ee0c6;
    case (byte *)0xd:
      puVar65 = &UNK_0c1ee3c1;
      uVar68 = FUN_0c1b3c68(&puStack_118,pbVar21,0x29,0xffffffff);
      if ((int)uVar68 != 0) {
        if (-1 < (int)puStack_10c) {
          puStack_138 = puStack_10c;
        }
        goto code_r0x0c1ee27a;
      }
      break;
    case (byte *)0x10:
      uVar19 = 0xffffffff;
      iVar30 = FUN_0c1b3c68(&puStack_118,pbVar21,0x5f5c59,0xffffffff,0xffffffff);
      puVar45 = puStack_108;
      pbVar61 = pbStack_110;
      if (iVar30 != 0) {
        if (-1 < (int)puStack_10c) {
          puStack_138 = puStack_10c;
        }
        puVar37 = (uint *)((int)puStack_108 + 1);
        iVar30 = FUN_0c1b3c68(&puStack_118,pbStack_110,0xe,0xffffffff,uVar19);
        pbVar44 = pbStack_110;
        puVar39 = puStack_138;
        puVar48 = puVar37;
        if (iVar30 != 0) {
          if (-1 < (int)puStack_10c) {
            puStack_138 = puStack_10c;
          }
          puVar39 = puStack_138;
          iVar30 = FUN_0c1b3c68(&puStack_118,pbStack_110,(byte *)((int)puVar45 + -1),iStack_104,
                                0xffffffff);
          puVar38 = puStack_10c;
          pbVar12 = pbStack_110;
          puVar48 = puVar45;
          pbVar61 = pbVar44;
          if (iVar30 != 0) {
            FUN_0c1b31e4(piVar16,puStack_12c,puVar39);
            puVar65 = &UNK_0c1ef233;
            uVar68 = FUN_0c1b3e24(&iStack_130,puVar37,iStack_104);
            if (-1 < (int)puVar38) {
              puStack_138 = puVar38;
            }
            goto code_r0x0c1ee27a;
          }
        }
        FUN_0c1b31e4(piVar16,puStack_12c,puVar39);
        puVar65 = &UNK_0c1ee3af;
        uVar68 = FUN_0c1b3e24(&iStack_130,puVar48,iStack_104);
        puVar38 = puVar39;
        puVar37 = puVar48;
        pbVar12 = pbVar61;
        goto code_r0x0c1ee27a;
      }
      break;
    case (byte *)0x14:
      iVar30 = FUN_0c1b3c68(&puStack_118,pbVar21,0x3b43,0xe,0xffffffff);
      if (iVar30 != 0) {
        if (-1 < (int)puStack_10c) {
          puStack_138 = puStack_10c;
        }
        FUN_0c1b31e4(piVar16,puStack_12c);
        FUN_0c21a21c(&iStack_130,(uint)puStack_108 & 0xff);
        uStack_134 = uStack_f8;
        puVar65 = &UNK_0c1ee485;
        uVar68 = FUN_0c21a158(&iStack_130,&uStack_134,4);
        pbVar12 = pbStack_110;
        goto code_r0x0c1ee27a;
      }
      break;
    case (byte *)0x21:
    case (byte *)0x23:
      goto code_r0x0c1ee2b4;
    case (byte *)0x27:
    case (byte *)0x28:
    case (byte *)0x2d:
    case (byte *)0x2e:
    case (byte *)0x2f:
      pbVar12 = (byte *)FUN_0c1b57a4(piVar16,param_2,puVar24,pbVar21,&puStack_138);
      goto code_r0x0c1ee22c;
    case (byte *)0x40:
      if (*(int *)((int)puVar37 + 1) == 0x32) {
        FUN_0c1b31e4(piVar16,puStack_12c,puStack_138);
        puVar65 = &UNK_0c1ee517;
        uVar68 = FUN_0c21a21c(&iStack_130,0xe7);
        goto code_r0x0c1ee27a;
      }
    }
code_r0x0c1ee310:
code_r0x0c1ee22c:
    if ((((piVar16[0x56] != 0) && (piVar16[0x58] < piVar16[0x57])) &&
        ((uint *)piVar16[0x5a] <= puStack_12c)) &&
       (puVar38 = puStack_138, puStack_138 != (uint *)piVar16[0x59])) {
      *(uint **)(piVar16[0x56] + piVar16[0x58] * 8) = puStack_12c;
      *(uint **)(piVar16[0x56] + piVar16[0x58] * 8 + 4) = puStack_138;
      piVar16[0x59] = (int)puStack_138;
      piVar16[0x5a] = (int)puStack_12c;
      piVar16[0x58] = piVar16[0x58] + 1;
    }
    puVar65 = &UNK_0c1ee27b;
    uVar68 = FUN_0c21a158(&iStack_130,puVar37,pbVar44);
code_r0x0c1ee27a:
    pbVar61 = pbVar12;
    if ((int)puVar24 <= (int)pbVar12) {
code_r0x0c1ee282:
      if (piVar16[0x4b] < 1) {
code_r0x0c1ef300:
        iVar30 = piVar16[0x55];
        piVar22 = (int *)piVar16[0x53];
        if (iVar30 < 1) goto code_r0x0c1ef470;
        iVar36 = 0;
        iStack_148 = 0;
        goto code_r0x0c1ef35a;
      }
      iVar30 = 0;
      while (*(int *)(iVar36 + 0x10 + iVar30 * 4) == 0) {
        iVar30 = iVar30 + 5;
        if (piVar16[0x4b] * 5 == iVar30) goto code_r0x0c1ef300;
      }
      FUN_0c124180(0x2cb3a3ec,0x7ef7,0);
code_r0x0c1ee2b4:
      uVar58 = *(undefined2 *)((int)puVar37 + 1);
      iVar30 = FUN_0c1b3c68(&puStack_118,pbVar21,0x28,0xffffffff);
      if (iVar30 == 0) {
code_r0x0c1ee318:
        FUN_0c1b31e4(piVar16,puStack_12c,puStack_138);
        puVar65 = &UNK_0c1ee32f;
        uVar68 = FUN_0c1b3e24(&iStack_130,puVar38,uVar58);
        pbVar12 = pbVar21;
      }
      else {
        if (-1 < (int)puStack_10c) {
          puStack_138 = puStack_10c;
        }
        FUN_0c1b31e4(piVar16,puStack_12c);
        FUN_0c1b3e24(&iStack_130,(byte *)((int)puVar38 + 1),uVar58);
        puVar65 = &UNK_0c1ee2fd;
        uVar68 = FUN_0c1b57a4(piVar16,param_2,puVar24,pbStack_110,&puStack_138);
        pbVar12 = (byte *)uVar68;
      }
      goto code_r0x0c1ee27a;
    }
    goto code_r0x0c1ee156;
  case (undefined4 *******)0xc0:
    pppppppuStack_80 = *(undefined4 ********)(pbVar21 + 1);
    param_2[0x57] = param_2[0x57] + 1;
    FUN_0c21a158(&uStack_64,pbVar21,pppppppuVar59);
    pppppppuVar9 = pppppppuStack_80;
  }
LAB_0c1ecf38:
  pppppppuStack_80 = pppppppuVar9;
  pppppppuVar55 = pppppppuVar43;
  pppppppuVar47 = pppppppuStack_80;
LAB_0c1ecf3a:
  pppppppuStack_80 = pppppppuVar47;
  if ((int)uStack_74 <= (int)pppppppuVar55) goto LAB_0c1ed016;
  goto LAB_0c1ecdf0;
FUN_0c2af700:
  puVar39[0x3f] = uVar64;
  puVar39[0x40] = uVar64;
  puVar39[0x48] = (uint)pbVar21;
  puVar39[0x45] = (uint)pcVar34;
  bVar29 = (byte)pcVar34;
  *(byte *)(puVar39 + 10) = bVar29;
  puVar39[0x4b] = (uint)pcVar34;
  puVar39[0x46] = (uint)pcVar34;
  *(short *)(puVar39 + 0x47) = (short)puVar45;
  *(byte *)((int)puVar39 + 0x11e) = bVar29;
  puVar39[0x49] = (uint)pcVar34;
  *(byte *)(puVar39 + 0x4a) = bVar29;
  puVar38[3] = (uint)pcVar27;
code_r0x0c2af0f4:
  while (puVar39[0x68] = 0, *(int *)(puVar39[0x6e] + 0xc) == 0) {
    puVar10 = (undefined4 *)puVar39[6];
    pbVar21 = (byte *)*puVar10;
    iVar30 = puVar10[1];
    if (iVar30 == 0) {
      iVar30 = (*(code *)puVar10[3])(puVar39);
      if (iVar30 == 0) {
        return (undefined4 *)0x0;
      }
      pbVar21 = (byte *)*puVar10;
      iVar30 = puVar10[1];
    }
    uVar64 = (uint)*pbVar21;
    if (iVar30 == 1) {
      iVar30 = (*(code *)puVar10[3])(puVar39);
      if (iVar30 == 0) {
        return (undefined4 *)0x0;
      }
      pbVar50 = (byte *)*puVar10 + 1;
      uVar54 = (uint)*(byte *)*puVar10;
      iVar30 = puVar10[1] + -1;
      if (uVar64 == 0xff) goto code_r0x0c2af1ce;
code_r0x0c2af136:
      *(undefined4 *)(*puVar39 + 0x14) = 0x35;
      *(uint *)(*puVar39 + 0x18) = uVar64;
      *(uint *)(*puVar39 + 0x1c) = uVar54;
      (**(code **)*puVar39)(puVar39);
    }
    else {
      pbVar50 = pbVar21 + 2;
      uVar54 = (uint)pbVar21[1];
      iVar30 = iVar30 + -2;
      if (uVar64 != 0xff) goto code_r0x0c2af136;
code_r0x0c2af1ce:
      if (uVar54 != 0xd8) goto code_r0x0c2af136;
    }
    puVar39[0x68] = uVar54;
    *puVar10 = pbVar50;
    puVar10[1] = iVar30;
    uVar64 = puVar39[0x68];
    if (uVar64 != 1) goto code_r0x0c2af050;
code_r0x0c2af162:
    *(undefined4 *)(*puVar39 + 0x14) = 0x5c;
    *(uint *)(*puVar39 + 0x18) = puVar39[0x68];
    (**(code **)(*puVar39 + 4))(puVar39,1);
  }
  iVar30 = FUN_0c2aec10(puVar39);
  if (iVar30 == 0) {
    return (undefined4 *)0x0;
  }
  uVar64 = puVar39[0x68];
  if (uVar64 == 1) goto code_r0x0c2af162;
code_r0x0c2af050:
  switch(uVar64) {
  case 0xc0:
  case 0xc1:
    iVar30 = FUN_0c2ae760(puVar39,0);
    break;
  case 0xc2:
    iVar30 = FUN_0c2ae760(puVar39,1,0);
    break;
  case 0xc3:
  case 0xc5:
  case 0xc6:
  case 199:
  case 200:
  case 0xcb:
  case 0xcd:
  case 0xce:
  case 0xcf:
    uVar19 = 0x3c;
    goto code_r0x0c2af1a2;
  case 0xc4:
    iVar30 = FUN_0c2aed7c(puVar39);
    break;
  case 0xc9:
    iVar30 = FUN_0c2ae760(puVar39,0,1);
    break;
  case 0xca:
    iVar30 = FUN_0c2ae760(puVar39,1);
    bVar67 = iVar30 == 0;
FUN_0c2af6a8:
    if (bVar67) {
      return (undefined4 *)0x0;
    }
    goto code_r0x0c2af0f4;
  case 0xcc:
code_r0x0c2af5c8:
    puVar10 = (undefined4 *)puVar39[6];
    puVar51 = (undefined1 *)*puVar10;
    iVar30 = puVar10[1];
    if (iVar30 == 0) {
      iVar30 = (*(code *)puVar10[3])(puVar39);
      if (iVar30 == 0) {
        return (undefined4 *)0x0;
      }
      puVar51 = (undefined1 *)*puVar10;
      iVar30 = puVar10[1];
    }
    uVar1 = *puVar51;
    iVar30 = iVar30 + -1;
    if (iVar30 == 0) {
      iVar30 = (*(code *)puVar10[3])(puVar39);
      if (iVar30 == 0) {
        return (undefined4 *)0x0;
      }
      puVar51 = (undefined1 *)*puVar10;
      iVar30 = puVar10[1];
    }
    else {
      puVar51 = puVar51 + 1;
    }
    pbVar21 = puVar51 + 1;
    iVar30 = iVar30 + -1;
    uVar64 = (uint)CONCAT11(uVar1,*puVar51);
    ppuStack_154 = (uint **)(uVar64 - 2);
    if (0 < (int)ppuStack_154) {
      ppuVar62 = ppuStack_154;
      ppuStack_154 = (uint **)((uVar64 - 4) - (uVar64 - 3 & 0xfffffffe));
      do {
        if (iVar30 == 0) {
          iVar30 = (*(code *)puVar10[3])(puVar39);
          if (iVar30 == 0) {
            return (undefined4 *)0x0;
          }
          pbVar21 = (byte *)*puVar10;
          iVar30 = puVar10[1];
        }
        iVar30 = iVar30 + -1;
        puVar45 = (uint *)(uint)*pbVar21;
        if (iVar30 == 0) {
          puVar38 = (uint *)(*(code *)puVar10[3])(puVar39);
FUN_0c2af7c0:
          if (puVar38 == (uint *)0x0) {
            return (undefined4 *)0x0;
          }
          pbVar50 = (byte *)*puVar10;
          iVar30 = puVar10[1];
        }
        else {
          pbVar50 = pbVar21 + 1;
        }
        pbVar21 = pbVar50 + 1;
        bVar29 = *pbVar50;
        uVar64 = (uint)bVar29;
        *(undefined4 *)(*puVar39 + 0x14) = 0x4f;
        *(uint **)(*puVar39 + 0x18) = puVar45;
        *(uint *)(*puVar39 + 0x1c) = uVar64;
        iVar30 = iVar30 + -1;
        (**(code **)(*puVar39 + 4))(puVar39,1);
        ppuVar62 = (uint **)((int)ppuVar62 + -2);
        if (puVar45 < (uint *)0x20) {
          if (0xf < (int)puVar45) goto code_r0x0c2af674;
          ((byte *)((int)puVar45 + (int)puVar39))[0xe4] = (byte)(uVar64 & 0xf);
          ((byte *)((int)puVar45 + (int)puVar39))[0xf4] = bVar29 >> 4;
          if ((uint)(bVar29 >> 4) < (uVar64 & 0xf)) {
            *(undefined4 *)(*puVar39 + 0x14) = 0x1d;
            *(uint *)(*puVar39 + 0x18) = uVar64;
            (**(code **)*puVar39)(puVar39);
          }
        }
        else {
          *(undefined4 *)(*puVar39 + 0x14) = 0x1c;
          *(uint **)(*puVar39 + 0x18) = puVar45;
          (**(code **)*puVar39)(puVar39);
code_r0x0c2af674:
          ((byte *)((int)puVar45 + (int)puVar39))[0xf4] = bVar29;
        }
      } while (ppuVar62 != ppuStack_154);
    }
    if (ppuStack_154 != (uint **)0x0) {
      *(undefined4 *)(*puVar39 + 0x14) = 0xb;
      (**(code **)*puVar39)(puVar39);
    }
    *puVar10 = pbVar21;
    puVar10[1] = iVar30;
    goto code_r0x0c2af0f4;
  case 0xd0:
  case 0xd1:
  case 0xd2:
  case 0xd3:
  case 0xd4:
  case 0xd5:
  case 0xd6:
  case 0xd7:
    goto code_r0x0c2af162;
  case 0xd8:
    goto code_r0x0c2af6ae;
  case 0xd9:
    *(undefined4 *)(*puVar39 + 0x14) = 0x55;
    (**(code **)(*puVar39 + 4))(puVar39,1);
    puVar39[0x68] = 0;
    return (undefined4 *)0x2;
  case 0xda:
    ppuVar62 = (uint **)puVar39[6];
    puVar24 = *ppuVar62;
    puVar37 = ppuVar62[1];
    if (*(int *)(puVar39[0x6e] + 0x10) == 0) {
      *(undefined4 *)(*puVar39 + 0x14) = 0x3e;
      (**(code **)*puVar39)(puVar39);
    }
    if (puVar37 == (uint *)0x0) {
      iVar30 = (*(code *)ppuVar62[3])(puVar39);
      if (iVar30 == 0) {
        return (undefined4 *)0x0;
      }
      puVar24 = *ppuVar62;
      puVar37 = ppuVar62[1];
    }
    pbVar21 = (byte *)((uint)(byte)*puVar24 * 0x100);
    if (puVar37 == (uint *)0x1) {
      iVar30 = (*(code *)ppuVar62[3])(puVar39);
      if (iVar30 == 0) {
        return (undefined4 *)0x0;
      }
FUN_0c2af794:
      puVar38 = *ppuVar62;
      puVar37 = (uint *)((int)ppuVar62[1] + -1);
      pbVar21 = pbVar21 + (byte)*puVar38;
    }
    else {
      puVar37 = (uint *)((int)puVar37 + -2);
      puVar38 = (uint *)((int)puVar24 + 1);
      pbVar21 = pbVar21 + *(byte *)((int)puVar24 + 1);
    }
    if (puVar37 == (uint *)0x0) {
      iVar30 = (**(code **)((int)ppuVar62 + 0xc))(puVar39);
      if (iVar30 == 0) {
        return (undefined4 *)0x0;
      }
      puVar38 = *ppuVar62;
      puVar37 = *(uint **)((int)ppuVar62 + 4);
    }
    else {
      puVar38 = (uint *)((int)puVar38 + 1);
    }
    puVar37 = (uint *)((int)puVar37 + -1);
    puVar24 = (uint *)((int)puVar38 + 1);
    uVar64 = (uint)(byte)*puVar38;
    *(undefined4 *)(*puVar39 + 0x14) = 0x67;
    *(uint *)(*puVar39 + 0x18) = uVar64;
    (**(code **)(*puVar39 + 4))(puVar39,1);
    if (pbVar21 == (byte *)((uVar64 + 3) * 2)) {
      if (uVar64 == 0) {
        *(undefined4 *)(*puVar39 + 0x14) = 0xb;
        (**(code **)*puVar39)(puVar39);
        puVar39[0x52] = 0;
        puVar39[0x53] = 0;
        puVar39[0x54] = 0;
        puVar39[0x55] = 0;
        puVar39[0x56] = 0;
        goto code_r0x0c2af560;
      }
      if (4 < uVar64) {
        *(undefined4 *)(*puVar39 + 0x14) = 0xb;
        (**(code **)*puVar39)(puVar39);
      }
      puVar39[0x52] = uVar64;
      puVar39[0x53] = 0;
      puVar39[0x54] = 0;
      puVar39[0x55] = 0;
      puVar39[0x56] = 0;
    }
    else {
      *(undefined4 *)(*puVar39 + 0x14) = 0xb;
      (**(code **)*puVar39)(puVar39);
      puVar39[0x54] = 0;
      puVar39[0x55] = 0;
      puVar39[0x52] = uVar64;
      puVar39[0x53] = 0;
      puVar39[0x56] = 0;
      if (uVar64 == 0) goto code_r0x0c2af560;
    }
    iVar30 = 0;
    ppuStack_154 = (uint **)(puVar39 + 0x52);
    do {
      if (puVar37 == (uint *)0x0) {
        iVar36 = (**(code **)((int)ppuVar62 + 0xc))(puVar39);
        if (iVar36 == 0) {
          return (undefined4 *)0x0;
        }
        puVar24 = *ppuVar62;
        puVar37 = *(uint **)((int)ppuVar62 + 4);
      }
      puVar37 = (uint *)((int)puVar37 + -1);
      uVar54 = (uint)(byte)*puVar24;
      if (puVar37 == (uint *)0x0) {
        iVar36 = (**(code **)((int)ppuVar62 + 0xc))(puVar39);
        if (iVar36 == 0) {
          return (undefined4 *)0x0;
        }
        puVar38 = *ppuVar62;
        puVar37 = *(uint **)((int)ppuVar62 + 4);
      }
      else {
        puVar38 = (uint *)((int)puVar24 + 1);
      }
      puVar37 = (uint *)((int)puVar37 + -1);
      uVar13 = puVar39[9];
      puVar45 = (uint *)puVar39[0x36];
      puVar24 = (uint *)((int)puVar38 + 1);
      uVar15 = *puVar38;
      puVar38 = puVar45;
      if ((int)uVar13 < 1) {
code_r0x0c2af4ce:
        *(undefined4 *)(*puVar39 + 0x14) = 5;
        *(uint *)(*puVar39 + 0x18) = uVar54;
        (**(code **)*puVar39)(puVar39);
      }
      else {
        if (uVar54 == *puVar45) {
          if (puVar39[0x53] == 0) goto code_r0x0c2af4e4;
          puVar38 = puVar45 + 0x15;
          if (uVar13 != 1) goto code_r0x0c2af49a;
          goto code_r0x0c2af4ce;
        }
        puVar38 = puVar45 + 0x15;
        if (uVar13 == 1) goto code_r0x0c2af4ce;
code_r0x0c2af49a:
        puVar38 = puVar45 + 0x15;
        if ((uVar54 != *puVar38) || (puVar39[0x54] != 0)) {
          puVar38 = puVar45 + 0x2a;
          if (uVar13 != 2) {
            if ((uVar54 == puVar45[0x2a]) && (puVar39[0x55] == 0)) goto code_r0x0c2af4e4;
            puVar38 = puVar45 + 0x3f;
            if (uVar13 != 3) {
              if ((uVar54 == puVar45[0x3f]) && (puVar39[0x56] == 0)) goto code_r0x0c2af4e4;
              puVar38 = puVar45 + 0x54;
            }
          }
          goto code_r0x0c2af4ce;
        }
      }
code_r0x0c2af4e4:
      ppuStack_154 = ppuStack_154 + 1;
      *ppuStack_154 = puVar38;
      puVar38[6] = (byte)uVar15 & 0xf;
      puVar38[5] = (int)(uint)(byte)uVar15 >> 4;
      uVar15 = *puVar39;
      *(uint *)(uVar15 + 0x18) = uVar54;
      *(uint *)(uVar15 + 0x1c) = puVar38[5];
      *(uint *)(uVar15 + 0x20) = puVar38[6];
      *(undefined4 *)(*puVar39 + 0x14) = 0x68;
      (**(code **)(*puVar39 + 4))(puVar39,1);
      if (iVar30 != 0) {
        if (puVar38 == (uint *)puVar39[0x53]) {
          *(undefined4 *)(*puVar39 + 0x14) = 5;
          *(uint *)(*puVar39 + 0x18) = uVar54;
          (**(code **)*puVar39)(puVar39);
        }
        if (iVar30 != 1) {
          if (puVar38 == (uint *)puVar39[0x54]) {
            *(undefined4 *)(*puVar39 + 0x14) = 5;
            *(uint *)(*puVar39 + 0x18) = uVar54;
            (**(code **)*puVar39)(puVar39);
          }
          if (iVar30 != 2) {
            if (puVar38 == (uint *)puVar39[0x55]) {
              *(undefined4 *)(*puVar39 + 0x14) = 5;
              *(uint *)(*puVar39 + 0x18) = uVar54;
              (**(code **)*puVar39)(puVar39);
            }
            if ((iVar30 == 4) && (puVar38 == (uint *)puVar39[0x56])) {
              *(undefined4 *)(*puVar39 + 0x14) = 5;
              *(uint *)(*puVar39 + 0x18) = uVar54;
              (**(code **)*puVar39)(puVar39);
            }
          }
        }
      }
      iVar30 = iVar30 + 1;
      if ((int)uVar64 <= iVar30) {
code_r0x0c2af560:
        if (puVar37 == (uint *)0x0) {
          iVar30 = (**(code **)((int)ppuVar62 + 0xc))(puVar39);
          if (iVar30 == 0) {
            return (undefined4 *)0x0;
          }
          puVar24 = *ppuVar62;
          puVar37 = *(uint **)((int)ppuVar62 + 4);
        }
        puVar39[100] = (uint)(byte)*puVar24;
        puVar37 = (uint *)((int)puVar37 + -1);
        if (puVar37 == (uint *)0x0) {
          iVar30 = (**(code **)((int)ppuVar62 + 0xc))(puVar39);
          if (iVar30 == 0) {
            return (undefined4 *)0x0;
          }
          puVar24 = *ppuVar62;
          puVar37 = *(uint **)((int)ppuVar62 + 4);
        }
        else {
          puVar24 = (uint *)((int)puVar24 + 1);
        }
        puVar37 = (uint *)((int)puVar37 + -1);
        puVar39[0x65] = (uint)(byte)*puVar24;
        if (puVar37 == (uint *)0x0) {
          iVar30 = (**(code **)((int)ppuVar62 + 0xc))(puVar39);
          if (iVar30 == 0) {
            return (undefined4 *)0x0;
          }
          puVar24 = *ppuVar62;
          puVar37 = *(uint **)((int)ppuVar62 + 4);
        }
        else {
          puVar24 = (uint *)((int)puVar24 + 1);
        }
        uVar64 = *puVar24;
        uVar54 = *puVar39;
        puVar39[0x66] = (int)(uint)(byte)uVar64 >> 4;
        puVar39[0x67] = (byte)uVar64 & 0xf;
        *(uint *)(uVar54 + 0x18) = puVar39[100];
        *(uint *)(uVar54 + 0x1c) = puVar39[0x65];
        *(uint *)(uVar54 + 0x20) = puVar39[0x66];
        *(uint *)(uVar54 + 0x24) = puVar39[0x67];
        *(undefined4 *)(*puVar39 + 0x14) = 0x69;
        (**(code **)(*puVar39 + 4))(puVar39,1);
        *(undefined4 *)(puVar39[0x6e] + 0x14) = 0;
        puVar39[0x24] = puVar39[0x24] + 1;
        *ppuVar62 = (uint *)((int)puVar24 + 1);
        *(uint **)((int)ppuVar62 + 4) = (uint *)((int)puVar37 + -1);
        puVar39[0x68] = 0;
        return (undefined4 *)0x1;
      }
    } while( true );
  case 0xdb:
    ppuVar53 = (uint **)puVar39[6];
    puVar24 = *ppuVar53;
    puVar37 = ppuVar53[1];
    if (puVar37 == (uint *)0x0) {
      iVar30 = (*(code *)ppuVar53[3])(puVar39);
      if (iVar30 == 0) {
        return (undefined4 *)0x0;
      }
      puVar24 = *ppuVar53;
      puVar37 = ppuVar53[1];
    }
    puVar37 = (uint *)((int)puVar37 + -1);
    piVar16 = (int *)((uint)(byte)*puVar24 << 8);
    puVar38 = puVar39;
    if (puVar37 == (uint *)0x0) {
FUN_0c2af762:
      pcVar34 = (code *)ppuVar53[3];
FUN_0c2af766:
      iVar30 = (*pcVar34)(puVar38);
      if (iVar30 == 0) {
        return (undefined4 *)0x0;
      }
      puVar24 = *ppuVar53;
      puVar37 = ppuVar53[1];
    }
    else {
      puVar24 = (uint *)((int)puVar24 + 1);
    }
    puVar37 = (uint *)((int)puVar37 + -1);
    iVar30 = (int)piVar16 + ((byte)*puVar24 - 2);
    puVar24 = (uint *)((int)puVar24 + 1);
    while (0 < iVar30) {
      if (puVar37 == (uint *)0x0) {
        iVar36 = (*(code *)ppuVar53[3])(puVar39);
        if (iVar36 == 0) {
          return (undefined4 *)0x0;
        }
        puVar24 = *ppuVar53;
        puVar37 = ppuVar53[1];
      }
      puVar38 = (uint *)((int)puVar24 + 1);
      bVar29 = (byte)*puVar24;
      *(undefined4 *)(*puVar39 + 0x14) = 0x51;
      uVar64 = bVar29 & 0xf;
      *(uint *)(*puVar39 + 0x18) = uVar64;
      iVar36 = (int)(uint)bVar29 >> 4;
      *(int *)(*puVar39 + 0x1c) = iVar36;
      (**(code **)(*puVar39 + 4))(puVar39,1);
      puVar37 = (uint *)((int)puVar37 + -1);
      if ((bVar29 & 0xc) != 0) {
        *(undefined4 *)(*puVar39 + 0x14) = 0x1f;
        *(uint *)(*puVar39 + 0x18) = uVar64;
        (**(code **)*puVar39)(puVar39);
      }
      puVar56 = (ushort *)puVar39[uVar64 + 0x29];
      if (puVar56 == (ushort *)0x0) {
        puVar56 = (ushort *)FUN_0c2a6404(puVar39);
        puVar39[uVar64 + 0x29] = (uint)puVar56;
      }
      piVar16 = (int *)0x2ccfd1d0;
      puVar24 = puVar38;
      if (iVar36 == 0) {
        do {
          if (puVar37 == (uint *)0x0) {
            iVar42 = (*(code *)ppuVar53[3])(puVar39);
            if (iVar42 == 0) {
              return (undefined4 *)0x0;
            }
            puVar24 = *ppuVar53;
            puVar37 = ppuVar53[1];
          }
          piVar22 = piVar16 + 1;
          puVar38 = (uint *)((int)puVar24 + 1);
          puVar37 = (uint *)((int)puVar37 + -1);
          puVar56[*piVar16] = (ushort)(byte)*puVar24;
          puVar24 = puVar38;
          piVar16 = piVar22;
        } while (piVar22 != (int *)0x2ccfd2d0);
        uVar64 = *puVar39;
        if (1 < *(int *)(uVar64 + 0x68)) {
code_r0x0c2af95c:
          puVar57 = puVar56;
          while( true ) {
            *(uint *)(uVar64 + 0x18) = (uint)*puVar57;
            *(uint *)(uVar64 + 0x1c) = (uint)puVar57[1];
            *(uint *)(uVar64 + 0x20) = (uint)puVar57[2];
            *(uint *)(uVar64 + 0x24) = (uint)puVar57[3];
            *(uint *)(uVar64 + 0x28) = (uint)puVar57[4];
            *(uint *)(uVar64 + 0x2c) = (uint)puVar57[5];
            *(uint *)(uVar64 + 0x30) = (uint)puVar57[6];
            *(uint *)(uVar64 + 0x34) = (uint)puVar57[7];
            *(undefined4 *)(*puVar39 + 0x14) = 0x5d;
            (**(code **)(*puVar39 + 4))(puVar39,2);
            if (puVar57 + 8 == puVar56 + 0x40) break;
            uVar64 = *puVar39;
            puVar57 = puVar57 + 8;
          }
          if (iVar36 != 0) goto code_r0x0c2af902;
        }
        iVar30 = iVar30 + -0x41;
        puVar24 = puVar38;
      }
      else {
        do {
          if (puVar37 == (uint *)0x0) {
            iVar42 = (*(code *)ppuVar53[3])(puVar39);
            if (iVar42 == 0) {
              return (undefined4 *)0x0;
            }
            puVar38 = *ppuVar53;
            puVar37 = ppuVar53[1];
          }
          uVar64 = *puVar38;
          puVar37 = (uint *)((int)puVar37 + -1);
          puVar24 = (uint *)((int)puVar38 + 1);
          if (puVar37 == (uint *)0x0) {
            iVar42 = (*(code *)ppuVar53[3])(puVar39);
            if (iVar42 == 0) {
              return (undefined4 *)0x0;
            }
            puVar24 = *ppuVar53;
            puVar37 = ppuVar53[1];
          }
          piVar22 = piVar16 + 1;
          puVar38 = (uint *)((int)puVar24 + 1);
          puVar37 = (uint *)((int)puVar37 + -1);
          puVar56[*piVar16] = CONCAT11((byte)uVar64,(byte)*puVar24);
          piVar16 = piVar22;
        } while (piVar22 != (int *)0x2ccfd2d0);
        uVar64 = *puVar39;
        if (1 < *(int *)(uVar64 + 0x68)) goto code_r0x0c2af95c;
code_r0x0c2af902:
        iVar30 = iVar30 + -0x81;
        puVar24 = puVar38;
      }
    }
    if (iVar30 != 0) {
      *(undefined4 *)(*puVar39 + 0x14) = 0xb;
      (**(code **)*puVar39)(puVar39);
    }
    *ppuVar53 = puVar24;
    ppuVar53[1] = puVar37;
    goto code_r0x0c2af0f4;
  case 0xdc:
    iVar30 = FUN_0c2aeb8c(puVar39);
    break;
  case 0xdd:
    goto code_r0x0c2af20a;
  default:
    uVar19 = 0x44;
code_r0x0c2af1a2:
    *(undefined4 *)(*puVar39 + 0x14) = uVar19;
    *(uint *)(*puVar39 + 0x18) = puVar39[0x68];
    (**(code **)*puVar39)(puVar39);
    goto code_r0x0c2af0f4;
  case 0xe0:
  case 0xe1:
  case 0xe2:
  case 0xe3:
  case 0xe4:
  case 0xe5:
  case 0xe6:
  case 0xe7:
  case 0xe8:
  case 0xe9:
  case 0xea:
  case 0xeb:
  case 0xec:
  case 0xed:
  case 0xee:
  case 0xef:
    iVar30 = (**(code **)(puVar39[0x6e] + (uVar64 - 0xd8) * 4))(puVar39);
    break;
  case 0xfe:
    iVar30 = (**(code **)(puVar39[0x6e] + 0x1c))(puVar39);
  }
  if (iVar30 == 0) {
    return (undefined4 *)0x0;
  }
  goto code_r0x0c2af0f4;
code_r0x0c2af20a:
  puVar10 = (undefined4 *)puVar39[6];
  puVar51 = (undefined1 *)*puVar10;
  iVar30 = puVar10[1];
  if (iVar30 == 0) {
    iVar30 = (*(code *)puVar10[3])(puVar39);
    if (iVar30 == 0) {
      return (undefined4 *)0x0;
    }
    puVar51 = (undefined1 *)*puVar10;
    iVar30 = puVar10[1];
  }
  uVar1 = *puVar51;
  iVar30 = iVar30 + -1;
  if (iVar30 == 0) {
    iVar30 = (*(code *)puVar10[3])(puVar39);
    if (iVar30 == 0) {
      return (undefined4 *)0x0;
    }
    puVar51 = (undefined1 *)*puVar10;
    iVar30 = puVar10[1];
  }
  else {
    puVar51 = puVar51 + 1;
  }
  iVar30 = iVar30 + -1;
  if (CONCAT11(uVar1,*puVar51) != 4) {
    *(undefined4 *)(*puVar39 + 0x14) = 0xb;
    (**(code **)*puVar39)(puVar39);
  }
  if (iVar30 == 0) {
    iVar30 = (*(code *)puVar10[3])(puVar39);
    if (iVar30 == 0) {
      return (undefined4 *)0x0;
    }
    puVar51 = (undefined1 *)*puVar10;
    iVar30 = puVar10[1];
  }
  else {
    puVar51 = puVar51 + 1;
  }
  uVar1 = *puVar51;
  iVar30 = iVar30 + -1;
  if (iVar30 == 0) {
    iVar30 = (*(code *)puVar10[3])(puVar39);
    if (iVar30 == 0) {
      return (undefined4 *)0x0;
    }
    puVar51 = (undefined1 *)*puVar10;
    iVar30 = puVar10[1];
  }
  else {
    puVar51 = puVar51 + 1;
  }
  uVar3 = *puVar51;
  *(undefined4 *)(*puVar39 + 0x14) = 0x52;
  *(uint *)(*puVar39 + 0x18) = (uint)CONCAT11(uVar1,uVar3);
  (**(code **)(*puVar39 + 4))(puVar39,1);
  puVar39[0x45] = (uint)CONCAT11(uVar1,uVar3);
  *puVar10 = puVar51 + 1;
  puVar10[1] = iVar30 + -1;
  goto code_r0x0c2af0f4;
code_r0x0c2af6ae:
  *(undefined4 *)(*puVar39 + 0x14) = 0x66;
  (**(code **)(*puVar39 + 4))(puVar39,1);
  puVar38 = (uint *)puVar39[0x6e];
  if (puVar38[3] != 0) {
    *(undefined4 *)(*puVar39 + 0x14) = 0x3d;
    (**(code **)*puVar39)(puVar39);
    puVar38 = (uint *)puVar39[0x6e];
  }
  pcVar34 = (code *)0x0;
  uVar64 = 0x1010101;
  puVar39[0x41] = 0x5050505;
  puVar39[0x42] = 0x5050505;
  puVar39[0x43] = 0x5050505;
  puVar39[0x44] = 0x5050505;
  puVar45 = (uint *)0x101;
  pbVar21 = (byte *)0x10001;
  pcVar27 = (code *)0x1;
  puVar39[0x39] = 0;
  puVar39[0x3a] = 0;
  puVar39[0x3b] = 0;
  puVar39[0x3c] = 0;
  puVar39[0x3d] = 0x1010101;
  puVar39[0x3e] = 0x1010101;
  goto FUN_0c2af700;
code_r0x0c1ef35a:
  do {
    iVar42 = *piVar22;
    iVar36 = iVar36 + 1;
    if (iVar42 < 0x6c) {
      if (0x68 < iVar42) {
        iVar18 = 3;
        iVar23 = 0x82;
        iVar11 = 3;
        goto code_r0x0c1ef326;
      }
    }
    else if (iVar42 == 0xeb) {
      iVar18 = 1;
      iVar11 = 1;
      iVar23 = 0x80;
code_r0x0c1ef326:
      uVar64 = piVar22[2];
      iVar26 = *(int *)(piVar16[0x49] + piVar22[3] * 0x14 + 0xc) - uVar64;
      if ((iVar26 + 0x80 < 0 == SCARRY4(iVar26,0x80)) && (iVar26 <= iVar23)) {
        if (iVar42 == 0xeb) {
          iVar42 = 0xea;
        }
        else {
          iVar42 = iVar42 + 0x7f;
        }
        piVar22[1] = 1;
        *piVar22 = iVar42;
        *(char *)(iStack_130 + (uVar64 - 1)) = (char)iVar42;
      }
      else {
        if ((iVar26 != (short)iVar26) || (iVar42 != 0x6b)) goto code_r0x0c1ef350;
        iVar18 = 2;
        iVar11 = 2;
        *piVar22 = 0xeb;
        piVar22[1] = 2;
        *(undefined1 *)(iStack_130 + uVar64 + -1) = 0xeb;
      }
      iVar30 = piVar22[1] + uVar64;
      iVar30 = func_0x0c4c7d80(iVar30 + iStack_130,iVar30 + iVar18 + iStack_130,
                               (byte *)((int)puStack_12c + (-iVar30 - iVar18)));
      iStack_148 = iStack_148 + 1;
      iVar42 = piVar16[0x4b];
      puStack_12c = (uint *)((int)puStack_12c - iVar18);
      if (0 < iVar42) {
        iVar30 = 0;
      }
      iVar23 = piVar16[0x49];
      if (0 < iVar42) {
        do {
          while ((int)uVar64 < *(int *)(iVar23 + 0xc)) {
            *(int *)(iVar23 + 0xc) = *(int *)(iVar23 + 0xc) - iVar11;
            iVar42 = piVar16[0x4b];
            iVar30 = iVar30 + 1;
            iVar23 = iVar23 + 0x14;
            if (iVar42 <= iVar30) goto code_r0x0c1ef3e8;
          }
          iVar30 = iVar30 + 1;
          iVar23 = iVar23 + 0x14;
        } while (iVar30 < iVar42);
      }
code_r0x0c1ef3e8:
      iVar30 = piVar16[0x55];
      iVar42 = iVar36;
      piVar52 = piVar22 + 4;
      if (iVar36 < iVar30) {
        do {
          while ((int)uVar64 < piVar52[2]) {
            piVar52[2] = piVar52[2] - iVar11;
            iVar30 = piVar16[0x55];
            iVar42 = iVar42 + 1;
            piVar52 = piVar52 + 4;
            if (iVar30 <= iVar42) goto code_r0x0c1ef414;
          }
          iVar42 = iVar42 + 1;
          piVar52 = piVar52 + 4;
        } while (iVar42 < iVar30);
code_r0x0c1ef414:
        iVar42 = piVar16[0x58];
        if (iVar42 < 1) goto code_r0x0c1ef350;
      }
      else {
        iVar42 = piVar16[0x58];
        if (iVar42 < 1) break;
      }
      iVar30 = 0;
      do {
        while (uVar54 = *(uint *)(piVar16[0x56] + iVar30 * 8), uVar54 <= uVar64) {
          iVar30 = iVar30 + 1;
          if (iVar42 <= iVar30) goto code_r0x0c1ef444;
        }
        *(uint *)(piVar16[0x56] + iVar30 * 8) = uVar54 - iVar18;
        iVar42 = piVar16[0x58];
        iVar30 = iVar30 + 1;
      } while (iVar30 < iVar42);
code_r0x0c1ef444:
      iVar30 = piVar16[0x55];
    }
code_r0x0c1ef350:
    piVar22 = piVar22 + 4;
  } while (iVar36 < iVar30);
  piVar22 = (int *)piVar16[0x53];
  if ((iStack_148 != 0) && (0 < iVar30)) {
    iVar36 = 0;
    do {
      iVar42 = piVar22[1];
      iVar23 = piVar22[2];
      iVar18 = *(int *)(piVar16[0x49] + piVar22[3] * 0x14 + 0xc) - iVar23;
      if (iVar42 == 2) {
        *(short *)(iStack_130 + iVar23) = (short)iVar18;
        iVar30 = piVar16[0x55];
      }
      else if (iVar42 == 4) {
        *(int *)(iStack_130 + iVar23) = iVar18;
        iVar30 = piVar16[0x55];
      }
      else if (iVar42 == 1) {
        *(char *)(iStack_130 + iVar23) = (char)iVar18;
        iVar30 = piVar16[0x55];
      }
      iVar36 = iVar36 + 1;
      piVar22 = piVar22 + 4;
    } while (iVar36 < iVar30);
    piVar22 = (int *)piVar16[0x53];
  }
code_r0x0c1ef470:
  (**(code **)(*(int *)(pbVar50 + 0x10) + 4))(*(int *)(pbVar50 + 0x10) + 0x10,piVar22);
  piVar16[0x53] = 0;
  (**(code **)(*(int *)(pbVar50 + 0x10) + 4))(*(int *)(pbVar50 + 0x10) + 0x10,piVar16[0x49]);
  piVar16[0x49] = 0;
  uVar64 = *(byte *)((int)piVar16 + 0x6e) & 2;
  iVar30 = piVar16[0x56];
  if (((*(byte *)((int)piVar16 + 0x6e) & 2) == 0) && (iVar30 != 0)) {
    piVar22 = piVar16 + 0x5d;
    uVar54 = piVar16[0x5c];
    FUN_0c21a0f4(piVar22,*(undefined4 *)(*piVar16 + 0x10),&UNK_0c272f11);
    iVar36 = piVar16[0x58];
    if (iVar36 < 1) {
      iVar30 = piVar16[0x56];
    }
    else {
      iVar30 = piVar16[0x56];
      iVar42 = 0;
      do {
        puVar37 = (uint *)(iVar30 + iVar42 * 8);
        uVar15 = puVar37[1];
        if ((-1 < (int)uVar15) && (iVar18 = uVar15 - uVar54, iVar18 != 0)) {
          uVar13 = *puVar37;
          iVar23 = uVar13 - uVar64;
          if (-1 < iVar23) {
            uVar64 = uVar13;
            uVar54 = uVar15;
            if ((iVar18 + 1U < 5) && (iVar23 < 0x33)) {
              FUN_0c21a21c(piVar22,iVar18 + 2 + iVar23 * 5 & 0xff);
              iVar36 = piVar16[0x58];
              iVar30 = piVar16[0x56];
            }
            else {
              FUN_0c21a21c(piVar22,0);
              FUN_0c1b3df8(piVar22,iVar23);
              FUN_0c1b3df8(piVar22,iVar18 >> 0x1f ^ iVar18 * 2);
              iVar36 = piVar16[0x58];
              iVar30 = piVar16[0x56];
            }
          }
        }
        iVar42 = iVar42 + 1;
      } while (iVar42 < iVar36);
    }
  }
  (**(code **)(*(int *)(pbVar50 + 0x10) + 4))(*(int *)(pbVar50 + 0x10) + 0x10,iVar30);
  piVar16[0x56] = 0;
  FUN_0c21a344(piVar16 + 0x40);
  piVar16[0x40] = iStack_130;
  piVar16[0x41] = (int)puStack_12c;
  piVar16[0x42] = iStack_128;
  piVar16[0x43] = iStack_124;
  piVar16[0x44] = iStack_120;
  piVar16[0x45] = iStack_11c;
  piVar16[0x48] = 1;
  if (piVar16[0x43] == 0) {
    puVar37 = (uint *)piVar16[0x41];
    iVar30 = piVar16[0x40];
    puStack_118 = puVar37;
    pbVar21 = (byte *)(*(code *)**(undefined4 **)(pbVar50 + 0x10))
                                (*(undefined4 **)(pbVar50 + 0x10) + 4,(int)puVar37 << 1);
    if (pbVar21 == (byte *)0x0) {
      iVar30 = *(int *)(pbVar50 + 0x10);
      if (*(char *)(iVar30 + 0x88) == '\0') {
        *(undefined1 *)(iVar30 + 0x88) = 1;
        FUN_0c1cfd50(pbVar50,0x2cb4f760);
        *(undefined1 *)(iVar30 + 0x88) = 0;
        if (*(code **)(iVar30 + 0xdc) != (code *)0x0) {
          (**(code **)(iVar30 + 0xdc))(pbVar50);
        }
      }
    }
    else {
      pbStack_110 = pbVar21;
      if (0 < (int)puVar37) {
        func_0x0c4c8980(pbVar21,0xff,(int)puVar37 << 1);
      }
      ppuVar62 = &puStack_118;
      puStack_108 = (uint *)0x0;
      iStack_104 = 0;
      puStack_114 = (uint *)0x0;
      puStack_10c = (uint *)0x0;
      iVar36 = FUN_0c1d2ab8(pbVar50,ppuVar62,0,0,0);
      pbVar21 = pbStack_110;
      puVar37 = puStack_10c;
      if (iVar36 == 0) {
        puVar10 = (undefined4 *)0x2cce9038;
        ppuStack_14c = (uint **)puStack_118;
code_r0x0c1ef5be:
        do {
          puVar37 = puStack_10c;
          puVar24 = puStack_10c + (int)puStack_108;
          puVar38 = puStack_108;
code_r0x0c1ef5c6:
          if ((int)puVar38 < 1) {
            (**(code **)(*(int *)(pbVar50 + 0x10) + 4))(*(int *)(pbVar50 + 0x10) + 0x10,pbVar21);
            (**(code **)(*(int *)(pbVar50 + 0x10) + 4))(*(int *)(pbVar50 + 0x10) + 0x10,puVar37);
            puVar37 = puStack_114;
            if ((int)((uint)*(byte *)((int)piVar16 + 0x6e) << 0x1e) < 0) {
              iVar36 = piVar16[0x4e] * 8 + 0x40;
              if (piVar16[0x11] != 0) {
                iVar30 = 0x40;
                goto code_r0x0c1ef860;
              }
              iVar30 = 0x40;
              iVar42 = iVar36;
            }
            else {
              iVar30 = 0x58;
              iVar36 = piVar16[0x4e] * 8 + 0x58;
code_r0x0c1ef860:
              iVar42 = iVar36 + (piVar16[0x22] + piVar16[0x1f]) * 0x10;
            }
            iVar18 = iVar42 + piVar16[0x50] * 8;
            puVar10 = (undefined4 *)FUN_0c1d4020(pbVar50,piVar16[0x41] + iVar18);
            if (puVar10 == (undefined4 *)0x0) goto code_r0x0c1edfc2;
            iVar18 = (int)puVar10 + iVar18;
            puVar10[5] = iVar18;
            *puVar10 = 1;
            puVar10[6] = piVar16[0x41];
            func_0x0c4c8db0(iVar18,piVar16[0x40],piVar16[0x41]);
            (**(code **)(*(int *)(pbVar50 + 0x10) + 4))
                      (*(int *)(pbVar50 + 0x10) + 0x10,piVar16[0x40]);
            piVar16[0x40] = 0;
            puVar10[7] = piVar16[0x1c];
            iVar18 = piVar16[0x1f];
            iVar23 = piVar16[0x22];
            if (iVar18 + iVar23 < 1) goto code_r0x0c1ef972;
            if (((int)((uint)*(byte *)((int)piVar16 + 0x6e) << 0x1e) < 0) && (piVar16[0x11] == 0)) {
              if (iVar18 < 1) goto code_r0x0c1ef8fe;
              iVar36 = 0;
              goto code_r0x0c1ef8e6;
            }
            iVar36 = (int)puVar10 + iVar36;
            puVar10[8] = iVar36;
            iVar18 = piVar16[0x22] << 4;
            if (iVar18 != 0) {
              func_0x0c4c8db0(iVar36,piVar16[0x20],iVar18);
              iVar36 = puVar10[8];
              iVar18 = piVar16[0x22] << 4;
            }
            uVar64 = piVar16[0x1f];
            if ((uVar64 & 0xfffffff) == 0) goto code_r0x0c1ef94a;
            func_0x0c4c8db0(iVar36 + iVar18,piVar16[0x1d]);
            goto code_r0x0c1ef946;
          }
          puVar24 = puVar24 + -1;
          uVar64 = *puVar24;
          pcVar34 = (code *)(uint)*(byte *)(iVar30 + uVar64);
          puVar38 = (uint *)((int)puVar38 + -1);
          if (0xf2 < ((uint)(pcVar34 + -1) & 0xff)) {
            FUN_0c1cfd50(pbVar50,0x2cb3b838,pcVar34,uVar64);
            goto code_r0x0c1ef720;
          }
          pcVar27 = pcVar34;
          if ((code *)0xb1 < pcVar34) {
            pcVar27 = pcVar34 + 0xf;
          }
          puVar45 = (uint *)(*(byte *)((int)pcVar27 * 4 + 0x2cce9038) + uVar64);
          if ((int)ppuStack_14c < (int)puVar45) {
            FUN_0c1cfd50(pbVar50,0x2cb3b1e4,pcVar34,uVar64);
            goto code_r0x0c1ef720;
          }
          bVar29 = *(byte *)((int)pcVar27 * 4 + 0x2cce903b);
          ppuStack_154 = (uint **)(uint)*(byte *)((int)pcVar27 * 4 + 0x2cce9039);
          if ((bVar29 & 0xfd) == 0xd) {
            ppuVar53 = (uint **)((int)ppuStack_154 + (uint)*(ushort *)(iVar30 + uVar64 + 1));
          }
          else {
            ppuVar53 = ppuStack_154;
            if (bVar29 == 0xe) {
              ppuVar53 = (uint **)((int)ppuStack_154 + (int)(pcVar34 + -0xec));
            }
          }
          if ((int)(uint)*(ushort *)(pbVar21 + uVar64 * 2) < (int)ppuVar53) {
            FUN_0c1cfd50(pbVar50,0x2cb3b858,pcVar34,uVar64);
            goto code_r0x0c1ef720;
          }
          puVar39 = (uint *)((uint)*(ushort *)(pbVar21 + uVar64 * 2) +
                            ((uint)*(byte *)((int)pcVar27 * 4 + 0x2cce903a) - (int)ppuVar53));
          if (((int)puStack_114 < (int)puVar39) && (puStack_114 = puVar39, 0xfffe < (int)puVar39)) {
            FUN_0c1cfd50(pbVar50,0x2cb3b20c,pcVar34,uVar64);
            goto code_r0x0c1ef720;
          }
          if (pcVar34 < (code *)0x78) {
            if ((code *)0x68 < pcVar34) {
              pcVar27 = pcVar34 + -0x69;
              bVar67 = pcVar27 == (code *)0xe;
              switch(pcVar27) {
              case (code *)0x0:
              case (code *)0x1:
              case (code *)0x3:
                goto FUN_0c2af700;
              case (code *)0x2:
                goto FUN_0c2af7c0;
              case (code *)0x4:
                goto FUN_0c2af794;
              case (code *)0x5:
                goto code_r0x0c2af5c8;
              case (code *)0x6:
              case (code *)0x7:
              case (code *)0x8:
                goto FUN_0c2af762;
              case (code *)0x9:
              case (code *)0xb:
                return (undefined4 *)0x0;
              case (code *)0xa:
                goto FUN_0c2af766;
              case (code *)0xc:
              case (code *)0xd:
              case (code *)0xe:
                goto FUN_0c2af6a8;
              }
              goto code_r0x0c1ef762;
            }
            if ((0xd < ((uint)(pcVar34 + -0x23) & 0xff)) ||
               (-1 < (int)((0x3865U >> ((uint)(pcVar34 + -0x23) & 0xff)) << 0x1f)))
            goto code_r0x0c1ef762;
            goto code_r0x0c1ef5c6;
          }
          if (pcVar34 == (code *)0xea) {
            puStack_108 = puVar38;
            puVar45 = (uint *)((int)*(char *)(iVar30 + uVar64 + 1) + uVar64 + 1);
            goto code_r0x0c1ef6ca;
          }
          if (pcVar34 < (code *)0xeb) {
            if (((uint)(pcVar34 + 0x18) & 0xff) < 2) {
              puStack_108 = puVar38;
              iVar36 = FUN_0c1d2ab8(pbVar50,ppuVar62,(int)*(char *)(iVar30 + uVar64 + 1) + uVar64 + 1,pcVar34,
                          puVar39);
              pbVar21 = pbStack_110;
              puVar37 = puStack_10c;
              if (iVar36 != 0) goto code_r0x0c1ef720;
              ppuStack_14c = (uint **)puStack_118;
              goto code_r0x0c1ef6ca;
            }
          }
          else if (pcVar34 == (code *)0xeb) {
            puStack_108 = puVar38;
            puVar45 = (uint *)((int)*(short *)(iVar30 + uVar64 + 1) + uVar64 + 1);
            goto code_r0x0c1ef6ca;
          }
code_r0x0c1ef762:
          puStack_108 = puVar38;
code_r0x0c1ef6ca:
          puVar37 = puStack_10c;
          if (ppuStack_14c <= puVar45) {
            FUN_0c1cfd50(pbVar50,0x2cb3b1e4,pcVar34,puVar45);
            puVar37 = puStack_10c;
            goto code_r0x0c1ef720;
          }
          if (((int)puStack_114 < (int)puVar39) && (puStack_114 = puVar39, 0xfffe < (int)puVar39)) {
            FUN_0c1cfd50(pbVar50,0x2cb3b20c,pcVar34,puVar45);
            puVar37 = puStack_10c;
            goto code_r0x0c1ef720;
          }
          puVar24 = (uint *)(uint)*(ushort *)(pbVar21 + (int)puVar45 * 2);
          if (puVar24 == (uint *)0xffff) {
            *(short *)(pbVar21 + (int)puVar45 * 2) = (short)puVar39;
            puVar24 = (uint *)((int)puStack_108 + 1);
            puVar37 = puStack_108;
            if (iStack_104 < (int)puVar24) {
              iVar36 = FUN_0c1d05bc(pbVar50,&puStack_10c,4,&iStack_104,puVar24);
              pbVar21 = pbStack_110;
              puVar37 = puStack_10c;
              if (iVar36 != 0) goto code_r0x0c1ef720;
              ppuStack_14c = (uint **)puStack_118;
              puVar24 = (uint *)((int)puStack_108 + 1);
              puVar37 = puStack_108;
            }
            puStack_108 = puVar24;
            puStack_10c[(int)puVar37] = (uint)puVar45;
            goto code_r0x0c1ef5be;
          }
        } while (puVar39 == puVar24);
        FUN_0c1cfd50(pbVar50,0x2cb3b22c,puVar24,puVar39,puVar45);
      }
code_r0x0c1ef720:
      (**(code **)(*(int *)(pbVar50 + 0x10) + 4))(*(int *)(pbVar50 + 0x10) + 0x10,pbVar21);
      (**(code **)(*(int *)(pbVar50 + 0x10) + 4))(*(int *)(pbVar50 + 0x10) + 0x10,puVar37);
    }
  }
  else {
    FUN_0c1cfe3c(pbVar50);
  }
code_r0x0c1edfc2:
  FUN_0c1b8534(pbVar50,piVar16);
  return (undefined4 *)0x0;
code_r0x0c1ef8e6:
  do {
    while (*(int *)(piVar16[0x1d] + iVar36 * 0x10) < 0xd4) {
      iVar36 = iVar36 + 1;
      if (iVar18 <= iVar36) goto code_r0x0c1ef8fa;
    }
    iVar36 = iVar36 + 1;
    FUN_0c1b64b4(*(undefined4 *)(pbVar50 + 0x10));
    iVar18 = piVar16[0x1f];
  } while (iVar36 < iVar18);
code_r0x0c1ef8fa:
  iVar23 = piVar16[0x22];
code_r0x0c1ef8fe:
  if (0 < iVar23) {
    iVar36 = 0;
    do {
      while (*(int *)(piVar16[0x20] + iVar36 * 0x10) < 0xd4) {
        iVar36 = iVar36 + 1;
        if (iVar23 <= iVar36) goto code_r0x0c1ef91a;
      }
      iVar36 = iVar36 + 1;
      FUN_0c1b64b4(*(undefined4 *)(pbVar50 + 0x10));
      iVar23 = piVar16[0x22];
    } while (iVar36 < iVar23);
  }
code_r0x0c1ef91a:
  if (0 < piVar16[0x50]) {
    iVar36 = 0;
    do {
      while( true ) {
        iVar18 = iVar36 * 8;
        iVar23 = piVar16[0x52] + iVar36 * 8;
        if (0xd3 < *(int *)(iVar23 + 4)) break;
        *(undefined4 *)(iVar23 + 4) = 0;
        iVar36 = iVar36 + 1;
        if (piVar16[0x50] <= iVar36) goto code_r0x0c1ef946;
      }
      FUN_0c1b64b4(*(undefined4 *)(pbVar50 + 0x10));
      iVar36 = iVar36 + 1;
      *(undefined4 *)(piVar16[0x52] + iVar18 + 4) = 0;
    } while (iVar36 < piVar16[0x50]);
  }
code_r0x0c1ef946:
  uVar64 = piVar16[0x1f];
code_r0x0c1ef94a:
  *(short *)((int)puVar10 + 0x2a) = (short)uVar64;
  *(short *)(puVar10 + 10) = (short)piVar16[0x22];
  *(short *)(puVar10 + 0xb) = (short)piVar16[0x23];
  (**(code **)(*(int *)(pbVar50 + 0x10) + 4))(*(int *)(pbVar50 + 0x10) + 0x10,piVar16[0x20]);
  (**(code **)(*(int *)(pbVar50 + 0x10) + 4))(*(int *)(pbVar50 + 0x10) + 0x10,piVar16[0x1d]);
code_r0x0c1ef972:
  iVar36 = piVar16[0x4e];
  puVar10[0xe] = iVar36;
  if (iVar36 != 0) {
    puVar10[0xd] = (int)puVar10 + iVar30;
    func_0x0c4c8db0((int)puVar10 + iVar30,piVar16[0x4d],iVar36 << 3);
  }
  (**(code **)(*(int *)(pbVar50 + 0x10) + 4))(*(int *)(pbVar50 + 0x10) + 0x10,piVar16[0x4d]);
  piVar16[0x4d] = 0;
  *(short *)((int)puVar10 + 0x2e) = (short)puVar37;
  if ((int)((uint)*(byte *)((int)piVar16 + 0x6e) << 0x1e) < 0) {
    if (0xd3 < piVar16[0x5b]) {
      FUN_0c1b64b4(*(undefined4 *)(pbVar50 + 0x10));
    }
    FUN_0c21a344(piVar16 + 0x5d);
  }
  else {
    *(byte *)((int)puVar10 + 0x12) = *(byte *)((int)puVar10 + 0x12) | 4;
    puVar10[0x10] = piVar16[0x5b];
    puVar10[0x11] = piVar16[0x5c];
    iVar36 = piVar16[0x5e];
    iVar30 = (**(code **)(*(int *)(pbVar50 + 0x10) + 8))
                       (*(int *)(pbVar50 + 0x10) + 0x10,piVar16[0x5d],iVar36);
    if (iVar30 == 0) {
      if (iVar36 != 0) {
        FUN_0c1cfe3c(pbVar50);
      }
      puVar10[0x14] = 0;
      iVar30 = piVar16[0x5d];
    }
    puVar10[0x14] = iVar30;
    puVar10[0x13] = piVar16[0x5e];
    puVar10[0x15] = piVar16[99];
    puVar10[0x12] = piVar16[100];
  }
  if ((int *)piVar16[0x33] != piVar16 + 0x34) {
    (**(code **)(*(int *)(pbVar50 + 0x10) + 4))(*(int *)(pbVar50 + 0x10) + 0x10);
  }
  iVar30 = piVar16[0x50];
  puVar10[0xf] = iVar30;
  if (iVar30 != 0) {
    puVar10[9] = (int)puVar10 + iVar42;
    func_0x0c4c8db0((int)puVar10 + iVar42,piVar16[0x52],iVar30 << 3);
  }
  (**(code **)(*(int *)(pbVar50 + 0x10) + 4))(*(int *)(pbVar50 + 0x10) + 0x10,piVar16[0x52]);
  piVar16[0x52] = 0;
  bVar29 = *(byte *)((int)puVar10 + 0x11);
  bVar5 = (byte)piVar16[0xd] & 1;
  *(byte *)((int)puVar10 + 0x11) = bVar29 & 0xfe | bVar5;
  *(byte *)((int)puVar10 + 0x11) = bVar29 & 0xfc | bVar5 | (byte)((piVar16[0xe] & 1U) << 1);
  bVar29 = *(byte *)((int)puVar10 + 0x11);
  *(undefined1 *)(puVar10 + 4) = *(undefined1 *)((int)piVar16 + 0x6e);
  bVar5 = (byte)((piVar16[0x18] & 1U) << 2);
  *(byte *)((int)puVar10 + 0x11) = bVar29 & 0xfb | bVar5;
  *(byte *)((int)puVar10 + 0x11) =
       bVar29 & 0xcb | bVar5 | (byte)((*(byte *)(piVar16 + 0x1b) & 3) << 4);
  if (piVar16[0x2d] < 0) {
    uVar64 = piVar16[0x2e];
    if (uVar64 != 0) {
      uVar64 = 1;
    }
  }
  else {
    uVar64 = 1;
  }
  bVar29 = *(byte *)((int)puVar10 + 0x11);
  bVar6 = (byte)((uVar64 & 1) << 3);
  *(byte *)((int)puVar10 + 0x11) = bVar29 & 0xf7 | bVar6;
  bVar5 = *(byte *)((int)puVar10 + 0x12);
  bVar7 = (byte)((piVar16[0x14] & 1U) << 6);
  *(byte *)((int)puVar10 + 0x11) = bVar29 & 0xb7 | bVar6 | bVar7;
  *(byte *)((int)puVar10 + 0x11) = bVar29 & 0x37 | bVar6 | bVar7 | (byte)((piVar16[0x15] & 1U) << 7)
  ;
  bVar7 = (byte)piVar16[0x16] & 1;
  *(byte *)((int)puVar10 + 0x12) = bVar5 & 0xfe | bVar7;
  bVar29 = (byte)((piVar16[0x17] & 1U) << 1);
  *(byte *)((int)puVar10 + 0x12) = bVar5 & 0xfc | bVar7 | bVar29;
  *(byte *)((int)puVar10 + 0x12) = bVar5 & 0xf4 | bVar7 | bVar29 | (byte)((piVar16[0x1a] & 1U) << 3)
  ;
  *(int *)pbVar50 = *(int *)pbVar50 + 1;
  puVar10[0xc] = pbVar50;
  iVar30 = *(int *)(pbVar50 + 0x10);
  *(undefined1 *)(puVar10 + 1) = 1;
  piVar22 = (int *)(iVar30 + 0x50);
  iVar36 = *piVar22;
  *(undefined4 **)(iVar36 + 4) = puVar10 + 2;
  puVar10[2] = iVar36;
  puVar10[3] = piVar22;
  *(undefined4 **)(iVar30 + 0x50) = puVar10 + 2;
  if (piVar16[1] != 0) {
    iVar30 = piVar16[6];
    piVar22 = (int *)piVar16[7];
    *(int **)(iVar30 + 4) = piVar22;
    *piVar22 = iVar30;
    piVar16[6] = 0;
    piVar16[7] = 0;
  }
  (**(code **)(*(int *)(pbVar50 + 0x10) + 4))(*(int *)(pbVar50 + 0x10) + 0x10,piVar16);
  return puVar10;
}


