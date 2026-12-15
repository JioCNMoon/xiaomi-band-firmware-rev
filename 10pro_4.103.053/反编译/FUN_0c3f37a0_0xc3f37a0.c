// FUN_0c3f37a0 @ 0xc3f37a0  (thumb)

/* WARNING: Instruction at (ram,0x0c3f437e) overlaps instruction at (ram,0x0c3f437c)
    */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c3f37a0(uint *******param_1,int *param_2,uint *param_3)

{
  char *pcVar1;
  ushort uVar2;
  uint uVar3;
  uint *******pppppppuVar4;
  char *pcVar5;
  uint *******pppppppuVar6;
  byte *pbVar7;
  uint ******ppppppuVar8;
  uint uVar9;
  uint extraout_r1;
  int iVar10;
  undefined1 auVar11 [4];
  uint *******pppppppuVar12;
  uint *******pppppppuVar13;
  byte *pbVar14;
  uint *******unaff_r10;
  uint *******pppppppuVar15;
  uint *******pppppppuVar16;
  bool bVar17;
  float fVar18;
  undefined8 uVar19;
  uint *******pppppppuStack_b8;
  uint *******pppppppuStack_b4;
  uint *******pppppppuStack_b0;
  undefined2 uStack_ac;
  ushort uStack_aa;
  uint *******pppppppuStack_a8;
  undefined4 uStack_a4;
  uint *******pppppppuStack_a0;
  undefined2 uStack_9c;
  ushort uStack_9a;
  uint *******pppppppuStack_98;
  undefined4 uStack_94;
  uint *******pppppppuStack_90;
  undefined2 uStack_8c;
  ushort uStack_8a;
  uint *******pppppppuStack_88;
  undefined4 uStack_84;
  uint *******pppppppuStack_80;
  undefined2 uStack_7c;
  ushort uStack_7a;
  uint *******pppppppuStack_78;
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
  uint *******pppppppuStack_54;
  uint *******pppppppuStack_50;
  undefined2 uStack_4c;
  ushort uStack_4a;
  uint *******pppppppuStack_48;
  uint *******pppppppuStack_44;
  uint *******pppppppuStack_40;
  undefined2 uStack_3c;
  ushort uStack_3a;
  undefined1 auStack_38 [4];
  uint *******pppppppuStack_34;
  uint *******pppppppuStack_30;
  undefined2 uStack_2c;
  ushort uStack_2a;
  
  pcVar1 = (char *)0x2cc1baf4;
  do {
    pcVar5 = pcVar1;
    pcVar1 = pcVar5 + 1;
  } while (*pcVar1 != '\0');
  pppppppuVar12 = (uint *******)(pcVar5 + -0x2cc1baf3);
  pppppppuStack_b0 = (uint *******)0x2cc1baf4;
  pppppppuVar15 = (uint *******)(uint)*(ushort *)((int)param_2 + 0xe);
  uStack_ac = 0;
  uStack_aa = 0x405;
  pppppppuVar13 = (uint *******)0x0;
  pppppppuVar16 = pppppppuVar15;
  pppppppuStack_b8 = pppppppuVar12;
  pppppppuStack_b4 = pppppppuVar13;
  if (pppppppuVar15 != (uint *******)0x3) goto LAB_0c3f38b0;
  unaff_r10 = (uint *******)param_2[2];
  iVar10 = *param_2;
  pppppppuVar12 = unaff_r10;
LAB_0c3f37dc:
  do {
    if (unaff_r10 == pppppppuVar12 + iVar10 * 8) goto LAB_0c3f38c6;
    if (-1 < (int)((uint)uStack_aa << 0x15)) goto LAB_0c3f3898;
    uVar3 = (uint)*(ushort *)((int)unaff_r10 + 0xe);
    pppppppuVar13 = (uint *******)(uVar3 << 0x15);
    if (-1 < (int)pppppppuVar13) goto LAB_0c3f38a4;
    uVar9 = uStack_aa & 0x1000;
    if ((uStack_aa & 0x1000) == 0) {
      pppppppuVar13 = pppppppuStack_b8;
      if ((int)(uVar3 << 0x13) < 0) goto LAB_0c3f3804;
      pppppppuVar6 = pppppppuStack_b0;
      if (pppppppuStack_b8 == (uint *******)*unaff_r10) {
LAB_0c3f3820:
        pppppppuVar4 = (uint *******)unaff_r10[2];
        goto LAB_0c3f3824;
      }
    }
    else {
      pppppppuVar13 = (uint *******)(0xd - (uint)uStack_ac._1_1_);
      if ((int)(uVar3 << 0x13) < 0) {
LAB_0c3f3804:
        pppppppuVar4 = unaff_r10;
        if ((uint *******)(0xd - (uint)*(byte *)((int)unaff_r10 + 0xd)) == pppppppuVar13) {
          do {
            pppppppuVar6 = (uint *******)&pppppppuStack_b8;
            unaff_r10 = pppppppuVar4;
            if (uVar9 == 0) {
              pppppppuVar6 = pppppppuStack_b0;
            }
LAB_0c3f3824:
            if (pppppppuVar6 == pppppppuVar4) goto LAB_0c3f38c6;
            iVar10 = FUN_0ca4ed90(pppppppuVar6,pppppppuVar4,pppppppuVar13);
            pppppppuVar16 = (uint *******)(uint)*(ushort *)((int)param_2 + 0xe);
            if (iVar10 == 0) {
LAB_0c3f38bc:
              if (pppppppuVar16 == (uint *******)0x3) {
                pppppppuVar12 = (uint *******)param_2[2];
                iVar10 = *param_2;
LAB_0c3f38c6:
                if (unaff_r10 == pppppppuVar12 + iVar10 * 8) goto LAB_0c3f396c;
                pppppppuStack_58 = (uint *******)0x0;
                pppppppuStack_54 = (uint *******)0x0;
                pppppppuStack_50 = (uint *******)0x0;
                if (-1 < (int)((uint)*(ushort *)((int)unaff_r10 + 0x1e) << 0x15)) goto LAB_0c3f3bfe;
                if ((int)((uint)*(ushort *)((int)unaff_r10 + 0x1e) << 0x13) < 0) {
                  unaff_r10 = unaff_r10 + 4;
                }
                else {
                  unaff_r10 = (uint *******)unaff_r10[6];
                }
                pppppppuVar13 = (uint *******)func_0x0c5975d8(unaff_r10);
                if (pppppppuVar13 < (uint *******)0xb) {
                  auStack_38[0] = (char)((int)pppppppuVar13 << 1);
                  pppppppuVar15 = (uint *******)((int)auStack_38 + 1);
                  if (pppppppuVar13 == (uint *******)0x0) goto LAB_0c3f390e;
                }
                else {
                  pppppppuVar15 = (uint *******)FUN_0c9c1e5c((uint)(pppppppuVar13 + 4) & 0xfffffff0)
                  ;
                  auStack_38 = (undefined1  [4])((uint)(pppppppuVar13 + 4) & 0xfffffff0 | 1);
                  pppppppuStack_34 = pppppppuVar13;
                  pppppppuStack_30 = pppppppuVar15;
                }
                func_0x0c595c58(pppppppuVar15,unaff_r10,pppppppuVar13);
LAB_0c3f390e:
                *(byte *)((int)pppppppuVar15 + (int)pppppppuVar13) = 0;
                FUN_0c4a5e00(auStack_38,&pppppppuStack_58,0x2c,1);
                if ((int)auStack_38 << 0x1f < 0) {
                  FUN_0c9c1eac(pppppppuStack_30,(uint)auStack_38 & 0xfffffffe);
                }
                pppppppuVar15 = pppppppuStack_58;
                if ((int)pppppppuStack_54 - (int)pppppppuStack_58 == 0x18) {
                  *param_3 = *param_3 | 3;
                  if ((int)((uint)*(byte *)pppppppuStack_58 << 0x1f) < 0) {
                    ppppppuVar8 = pppppppuStack_58[2];
                  }
                  else {
                    ppppppuVar8 = (uint ******)((int)pppppppuStack_58 + 1);
                  }
                  uVar3 = FUN_0c4abaac(ppppppuVar8);
                  param_3[2] = uVar3;
                  iVar10 = FUN_0c9c2710(pppppppuVar15,0x25,0);
                  if (iVar10 == -1) {
                    *(undefined1 *)(param_3 + 1) = 0;
                    if ((int)((uint)*(byte *)pppppppuVar15 << 0x1f) < 0) {
                      ppppppuVar8 = pppppppuVar15[2];
                    }
                    else {
                      ppppppuVar8 = (uint ******)((int)pppppppuVar15 + 1);
                    }
                    uVar3 = FUN_0c3f36ac(param_1,ppppppuVar8);
                    param_3[2] = uVar3;
                  }
                  else {
                    *(undefined1 *)(param_3 + 1) = 1;
                  }
                  pppppppuVar13 = pppppppuStack_58;
                  pppppppuVar15 = pppppppuStack_58 + 3;
                  if ((int)((uint)*(byte *)(pppppppuStack_58 + 3) << 0x1f) < 0) {
                    ppppppuVar8 = pppppppuStack_58[5];
                  }
                  else {
                    ppppppuVar8 = (uint ******)((int)pppppppuStack_58 + 0xd);
                  }
                  uVar3 = FUN_0c4abaac(ppppppuVar8);
                  param_3[4] = uVar3;
                  iVar10 = FUN_0c9c2710(pppppppuVar15,0x25,0);
                  if (iVar10 == -1) goto LAB_0c3f3c0a;
                  *(undefined1 *)(param_3 + 3) = 1;
                }
                do {
                  pppppppuVar15 = pppppppuStack_58;
                  pppppppuVar12 = pppppppuStack_54;
                  if (pppppppuStack_58 != (uint *******)0x0) {
                    while (pppppppuVar13 = pppppppuVar12, pppppppuVar12 = pppppppuVar13,
                          pppppppuVar13 != pppppppuVar15) {
                      while (pppppppuVar13 = pppppppuVar12 + -3,
                            -1 < (int)((uint)*(byte *)pppppppuVar13 << 0x1f)) {
                        pppppppuVar12 = pppppppuVar13;
                        if (pppppppuVar13 == pppppppuVar15) goto LAB_0c3f395a;
                      }
                      FUN_0c9c1eac(pppppppuVar12[-1],(uint)*pppppppuVar13 & 0xfffffffe);
                      pppppppuVar12 = pppppppuVar13;
                    }
LAB_0c3f395a:
                    pppppppuStack_54 = pppppppuVar15;
                    FUN_0c9c1eac(pppppppuStack_58,(int)pppppppuStack_50 - (int)pppppppuStack_58);
                  }
                  pppppppuVar15 = (uint *******)(uint)*(ushort *)((int)param_2 + 0xe);
                  pppppppuVar16 = pppppppuVar15;
LAB_0c3f396c:
                  pcVar1 = (char *)0x2cc1bb00;
                  do {
                    pcVar5 = pcVar1;
                    pcVar1 = pcVar5 + 1;
                  } while (*pcVar1 != '\0');
                  pppppppuStack_a8 = (uint *******)(pcVar5 + -0x2cc1baff);
                  pppppppuVar12 = (uint *******)0x405;
                  pppppppuStack_a0 = (uint *******)0x2cc1bb00;
                  uStack_9c = 0;
                  uStack_9a = 0x405;
                  uStack_a4 = 0;
                  if (pppppppuVar15 != (uint *******)0x3) goto LAB_0c3f38b0;
                  pppppppuVar12 = (uint *******)param_2[2];
                  iVar10 = *param_2;
                  unaff_r10 = pppppppuVar12;
                  while (unaff_r10 != pppppppuVar12 + iVar10 * 8) {
                    if (-1 < (int)((uint)uStack_9a << 0x15)) goto LAB_0c3f3898;
                    uVar3 = (uint)*(ushort *)((int)unaff_r10 + 0xe);
                    pppppppuVar13 = (uint *******)(uVar3 << 0x15);
                    if (-1 < (int)pppppppuVar13) goto LAB_0c3f38a4;
                    pppppppuVar6 = pppppppuStack_a0;
                    if ((uStack_9a & 0x1000) == 0) {
                      pppppppuVar13 = pppppppuStack_a8;
                      if ((int)(uVar3 << 0x13) < 0) goto LAB_0c3f3a9c;
                      if (pppppppuStack_a8 != (uint *******)*unaff_r10) goto LAB_0c3f3a10;
LAB_0c3f39ce:
                      pppppppuVar4 = (uint *******)unaff_r10[2];
LAB_0c3f39d2:
                      if (pppppppuVar4 == pppppppuVar6) break;
                      iVar10 = FUN_0ca4ed90(pppppppuVar6,pppppppuVar4,pppppppuVar13);
                      pppppppuVar16 = (uint *******)(uint)*(ushort *)((int)param_2 + 0xe);
                      if (iVar10 == 0) {
                        if (pppppppuVar16 != (uint *******)0x3) goto LAB_0c3f3880;
                        pppppppuVar12 = (uint *******)param_2[2];
                        iVar10 = *param_2;
                        break;
                      }
                      unaff_r10 = unaff_r10 + 8;
                      if (pppppppuVar16 != (uint *******)0x3) goto LAB_0c3f3880;
                      pppppppuVar12 = (uint *******)param_2[2];
                      iVar10 = *param_2;
                    }
                    else {
                      pppppppuVar13 = (uint *******)(0xd - (uint)uStack_9c._1_1_);
                      if ((int)(uVar3 << 0x13) < 0) {
LAB_0c3f3a9c:
                        if ((uint *******)(0xd - (uint)*(byte *)((int)unaff_r10 + 0xd)) ==
                            pppppppuVar13) {
                          pppppppuVar4 = unaff_r10;
                          if ((uStack_9a & 0x1000) != 0) {
                            pppppppuVar6 = (uint *******)&pppppppuStack_a8;
                          }
                          goto LAB_0c3f39d2;
                        }
                      }
                      else if (pppppppuVar13 == (uint *******)*unaff_r10) {
                        pppppppuVar6 = (uint *******)&pppppppuStack_a8;
                        goto LAB_0c3f39ce;
                      }
LAB_0c3f3a10:
                      unaff_r10 = unaff_r10 + 8;
                    }
                  }
                  if (unaff_r10 == pppppppuVar12 + iVar10 * 8) {
LAB_0c3f3b7c:
                    pcVar1 = (char *)0x2cc1bb0c;
                    do {
                      pcVar5 = pcVar1;
                      pcVar1 = pcVar5 + 1;
                    } while (*pcVar1 != '\0');
                    pppppppuStack_98 = (uint *******)(pcVar5 + -0x2cc1bb0b);
                    pppppppuVar12 = (uint *******)0x405;
                    pppppppuStack_90 = (uint *******)0x2cc1bb0c;
                    uStack_8c = 0;
                    uStack_8a = 0x405;
                    uStack_94 = 0;
                    if (pppppppuVar15 != (uint *******)0x3) goto LAB_0c3f38b0;
                    pppppppuVar13 = (uint *******)param_2[2];
                    pppppppuVar12 = pppppppuVar13 + *param_2 * 8;
                    if (pppppppuVar13 != pppppppuVar12) {
                      do {
                        pppppppuVar12 = (uint *******)(uint)uStack_8a;
                        if (-1 < (int)pppppppuVar12 << 0x15) goto LAB_0c3f3898;
                        uVar3 = (uint)*(ushort *)((int)pppppppuVar13 + 0xe);
                        if (-1 < (int)(uVar3 << 0x15)) goto LAB_0c3f38a4;
                        pppppppuVar12 = (uint *******)((uint)pppppppuVar12 & 0x1000);
                        pppppppuVar6 = pppppppuStack_90;
                        if ((uStack_8a & 0x1000) == 0) {
                          pppppppuVar4 = pppppppuStack_98;
                          if ((int)(uVar3 << 0x13) < 0) goto LAB_0c3f3c4c;
                          pppppppuVar12 = (uint *******)*pppppppuVar13;
                          if (pppppppuStack_98 == pppppppuVar12) goto LAB_0c3f3c70;
                        }
                        else {
                          pppppppuVar4 = (uint *******)(0xd - (uint)uStack_8c._1_1_);
                          if ((int)(uVar3 << 0x13) < 0) {
LAB_0c3f3c4c:
                            if ((uint *******)(0xd - (uint)*(byte *)((int)pppppppuVar13 + 0xd)) !=
                                pppppppuVar4) goto LAB_0c3f3bd8;
                            pppppppuVar4 = pppppppuVar13;
                            if ((uStack_8a & 0x1000) != 0) {
                              pppppppuVar6 = (uint *******)&pppppppuStack_98;
                            }
                          }
                          else {
                            pppppppuVar12 = (uint *******)*pppppppuVar13;
                            if ((uint *******)(0xd - (uint)uStack_8c._1_1_) != pppppppuVar12)
                            goto LAB_0c3f3bd8;
                            pppppppuVar6 = (uint *******)&pppppppuStack_98;
LAB_0c3f3c70:
                            pppppppuVar4 = (uint *******)pppppppuVar13[2];
                          }
                          if (pppppppuVar4 == pppppppuVar6) break;
                          iVar10 = FUN_0ca4ed90();
                          pppppppuVar16 = (uint *******)(uint)*(ushort *)((int)param_2 + 0xe);
                          if (iVar10 == 0) break;
                        }
LAB_0c3f3bd8:
                        pppppppuVar13 = pppppppuVar13 + 8;
                        if (pppppppuVar16 != (uint *******)0x3) goto LAB_0c3f3880;
                        pppppppuVar12 = (uint *******)(param_2[2] + *param_2 * 0x20);
                      } while (pppppppuVar13 != pppppppuVar12);
                    }
                    if (pppppppuVar16 != (uint *******)0x3) break;
                    if (pppppppuVar13 == (uint *******)(param_2[2] + *param_2 * 0x20))
                    goto LAB_0c3f3d0a;
                    *param_3 = *param_3 | 2;
                    if ((int)((uint)*(ushort *)((int)pppppppuVar13 + 0x1e) << 0x15) < 0) {
                      if ((int)((uint)*(ushort *)((int)pppppppuVar13 + 0x1e) << 0x13) < 0) {
                        pppppppuVar13 = pppppppuVar13 + 4;
                      }
                      else {
                        pppppppuVar13 = (uint *******)pppppppuVar13[6];
                      }
                      pppppppuVar15 = (uint *******)func_0x0c5975d8(pppppppuVar13);
                      if (pppppppuVar15 < (uint *******)0xb) {
                        auStack_38[0] = (char)((int)pppppppuVar15 << 1);
                        pppppppuVar12 = (uint *******)((int)auStack_38 + 1);
                        if (pppppppuVar15 == (uint *******)0x0) goto LAB_0c3f3cca;
                      }
                      else {
                        unaff_r10 = (uint *******)((uint)(pppppppuVar15 + 4) & 0xfffffff0);
                        pppppppuVar12 = (uint *******)FUN_0c9c1e5c(unaff_r10);
                        auStack_38 = (undefined1  [4])((uint)unaff_r10 | 1);
                        pppppppuStack_34 = pppppppuVar15;
                        pppppppuStack_30 = pppppppuVar12;
                      }
                      pppppppuVar12 =
                           (uint *******)func_0x0c595c58(pppppppuVar12,pppppppuVar13,pppppppuVar15);
LAB_0c3f3cca:
                      *(byte *)((int)pppppppuVar12 + (int)pppppppuVar15) = 0;
                      pppppppuVar13 = pppppppuStack_30;
                      if (-1 < (int)auStack_38 << 0x1f) {
                        pppppppuVar13 = (uint *******)((int)auStack_38 + 1);
                      }
                      uVar3 = FUN_0c4abaac(pppppppuVar13);
                      param_3[4] = uVar3;
                      uVar19 = FUN_0c9c2710(auStack_38,0x25,0);
                      if ((int)uVar19 == -1) {
                        bVar17 = (int)auStack_38 << 0x1f < 0;
                        pppppppuVar13 = (uint *******)((ulonglong)uVar19 >> 0x20);
                        if (bVar17) {
                          pppppppuVar13 = pppppppuStack_30;
                        }
                        *(undefined1 *)(param_3 + 3) = 0;
                        if (!bVar17) {
                          pppppppuVar13 = (uint *******)((int)auStack_38 + 1);
                        }
                        uVar3 = FUN_0c3f36ac(param_1,pppppppuVar13);
                        param_3[4] = uVar3;
                      }
                      else {
                        *(undefined1 *)(param_3 + 3) = 1;
                      }
                      pppppppuVar13 = (uint *******)((int)auStack_38 << 0x1f);
                      if ((int)pppppppuVar13 < 0) goto LAB_0c3f3ed6;
LAB_0c3f3d06:
                      pppppppuVar16 = (uint *******)(uint)*(ushort *)((int)param_2 + 0xe);
LAB_0c3f3d0a:
                      pcVar1 = (char *)0x2cbe15cc;
                      do {
                        pcVar5 = pcVar1;
                        pcVar1 = pcVar5 + 1;
                      } while (*pcVar1 != '\0');
                      pppppppuStack_80 = (uint *******)0x2cbe15cc;
                      uStack_7c = 0;
                      pppppppuVar12 = (uint *******)(pcVar5 + -0x2cbe15cb);
                      uStack_7a = 0x405;
                      uStack_84 = 0;
                      pppppppuStack_88 = pppppppuVar12;
                      if (pppppppuVar16 == (uint *******)0x3) {
                        pppppppuVar13 = (uint *******)param_2[2];
                        do {
                          if (pppppppuVar16 != (uint *******)0x3) goto LAB_0c3f3880;
                          pppppppuVar12 = (uint *******)(param_2[2] + *param_2 * 0x20);
                          if (pppppppuVar13 == pppppppuVar12) goto LAB_0c3f3dfc;
                          if (-1 < (int)((uint)uStack_7a << 0x15)) goto LAB_0c3f3898;
                          uVar2 = *(ushort *)((int)pppppppuVar13 + 0xe);
                          pppppppuVar12 = (uint *******)(uint)uVar2;
                          if (-1 < (int)pppppppuVar12 << 0x15) goto LAB_0c3f38a4;
                          pppppppuVar6 = pppppppuStack_88;
                          if ((uStack_7a & 0x1000) != 0) {
                            pppppppuVar6 = (uint *******)(0xd - (uint)uStack_7c._1_1_);
                          }
                          pppppppuVar12 = (uint *******)((uint)pppppppuVar12 & 0x1000);
                          if ((uVar2 & 0x1000) == 0) {
                            pppppppuVar4 = (uint *******)*pppppppuVar13;
                          }
                          else {
                            pppppppuVar4 = (uint *******)
                                           (0xd - (uint)*(byte *)((int)pppppppuVar13 + 0xd));
                          }
                          if (pppppppuVar4 == pppppppuVar6) {
                            pppppppuVar6 = pppppppuStack_80;
                            if ((uStack_7a & 0x1000) != 0) {
                              pppppppuVar6 = (uint *******)&pppppppuStack_88;
                            }
                            pppppppuVar4 = pppppppuVar13;
                            if ((uVar2 & 0x1000) == 0) {
                              pppppppuVar4 = (uint *******)pppppppuVar13[2];
                            }
                            if (pppppppuVar4 == pppppppuVar6) goto LAB_0c3f3dfc;
                            iVar10 = FUN_0ca4ed90();
                            pppppppuVar16 = (uint *******)(uint)*(ushort *)((int)param_2 + 0xe);
                            if (iVar10 == 0) goto code_r0x0c3f3878;
                          }
                          pppppppuVar13 = pppppppuVar13 + 8;
                        } while( true );
                      }
                      goto LAB_0c3f38b0;
                    }
                  }
                  else {
                    *param_3 = *param_3 | 1;
                    if ((int)((uint)*(ushort *)((int)unaff_r10 + 0x1e) << 0x15) < 0) {
                      if ((int)((uint)*(ushort *)((int)unaff_r10 + 0x1e) << 0x13) < 0) {
                        unaff_r10 = unaff_r10 + 4;
                      }
                      else {
                        unaff_r10 = (uint *******)unaff_r10[6];
                      }
                      pppppppuVar13 = (uint *******)func_0x0c5975d8(unaff_r10);
                      if (pppppppuVar13 < (uint *******)0xb) {
                        auStack_38[0] = (char)((int)pppppppuVar13 << 1);
                        pppppppuVar15 = (uint *******)((int)auStack_38 + 1);
                        if (pppppppuVar13 != (uint *******)0x0) goto LAB_0c3f3da8;
                      }
                      else {
                        pppppppuVar15 =
                             (uint *******)FUN_0c9c1e5c((uint)(pppppppuVar13 + 4) & 0xfffffff0);
                        auStack_38 = (undefined1  [4])((uint)(pppppppuVar13 + 4) & 0xfffffff0 | 1);
                        pppppppuStack_34 = pppppppuVar13;
                        pppppppuStack_30 = pppppppuVar15;
LAB_0c3f3da8:
                        pppppppuVar15 =
                             (uint *******)func_0x0c595c58(pppppppuVar15,unaff_r10,pppppppuVar13);
                      }
                      *(byte *)((int)pppppppuVar15 + (int)pppppppuVar13) = 0;
                      pppppppuVar15 = pppppppuStack_30;
                      if (-1 < (int)auStack_38 << 0x1f) {
                        pppppppuVar15 = (uint *******)((int)auStack_38 + 1);
                      }
                      uVar3 = FUN_0c4abaac(pppppppuVar15);
                      param_3[2] = uVar3;
                      uVar19 = FUN_0c9c2710(auStack_38,0x25,0);
                      if ((int)uVar19 == -1) {
                        pppppppuVar13 = (uint *******)((int)auStack_38 << 0x1f);
                        pppppppuVar15 = (uint *******)((ulonglong)uVar19 >> 0x20);
                        if ((int)pppppppuVar13 < 0) {
                          pppppppuVar15 = pppppppuStack_30;
                        }
                        *(undefined1 *)(param_3 + 1) = 0;
                        if ((int)pppppppuVar13 >= 0) {
                          pppppppuVar15 = (uint *******)((int)auStack_38 + 1);
                        }
                        uVar3 = FUN_0c3f36ac(param_1,pppppppuVar15);
                        param_3[2] = uVar3;
                      }
                      else {
                        *(undefined1 *)(param_3 + 1) = 1;
                      }
                      if ((int)auStack_38 << 0x1f < 0) {
                        FUN_0c9c1eac(pppppppuStack_30,(uint)auStack_38 & 0xfffffffe);
                      }
                      pppppppuVar15 = (uint *******)(uint)*(ushort *)((int)param_2 + 0xe);
                      pppppppuVar16 = pppppppuVar15;
                      goto LAB_0c3f3b7c;
                    }
                  }
LAB_0c3f3bfe:
                  FUN_0ca3dfe4(0x2cc09220,0x692,0);
LAB_0c3f3c0a:
                  *(undefined1 *)(param_3 + 3) = 0;
                  if ((int)((uint)*(byte *)(pppppppuVar13 + 3) << 0x1f) < 0) {
                    ppppppuVar8 = pppppppuVar13[5];
                  }
                  else {
                    ppppppuVar8 = (uint ******)((int)pppppppuVar13 + 0xd);
                  }
                  uVar3 = FUN_0c3f36ac(param_1,ppppppuVar8);
                  param_3[4] = uVar3;
                } while( true );
              }
              goto LAB_0c3f3880;
            }
            unaff_r10 = unaff_r10 + 8;
            if (pppppppuVar16 == (uint *******)0x3) goto code_r0x0c3f3840;
LAB_0c3f3880:
            iVar10 = 0;
            FUN_0ca3dfe4(0x2cc09220,0x43d);
            uVar9 = extraout_r1;
            pppppppuVar4 = unaff_r10;
          } while( true );
        }
      }
      else {
        pppppppuVar6 = (uint *******)&pppppppuStack_b8;
        if (pppppppuVar13 == (uint *******)*unaff_r10) goto LAB_0c3f3820;
      }
    }
    unaff_r10 = unaff_r10 + 8;
  } while( true );
code_r0x0c3f3878:
  if (pppppppuVar16 != (uint *******)0x3) goto LAB_0c3f3880;
LAB_0c3f3dfc:
  if (pppppppuVar13 == (uint *******)(param_2[2] + *param_2 * 0x20)) goto LAB_0c3f3e52;
  uVar3 = (uint)*(ushort *)((int)pppppppuVar13 + 0x1e);
  pppppppuVar12 = (uint *******)(uVar3 & 0x10);
  auVar11 = auStack_38;
  if ((*(ushort *)((int)pppppppuVar13 + 0x1e) & 0x10) == 0) {
LAB_0c3f433c:
    auStack_38 = auVar11;
    pppppppuStack_48 = (uint *******)0x0;
    pppppppuStack_44 = (uint *******)0x0;
    pppppppuStack_40 = pppppppuVar12;
    if (-1 < (int)(uVar3 << 0x15)) goto LAB_0c3f3bfe;
    if ((int)(uVar3 << 0x13) < 0) {
      pppppppuVar13 = pppppppuVar13 + 4;
    }
    else {
      pppppppuVar13 = (uint *******)pppppppuVar13[6];
    }
    param_1 = (uint *******)func_0x0c5975d8(pppppppuVar13);
    if (param_1 < (uint *******)0xb) {
      auStack_38[0] = (char)((int)param_1 << 1);
      pppppppuVar15 = (uint *******)((int)auStack_38 + 1);
      if (param_1 == (uint *******)0x0) goto LAB_0c3f4372;
    }
    else {
      pppppppuVar15 = (uint *******)FUN_0c9c1e5c((uint)(param_1 + 4) & 0xfffffff0);
      auStack_38 = (undefined1  [4])((uint)(param_1 + 4) & 0xfffffff0 | 1);
      pppppppuStack_34 = param_1;
      pppppppuStack_30 = pppppppuVar15;
    }
    func_0x0c595c58(pppppppuVar15,pppppppuVar13,param_1);
  }
  else {
    *param_3 = *param_3 | 4;
    uVar3 = (uint)*(ushort *)((int)pppppppuVar13 + 0x1e);
    pppppppuVar12 = (uint *******)(uVar3 & 0x10);
    if ((*(ushort *)((int)pppppppuVar13 + 0x1e) & 0x10) != 0) {
      if ((int)(uVar3 << 0x16) < 0) {
        uVar19 = *(undefined8 *)(pppppppuVar13 + 4);
      }
      else if ((int)(uVar3 << 0x1a) < 0) {
        uVar19 = FUN_0ca9d338(pppppppuVar13[4]);
      }
      else if ((int)(uVar3 << 0x19) < 0) {
        uVar19 = FUN_0ca9d318(pppppppuVar13[4]);
      }
      else if ((int)(uVar3 << 0x18) < 0) {
        uVar19 = FUN_0ca9d3b0(pppppppuVar13[4],pppppppuVar13[5]);
      }
      else {
        if (-1 < (int)(uVar3 << 0x17)) goto LAB_0c3f3eca;
        uVar19 = FUN_0ca9d3a0(pppppppuVar13[4],pppppppuVar13[5]);
      }
      uVar3 = FUN_0ca9d9fc((int)uVar19,(int)((ulonglong)uVar19 >> 0x20));
      param_3[5] = uVar3;
      pppppppuVar16 = (uint *******)(uint)*(ushort *)((int)param_2 + 0xe);
      goto LAB_0c3f3e52;
    }
    uVar19 = FUN_0ca3dfe4(0x2cc09220,0x677);
    pppppppuStack_78 = (uint *******)((ulonglong)uVar19 >> 0x20);
    auVar11 = (undefined1  [4])pppppppuVar12;
    if ((int)uVar19 == 0) goto LAB_0c3f433c;
  }
LAB_0c3f4372:
  *(byte *)((int)pppppppuVar15 + (int)param_1) = 0;
  FUN_0c4a5e00(auStack_38,&pppppppuStack_48);
  if ((int)auStack_38 << 0x1f < 0) {
    FUN_0c9c1eac(pppppppuStack_30,(uint)auStack_38 & 0xfffffffe);
  }
  if ((int)pppppppuStack_44 - (int)pppppppuStack_48 == 0x18) {
    *param_3 = *param_3 | 0x18;
    if ((int)((uint)*(byte *)pppppppuStack_48 << 0x1f) < 0) {
      ppppppuVar8 = pppppppuStack_48[2];
    }
    else {
      ppppppuVar8 = (uint ******)((int)pppppppuStack_48 + 1);
    }
    uVar3 = FUN_0c4aba94(ppppppuVar8);
    param_3[6] = uVar3;
    if ((int)((uint)*(byte *)(pppppppuStack_48 + 3) << 0x1f) < 0) {
      ppppppuVar8 = pppppppuStack_48[5];
    }
    else {
      ppppppuVar8 = (uint ******)((int)pppppppuStack_48 + 0xd);
    }
    uVar3 = FUN_0c4aba94(ppppppuVar8);
    param_3[7] = uVar3;
  }
  pppppppuVar13 = pppppppuStack_48;
  pppppppuVar12 = pppppppuStack_44;
  if (pppppppuStack_48 != (uint *******)0x0) {
    while (param_1 = pppppppuVar12, pppppppuVar13 != param_1) {
      pppppppuVar12 = param_1 + -3;
      if ((int)((uint)*(byte *)pppppppuVar12 << 0x1f) < 0) {
        FUN_0c9c1eac(param_1[-1],(uint)*pppppppuVar12 & 0xfffffffe);
      }
    }
    pppppppuStack_44 = pppppppuVar13;
    FUN_0c9c1eac(pppppppuStack_48,(int)pppppppuStack_40 - (int)pppppppuStack_48);
  }
  pppppppuVar16 = (uint *******)(uint)*(ushort *)((int)param_2 + 0xe);
LAB_0c3f3e52:
  pcVar1 = (char *)0x2cc1bb18;
  do {
    pcVar5 = pcVar1;
    pcVar1 = pcVar5 + 1;
  } while (*pcVar5 != '\0');
  pppppppuStack_70 = (uint *******)0x2cc1bb18;
  uStack_6c = 0;
  pppppppuVar12 = (uint *******)(pcVar5 + -0x2cc1bb18);
  uStack_6a = 0x405;
  uStack_74 = 0;
  pppppppuStack_78 = pppppppuVar12;
  if (pppppppuVar16 == (uint *******)0x3) {
    pppppppuVar13 = (uint *******)param_2[2];
    do {
      if (pppppppuVar16 != (uint *******)0x3) goto LAB_0c3f3880;
      pppppppuVar12 = (uint *******)(param_2[2] + *param_2 * 0x20);
      if (pppppppuVar13 == pppppppuVar12) goto LAB_0c3f3f56;
      if (-1 < (int)((uint)uStack_6a << 0x15)) goto LAB_0c3f3898;
      uVar2 = *(ushort *)((int)pppppppuVar13 + 0xe);
      pppppppuVar12 = (uint *******)(uint)uVar2;
      if (-1 < (int)pppppppuVar12 << 0x15) goto LAB_0c3f38a4;
      pppppppuVar6 = pppppppuStack_78;
      if ((uStack_6a & 0x1000) != 0) {
        pppppppuVar6 = (uint *******)(0xd - (uint)uStack_6c._1_1_);
      }
      pppppppuVar12 = (uint *******)((uint)pppppppuVar12 & 0x1000);
      if ((uVar2 & 0x1000) == 0) {
        pppppppuVar4 = (uint *******)*pppppppuVar13;
      }
      else {
        pppppppuVar4 = (uint *******)(0xd - (uint)*(byte *)((int)pppppppuVar13 + 0xd));
      }
      if (pppppppuVar4 == pppppppuVar6) {
        pppppppuVar6 = pppppppuStack_70;
        if ((uStack_6a & 0x1000) != 0) {
          pppppppuVar6 = (uint *******)&pppppppuStack_78;
        }
        pppppppuVar4 = pppppppuVar13;
        if ((uVar2 & 0x1000) == 0) {
          pppppppuVar4 = (uint *******)pppppppuVar13[2];
        }
        if (pppppppuVar4 == pppppppuVar6) goto LAB_0c3f3f56;
        iVar10 = FUN_0ca4ed90();
        pppppppuVar16 = (uint *******)(uint)*(ushort *)((int)param_2 + 0xe);
        if (iVar10 == 0) goto code_r0x0c3f3f4e;
      }
      pppppppuVar13 = pppppppuVar13 + 8;
    } while( true );
  }
  goto LAB_0c3f38b0;
code_r0x0c3f3f4e:
  if (pppppppuVar16 != (uint *******)0x3) goto LAB_0c3f3880;
LAB_0c3f3f56:
  if (pppppppuVar13 != (uint *******)(param_2[2] + *param_2 * 0x20)) {
    *param_3 = *param_3 | 8;
    uVar3 = (uint)*(ushort *)((int)pppppppuVar13 + 0x1e);
    if ((int)(uVar3 << 0x1b) < 0) {
      if ((int)(uVar3 << 0x16) < 0) {
        uVar19 = *(undefined8 *)(pppppppuVar13 + 4);
      }
      else if ((int)(uVar3 << 0x1a) < 0) {
        uVar19 = FUN_0ca9d338(pppppppuVar13[4]);
      }
      else if ((int)(uVar3 << 0x19) < 0) {
        uVar19 = FUN_0ca9d318(pppppppuVar13[4]);
      }
      else if ((int)(uVar3 << 0x18) < 0) {
        uVar19 = FUN_0ca9d3b0(pppppppuVar13[4],pppppppuVar13[5]);
      }
      else {
        if (-1 < (int)(uVar3 << 0x17)) goto LAB_0c3f3eca;
        uVar19 = FUN_0ca9d3a0(pppppppuVar13[4],pppppppuVar13[5]);
      }
      uVar3 = FUN_0ca9d9fc((int)uVar19,(int)((ulonglong)uVar19 >> 0x20));
      param_3[6] = uVar3;
      pppppppuVar16 = (uint *******)(uint)*(ushort *)((int)param_2 + 0xe);
    }
    else {
      if ((int)(uVar3 << 0x15) < 0) {
        if ((int)(uVar3 << 0x13) < 0) {
          pppppppuVar12 = pppppppuVar13 + 4;
        }
        else {
          pppppppuVar12 = (uint *******)pppppppuVar13[6];
        }
        uVar3 = FUN_0c4aba94(pppppppuVar12);
        param_3[6] = uVar3;
      }
      pppppppuVar16 = (uint *******)(uint)*(ushort *)((int)param_2 + 0xe);
    }
  }
  pcVar1 = (char *)0x2cc1bb20;
  do {
    pcVar5 = pcVar1;
    pcVar1 = pcVar5 + 1;
  } while (*pcVar5 != '\0');
  pppppppuStack_60 = (uint *******)0x2cc1bb20;
  uStack_5c = 0;
  pppppppuVar12 = (uint *******)(pcVar5 + -0x2cc1bb20);
  uStack_5a = 0x405;
  uStack_64 = 0;
  pppppppuStack_68 = pppppppuVar12;
  if (pppppppuVar16 == (uint *******)0x3) {
    pppppppuVar13 = (uint *******)param_2[2];
    do {
      if (pppppppuVar16 != (uint *******)0x3) goto LAB_0c3f3880;
      pppppppuVar12 = (uint *******)(param_2[2] + *param_2 * 0x20);
      if (pppppppuVar13 == pppppppuVar12) goto LAB_0c3f408c;
      if (-1 < (int)((uint)uStack_5a << 0x15)) goto LAB_0c3f3898;
      uVar2 = *(ushort *)((int)pppppppuVar13 + 0xe);
      pppppppuVar12 = (uint *******)(uint)uVar2;
      if (-1 < (int)pppppppuVar12 << 0x15) goto LAB_0c3f38a4;
      pppppppuVar6 = pppppppuStack_68;
      if ((uStack_5a & 0x1000) != 0) {
        pppppppuVar6 = (uint *******)(0xd - (uint)uStack_5c._1_1_);
      }
      pppppppuVar12 = (uint *******)((uint)pppppppuVar12 & 0x1000);
      if ((uVar2 & 0x1000) == 0) {
        pppppppuVar4 = (uint *******)*pppppppuVar13;
      }
      else {
        pppppppuVar4 = (uint *******)(0xd - (uint)*(byte *)((int)pppppppuVar13 + 0xd));
      }
      if (pppppppuVar6 == pppppppuVar4) {
        pppppppuVar6 = pppppppuStack_60;
        if ((uStack_5a & 0x1000) != 0) {
          pppppppuVar6 = (uint *******)&pppppppuStack_68;
        }
        pppppppuVar4 = pppppppuVar13;
        if ((uVar2 & 0x1000) == 0) {
          pppppppuVar4 = (uint *******)pppppppuVar13[2];
        }
        if (pppppppuVar6 == pppppppuVar4) goto LAB_0c3f408c;
        iVar10 = FUN_0ca4ed90();
        pppppppuVar16 = (uint *******)(uint)*(ushort *)((int)param_2 + 0xe);
        if (iVar10 == 0) goto code_r0x0c3f4084;
      }
      pppppppuVar13 = pppppppuVar13 + 8;
    } while( true );
  }
  goto LAB_0c3f38b0;
code_r0x0c3f4084:
  if (pppppppuVar16 != (uint *******)0x3) goto LAB_0c3f3880;
LAB_0c3f408c:
  if (pppppppuVar13 != (uint *******)(param_2[2] + *param_2 * 0x20)) {
    *param_3 = *param_3 | 0x10;
    uVar3 = (uint)*(ushort *)((int)pppppppuVar13 + 0x1e);
    if ((int)(uVar3 << 0x1b) < 0) {
      if ((int)(uVar3 << 0x16) < 0) {
        uVar19 = *(undefined8 *)(pppppppuVar13 + 4);
      }
      else if ((int)(uVar3 << 0x1a) < 0) {
        uVar19 = FUN_0ca9d338(pppppppuVar13[4]);
      }
      else if ((int)(uVar3 << 0x19) < 0) {
        uVar19 = FUN_0ca9d318(pppppppuVar13[4]);
      }
      else if ((int)(uVar3 << 0x18) < 0) {
        uVar19 = FUN_0ca9d3b0(pppppppuVar13[4],pppppppuVar13[5]);
      }
      else {
        if (-1 < (int)(uVar3 << 0x17)) goto LAB_0c3f3eca;
        uVar19 = FUN_0ca9d3a0(pppppppuVar13[4],pppppppuVar13[5]);
      }
      uVar3 = FUN_0ca9d9fc((int)uVar19,(int)((ulonglong)uVar19 >> 0x20));
      param_3[7] = uVar3;
      pppppppuVar16 = (uint *******)(uint)*(ushort *)((int)param_2 + 0xe);
    }
    else {
      if ((int)(uVar3 << 0x15) < 0) {
        if ((int)(uVar3 << 0x13) < 0) {
          pppppppuVar12 = pppppppuVar13 + 4;
        }
        else {
          pppppppuVar12 = (uint *******)pppppppuVar13[6];
        }
        uVar3 = FUN_0c4aba94(pppppppuVar12);
        param_3[7] = uVar3;
      }
      pppppppuVar16 = (uint *******)(uint)*(ushort *)((int)param_2 + 0xe);
    }
  }
  pcVar1 = (char *)0x2cc09110;
  do {
    pcVar5 = pcVar1;
    pcVar1 = pcVar5 + 1;
  } while (*pcVar5 != '\0');
  pppppppuStack_50 = (uint *******)0x2cc09110;
  uStack_4c = 0;
  pppppppuVar12 = (uint *******)(pcVar5 + -0x2cc09110);
  uStack_4a = 0x405;
  pppppppuStack_54 = (uint *******)0x0;
  pppppppuStack_58 = pppppppuVar12;
  if (pppppppuVar16 == (uint *******)0x3) {
    pppppppuVar13 = (uint *******)param_2[2];
    do {
      if (pppppppuVar16 != (uint *******)0x3) goto LAB_0c3f3880;
      pppppppuVar12 = (uint *******)(param_2[2] + *param_2 * 0x20);
      if (pppppppuVar13 == pppppppuVar12) goto LAB_0c3f41a0;
      if (-1 < (int)((uint)uStack_4a << 0x15)) goto LAB_0c3f3898;
      uVar2 = *(ushort *)((int)pppppppuVar13 + 0xe);
      pppppppuVar12 = (uint *******)(uint)uVar2;
      if (-1 < (int)pppppppuVar12 << 0x15) goto LAB_0c3f38a4;
      pppppppuVar6 = pppppppuStack_58;
      if ((uStack_4a & 0x1000) != 0) {
        pppppppuVar6 = (uint *******)(0xd - (uint)uStack_4c._1_1_);
      }
      pppppppuVar12 = (uint *******)((uint)pppppppuVar12 & 0x1000);
      if ((uVar2 & 0x1000) == 0) {
        pppppppuVar4 = (uint *******)*pppppppuVar13;
      }
      else {
        pppppppuVar4 = (uint *******)(0xd - (uint)*(byte *)((int)pppppppuVar13 + 0xd));
      }
      if (pppppppuVar6 == pppppppuVar4) {
        pppppppuVar6 = pppppppuStack_50;
        if ((uStack_4a & 0x1000) != 0) {
          pppppppuVar6 = (uint *******)&pppppppuStack_58;
        }
        pppppppuVar4 = pppppppuVar13;
        if ((uVar2 & 0x1000) == 0) {
          pppppppuVar4 = (uint *******)pppppppuVar13[2];
        }
        if (pppppppuVar6 == pppppppuVar4) goto LAB_0c3f41a0;
        iVar10 = FUN_0ca4ed90();
        pppppppuVar16 = (uint *******)(uint)*(ushort *)((int)param_2 + 0xe);
        if (iVar10 == 0) goto code_r0x0c3f4198;
      }
      pppppppuVar13 = pppppppuVar13 + 8;
    } while( true );
  }
  goto LAB_0c3f38b0;
code_r0x0c3f4198:
  if (pppppppuVar16 != (uint *******)0x3) goto LAB_0c3f3880;
LAB_0c3f41a0:
  if (pppppppuVar13 == (uint *******)(param_2[2] + *param_2 * 0x20)) goto LAB_0c3f41c6;
  *param_3 = *param_3 | 0x20;
  uVar3 = (uint)*(ushort *)((int)pppppppuVar13 + 0x1e);
  if ((int)(uVar3 << 0x15) < 0) {
    if ((int)(uVar3 << 0x13) < 0) {
      pppppppuVar13 = pppppppuVar13 + 4;
    }
    else {
      pppppppuVar13 = (uint *******)pppppppuVar13[6];
    }
    pppppppuVar15 = (uint *******)func_0x0c5975d8(pppppppuVar13);
    if (pppppppuVar15 < (uint *******)0xb) {
      auStack_38[0] = (char)((int)pppppppuVar15 << 1);
      pppppppuVar12 = (uint *******)((int)auStack_38 + 1);
      if (pppppppuVar15 != (uint *******)0x0) goto LAB_0c3f48e8;
    }
    else {
      pppppppuVar12 = (uint *******)FUN_0c9c1e5c((uint)(pppppppuVar15 + 4) & 0xfffffff0);
      param_1 = (uint *******)((uint)(pppppppuVar15 + 4) & 0xfffffff0 | 1);
      auStack_38 = (undefined1  [4])param_1;
      pppppppuStack_34 = pppppppuVar15;
      pppppppuStack_30 = pppppppuVar12;
LAB_0c3f48e8:
      pppppppuVar12 = (uint *******)func_0x0c595c58(pppppppuVar12,pppppppuVar13,pppppppuVar15);
    }
    *(byte *)((int)pppppppuVar12 + (int)pppppppuVar15) = 0;
    uVar3 = (uint)auStack_38 & 1;
    pppppppuVar15 = (uint *******)((uint)auStack_38 & 1);
    if (((uint)auStack_38 & 1) == 0) {
      pppppppuVar12 = (uint *******)((int)auStack_38 + 1);
      unaff_r10 = (uint *******)((int)pppppppuVar12 + ((uint)auStack_38 >> 1 & 0x7f));
      pppppppuVar16 = pppppppuVar12;
      if (5 < ((uint)auStack_38 & 0xff)) goto LAB_0c3f4796;
    }
    else {
      unaff_r10 = (uint *******)((int)pppppppuStack_30 + (int)pppppppuStack_34);
      pppppppuVar12 = pppppppuStack_30;
      param_1 = pppppppuStack_30;
      pppppppuVar16 = pppppppuStack_30;
      if (2 < (int)pppppppuStack_34) {
LAB_0c3f4796:
        while( true ) {
          param_1 = pppppppuVar16;
          if (((int)unaff_r10 - (int)pppppppuVar12 < 3) ||
             (pppppppuVar13 =
                   (uint *******)
                   func_0x0c596668(pppppppuVar12,100,((int)unaff_r10 - (int)pppppppuVar12) + -2),
             pppppppuVar13 == (uint *******)0x0)) goto LAB_0c3f479e;
          iVar10 = FUN_0ca4ed90(pppppppuVar13,0x2cbbe1a4,3);
          if (iVar10 == 0) break;
          pppppppuVar12 = (uint *******)((int)pppppppuVar13 + 1);
          pppppppuVar16 = param_1;
        }
        if ((unaff_r10 != pppppppuVar13) &&
           (pppppppuVar13 = (uint *******)((int)pppppppuVar13 + (1 - (int)param_1)),
           pppppppuVar13 != (uint *******)0x0)) {
          iVar10 = FUN_0c4abaac(param_1);
          fVar18 = (float)(longlong)iVar10;
          goto LAB_0c3f48a8;
        }
LAB_0c3f479e:
        pppppppuVar12 = pppppppuStack_30;
        if (uVar3 == 0) {
          pppppppuVar12 = (uint *******)((int)auStack_38 + 1);
        }
      }
    }
    iVar10 = FUN_0c4abaac(pppppppuVar12);
    uVar19 = FUN_0ca9d338(iVar10 * 0xb4);
    norflash_calib_magic_word_valid_4
              ((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),0x4d12d84a,0x400921fb);
    fVar18 = (float)FUN_0ca9d9fc();
LAB_0c3f48a8:
    param_3[8] = (uint)fVar18;
    if ((int)auStack_38 << 0x1f < 0) {
      FUN_0c9c1eac(pppppppuStack_30,(uint)auStack_38 & 0xfffffffe);
      pppppppuVar16 = (uint *******)(uint)*(ushort *)((int)param_2 + 0xe);
      goto LAB_0c3f41c6;
    }
  }
  else if ((int)(uVar3 << 0x1b) < 0) {
    if ((int)(uVar3 << 0x16) < 0) {
      uVar19 = *(undefined8 *)(pppppppuVar13 + 4);
    }
    else if ((int)(uVar3 << 0x1a) < 0) {
      uVar19 = FUN_0ca9d338(pppppppuVar13[4]);
    }
    else if ((int)(uVar3 << 0x19) < 0) {
      uVar19 = FUN_0ca9d318(pppppppuVar13[4]);
    }
    else if ((int)(uVar3 << 0x18) < 0) {
      uVar19 = FUN_0ca9d3b0(pppppppuVar13[4],pppppppuVar13[5]);
    }
    else {
      if (-1 < (int)(uVar3 << 0x17)) goto LAB_0c3f3eca;
      uVar19 = FUN_0ca9d3a0(pppppppuVar13[4],pppppppuVar13[5]);
    }
    uVar3 = FUN_0ca9d9fc((int)uVar19,(int)((ulonglong)uVar19 >> 0x20));
    param_3[8] = uVar3;
  }
  pppppppuVar16 = (uint *******)(uint)*(ushort *)((int)param_2 + 0xe);
LAB_0c3f41c6:
  pcVar1 = (char *)0x2cc1bb28;
  do {
    pcVar5 = pcVar1;
    pcVar1 = pcVar5 + 1;
  } while (*pcVar5 != '\0');
  pppppppuStack_40 = (uint *******)0x2cc1bb28;
  uStack_3c = 0;
  pppppppuVar12 = (uint *******)(pcVar5 + -0x2cc1bb28);
  uStack_3a = 0x405;
  pppppppuStack_44 = (uint *******)0x0;
  pppppppuStack_48 = pppppppuVar12;
  if (pppppppuVar16 == (uint *******)0x3) {
    pppppppuVar13 = (uint *******)param_2[2];
    do {
      if (pppppppuVar16 != (uint *******)0x3) goto LAB_0c3f3880;
      pppppppuVar12 = (uint *******)(param_2[2] + *param_2 * 0x20);
      if (pppppppuVar13 == pppppppuVar12) goto LAB_0c3f4266;
      if (-1 < (int)((uint)uStack_3a << 0x15)) goto LAB_0c3f3898;
      uVar2 = *(ushort *)((int)pppppppuVar13 + 0xe);
      pppppppuVar12 = (uint *******)(uint)uVar2;
      if (-1 < (int)pppppppuVar12 << 0x15) goto LAB_0c3f38a4;
      pppppppuVar6 = pppppppuStack_48;
      if ((uStack_3a & 0x1000) != 0) {
        pppppppuVar6 = (uint *******)(0xd - (uint)uStack_3c._1_1_);
      }
      pppppppuVar12 = (uint *******)((uint)pppppppuVar12 & 0x1000);
      if ((uVar2 & 0x1000) == 0) {
        pppppppuVar4 = (uint *******)*pppppppuVar13;
      }
      else {
        pppppppuVar4 = (uint *******)(0xd - (uint)*(byte *)((int)pppppppuVar13 + 0xd));
      }
      if (pppppppuVar6 == pppppppuVar4) {
        pppppppuVar6 = pppppppuStack_40;
        if ((uStack_3a & 0x1000) != 0) {
          pppppppuVar6 = (uint *******)&pppppppuStack_48;
        }
        pppppppuVar4 = pppppppuVar13;
        if ((uVar2 & 0x1000) == 0) {
          pppppppuVar4 = (uint *******)pppppppuVar13[2];
        }
        if (pppppppuVar6 == pppppppuVar4) goto LAB_0c3f4266;
        iVar10 = FUN_0ca4ed90();
        pppppppuVar16 = (uint *******)(uint)*(ushort *)((int)param_2 + 0xe);
        if (iVar10 == 0) goto code_r0x0c3f425e;
      }
      pppppppuVar13 = pppppppuVar13 + 8;
    } while( true );
  }
  goto LAB_0c3f38b0;
code_r0x0c3f425e:
  if (pppppppuVar16 != (uint *******)0x3) goto LAB_0c3f3880;
LAB_0c3f4266:
  if (pppppppuVar13 == (uint *******)(param_2[2] + *param_2 * 0x20)) goto LAB_0c3f428c;
  *param_3 = *param_3 | 0x40;
  uVar3 = (uint)*(ushort *)((int)pppppppuVar13 + 0x1e);
  if ((int)(uVar3 << 0x15) < 0) {
    if ((int)(uVar3 << 0x13) < 0) {
      pppppppuVar13 = pppppppuVar13 + 4;
    }
    else {
      pppppppuVar13 = (uint *******)pppppppuVar13[6];
    }
    pppppppuVar15 = (uint *******)func_0x0c5975d8(pppppppuVar13);
    if (pppppppuVar15 < (uint *******)0xb) {
      auStack_38[0] = (char)((int)pppppppuVar15 << 1);
      pppppppuVar12 = (uint *******)((int)auStack_38 + 1);
      if (pppppppuVar15 != (uint *******)0x0) goto LAB_0c3f4578;
    }
    else {
      pppppppuVar12 = (uint *******)FUN_0c9c1e5c((uint)(pppppppuVar15 + 4) & 0xfffffff0);
      param_1 = (uint *******)((uint)(pppppppuVar15 + 4) & 0xfffffff0 | 1);
      auStack_38 = (undefined1  [4])param_1;
      pppppppuStack_34 = pppppppuVar15;
      pppppppuStack_30 = pppppppuVar12;
LAB_0c3f4578:
      pppppppuVar12 = (uint *******)func_0x0c595c58(pppppppuVar12,pppppppuVar13,pppppppuVar15);
    }
    *(byte *)((int)pppppppuVar12 + (int)pppppppuVar15) = 0;
    uVar3 = (uint)auStack_38 & 1;
    uVar9 = (uint)auStack_38 & 1;
    pppppppuVar15 = (uint *******)((uint)auStack_38 & 1);
    if (((uint)auStack_38 & 1) == 0) {
      pppppppuVar12 = (uint *******)((int)auStack_38 + 1);
      unaff_r10 = (uint *******)((int)pppppppuVar12 + ((uint)auStack_38 >> 1 & 0x7f));
      pppppppuVar16 = pppppppuVar12;
      if (5 < ((uint)auStack_38 & 0xff)) goto LAB_0c3f4450;
    }
    else {
      unaff_r10 = (uint *******)((int)pppppppuStack_30 + (int)pppppppuStack_34);
      pppppppuVar12 = pppppppuStack_30;
      param_1 = pppppppuStack_30;
      pppppppuVar16 = pppppppuStack_30;
      if (2 < (int)pppppppuStack_34) {
LAB_0c3f4450:
        while( true ) {
          param_1 = pppppppuVar16;
          if (((int)unaff_r10 - (int)pppppppuVar12 < 3) ||
             (pppppppuVar13 =
                   (uint *******)
                   func_0x0c596668(pppppppuVar12,100,((int)unaff_r10 - (int)pppppppuVar12) + -2),
             pppppppuVar13 == (uint *******)0x0)) goto LAB_0c3f44ca;
          iVar10 = FUN_0ca4ed90(pppppppuVar13,0x2cbbe1a4,3);
          if (iVar10 == 0) break;
          pppppppuVar12 = (uint *******)((int)pppppppuVar13 + 1);
          pppppppuVar16 = param_1;
        }
        if ((unaff_r10 != pppppppuVar13) &&
           (pppppppuVar13 = (uint *******)((int)pppppppuVar13 + (1 - (int)param_1)),
           pppppppuVar13 != (uint *******)0x0)) {
          pppppppuVar12 = pppppppuStack_30;
          if (uVar3 == 0) {
            pppppppuVar12 = (uint *******)((int)auStack_38 + 1);
          }
          iVar10 = FUN_0c4abaac(pppppppuVar12);
          fVar18 = (float)(longlong)iVar10;
          goto LAB_0c3f44a6;
        }
LAB_0c3f44ca:
        pppppppuVar12 = pppppppuStack_30;
        if (uVar9 == 0) {
          pppppppuVar12 = (uint *******)((int)auStack_38 + 1);
        }
      }
    }
    iVar10 = FUN_0c4abaac(pppppppuVar12);
    uVar19 = FUN_0ca9d338(iVar10 * 0xb4);
    norflash_calib_magic_word_valid_4
              ((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),0x4d12d84a,0x400921fb);
    fVar18 = (float)FUN_0ca9d9fc();
LAB_0c3f44a6:
    param_3[9] = (uint)fVar18;
    if ((int)auStack_38 << 0x1f < 0) {
      FUN_0c9c1eac(pppppppuStack_30,(uint)auStack_38 & 0xfffffffe);
      pppppppuVar16 = (uint *******)(uint)*(ushort *)((int)param_2 + 0xe);
      goto LAB_0c3f428c;
    }
  }
  else if ((int)(uVar3 << 0x1b) < 0) {
    if ((int)(uVar3 << 0x16) < 0) {
      uVar19 = *(undefined8 *)(pppppppuVar13 + 4);
    }
    else if ((int)(uVar3 << 0x1a) < 0) {
      uVar19 = FUN_0ca9d338(pppppppuVar13[4]);
    }
    else if ((int)(uVar3 << 0x19) < 0) {
      uVar19 = FUN_0ca9d318(pppppppuVar13[4]);
    }
    else if ((int)(uVar3 << 0x18) < 0) {
      uVar19 = FUN_0ca9d3b0(pppppppuVar13[4],pppppppuVar13[5]);
    }
    else {
      if (-1 < (int)(uVar3 << 0x17)) goto LAB_0c3f3eca;
      uVar19 = FUN_0ca9d3a0(pppppppuVar13[4],pppppppuVar13[5]);
    }
    uVar3 = FUN_0ca9d9fc((int)uVar19,(int)((ulonglong)uVar19 >> 0x20));
    param_3[9] = uVar3;
  }
  pppppppuVar16 = (uint *******)(uint)*(ushort *)((int)param_2 + 0xe);
LAB_0c3f428c:
  pcVar1 = (char *)0x2cc1bb30;
  do {
    pcVar5 = pcVar1;
    pcVar1 = pcVar5 + 1;
  } while (*pcVar5 != '\0');
  pppppppuStack_30 = (uint *******)0x2cc1bb30;
  uStack_2c = 0;
  pppppppuVar12 = (uint *******)(pcVar5 + -0x2cc1bb30);
  uStack_2a = 0x405;
  pppppppuStack_34 = (uint *******)0x0;
  auStack_38 = (undefined1  [4])pppppppuVar12;
  if (pppppppuVar16 == (uint *******)0x3) {
    pppppppuVar13 = (uint *******)param_2[2];
    do {
      if (pppppppuVar16 != (uint *******)0x3) goto LAB_0c3f3880;
      pppppppuVar12 = (uint *******)(param_2[2] + *param_2 * 0x20);
      if (pppppppuVar13 == pppppppuVar12) goto LAB_0c3f4536;
      if (-1 < (int)((uint)uStack_2a << 0x15)) goto LAB_0c3f3898;
      uVar2 = *(ushort *)((int)pppppppuVar13 + 0xe);
      pppppppuVar12 = (uint *******)(uint)uVar2;
      if (-1 < (int)pppppppuVar12 << 0x15) goto LAB_0c3f38a4;
      auVar11 = auStack_38;
      if ((uStack_2a & 0x1000) != 0) {
        auVar11 = (undefined1  [4])(0xd - (uint)uStack_2c._1_1_);
      }
      pppppppuVar12 = (uint *******)((uint)pppppppuVar12 & 0x1000);
      if ((uVar2 & 0x1000) == 0) {
        pppppppuVar6 = (uint *******)*pppppppuVar13;
      }
      else {
        pppppppuVar6 = (uint *******)(0xd - (uint)*(byte *)((int)pppppppuVar13 + 0xd));
      }
      if (auVar11 == (undefined1  [4])pppppppuVar6) {
        pppppppuVar16 = pppppppuStack_30;
        if ((uStack_2a & 0x1000) != 0) {
          pppppppuVar16 = (uint *******)auStack_38;
        }
        pppppppuVar6 = pppppppuVar13;
        if ((uVar2 & 0x1000) == 0) {
          pppppppuVar6 = (uint *******)pppppppuVar13[2];
        }
        if (pppppppuVar16 == pppppppuVar6) goto LAB_0c3f4536;
        iVar10 = FUN_0ca4ed90();
        pppppppuVar16 = (uint *******)(uint)*(ushort *)((int)param_2 + 0xe);
        if (iVar10 == 0) goto code_r0x0c3f452e;
      }
      pppppppuVar13 = pppppppuVar13 + 8;
    } while( true );
  }
  goto LAB_0c3f38b0;
LAB_0c3f3898:
  FUN_0ca3dfe4(0x2cc09220,0x7c9,0);
LAB_0c3f38a4:
  FUN_0ca3dfe4(0x2cc09220,0x7ca,0);
LAB_0c3f38b0:
  FUN_0ca3dfe4(0x2cc09220,0x483,0);
  goto LAB_0c3f38bc;
code_r0x0c3f452e:
  if (pppppppuVar16 != (uint *******)0x3) goto LAB_0c3f3880;
LAB_0c3f4536:
  if (pppppppuVar13 == (uint *******)(param_2[2] + *param_2 * 0x20)) {
    return;
  }
  *param_3 = *param_3 | 0x80;
  uVar3 = (uint)*(ushort *)((int)pppppppuVar13 + 0x1e);
  if (-1 < (int)(uVar3 << 0x15)) {
    if (-1 < (int)(uVar3 << 0x1b)) {
      return;
    }
    param_2 = (int *)(uVar3 << 0x16);
    if ((int)param_2 < 0) {
      uVar19 = *(undefined8 *)(pppppppuVar13 + 4);
    }
    else if ((int)(uVar3 << 0x1a) < 0) {
      uVar19 = FUN_0ca9d338(pppppppuVar13[4]);
    }
    else if ((int)(uVar3 << 0x19) < 0) {
      uVar19 = FUN_0ca9d318(pppppppuVar13[4]);
    }
    else if ((int)(uVar3 << 0x18) < 0) {
      uVar19 = FUN_0ca9d3b0(pppppppuVar13[4],pppppppuVar13[5]);
    }
    else {
      if (-1 < (int)(uVar3 << 0x17)) {
LAB_0c3f3eca:
        FUN_0ca3dfe4(0x2cc09220,0x67c,0);
LAB_0c3f3ed6:
        FUN_0c9c1eac(pppppppuStack_30,(uint)auStack_38 & 0xfffffffe);
        goto LAB_0c3f3d06;
      }
      uVar19 = FUN_0ca9d3a0(pppppppuVar13[4],pppppppuVar13[5]);
    }
    uVar3 = FUN_0ca9d9fc((int)uVar19,(int)((ulonglong)uVar19 >> 0x20));
    param_3[10] = uVar3;
    return;
  }
  if ((int)(uVar3 << 0x13) < 0) {
    pppppppuVar13 = pppppppuVar13 + 4;
  }
  else {
    pppppppuVar13 = (uint *******)pppppppuVar13[6];
  }
  pppppppuVar15 = (uint *******)func_0x0c5975d8(pppppppuVar13);
  if (pppppppuVar15 < (uint *******)0xb) {
    auStack_38[0] = (char)((int)pppppppuVar15 << 1);
    pppppppuVar12 = (uint *******)((int)auStack_38 + 1);
    if (pppppppuVar15 == (uint *******)0x0) goto LAB_0c3f45f2;
  }
  else {
    pppppppuVar12 = (uint *******)FUN_0c9c1e5c((uint)(pppppppuVar15 + 4) & 0xfffffff0);
    auStack_38 = (undefined1  [4])((uint)(pppppppuVar15 + 4) & 0xfffffff0 | 1);
    pppppppuStack_34 = pppppppuVar15;
    pppppppuStack_30 = pppppppuVar12;
  }
  pppppppuVar12 = (uint *******)func_0x0c595c58(pppppppuVar12,pppppppuVar13,pppppppuVar15);
LAB_0c3f45f2:
  *(byte *)((int)pppppppuVar12 + (int)pppppppuVar15) = 0;
  uVar3 = (uint)auStack_38 & 1;
  if (((uint)auStack_38 & 1) == 0) {
    pppppppuVar13 = (uint *******)((int)auStack_38 + 1);
    pbVar14 = (byte *)((int)pppppppuVar13 + (uint)(auStack_38[0] >> 1));
    pppppppuVar15 = pppppppuVar13;
    if (auStack_38[0] < 6) goto LAB_0c3f4696;
    goto LAB_0c3f4614;
  }
  pbVar14 = (byte *)((int)pppppppuStack_30 + (int)pppppppuStack_34);
  pppppppuVar13 = pppppppuStack_30;
  pppppppuVar15 = pppppppuStack_30;
  if ((int)pppppppuStack_34 < 3) goto LAB_0c3f4696;
LAB_0c3f4614:
  if (((int)pbVar14 - (int)pppppppuVar13 < 3) ||
     (pbVar7 = (byte *)func_0x0c596668(pppppppuVar13,100,((int)pbVar14 - (int)pppppppuVar13) + -2),
     pbVar7 == (byte *)0x0)) goto LAB_0c3f4690;
  iVar10 = FUN_0ca4ed90(pbVar7,0x2cbbe1a4,3);
  if (iVar10 == 0) {
    if ((pbVar14 != pbVar7) && ((int)pbVar7 - (int)pppppppuVar15 != -1)) {
      iVar10 = FUN_0c4abaac(pppppppuVar15);
      fVar18 = (float)(longlong)iVar10;
      goto LAB_0c3f4670;
    }
LAB_0c3f4690:
    pppppppuVar13 = pppppppuStack_30;
    if (uVar3 == 0) {
      pppppppuVar13 = (uint *******)((int)auStack_38 + 1);
    }
LAB_0c3f4696:
    iVar10 = FUN_0c4abaac(pppppppuVar13);
    uVar19 = FUN_0ca9d338(iVar10 * 0xb4);
    norflash_calib_magic_word_valid_4
              ((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),0x4d12d84a,0x400921fb);
    fVar18 = (float)FUN_0ca9d9fc();
LAB_0c3f4670:
    param_3[10] = (uint)fVar18;
    if ((int)auStack_38 << 0x1f < 0) {
      FUN_0c9c1eac(pppppppuStack_30,(uint)auStack_38 & 0xfffffffe);
    }
    return;
  }
  pppppppuVar13 = (uint *******)(pbVar7 + 1);
  goto LAB_0c3f4614;
code_r0x0c3f3840:
  iVar10 = *param_2;
  pppppppuVar12 = (uint *******)param_2[2];
  goto LAB_0c3f37dc;
}


