// FUN_0c24f150 @ 0xc24f150  (thumb)

int * FUN_0c24f150(int param_1,undefined4 *param_2)

{
  char cVar1;
  ushort uVar2;
  undefined4 *puVar3;
  undefined4 *******pppppppuVar4;
  int *piVar5;
  int *piVar6;
  uint *puVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  undefined4 ******ppppppuVar11;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  byte *pbVar12;
  undefined4 *puVar13;
  byte bVar14;
  int iVar15;
  undefined4 ******ppppppuVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  undefined4 *******pppppppuVar21;
  undefined4 *******pppppppuVar22;
  int iVar23;
  undefined4 *******pppppppuVar24;
  undefined2 uVar25;
  undefined4 *******pppppppuVar26;
  undefined4 *******pppppppuVar27;
  uint *puVar28;
  int iVar29;
  undefined *puVar30;
  ulonglong uVar31;
  undefined8 uVar32;
  undefined4 in_stack_00000310;
  uint uStack_128;
  undefined4 *puStack_124;
  uint uStack_120;
  uint uStack_11c;
  undefined4 *puStack_118;
  int iStack_114;
  undefined4 uStack_d4;
  undefined4 ******ppppppuStack_d0;
  undefined4 ******ppppppuStack_cc;
  undefined4 uStack_c8;
  byte *pbStack_c4;
  undefined4 ******ppppppuStack_c0;
  undefined4 ******ppppppuStack_bc;
  undefined4 *puStack_b8;
  undefined *puStack_b4;
  undefined4 ******ppppppuStack_b0;
  undefined4 *puStack_ac;
  int iStack_a8;
  int iStack_a4;
  undefined4 ******ppppppuStack_a0;
  int iStack_98;
  undefined4 ******ppppppuStack_94;
  undefined4 ******ppppppuStack_90;
  undefined4 ******ppppppuStack_8c;
  uint uStack_88;
  undefined4 ******ppppppuStack_84;
  undefined4 ******ppppppuStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  uint uStack_70;
  undefined4 ******ppppppuStack_6c;
  undefined4 ******ppppppuStack_68;
  undefined4 uStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  int iStack_48;
  undefined4 ******ppppppuStack_44;
  undefined4 ******ppppppuStack_40;
  uint uStack_3c;
  undefined4 ******ppppppuStack_34;
  
  iStack_78 = param_2[0x40];
  iStack_74 = param_2[0x41];
  iStack_7c = param_1;
  iStack_4c = iStack_78;
  iStack_48 = iStack_74;
  FUN_0c276d18(&uStack_64,*(undefined4 *)(param_1 + 0x10),0xc20f5f5);
  iVar15 = iStack_7c;
  iVar29 = param_2[0x3d];
  if (0 < iVar29) {
    iVar19 = 0;
    do {
      iVar23 = param_2[0x3f];
      iVar20 = iVar23 + iVar19 * 0x10;
      if (0 < (int)param_2[0x50]) {
        iVar9 = 0;
        pbVar12 = (byte *)param_2[0x52];
        do {
          if (*(int *)(pbVar12 + 4) == *(int *)(iVar20 + 0xc)) {
            if ((param_2[9] == 2) && ((int)((uint)*pbVar12 << 0x1c) < 0)) {
              FUN_0c276e3c(&uStack_64,0x30);
              ppppppuStack_68 = *(undefined4 *******)(iVar20 + 0xc);
              if (0xd3 < (int)ppppppuStack_68) {
                piVar5 = *(int **)(*(int *)(*(int *)(iVar15 + 0x10) + 0x38) +
                                  (int)ppppppuStack_68 * 4);
                *piVar5 = *piVar5 + 1;
              }
              FUN_0c276d7c(&uStack_64,&ppppppuStack_68,4);
              FUN_0c276e3c(&uStack_64,1);
              iVar29 = param_2[0x3d];
            }
            goto LAB_0c24f1ce;
          }
          if (*(int *)(pbVar12 + 4) - 0x54U < 2) goto LAB_0c24f1ce;
          iVar9 = iVar9 + 1;
          pbVar12 = pbVar12 + 8;
        } while (iVar9 != param_2[0x50]);
      }
      FUN_0c276e3c(&uStack_64,0x3f);
      ppppppuStack_68 = *(undefined4 *******)(iVar20 + 0xc);
      if (0xd3 < (int)ppppppuStack_68) {
        piVar5 = *(int **)(*(int *)(*(int *)(iVar15 + 0x10) + 0x38) + (int)ppppppuStack_68 * 4);
        *piVar5 = *piVar5 + 1;
      }
      FUN_0c276d7c(&uStack_64,&ppppppuStack_68,4);
      uVar10 = (((uint)*(byte *)(iVar20 + 4) << 0x1e) >> 0x1f) << 7;
      if (-1 < *(int *)(iVar23 + iVar19 * 0x10)) {
        uVar10 = uVar10 | 0x40;
      }
      FUN_0c276e3c(&uStack_64,uVar10);
      iVar29 = param_2[0x3d];
LAB_0c24f1ce:
      iVar19 = iVar19 + 1;
    } while (iVar19 < iVar29);
  }
  ppppppuStack_80 = (undefined4 ******)param_2[0x5c];
  if (0 < iStack_74) {
    pppppppuVar24 = (undefined4 *******)0x0;
    do {
      pppppppuVar22 = (undefined4 *******)(uint)*(byte *)(iStack_78 + (int)pppppppuVar24);
      pbVar12 = (byte *)(iStack_78 + (int)pppppppuVar24);
      pppppppuVar26 = (undefined4 *******)(uint)*(byte *)((int)pppppppuVar22 * 4 + 0x2cd89ff0);
      pppppppuVar21 = (undefined4 *******)((int)pppppppuVar26 + (int)pppppppuVar24);
      if ((undefined4 *******)0xc0 < pppppppuVar22) {
LAB_0c24f324:
        FUN_0c276d7c(&uStack_64,pbVar12,pppppppuVar26);
        pppppppuVar4 = (undefined4 *******)ppppppuStack_80;
        goto LAB_0c24f330;
      }
      pppppppuVar27 = pppppppuVar26;
      if (pppppppuVar22 < (undefined4 *******)0x4d) {
        if (pppppppuVar22 < (undefined4 *******)0x33) {
          if ((undefined4 *******)0x22 < pppppppuVar22) {
            if ((1 << ((int)pppppppuVar22 - 0x23U & 0xff) & 0x3065U) != 0) goto LAB_0c24f3e6;
            if (pppppppuVar22 == (undefined4 *******)0x32) {
              uVar2 = *(ushort *)(pbVar12 + 1);
              iVar15 = *(int *)(param_2[0x33] + (uint)uVar2 * 8 + 4);
              while (-1 < iVar15) {
                iVar29 = param_2[0x1d] + iVar15 * 0x10;
                iVar15 = *(int *)(iVar29 + 8);
                *(byte *)(iVar29 + 0xc) = *(byte *)(iVar29 + 0xc) | 4;
              }
              FUN_0c276e3c(&uStack_64,0x32);
              ppppppuStack_68 =
                   (undefined4 ******)
                   CONCAT22(ppppppuStack_68._2_2_,
                            (short)*(undefined4 *)(param_2[0x33] + (uint)uVar2 * 8 + 4) + 1);
              FUN_0c276d7c(&uStack_64,&ppppppuStack_68,2);
              pppppppuVar4 = (undefined4 *******)ppppppuStack_80;
            }
            else {
              if (pppppppuVar22 != (undefined4 *******)0x31) goto LAB_0c24f324;
              uVar2 = *(ushort *)(pbVar12 + 3);
              uVar25 = *(undefined2 *)(pbVar12 + 1);
              for (iVar15 = *(int *)(param_2[0x33] + (uint)uVar2 * 8 + 4); -1 < iVar15;
                  iVar15 = *(int *)(iVar15 + 8)) {
                iVar15 = param_2[0x1d] + iVar15 * 0x10;
                *(byte *)(iVar15 + 0xc) = *(byte *)(iVar15 + 0xc) | 4;
              }
              FUN_0c276e3c(&uStack_64,0x31);
              ppppppuStack_68._0_2_ = uVar25;
              FUN_0c276d7c(&uStack_64,&ppppppuStack_68,2);
              ppppppuStack_68 =
                   (undefined4 ******)
                   CONCAT22(ppppppuStack_68._2_2_,
                            (short)*(undefined4 *)(param_2[0x33] + (uint)uVar2 * 8 + 4) + 1);
              FUN_0c276d7c(&uStack_64,&ppppppuStack_68,2);
              pppppppuVar4 = (undefined4 *******)ppppppuStack_80;
            }
            goto LAB_0c24f330;
          }
          if (pppppppuVar22 == (undefined4 *******)0x11) {
            ppppppuStack_b0 = (undefined4 *******)0xffffffff;
            iVar15 = FUN_0c2103e0(&iStack_4c,pppppppuVar21,0x6a69,0xe);
            uVar10 = uStack_3c;
            pppppppuVar24 = (undefined4 *******)ppppppuStack_44;
            if (iVar15 != 0) {
              ppppppuStack_84 = ppppppuStack_34;
              if (((int)ppppppuStack_34 < 0) || ((int)param_2[0x4b] <= (int)ppppppuStack_34)) {
                FUN_0ca3dfe4(0x2cbe1774,0x7abb,0);
                goto code_r0x0c25000c;
              }
              ppppppuStack_90 = ppppppuStack_40;
              uStack_88 = uStack_3c;
              ppppppuStack_8c = pppppppuVar21;
              do {
                iVar15 = 0x14;
                pppppppuVar21 = (undefined4 *******)ppppppuStack_34;
                do {
                  for (iVar29 = *(int *)(param_2[0x49] + (int)pppppppuVar21 * 0x14 + 4);
                      (cVar1 = *(char *)(param_2[0x40] + iVar29), cVar1 == -0x4c || (cVar1 == -0x40)
                      ); iVar29 = iVar29 + 5) {
                  }
                  if (cVar1 != 'k') break;
                  iVar15 = iVar15 + -1;
                  pppppppuVar21 = *(undefined4 ********)(param_2[0x40] + iVar29 + 1);
                } while (iVar15 != 0);
                ppppppuStack_b0 = (undefined4 *******)0xe;
                puStack_ac = (undefined4 *)0xffffffff;
                iVar15 = FUN_0c2103e0(&iStack_4c,iVar29,0x11,uVar10);
                uVar17 = uStack_88;
                pppppppuVar21 = (undefined4 *******)ppppppuStack_8c;
              } while (iVar15 != 0);
              iVar15 = FUN_0c2103e0(&iStack_4c,iVar29,uStack_88,0xffffffff);
              ppppppuVar11 = ppppppuStack_34;
              if (iVar15 != 0) {
                param_2[0x54] = param_2[0x54] + 1;
                if ((int)ppppppuStack_84 < (int)param_2[0x4b]) {
                  iVar15 = *(int *)(param_2[0x49] + (int)ppppppuStack_84 * 0x14) + -1;
                  *(int *)(param_2[0x49] + (int)ppppppuStack_84 * 0x14) = iVar15;
                  if (-1 < iVar15) {
                    pppppppuVar21 = (undefined4 *******)ppppppuStack_34;
                    if (((int)ppppppuStack_34 < 0) || ((int)param_2[0x4b] <= (int)ppppppuStack_34))
                    goto LAB_0c250034;
                    iVar15 = *(int *)(param_2[0x49] + (int)ppppppuStack_34 * 0x14) + 1;
                    *(int *)(param_2[0x49] + (int)ppppppuStack_34 * 0x14) = iVar15;
                    if (-1 < iVar15) {
                      FUN_0c276e3c(&uStack_64,uVar17 & 0xff);
                      ppppppuStack_68 = ppppppuVar11;
                      FUN_0c276d7c(&uStack_64,&ppppppuStack_68,4);
                      ppppppuVar11 = ppppppuStack_90;
                      pppppppuVar21 = (undefined4 *******)ppppppuStack_80;
                      if ((undefined4 *******)ppppppuStack_90 != (undefined4 *******)0xffffffff) {
                        if (ppppppuStack_90 != ppppppuStack_80) {
                          param_2[0x57] = param_2[0x57] + 1;
                          FUN_0c276e3c(&uStack_64,0xc0);
                          ppppppuStack_68 = ppppppuVar11;
                          FUN_0c276d7c(&uStack_64,&ppppppuStack_68,4);
                        }
                        ppppppuStack_80 = ppppppuStack_90;
                        pppppppuVar21 = (undefined4 *******)ppppppuStack_80;
                      }
                      goto LAB_0c24f332;
                    }
                  }
LAB_0c250106:
                  FUN_0ca3dfe4(0x2cbe1774,0x5550,0);
                  goto code_r0x0c250112;
                }
LAB_0c250034:
                FUN_0ca3dfe4(0x2cbe1774,0x554d,0);
                goto LAB_0c250040;
              }
            }
          }
          else if (pppppppuVar22 == (undefined4 *******)0x16) {
            ppppppuStack_b0 = (undefined4 *******)0xffffffff;
            iVar15 = FUN_0c2103e0(&iStack_4c,pppppppuVar21,0x3d49,0xe);
            if (iVar15 != 0) {
              FUN_0c276e3c(&uStack_64,uStack_3c & 0xff);
              ppppppuVar11 = ppppppuStack_40;
              pppppppuVar24 = (undefined4 *******)ppppppuStack_44;
              pppppppuVar21 = (undefined4 *******)ppppppuStack_80;
              if (((undefined4 *******)ppppppuStack_40 != (undefined4 *******)0xffffffff) &&
                 (pppppppuVar21 = (undefined4 *******)ppppppuStack_40,
                 ppppppuStack_40 != ppppppuStack_80)) {
                param_2[0x57] = param_2[0x57] + 1;
                FUN_0c276e3c(&uStack_64,0xc0);
                ppppppuStack_68 = ppppppuVar11;
                FUN_0c276d7c(&uStack_64,&ppppppuStack_68,4);
                ppppppuStack_80 = ppppppuVar11;
                pppppppuVar21 = (undefined4 *******)ppppppuStack_80;
              }
              goto LAB_0c24f332;
            }
          }
        }
        goto LAB_0c24f324;
      }
      pppppppuVar4 = (undefined4 *******)ppppppuStack_80;
      switch(pppppppuVar22) {
      case (undefined4 *******)0x4d:
        if (*(int *)(pbVar12 + 1) != 0) {
          FUN_0c276d7c(&uStack_64,pbVar12,pppppppuVar26);
          pppppppuVar4 = (undefined4 *******)ppppppuStack_80;
        }
        break;
      default:
        goto LAB_0c24f324;
      case (undefined4 *******)0x69:
      case (undefined4 *******)0x6a:
      case (undefined4 *******)0x6c:
        param_2[0x54] = param_2[0x54] + 1;
        FUN_0c276d7c(&uStack_64,pbVar12,pppppppuVar26);
        pppppppuVar4 = (undefined4 *******)ppppppuStack_80;
        break;
      case (undefined4 *******)0x6b:
        param_2[0x54] = param_2[0x54] + 1;
      case (undefined4 *******)0x6e:
LAB_0c24f3e6:
        ppppppuStack_6c = (undefined4 *******)0xffffffff;
        FUN_0c276d7c(&uStack_64,pbVar12,pppppppuVar26);
        if ((int)pppppppuVar21 < iStack_74) {
          ppppppuStack_b0 = &ppppppuStack_6c;
          pppppppuVar21 =
               (undefined4 *******)FUN_0c211df0(param_2,iStack_78,iStack_74,pppppppuVar21);
        }
        else {
          ppppppuStack_6c = (undefined4 ******)((int)ppppppuStack_80 + 1);
        }
        ppppppuVar11 = ppppppuStack_6c;
        if (iStack_74 < (int)pppppppuVar21) goto LAB_0c24f40e;
        pppppppuVar4 = (undefined4 *******)ppppppuStack_80;
        if ((-1 < (int)ppppppuStack_6c) &&
           (pppppppuVar4 = (undefined4 *******)ppppppuStack_6c, ppppppuStack_6c != ppppppuStack_80))
        {
          param_2[0x57] = param_2[0x57] + 1;
          FUN_0c276e3c(&uStack_64,0xc0);
          ppppppuStack_68 = ppppppuVar11;
          FUN_0c276d7c(&uStack_64,&ppppppuStack_68,4);
          ppppppuStack_80 = ppppppuVar11;
          pppppppuVar4 = (undefined4 *******)ppppppuStack_80;
        }
        break;
      case (undefined4 *******)0x6d:
        param_2[0x54] = param_2[0x54] + 1;
        iVar15 = *(int *)(pbVar12 + 1);
        if ((iVar15 < 0) || ((int)param_2[0x4b] <= iVar15)) {
code_r0x0c24ff98:
          FUN_0ca3dfe4(0x2cbe1774,0x7a10,0);
code_r0x0c24ffa4:
          FUN_0c276e3c(&uStack_64,6);
code_r0x0c24ff2a:
          FUN_0c276e3c(&uStack_64,0x4c);
          ppppppuStack_68 = pppppppuVar21[3];
          if (0xd3 < (int)ppppppuStack_68) {
            piVar5 = *(int **)(*(int *)(*(int *)(iStack_7c + 0x10) + 0x38) +
                              (int)ppppppuStack_68 * 4);
            *piVar5 = *piVar5 + 1;
          }
          FUN_0c276d7c(&uStack_64,ppppppuStack_84,4);
          FUN_0c276e3c(&uStack_64,0xe);
          ppppppuVar11 = pppppppuVar21[3];
code_r0x0c24fd64:
          if ((0xd3 < (int)ppppppuVar11) &&
             (piVar5 = *(int **)(*(int *)(*(int *)(iStack_7c + 0x10) + 0x38) + (int)ppppppuVar11 * 4
                                ), iVar15 = *piVar5 + -1, *piVar5 = iVar15, iVar15 < 1)) {
            FUN_0c210220();
          }
          pppppppuVar24 = (undefined4 *******)((int)pppppppuVar24 + 1);
          iVar15 = iStack_98;
          pppppppuVar21 = (undefined4 *******)ppppppuStack_8c;
          pppppppuVar22 = (undefined4 *******)ppppppuStack_90;
          pppppppuVar27 = (undefined4 *******)ppppppuStack_94;
          if ((int)param_2[0x3d] <= (int)pppppppuVar24) goto code_r0x0c24fd7e;
code_r0x0c24fcb2:
          iVar29 = param_2[0x3f];
          iVar15 = param_2[0x50];
          pppppppuVar21 = (undefined4 *******)(iVar29 + (int)pppppppuVar24 * 0x10);
          bVar14 = *(byte *)(pppppppuVar21 + 1);
          uStack_88 = bVar14 & 1;
          iVar19 = (int)pppppppuVar24 * 0x10;
          if (iVar15 < 1) {
            iVar15 = 0;
          }
          else {
            iVar20 = 0;
            ppppppuVar11 = pppppppuVar21[3];
            do {
              ppppppuVar16 = *(undefined4 *******)(param_2[0x52] + 4 + iVar20 * 8);
              if (ppppppuVar16 == ppppppuVar11) {
                if (*(int *)(iVar29 + iVar19) < 0) goto code_r0x0c24fd64;
                iVar23 = 2;
                ppppppuStack_84 = &ppppppuStack_68;
                iVar15 = iVar20;
                goto code_r0x0c24fd0a;
              }
              if (ppppppuVar16 + -0x15 < (undefined4 ******)0x2) {
                FUN_0c276e3c(&uStack_64,0x5e);
                ppppppuStack_84 = &ppppppuStack_68;
                ppppppuStack_68 = (undefined4 ******)CONCAT22(ppppppuStack_68._2_2_,(short)iVar20);
                FUN_0c276d7c(&uStack_64,ppppppuStack_84,2);
                if (*(int *)(iVar29 + iVar19) < 0) goto code_r0x0c24ffa4;
                FUN_0c276e3c(&uStack_64,3);
                ppppppuStack_68 = *(undefined4 *******)(iVar29 + iVar19);
                FUN_0c276d7c(&uStack_64,ppppppuStack_84,4);
                if (pppppppuVar21[3] != (undefined4 ******)0x7e) goto code_r0x0c24ff2a;
                iVar23 = 1;
                goto code_r0x0c24ff06;
              }
              iVar20 = iVar20 + 1;
            } while (iVar15 != iVar20);
          }
          uVar10 = param_2[9];
          if (uVar10 != 0) {
            uVar10 = 1;
          }
          if (*(int *)(iVar29 + iVar19) < 0) {
            if ((bVar14 & 2) != 0) goto code_r0x0c24fe42;
          }
          else {
            if ((bVar14 & 2) == 0) {
              uStack_88 = uVar10;
              FUN_0c276e3c(&uStack_64,3);
              ppppppuStack_68 = *(undefined4 *******)(iVar29 + iVar19);
              ppppppuStack_84 = &ppppppuStack_68;
              FUN_0c276d7c(&uStack_64,ppppppuStack_84,4);
              FUN_0c276e3c(&uStack_64,0x40);
              ppppppuStack_68 = pppppppuVar21[3];
              if (0xd3 < (int)ppppppuStack_68) {
                piVar5 = *(int **)(*(int *)(*(int *)(iStack_7c + 0x10) + 0x38) +
                                  (int)ppppppuStack_68 * 4);
                *piVar5 = *piVar5 + 1;
              }
              FUN_0c276d7c(&uStack_64,ppppppuStack_84,4);
              FUN_0c276e3c(&uStack_64,uStack_88);
              ppppppuVar11 = pppppppuVar21[3];
              goto code_r0x0c24fd64;
            }
code_r0x0c24fe42:
            if ((bVar14 & 4) == 0) {
              uVar10 = uVar10 | 0x82;
            }
            else {
              uVar10 = uVar10 | 0x80;
            }
          }
          FUN_0c276e3c(&uStack_64,0x3e);
          ppppppuStack_68 = pppppppuVar21[3];
          if (0xd3 < (int)ppppppuStack_68) {
            piVar5 = *(int **)(*(int *)(*(int *)(iStack_7c + 0x10) + 0x38) +
                              (int)ppppppuStack_68 * 4);
            *piVar5 = *piVar5 + 1;
          }
          ppppppuStack_84 = &ppppppuStack_68;
          FUN_0c276d7c(&uStack_64,ppppppuStack_84,4);
          FUN_0c276e3c(&uStack_64,uVar10);
          if (*(int *)(iVar29 + iVar19) < 0) {
            if (uStack_88 != 0) {
              FUN_0c276e3c(&uStack_64,6);
              goto code_r0x0c24fd34;
            }
          }
          else {
            iVar23 = 0;
code_r0x0c24fd0a:
            uVar25 = (undefined2)iVar15;
            FUN_0c276e3c(&uStack_64,3);
            ppppppuStack_68 = *(undefined4 *******)(iVar29 + iVar19);
            FUN_0c276d7c(&uStack_64,ppppppuStack_84,4);
            iVar20 = iVar15;
            if (pppppppuVar21[3] == (undefined4 ******)0x7e) {
code_r0x0c24ff06:
              uVar25 = (undefined2)iVar20;
              FUN_0c276e3c(&uStack_64,0x4d);
              ppppppuStack_68 = (undefined4 *******)0x16;
              FUN_0c276d7c(&uStack_64,ppppppuStack_84,4);
              if (iVar23 == 2) goto code_r0x0c24ff66;
              if (iVar23 == 1) goto code_r0x0c24ff2a;
            }
            else if (iVar23 == 2) {
code_r0x0c24ff66:
              FUN_0c276e3c(&uStack_64,0x5f);
              ppppppuStack_68 = (undefined4 ******)CONCAT22(ppppppuStack_68._2_2_,uVar25);
              FUN_0c276d7c(&uStack_64,ppppppuStack_84,2);
              ppppppuVar11 = pppppppuVar21[3];
              goto code_r0x0c24fd64;
            }
code_r0x0c24fd34:
            FUN_0c276e3c(&uStack_64,0x39);
            ppppppuStack_68 = pppppppuVar21[3];
            if (0xd3 < (int)ppppppuStack_68) {
              piVar5 = *(int **)(*(int *)(*(int *)(iStack_7c + 0x10) + 0x38) +
                                (int)ppppppuStack_68 * 4);
              *piVar5 = *piVar5 + 1;
            }
            FUN_0c276d7c(&uStack_64,ppppppuStack_84,4);
          }
          ppppppuVar11 = pppppppuVar21[3];
          goto code_r0x0c24fd64;
        }
        iVar19 = param_2[0x49];
        iVar29 = FUN_0c2103e0(&iStack_4c,*(undefined4 *)(iVar19 + iVar15 * 0x14 + 4),0x6e,0xffffffff
                             );
        if (iVar29 == 0) goto LAB_0c24f324;
        *(int *)(iVar19 + iVar15 * 0x14) = *(int *)(iVar19 + iVar15 * 0x14) + -1;
        pppppppuVar4 = (undefined4 *******)ppppppuStack_80;
        break;
      case (undefined4 *******)0xb1:
      case (undefined4 *******)0xbf:
        break;
      case (undefined4 *******)0xb2:
        pppppppuVar22 = (undefined4 *******)(uint)*(ushort *)(pbVar12 + 1);
        if ((undefined4 *******)param_2[0x3c] == pppppppuVar22) {
          iVar15 = param_2[0x22];
          if (0 < iVar15) {
            iVar29 = 0;
            do {
              while (iVar19 = param_2[0x20] + iVar29 * 0x10, *(int *)(iVar19 + 0xc) << 1 < 0) {
                iVar29 = iVar29 + 1;
                if (iVar15 <= iVar29) goto code_r0x0c24fb9a;
              }
              FUN_0c276e3c(&uStack_64,3);
              ppppppuStack_68 = (undefined4 ******)((*(int *)(iVar19 + 0xc) << 1) >> 8);
              FUN_0c276d7c(&uStack_64,&ppppppuStack_68,4);
              FUN_0c276e3c(&uStack_64,0x5c);
              ppppppuStack_68 = (undefined4 ******)CONCAT22(ppppppuStack_68._2_2_,(short)iVar29);
              FUN_0c276d7c(&uStack_64,&ppppppuStack_68,2);
              iVar15 = param_2[0x22];
              iVar29 = iVar29 + 1;
            } while (iVar29 < iVar15);
          }
code_r0x0c24fb9a:
          iVar15 = param_2[0x1f];
          if (0 < iVar15) {
            iVar29 = 0;
            do {
              iVar19 = param_2[0x1d] + iVar29 * 0x10;
              if ((*(int *)(iVar19 + 4) == 0) && (-1 < *(int *)(iVar19 + 0xc) << 1)) {
                FUN_0c276e3c(&uStack_64,3);
                ppppppuStack_68 = (undefined4 ******)((*(int *)(iVar19 + 0xc) << 1) >> 8);
                FUN_0c276d7c(&uStack_64,&ppppppuStack_68,4);
                FUN_0c276e3c(&uStack_64,0x59);
                ppppppuStack_68 = (undefined4 ******)CONCAT22(ppppppuStack_68._2_2_,(short)iVar29);
                FUN_0c276d7c(&uStack_64,&ppppppuStack_68,2);
                iVar15 = param_2[0x1f];
              }
              iVar29 = iVar29 + 1;
            } while (iVar29 < iVar15);
          }
          if (param_2[0x65] == 0) {
            if (0 < (int)param_2[0x3d]) {
              iVar15 = -0x14;
              pppppppuVar27 = (undefined4 *******)0xffffffff;
              goto code_r0x0c24fca6;
            }
          }
          else {
            pppppppuVar27 = (undefined4 *******)param_2[0x4b];
            pppppppuVar24 = (undefined4 *******)((int)pppppppuVar27 + 1);
            if ((int)param_2[0x4a] < (int)pppppppuVar24) {
              ppppppuStack_b0 = pppppppuVar24;
              iVar15 = FUN_0c22cbf0(*param_2,param_2 + 0x49,0x14,param_2 + 0x4a);
              if (iVar15 != 0) {
code_r0x0c25000c:
                FUN_0c276e3c(&uStack_64,8);
                FUN_0c276e3c(&uStack_64,0x69);
                ppppppuStack_68 = (undefined4 *******)0xffffffff;
                FUN_0c276d7c(&uStack_64,&ppppppuStack_68,4);
                pppppppuVar27 = pppppppuVar26;
                goto LAB_0c250034;
              }
              pppppppuVar27 = (undefined4 *******)param_2[0x4b];
              pppppppuVar24 = (undefined4 *******)((int)pppppppuVar27 + 1);
            }
            param_2[0x4b] = pppppppuVar24;
            iVar15 = param_2[0x49];
            *(undefined4 *)(iVar15 + (int)pppppppuVar27 * 0x14) = 0;
            iVar15 = iVar15 + (int)pppppppuVar27 * 0x14;
            *(undefined4 *)(iVar15 + 4) = 0xffffffff;
            *(undefined4 *)(iVar15 + 8) = 0xffffffff;
            *(undefined4 *)(iVar15 + 0xc) = 0xffffffff;
            *(undefined4 *)(iVar15 + 0x10) = 0;
            FUN_0c276e3c(&uStack_64,8);
            FUN_0c276e3c(&uStack_64,0x69);
            ppppppuStack_68 = pppppppuVar27;
            FUN_0c276d7c(&uStack_64,&ppppppuStack_68,4);
            iVar15 = (int)pppppppuVar27 * 0x14;
            if (((int)pppppppuVar27 < 0) || ((int)param_2[0x4b] <= (int)pppppppuVar27))
            goto LAB_0c250034;
            iVar29 = *(int *)(param_2[0x49] + (int)pppppppuVar27 * 0x14) + 1;
            *(int *)(param_2[0x49] + (int)pppppppuVar27 * 0x14) = iVar29;
            if (iVar29 < 0) goto LAB_0c250106;
            param_2[0x54] = param_2[0x54] + 1;
            if (0 < (int)param_2[0x3d]) {
code_r0x0c24fca6:
              pppppppuVar24 = (undefined4 *******)0x0;
              iStack_98 = iVar15;
              ppppppuStack_94 = pppppppuVar27;
              ppppppuStack_90 = pppppppuVar22;
              ppppppuStack_8c = pppppppuVar21;
              goto code_r0x0c24fcb2;
            }
code_r0x0c24fd7e:
            if (param_2[0x65] != 0) {
              FUN_0c276e3c(&uStack_64,0x29);
              FUN_0c276e3c(&uStack_64,0xb4);
              ppppppuStack_68 = pppppppuVar27;
              FUN_0c276d7c(&uStack_64,&ppppppuStack_68,4);
              *(int *)(param_2[0x49] + iVar15 + 8) = iStack_60;
            }
          }
          (**(code **)(*(int *)(iStack_7c + 0x10) + 4))
                    (*(int *)(iStack_7c + 0x10) + 0x10,param_2[0x3f]);
          param_2[0x3d] = 0;
          param_2[0x3e] = 0;
          param_2[0x3f] = 0;
        }
        iVar15 = *(int *)(param_2[0x33] + (int)pppppppuVar22 * 8 + 4);
        while ((pppppppuVar4 = (undefined4 *******)ppppppuStack_80, -1 < iVar15 &&
               (iVar29 = param_2[0x1d] + iVar15 * 0x10,
               *(undefined4 ********)(iVar29 + 4) == pppppppuVar22))) {
          if (param_2[0x27] != iVar15) {
            bVar14 = *(byte *)(iVar29 + 0xc) & 0x78;
            if ((bVar14 == 8) || (bVar14 == 0x10)) {
              FUN_0c276e3c(&uStack_64,3);
              ppppppuStack_68 = (undefined4 ******)((*(int *)(iVar29 + 0xc) << 1) >> 8);
              FUN_0c276d7c(&uStack_64,&ppppppuStack_68,4);
              uVar8 = 0x59;
            }
            else {
              uVar8 = 0x61;
            }
            FUN_0c276e3c(&uStack_64,uVar8);
            ppppppuStack_68 = (undefined4 ******)CONCAT22(ppppppuStack_68._2_2_,(short)iVar15);
            FUN_0c276d7c(&uStack_64,&ppppppuStack_68,2);
          }
          iVar15 = *(int *)(iVar29 + 8);
        }
        break;
      case (undefined4 *******)0xb3:
        uVar2 = *(ushort *)(pbVar12 + 1);
        iVar15 = *(int *)(param_2[0x33] + (uint)uVar2 * 8 + 4);
        if (-1 < iVar15) {
          iVar29 = param_2[0x1d];
          do {
            while( true ) {
              iVar19 = iVar29 + iVar15 * 0x10;
              pppppppuVar4 = (undefined4 *******)ppppppuStack_80;
              if (*(uint *)(iVar19 + 4) != (uint)uVar2) goto LAB_0c24f330;
              if (-1 < (int)((uint)*(byte *)(iVar19 + 0xc) << 0x1d)) break;
              FUN_0c276e3c(&uStack_64,0x68);
              ppppppuStack_68 = (undefined4 ******)CONCAT22(ppppppuStack_68._2_2_,(short)iVar15);
              FUN_0c276d7c(&uStack_64,&ppppppuStack_68,2);
              iVar15 = *(int *)(iVar19 + 8);
              pppppppuVar4 = (undefined4 *******)ppppppuStack_80;
              if (iVar15 < 0) goto LAB_0c24f330;
              iVar29 = param_2[0x1d];
            }
            iVar15 = *(int *)(iVar19 + 8);
          } while (-1 < iVar15);
        }
        break;
      case (undefined4 *******)0xb4:
        iVar15 = *(int *)(pbVar12 + 1);
        if ((iVar15 < 0) || ((int)param_2[0x4b] <= iVar15)) {
          FUN_0ca3dfe4(0x2cbe1774,0x7a6a,0);
          goto code_r0x0c24ff98;
        }
        *(int *)(param_2[0x49] + iVar15 * 0x14 + 8) = iStack_60 + (int)pppppppuVar26;
        FUN_0c276d7c(&uStack_64,pbVar12,pppppppuVar26);
        pppppppuVar4 = (undefined4 *******)ppppppuStack_80;
        break;
      case (undefined4 *******)0xb5:
      case (undefined4 *******)0xb6:
      case (undefined4 *******)0xb7:
      case (undefined4 *******)0xb8:
      case (undefined4 *******)0xba:
      case (undefined4 *******)0xbb:
        iVar15 = *(int *)(pbVar12 + 1);
        puStack_ac = &uStack_64;
        iStack_a8 = 0;
        iStack_a4 = 0;
        ppppppuStack_b0 = pppppppuVar22;
        ppppppuStack_a0 = pppppppuVar21;
        pppppppuVar24 =
             (undefined4 *******)FUN_0c24e230(iStack_7c,param_2,iVar15,*(undefined2 *)(pbVar12 + 5))
        ;
        pppppppuVar21 = (undefined4 *******)ppppppuStack_80;
        if (0xd3 < iVar15) {
          FUN_0c212368(*(undefined4 *)(iStack_7c + 0x10),iVar15);
          pppppppuVar21 = (undefined4 *******)ppppppuStack_80;
        }
        goto LAB_0c24f332;
      case (undefined4 *******)0xb9:
        iVar15 = *(int *)(pbVar12 + 5);
        iStack_a4 = param_2[0x49];
        iVar29 = *(int *)(pbVar12 + 1);
        uVar25 = *(undefined2 *)(pbVar12 + 9);
        *(int *)(iStack_a4 + iVar15 * 0x14) = *(int *)(iStack_a4 + iVar15 * 0x14) + -1;
        iStack_a4 = iStack_a4 + iVar15 * 0x14;
        ppppppuStack_b0 = (undefined4 *******)0xb9;
        iStack_a8 = iStack_78;
        puStack_ac = &uStack_64;
        ppppppuStack_a0 = pppppppuVar21;
        pppppppuVar24 = (undefined4 *******)FUN_0c24e230(iStack_7c,param_2,iVar29,uVar25);
        pppppppuVar21 = (undefined4 *******)ppppppuStack_80;
        if (0xd3 < iVar29) {
          FUN_0c212368(*(undefined4 *)(iStack_7c + 0x10),iVar29);
          pppppppuVar21 = (undefined4 *******)ppppppuStack_80;
        }
        goto LAB_0c24f332;
      case (undefined4 *******)0xbc:
      case (undefined4 *******)0xbd:
      case (undefined4 *******)0xbe:
        pppppppuVar27 = *(undefined4 ********)(pbVar12 + 1);
        uVar2 = *(ushort *)(pbVar12 + 5);
        ppppppuStack_b0 = pppppppuVar27;
        puStack_ac = (undefined4 *)(uint)uVar2;
        pppppppuVar26 =
             (undefined4 *******)FUN_0c22f8c8(iStack_7c,&ppppppuStack_6c,&uStack_70,param_2);
        ppppppuStack_84 = pppppppuVar26;
        if ((int)pppppppuVar26 < 0) goto code_r0x0c250154;
        if (uStack_70 == 0) {
          FUN_0ca3dfe4(0x2cbe1774,0x76e4);
code_r0x0c24ffce:
          FUN_0c276e3c(&uStack_64,0x30);
          if (0xd3 < (int)pppppppuVar27) {
            FUN_0c21111c(*(undefined4 *)(iStack_7c + 0x10),pppppppuVar27);
          }
code_r0x0c24fab8:
          ppppppuStack_68 = pppppppuVar27;
          FUN_0c276d7c(&uStack_64,&ppppppuStack_68,4);
          FUN_0c276e3c(&uStack_64,0);
code_r0x0c24f9e8:
          pppppppuVar4 = (undefined4 *******)ppppppuStack_80;
          if (0xd3 < (int)pppppppuVar27) {
            FUN_0c212368(*(undefined4 *)(iStack_7c + 0x10),pppppppuVar27);
            pppppppuVar4 = (undefined4 *******)ppppppuStack_80;
          }
          break;
        }
        if (pppppppuVar22 != (undefined4 *******)0xbe) {
          uVar10 = uStack_70 - 5;
          switch(uStack_70 - 5) {
          case 0:
            if (pppppppuVar22 == (undefined4 *******)0xbd) {
              FUN_0c276e3c(&uStack_64,0x11);
            }
            if ((undefined4 *******)ppppppuStack_6c == (undefined4 *******)0x0) {
              FUN_0c276e3c(&uStack_64,0x58);
            }
            else {
              FUN_0c276e3c(&uStack_64,0x5e);
            }
            ppppppuStack_68 =
                 (undefined4 ******)CONCAT22(ppppppuStack_68._2_2_,(short)ppppppuStack_84);
            FUN_0c276d7c(&uStack_64,&ppppppuStack_68,2);
            FUN_0c276e3c(&uStack_64,0x44);
            break;
          case 1:
            if ((undefined4 *******)ppppppuStack_6c == (undefined4 *******)0x0) {
              FUN_0c276e3c(&uStack_64,0x58);
            }
            else {
              FUN_0c276e3c(&uStack_64,0x5e);
            }
            ppppppuStack_68 =
                 (undefined4 ******)CONCAT22(ppppppuStack_68._2_2_,(short)ppppppuStack_84);
            FUN_0c276d7c(&uStack_64,&ppppppuStack_68,2);
            FUN_0c276e3c(&uStack_64,0x2c);
            if (pppppppuVar22 != (undefined4 *******)0xbd) {
              FUN_0c276e3c(&uStack_64,0xf);
            }
            break;
          case 2:
          case 4:
            if (pppppppuVar22 == (undefined4 *******)0xbd) {
code_r0x0c250112:
              FUN_0c276e3c(&uStack_64,0x11);
            }
            if ((undefined4 *******)ppppppuStack_6c == (undefined4 *******)0x0) {
LAB_0c250040:
              FUN_0c276e3c(&uStack_64,0x58);
            }
            else {
              FUN_0c276e3c(&uStack_64,0x5e);
            }
            ppppppuStack_68 =
                 (undefined4 ******)CONCAT22(ppppppuStack_68._2_2_,(short)ppppppuStack_84);
            FUN_0c276d7c(&uStack_64,&ppppppuStack_68,2);
            FUN_0c276e3c(&uStack_64,0x2c);
            FUN_0c276e3c(&uStack_64,0x24);
            uVar25 = 0;
code_r0x0c24f9da:
            ppppppuStack_68 = (undefined4 ******)CONCAT22(ppppppuStack_68._2_2_,uVar25);
            FUN_0c276d7c(&uStack_64,&ppppppuStack_68,2);
            break;
          case 3:
            FUN_0c276e3c(&uStack_64,0x30);
            if (0xd3 < (int)pppppppuVar27) {
              piVar5 = *(int **)(*(int *)(*(int *)(iStack_7c + 0x10) + 0x38) +
                                (int)pppppppuVar27 * 4);
              *piVar5 = *piVar5 + 1;
            }
            goto code_r0x0c24fab8;
          default:
            goto code_r0x0c2501b4;
          }
          goto code_r0x0c24f9e8;
        }
        if ((int)uStack_70 < 8) {
          if (5 < (int)uStack_70) goto code_r0x0c24ffce;
          uVar10 = uStack_70;
          if (uStack_70 == 5) {
            if ((undefined4 *******)ppppppuStack_6c == (undefined4 *******)0x0) {
              FUN_0c276e3c(&uStack_64,0x58);
            }
            else {
              FUN_0c276e3c(&uStack_64,0x5e);
            }
            ppppppuStack_68 =
                 (undefined4 ******)CONCAT22(ppppppuStack_68._2_2_,(short)ppppppuStack_84);
            FUN_0c276d7c(&uStack_64,&ppppppuStack_68,2);
            FUN_0c276e3c(&uStack_64,0x45);
            goto code_r0x0c24f9e8;
          }
code_r0x0c2501b4:
          puVar30 = &UNK_0c2501b9;
          iVar15 = FUN_0ca47fd4();
          puVar3 = puStack_ac;
          ppppppuVar11 = ppppppuStack_b0;
          uStack_d4 = 0;
          piVar5 = (int *)*puStack_ac;
          ppppppuStack_d0 = pppppppuVar21;
          ppppppuStack_cc = pppppppuVar22;
          pbStack_c4 = pbVar12;
          ppppppuStack_c0 = pppppppuVar24;
          ppppppuStack_bc = pppppppuVar27;
          puStack_b8 = param_2;
          puStack_b4 = puVar30;
          if ((puStack_ac[1] == -1) && ((ushort)(*(short *)((int)piVar5 + 6) - 0x13U) < 2)) {
            puVar28 = (uint *)piVar5[8];
            if (puVar28 != (uint *)0x0) {
              puVar13 = (undefined4 *)0x0;
              uStack_120 = 0;
              uStack_11c = 0;
              uStack_c8 = in_stack_00000310;
              if ((int)ppppppuStack_b0 < 2) {
                uVar17 = (uint)(byte)puVar28[1];
                if (uVar17 != 0) {
code_r0x0c22687c:
                  ppppppuStack_bc = (undefined4 ******)0x2cbe23f8;
                  ppppppuStack_c0 = (undefined4 ******)puStack_b4;
                  pbStack_c4 = (byte *)uStack_c8;
                  ppppppuStack_cc = (undefined4 ******)&puStack_b8;
                  puStack_b8 = puVar13;
                  puStack_b4 = (undefined *)uVar17;
                  piVar5 = (int *)FUN_0c226198(iVar15,4,0x2cbe23f8);
                  return piVar5;
                }
                puStack_124 = (undefined4 *)*puVar28;
                uStack_128 = 0;
              }
              else {
                puVar13 = (undefined4 *)puStack_ac[2];
                iVar29 = FUN_0c22b9a4(iVar15,&uStack_120,puVar13,puStack_ac[3]);
                if (iVar29 != 0) {
                  return (int *)0x0;
                }
                uVar17 = (uint)(byte)puVar28[1];
                if (uVar17 != 0) goto code_r0x0c22687c;
                uVar18 = *puVar28;
                uVar17 = (int)uVar18 >> 0x1f;
                if (uVar17 <= uStack_11c && (uint)(uStack_120 <= uVar18) <= uVar17 - uStack_11c) {
                  ppppppuStack_bc = (undefined4 ******)0x2cbe2c28;
                  puStack_118 = (undefined4 *)((uVar17 - uStack_11c) - (uint)(uStack_120 > uVar18));
FUN_0c22b8a0:
                  ppppppuStack_c0 = (undefined4 ******)puStack_b4;
                  pbStack_c4 = (byte *)uStack_c8;
                  ppppppuStack_cc = (undefined4 ******)&puStack_b8;
                  puStack_b8 = puStack_118;
                  puStack_b4 = (undefined *)uVar18;
                  piVar5 = (int *)FUN_0c226198(iVar15,1,ppppppuStack_bc);
                  return piVar5;
                }
                puStack_124 = (undefined4 *)(uVar18 - uStack_120);
                uStack_128 = uStack_120;
                if (((undefined4 *******)ppppppuVar11 != (undefined4 *******)0x2) &&
                   (puVar3[5] != 3)) {
                  iVar29 = FUN_0c22b9a4(iVar15,&puStack_118,puVar3[4]);
                  if (iVar29 != 0) {
                    return (int *)0x0;
                  }
                  uVar18 = -(uint)(puStack_118 > puStack_124) - iStack_114;
                  if ((uint)(puStack_118 <= puStack_124) <= (uint)-iStack_114) {
                    ppppppuStack_bc = (undefined4 ******)0x2cbe2c3c;
                    goto FUN_0c22b8a0;
                  }
                  puStack_124 = puStack_118;
                }
              }
              uVar31 = FUN_0c23cc38(iVar15,0x1e,uVar10,pppppppuVar26,0x1e);
              iVar29 = (int)(uVar31 >> 0x20);
              piVar6 = (int *)uVar31;
              if (iVar29 != 6) {
                if ((char)puVar28[1] == '\0') {
                  uVar32 = (*(code *)**(undefined4 **)(iVar15 + 0x10))
                                     (*(undefined4 **)(iVar15 + 0x10) + 4,0x18);
                  uVar8 = (undefined4)((ulonglong)uVar32 >> 0x20);
                  puVar7 = (uint *)uVar32;
                  if (puVar7 != (uint *)0x0) {
                    puVar7[2] = (uint)piVar6;
                    *piVar5 = *piVar5 + 1;
                    puVar7[3] = (uint)piVar5;
                    puVar7[4] = uStack_128;
                    puVar7[5] = (uint)puStack_124;
                    uVar10 = puVar28[3];
                    *(uint **)(uVar10 + 4) = puVar7;
                    *puVar7 = uVar10;
                    puVar7[1] = (uint)(puVar28 + 3);
                    puVar28[3] = (uint)puVar7;
                    piVar6[8] = (int)puVar7;
                    return piVar6;
                  }
                  iVar19 = *(int *)(iVar15 + 0x10);
                  if (*(char *)(iVar19 + 0x88) == '\0') {
                    *(undefined1 *)(iVar19 + 0x88) = 1;
                    FUN_0c22c384(iVar15,0x2cbf6e20);
                    *(undefined1 *)(iVar19 + 0x88) = 0;
                    uVar8 = extraout_r1_00;
                    if (*(code **)(iVar19 + 0xdc) != (code *)0x0) {
                      (**(code **)(iVar19 + 0xdc))(iVar15);
                      uVar8 = extraout_r1_01;
                    }
                  }
                }
                else {
                  FUN_0c22687c(iVar15,0x2cbe23f8);
                  uVar8 = extraout_r1;
                }
                if ((0xfffffff4ffffffff < uVar31) &&
                   (iVar19 = *piVar6, *piVar6 = iVar19 + -1, iVar19 + -1 < 1)) {
                  FUN_0c2149a4(*(undefined4 *)(iVar15 + 0x10),uVar8,piVar6,iVar29);
                }
              }
            }
          }
          else {
            uVar8 = FUN_0c211018(*(int *)(iVar15 + 0x10),&puStack_118,
                                 *(undefined4 *)(*(int *)(*(int *)(iVar15 + 0x10) + 0x44) + 0x1cc));
            FUN_0c22687c(iVar15,0x2cbe2410,uVar8);
          }
          return (int *)0x0;
        }
        uVar10 = uStack_70 - 8;
        if (1 < uVar10) goto code_r0x0c2501b4;
        pppppppuVar22 = (undefined4 *******)FUN_0c23a208(iStack_7c,pppppppuVar27,0x2cbe2c20);
        if (pppppppuVar22 != (undefined4 *******)0x0) {
          ppppppuStack_b0 = pppppppuVar22;
          puStack_ac = (undefined4 *)(uint)uVar2;
          iVar15 = FUN_0c22f8c8(iStack_7c,&ppppppuStack_6c,&uStack_70,param_2);
          if (0xd3 < (int)pppppppuVar22) {
            FUN_0c212368(*(undefined4 *)(iStack_7c + 0x10),pppppppuVar22);
          }
          if (-1 < iVar15) {
            if (uStack_70 == 8) {
              if ((undefined4 *******)ppppppuStack_6c == (undefined4 *******)0x0) {
                FUN_0c276e3c(&uStack_64,0x58);
              }
              else {
                FUN_0c276e3c(&uStack_64,0x5e);
              }
              ppppppuStack_68 = (undefined4 ******)CONCAT22(ppppppuStack_68._2_2_,(short)iVar15);
              FUN_0c276d7c(&uStack_64,&ppppppuStack_68,2);
              FUN_0c276e3c(&uStack_64,0x1b);
              FUN_0c276e3c(&uStack_64,0x1e);
              FUN_0c276e3c(&uStack_64,0x2c);
              FUN_0c276e3c(&uStack_64,0x1d);
              FUN_0c276e3c(&uStack_64,0x24);
              uVar25 = 1;
              goto code_r0x0c24f9da;
            }
            FUN_0ca3dfe4(0x2cbe1774,0x7721,0);
            goto LAB_0c2501ac;
          }
        }
code_r0x0c250154:
        if ((int)pppppppuVar24 < iStack_74) {
          while( true ) {
            pppppppuVar24 =
                 (undefined4 *******)
                 ((int)pppppppuVar24 + (uint)*(byte *)((uint)*pbVar12 * 4 + 0x2cd89ff0));
            FUN_0c276d7c(&uStack_64);
            if (iStack_74 <= (int)pppppppuVar24) break;
            pbVar12 = (byte *)(iStack_78 + (int)pppppppuVar24);
          }
        }
        FUN_0c276f60(param_2 + 0x40);
        param_2[0x40] = uStack_64;
        param_2[0x41] = iStack_60;
        param_2[0x42] = uStack_5c;
        param_2[0x43] = uStack_58;
        param_2[0x44] = uStack_54;
        param_2[0x45] = uStack_50;
        goto LAB_0c250198;
      case (undefined4 *******)0xc0:
        ppppppuStack_80 = *(undefined4 *******)(pbVar12 + 1);
        param_2[0x57] = param_2[0x57] + 1;
        FUN_0c276d7c(&uStack_64,pbVar12,pppppppuVar26);
        pppppppuVar4 = (undefined4 *******)ppppppuStack_80;
      }
LAB_0c24f330:
      ppppppuStack_80 = pppppppuVar4;
      pppppppuVar24 = pppppppuVar21;
      pppppppuVar21 = (undefined4 *******)ppppppuStack_80;
LAB_0c24f332:
      ppppppuStack_80 = pppppppuVar21;
    } while ((int)pppppppuVar24 < iStack_74);
  }
LAB_0c24f40e:
  FUN_0c276f60(param_2 + 0x40);
  param_2[0x40] = uStack_64;
  param_2[0x41] = iStack_60;
  param_2[0x42] = uStack_5c;
  param_2[0x43] = uStack_58;
  param_2[0x44] = uStack_54;
  param_2[0x45] = uStack_50;
  piVar5 = (int *)param_2[0x43];
  if (piVar5 != (int *)0x0) {
LAB_0c2501ac:
    FUN_0c22c470(iStack_7c);
LAB_0c250198:
    piVar5 = (int *)0xffffffff;
  }
  return piVar5;
}


