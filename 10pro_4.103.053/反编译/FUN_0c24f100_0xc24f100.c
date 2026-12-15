// FUN_0c24f100 @ 0xc24f100  (thumb)

int * FUN_0c24f100(int param_1,int param_2,undefined4 param_3)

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
  undefined1 *puVar12;
  byte *pbVar13;
  undefined4 *puVar14;
  undefined1 uVar15;
  byte bVar16;
  int iVar17;
  undefined4 ******ppppppuVar18;
  uint uVar19;
  uint uVar20;
  int unaff_r4;
  int iVar21;
  int unaff_r5;
  int iVar22;
  undefined4 *******pppppppuVar23;
  int iVar24;
  undefined4 *******pppppppuVar25;
  int unaff_r7;
  int iVar26;
  undefined4 *******pppppppuVar27;
  undefined2 uVar28;
  undefined4 *******pppppppuVar29;
  undefined4 *******pppppppuVar30;
  uint *puVar31;
  undefined *puVar32;
  undefined8 uVar33;
  ulonglong uVar34;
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
  int iStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  
  while( true ) {
    FUN_0c276d7c(param_1,param_2,param_3);
    *(int *)(unaff_r7 + 0x10) = *(int *)(unaff_r7 + 0x10) + 1;
    param_1 = *(int *)(*(int *)(unaff_r7 + 8) + 4);
    iVar24 = param_1 + -5;
    puVar12 = (undefined1 *)(*(int *)(unaff_r7 + 0xc) + iVar24);
    if (*(char *)(*(int *)(unaff_r7 + 0xc) + iVar24) == -0x4c) break;
    FUN_0ca3dfe4(0x2cbe1774,0x7466,0);
    FUN_0c276e3c(param_1,0x38);
    if (0xd3 < unaff_r5) {
      FUN_0c21111c(*(undefined4 *)(*(int *)(unaff_r7 + 0x14) + 0x10));
    }
    param_3 = 4;
    param_2 = unaff_r7 + 0x1c;
    *(int *)(unaff_r7 + 0x1c) = unaff_r5;
  }
  cVar1 = *(char *)(*(int *)(unaff_r7 + 0xc) + param_1);
  if (unaff_r4 == 0) {
    if (cVar1 == '\x16') {
      iVar24 = param_1 + -4;
      *puVar12 = 0x11;
    }
    *(undefined1 *)(*(int *)(unaff_r7 + 0xc) + iVar24) = 0x39;
  }
  else {
    if (cVar1 != -0x4f) {
      if (cVar1 == '\x19') {
        uVar15 = 0x18;
      }
      else if (cVar1 == '\x1d') {
        uVar15 = 0x1b;
      }
      else {
        if (cVar1 != '\x16') {
          uVar33 = FUN_0ca47fd4();
          puVar14 = (undefined4 *)((ulonglong)uVar33 >> 0x20);
          iStack_7c = (int)uVar33;
          iStack_24 = iVar24 >> 0x1d;
          uStack_20 = 0x60;
          iStack_78 = puVar14[0x40];
          iStack_74 = puVar14[0x41];
          iStack_4c = iStack_78;
          iStack_48 = iStack_74;
          iStack_1c = iVar24;
          FUN_0c276d18(&uStack_64,*(undefined4 *)(iStack_7c + 0x10),0xc20f5f5);
          iVar24 = iStack_7c;
          iVar17 = puVar14[0x3d];
          if (0 < iVar17) {
            iVar21 = 0;
            do {
              iVar26 = puVar14[0x3f];
              iVar22 = iVar26 + iVar21 * 0x10;
              if (0 < (int)puVar14[0x50]) {
                iVar9 = 0;
                pbVar13 = (byte *)puVar14[0x52];
                do {
                  if (*(int *)(pbVar13 + 4) == *(int *)(iVar22 + 0xc)) {
                    if ((puVar14[9] == 2) && ((int)((uint)*pbVar13 << 0x1c) < 0)) {
                      FUN_0c276e3c(&uStack_64,0x30);
                      ppppppuStack_68 = *(undefined4 *******)(iVar22 + 0xc);
                      if (0xd3 < (int)ppppppuStack_68) {
                        piVar5 = *(int **)(*(int *)(*(int *)(iVar24 + 0x10) + 0x38) +
                                          (int)ppppppuStack_68 * 4);
                        *piVar5 = *piVar5 + 1;
                      }
                      FUN_0c276d7c(&uStack_64,&ppppppuStack_68,4);
                      FUN_0c276e3c(&uStack_64,1);
                      iVar17 = puVar14[0x3d];
                    }
                    goto LAB_0c24f1ce;
                  }
                  if (*(int *)(pbVar13 + 4) - 0x54U < 2) goto LAB_0c24f1ce;
                  iVar9 = iVar9 + 1;
                  pbVar13 = pbVar13 + 8;
                } while (iVar9 != puVar14[0x50]);
              }
              FUN_0c276e3c(&uStack_64,0x3f);
              ppppppuStack_68 = *(undefined4 *******)(iVar22 + 0xc);
              if (0xd3 < (int)ppppppuStack_68) {
                piVar5 = *(int **)(*(int *)(*(int *)(iVar24 + 0x10) + 0x38) +
                                  (int)ppppppuStack_68 * 4);
                *piVar5 = *piVar5 + 1;
              }
              FUN_0c276d7c(&uStack_64,&ppppppuStack_68,4);
              uVar10 = (((uint)*(byte *)(iVar22 + 4) << 0x1e) >> 0x1f) << 7;
              if (-1 < *(int *)(iVar26 + iVar21 * 0x10)) {
                uVar10 = uVar10 | 0x40;
              }
              FUN_0c276e3c(&uStack_64,uVar10);
              iVar17 = puVar14[0x3d];
LAB_0c24f1ce:
              iVar21 = iVar21 + 1;
            } while (iVar21 < iVar17);
          }
          ppppppuStack_80 = (undefined4 ******)puVar14[0x5c];
          if (0 < iStack_74) {
            pppppppuVar27 = (undefined4 *******)0x0;
            do {
              pppppppuVar25 = (undefined4 *******)(uint)*(byte *)(iStack_78 + (int)pppppppuVar27);
              pbVar13 = (byte *)(iStack_78 + (int)pppppppuVar27);
              pppppppuVar29 =
                   (undefined4 *******)(uint)*(byte *)((int)pppppppuVar25 * 4 + 0x2cd89ff0);
              pppppppuVar23 = (undefined4 *******)((int)pppppppuVar29 + (int)pppppppuVar27);
              if ((undefined4 *******)0xc0 < pppppppuVar25) {
LAB_0c24f324:
                FUN_0c276d7c(&uStack_64,pbVar13,pppppppuVar29);
                pppppppuVar4 = (undefined4 *******)ppppppuStack_80;
                goto LAB_0c24f330;
              }
              pppppppuVar30 = pppppppuVar29;
              if (pppppppuVar25 < (undefined4 *******)0x4d) {
                if (pppppppuVar25 < (undefined4 *******)0x33) {
                  if ((undefined4 *******)0x22 < pppppppuVar25) {
                    if ((1 << ((int)pppppppuVar25 - 0x23U & 0xff) & 0x3065U) != 0)
                    goto LAB_0c24f3e6;
                    if (pppppppuVar25 == (undefined4 *******)0x32) {
                      uVar2 = *(ushort *)(pbVar13 + 1);
                      iVar24 = *(int *)(puVar14[0x33] + (uint)uVar2 * 8 + 4);
                      while (-1 < iVar24) {
                        iVar17 = puVar14[0x1d] + iVar24 * 0x10;
                        iVar24 = *(int *)(iVar17 + 8);
                        *(byte *)(iVar17 + 0xc) = *(byte *)(iVar17 + 0xc) | 4;
                      }
                      FUN_0c276e3c(&uStack_64,0x32);
                      ppppppuStack_68 =
                           (undefined4 ******)
                           CONCAT22(ppppppuStack_68._2_2_,
                                    (short)*(undefined4 *)(puVar14[0x33] + (uint)uVar2 * 8 + 4) + 1)
                      ;
                      FUN_0c276d7c(&uStack_64,&ppppppuStack_68,2);
                      pppppppuVar4 = (undefined4 *******)ppppppuStack_80;
                    }
                    else {
                      if (pppppppuVar25 != (undefined4 *******)0x31) goto LAB_0c24f324;
                      uVar2 = *(ushort *)(pbVar13 + 3);
                      uVar28 = *(undefined2 *)(pbVar13 + 1);
                      for (iVar24 = *(int *)(puVar14[0x33] + (uint)uVar2 * 8 + 4); -1 < iVar24;
                          iVar24 = *(int *)(iVar24 + 8)) {
                        iVar24 = puVar14[0x1d] + iVar24 * 0x10;
                        *(byte *)(iVar24 + 0xc) = *(byte *)(iVar24 + 0xc) | 4;
                      }
                      FUN_0c276e3c(&uStack_64,0x31);
                      ppppppuStack_68._0_2_ = uVar28;
                      FUN_0c276d7c(&uStack_64,&ppppppuStack_68,2);
                      ppppppuStack_68 =
                           (undefined4 ******)
                           CONCAT22(ppppppuStack_68._2_2_,
                                    (short)*(undefined4 *)(puVar14[0x33] + (uint)uVar2 * 8 + 4) + 1)
                      ;
                      FUN_0c276d7c(&uStack_64,&ppppppuStack_68,2);
                      pppppppuVar4 = (undefined4 *******)ppppppuStack_80;
                    }
                    goto LAB_0c24f330;
                  }
                  if (pppppppuVar25 == (undefined4 *******)0x11) {
                    ppppppuStack_b0 = (undefined4 *******)0xffffffff;
                    iVar24 = FUN_0c2103e0(&iStack_4c,pppppppuVar23,0x6a69,0xe);
                    uVar10 = uStack_3c;
                    pppppppuVar27 = (undefined4 *******)ppppppuStack_44;
                    if (iVar24 != 0) {
                      ppppppuStack_84 = ppppppuStack_34;
                      if (((int)ppppppuStack_34 < 0) || ((int)puVar14[0x4b] <= (int)ppppppuStack_34)
                         ) {
                        FUN_0ca3dfe4(0x2cbe1774,0x7abb,0);
                        goto code_r0x0c25000c;
                      }
                      ppppppuStack_90 = ppppppuStack_40;
                      uStack_88 = uStack_3c;
                      ppppppuStack_8c = pppppppuVar23;
                      do {
                        iVar24 = 0x14;
                        pppppppuVar23 = (undefined4 *******)ppppppuStack_34;
                        do {
                          for (iVar17 = *(int *)(puVar14[0x49] + (int)pppppppuVar23 * 0x14 + 4);
                              (cVar1 = *(char *)(puVar14[0x40] + iVar17), cVar1 == -0x4c ||
                              (cVar1 == -0x40)); iVar17 = iVar17 + 5) {
                          }
                          if (cVar1 != 'k') break;
                          iVar24 = iVar24 + -1;
                          pppppppuVar23 = *(undefined4 ********)(puVar14[0x40] + iVar17 + 1);
                        } while (iVar24 != 0);
                        ppppppuStack_b0 = (undefined4 *******)0xe;
                        puStack_ac = (undefined4 *)0xffffffff;
                        iVar24 = FUN_0c2103e0(&iStack_4c,iVar17,0x11,uVar10);
                        uVar19 = uStack_88;
                        pppppppuVar23 = (undefined4 *******)ppppppuStack_8c;
                      } while (iVar24 != 0);
                      iVar24 = FUN_0c2103e0(&iStack_4c,iVar17,uStack_88,0xffffffff);
                      ppppppuVar11 = ppppppuStack_34;
                      if (iVar24 != 0) {
                        puVar14[0x54] = puVar14[0x54] + 1;
                        if ((int)ppppppuStack_84 < (int)puVar14[0x4b]) {
                          iVar24 = *(int *)(puVar14[0x49] + (int)ppppppuStack_84 * 0x14) + -1;
                          *(int *)(puVar14[0x49] + (int)ppppppuStack_84 * 0x14) = iVar24;
                          if (-1 < iVar24) {
                            pppppppuVar23 = (undefined4 *******)ppppppuStack_34;
                            if (((int)ppppppuStack_34 < 0) ||
                               ((int)puVar14[0x4b] <= (int)ppppppuStack_34)) goto LAB_0c250034;
                            iVar24 = *(int *)(puVar14[0x49] + (int)ppppppuStack_34 * 0x14) + 1;
                            *(int *)(puVar14[0x49] + (int)ppppppuStack_34 * 0x14) = iVar24;
                            if (-1 < iVar24) {
                              FUN_0c276e3c(&uStack_64,uVar19 & 0xff);
                              ppppppuStack_68 = ppppppuVar11;
                              FUN_0c276d7c(&uStack_64,&ppppppuStack_68,4);
                              ppppppuVar11 = ppppppuStack_90;
                              pppppppuVar23 = (undefined4 *******)ppppppuStack_80;
                              if ((undefined4 *******)ppppppuStack_90 !=
                                  (undefined4 *******)0xffffffff) {
                                if (ppppppuStack_90 != ppppppuStack_80) {
                                  puVar14[0x57] = puVar14[0x57] + 1;
                                  FUN_0c276e3c(&uStack_64,0xc0);
                                  ppppppuStack_68 = ppppppuVar11;
                                  FUN_0c276d7c(&uStack_64,&ppppppuStack_68,4);
                                }
                                ppppppuStack_80 = ppppppuStack_90;
                                pppppppuVar23 = (undefined4 *******)ppppppuStack_80;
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
                  else if (pppppppuVar25 == (undefined4 *******)0x16) {
                    ppppppuStack_b0 = (undefined4 *******)0xffffffff;
                    iVar24 = FUN_0c2103e0(&iStack_4c,pppppppuVar23,0x3d49,0xe);
                    if (iVar24 != 0) {
                      FUN_0c276e3c(&uStack_64,uStack_3c & 0xff);
                      ppppppuVar11 = ppppppuStack_40;
                      pppppppuVar27 = (undefined4 *******)ppppppuStack_44;
                      pppppppuVar23 = (undefined4 *******)ppppppuStack_80;
                      if (((undefined4 *******)ppppppuStack_40 != (undefined4 *******)0xffffffff) &&
                         (pppppppuVar23 = (undefined4 *******)ppppppuStack_40,
                         ppppppuStack_40 != ppppppuStack_80)) {
                        puVar14[0x57] = puVar14[0x57] + 1;
                        FUN_0c276e3c(&uStack_64,0xc0);
                        ppppppuStack_68 = ppppppuVar11;
                        FUN_0c276d7c(&uStack_64,&ppppppuStack_68,4);
                        ppppppuStack_80 = ppppppuVar11;
                        pppppppuVar23 = (undefined4 *******)ppppppuStack_80;
                      }
                      goto LAB_0c24f332;
                    }
                  }
                }
                goto LAB_0c24f324;
              }
              pppppppuVar4 = (undefined4 *******)ppppppuStack_80;
              switch(pppppppuVar25) {
              case (undefined4 *******)0x4d:
                if (*(int *)(pbVar13 + 1) != 0) {
                  FUN_0c276d7c(&uStack_64,pbVar13,pppppppuVar29);
                  pppppppuVar4 = (undefined4 *******)ppppppuStack_80;
                }
                break;
              default:
                goto LAB_0c24f324;
              case (undefined4 *******)0x69:
              case (undefined4 *******)0x6a:
              case (undefined4 *******)0x6c:
                puVar14[0x54] = puVar14[0x54] + 1;
                FUN_0c276d7c(&uStack_64,pbVar13,pppppppuVar29);
                pppppppuVar4 = (undefined4 *******)ppppppuStack_80;
                break;
              case (undefined4 *******)0x6b:
                puVar14[0x54] = puVar14[0x54] + 1;
              case (undefined4 *******)0x6e:
LAB_0c24f3e6:
                ppppppuStack_6c = (undefined4 *******)0xffffffff;
                FUN_0c276d7c(&uStack_64,pbVar13,pppppppuVar29);
                if ((int)pppppppuVar23 < iStack_74) {
                  ppppppuStack_b0 = &ppppppuStack_6c;
                  pppppppuVar23 =
                       (undefined4 *******)FUN_0c211df0(puVar14,iStack_78,iStack_74,pppppppuVar23);
                }
                else {
                  ppppppuStack_6c = (undefined4 ******)((int)ppppppuStack_80 + 1);
                }
                ppppppuVar11 = ppppppuStack_6c;
                if (iStack_74 < (int)pppppppuVar23) goto LAB_0c24f40e;
                pppppppuVar4 = (undefined4 *******)ppppppuStack_80;
                if ((-1 < (int)ppppppuStack_6c) &&
                   (pppppppuVar4 = (undefined4 *******)ppppppuStack_6c,
                   ppppppuStack_6c != ppppppuStack_80)) {
                  puVar14[0x57] = puVar14[0x57] + 1;
                  FUN_0c276e3c(&uStack_64,0xc0);
                  ppppppuStack_68 = ppppppuVar11;
                  FUN_0c276d7c(&uStack_64,&ppppppuStack_68,4);
                  ppppppuStack_80 = ppppppuVar11;
                  pppppppuVar4 = (undefined4 *******)ppppppuStack_80;
                }
                break;
              case (undefined4 *******)0x6d:
                puVar14[0x54] = puVar14[0x54] + 1;
                iVar24 = *(int *)(pbVar13 + 1);
                if ((iVar24 < 0) || ((int)puVar14[0x4b] <= iVar24)) {
code_r0x0c24ff98:
                  FUN_0ca3dfe4(0x2cbe1774,0x7a10,0);
code_r0x0c24ffa4:
                  FUN_0c276e3c(&uStack_64,6);
code_r0x0c24ff2a:
                  FUN_0c276e3c(&uStack_64,0x4c);
                  ppppppuStack_68 = pppppppuVar23[3];
                  if (0xd3 < (int)ppppppuStack_68) {
                    piVar5 = *(int **)(*(int *)(*(int *)(iStack_7c + 0x10) + 0x38) +
                                      (int)ppppppuStack_68 * 4);
                    *piVar5 = *piVar5 + 1;
                  }
                  FUN_0c276d7c(&uStack_64,ppppppuStack_84,4);
                  FUN_0c276e3c(&uStack_64,0xe);
                  ppppppuVar11 = pppppppuVar23[3];
code_r0x0c24fd64:
                  if ((0xd3 < (int)ppppppuVar11) &&
                     (piVar5 = *(int **)(*(int *)(*(int *)(iStack_7c + 0x10) + 0x38) +
                                        (int)ppppppuVar11 * 4), iVar24 = *piVar5 + -1,
                     *piVar5 = iVar24, iVar24 < 1)) {
                    FUN_0c210220();
                  }
                  pppppppuVar27 = (undefined4 *******)((int)pppppppuVar27 + 1);
                  iVar24 = iStack_98;
                  pppppppuVar23 = (undefined4 *******)ppppppuStack_8c;
                  pppppppuVar25 = (undefined4 *******)ppppppuStack_90;
                  pppppppuVar30 = (undefined4 *******)ppppppuStack_94;
                  if ((int)puVar14[0x3d] <= (int)pppppppuVar27) goto code_r0x0c24fd7e;
code_r0x0c24fcb2:
                  iVar17 = puVar14[0x3f];
                  iVar24 = puVar14[0x50];
                  pppppppuVar23 = (undefined4 *******)(iVar17 + (int)pppppppuVar27 * 0x10);
                  bVar16 = *(byte *)(pppppppuVar23 + 1);
                  uStack_88 = bVar16 & 1;
                  iVar21 = (int)pppppppuVar27 * 0x10;
                  if (iVar24 < 1) {
                    iVar24 = 0;
                  }
                  else {
                    iVar22 = 0;
                    ppppppuVar11 = pppppppuVar23[3];
                    do {
                      ppppppuVar18 = *(undefined4 *******)(puVar14[0x52] + 4 + iVar22 * 8);
                      if (ppppppuVar18 == ppppppuVar11) {
                        if (*(int *)(iVar17 + iVar21) < 0) goto code_r0x0c24fd64;
                        iVar26 = 2;
                        ppppppuStack_84 = &ppppppuStack_68;
                        iVar24 = iVar22;
                        goto code_r0x0c24fd0a;
                      }
                      if (ppppppuVar18 + -0x15 < (undefined4 ******)0x2) {
                        FUN_0c276e3c(&uStack_64,0x5e);
                        ppppppuStack_84 = &ppppppuStack_68;
                        ppppppuStack_68 =
                             (undefined4 ******)CONCAT22(ppppppuStack_68._2_2_,(short)iVar22);
                        FUN_0c276d7c(&uStack_64,ppppppuStack_84,2);
                        if (*(int *)(iVar17 + iVar21) < 0) goto code_r0x0c24ffa4;
                        FUN_0c276e3c(&uStack_64,3);
                        ppppppuStack_68 = *(undefined4 *******)(iVar17 + iVar21);
                        FUN_0c276d7c(&uStack_64,ppppppuStack_84,4);
                        if (pppppppuVar23[3] != (undefined4 ******)0x7e) goto code_r0x0c24ff2a;
                        iVar26 = 1;
                        goto code_r0x0c24ff06;
                      }
                      iVar22 = iVar22 + 1;
                    } while (iVar24 != iVar22);
                  }
                  uVar10 = puVar14[9];
                  if (uVar10 != 0) {
                    uVar10 = 1;
                  }
                  if (*(int *)(iVar17 + iVar21) < 0) {
                    if ((bVar16 & 2) != 0) goto code_r0x0c24fe42;
                  }
                  else {
                    if ((bVar16 & 2) == 0) {
                      uStack_88 = uVar10;
                      FUN_0c276e3c(&uStack_64,3);
                      ppppppuStack_68 = *(undefined4 *******)(iVar17 + iVar21);
                      ppppppuStack_84 = &ppppppuStack_68;
                      FUN_0c276d7c(&uStack_64,ppppppuStack_84,4);
                      FUN_0c276e3c(&uStack_64,0x40);
                      ppppppuStack_68 = pppppppuVar23[3];
                      if (0xd3 < (int)ppppppuStack_68) {
                        piVar5 = *(int **)(*(int *)(*(int *)(iStack_7c + 0x10) + 0x38) +
                                          (int)ppppppuStack_68 * 4);
                        *piVar5 = *piVar5 + 1;
                      }
                      FUN_0c276d7c(&uStack_64,ppppppuStack_84,4);
                      FUN_0c276e3c(&uStack_64,uStack_88);
                      ppppppuVar11 = pppppppuVar23[3];
                      goto code_r0x0c24fd64;
                    }
code_r0x0c24fe42:
                    if ((bVar16 & 4) == 0) {
                      uVar10 = uVar10 | 0x82;
                    }
                    else {
                      uVar10 = uVar10 | 0x80;
                    }
                  }
                  FUN_0c276e3c(&uStack_64,0x3e);
                  ppppppuStack_68 = pppppppuVar23[3];
                  if (0xd3 < (int)ppppppuStack_68) {
                    piVar5 = *(int **)(*(int *)(*(int *)(iStack_7c + 0x10) + 0x38) +
                                      (int)ppppppuStack_68 * 4);
                    *piVar5 = *piVar5 + 1;
                  }
                  ppppppuStack_84 = &ppppppuStack_68;
                  FUN_0c276d7c(&uStack_64,ppppppuStack_84,4);
                  FUN_0c276e3c(&uStack_64,uVar10);
                  if (*(int *)(iVar17 + iVar21) < 0) {
                    if (uStack_88 != 0) {
                      FUN_0c276e3c(&uStack_64,6);
                      goto code_r0x0c24fd34;
                    }
                  }
                  else {
                    iVar26 = 0;
code_r0x0c24fd0a:
                    uVar28 = (undefined2)iVar24;
                    FUN_0c276e3c(&uStack_64,3);
                    ppppppuStack_68 = *(undefined4 *******)(iVar17 + iVar21);
                    FUN_0c276d7c(&uStack_64,ppppppuStack_84,4);
                    iVar22 = iVar24;
                    if (pppppppuVar23[3] == (undefined4 ******)0x7e) {
code_r0x0c24ff06:
                      uVar28 = (undefined2)iVar22;
                      FUN_0c276e3c(&uStack_64,0x4d);
                      ppppppuStack_68 = (undefined4 *******)0x16;
                      FUN_0c276d7c(&uStack_64,ppppppuStack_84,4);
                      if (iVar26 == 2) goto code_r0x0c24ff66;
                      if (iVar26 == 1) goto code_r0x0c24ff2a;
                    }
                    else if (iVar26 == 2) {
code_r0x0c24ff66:
                      FUN_0c276e3c(&uStack_64,0x5f);
                      ppppppuStack_68 = (undefined4 ******)CONCAT22(ppppppuStack_68._2_2_,uVar28);
                      FUN_0c276d7c(&uStack_64,ppppppuStack_84,2);
                      ppppppuVar11 = pppppppuVar23[3];
                      goto code_r0x0c24fd64;
                    }
code_r0x0c24fd34:
                    FUN_0c276e3c(&uStack_64,0x39);
                    ppppppuStack_68 = pppppppuVar23[3];
                    if (0xd3 < (int)ppppppuStack_68) {
                      piVar5 = *(int **)(*(int *)(*(int *)(iStack_7c + 0x10) + 0x38) +
                                        (int)ppppppuStack_68 * 4);
                      *piVar5 = *piVar5 + 1;
                    }
                    FUN_0c276d7c(&uStack_64,ppppppuStack_84,4);
                  }
                  ppppppuVar11 = pppppppuVar23[3];
                  goto code_r0x0c24fd64;
                }
                iVar21 = puVar14[0x49];
                iVar17 = FUN_0c2103e0(&iStack_4c,*(undefined4 *)(iVar21 + iVar24 * 0x14 + 4),0x6e,
                                      0xffffffff);
                if (iVar17 == 0) goto LAB_0c24f324;
                *(int *)(iVar21 + iVar24 * 0x14) = *(int *)(iVar21 + iVar24 * 0x14) + -1;
                pppppppuVar4 = (undefined4 *******)ppppppuStack_80;
                break;
              case (undefined4 *******)0xb1:
              case (undefined4 *******)0xbf:
                break;
              case (undefined4 *******)0xb2:
                pppppppuVar25 = (undefined4 *******)(uint)*(ushort *)(pbVar13 + 1);
                if ((undefined4 *******)puVar14[0x3c] == pppppppuVar25) {
                  iVar24 = puVar14[0x22];
                  if (0 < iVar24) {
                    iVar17 = 0;
                    do {
                      while (iVar21 = puVar14[0x20] + iVar17 * 0x10, *(int *)(iVar21 + 0xc) << 1 < 0
                            ) {
                        iVar17 = iVar17 + 1;
                        if (iVar24 <= iVar17) goto code_r0x0c24fb9a;
                      }
                      FUN_0c276e3c(&uStack_64,3);
                      ppppppuStack_68 = (undefined4 ******)((*(int *)(iVar21 + 0xc) << 1) >> 8);
                      FUN_0c276d7c(&uStack_64,&ppppppuStack_68,4);
                      FUN_0c276e3c(&uStack_64,0x5c);
                      ppppppuStack_68 =
                           (undefined4 ******)CONCAT22(ppppppuStack_68._2_2_,(short)iVar17);
                      FUN_0c276d7c(&uStack_64,&ppppppuStack_68,2);
                      iVar24 = puVar14[0x22];
                      iVar17 = iVar17 + 1;
                    } while (iVar17 < iVar24);
                  }
code_r0x0c24fb9a:
                  iVar24 = puVar14[0x1f];
                  if (0 < iVar24) {
                    iVar17 = 0;
                    do {
                      iVar21 = puVar14[0x1d] + iVar17 * 0x10;
                      if ((*(int *)(iVar21 + 4) == 0) && (-1 < *(int *)(iVar21 + 0xc) << 1)) {
                        FUN_0c276e3c(&uStack_64,3);
                        ppppppuStack_68 = (undefined4 ******)((*(int *)(iVar21 + 0xc) << 1) >> 8);
                        FUN_0c276d7c(&uStack_64,&ppppppuStack_68,4);
                        FUN_0c276e3c(&uStack_64,0x59);
                        ppppppuStack_68 =
                             (undefined4 ******)CONCAT22(ppppppuStack_68._2_2_,(short)iVar17);
                        FUN_0c276d7c(&uStack_64,&ppppppuStack_68,2);
                        iVar24 = puVar14[0x1f];
                      }
                      iVar17 = iVar17 + 1;
                    } while (iVar17 < iVar24);
                  }
                  if (puVar14[0x65] == 0) {
                    if (0 < (int)puVar14[0x3d]) {
                      iVar24 = -0x14;
                      pppppppuVar30 = (undefined4 *******)0xffffffff;
                      goto code_r0x0c24fca6;
                    }
                  }
                  else {
                    pppppppuVar30 = (undefined4 *******)puVar14[0x4b];
                    pppppppuVar27 = (undefined4 *******)((int)pppppppuVar30 + 1);
                    if ((int)puVar14[0x4a] < (int)pppppppuVar27) {
                      ppppppuStack_b0 = pppppppuVar27;
                      iVar24 = FUN_0c22cbf0(*puVar14,puVar14 + 0x49,0x14,puVar14 + 0x4a);
                      if (iVar24 != 0) {
code_r0x0c25000c:
                        FUN_0c276e3c(&uStack_64,8);
                        FUN_0c276e3c(&uStack_64,0x69);
                        ppppppuStack_68 = (undefined4 *******)0xffffffff;
                        FUN_0c276d7c(&uStack_64,&ppppppuStack_68,4);
                        pppppppuVar30 = pppppppuVar29;
                        goto LAB_0c250034;
                      }
                      pppppppuVar30 = (undefined4 *******)puVar14[0x4b];
                      pppppppuVar27 = (undefined4 *******)((int)pppppppuVar30 + 1);
                    }
                    puVar14[0x4b] = pppppppuVar27;
                    iVar24 = puVar14[0x49];
                    *(undefined4 *)(iVar24 + (int)pppppppuVar30 * 0x14) = 0;
                    iVar24 = iVar24 + (int)pppppppuVar30 * 0x14;
                    *(undefined4 *)(iVar24 + 4) = 0xffffffff;
                    *(undefined4 *)(iVar24 + 8) = 0xffffffff;
                    *(undefined4 *)(iVar24 + 0xc) = 0xffffffff;
                    *(undefined4 *)(iVar24 + 0x10) = 0;
                    FUN_0c276e3c(&uStack_64,8);
                    FUN_0c276e3c(&uStack_64,0x69);
                    ppppppuStack_68 = pppppppuVar30;
                    FUN_0c276d7c(&uStack_64,&ppppppuStack_68,4);
                    iVar24 = (int)pppppppuVar30 * 0x14;
                    if (((int)pppppppuVar30 < 0) || ((int)puVar14[0x4b] <= (int)pppppppuVar30))
                    goto LAB_0c250034;
                    iVar17 = *(int *)(puVar14[0x49] + (int)pppppppuVar30 * 0x14) + 1;
                    *(int *)(puVar14[0x49] + (int)pppppppuVar30 * 0x14) = iVar17;
                    if (iVar17 < 0) goto LAB_0c250106;
                    puVar14[0x54] = puVar14[0x54] + 1;
                    if (0 < (int)puVar14[0x3d]) {
code_r0x0c24fca6:
                      pppppppuVar27 = (undefined4 *******)0x0;
                      iStack_98 = iVar24;
                      ppppppuStack_94 = pppppppuVar30;
                      ppppppuStack_90 = pppppppuVar25;
                      ppppppuStack_8c = pppppppuVar23;
                      goto code_r0x0c24fcb2;
                    }
code_r0x0c24fd7e:
                    if (puVar14[0x65] != 0) {
                      FUN_0c276e3c(&uStack_64,0x29);
                      FUN_0c276e3c(&uStack_64,0xb4);
                      ppppppuStack_68 = pppppppuVar30;
                      FUN_0c276d7c(&uStack_64,&ppppppuStack_68,4);
                      *(int *)(puVar14[0x49] + iVar24 + 8) = iStack_60;
                    }
                  }
                  (**(code **)(*(int *)(iStack_7c + 0x10) + 4))
                            (*(int *)(iStack_7c + 0x10) + 0x10,puVar14[0x3f]);
                  puVar14[0x3d] = 0;
                  puVar14[0x3e] = 0;
                  puVar14[0x3f] = 0;
                }
                iVar24 = *(int *)(puVar14[0x33] + (int)pppppppuVar25 * 8 + 4);
                while ((pppppppuVar4 = (undefined4 *******)ppppppuStack_80, -1 < iVar24 &&
                       (iVar17 = puVar14[0x1d] + iVar24 * 0x10,
                       *(undefined4 ********)(iVar17 + 4) == pppppppuVar25))) {
                  if (puVar14[0x27] != iVar24) {
                    bVar16 = *(byte *)(iVar17 + 0xc) & 0x78;
                    if ((bVar16 == 8) || (bVar16 == 0x10)) {
                      FUN_0c276e3c(&uStack_64,3);
                      ppppppuStack_68 = (undefined4 ******)((*(int *)(iVar17 + 0xc) << 1) >> 8);
                      FUN_0c276d7c(&uStack_64,&ppppppuStack_68,4);
                      uVar8 = 0x59;
                    }
                    else {
                      uVar8 = 0x61;
                    }
                    FUN_0c276e3c(&uStack_64,uVar8);
                    ppppppuStack_68 =
                         (undefined4 ******)CONCAT22(ppppppuStack_68._2_2_,(short)iVar24);
                    FUN_0c276d7c(&uStack_64,&ppppppuStack_68,2);
                  }
                  iVar24 = *(int *)(iVar17 + 8);
                }
                break;
              case (undefined4 *******)0xb3:
                uVar2 = *(ushort *)(pbVar13 + 1);
                iVar24 = *(int *)(puVar14[0x33] + (uint)uVar2 * 8 + 4);
                if (-1 < iVar24) {
                  iVar17 = puVar14[0x1d];
                  do {
                    while( true ) {
                      iVar21 = iVar17 + iVar24 * 0x10;
                      pppppppuVar4 = (undefined4 *******)ppppppuStack_80;
                      if (*(uint *)(iVar21 + 4) != (uint)uVar2) goto LAB_0c24f330;
                      if (-1 < (int)((uint)*(byte *)(iVar21 + 0xc) << 0x1d)) break;
                      FUN_0c276e3c(&uStack_64,0x68);
                      ppppppuStack_68 =
                           (undefined4 ******)CONCAT22(ppppppuStack_68._2_2_,(short)iVar24);
                      FUN_0c276d7c(&uStack_64,&ppppppuStack_68,2);
                      iVar24 = *(int *)(iVar21 + 8);
                      pppppppuVar4 = (undefined4 *******)ppppppuStack_80;
                      if (iVar24 < 0) goto LAB_0c24f330;
                      iVar17 = puVar14[0x1d];
                    }
                    iVar24 = *(int *)(iVar21 + 8);
                  } while (-1 < iVar24);
                }
                break;
              case (undefined4 *******)0xb4:
                iVar24 = *(int *)(pbVar13 + 1);
                if ((iVar24 < 0) || ((int)puVar14[0x4b] <= iVar24)) {
                  FUN_0ca3dfe4(0x2cbe1774,0x7a6a,0);
                  goto code_r0x0c24ff98;
                }
                *(int *)(puVar14[0x49] + iVar24 * 0x14 + 8) = iStack_60 + (int)pppppppuVar29;
                FUN_0c276d7c(&uStack_64,pbVar13,pppppppuVar29);
                pppppppuVar4 = (undefined4 *******)ppppppuStack_80;
                break;
              case (undefined4 *******)0xb5:
              case (undefined4 *******)0xb6:
              case (undefined4 *******)0xb7:
              case (undefined4 *******)0xb8:
              case (undefined4 *******)0xba:
              case (undefined4 *******)0xbb:
                iVar24 = *(int *)(pbVar13 + 1);
                puStack_ac = &uStack_64;
                iStack_a8 = 0;
                iStack_a4 = 0;
                ppppppuStack_b0 = pppppppuVar25;
                ppppppuStack_a0 = pppppppuVar23;
                pppppppuVar27 =
                     (undefined4 *******)
                     FUN_0c24e230(iStack_7c,puVar14,iVar24,*(undefined2 *)(pbVar13 + 5));
                pppppppuVar23 = (undefined4 *******)ppppppuStack_80;
                if (0xd3 < iVar24) {
                  FUN_0c212368(*(undefined4 *)(iStack_7c + 0x10),iVar24);
                  pppppppuVar23 = (undefined4 *******)ppppppuStack_80;
                }
                goto LAB_0c24f332;
              case (undefined4 *******)0xb9:
                iVar24 = *(int *)(pbVar13 + 5);
                iStack_a4 = puVar14[0x49];
                iVar17 = *(int *)(pbVar13 + 1);
                uVar28 = *(undefined2 *)(pbVar13 + 9);
                *(int *)(iStack_a4 + iVar24 * 0x14) = *(int *)(iStack_a4 + iVar24 * 0x14) + -1;
                iStack_a4 = iStack_a4 + iVar24 * 0x14;
                ppppppuStack_b0 = (undefined4 *******)0xb9;
                iStack_a8 = iStack_78;
                puStack_ac = &uStack_64;
                ppppppuStack_a0 = pppppppuVar23;
                pppppppuVar27 = (undefined4 *******)FUN_0c24e230(iStack_7c,puVar14,iVar17,uVar28);
                pppppppuVar23 = (undefined4 *******)ppppppuStack_80;
                if (0xd3 < iVar17) {
                  FUN_0c212368(*(undefined4 *)(iStack_7c + 0x10),iVar17);
                  pppppppuVar23 = (undefined4 *******)ppppppuStack_80;
                }
                goto LAB_0c24f332;
              case (undefined4 *******)0xbc:
              case (undefined4 *******)0xbd:
              case (undefined4 *******)0xbe:
                pppppppuVar30 = *(undefined4 ********)(pbVar13 + 1);
                uVar2 = *(ushort *)(pbVar13 + 5);
                ppppppuStack_b0 = pppppppuVar30;
                puStack_ac = (undefined4 *)(uint)uVar2;
                pppppppuVar29 =
                     (undefined4 *******)FUN_0c22f8c8(iStack_7c,&ppppppuStack_6c,&uStack_70,puVar14)
                ;
                ppppppuStack_84 = pppppppuVar29;
                if ((int)pppppppuVar29 < 0) goto code_r0x0c250154;
                if (uStack_70 == 0) {
                  FUN_0ca3dfe4(0x2cbe1774,0x76e4);
code_r0x0c24ffce:
                  FUN_0c276e3c(&uStack_64,0x30);
                  if (0xd3 < (int)pppppppuVar30) {
                    FUN_0c21111c(*(undefined4 *)(iStack_7c + 0x10),pppppppuVar30);
                  }
code_r0x0c24fab8:
                  ppppppuStack_68 = pppppppuVar30;
                  FUN_0c276d7c(&uStack_64,&ppppppuStack_68,4);
                  FUN_0c276e3c(&uStack_64,0);
code_r0x0c24f9e8:
                  pppppppuVar4 = (undefined4 *******)ppppppuStack_80;
                  if (0xd3 < (int)pppppppuVar30) {
                    FUN_0c212368(*(undefined4 *)(iStack_7c + 0x10),pppppppuVar30);
                    pppppppuVar4 = (undefined4 *******)ppppppuStack_80;
                  }
                  break;
                }
                if (pppppppuVar25 != (undefined4 *******)0xbe) {
                  uVar10 = uStack_70 - 5;
                  switch(uStack_70 - 5) {
                  case 0:
                    if (pppppppuVar25 == (undefined4 *******)0xbd) {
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
                    if (pppppppuVar25 != (undefined4 *******)0xbd) {
                      FUN_0c276e3c(&uStack_64,0xf);
                    }
                    break;
                  case 2:
                  case 4:
                    if (pppppppuVar25 == (undefined4 *******)0xbd) {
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
                    uVar28 = 0;
code_r0x0c24f9da:
                    ppppppuStack_68 = (undefined4 ******)CONCAT22(ppppppuStack_68._2_2_,uVar28);
                    FUN_0c276d7c(&uStack_64,&ppppppuStack_68,2);
                    break;
                  case 3:
                    FUN_0c276e3c(&uStack_64,0x30);
                    if (0xd3 < (int)pppppppuVar30) {
                      piVar5 = *(int **)(*(int *)(*(int *)(iStack_7c + 0x10) + 0x38) +
                                        (int)pppppppuVar30 * 4);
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
                  puVar32 = &UNK_0c2501b9;
                  iVar24 = FUN_0ca47fd4();
                  puVar3 = puStack_ac;
                  ppppppuVar11 = ppppppuStack_b0;
                  uStack_d4 = 0;
                  piVar5 = (int *)*puStack_ac;
                  ppppppuStack_d0 = pppppppuVar23;
                  ppppppuStack_cc = pppppppuVar25;
                  pbStack_c4 = pbVar13;
                  ppppppuStack_c0 = pppppppuVar27;
                  ppppppuStack_bc = pppppppuVar30;
                  puStack_b8 = puVar14;
                  puStack_b4 = puVar32;
                  if ((puStack_ac[1] == -1) && ((ushort)(*(short *)((int)piVar5 + 6) - 0x13U) < 2))
                  {
                    puVar31 = (uint *)piVar5[8];
                    if (puVar31 != (uint *)0x0) {
                      puVar14 = (undefined4 *)0x0;
                      uStack_120 = 0;
                      uStack_11c = 0;
                      uStack_c8 = in_stack_00000310;
                      if ((int)ppppppuStack_b0 < 2) {
                        uVar19 = (uint)(byte)puVar31[1];
                        if (uVar19 != 0) {
code_r0x0c22687c:
                          ppppppuStack_bc = (undefined4 ******)0x2cbe23f8;
                          ppppppuStack_c0 = (undefined4 ******)puStack_b4;
                          pbStack_c4 = (byte *)uStack_c8;
                          ppppppuStack_cc = (undefined4 ******)&puStack_b8;
                          puStack_b8 = puVar14;
                          puStack_b4 = (undefined *)uVar19;
                          piVar5 = (int *)FUN_0c226198(iVar24,4,0x2cbe23f8);
                          return piVar5;
                        }
                        puStack_124 = (undefined4 *)*puVar31;
                        uStack_128 = 0;
                      }
                      else {
                        puVar14 = (undefined4 *)puStack_ac[2];
                        iVar17 = FUN_0c22b9a4(iVar24,&uStack_120,puVar14,puStack_ac[3]);
                        if (iVar17 != 0) {
                          return (int *)0x0;
                        }
                        uVar19 = (uint)(byte)puVar31[1];
                        if (uVar19 != 0) goto code_r0x0c22687c;
                        uVar20 = *puVar31;
                        uVar19 = (int)uVar20 >> 0x1f;
                        if (uVar19 <= uStack_11c &&
                            (uint)(uStack_120 <= uVar20) <= uVar19 - uStack_11c) {
                          ppppppuStack_bc = (undefined4 ******)0x2cbe2c28;
                          puStack_118 = (undefined4 *)
                                        ((uVar19 - uStack_11c) - (uint)(uStack_120 > uVar20));
FUN_0c22b8a0:
                          ppppppuStack_c0 = (undefined4 ******)puStack_b4;
                          pbStack_c4 = (byte *)uStack_c8;
                          ppppppuStack_cc = (undefined4 ******)&puStack_b8;
                          puStack_b8 = puStack_118;
                          puStack_b4 = (undefined *)uVar20;
                          piVar5 = (int *)FUN_0c226198(iVar24,1,ppppppuStack_bc);
                          return piVar5;
                        }
                        puStack_124 = (undefined4 *)(uVar20 - uStack_120);
                        uStack_128 = uStack_120;
                        if (((undefined4 *******)ppppppuVar11 != (undefined4 *******)0x2) &&
                           (puVar3[5] != 3)) {
                          iVar17 = FUN_0c22b9a4(iVar24,&puStack_118,puVar3[4]);
                          if (iVar17 != 0) {
                            return (int *)0x0;
                          }
                          uVar20 = -(uint)(puStack_118 > puStack_124) - iStack_114;
                          if ((uint)(puStack_118 <= puStack_124) <= (uint)-iStack_114) {
                            ppppppuStack_bc = (undefined4 ******)0x2cbe2c3c;
                            goto FUN_0c22b8a0;
                          }
                          puStack_124 = puStack_118;
                        }
                      }
                      uVar34 = FUN_0c23cc38(iVar24,0x1e,uVar10,pppppppuVar29,0x1e);
                      iVar17 = (int)(uVar34 >> 0x20);
                      piVar6 = (int *)uVar34;
                      if (iVar17 != 6) {
                        if ((char)puVar31[1] == '\0') {
                          uVar33 = (*(code *)**(undefined4 **)(iVar24 + 0x10))
                                             (*(undefined4 **)(iVar24 + 0x10) + 4,0x18);
                          uVar8 = (undefined4)((ulonglong)uVar33 >> 0x20);
                          puVar7 = (uint *)uVar33;
                          if (puVar7 != (uint *)0x0) {
                            puVar7[2] = (uint)piVar6;
                            *piVar5 = *piVar5 + 1;
                            puVar7[3] = (uint)piVar5;
                            puVar7[4] = uStack_128;
                            puVar7[5] = (uint)puStack_124;
                            uVar10 = puVar31[3];
                            *(uint **)(uVar10 + 4) = puVar7;
                            *puVar7 = uVar10;
                            puVar7[1] = (uint)(puVar31 + 3);
                            puVar31[3] = (uint)puVar7;
                            piVar6[8] = (int)puVar7;
                            return piVar6;
                          }
                          iVar21 = *(int *)(iVar24 + 0x10);
                          if (*(char *)(iVar21 + 0x88) == '\0') {
                            *(undefined1 *)(iVar21 + 0x88) = 1;
                            FUN_0c22c384(iVar24,0x2cbf6e20);
                            *(undefined1 *)(iVar21 + 0x88) = 0;
                            uVar8 = extraout_r1_00;
                            if (*(code **)(iVar21 + 0xdc) != (code *)0x0) {
                              (**(code **)(iVar21 + 0xdc))(iVar24);
                              uVar8 = extraout_r1_01;
                            }
                          }
                        }
                        else {
                          FUN_0c22687c(iVar24,0x2cbe23f8);
                          uVar8 = extraout_r1;
                        }
                        if ((0xfffffff4ffffffff < uVar34) &&
                           (iVar21 = *piVar6, *piVar6 = iVar21 + -1, iVar21 + -1 < 1)) {
                          FUN_0c2149a4(*(undefined4 *)(iVar24 + 0x10),uVar8,piVar6,iVar17);
                        }
                      }
                    }
                  }
                  else {
                    uVar8 = FUN_0c211018(*(int *)(iVar24 + 0x10),&puStack_118,
                                         *(undefined4 *)
                                          (*(int *)(*(int *)(iVar24 + 0x10) + 0x44) + 0x1cc));
                    FUN_0c22687c(iVar24,0x2cbe2410,uVar8);
                  }
                  return (int *)0x0;
                }
                uVar10 = uStack_70 - 8;
                if (1 < uVar10) goto code_r0x0c2501b4;
                pppppppuVar25 = (undefined4 *******)FUN_0c23a208(iStack_7c,pppppppuVar30,0x2cbe2c20)
                ;
                if (pppppppuVar25 != (undefined4 *******)0x0) {
                  ppppppuStack_b0 = pppppppuVar25;
                  puStack_ac = (undefined4 *)(uint)uVar2;
                  iVar24 = FUN_0c22f8c8(iStack_7c,&ppppppuStack_6c,&uStack_70,puVar14);
                  if (0xd3 < (int)pppppppuVar25) {
                    FUN_0c212368(*(undefined4 *)(iStack_7c + 0x10),pppppppuVar25);
                  }
                  if (-1 < iVar24) {
                    if (uStack_70 == 8) {
                      if ((undefined4 *******)ppppppuStack_6c == (undefined4 *******)0x0) {
                        FUN_0c276e3c(&uStack_64,0x58);
                      }
                      else {
                        FUN_0c276e3c(&uStack_64,0x5e);
                      }
                      ppppppuStack_68 =
                           (undefined4 ******)CONCAT22(ppppppuStack_68._2_2_,(short)iVar24);
                      FUN_0c276d7c(&uStack_64,&ppppppuStack_68,2);
                      FUN_0c276e3c(&uStack_64,0x1b);
                      FUN_0c276e3c(&uStack_64,0x1e);
                      FUN_0c276e3c(&uStack_64,0x2c);
                      FUN_0c276e3c(&uStack_64,0x1d);
                      FUN_0c276e3c(&uStack_64,0x24);
                      uVar28 = 1;
                      goto code_r0x0c24f9da;
                    }
                    FUN_0ca3dfe4(0x2cbe1774,0x7721,0);
                    goto LAB_0c2501ac;
                  }
                }
code_r0x0c250154:
                if ((int)pppppppuVar27 < iStack_74) {
                  while( true ) {
                    pppppppuVar27 =
                         (undefined4 *******)
                         ((int)pppppppuVar27 + (uint)*(byte *)((uint)*pbVar13 * 4 + 0x2cd89ff0));
                    FUN_0c276d7c(&uStack_64);
                    if (iStack_74 <= (int)pppppppuVar27) break;
                    pbVar13 = (byte *)(iStack_78 + (int)pppppppuVar27);
                  }
                }
                FUN_0c276f60(puVar14 + 0x40);
                puVar14[0x40] = uStack_64;
                puVar14[0x41] = iStack_60;
                puVar14[0x42] = uStack_5c;
                puVar14[0x43] = uStack_58;
                puVar14[0x44] = uStack_54;
                puVar14[0x45] = uStack_50;
                goto LAB_0c250198;
              case (undefined4 *******)0xc0:
                ppppppuStack_80 = *(undefined4 *******)(pbVar13 + 1);
                puVar14[0x57] = puVar14[0x57] + 1;
                FUN_0c276d7c(&uStack_64,pbVar13,pppppppuVar29);
                pppppppuVar4 = (undefined4 *******)ppppppuStack_80;
              }
LAB_0c24f330:
              ppppppuStack_80 = pppppppuVar4;
              pppppppuVar27 = pppppppuVar23;
              pppppppuVar23 = (undefined4 *******)ppppppuStack_80;
LAB_0c24f332:
              ppppppuStack_80 = pppppppuVar23;
            } while ((int)pppppppuVar27 < iStack_74);
          }
LAB_0c24f40e:
          FUN_0c276f60(puVar14 + 0x40);
          puVar14[0x40] = uStack_64;
          puVar14[0x41] = iStack_60;
          puVar14[0x42] = uStack_5c;
          puVar14[0x43] = uStack_58;
          puVar14[0x44] = uStack_54;
          puVar14[0x45] = uStack_50;
          piVar5 = (int *)puVar14[0x43];
          if (piVar5 != (int *)0x0) {
LAB_0c2501ac:
            FUN_0c22c470(iStack_7c);
LAB_0c250198:
            piVar5 = (int *)0xffffffff;
          }
          return piVar5;
        }
        uVar15 = 0x15;
      }
      *puVar12 = uVar15;
      iVar24 = param_1 + -4;
    }
    *(undefined1 *)(*(int *)(unaff_r7 + 0xc) + iVar24) = 0x3b;
  }
  if (0xd3 < unaff_r5) {
    FUN_0c21111c(*(undefined4 *)(*(int *)(unaff_r7 + 0x14) + 0x10));
  }
  iVar17 = *(int *)(unaff_r7 + 0xc);
  *(int *)(iVar17 + iVar24 + 1) = unaff_r5;
  if (iVar24 + 5 < param_1 + 2) {
    func_0x0c596e18(iVar17 + iVar24 + 5,0xb1,(param_1 + -3) - iVar24);
  }
  return *(int **)(unaff_r7 + 0x10);
}


