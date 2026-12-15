// FUN_0c529c44 @ 0xc529c44  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint ******* FUN_0c529c44(uint *******param_1,int *param_2,uint *******param_3,uint *param_4)

{
  ushort uVar1;
  int iVar2;
  uint ******ppppppuVar3;
  uint *******pppppppuVar4;
  uint *******pppppppuVar5;
  uint *******pppppppuVar6;
  uint *****pppppuVar7;
  uint *****pppppuVar8;
  uint *****extraout_r1;
  uint *******pppppppuVar9;
  uint *******pppppppuVar10;
  uint *****pppppuVar11;
  uint ******ppppppuVar12;
  uint uVar13;
  uint uVar14;
  uint *****pppppuVar15;
  undefined4 *puVar16;
  uint ******ppppppuVar17;
  uint ******unaff_r10;
  uint ******ppppppuVar18;
  uint *******pppppppuVar19;
  uint *******pppppppuVar20;
  undefined4 uVar21;
  undefined8 uVar22;
  uint ******ppppppuStack_9c;
  uint ******ppppppuStack_78;
  undefined4 uStack_74;
  uint *******pppppppuStack_70;
  undefined2 uStack_6c;
  ushort uStack_6a;
  uint *******pppppppuStack_68;
  undefined4 uStack_64;
  uint *******pppppppuStack_60;
  undefined2 uStack_5c;
  ushort uStack_5a;
  uint *******pppppppuStack_58;
  int *piStack_54;
  uint *******pppppppuStack_50;
  undefined1 *puStack_4c;
  uint *******pppppppuStack_48;
  undefined4 uStack_44;
  uint *******pppppppuStack_40;
  undefined4 uStack_3c;
  uint *******pppppppuStack_38;
  undefined2 uStack_34;
  ushort uStack_32;
  uint *******pppppppuStack_30;
  undefined4 uStack_2c;
  uint *******pppppppuStack_28;
  undefined2 uStack_24;
  ushort uStack_22;
  
  if ((int)((uint)*(byte *)param_3 << 0x1f) < 0) {
    pppppppuStack_38 = (uint *******)param_3[2];
  }
  else {
    pppppppuStack_38 = (uint *******)((int)param_3 + 1);
  }
  pppppppuStack_40 = (uint *******)(uint)*(byte *)pppppppuStack_38;
  pppppppuVar10 = pppppppuStack_38;
  if (pppppppuStack_40 != (uint *******)0x0) {
    do {
      pppppppuVar10 = (uint *******)((int)pppppppuVar10 + 1);
    } while (*(byte *)pppppppuVar10 != 0);
    pppppppuStack_40 = (uint *******)((int)pppppppuVar10 - (int)pppppppuStack_38);
  }
  uStack_32 = 0x405;
  uStack_3c = 0;
  uStack_34 = 0;
  pppppppuVar10 = pppppppuStack_40;
  if (*(short *)((int)param_2 + 0xe) != 3) goto LAB_0c529d2c;
  pppppppuVar9 = (uint *******)param_2[2];
  iVar2 = *param_2;
  pppppppuVar10 = pppppppuVar9;
LAB_0c529c8c:
  if (pppppppuVar10 == pppppppuVar9 + iVar2 * 8) goto LAB_0c529d3a;
  if (-1 < (int)((uint)uStack_32 << 0x15)) goto LAB_0c529d14;
  uVar1 = *(ushort *)((int)pppppppuVar10 + 0xe);
  if ((uVar1 & 0x400) == 0) goto LAB_0c529d20;
  uVar13 = uStack_32 & 0x1000;
  if ((uStack_32 & 0x1000) == 0) {
    pppppppuVar19 = pppppppuStack_40;
    if ((int)((uint)uVar1 << 0x13) < 0) goto LAB_0c529cb4;
    pppppppuVar20 = pppppppuStack_38;
    if (pppppppuStack_40 == (uint *******)*pppppppuVar10) {
LAB_0c529cca:
      pppppppuVar6 = (uint *******)pppppppuVar10[2];
      goto LAB_0c529ccc;
    }
  }
  else {
    pppppppuVar19 = (uint *******)(0xd - (uint)uStack_34._1_1_);
    if ((int)((uint)uVar1 << 0x13) < 0) {
LAB_0c529cb4:
      pppppppuVar6 = pppppppuVar10;
      if ((uint *******)(0xd - (uint)*(byte *)((int)pppppppuVar10 + 0xd)) == pppppppuVar19) {
        while( true ) {
          pppppppuVar20 = (uint *******)&pppppppuStack_40;
          pppppppuVar10 = pppppppuVar6;
          if (uVar13 == 0) {
            pppppppuVar20 = pppppppuStack_38;
          }
LAB_0c529ccc:
          if (pppppppuVar20 == pppppppuVar6) goto LAB_0c529d3a;
          pppppppuVar9 = (uint *******)FUN_0ca4ed90(pppppppuVar20,pppppppuVar6,pppppppuVar19);
          uVar13 = (uint)*(ushort *)((int)param_2 + 0xe);
          if (pppppppuVar9 == (uint *******)0x0) break;
          pppppppuVar10 = pppppppuVar10 + 8;
          pppppppuVar6 = pppppppuVar10;
          if (uVar13 == 3) goto code_r0x0c529ce8;
LAB_0c529d00:
          pppppppuVar9 = (uint *******)0x0;
          iVar2 = FUN_0ca3dfe4(0x2cc09220,0x43d);
        }
        if (uVar13 == 3) {
          while( true ) {
            pppppppuVar9 = (uint *******)param_2[2];
            iVar2 = *param_2;
LAB_0c529d3a:
            if (pppppppuVar10 == pppppppuVar9 + iVar2 * 8) {
              param_2 = (int *)((uint)(byte)*param_4 << 0x1f);
              if (-1 < (int)param_2) {
                ppppppuVar3 = (uint ******)param_4[1];
                ppppppuVar18 = (uint ******)param_4[2];
                *param_1 = (uint ******)*param_4;
                param_1[1] = ppppppuVar3;
                param_1[2] = ppppppuVar18;
                return param_1;
              }
              pppppppuVar10 = (uint *******)param_4[1];
              param_3 = (uint *******)param_4[2];
              if ((uint *******)0xa < pppppppuVar10) goto LAB_0c529e6e;
              ppppppuVar3 = (uint ******)((int)param_1 + 1);
              *(char *)param_1 = (char)((int)pppppppuVar10 << 1);
              goto LAB_0c529e52;
            }
            if ((int)((uint)*(byte *)param_3 << 0x1f) < 0) {
              param_3 = (uint *******)param_3[2];
            }
            else {
              param_3 = (uint *******)((int)param_3 + 1);
            }
            pppppppuStack_30 = (uint *******)(uint)*(byte *)param_3;
            pppppppuVar10 = param_3;
            if (pppppppuStack_30 != (uint *******)0x0) {
              do {
                pppppppuVar10 = (uint *******)((int)pppppppuVar10 + 1);
              } while (*(byte *)pppppppuVar10 != 0);
              pppppppuStack_30 = (uint *******)((int)pppppppuVar10 - (int)param_3);
            }
            uStack_24 = 0;
            uStack_2c = 0;
            pppppppuVar19 = pppppppuVar9 + iVar2 * 8;
            uStack_22 = 0x405;
            pppppppuVar10 = pppppppuVar9;
            pppppppuStack_28 = param_3;
            if (pppppppuVar9 == pppppppuVar19) break;
            while ((int)((uint)uStack_22 << 0x15) < 0) {
              uVar13 = (uint)*(ushort *)((int)pppppppuVar10 + 0xe);
              param_3 = (uint *******)(uVar13 << 0x15);
              if (-1 < (int)param_3) goto LAB_0c529d20;
              pppppppuVar20 = pppppppuStack_28;
              if ((uStack_22 & 0x1000) == 0) {
                param_3 = pppppppuStack_30;
                if ((int)(uVar13 << 0x13) < 0) goto LAB_0c529e30;
                if (pppppppuStack_30 == (uint *******)*pppppppuVar10) goto LAB_0c529e0c;
              }
              else {
                param_3 = (uint *******)(0xd - (uint)uStack_24._1_1_);
                if ((int)(uVar13 << 0x13) < 0) {
LAB_0c529e30:
                  if ((uint *******)(0xd - (uint)*(byte *)((int)pppppppuVar10 + 0xd)) != param_3)
                  goto LAB_0c529dbc;
                  pppppppuVar6 = pppppppuVar10;
                  if ((uStack_22 & 0x1000) != 0) {
                    pppppppuVar20 = (uint *******)&pppppppuStack_30;
                  }
                }
                else {
                  if ((uint *******)*pppppppuVar10 != param_3) goto LAB_0c529dbc;
                  pppppppuVar20 = (uint *******)&pppppppuStack_30;
LAB_0c529e0c:
                  pppppppuVar6 = (uint *******)pppppppuVar10[2];
                }
                if (pppppppuVar20 == pppppppuVar6) goto LAB_0c529dc6;
                iVar2 = FUN_0ca4ed90(pppppppuVar20,pppppppuVar6,param_3);
                uVar13 = (uint)*(ushort *)((int)param_2 + 0xe);
                if (iVar2 == 0) {
                  pppppppuVar6 = pppppppuVar10;
                  if (uVar13 != 3) goto LAB_0c529d00;
                  pppppppuVar9 = (uint *******)param_2[2];
                  iVar2 = *param_2;
                  goto LAB_0c529dc6;
                }
                pppppppuVar6 = pppppppuVar10 + 8;
                if (uVar13 != 3) goto LAB_0c529d00;
                pppppppuVar9 = (uint *******)param_2[2];
                iVar2 = *param_2;
              }
LAB_0c529dbc:
              pppppppuVar10 = pppppppuVar10 + 8;
              pppppppuVar19 = pppppppuVar9 + iVar2 * 8;
              if (pppppppuVar10 == pppppppuVar19) goto LAB_0c529dc6;
            }
LAB_0c529d14:
            FUN_0ca3dfe4(0x2cc09220,0x7c9,0);
LAB_0c529d20:
            FUN_0ca3dfe4(0x2cc09220,0x7ca,0);
LAB_0c529d2c:
            FUN_0ca3dfe4(0x2cc09220,0x483);
          }
LAB_0c529dc6:
          if (pppppppuVar10 != pppppppuVar9 + iVar2 * 8) {
            if ((*(ushort *)((int)pppppppuVar10 + 0x1e) & 0x400) != 0) {
              if ((int)((uint)*(ushort *)((int)pppppppuVar10 + 0x1e) << 0x13) < 0) {
                pppppppuVar10 = pppppppuVar10 + 4;
              }
              else {
                pppppppuVar10 = (uint *******)pppppppuVar10[6];
              }
              ppppppuVar3 = (uint ******)func_0x0c5975d8(pppppppuVar10);
              if (ppppppuVar3 < (uint ******)0xb) {
                ppppppuVar18 = (uint ******)((int)param_1 + 1);
                *(char *)param_1 = (char)((int)ppppppuVar3 << 1);
                if (ppppppuVar3 == (uint ******)0x0) goto LAB_0c529df8;
              }
              else {
                ppppppuVar18 = (uint ******)FUN_0c9c1e5c((uint)(ppppppuVar3 + 4) & 0xfffffff0);
                *param_1 = (uint ******)((uint)(ppppppuVar3 + 4) & 0xfffffff0 | 1);
                param_1[1] = ppppppuVar3;
                param_1[2] = ppppppuVar18;
              }
              ppppppuVar18 = (uint ******)func_0x0c595c58(ppppppuVar18,pppppppuVar10,ppppppuVar3);
LAB_0c529df8:
              *(undefined1 *)((int)ppppppuVar18 + (int)ppppppuVar3) = 0;
              return param_1;
            }
            FUN_0ca3dfe4(0x2cc09220,0x692);
          }
          pppppppuVar9 = (uint *******)0x0;
          FUN_0ca3dfe4(0x2cc09220,0x41e);
        }
        else {
          FUN_0ca3dfe4(0x2cc09220,0x437);
LAB_0c529e6e:
          if (pppppppuVar10 < (uint *******)0xfffffff0) {
            ppppppuVar3 = (uint ******)FUN_0c9c1e5c((uint)(pppppppuVar10 + 4) & 0xfffffff0);
            *param_1 = (uint ******)((uint)(pppppppuVar10 + 4) & 0xfffffff0 | 1);
            param_1[1] = (uint ******)pppppppuVar10;
            param_1[2] = ppppppuVar3;
LAB_0c529e52:
            func_0x0c595c58(ppppppuVar3,param_3,(byte *)((int)pppppppuVar10 + 1));
            return param_1;
          }
        }
        uVar21 = 0xc529eef;
        uVar22 = FUN_0ca47fd4();
        pppppppuVar19 = (uint *******)((ulonglong)uVar22 >> 0x20);
        puVar16 = (undefined4 *)uVar22;
        if ((int)((uint)*(byte *)pppppppuVar19 << 0x1f) < 0) {
          pppppppuStack_70 = (uint *******)pppppppuVar19[2];
        }
        else {
          pppppppuStack_70 = (uint *******)((int)pppppppuVar19 + 1);
        }
        ppppppuStack_78 = (uint ******)(uint)*(byte *)pppppppuStack_70;
        pppppppuVar20 = pppppppuStack_70;
        pppppppuVar6 = pppppppuVar10;
        if (ppppppuStack_78 != (uint ******)0x0) {
          do {
            pppppppuVar20 = (uint *******)((int)pppppppuVar20 + 1);
          } while (*(byte *)pppppppuVar20 != 0);
          ppppppuStack_78 = (uint ******)((int)pppppppuVar20 - (int)pppppppuStack_70);
          pppppppuVar6 = (uint *******)0x0;
        }
        uStack_6a = 0x405;
        uStack_74 = 0;
        uStack_6c = 0;
        pppppppuStack_58 = pppppppuVar10;
        piStack_54 = param_2;
        pppppppuStack_50 = param_3;
        puStack_4c = (undefined1 *)&pppppppuStack_40;
        pppppppuStack_48 = param_1;
        uStack_44 = uVar21;
        if (*(short *)((int)puVar16 + 0xe) != 3) goto LAB_0c529fd8;
        pppppppuVar10 = (uint *******)puVar16[2];
        pppppppuVar20 = (uint *******)*puVar16;
        pppppppuVar6 = pppppppuVar10;
        puStack_4c = (undefined1 *)&pppppppuStack_40;
        do {
          while( true ) {
            if (pppppppuVar6 == pppppppuVar10 + (int)pppppppuVar20 * 8) goto LAB_0c529fe8;
            if (-1 < (int)((uint)uStack_6a << 0x15)) goto LAB_0c529fc0;
            uVar13 = (uint)*(ushort *)((int)pppppppuVar6 + 0xe);
            if (-1 < (int)(uVar13 << 0x15)) goto LAB_0c529fcc;
            uVar14 = uStack_6a & 0x1000;
            if ((uStack_6a & 0x1000) == 0) break;
            ppppppuVar3 = (uint ******)(0xd - uStack_6c._1_1_);
            if ((int)(uVar13 << 0x13) < 0) goto LAB_0c529f5e;
            pppppppuVar4 = &ppppppuStack_78;
            if (ppppppuVar3 == *pppppppuVar6) goto LAB_0c529f74;
LAB_0c529f68:
            pppppppuVar6 = pppppppuVar6 + 8;
          }
          ppppppuVar3 = ppppppuStack_78;
          if ((int)(uVar13 << 0x13) < 0) {
LAB_0c529f5e:
            pppppppuVar5 = pppppppuVar6;
            if ((uint ******)(0xd - *(byte *)((int)pppppppuVar6 + 0xd)) == ppppppuVar3)
            goto LAB_0c529fb6;
            goto LAB_0c529f68;
          }
          pppppppuVar4 = pppppppuStack_70;
          if (ppppppuStack_78 != *pppppppuVar6) goto LAB_0c529f68;
LAB_0c529f74:
          pppppppuVar5 = (uint *******)pppppppuVar6[2];
LAB_0c529f76:
          if (pppppppuVar4 == pppppppuVar5) goto LAB_0c529fe8;
          pppppppuVar10 = (uint *******)FUN_0ca4ed90(pppppppuVar4,pppppppuVar5,ppppppuVar3);
          uVar14 = (uint)*(ushort *)((int)puVar16 + 0xe);
          if (pppppppuVar10 == (uint *******)0x0) {
            if (uVar14 == 3) goto LAB_0c529fe2;
            FUN_0ca3dfe4(0x2cc09220,0x437);
LAB_0c52a0c8:
            pppppppuVar4 = (uint *******)&pppppppuStack_68;
            pppppppuVar5 = pppppppuVar6;
LAB_0c52a088:
            if (pppppppuVar4 != pppppppuVar5) {
              iVar2 = FUN_0ca4ed90(pppppppuVar4,pppppppuVar5,pppppppuVar19);
              uVar14 = (uint)*(ushort *)((int)puVar16 + 0xe);
              if (iVar2 != 0) {
                pppppppuVar6 = pppppppuVar6 + 8;
                if (uVar14 == 3) {
                  pppppppuVar10 = (uint *******)puVar16[2];
                  pppppppuVar20 = (uint *******)*puVar16;
LAB_0c52a04a:
                  if (pppppppuVar6 != pppppppuVar10 + (int)pppppppuVar20 * 8) {
                    do {
                      if ((int)((uint)uStack_5a << 0x15) < 0) {
                        uVar13 = (uint)*(ushort *)((int)pppppppuVar6 + 0xe);
                        pppppppuVar19 = (uint *******)(uVar13 << 0x15);
                        if ((int)pppppppuVar19 < 0) goto code_r0x0c52a032;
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
                      pppppppuVar10 = (uint *******)puVar16[2];
                      pppppppuVar20 = (uint *******)*puVar16;
LAB_0c529fe8:
                      if (pppppppuVar6 == pppppppuVar10 + (int)pppppppuVar20 * 8) {
                        return pppppppuVar9;
                      }
                      if ((int)((uint)*(byte *)pppppppuVar19 << 0x1f) < 0) {
                        pppppppuVar19 = (uint *******)pppppppuVar19[2];
                      }
                      else {
                        pppppppuVar19 = (uint *******)((int)pppppppuVar19 + 1);
                      }
                      pppppppuStack_68 = (uint *******)(uint)*(byte *)pppppppuVar19;
                      pppppppuVar6 = pppppppuVar19;
                      if (pppppppuStack_68 != (uint *******)0x0) {
                        do {
                          pppppppuVar6 = (uint *******)((int)pppppppuVar6 + 1);
                        } while (*(byte *)pppppppuVar6 != 0);
                        pppppppuStack_68 = (uint *******)((int)pppppppuVar6 - (int)pppppppuVar19);
                      }
                      uStack_5a = 0x405;
                      uStack_64 = 0;
                      uStack_5c = 0;
                      pppppppuVar6 = pppppppuVar10;
                      pppppppuStack_60 = pppppppuVar19;
                      if (pppppppuVar10 == pppppppuVar10 + (int)pppppppuVar20 * 8) break;
                    } while( true );
                  }
                  goto LAB_0c52a054;
                }
                goto LAB_0c529faa;
              }
              if (uVar14 != 3) goto LAB_0c529faa;
              pppppppuVar10 = (uint *******)puVar16[2];
              pppppppuVar20 = (uint *******)*puVar16;
            }
LAB_0c52a054:
            if (pppppppuVar6 != pppppppuVar10 + (int)pppppppuVar20 * 8) {
              if ((*(ushort *)((int)pppppppuVar6 + 0x1e) & 0x20) != 0) {
                return (uint *******)pppppppuVar6[4];
              }
              FUN_0ca3dfe4(0x2cc09220,0x66e);
            }
            uVar22 = FUN_0ca3dfe4(0x2cc09220,0x41e);
            pppppppuVar4 = (uint *******)((ulonglong)uVar22 >> 0x20);
            pppppppuVar6 = (uint *******)uVar22;
            ppppppuVar3 = pppppppuVar6[4];
            pppppppuVar10 = pppppppuVar6;
            if (ppppppuVar3 == pppppppuVar6[3]) goto LAB_0c52a1c0;
            if ((uint)((int)ppppppuVar3 - (int)pppppppuVar6[3]) < 8) {
              FUN_0ca3dfe4(0x2cc09334,0x90,0);
LAB_0c52a24a:
              uVar22 = CONCAT44(pppppppuVar19,pppppppuVar6);
              pppppppuVar9 = (uint *******)*pppppppuVar6;
              pppppppuVar4 = (uint *******)pppppppuVar9[3];
              ppppppuVar18 = pppppppuVar9[4];
              ppppppuVar12 = (uint ******)((int)pppppppuVar4 + 1);
              if (ppppppuVar18 < ppppppuVar12) {
                ppppppuVar12 = pppppppuVar9[2];
                if (ppppppuVar12 == (uint ******)0x0) {
                  if (*pppppppuVar9 == (uint ******)0x0) {
                    ppppppuVar18 = (uint ******)FUN_0c9c1e5c(1);
                    pppppppuVar4 = (uint *******)pppppppuVar9[3];
                    *pppppppuVar9 = ppppppuVar18;
                    pppppppuVar9[1] = ppppppuVar18;
                    ppppppuVar12 = pppppppuVar9[2];
                  }
                  ppppppuVar18 = pppppppuVar9[5];
                }
                else {
                  ppppppuVar18 = (uint ******)
                                 ((int)ppppppuVar18 +
                                 (((uint)((int)ppppppuVar18 + (1 - (int)ppppppuVar12)) >> 1) -
                                 (int)ppppppuVar12));
                }
                ppppppuVar17 = (uint ******)((int)pppppppuVar4 - (int)ppppppuVar12);
                unaff_r10 = (uint ******)((int)ppppppuVar17 + 1U);
                if ((uint ******)((int)ppppppuVar17 + 1U) < ppppppuVar18) {
                  unaff_r10 = ppppppuVar18;
                }
                if (unaff_r10 == (uint ******)0x0) {
                  FUN_0ca57f88();
                  pppppppuVar9[2] = (uint ******)0x0;
                  pppppppuVar9[3] = ppppppuVar17;
                  pppppppuVar9[4] = (uint ******)0x0;
                  goto LAB_0c52a2c6;
                }
                ppppppuVar18 = (uint ******)
                               norflash_calib_magic_word_valid_3(ppppppuVar12,unaff_r10);
                pppppppuVar4 = (uint *******)((int)ppppppuVar18 + (int)ppppppuVar17);
                pppppppuVar9[2] = ppppppuVar18;
                pppppppuVar9[3] = (uint ******)pppppppuVar4;
                ppppppuVar12 = (uint ******)((int)pppppppuVar4 + 1);
                pppppppuVar9[4] = (uint ******)((int)ppppppuVar18 + (int)unaff_r10);
                uVar22 = CONCAT44(pppppppuVar19,pppppppuVar6);
                if ((uint ******)((int)ppppppuVar18 + (int)unaff_r10) < ppppppuVar12)
                goto LAB_0c52a2c6;
              }
              pppppppuVar9[3] = ppppppuVar12;
              *(undefined1 *)pppppppuVar4 = 0x20;
              if ((int)((uint)*(byte *)(pppppppuVar6 + 10) << 0x1f) < 0) goto LAB_0c52a1a2;
            }
            else {
              pppppuVar15 = ppppppuVar3[-2];
              if (*(char *)(ppppppuVar3 + -1) == '\0') {
                ppppppuVar18 = *pppppppuVar6;
                pppppuVar7 = ppppppuVar18[3];
                pppppppuVar20 = (uint *******)ppppppuVar18[4];
                pppppppuVar4 = (uint *******)((int)pppppuVar7 + 1);
                if (pppppuVar15 == (uint *****)0x0) {
                  if (pppppppuVar20 < pppppppuVar4) {
                    pppppuVar15 = ppppppuVar18[2];
                    if (pppppuVar15 == (uint *****)0x0) {
                      if (*ppppppuVar18 == (uint *****)0x0) {
                        pppppuVar15 = (uint *****)FUN_0c9c1e5c(1);
                        *ppppppuVar18 = pppppuVar15;
                        ppppppuVar18[1] = pppppuVar15;
                        pppppuVar7 = ppppppuVar18[3];
                        pppppuVar15 = ppppppuVar18[2];
                      }
                      pppppuVar11 = ppppppuVar18[5];
                    }
                    else {
                      pppppppuVar20 = (uint *******)((int)pppppppuVar20 - (int)pppppuVar15);
                      pppppuVar11 = (uint *****)
                                    ((int)pppppppuVar20 + ((uint)((int)pppppppuVar20 + 1) >> 1));
                    }
                    pppppuVar7 = (uint *****)((int)pppppuVar7 - (int)pppppuVar15);
                    pppppuVar8 = (uint *****)((int)pppppuVar7 + 1);
                    if ((uint *****)((int)pppppuVar7 + 1) < pppppuVar11) {
                      pppppuVar8 = pppppuVar11;
                    }
                    if (pppppuVar8 == (uint *****)0x0) goto LAB_0c52a4e4;
                    pppppuVar15 = (uint *****)
                                  norflash_calib_magic_word_valid_3(pppppuVar15,pppppuVar8);
                    pppppuVar7 = (uint *****)((int)pppppuVar15 + (int)pppppuVar7);
                    ppppppuVar18[2] = pppppuVar15;
                    ppppppuVar18[3] = pppppuVar7;
                    pppppppuVar4 = (uint *******)((int)pppppuVar7 + 1);
                    ppppppuVar18[4] = (uint *****)((int)pppppuVar8 + (int)pppppuVar15);
                    if ((uint *******)((int)pppppuVar8 + (int)pppppuVar15) < pppppppuVar4)
                    goto LAB_0c52a2c6;
                  }
                  ppppppuVar18[3] = (uint *****)pppppppuVar4;
                  *(undefined1 *)pppppuVar7 = 10;
                  goto LAB_0c52a170;
                }
                if (-1 < (int)pppppuVar15 << 0x1f) {
                  if (pppppppuVar20 < pppppppuVar4) {
                    pppppuVar15 = ppppppuVar18[2];
                    if (pppppuVar15 == (uint *****)0x0) {
                      if (*ppppppuVar18 == (uint *****)0x0) {
                        pppppuVar15 = (uint *****)FUN_0c9c1e5c(1);
                        *ppppppuVar18 = pppppuVar15;
                        ppppppuVar18[1] = pppppuVar15;
                        pppppuVar7 = ppppppuVar18[3];
                        pppppuVar15 = ppppppuVar18[2];
                      }
                      pppppuVar11 = ppppppuVar18[5];
                    }
                    else {
                      pppppppuVar20 = (uint *******)((int)pppppppuVar20 - (int)pppppuVar15);
                      pppppuVar11 = (uint *****)
                                    ((int)pppppppuVar20 + ((uint)((int)pppppppuVar20 + 1) >> 1));
                    }
                    pppppuVar7 = (uint *****)((int)pppppuVar7 - (int)pppppuVar15);
                    pppppuVar8 = (uint *****)((int)pppppuVar7 + 1);
                    if ((uint *****)((int)pppppuVar7 + 1) < pppppuVar11) {
                      pppppuVar8 = pppppuVar11;
                    }
                    if (pppppuVar8 == (uint *****)0x0) goto LAB_0c52a4e4;
                    pppppuVar15 = (uint *****)
                                  norflash_calib_magic_word_valid_3(pppppuVar15,pppppuVar8);
                    pppppuVar7 = (uint *****)((int)pppppuVar15 + (int)pppppuVar7);
                    ppppppuVar18[2] = pppppuVar15;
                    ppppppuVar18[3] = pppppuVar7;
                    pppppppuVar4 = (uint *******)((int)pppppuVar7 + 1);
                    ppppppuVar18[4] = (uint *****)((int)pppppuVar8 + (int)pppppuVar15);
                    if ((uint *******)((int)pppppuVar8 + (int)pppppuVar15) < pppppppuVar4)
                    goto LAB_0c52a2c6;
                  }
                  ppppppuVar18[3] = (uint *****)pppppppuVar4;
                  *(undefined1 *)pppppuVar7 = 0x2c;
                  ppppppuStack_9c = *pppppppuVar6;
                  pppppuVar15 = ppppppuStack_9c[3];
                  pppppppuVar4 = (uint *******)ppppppuStack_9c[4];
                  pppppppuVar10 = (uint *******)((int)pppppuVar15 + 1);
                  if (pppppppuVar4 < pppppppuVar10) {
                    pppppppuVar20 = (uint *******)ppppppuStack_9c[2];
                    if (pppppppuVar20 == (uint *******)0x0) {
                      if (*ppppppuStack_9c == (uint *****)0x0) {
                        pppppuVar15 = (uint *****)FUN_0c9c1e5c(1);
                        *ppppppuStack_9c = pppppuVar15;
                        ppppppuStack_9c[1] = pppppuVar15;
                        pppppppuVar20 = (uint *******)ppppppuStack_9c[2];
                        pppppuVar15 = ppppppuStack_9c[3];
                      }
                      pppppuVar7 = ppppppuStack_9c[5];
                    }
                    else {
                      pppppuVar7 = (uint *****)
                                   ((int)pppppppuVar4 +
                                   (((uint)((int)pppppppuVar4 + (1 - (int)pppppppuVar20)) >> 1) -
                                   (int)pppppppuVar20));
                    }
                    pppppuVar15 = (uint *****)((int)pppppuVar15 - (int)pppppppuVar20);
                    pppppuVar11 = (uint *****)((int)pppppuVar15 + 1);
                    if ((uint *****)((int)pppppuVar15 + 1) < pppppuVar7) {
                      pppppuVar11 = pppppuVar7;
                    }
                    if (pppppuVar11 == (uint *****)0x0) goto LAB_0c52a510;
                    pppppuVar7 = (uint *****)
                                 norflash_calib_magic_word_valid_3(pppppppuVar20,pppppuVar11);
                    pppppuVar15 = (uint *****)((int)pppppuVar7 + (int)pppppuVar15);
                    ppppppuStack_9c[2] = pppppuVar7;
                    ppppppuStack_9c[3] = pppppuVar15;
                    pppppppuVar4 = (uint *******)((int)pppppuVar11 + (int)pppppuVar7);
                    pppppppuVar10 = (uint *******)((int)pppppuVar15 + 1);
                    ppppppuStack_9c[4] = (uint *****)pppppppuVar4;
                    if (pppppppuVar4 < pppppppuVar10) goto LAB_0c52a2c6;
                  }
                  ppppppuStack_9c[3] = (uint *****)pppppppuVar10;
                  *(undefined1 *)pppppuVar15 = 10;
                  goto LAB_0c52a170;
                }
                if (pppppppuVar20 < pppppppuVar4) goto LAB_0c52a2d0;
                goto LAB_0c52a156;
              }
              pppppppuVar19 = pppppppuVar4;
              if (pppppuVar15 == (uint *****)0x0) {
                pppppuVar15 = (uint *****)0x0;
                pppppppuVar4 = pppppppuVar6;
                if ((int)((uint)*(byte *)(pppppppuVar6 + 10) << 0x1f) < 0) goto LAB_0c52a132;
              }
              else {
                ppppppuStack_9c = *pppppppuVar6;
                pppppuVar15 = ppppppuStack_9c[3];
                pppppuVar7 = ppppppuStack_9c[4];
                pppppuVar8 = (uint *****)((int)pppppuVar15 + 1);
                if (pppppuVar7 < pppppuVar8) {
                  pppppppuVar20 = (uint *******)ppppppuStack_9c[2];
                  if (pppppppuVar20 == (uint *******)0x0) {
                    if (*ppppppuStack_9c == (uint *****)0x0) {
                      pppppuVar15 = (uint *****)FUN_0c9c1e5c(1);
                      *ppppppuStack_9c = pppppuVar15;
                      ppppppuStack_9c[1] = pppppuVar15;
                      pppppppuVar20 = (uint *******)ppppppuStack_9c[2];
                      pppppuVar15 = ppppppuStack_9c[3];
                    }
                    pppppuVar7 = ppppppuStack_9c[5];
                  }
                  else {
                    pppppuVar7 = (uint *****)
                                 ((int)pppppuVar7 +
                                 (((uint)((int)pppppuVar7 + (1 - (int)pppppppuVar20)) >> 1) -
                                 (int)pppppppuVar20));
                  }
                  pppppuVar15 = (uint *****)((int)pppppuVar15 - (int)pppppppuVar20);
                  pppppuVar11 = (uint *****)((int)pppppuVar15 + 1);
                  if ((uint *****)((int)pppppuVar15 + 1) < pppppuVar7) {
                    pppppuVar11 = pppppuVar7;
                  }
                  if (pppppuVar11 == (uint *****)0x0) goto LAB_0c52a510;
                  pppppuVar7 = (uint *****)
                               norflash_calib_magic_word_valid_3(pppppppuVar20,pppppuVar11);
                  pppppuVar15 = (uint *****)((int)pppppuVar7 + (int)pppppuVar15);
                  ppppppuStack_9c[2] = pppppuVar7;
                  ppppppuStack_9c[3] = pppppuVar15;
                  pppppuVar8 = (uint *****)((int)pppppuVar15 + 1);
                  ppppppuStack_9c[4] = (uint *****)((int)pppppuVar11 + (int)pppppuVar7);
                  if ((uint *****)((int)pppppuVar11 + (int)pppppuVar7) < pppppuVar8)
                  goto LAB_0c52a2c6;
                }
                ppppppuStack_9c[3] = pppppuVar8;
                *(undefined1 *)pppppuVar15 = 0x2c;
                if ((int)((uint)*(byte *)(pppppppuVar6 + 10) << 0x1f) < 0) goto LAB_0c52a24a;
              }
            }
            ppppppuVar18 = *pppppppuVar6;
            pppppuVar11 = ppppppuVar18[3];
            pppppuVar15 = ppppppuVar18[4];
            pppppuVar7 = (uint *****)((int)pppppuVar11 + 1);
            if (pppppuVar15 < pppppuVar7) {
              pppppuVar7 = ppppppuVar18[2];
              if (pppppuVar7 == (uint *****)0x0) {
                if (*ppppppuVar18 == (uint *****)0x0) {
                  pppppuVar15 = (uint *****)FUN_0c9c1e5c(1);
                  pppppuVar7 = ppppppuVar18[2];
                  pppppuVar11 = ppppppuVar18[3];
                  *ppppppuVar18 = pppppuVar15;
                  ppppppuVar18[1] = pppppuVar15;
                }
                pppppuVar15 = ppppppuVar18[5];
              }
              else {
                pppppuVar15 = (uint *****)
                              ((int)pppppuVar15 +
                              (((uint)((int)pppppuVar15 + (1 - (int)pppppuVar7)) >> 1) -
                              (int)pppppuVar7));
              }
              pppppuVar11 = (uint *****)((int)pppppuVar11 - (int)pppppuVar7);
              pppppuVar8 = (uint *****)((int)pppppuVar11 + 1);
              if ((uint *****)((int)pppppuVar11 + 1) < pppppuVar15) {
                pppppuVar8 = pppppuVar15;
              }
              if (pppppuVar8 == (uint *****)0x0) {
                FUN_0ca57f88(pppppuVar7);
                ppppppuVar18[2] = (uint *****)0x0;
                ppppppuVar18[3] = pppppuVar11;
                ppppppuVar18[4] = (uint *****)0x0;
                uVar22 = CONCAT44(pppppppuVar19,pppppppuVar6);
                goto LAB_0c52a2c6;
              }
              pppppuVar15 = (uint *****)norflash_calib_magic_word_valid_3(pppppuVar7,pppppuVar8);
              pppppuVar11 = (uint *****)((int)pppppuVar15 + (int)pppppuVar11);
              ppppppuVar18[2] = pppppuVar15;
              ppppppuVar18[3] = pppppuVar11;
              pppppuVar7 = (uint *****)((int)pppppuVar11 + 1);
              ppppppuVar18[4] = (uint *****)((int)pppppuVar8 + (int)pppppuVar15);
              uVar22 = CONCAT44(pppppppuVar19,pppppppuVar6);
              if ((uint *****)((int)pppppuVar8 + (int)pppppuVar15) < pppppuVar7) goto LAB_0c52a2c6;
            }
            ppppppuVar18[3] = pppppuVar7;
            *(undefined1 *)pppppuVar11 = 10;
            uVar22 = CONCAT44(pppppppuVar19,pppppppuVar6);
            goto LAB_0c52a178;
          }
          pppppppuVar6 = pppppppuVar6 + 8;
          if (uVar14 != 3) goto LAB_0c529faa;
          pppppppuVar10 = (uint *******)puVar16[2];
          pppppppuVar20 = (uint *******)*puVar16;
        } while( true );
      }
    }
    else {
      pppppppuVar20 = (uint *******)&pppppppuStack_40;
      if (pppppppuVar19 == (uint *******)*pppppppuVar10) goto LAB_0c529cca;
    }
  }
  pppppppuVar10 = pppppppuVar10 + 8;
  goto LAB_0c529c8c;
code_r0x0c52a032:
  pppppppuVar4 = pppppppuStack_60;
  if ((uStack_5a & 0x1000) == 0) {
    pppppppuVar19 = pppppppuStack_68;
    if (-1 < (int)(uVar13 << 0x13)) {
      if ((uint *******)*pppppppuVar6 == pppppppuStack_68) goto LAB_0c52a086;
      goto LAB_0c52a048;
    }
  }
  else {
    pppppppuVar19 = (uint *******)(0xd - (uint)uStack_5c._1_1_);
    if (-1 < (int)(uVar13 << 0x13)) {
      if ((uint *******)*pppppppuVar6 == pppppppuVar19) goto LAB_0c52a0d0;
      goto LAB_0c52a048;
    }
  }
  if ((uint *******)(0xd - (uint)*(byte *)((int)pppppppuVar6 + 0xd)) == pppppppuVar19) {
    pppppppuVar5 = pppppppuVar6;
    if ((uStack_5a & 0x1000) != 0) goto LAB_0c52a0c8;
    goto LAB_0c52a088;
  }
LAB_0c52a048:
  pppppppuVar6 = pppppppuVar6 + 8;
  goto LAB_0c52a04a;
LAB_0c52a0d0:
  pppppppuVar4 = (uint *******)&pppppppuStack_68;
LAB_0c52a086:
  pppppppuVar5 = (uint *******)pppppppuVar6[2];
  goto LAB_0c52a088;
LAB_0c52a178:
  pppppppuVar19 = (uint *******)((ulonglong)uVar22 >> 0x20);
  puVar16 = (undefined4 *)uVar22;
  iVar2 = puVar16[9] * ((uint)(puVar16[4] - puVar16[3]) >> 3);
  unaff_r10 = (uint ******)*puVar16;
  pppppppuVar9 = (uint *******)(uint)*(byte *)((int)puVar16 + 0x21);
  pppppuVar15 = unaff_r10[3];
  pppppppuVar10 = (uint *******)unaff_r10[4];
  pppppppuVar6 = (uint *******)((int)pppppuVar15 + iVar2);
  if (pppppppuVar10 < pppppppuVar6) goto LAB_0c52a27c;
  do {
    unaff_r10[3] = (uint *****)pppppppuVar6;
    pppppppuVar4 = (uint *******)func_0x0c596e18(pppppuVar15,pppppppuVar9);
LAB_0c52a1a2:
    pppppuVar15 = ppppppuVar3[-2];
    if (((*(char *)(ppppppuVar3 + -1) != '\0') || (((uint)pppppuVar15 & 1) != 0)) ||
       (pppppppuVar19 == (uint *******)0x5)) goto LAB_0c52a132;
    pppppppuVar6 = (uint *******)FUN_0ca3dfe4(0x2cc29e64,0xe1);
LAB_0c52a1c0:
    if (*(char *)(pppppppuVar6 + 8) == '\0') {
      *(undefined1 *)(pppppppuVar6 + 8) = 1;
      return pppppppuVar6;
    }
    iVar2 = 0;
    pppppuVar15 = (uint *****)FUN_0ca3dfe4(0x2cc29e64,0xe5);
LAB_0c52a27c:
    pppppuVar7 = unaff_r10[2];
    if (pppppuVar7 == (uint *****)0x0) {
      if (*unaff_r10 == (uint *****)0x0) {
        pppppuVar11 = (uint *****)FUN_0c9c1e5c(1);
        pppppuVar7 = unaff_r10[2];
        pppppuVar15 = unaff_r10[3];
        *unaff_r10 = pppppuVar11;
        unaff_r10[1] = pppppuVar11;
      }
      pppppuVar11 = unaff_r10[5];
    }
    else {
      pppppuVar11 = (uint *****)
                    ((int)pppppppuVar10 +
                    (((uint)((int)pppppppuVar10 + (1 - (int)pppppuVar7)) >> 1) - (int)pppppuVar7));
    }
    pppppuVar8 = (uint *****)(iVar2 + ((int)pppppuVar15 - (int)pppppuVar7));
    if (pppppuVar11 < pppppuVar8) {
      pppppuVar11 = pppppuVar8;
    }
    if (pppppuVar11 == (uint *****)0x0) {
      FUN_0ca57f88(pppppuVar7);
      pppppuVar8 = (uint *****)0x0;
    }
    else {
      pppppuVar8 = (uint *****)norflash_calib_magic_word_valid_3(pppppuVar7,pppppuVar11);
    }
    pppppuVar15 = (uint *****)((int)pppppuVar8 + ((int)pppppuVar15 - (int)pppppuVar7));
    pppppppuVar10 = (uint *******)((int)pppppuVar11 + (int)pppppuVar8);
    unaff_r10[2] = pppppuVar8;
    unaff_r10[3] = pppppuVar15;
    pppppppuVar6 = (uint *******)((int)pppppuVar15 + iVar2);
    unaff_r10[4] = (uint *****)pppppppuVar10;
    uVar22 = CONCAT44(pppppppuVar19,pppppppuVar10);
  } while (pppppppuVar6 <= pppppppuVar10);
LAB_0c52a2c6:
  do {
    while( true ) {
      do {
        while( true ) {
          ppppppuVar18 = (uint ******)0x0;
          FUN_0ca3dfe4(0x2cc09334,0x81);
          pppppuVar7 = extraout_r1;
LAB_0c52a2d0:
          pppppuVar15 = ppppppuVar18[2];
          if (pppppuVar15 == (uint *****)0x0) {
            if (*ppppppuVar18 == (uint *****)0x0) {
              pppppuVar15 = (uint *****)FUN_0c9c1e5c(1);
              *ppppppuVar18 = pppppuVar15;
              ppppppuVar18[1] = pppppuVar15;
              pppppuVar7 = ppppppuVar18[3];
              pppppuVar15 = ppppppuVar18[2];
            }
            pppppuVar11 = ppppppuVar18[5];
          }
          else {
            pppppppuVar20 = (uint *******)((int)pppppppuVar20 - (int)pppppuVar15);
            pppppuVar11 = (uint *****)((int)pppppppuVar20 + ((uint)((int)pppppppuVar20 + 1) >> 1));
          }
          pppppuVar7 = (uint *****)((int)pppppuVar7 - (int)pppppuVar15);
          pppppuVar8 = (uint *****)((int)pppppuVar7 + 1);
          if ((uint *****)((int)pppppuVar7 + 1) < pppppuVar11) {
            pppppuVar8 = pppppuVar11;
          }
          if (pppppuVar8 != (uint *****)0x0) break;
LAB_0c52a4e4:
          FUN_0ca57f88();
          ppppppuVar18[2] = pppppuVar8;
          ppppppuVar18[3] = pppppuVar7;
          ppppppuVar18[4] = pppppuVar8;
        }
        pppppuVar15 = (uint *****)norflash_calib_magic_word_valid_3(pppppuVar15,pppppuVar8);
        pppppuVar7 = (uint *****)((int)pppppuVar15 + (int)pppppuVar7);
        ppppppuVar18[2] = pppppuVar15;
        ppppppuVar18[3] = pppppuVar7;
        pppppppuVar4 = (uint *******)((int)pppppuVar7 + 1);
        ppppppuVar18[4] = (uint *****)((int)pppppuVar8 + (int)pppppuVar15);
      } while ((uint *******)((int)pppppuVar8 + (int)pppppuVar15) < pppppppuVar4);
LAB_0c52a156:
      ppppppuVar18[3] = (uint *****)pppppppuVar4;
      *(undefined1 *)pppppuVar7 = 0x3a;
      ppppppuStack_9c = (uint ******)*(undefined4 *)uVar22;
      pppppuVar15 = ppppppuStack_9c[3];
      pppppppuVar4 = (uint *******)ppppppuStack_9c[4];
      pppppppuVar10 = (uint *******)((int)pppppuVar15 + 1);
      if (pppppppuVar10 <= pppppppuVar4) goto LAB_0c52a16a;
      pppppppuVar20 = (uint *******)ppppppuStack_9c[2];
      if (pppppppuVar20 == (uint *******)0x0) {
        if (*ppppppuStack_9c == (uint *****)0x0) {
          pppppuVar15 = (uint *****)FUN_0c9c1e5c(1);
          *ppppppuStack_9c = pppppuVar15;
          ppppppuStack_9c[1] = pppppuVar15;
          pppppppuVar20 = (uint *******)ppppppuStack_9c[2];
          pppppuVar15 = ppppppuStack_9c[3];
        }
        pppppuVar7 = ppppppuStack_9c[5];
      }
      else {
        pppppuVar7 = (uint *****)
                     ((int)pppppppuVar4 +
                     (((uint)((int)pppppppuVar4 + (1 - (int)pppppppuVar20)) >> 1) -
                     (int)pppppppuVar20));
      }
      pppppuVar15 = (uint *****)((int)pppppuVar15 - (int)pppppppuVar20);
      pppppuVar11 = (uint *****)((int)pppppuVar15 + 1);
      if ((uint *****)((int)pppppuVar15 + 1) < pppppuVar7) {
        pppppuVar11 = pppppuVar7;
      }
      if (pppppuVar11 != (uint *****)0x0) break;
LAB_0c52a510:
      FUN_0ca57f88(pppppppuVar20);
      ppppppuStack_9c[2] = pppppuVar11;
      ppppppuStack_9c[3] = pppppuVar15;
      ppppppuStack_9c[4] = pppppuVar11;
    }
    pppppuVar7 = (uint *****)norflash_calib_magic_word_valid_3(pppppppuVar20,pppppuVar11);
    pppppuVar15 = (uint *****)((int)pppppuVar7 + (int)pppppuVar15);
    ppppppuStack_9c[2] = pppppuVar7;
    ppppppuStack_9c[3] = pppppuVar15;
    pppppppuVar4 = (uint *******)((int)pppppuVar11 + (int)pppppuVar7);
    pppppppuVar10 = (uint *******)((int)pppppuVar15 + 1);
    ppppppuStack_9c[4] = (uint *****)pppppppuVar4;
  } while (pppppppuVar4 < pppppppuVar10);
LAB_0c52a16a:
  ppppppuStack_9c[3] = (uint *****)pppppppuVar10;
  *(undefined1 *)pppppuVar15 = 0x20;
LAB_0c52a170:
  pppppuVar15 = ppppppuVar3[-2];
  if ((int)pppppuVar15 << 0x1f < 0) {
LAB_0c52a132:
    ppppppuVar3[-2] = (uint *****)((int)pppppuVar15 + 1);
    return pppppppuVar4;
  }
  goto LAB_0c52a178;
LAB_0c529faa:
  pppppppuVar10 = (uint *******)0x0;
  ppppppuVar3 = (uint ******)FUN_0ca3dfe4(0x2cc09220,0x43d);
  pppppppuVar5 = pppppppuVar6;
LAB_0c529fb6:
  pppppppuVar4 = &ppppppuStack_78;
  pppppppuVar6 = pppppppuVar5;
  if (uVar14 == 0) {
    pppppppuVar4 = pppppppuStack_70;
  }
  goto LAB_0c529f76;
code_r0x0c529ce8:
  pppppppuVar9 = (uint *******)param_2[2];
  iVar2 = *param_2;
  goto LAB_0c529c8c;
}


