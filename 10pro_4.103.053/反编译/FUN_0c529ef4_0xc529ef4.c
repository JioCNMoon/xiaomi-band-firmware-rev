// FUN_0c529ef4 @ 0xc529ef4  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint ****** FUN_0c529ef4(undefined4 *param_1,uint *******param_2,uint ******param_3)

{
  uint ******ppppppuVar1;
  uint *******pppppppuVar2;
  int iVar3;
  uint ******ppppppuVar4;
  uint uVar5;
  uint *******pppppppuVar6;
  uint ******ppppppuVar7;
  uint ****ppppuVar8;
  uint ****ppppuVar9;
  uint ****extraout_r1;
  uint *******pppppppuVar10;
  uint ****ppppuVar11;
  uint *****pppppuVar12;
  uint uVar13;
  uint ****ppppuVar14;
  uint *******unaff_r4;
  undefined4 *puVar15;
  uint *****pppppuVar16;
  uint *****pppppuVar17;
  uint *****unaff_r10;
  uint *****pppppuVar18;
  uint ******ppppppuVar19;
  undefined8 uVar20;
  uint *****pppppuStack_5c;
  uint ******ppppppuStack_38;
  undefined4 uStack_34;
  uint *******pppppppuStack_30;
  undefined2 uStack_2c;
  ushort uStack_2a;
  uint *******pppppppuStack_28;
  undefined4 uStack_24;
  uint *******pppppppuStack_20;
  undefined2 uStack_1c;
  ushort uStack_1a;
  
  if ((int)((uint)*(byte *)param_2 << 0x1f) < 0) {
    pppppppuStack_30 = (uint *******)param_2[2];
  }
  else {
    pppppppuStack_30 = (uint *******)((int)param_2 + 1);
  }
  ppppppuStack_38 = (uint ******)(uint)*(byte *)pppppppuStack_30;
  pppppppuVar10 = pppppppuStack_30;
  if (ppppppuStack_38 != (uint ******)0x0) {
    do {
      pppppppuVar10 = (uint *******)((int)pppppppuVar10 + 1);
    } while (*(byte *)pppppppuVar10 != 0);
    ppppppuStack_38 = (uint ******)((int)pppppppuVar10 - (int)pppppppuStack_30);
    unaff_r4 = (uint *******)0x0;
  }
  uStack_2a = 0x405;
  uStack_34 = 0;
  uStack_2c = 0;
  if (*(short *)((int)param_1 + 0xe) != 3) goto LAB_0c529fd8;
  pppppppuVar10 = (uint *******)param_1[2];
  ppppppuVar19 = (uint ******)*param_1;
  unaff_r4 = pppppppuVar10;
LAB_0c529f3a:
  do {
    if (unaff_r4 == pppppppuVar10 + (int)ppppppuVar19 * 8) goto LAB_0c529fe8;
    if (-1 < (int)((uint)uStack_2a << 0x15)) goto LAB_0c529fc0;
    uVar5 = (uint)*(ushort *)((int)unaff_r4 + 0xe);
    if (-1 < (int)(uVar5 << 0x15)) goto LAB_0c529fcc;
    uVar13 = uStack_2a & 0x1000;
    if ((uStack_2a & 0x1000) == 0) {
      ppppppuVar1 = ppppppuStack_38;
      if ((int)(uVar5 << 0x13) < 0) goto LAB_0c529f5e;
      pppppppuVar2 = pppppppuStack_30;
      if (ppppppuStack_38 == *unaff_r4) {
LAB_0c529f74:
        pppppppuVar6 = (uint *******)unaff_r4[2];
        goto LAB_0c529f76;
      }
    }
    else {
      ppppppuVar1 = (uint ******)(0xd - uStack_2c._1_1_);
      if ((int)(uVar5 << 0x13) < 0) {
LAB_0c529f5e:
        pppppppuVar6 = unaff_r4;
        if ((uint ******)(0xd - *(byte *)((int)unaff_r4 + 0xd)) == ppppppuVar1) {
LAB_0c529fb6:
          pppppppuVar2 = &ppppppuStack_38;
          unaff_r4 = pppppppuVar6;
          if (uVar13 == 0) {
            pppppppuVar2 = pppppppuStack_30;
          }
LAB_0c529f76:
          if (pppppppuVar2 == pppppppuVar6) goto LAB_0c529fe8;
          pppppppuVar10 = (uint *******)FUN_0ca4ed90(pppppppuVar2,pppppppuVar6,ppppppuVar1);
          uVar13 = (uint)*(ushort *)((int)param_1 + 0xe);
          if (pppppppuVar10 == (uint *******)0x0) {
            if (uVar13 == 3) goto LAB_0c529fe2;
            FUN_0ca3dfe4(0x2cc09220,0x437);
LAB_0c52a0c8:
            pppppppuVar2 = (uint *******)&pppppppuStack_28;
            pppppppuVar6 = unaff_r4;
LAB_0c52a088:
            if (pppppppuVar2 != pppppppuVar6) {
              iVar3 = FUN_0ca4ed90(pppppppuVar2,pppppppuVar6,param_2);
              uVar13 = (uint)*(ushort *)((int)param_1 + 0xe);
              if (iVar3 != 0) {
                unaff_r4 = unaff_r4 + 8;
                if (uVar13 == 3) {
                  pppppppuVar10 = (uint *******)param_1[2];
                  ppppppuVar19 = (uint ******)*param_1;
LAB_0c52a04a:
                  if (unaff_r4 != pppppppuVar10 + (int)ppppppuVar19 * 8) {
                    do {
                      if ((int)((uint)uStack_1a << 0x15) < 0) {
                        uVar5 = (uint)*(ushort *)((int)unaff_r4 + 0xe);
                        param_2 = (uint *******)(uVar5 << 0x15);
                        if ((int)param_2 < 0) goto code_r0x0c52a032;
                      }
                      else {
LAB_0c529fc0:
                        FUN_0ca3dfe4(0x2cc09220,0x7c9,0);
                      }
LAB_0c529fcc:
                      FUN_0ca3dfe4(0x2cc09220,0x7ca,0);
LAB_0c529fd8:
                      FUN_0ca3dfe4(0x2cc09220,0x483);
LAB_0c529fe2:
                      pppppppuVar10 = (uint *******)param_1[2];
                      ppppppuVar19 = (uint ******)*param_1;
LAB_0c529fe8:
                      if (unaff_r4 == pppppppuVar10 + (int)ppppppuVar19 * 8) {
                        return param_3;
                      }
                      if ((int)((uint)*(byte *)param_2 << 0x1f) < 0) {
                        param_2 = (uint *******)param_2[2];
                      }
                      else {
                        param_2 = (uint *******)((int)param_2 + 1);
                      }
                      pppppppuStack_28 = (uint *******)(uint)*(byte *)param_2;
                      pppppppuVar2 = param_2;
                      if (pppppppuStack_28 != (uint *******)0x0) {
                        do {
                          pppppppuVar2 = (uint *******)((int)pppppppuVar2 + 1);
                        } while (*(byte *)pppppppuVar2 != 0);
                        pppppppuStack_28 = (uint *******)((int)pppppppuVar2 - (int)param_2);
                      }
                      uStack_1a = 0x405;
                      uStack_24 = 0;
                      uStack_1c = 0;
                      unaff_r4 = pppppppuVar10;
                      pppppppuStack_20 = param_2;
                      if (pppppppuVar10 == pppppppuVar10 + (int)ppppppuVar19 * 8) break;
                    } while( true );
                  }
                  goto LAB_0c52a054;
                }
                goto LAB_0c529faa;
              }
              if (uVar13 != 3) goto LAB_0c529faa;
              pppppppuVar10 = (uint *******)param_1[2];
              ppppppuVar19 = (uint ******)*param_1;
            }
LAB_0c52a054:
            if (unaff_r4 != pppppppuVar10 + (int)ppppppuVar19 * 8) {
              if ((*(ushort *)((int)unaff_r4 + 0x1e) & 0x20) != 0) {
                return unaff_r4[4];
              }
              FUN_0ca3dfe4(0x2cc09220,0x66e);
            }
            uVar20 = FUN_0ca3dfe4(0x2cc09220,0x41e);
            pppppppuVar10 = (uint *******)((ulonglong)uVar20 >> 0x20);
            ppppppuVar7 = (uint ******)uVar20;
            pppppuVar16 = ppppppuVar7[4];
            ppppppuVar1 = ppppppuVar7;
            if (pppppuVar16 == ppppppuVar7[3]) goto LAB_0c52a1c0;
            if ((uint)((int)pppppuVar16 - (int)ppppppuVar7[3]) < 8) {
              FUN_0ca3dfe4(0x2cc09334,0x90,0);
LAB_0c52a24a:
              uVar20 = CONCAT44(param_2,ppppppuVar7);
              param_3 = (uint ******)*ppppppuVar7;
              ppppppuVar4 = (uint ******)param_3[3];
              pppppuVar18 = param_3[4];
              pppppuVar12 = (uint *****)((int)ppppppuVar4 + 1);
              if (pppppuVar18 < pppppuVar12) {
                pppppuVar12 = param_3[2];
                if (pppppuVar12 == (uint *****)0x0) {
                  if (*param_3 == (uint *****)0x0) {
                    pppppuVar18 = (uint *****)FUN_0c9c1e5c(1);
                    ppppppuVar4 = (uint ******)param_3[3];
                    *param_3 = pppppuVar18;
                    param_3[1] = pppppuVar18;
                    pppppuVar12 = param_3[2];
                  }
                  pppppuVar18 = param_3[5];
                }
                else {
                  pppppuVar18 = (uint *****)
                                ((int)pppppuVar18 +
                                (((uint)((int)pppppuVar18 + (1 - (int)pppppuVar12)) >> 1) -
                                (int)pppppuVar12));
                }
                pppppuVar17 = (uint *****)((int)ppppppuVar4 - (int)pppppuVar12);
                unaff_r10 = (uint *****)((int)pppppuVar17 + 1);
                if ((uint *****)((int)pppppuVar17 + 1) < pppppuVar18) {
                  unaff_r10 = pppppuVar18;
                }
                if (unaff_r10 == (uint *****)0x0) {
                  FUN_0ca57f88();
                  param_3[2] = (uint *****)0x0;
                  param_3[3] = pppppuVar17;
                  param_3[4] = (uint *****)0x0;
                  goto LAB_0c52a2c6;
                }
                pppppuVar18 = (uint *****)norflash_calib_magic_word_valid_3(pppppuVar12,unaff_r10);
                ppppppuVar4 = (uint ******)((int)pppppuVar18 + (int)pppppuVar17);
                param_3[2] = pppppuVar18;
                param_3[3] = (uint *****)ppppppuVar4;
                pppppuVar12 = (uint *****)((int)ppppppuVar4 + 1);
                param_3[4] = (uint *****)((int)pppppuVar18 + (int)unaff_r10);
                uVar20 = CONCAT44(param_2,ppppppuVar7);
                if ((uint *****)((int)pppppuVar18 + (int)unaff_r10) < pppppuVar12)
                goto LAB_0c52a2c6;
              }
              param_3[3] = pppppuVar12;
              *(undefined1 *)ppppppuVar4 = 0x20;
              if ((int)((uint)*(byte *)(ppppppuVar7 + 10) << 0x1f) < 0) goto LAB_0c52a1a2;
            }
            else {
              ppppuVar14 = pppppuVar16[-2];
              if (*(char *)(pppppuVar16 + -1) == '\0') {
                pppppuVar18 = *ppppppuVar7;
                ppppuVar8 = pppppuVar18[3];
                ppppppuVar19 = (uint ******)pppppuVar18[4];
                ppppppuVar4 = (uint ******)((int)ppppuVar8 + 1);
                if (ppppuVar14 == (uint ****)0x0) {
                  if (ppppppuVar19 < ppppppuVar4) {
                    ppppuVar14 = pppppuVar18[2];
                    if (ppppuVar14 == (uint ****)0x0) {
                      if (*pppppuVar18 == (uint ****)0x0) {
                        ppppuVar14 = (uint ****)FUN_0c9c1e5c(1);
                        *pppppuVar18 = ppppuVar14;
                        pppppuVar18[1] = ppppuVar14;
                        ppppuVar8 = pppppuVar18[3];
                        ppppuVar14 = pppppuVar18[2];
                      }
                      ppppuVar11 = pppppuVar18[5];
                    }
                    else {
                      ppppppuVar19 = (uint ******)((int)ppppppuVar19 - (int)ppppuVar14);
                      ppppuVar11 = (uint ****)
                                   ((int)ppppppuVar19 + ((uint)((int)ppppppuVar19 + 1) >> 1));
                    }
                    ppppuVar8 = (uint ****)((int)ppppuVar8 - (int)ppppuVar14);
                    ppppuVar9 = (uint ****)((int)ppppuVar8 + 1);
                    if ((uint ****)((int)ppppuVar8 + 1) < ppppuVar11) {
                      ppppuVar9 = ppppuVar11;
                    }
                    if (ppppuVar9 == (uint ****)0x0) goto LAB_0c52a4e4;
                    ppppuVar14 = (uint ****)norflash_calib_magic_word_valid_3(ppppuVar14,ppppuVar9);
                    ppppuVar8 = (uint ****)((int)ppppuVar14 + (int)ppppuVar8);
                    pppppuVar18[2] = ppppuVar14;
                    pppppuVar18[3] = ppppuVar8;
                    ppppppuVar4 = (uint ******)((int)ppppuVar8 + 1);
                    pppppuVar18[4] = (uint ****)((int)ppppuVar9 + (int)ppppuVar14);
                    if ((uint ******)((int)ppppuVar9 + (int)ppppuVar14) < ppppppuVar4)
                    goto LAB_0c52a2c6;
                  }
                  pppppuVar18[3] = (uint ****)ppppppuVar4;
                  *(undefined1 *)ppppuVar8 = 10;
                  goto LAB_0c52a170;
                }
                if (-1 < (int)ppppuVar14 << 0x1f) {
                  if (ppppppuVar19 < ppppppuVar4) {
                    ppppuVar14 = pppppuVar18[2];
                    if (ppppuVar14 == (uint ****)0x0) {
                      if (*pppppuVar18 == (uint ****)0x0) {
                        ppppuVar14 = (uint ****)FUN_0c9c1e5c(1);
                        *pppppuVar18 = ppppuVar14;
                        pppppuVar18[1] = ppppuVar14;
                        ppppuVar8 = pppppuVar18[3];
                        ppppuVar14 = pppppuVar18[2];
                      }
                      ppppuVar11 = pppppuVar18[5];
                    }
                    else {
                      ppppppuVar19 = (uint ******)((int)ppppppuVar19 - (int)ppppuVar14);
                      ppppuVar11 = (uint ****)
                                   ((int)ppppppuVar19 + ((uint)((int)ppppppuVar19 + 1) >> 1));
                    }
                    ppppuVar8 = (uint ****)((int)ppppuVar8 - (int)ppppuVar14);
                    ppppuVar9 = (uint ****)((int)ppppuVar8 + 1);
                    if ((uint ****)((int)ppppuVar8 + 1) < ppppuVar11) {
                      ppppuVar9 = ppppuVar11;
                    }
                    if (ppppuVar9 == (uint ****)0x0) goto LAB_0c52a4e4;
                    ppppuVar14 = (uint ****)norflash_calib_magic_word_valid_3(ppppuVar14,ppppuVar9);
                    ppppuVar8 = (uint ****)((int)ppppuVar14 + (int)ppppuVar8);
                    pppppuVar18[2] = ppppuVar14;
                    pppppuVar18[3] = ppppuVar8;
                    ppppppuVar4 = (uint ******)((int)ppppuVar8 + 1);
                    pppppuVar18[4] = (uint ****)((int)ppppuVar9 + (int)ppppuVar14);
                    if ((uint ******)((int)ppppuVar9 + (int)ppppuVar14) < ppppppuVar4)
                    goto LAB_0c52a2c6;
                  }
                  pppppuVar18[3] = (uint ****)ppppppuVar4;
                  *(undefined1 *)ppppuVar8 = 0x2c;
                  pppppuStack_5c = *ppppppuVar7;
                  ppppuVar14 = pppppuStack_5c[3];
                  ppppppuVar4 = (uint ******)pppppuStack_5c[4];
                  ppppppuVar1 = (uint ******)((int)ppppuVar14 + 1);
                  if (ppppppuVar4 < ppppppuVar1) {
                    ppppppuVar19 = (uint ******)pppppuStack_5c[2];
                    if (ppppppuVar19 == (uint ******)0x0) {
                      if (*pppppuStack_5c == (uint ****)0x0) {
                        ppppuVar14 = (uint ****)FUN_0c9c1e5c(1);
                        *pppppuStack_5c = ppppuVar14;
                        pppppuStack_5c[1] = ppppuVar14;
                        ppppppuVar19 = (uint ******)pppppuStack_5c[2];
                        ppppuVar14 = pppppuStack_5c[3];
                      }
                      ppppuVar8 = pppppuStack_5c[5];
                    }
                    else {
                      ppppuVar8 = (uint ****)
                                  ((int)ppppppuVar4 +
                                  (((uint)((int)ppppppuVar4 + (1 - (int)ppppppuVar19)) >> 1) -
                                  (int)ppppppuVar19));
                    }
                    ppppuVar14 = (uint ****)((int)ppppuVar14 - (int)ppppppuVar19);
                    ppppuVar11 = (uint ****)((int)ppppuVar14 + 1);
                    if ((uint ****)((int)ppppuVar14 + 1) < ppppuVar8) {
                      ppppuVar11 = ppppuVar8;
                    }
                    if (ppppuVar11 == (uint ****)0x0) goto LAB_0c52a510;
                    ppppuVar8 = (uint ****)
                                norflash_calib_magic_word_valid_3(ppppppuVar19,ppppuVar11);
                    ppppuVar14 = (uint ****)((int)ppppuVar8 + (int)ppppuVar14);
                    pppppuStack_5c[2] = ppppuVar8;
                    pppppuStack_5c[3] = ppppuVar14;
                    ppppppuVar4 = (uint ******)((int)ppppuVar11 + (int)ppppuVar8);
                    ppppppuVar1 = (uint ******)((int)ppppuVar14 + 1);
                    pppppuStack_5c[4] = (uint ****)ppppppuVar4;
                    if (ppppppuVar4 < ppppppuVar1) goto LAB_0c52a2c6;
                  }
                  pppppuStack_5c[3] = (uint ****)ppppppuVar1;
                  *(undefined1 *)ppppuVar14 = 10;
                  goto LAB_0c52a170;
                }
                if (ppppppuVar19 < ppppppuVar4) goto LAB_0c52a2d0;
                goto LAB_0c52a156;
              }
              param_2 = pppppppuVar10;
              if (ppppuVar14 == (uint ****)0x0) {
                ppppuVar14 = (uint ****)0x0;
                ppppppuVar4 = ppppppuVar7;
                if ((int)((uint)*(byte *)(ppppppuVar7 + 10) << 0x1f) < 0) goto LAB_0c52a132;
              }
              else {
                pppppuStack_5c = *ppppppuVar7;
                ppppuVar14 = pppppuStack_5c[3];
                ppppuVar8 = pppppuStack_5c[4];
                ppppuVar9 = (uint ****)((int)ppppuVar14 + 1);
                if (ppppuVar8 < ppppuVar9) {
                  ppppppuVar19 = (uint ******)pppppuStack_5c[2];
                  if (ppppppuVar19 == (uint ******)0x0) {
                    if (*pppppuStack_5c == (uint ****)0x0) {
                      ppppuVar14 = (uint ****)FUN_0c9c1e5c(1);
                      *pppppuStack_5c = ppppuVar14;
                      pppppuStack_5c[1] = ppppuVar14;
                      ppppppuVar19 = (uint ******)pppppuStack_5c[2];
                      ppppuVar14 = pppppuStack_5c[3];
                    }
                    ppppuVar8 = pppppuStack_5c[5];
                  }
                  else {
                    ppppuVar8 = (uint ****)
                                ((int)ppppuVar8 +
                                (((uint)((int)ppppuVar8 + (1 - (int)ppppppuVar19)) >> 1) -
                                (int)ppppppuVar19));
                  }
                  ppppuVar14 = (uint ****)((int)ppppuVar14 - (int)ppppppuVar19);
                  ppppuVar11 = (uint ****)((int)ppppuVar14 + 1);
                  if ((uint ****)((int)ppppuVar14 + 1) < ppppuVar8) {
                    ppppuVar11 = ppppuVar8;
                  }
                  if (ppppuVar11 == (uint ****)0x0) goto LAB_0c52a510;
                  ppppuVar8 = (uint ****)norflash_calib_magic_word_valid_3(ppppppuVar19,ppppuVar11);
                  ppppuVar14 = (uint ****)((int)ppppuVar8 + (int)ppppuVar14);
                  pppppuStack_5c[2] = ppppuVar8;
                  pppppuStack_5c[3] = ppppuVar14;
                  ppppuVar9 = (uint ****)((int)ppppuVar14 + 1);
                  pppppuStack_5c[4] = (uint ****)((int)ppppuVar11 + (int)ppppuVar8);
                  if ((uint ****)((int)ppppuVar11 + (int)ppppuVar8) < ppppuVar9) goto LAB_0c52a2c6;
                }
                pppppuStack_5c[3] = ppppuVar9;
                *(undefined1 *)ppppuVar14 = 0x2c;
                if ((int)((uint)*(byte *)(ppppppuVar7 + 10) << 0x1f) < 0) goto LAB_0c52a24a;
              }
            }
            pppppuVar18 = *ppppppuVar7;
            ppppuVar11 = pppppuVar18[3];
            ppppuVar14 = pppppuVar18[4];
            ppppuVar8 = (uint ****)((int)ppppuVar11 + 1);
            if (ppppuVar14 < ppppuVar8) {
              ppppuVar8 = pppppuVar18[2];
              if (ppppuVar8 == (uint ****)0x0) {
                if (*pppppuVar18 == (uint ****)0x0) {
                  ppppuVar14 = (uint ****)FUN_0c9c1e5c(1);
                  ppppuVar8 = pppppuVar18[2];
                  ppppuVar11 = pppppuVar18[3];
                  *pppppuVar18 = ppppuVar14;
                  pppppuVar18[1] = ppppuVar14;
                }
                ppppuVar14 = pppppuVar18[5];
              }
              else {
                ppppuVar14 = (uint ****)
                             ((int)ppppuVar14 +
                             (((uint)((int)ppppuVar14 + (1 - (int)ppppuVar8)) >> 1) - (int)ppppuVar8
                             ));
              }
              ppppuVar11 = (uint ****)((int)ppppuVar11 - (int)ppppuVar8);
              ppppuVar9 = (uint ****)((int)ppppuVar11 + 1);
              if ((uint ****)((int)ppppuVar11 + 1) < ppppuVar14) {
                ppppuVar9 = ppppuVar14;
              }
              if (ppppuVar9 == (uint ****)0x0) {
                FUN_0ca57f88(ppppuVar8);
                pppppuVar18[2] = (uint ****)0x0;
                pppppuVar18[3] = ppppuVar11;
                pppppuVar18[4] = (uint ****)0x0;
                uVar20 = CONCAT44(param_2,ppppppuVar7);
                goto LAB_0c52a2c6;
              }
              ppppuVar14 = (uint ****)norflash_calib_magic_word_valid_3(ppppuVar8,ppppuVar9);
              ppppuVar11 = (uint ****)((int)ppppuVar14 + (int)ppppuVar11);
              pppppuVar18[2] = ppppuVar14;
              pppppuVar18[3] = ppppuVar11;
              ppppuVar8 = (uint ****)((int)ppppuVar11 + 1);
              pppppuVar18[4] = (uint ****)((int)ppppuVar9 + (int)ppppuVar14);
              uVar20 = CONCAT44(param_2,ppppppuVar7);
              if ((uint ****)((int)ppppuVar9 + (int)ppppuVar14) < ppppuVar8) goto LAB_0c52a2c6;
            }
            pppppuVar18[3] = ppppuVar8;
            *(undefined1 *)ppppuVar11 = 10;
            uVar20 = CONCAT44(param_2,ppppppuVar7);
            goto LAB_0c52a178;
          }
          unaff_r4 = unaff_r4 + 8;
          if (uVar13 != 3) goto LAB_0c529faa;
          pppppppuVar10 = (uint *******)param_1[2];
          ppppppuVar19 = (uint ******)*param_1;
          goto LAB_0c529f3a;
        }
      }
      else {
        pppppppuVar2 = &ppppppuStack_38;
        if (ppppppuVar1 == *unaff_r4) goto LAB_0c529f74;
      }
    }
    unaff_r4 = unaff_r4 + 8;
  } while( true );
code_r0x0c52a032:
  pppppppuVar2 = pppppppuStack_20;
  if ((uStack_1a & 0x1000) == 0) {
    param_2 = pppppppuStack_28;
    if (-1 < (int)(uVar5 << 0x13)) {
      if ((uint *******)*unaff_r4 == pppppppuStack_28) goto LAB_0c52a086;
      goto LAB_0c52a048;
    }
  }
  else {
    param_2 = (uint *******)(0xd - (uint)uStack_1c._1_1_);
    if (-1 < (int)(uVar5 << 0x13)) {
      if ((uint *******)*unaff_r4 == param_2) goto LAB_0c52a0d0;
      goto LAB_0c52a048;
    }
  }
  if ((uint *******)(0xd - (uint)*(byte *)((int)unaff_r4 + 0xd)) == param_2) {
    pppppppuVar6 = unaff_r4;
    if ((uStack_1a & 0x1000) != 0) goto LAB_0c52a0c8;
    goto LAB_0c52a088;
  }
LAB_0c52a048:
  unaff_r4 = unaff_r4 + 8;
  goto LAB_0c52a04a;
LAB_0c52a0d0:
  pppppppuVar2 = (uint *******)&pppppppuStack_28;
LAB_0c52a086:
  pppppppuVar6 = (uint *******)unaff_r4[2];
  goto LAB_0c52a088;
LAB_0c52a178:
  param_2 = (uint *******)((ulonglong)uVar20 >> 0x20);
  puVar15 = (undefined4 *)uVar20;
  iVar3 = puVar15[9] * ((uint)(puVar15[4] - puVar15[3]) >> 3);
  unaff_r10 = (uint *****)*puVar15;
  param_3 = (uint ******)(uint)*(byte *)((int)puVar15 + 0x21);
  ppppuVar14 = unaff_r10[3];
  ppppppuVar1 = (uint ******)unaff_r10[4];
  ppppppuVar7 = (uint ******)((int)ppppuVar14 + iVar3);
  if (ppppppuVar1 < ppppppuVar7) goto LAB_0c52a27c;
  do {
    unaff_r10[3] = (uint ****)ppppppuVar7;
    ppppppuVar4 = (uint ******)func_0x0c596e18(ppppuVar14,param_3);
LAB_0c52a1a2:
    ppppuVar14 = pppppuVar16[-2];
    if (((*(char *)(pppppuVar16 + -1) != '\0') || (((uint)ppppuVar14 & 1) != 0)) ||
       (param_2 == (uint *******)0x5)) goto LAB_0c52a132;
    ppppppuVar7 = (uint ******)FUN_0ca3dfe4(0x2cc29e64,0xe1);
LAB_0c52a1c0:
    if (*(char *)(ppppppuVar7 + 8) == '\0') {
      *(undefined1 *)(ppppppuVar7 + 8) = 1;
      return ppppppuVar7;
    }
    iVar3 = 0;
    ppppuVar14 = (uint ****)FUN_0ca3dfe4(0x2cc29e64,0xe5);
LAB_0c52a27c:
    ppppuVar8 = unaff_r10[2];
    if (ppppuVar8 == (uint ****)0x0) {
      if (*unaff_r10 == (uint ****)0x0) {
        ppppuVar11 = (uint ****)FUN_0c9c1e5c(1);
        ppppuVar8 = unaff_r10[2];
        ppppuVar14 = unaff_r10[3];
        *unaff_r10 = ppppuVar11;
        unaff_r10[1] = ppppuVar11;
      }
      ppppuVar11 = unaff_r10[5];
    }
    else {
      ppppuVar11 = (uint ****)
                   ((int)ppppppuVar1 +
                   (((uint)((int)ppppppuVar1 + (1 - (int)ppppuVar8)) >> 1) - (int)ppppuVar8));
    }
    ppppuVar9 = (uint ****)(iVar3 + ((int)ppppuVar14 - (int)ppppuVar8));
    if (ppppuVar11 < ppppuVar9) {
      ppppuVar11 = ppppuVar9;
    }
    if (ppppuVar11 == (uint ****)0x0) {
      FUN_0ca57f88(ppppuVar8);
      ppppuVar9 = (uint ****)0x0;
    }
    else {
      ppppuVar9 = (uint ****)norflash_calib_magic_word_valid_3(ppppuVar8,ppppuVar11);
    }
    ppppuVar14 = (uint ****)((int)ppppuVar9 + ((int)ppppuVar14 - (int)ppppuVar8));
    ppppppuVar1 = (uint ******)((int)ppppuVar11 + (int)ppppuVar9);
    unaff_r10[2] = ppppuVar9;
    unaff_r10[3] = ppppuVar14;
    ppppppuVar7 = (uint ******)((int)ppppuVar14 + iVar3);
    unaff_r10[4] = (uint ****)ppppppuVar1;
    uVar20 = CONCAT44(param_2,ppppppuVar1);
  } while (ppppppuVar7 <= ppppppuVar1);
LAB_0c52a2c6:
  do {
    while( true ) {
      do {
        while( true ) {
          pppppuVar18 = (uint *****)0x0;
          FUN_0ca3dfe4(0x2cc09334,0x81);
          ppppuVar8 = extraout_r1;
LAB_0c52a2d0:
          ppppuVar14 = pppppuVar18[2];
          if (ppppuVar14 == (uint ****)0x0) {
            if (*pppppuVar18 == (uint ****)0x0) {
              ppppuVar14 = (uint ****)FUN_0c9c1e5c(1);
              *pppppuVar18 = ppppuVar14;
              pppppuVar18[1] = ppppuVar14;
              ppppuVar8 = pppppuVar18[3];
              ppppuVar14 = pppppuVar18[2];
            }
            ppppuVar11 = pppppuVar18[5];
          }
          else {
            ppppppuVar19 = (uint ******)((int)ppppppuVar19 - (int)ppppuVar14);
            ppppuVar11 = (uint ****)((int)ppppppuVar19 + ((uint)((int)ppppppuVar19 + 1) >> 1));
          }
          ppppuVar8 = (uint ****)((int)ppppuVar8 - (int)ppppuVar14);
          ppppuVar9 = (uint ****)((int)ppppuVar8 + 1);
          if ((uint ****)((int)ppppuVar8 + 1) < ppppuVar11) {
            ppppuVar9 = ppppuVar11;
          }
          if (ppppuVar9 != (uint ****)0x0) break;
LAB_0c52a4e4:
          FUN_0ca57f88();
          pppppuVar18[2] = ppppuVar9;
          pppppuVar18[3] = ppppuVar8;
          pppppuVar18[4] = ppppuVar9;
        }
        ppppuVar14 = (uint ****)norflash_calib_magic_word_valid_3(ppppuVar14,ppppuVar9);
        ppppuVar8 = (uint ****)((int)ppppuVar14 + (int)ppppuVar8);
        pppppuVar18[2] = ppppuVar14;
        pppppuVar18[3] = ppppuVar8;
        ppppppuVar4 = (uint ******)((int)ppppuVar8 + 1);
        pppppuVar18[4] = (uint ****)((int)ppppuVar9 + (int)ppppuVar14);
      } while ((uint ******)((int)ppppuVar9 + (int)ppppuVar14) < ppppppuVar4);
LAB_0c52a156:
      pppppuVar18[3] = (uint ****)ppppppuVar4;
      *(undefined1 *)ppppuVar8 = 0x3a;
      pppppuStack_5c = (uint *****)*(undefined4 *)uVar20;
      ppppuVar14 = pppppuStack_5c[3];
      ppppppuVar4 = (uint ******)pppppuStack_5c[4];
      ppppppuVar1 = (uint ******)((int)ppppuVar14 + 1);
      if (ppppppuVar1 <= ppppppuVar4) goto LAB_0c52a16a;
      ppppppuVar19 = (uint ******)pppppuStack_5c[2];
      if (ppppppuVar19 == (uint ******)0x0) {
        if (*pppppuStack_5c == (uint ****)0x0) {
          ppppuVar14 = (uint ****)FUN_0c9c1e5c(1);
          *pppppuStack_5c = ppppuVar14;
          pppppuStack_5c[1] = ppppuVar14;
          ppppppuVar19 = (uint ******)pppppuStack_5c[2];
          ppppuVar14 = pppppuStack_5c[3];
        }
        ppppuVar8 = pppppuStack_5c[5];
      }
      else {
        ppppuVar8 = (uint ****)
                    ((int)ppppppuVar4 +
                    (((uint)((int)ppppppuVar4 + (1 - (int)ppppppuVar19)) >> 1) - (int)ppppppuVar19))
        ;
      }
      ppppuVar14 = (uint ****)((int)ppppuVar14 - (int)ppppppuVar19);
      ppppuVar11 = (uint ****)((int)ppppuVar14 + 1);
      if ((uint ****)((int)ppppuVar14 + 1) < ppppuVar8) {
        ppppuVar11 = ppppuVar8;
      }
      if (ppppuVar11 != (uint ****)0x0) break;
LAB_0c52a510:
      FUN_0ca57f88(ppppppuVar19);
      pppppuStack_5c[2] = ppppuVar11;
      pppppuStack_5c[3] = ppppuVar14;
      pppppuStack_5c[4] = ppppuVar11;
    }
    ppppuVar8 = (uint ****)norflash_calib_magic_word_valid_3(ppppppuVar19,ppppuVar11);
    ppppuVar14 = (uint ****)((int)ppppuVar8 + (int)ppppuVar14);
    pppppuStack_5c[2] = ppppuVar8;
    pppppuStack_5c[3] = ppppuVar14;
    ppppppuVar4 = (uint ******)((int)ppppuVar11 + (int)ppppuVar8);
    ppppppuVar1 = (uint ******)((int)ppppuVar14 + 1);
    pppppuStack_5c[4] = (uint ****)ppppppuVar4;
  } while (ppppppuVar4 < ppppppuVar1);
LAB_0c52a16a:
  pppppuStack_5c[3] = (uint ****)ppppppuVar1;
  *(undefined1 *)ppppuVar14 = 0x20;
LAB_0c52a170:
  ppppuVar14 = pppppuVar16[-2];
  if ((int)ppppuVar14 << 0x1f < 0) {
LAB_0c52a132:
    pppppuVar16[-2] = (uint ****)((int)ppppuVar14 + 1);
    return ppppppuVar4;
  }
  goto LAB_0c52a178;
LAB_0c529faa:
  pppppppuVar10 = (uint *******)0x0;
  ppppppuVar1 = (uint ******)FUN_0ca3dfe4(0x2cc09220,0x43d);
  pppppppuVar6 = unaff_r4;
  goto LAB_0c529fb6;
}


