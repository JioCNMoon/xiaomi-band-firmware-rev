// FUN_0c4badb8 @ 0xc4badb8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4bd32e) */

void FUN_0c4badb8(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,
                 undefined4 *param_5,undefined4 param_6,int param_7,undefined4 param_8,
                 undefined4 param_9,uint param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,uint param_16,
                 undefined4 param_17,undefined4 param_18,undefined4 param_19,undefined4 param_20,
                 undefined4 param_21)

{
  code *pcVar1;
  undefined4 uVar2;
  code *pcVar3;
  uint uVar4;
  code *pcVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  code *pcVar9;
  code *pcVar10;
  int *piVar11;
  int iVar12;
  undefined1 *puVar13;
  undefined4 extraout_r1;
  uint *puVar14;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined1 *puVar15;
  uint uVar16;
  code *pcVar17;
  undefined4 *puVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  int *piVar22;
  code *pcVar23;
  uint unaff_r5;
  int *unaff_r6;
  uint uVar24;
  undefined1 *unaff_r7;
  undefined1 auVar25 [4];
  uint unaff_r9;
  undefined1 *unaff_r11;
  bool bVar26;
  undefined8 uVar27;
  undefined4 *in_stack_000000a0;
  undefined4 in_stack_000000bc;
  uint in_stack_000000c0;
  undefined4 *in_stack_00000198;
  uint uStack_68;
  undefined4 uStack_60;
  int *piStack_5c;
  int *piStack_58;
  undefined1 auStack_54 [4];
  uint uStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  int *piStack_3c;
  code *pcStack_38;
  code *pcStack_34;
  uint uStack_30;
  uint *puStack_2c;
  undefined4 uStack_28;
  uint uStack_4;
  
  puVar7 = param_5;
  if (param_5 != (undefined4 *)0x0) {
    pcVar1 = (code *)FUN_0c3a09f4();
    uVar27 = FUN_0c4bace0(param_1,*puVar7);
    uVar24 = (uint)uVar27;
    if ((uVar24 == 0) || (param_4 = (uint)*(byte *)(uVar24 + 0x38), 4 < param_4)) {
      if (iRam200d7038 < 3) {
        pcStack_38 = (code *)&uStack_28;
        puStack_2c = &uStack_4;
        uStack_28 = 0x2cc1e2e0;
        uStack_4 = param_4;
        FUN_0ca4ef40(iRam2cdae82c,iRam2cdae82c >> 0x1f,0x2cc1d08c,0x2cc1e308);
      }
      return;
    }
    puVar18 = (undefined4 *)puVar7[1];
    if (puVar18 != (undefined4 *)0x0) {
      uVar27 = FUN_0c3a0100(pcVar1,(int)((ulonglong)uVar27 >> 0x20),*puVar18,puVar18[1]);
      if ((int)uVar27 != 0) {
        uVar27 = FUN_0c3a0100(pcVar1,(int)((ulonglong)uVar27 >> 0x20),*(undefined4 *)puVar7[1],
                              ((undefined4 *)puVar7[1])[1]);
        if ((int)uVar27 != 4) {
          return;
        }
        pcVar3 = (code *)FUN_0c3a01f0(pcVar1,(int)((ulonglong)uVar27 >> 0x20),
                                      *(undefined4 *)puVar7[1],((undefined4 *)puVar7[1])[1]);
        if (pcVar3 == (code *)0x0) {
          return;
        }
        pcVar23 = (code *)0x0;
        do {
          FUN_0c3a0200(&uStack_60,pcVar1,*(undefined4 *)puVar7[1],((undefined4 *)puVar7[1])[1],
                       pcVar23);
          piVar6 = piStack_5c;
          uVar2 = uStack_60;
          uVar27 = FUN_0c3a0100(pcVar1,extraout_r1,uStack_60,piStack_5c);
          if ((int)uVar27 == 3) {
            uVar2 = FUN_0c3a01d0(pcVar1,(int)((ulonglong)uVar27 >> 0x20),uVar2,piVar6);
            uVar4 = func_0x0c5975d8();
            if (uVar4 < 0xb) {
              auStack_54[0] = (char)(uVar4 << 1);
              piVar6 = (int *)(auStack_54 + 1);
              if (uVar4 != 0) goto LAB_0c4baf8c;
            }
            else {
              uVar16 = uVar4 + 0x10 & 0xfffffff0;
              piVar6 = (int *)FUN_0c9c1e5c(uVar16);
              auStack_54 = (undefined1  [4])(uVar16 | 1);
              uStack_50 = uVar4;
              uStack_4c = piVar6;
LAB_0c4baf8c:
              piVar6 = (int *)func_0x0c595c58(piVar6,uVar2,uVar4);
            }
            *(undefined1 *)((int)piVar6 + uVar4) = 0;
            FUN_0c3a0260(pcVar1,uVar2);
            uVar2 = FUN_0c3a0a48(param_1,0x2cc39684);
            uVar4 = (uint)auStack_54 & 1;
            uStack_48 = uVar24;
            if (((uint)auStack_54 & 1) == 0) {
              auStack_44 = auStack_54;
              uStack_40 = uStack_50;
              piStack_3c = uStack_4c;
            }
            else {
              piVar22 = uStack_4c;
              uVar16 = uStack_50;
              if (uStack_50 < 0xb) {
                auStack_44[0] = (char)(uStack_50 << 1);
                piVar6 = (int *)(auStack_44 + 1);
              }
              else {
                if (0xffffffef < uStack_50) {
                  FUN_0ca47fd4();
                  in_stack_00000198 = puVar7;
                  pcVar5 = pcVar23 + -0xe0;
                  iVar20 = uVar24 + (int)piVar6;
                  bVar26 = (*(uint *)(iVar20 + 4) & 0xb0) == 0x20;
                  if (bVar26) {
                    pcVar3 = (code *)0x0;
                  }
                  uVar2 = 0x2cc04d94;
                  bVar26 = !bVar26;
                  if (bVar26) {
                    pcVar3 = (code *)0x1;
                  }
                  else {
                    uVar2 = 0x2cc04d95;
                  }
                  bVar26 = !bVar26;
                  piVar6 = *(int **)(iVar20 + 0x18);
                  if (*(uint *)(iVar20 + 0x4c) == 0xffffffff) {
                    FUN_0c9b212c(&stack0xfffffff0,iVar20);
                    piVar22 = (int *)FUN_0c9b67e0(&stack0xfffffff0,0x20120084);
                    uVar24 = (**(code **)(*piVar22 + 0x1c))(piVar22,0x20);
                    FUN_0c9b60ec(&stack0xfffffff0);
                    *(uint *)(iVar20 + 0x4c) = uVar24;
                  }
                  else {
                    uVar24 = *(uint *)(iVar20 + 0x4c) & 0xff;
                  }
                  if (piVar6 == (int *)0x0) {
LAB_0c4bb62e:
                    FUN_0c9b213c((int)&param_7 + *(int *)(param_7 + -0xc),
                                 *(uint *)((int)&param_11 + *(int *)(param_7 + -0xc)) | 5);
                  }
                  else {
                    pcVar1 = *(code **)(iVar20 + 0xc);
                    if (1 < (int)pcVar1) {
                      if ((!bVar26) ||
                         (iVar8 = (**(code **)(*piVar6 + 0x30))(piVar6,0x2cc04d94), iVar8 == 1)) {
                        pcVar17 = pcVar1 + -1;
                        if ((int)pcVar17 < 0xb) {
                          unaff_r9 = CONCAT31((int3)(unaff_r9 >> 8),(char)pcVar17 * '\x02');
                          puVar13 = &stack0xfffffff1;
                        }
                        else {
                          pcVar1 = (code *)((uint)(pcVar1 + 0xf) & 0xfffffff0);
                          puVar13 = (undefined1 *)FUN_0c9c1e5c(pcVar1);
                          unaff_r9 = (uint)pcVar1 | 1;
                          unaff_r11 = puVar13;
                        }
                        iVar8 = func_0x0c596e18(puVar13,uVar24);
                        pcVar17[iVar8] = (code)0x0;
                        bVar26 = (int)(unaff_r9 << 0x1f) < 0;
                        puVar13 = (undefined1 *)0x0;
                        if (bVar26) {
                          puVar13 = unaff_r11;
                        }
                        if (!bVar26) {
                          puVar13 = &stack0xfffffff1;
                        }
                        pcVar9 = (code *)(**(code **)(*piVar6 + 0x30))(piVar6,puVar13);
                        if (pcVar17 == pcVar9) {
                          if ((int)((unaff_r9 & 0xff) << 0x1f) < 0) {
                            FUN_0c9c1eac(unaff_r11,unaff_r9 & 0xfffffffe);
                          }
                          goto joined_r0x0c4bcf9a;
                        }
                        if ((int)((unaff_r9 & 0xff) << 0x1f) < 0) {
                          FUN_0c9c1eac(unaff_r11,unaff_r9 & 0xfffffffe);
                        }
                      }
                      goto LAB_0c4bb62e;
                    }
                    if ((bVar26) &&
                       (iVar8 = (**(code **)(*piVar6 + 0x30))(piVar6,0x2cc04d94), iVar8 != 1))
                    goto LAB_0c4bb62e;
joined_r0x0c4bcf9a:
                    if ((pcVar3 != (code *)0x0) &&
                       (iVar8 = (**(code **)(*piVar6 + 0x30))(piVar6,uVar2,pcVar3), iVar8 != 1))
                    goto LAB_0c4bb62e;
                    *(undefined4 *)(iVar20 + 0xc) = 0;
                  }
                  FUN_0c9b27e8(pcVar5);
                  FUN_0c9b2588(pcVar5,&param_7);
                  if ((char)uStack_28 != '\0') {
                    iVar20 = *(int *)(param_7 + -0xc);
                    bVar26 = (*(uint *)((int)&param_8 + iVar20) & 0xb0) == 0x20;
                    if (bVar26) {
                      pcVar3 = (code *)0x0;
                    }
                    uVar2 = 0x2cd054b0;
                    bVar26 = !bVar26;
                    if (bVar26) {
                      pcVar3 = (code *)0x1;
                    }
                    else {
                      uVar2 = 0x2cd054b1;
                    }
                    piVar6 = *(int **)((int)&param_13 + iVar20);
                    if (*(uint *)(&stack0x00000054 + iVar20) == 0xffffffff) {
                      FUN_0c9b212c(&stack0xfffffff0,(int)&param_7 + iVar20);
                      piVar22 = (int *)FUN_0c9b67e0(&stack0xfffffff0,0x20120084);
                      uVar24 = (**(code **)(*piVar22 + 0x1c))(piVar22,0x20);
                      FUN_0c9b60ec(&stack0xfffffff0);
                      *(uint *)(&stack0x00000054 + iVar20) = uVar24;
                    }
                    else {
                      uVar24 = *(uint *)(&stack0x00000054 + iVar20) & 0xff;
                    }
                    if (piVar6 != (int *)0x0) {
                      pcVar1 = *(code **)((int)&param_10 + iVar20);
                      if ((int)pcVar1 < 2) {
                        if ((bVar26) ||
                           (iVar8 = (**(code **)(*piVar6 + 0x30))(piVar6,0x2cd054b0), iVar8 == 1)) {
joined_r0x0c4bc748:
                          if ((pcVar3 == (code *)0x0) ||
                             (iVar8 = (**(code **)(*piVar6 + 0x30))(piVar6,uVar2,pcVar3), iVar8 == 1
                             )) {
                            *(undefined4 *)((int)&param_10 + iVar20) = 0;
                            goto LAB_0c4bb6da;
                          }
                        }
                      }
                      else if ((bVar26) ||
                              (iVar8 = (**(code **)(*piVar6 + 0x30))(piVar6,0x2cd054b0), iVar8 == 1)
                              ) {
                        pcVar17 = pcVar1 + -1;
                        if ((int)pcVar17 < 0xb) {
                          unaff_r9 = CONCAT31((int3)(unaff_r9 >> 8),(char)pcVar17 * '\x02');
                          puVar13 = &stack0xfffffff1;
                        }
                        else {
                          pcVar1 = (code *)((uint)(pcVar1 + 0xf) & 0xfffffff0);
                          puVar13 = (undefined1 *)FUN_0c9c1e5c(pcVar1);
                          unaff_r9 = (uint)pcVar1 | 1;
                          unaff_r11 = puVar13;
                        }
                        iVar8 = func_0x0c596e18(puVar13,uVar24);
                        pcVar17[iVar8] = (code)0x0;
                        bVar26 = (int)(unaff_r9 << 0x1f) < 0;
                        puVar13 = (undefined1 *)0x0;
                        if (bVar26) {
                          puVar13 = unaff_r11;
                        }
                        if (!bVar26) {
                          puVar13 = &stack0xfffffff1;
                        }
                        pcVar9 = (code *)(**(code **)(*piVar6 + 0x30))(piVar6,puVar13);
                        if (pcVar17 == pcVar9) {
                          if ((int)((unaff_r9 & 0xff) << 0x1f) < 0) {
                            FUN_0c9c1eac(unaff_r11,unaff_r9 & 0xfffffffe);
                          }
                          goto joined_r0x0c4bc748;
                        }
                        if ((int)((unaff_r9 & 0xff) << 0x1f) < 0) {
                          FUN_0c9c1eac(unaff_r11,unaff_r9 & 0xfffffffe);
                        }
                      }
                    }
                    FUN_0c9b213c((int)&param_7 + *(int *)(param_7 + -0xc),
                                 *(uint *)((int)&param_11 + *(int *)(param_7 + -0xc)) | 5);
                  }
LAB_0c4bb6da:
                  FUN_0c9b27e8(pcVar5);
                  uVar24 = uStack_48;
                  auVar25 = auStack_44;
                  if (-1 < (int)uStack_4c << 0x1f) {
                    uVar24 = (uint)uStack_4c >> 1 & 0x7f;
                    auVar25 = (undefined1  [4])((int)&uStack_4c + 1);
                  }
                  FUN_0c9b2588(pcVar5,&param_7);
                  if ((char)uStack_28 != '\0') {
                    iVar20 = *(int *)(param_7 + -0xc);
                    pcVar1 = (code *)((int)auVar25 + uVar24);
                    pcVar3 = pcVar1;
                    if ((*(uint *)((int)&param_8 + iVar20) & 0xb0) != 0x20) {
                      pcVar3 = (code *)auVar25;
                    }
                    piVar6 = *(int **)((int)&param_13 + iVar20);
                    if (*(uint *)(&stack0x00000054 + iVar20) == 0xffffffff) {
                      FUN_0c9b212c(&stack0xfffffff0,(int)&param_7 + iVar20);
                      piVar22 = (int *)FUN_0c9b67e0(&stack0xfffffff0,0x20120084);
                      uStack_68 = (**(code **)(*piVar22 + 0x1c))(piVar22,0x20);
                      FUN_0c9b60ec(&stack0xfffffff0);
                      *(uint *)(&stack0x00000054 + iVar20) = uStack_68;
                    }
                    else {
                      uStack_68 = *(uint *)(&stack0x00000054 + iVar20) & 0xff;
                    }
                    if (piVar6 != (int *)0x0) {
                      iVar21 = *(int *)((int)&param_10 + iVar20);
                      iVar8 = (int)pcVar3 - (int)auVar25;
                      if ((int)uVar24 < iVar21) {
                        if ((iVar8 < 1) ||
                           (iVar12 = (**(code **)(*piVar6 + 0x30))(piVar6,auVar25), iVar12 == iVar8)
                           ) {
                          iVar21 = iVar21 - uVar24;
                          if (iVar21 < 0xb) {
                            unaff_r9 = CONCAT31((int3)(unaff_r9 >> 8),(char)iVar21 * '\x02');
                            puVar13 = &stack0xfffffff1;
                          }
                          else {
                            uVar24 = iVar21 + 0x10U & 0xfffffff0;
                            puVar13 = (undefined1 *)FUN_0c9c1e5c(uVar24);
                            unaff_r9 = uVar24 | 1;
                            unaff_r11 = puVar13;
                          }
                          uVar27 = func_0x0c596e18(puVar13,uStack_68,iVar21);
                          *(undefined1 *)((int)uVar27 + iVar21) = 0;
                          bVar26 = (int)(unaff_r9 << 0x1f) < 0;
                          puVar13 = (undefined1 *)((ulonglong)uVar27 >> 0x20);
                          if (bVar26) {
                            puVar13 = unaff_r11;
                          }
                          if (!bVar26) {
                            puVar13 = &stack0xfffffff1;
                          }
                          iVar8 = (**(code **)(*piVar6 + 0x30))(piVar6,puVar13,iVar21);
                          if (iVar21 == iVar8) {
                            if ((int)((unaff_r9 & 0xff) << 0x1f) < 0) {
                              FUN_0c9c1eac(unaff_r11,unaff_r9 & 0xfffffffe);
                            }
                            goto LAB_0c4bc4fe;
                          }
                          if ((int)((unaff_r9 & 0xff) << 0x1f) < 0) {
                            FUN_0c9c1eac(unaff_r11,unaff_r9 & 0xfffffffe);
                          }
                        }
                      }
                      else if ((iVar8 < 1) ||
                              (iVar21 = (**(code **)(*piVar6 + 0x30))(piVar6,auVar25),
                              iVar21 == iVar8)) {
LAB_0c4bc4fe:
                        pcVar1 = pcVar1 + -(int)pcVar3;
                        if (((int)pcVar1 < 1) ||
                           (pcVar17 = (code *)(**(code **)(*piVar6 + 0x30))(piVar6,pcVar3,pcVar1),
                           pcVar1 == pcVar17)) {
                          *(undefined4 *)((int)&param_10 + iVar20) = 0;
                          goto LAB_0c4bb26a;
                        }
                      }
                    }
                    FUN_0c9b213c((int)&param_7 + *(int *)(param_7 + -0xc),
                                 *(uint *)((int)&param_11 + *(int *)(param_7 + -0xc)) | 5);
                  }
LAB_0c4bb26a:
                  FUN_0c9b27e8(pcVar5);
                  pcVar17 = (code *)((uStack_40 & 0xff) << 0x1f);
                  piVar6 = piStack_3c;
                  if (-1 < (int)pcVar17) {
                    piVar6 = (int *)((uStack_40 & 0xff) >> 1);
                  }
                  if (piVar6 != (int *)0x0) {
                    FUN_0c9b2588(pcVar5,&param_7);
                    if ((char)uStack_28 != '\0') {
                      iVar20 = *(int *)(param_7 + -0xc);
                      bVar26 = (*(uint *)((int)&param_8 + iVar20) & 0xb0) == 0x20;
                      if (bVar26) {
                        pcVar1 = (code *)0x0;
                      }
                      pcVar3 = (code *)0x2cce0c80;
                      bVar26 = !bVar26;
                      if (bVar26) {
                        pcVar1 = (code *)0x1;
                      }
                      else {
                        pcVar3 = (code *)0x2cce0c81;
                      }
                      piVar6 = *(int **)((int)&param_13 + iVar20);
                      if (*(uint *)(&stack0x00000054 + iVar20) == 0xffffffff) {
                        FUN_0c9b212c(&stack0xfffffff0,(int)&param_7 + iVar20);
                        piVar22 = (int *)FUN_0c9b67e0(&stack0xfffffff0,0x20120084);
                        uVar24 = (**(code **)(*piVar22 + 0x1c))(piVar22,0x20);
                        FUN_0c9b60ec(&stack0xfffffff0);
                        *(uint *)(&stack0x00000054 + iVar20) = uVar24;
                      }
                      else {
                        uVar24 = *(uint *)(&stack0x00000054 + iVar20) & 0xff;
                      }
                      if (piVar6 != (int *)0x0) {
                        iVar8 = *(int *)((int)&param_10 + iVar20);
                        if (iVar8 < 2) {
                          if ((bVar26) ||
                             (iVar8 = (**(code **)(*piVar6 + 0x30))(piVar6,0x2cce0c80), iVar8 == 1))
                          {
joined_r0x0c4bc8c2:
                            if ((pcVar1 == (code *)0x0) ||
                               (iVar8 = (**(code **)(*piVar6 + 0x30))(piVar6,pcVar3,pcVar1),
                               iVar8 == 1)) {
                              *(undefined4 *)((int)&param_10 + iVar20) = 0;
                              goto LAB_0c4bbe26;
                            }
                          }
                        }
                        else if ((bVar26) ||
                                (iVar21 = (**(code **)(*piVar6 + 0x30))(piVar6,0x2cce0c80),
                                iVar21 == 1)) {
                          iVar21 = iVar8 + -1;
                          if (iVar21 < 0xb) {
                            unaff_r9 = CONCAT31((int3)(unaff_r9 >> 8),(char)iVar21 * '\x02');
                            puVar13 = &stack0xfffffff1;
                          }
                          else {
                            uVar4 = iVar8 + 0xfU & 0xfffffff0;
                            puVar13 = (undefined1 *)FUN_0c9c1e5c(uVar4);
                            unaff_r9 = uVar4 | 1;
                            unaff_r11 = puVar13;
                          }
                          iVar8 = func_0x0c596e18(puVar13,uVar24);
                          *(undefined1 *)(iVar8 + iVar21) = 0;
                          bVar26 = (int)(unaff_r9 << 0x1f) < 0;
                          puVar13 = (undefined1 *)0x0;
                          if (bVar26) {
                            puVar13 = unaff_r11;
                          }
                          if (!bVar26) {
                            puVar13 = &stack0xfffffff1;
                          }
                          iVar8 = (**(code **)(*piVar6 + 0x30))(piVar6,puVar13);
                          if (iVar21 == iVar8) {
                            if ((int)((unaff_r9 & 0xff) << 0x1f) < 0) {
                              FUN_0c9c1eac(unaff_r11,unaff_r9 & 0xfffffffe);
                            }
                            goto joined_r0x0c4bc8c2;
                          }
                          if ((int)((unaff_r9 & 0xff) << 0x1f) < 0) {
                            FUN_0c9c1eac(unaff_r11,unaff_r9 & 0xfffffffe);
                          }
                        }
                      }
                      FUN_0c9b213c((int)&param_7 + *(int *)(param_7 + -0xc),
                                   *(uint *)((int)&param_11 + *(int *)(param_7 + -0xc)) | 5);
                    }
LAB_0c4bbe26:
                    FUN_0c9b27e8(pcVar5);
                    FUN_0c9b2588(pcVar5,&param_7);
                    if ((char)uStack_28 != '\0') {
                      iVar20 = *(int *)(param_7 + -0xc);
                      bVar26 = (*(uint *)((int)&param_8 + iVar20) & 0xb0) == 0x20;
                      if (bVar26) {
                        pcVar1 = (code *)0x0;
                      }
                      pcVar3 = (code *)0x2cc04d94;
                      bVar26 = !bVar26;
                      if (bVar26) {
                        pcVar1 = (code *)0x1;
                      }
                      else {
                        pcVar3 = (code *)0x2cc04d95;
                      }
                      piVar6 = *(int **)((int)&param_13 + iVar20);
                      if (*(uint *)(&stack0x00000054 + iVar20) == 0xffffffff) {
                        FUN_0c9b212c(&stack0xfffffff0,(int)&param_7 + iVar20);
                        piVar22 = (int *)FUN_0c9b67e0(&stack0xfffffff0,0x20120084);
                        uVar24 = (**(code **)(*piVar22 + 0x1c))(piVar22,0x20);
                        FUN_0c9b60ec(&stack0xfffffff0);
                        *(uint *)(&stack0x00000054 + iVar20) = uVar24;
                      }
                      else {
                        uVar24 = *(uint *)(&stack0x00000054 + iVar20) & 0xff;
                      }
                      if (piVar6 != (int *)0x0) {
                        iVar8 = *(int *)((int)&param_10 + iVar20);
                        if (iVar8 < 2) {
                          if ((bVar26) ||
                             (iVar8 = (**(code **)(*piVar6 + 0x30))(piVar6,0x2cc04d94), iVar8 == 1))
                          {
joined_r0x0c4bc9f0:
                            if ((pcVar1 == (code *)0x0) ||
                               (iVar8 = (**(code **)(*piVar6 + 0x30))(piVar6,pcVar3,pcVar1),
                               iVar8 == 1)) {
                              *(undefined4 *)((int)&param_10 + iVar20) = 0;
                              goto LAB_0c4bbf12;
                            }
                          }
                        }
                        else if ((bVar26) ||
                                (iVar21 = (**(code **)(*piVar6 + 0x30))(piVar6,0x2cc04d94),
                                iVar21 == 1)) {
                          iVar21 = iVar8 + -1;
                          if (iVar21 < 0xb) {
                            unaff_r9 = CONCAT31((int3)(unaff_r9 >> 8),(char)iVar21 * '\x02');
                            puVar13 = &stack0xfffffff1;
                          }
                          else {
                            uVar4 = iVar8 + 0xfU & 0xfffffff0;
                            puVar13 = (undefined1 *)FUN_0c9c1e5c(uVar4);
                            unaff_r9 = uVar4 | 1;
                            unaff_r11 = puVar13;
                          }
                          iVar8 = func_0x0c596e18(puVar13,uVar24);
                          *(undefined1 *)(iVar8 + iVar21) = 0;
                          bVar26 = (int)(unaff_r9 << 0x1f) < 0;
                          puVar13 = (undefined1 *)0x0;
                          if (bVar26) {
                            puVar13 = unaff_r11;
                          }
                          if (!bVar26) {
                            puVar13 = &stack0xfffffff1;
                          }
                          iVar8 = (**(code **)(*piVar6 + 0x30))(piVar6,puVar13);
                          if (iVar21 == iVar8) {
                            if ((int)((unaff_r9 & 0xff) << 0x1f) < 0) {
                              FUN_0c9c1eac(unaff_r11,unaff_r9 & 0xfffffffe);
                            }
                            goto joined_r0x0c4bc9f0;
                          }
                          if ((int)((unaff_r9 & 0xff) << 0x1f) < 0) {
                            FUN_0c9c1eac(unaff_r11,unaff_r9 & 0xfffffffe);
                          }
                        }
                      }
                      FUN_0c9b213c((int)&param_7 + *(int *)(param_7 + -0xc),
                                   *(uint *)((int)&param_11 + *(int *)(param_7 + -0xc)) | 5);
                    }
LAB_0c4bbf12:
                    FUN_0c9b27e8(pcVar5);
                    FUN_0c9b2588(pcVar5,&param_7);
                    if ((char)uStack_28 != '\0') {
                      iVar20 = *(int *)(param_7 + -0xc);
                      bVar26 = (*(uint *)((int)&param_8 + iVar20) & 0xb0) == 0x20;
                      if (bVar26) {
                        pcVar1 = (code *)0x0;
                      }
                      pcVar3 = (code *)0x2ccefb70;
                      if (bVar26) {
                        pcVar3 = (code *)0x2ccefb76;
                        iVar8 = 6;
                      }
                      else {
                        iVar8 = 0;
                        pcVar1 = (code *)0x6;
                      }
                      piVar6 = *(int **)((int)&param_13 + iVar20);
                      if (*(uint *)(&stack0x00000054 + iVar20) == 0xffffffff) {
                        FUN_0c9b212c(&stack0xfffffff0,(int)&param_7 + iVar20);
                        piVar22 = (int *)FUN_0c9b67e0(&stack0xfffffff0,0x20120084);
                        uVar24 = (**(code **)(*piVar22 + 0x1c))(piVar22,0x20);
                        FUN_0c9b60ec(&stack0xfffffff0);
                        *(uint *)(&stack0x00000054 + iVar20) = uVar24;
                      }
                      else {
                        uVar24 = *(uint *)(&stack0x00000054 + iVar20) & 0xff;
                      }
                      if (piVar6 != (int *)0x0) {
                        iVar21 = *(int *)((int)&param_10 + iVar20);
                        if (iVar21 < 7) {
                          if ((iVar8 == 0) ||
                             (iVar8 = (**(code **)(*piVar6 + 0x30))(piVar6,0x2ccefb70,6), iVar8 == 6
                             )) {
LAB_0c4bc886:
                            if (pcVar1 == (code *)0x0) {
LAB_0c4bcb20:
                              *(code **)((int)&param_10 + iVar20) = pcVar1;
                              goto LAB_0c4bc000;
                            }
LAB_0c4bc88e:
                            iVar8 = (**(code **)(*piVar6 + 0x30))(piVar6,pcVar3,6);
                            if (iVar8 == 6) {
                              *(undefined4 *)((int)&param_10 + iVar20) = 0;
                              goto LAB_0c4bc000;
                            }
                          }
                        }
                        else if ((iVar8 == 0) ||
                                (iVar8 = (**(code **)(*piVar6 + 0x30))(piVar6,0x2ccefb70,6),
                                iVar8 == 6)) {
                          iVar8 = iVar21 + -6;
                          if (iVar8 < 0xb) {
                            unaff_r9 = CONCAT31((int3)(unaff_r9 >> 8),(char)iVar8 * '\x02');
                            puVar13 = &stack0xfffffff1;
                          }
                          else {
                            uVar4 = iVar21 + 10U & 0xfffffff0;
                            puVar13 = (undefined1 *)FUN_0c9c1e5c(uVar4);
                            unaff_r9 = uVar4 | 1;
                            unaff_r11 = puVar13;
                          }
                          iVar21 = func_0x0c596e18(puVar13,uVar24);
                          *(undefined1 *)(iVar21 + iVar8) = 0;
                          bVar26 = (int)(unaff_r9 << 0x1f) < 0;
                          puVar13 = (undefined1 *)0x0;
                          if (bVar26) {
                            puVar13 = unaff_r11;
                          }
                          if (!bVar26) {
                            puVar13 = &stack0xfffffff1;
                          }
                          iVar21 = (**(code **)(*piVar6 + 0x30))(piVar6,puVar13);
                          if (iVar8 == iVar21) {
                            if (-1 < (int)((unaff_r9 & 0xff) << 0x1f)) goto LAB_0c4bc886;
                            FUN_0c9c1eac(unaff_r11,unaff_r9 & 0xfffffffe);
                            if (pcVar1 != (code *)0x0) goto LAB_0c4bc88e;
                            goto LAB_0c4bcb20;
                          }
                          if ((int)((unaff_r9 & 0xff) << 0x1f) < 0) {
                            FUN_0c9c1eac(unaff_r11,unaff_r9 & 0xfffffffe);
                          }
                        }
                      }
                      FUN_0c9b213c((int)&param_7 + *(int *)(param_7 + -0xc),
                                   *(uint *)((int)&param_11 + *(int *)(param_7 + -0xc)) | 5);
                    }
LAB_0c4bc000:
                    FUN_0c9b27e8(pcVar5);
                    FUN_0c9b2588(pcVar5,&param_7);
                    if ((char)uStack_28 != '\0') {
                      iVar20 = *(int *)(param_7 + -0xc);
                      bVar26 = (*(uint *)((int)&param_8 + iVar20) & 0xb0) == 0x20;
                      if (bVar26) {
                        pcVar1 = (code *)0x0;
                      }
                      pcVar3 = (code *)0x2cc04d94;
                      bVar26 = !bVar26;
                      if (bVar26) {
                        pcVar1 = (code *)0x1;
                      }
                      else {
                        pcVar3 = (code *)0x2cc04d95;
                      }
                      piVar6 = *(int **)((int)&param_13 + iVar20);
                      if (*(uint *)(&stack0x00000054 + iVar20) == 0xffffffff) {
                        FUN_0c9b212c(&stack0xfffffff0,(int)&param_7 + iVar20);
                        piVar22 = (int *)FUN_0c9b67e0(&stack0xfffffff0,0x20120084);
                        uVar24 = (**(code **)(*piVar22 + 0x1c))(piVar22,0x20);
                        FUN_0c9b60ec(&stack0xfffffff0);
                        *(uint *)(&stack0x00000054 + iVar20) = uVar24;
                      }
                      else {
                        uVar24 = *(uint *)(&stack0x00000054 + iVar20) & 0xff;
                      }
                      if (piVar6 != (int *)0x0) {
                        iVar8 = *(int *)((int)&param_10 + iVar20);
                        if (iVar8 < 2) {
                          if ((bVar26) ||
                             (iVar8 = (**(code **)(*piVar6 + 0x30))(piVar6,0x2cc04d94), iVar8 == 1))
                          {
joined_r0x0c4bca5c:
                            if ((pcVar1 == (code *)0x0) ||
                               (iVar8 = (**(code **)(*piVar6 + 0x30))(piVar6,pcVar3,pcVar1),
                               iVar8 == 1)) {
                              *(undefined4 *)((int)&param_10 + iVar20) = 0;
                              goto LAB_0c4bc106;
                            }
                          }
                        }
                        else if ((bVar26) ||
                                (iVar21 = (**(code **)(*piVar6 + 0x30))(piVar6,0x2cc04d94),
                                iVar21 == 1)) {
                          iVar21 = iVar8 + -1;
                          if (iVar21 < 0xb) {
                            unaff_r9 = CONCAT31((int3)(unaff_r9 >> 8),(char)iVar21 * '\x02');
                            puVar13 = &stack0xfffffff1;
                          }
                          else {
                            uVar4 = iVar8 + 0xfU & 0xfffffff0;
                            puVar13 = (undefined1 *)FUN_0c9c1e5c(uVar4);
                            unaff_r9 = uVar4 | 1;
                            unaff_r11 = puVar13;
                          }
                          iVar8 = func_0x0c596e18(puVar13,uVar24);
                          *(undefined1 *)(iVar8 + iVar21) = 0;
                          bVar26 = (int)(unaff_r9 << 0x1f) < 0;
                          puVar13 = (undefined1 *)0x0;
                          if (bVar26) {
                            puVar13 = unaff_r11;
                          }
                          if (!bVar26) {
                            puVar13 = &stack0xfffffff1;
                          }
                          iVar8 = (**(code **)(*piVar6 + 0x30))(piVar6,puVar13);
                          if (iVar21 == iVar8) {
                            if ((int)((unaff_r9 & 0xff) << 0x1f) < 0) {
                              FUN_0c9c1eac(unaff_r11,unaff_r9 & 0xfffffffe);
                            }
                            goto joined_r0x0c4bca5c;
                          }
                          if ((int)((unaff_r9 & 0xff) << 0x1f) < 0) {
                            FUN_0c9c1eac(unaff_r11,unaff_r9 & 0xfffffffe);
                          }
                        }
                      }
                      FUN_0c9b213c((int)&param_7 + *(int *)(param_7 + -0xc),
                                   *(uint *)((int)&param_11 + *(int *)(param_7 + -0xc)) | 5);
                    }
LAB_0c4bc106:
                    FUN_0c9b27e8(pcVar5);
                    FUN_0c9b2588(pcVar5,&param_7);
                    if ((char)uStack_28 != '\0') {
                      iVar20 = *(int *)(param_7 + -0xc);
                      bVar26 = (*(uint *)((int)&param_8 + iVar20) & 0xb0) == 0x20;
                      if (bVar26) {
                        pcVar1 = (code *)0x0;
                      }
                      pcVar3 = (code *)0x2cd054b0;
                      bVar26 = !bVar26;
                      if (bVar26) {
                        pcVar1 = (code *)0x1;
                      }
                      else {
                        pcVar3 = (code *)0x2cd054b1;
                      }
                      piVar6 = *(int **)((int)&param_13 + iVar20);
                      if (*(uint *)(&stack0x00000054 + iVar20) == 0xffffffff) {
                        FUN_0c9b212c(&stack0xfffffff0,(int)&param_7 + iVar20);
                        piVar22 = (int *)FUN_0c9b67e0(&stack0xfffffff0,0x20120084);
                        uVar24 = (**(code **)(*piVar22 + 0x1c))(piVar22,0x20);
                        FUN_0c9b60ec(&stack0xfffffff0);
                        *(uint *)(&stack0x00000054 + iVar20) = uVar24;
                      }
                      else {
                        uVar24 = *(uint *)(&stack0x00000054 + iVar20) & 0xff;
                      }
                      if (piVar6 != (int *)0x0) {
                        iVar8 = *(int *)((int)&param_10 + iVar20);
                        if (iVar8 < 2) {
                          if ((bVar26) ||
                             (iVar8 = (**(code **)(*piVar6 + 0x30))(piVar6,0x2cd054b0), iVar8 == 1))
                          {
joined_r0x0c4bc986:
                            if ((pcVar1 == (code *)0x0) ||
                               (iVar8 = (**(code **)(*piVar6 + 0x30))(piVar6,pcVar3,pcVar1),
                               iVar8 == 1)) {
                              *(undefined4 *)((int)&param_10 + iVar20) = 0;
                              goto LAB_0c4bc1f2;
                            }
                          }
                        }
                        else if ((bVar26) ||
                                (iVar21 = (**(code **)(*piVar6 + 0x30))(piVar6,0x2cd054b0),
                                iVar21 == 1)) {
                          iVar21 = iVar8 + -1;
                          if (iVar21 < 0xb) {
                            unaff_r9 = CONCAT31((int3)(unaff_r9 >> 8),(char)iVar21 * '\x02');
                            puVar13 = &stack0xfffffff1;
                          }
                          else {
                            uVar4 = iVar8 + 0xfU & 0xfffffff0;
                            puVar13 = (undefined1 *)FUN_0c9c1e5c(uVar4);
                            unaff_r9 = uVar4 | 1;
                            unaff_r11 = puVar13;
                          }
                          iVar8 = func_0x0c596e18(puVar13,uVar24);
                          *(undefined1 *)(iVar8 + iVar21) = 0;
                          bVar26 = (int)(unaff_r9 << 0x1f) < 0;
                          puVar13 = (undefined1 *)0x0;
                          if (bVar26) {
                            puVar13 = unaff_r11;
                          }
                          if (!bVar26) {
                            puVar13 = &stack0xfffffff1;
                          }
                          iVar8 = (**(code **)(*piVar6 + 0x30))(piVar6,puVar13);
                          if (iVar21 == iVar8) {
                            if ((int)((unaff_r9 & 0xff) << 0x1f) < 0) {
                              FUN_0c9c1eac(unaff_r11,unaff_r9 & 0xfffffffe);
                            }
                            goto joined_r0x0c4bc986;
                          }
                          if ((int)((unaff_r9 & 0xff) << 0x1f) < 0) {
                            FUN_0c9c1eac(unaff_r11,unaff_r9 & 0xfffffffe);
                          }
                        }
                      }
                      FUN_0c9b213c((int)&param_7 + *(int *)(param_7 + -0xc),
                                   *(uint *)((int)&param_11 + *(int *)(param_7 + -0xc)) | 5);
                    }
LAB_0c4bc1f2:
                    FUN_0c9b27e8(pcVar5);
                    piVar6 = piStack_3c;
                    pcVar1 = pcStack_38;
                    if (-1 < (int)(uStack_40 << 0x1f)) {
                      piVar6 = (int *)(uStack_40 >> 1 & 0x7f);
                      pcVar1 = (code *)((int)&uStack_40 + 1);
                    }
                    FUN_0c9b2588(pcVar5,&param_7);
                    pcVar17 = (code *)(uStack_28 & 0xff);
                    if (pcVar17 != (code *)0x0) {
                      iVar20 = *(int *)(param_7 + -0xc);
                      pcVar3 = pcVar1 + (int)piVar6;
                      if ((*(uint *)((int)&param_8 + iVar20) & 0xb0) != 0x20) {
                        pcVar3 = pcVar1;
                      }
                      pcVar17 = (code *)(*(uint *)(&stack0x00000054 + iVar20) + 1);
                      piVar22 = *(int **)((int)&param_13 + iVar20);
                      if (pcVar17 == (code *)0x0) {
                        FUN_0c9b212c(&stack0xfffffff0,(int)&param_7 + iVar20);
                        piVar11 = (int *)FUN_0c9b67e0(&stack0xfffffff0,0x20120084);
                        pcVar17 = *(code **)(*piVar11 + 0x1c);
                        uStack_68 = (*pcVar17)(piVar11,0x20);
                        FUN_0c9b60ec(&stack0xfffffff0);
                        *(uint *)(&stack0x00000054 + iVar20) = uStack_68;
                      }
                      else {
                        uStack_68 = *(uint *)(&stack0x00000054 + iVar20) & 0xff;
                      }
                      if (piVar22 != (int *)0x0) {
                        iVar8 = *(int *)((int)&param_10 + iVar20);
                        pcVar17 = pcVar3 + -(int)pcVar1;
                        if ((int)piVar6 < iVar8) {
                          if (((int)pcVar17 < 1) ||
                             (pcVar9 = (code *)(**(code **)(*piVar22 + 0x30))(piVar22,pcVar1),
                             pcVar9 == pcVar17)) {
                            pcVar9 = (code *)(iVar8 - (int)piVar6);
                            if ((int)pcVar9 < 0xb) {
                              unaff_r9 = CONCAT31((int3)(unaff_r9 >> 8),(char)pcVar9 * '\x02');
                              puVar13 = &stack0xfffffff1;
                            }
                            else {
                              puVar13 = (undefined1 *)
                                        FUN_0c9c1e5c((uint)(pcVar9 + 0x10) & 0xfffffff0);
                              unaff_r9 = (uint)(pcVar9 + 0x10) & 0xfffffff0 | 1;
                              unaff_r11 = puVar13;
                            }
                            uVar27 = func_0x0c596e18(puVar13,uStack_68,pcVar9);
                            pcVar9[(int)uVar27] = (code)0x0;
                            bVar26 = (int)(unaff_r9 << 0x1f) < 0;
                            puVar13 = (undefined1 *)((ulonglong)uVar27 >> 0x20);
                            if (bVar26) {
                              puVar13 = unaff_r11;
                            }
                            if (!bVar26) {
                              puVar13 = &stack0xfffffff1;
                            }
                            pcVar17 = pcVar9;
                            pcVar10 = (code *)(**(code **)(*piVar22 + 0x30))(piVar22,puVar13);
                            if (pcVar10 == pcVar9) {
                              if ((int)((unaff_r9 & 0xff) << 0x1f) < 0) {
                                FUN_0c9c1eac(unaff_r11,unaff_r9 & 0xfffffffe);
                              }
                              goto LAB_0c4bc534;
                            }
                            if ((int)((unaff_r9 & 0xff) << 0x1f) < 0) {
                              FUN_0c9c1eac(unaff_r11,unaff_r9 & 0xfffffffe);
                            }
                          }
                        }
                        else if (((int)pcVar17 < 1) ||
                                (pcVar9 = (code *)(**(code **)(*piVar22 + 0x30))(piVar22,pcVar1),
                                pcVar9 == pcVar17)) {
LAB_0c4bc534:
                          pcVar1 = pcVar1 + (int)piVar6 + -(int)pcVar3;
                          if (((int)pcVar1 < 1) ||
                             (pcVar17 = pcVar1,
                             pcVar9 = (code *)(**(code **)(*piVar22 + 0x30))(piVar22,pcVar3),
                             pcVar1 == pcVar9)) {
                            *(undefined4 *)((int)&param_10 + iVar20) = 0;
                            goto LAB_0c4bc28e;
                          }
                        }
                      }
                      FUN_0c9b213c((int)&param_7 + *(int *)(param_7 + -0xc),
                                   *(uint *)((int)&param_11 + *(int *)(param_7 + -0xc)) | 5);
                    }
LAB_0c4bc28e:
                    FUN_0c9b27e8(pcVar5);
                  }
                  FUN_0c9b2588(pcVar5,&param_7);
                  if ((char)uStack_28 != '\0') {
                    iVar20 = *(int *)(param_7 + -0xc);
                    bVar26 = (*(uint *)((int)&param_8 + iVar20) & 0xb0) == 0x20;
                    if (bVar26) {
                      pcVar3 = (code *)0x0;
                    }
                    uVar2 = 0x2cd12d34;
                    bVar26 = !bVar26;
                    if (bVar26) {
                      pcVar3 = (code *)0x1;
                    }
                    else {
                      uVar2 = 0x2cd12d35;
                    }
                    pcVar17 = (code *)(uint)!bVar26;
                    piVar6 = *(int **)((int)&param_13 + iVar20);
                    if (*(uint *)(&stack0x00000054 + iVar20) == 0xffffffff) {
                      FUN_0c9b212c(&stack0xfffffff0,(int)&param_7 + iVar20);
                      piVar22 = (int *)FUN_0c9b67e0(&stack0xfffffff0,0x20120084);
                      uVar24 = (**(code **)(*piVar22 + 0x1c))(piVar22,0x20);
                      FUN_0c9b60ec(&stack0xfffffff0);
                      *(uint *)(&stack0x00000054 + iVar20) = uVar24;
                    }
                    else {
                      uVar24 = *(uint *)(&stack0x00000054 + iVar20) & 0xff;
                    }
                    if (piVar6 != (int *)0x0) {
                      iVar8 = *(int *)((int)&param_10 + iVar20);
                      if (iVar8 < 2) {
                        if ((pcVar17 == (code *)0x0) ||
                           (iVar8 = (**(code **)(*piVar6 + 0x30))(piVar6,0x2cd12d34), iVar8 == 1)) {
LAB_0c4bc32c:
                          if ((pcVar3 == (code *)0x0) ||
                             (iVar8 = (**(code **)(*piVar6 + 0x30))(piVar6,uVar2), pcVar17 = pcVar3,
                             iVar8 == 1)) {
                            *(undefined4 *)((int)&param_10 + iVar20) = 0;
                            goto LAB_0c4bb30c;
                          }
                        }
                      }
                      else if ((pcVar17 == (code *)0x0) ||
                              (iVar21 = (**(code **)(*piVar6 + 0x30))(piVar6,0x2cd12d34),
                              iVar21 == 1)) {
                        pcVar17 = (code *)(iVar8 + -1);
                        if ((int)pcVar17 < 0xb) {
                          unaff_r9 = CONCAT31((int3)(unaff_r9 >> 8),(char)pcVar17 * '\x02');
                          puVar13 = &stack0xfffffff1;
                        }
                        else {
                          uVar4 = iVar8 + 0xfU & 0xfffffff0;
                          puVar13 = (undefined1 *)FUN_0c9c1e5c(uVar4);
                          unaff_r9 = uVar4 | 1;
                          unaff_r11 = puVar13;
                        }
                        iVar8 = func_0x0c596e18(puVar13,uVar24);
                        pcVar17[iVar8] = (code)0x0;
                        puVar15 = (undefined1 *)(unaff_r9 << 0x1f);
                        puVar13 = puVar15;
                        if ((int)puVar15 < 0) {
                          puVar13 = unaff_r11;
                        }
                        if ((int)puVar15 >= 0) {
                          puVar13 = &stack0xfffffff1;
                        }
                        pcVar1 = (code *)(**(code **)(*piVar6 + 0x30))(piVar6,puVar13);
                        if (pcVar17 == pcVar1) {
                          if ((int)((unaff_r9 & 0xff) << 0x1f) < 0) {
                            FUN_0c9c1eac(unaff_r11,unaff_r9 & 0xfffffffe);
                          }
                          goto LAB_0c4bc32c;
                        }
                        if ((int)((unaff_r9 & 0xff) << 0x1f) < 0) {
                          FUN_0c9c1eac(unaff_r11,unaff_r9 & 0xfffffffe);
                        }
                      }
                    }
                    FUN_0c9b213c((int)&param_7 + *(int *)(param_7 + -0xc),
                                 *(uint *)((int)&param_11 + *(int *)(param_7 + -0xc)) | 5);
                  }
LAB_0c4bb30c:
                  FUN_0c9b27e8(pcVar5);
                  FUN_0c3b0f18(&pcStack_34,&param_8);
                  iVar20 = FUN_0c4bace0(piStack_5c,uStack_60);
                  if ((iVar20 == 0) || (4 < *(byte *)(iVar20 + 0x38))) {
                    FUN_0c45f594(2,0x2cc1e354,0x2cc1e2e0);
LAB_0c4bb78a:
                    if (-1 < (int)pcStack_34 << 0x1f) goto LAB_0c4bb3f6;
                  }
                  else {
                    puVar7 = (undefined4 *)FUN_0c9c1e84(0xc,0x2ce1343c);
                    piVar6 = piStack_5c;
                    uVar24 = (uint)pcStack_34 & 1;
                    uVar4 = (uint)pcStack_34 & 1;
                    if (puVar7 == (undefined4 *)0x0) {
                      FUN_0c45f594(2,0x2cc1e354,0x2cc1e2c0);
                      goto LAB_0c4bb78a;
                    }
                    *puVar7 = 0;
                    puVar7[1] = 0;
                    puVar7[2] = 0;
                    uVar2 = FUN_0c3a1168(piStack_5c);
                    *puVar7 = uVar2;
                    puVar7[1] = in_stack_000000bc;
                    puVar7[2] = in_stack_000000c0;
                    uVar19 = in_stack_000000c0;
                    uVar2 = FUN_0c3a0a48(piVar6,0x2cc39684);
                    uVar16 = uStack_30;
                    if (uVar24 == 0) {
                      *(code **)pcVar5 = pcStack_34;
                      *(uint *)(pcVar23 + -0xdc) = uStack_30;
                      *(uint **)(pcVar23 + -0xd8) = puStack_2c;
                    }
                    else {
                      if (uStack_30 < 0xb) {
                        uStack_28 = CONCAT31(uStack_28._1_3_,(char)(uStack_30 << 1));
                        uVar24 = (int)&uStack_28 + 1;
                        puVar14 = puStack_2c;
                      }
                      else {
                        if (0xffffffef < uStack_30) {
                          FUN_0ca47fd4();
                          piVar6 = *(int **)(uVar16 + 0x18);
                          auStack_54 = (undefined1  [4])0x2cc1e3a8;
                          if ((uVar19 & 0xb0) == 0x20) {
                            uStack_50 = 0;
                            piVar22 = (int *)0x17;
                            auStack_54 = (undefined1  [4])0x2cc1e3bf;
                          }
                          else {
                            uStack_50 = 0x17;
                            piVar22 = (int *)0x0;
                          }
                          if (pcVar17 == (code *)0xffffffff) {
                            piStack_5c = piVar22;
                            FUN_0c9b212c(puVar7,uVar16);
                            piVar22 = (int *)FUN_0c9b67e0(puVar7,0x20120084);
                            piVar22 = (int *)(**(code **)(*piVar22 + 0x1c))(piVar22,0x20);
                            piStack_58 = piVar22;
                            FUN_0c9b60ec(puVar7);
                            *(int **)(uVar16 + 0x4c) = piVar22;
                            piVar22 = piStack_5c;
                          }
                          else {
                            piStack_58 = (int *)((uint)pcVar17 & 0xff);
                          }
                          if (piVar6 == (int *)0x0) {
LAB_0c4bd92e:
                            FUN_0c9b213c(&stack0xfffffff0 + *(int *)(unaff_r9 - 0xc),
                                         *(uint *)((int)&param_5 + *(int *)(unaff_r9 - 0xc)) | 5);
                          }
                          else {
                            iVar8 = *(int *)(uVar16 + 0xc);
                            if (0x17 < iVar8) {
                              if ((piVar22 == (int *)0x0) ||
                                 (iVar21 = (**(code **)(*piVar6 + 0x30))(piVar6,0x2cc1e3a8,0x17),
                                 iVar21 == 0x17)) {
                                piVar22 = (int *)(iVar8 + -0x17);
                                if ((int)piVar22 < 0xb) {
                                  unaff_r5 = CONCAT31((int3)(unaff_r5 >> 8),(char)piVar22 * '\x02');
                                  puVar13 = &stack0xffffffe1;
                                }
                                else {
                                  uVar24 = iVar8 - 7U & 0xfffffff0;
                                  piStack_5c = piVar22;
                                  puVar13 = (undefined1 *)FUN_0c9c1e5c(uVar24);
                                  unaff_r5 = uVar24 | 1;
                                  piVar22 = piStack_5c;
                                  unaff_r6 = piStack_5c;
                                  unaff_r7 = puVar13;
                                }
                                piVar11 = piStack_58;
                                piStack_58 = piVar22;
                                iVar8 = func_0x0c596e18(puVar13,piVar11);
                                *(undefined1 *)(iVar8 + (int)piStack_58) = 0;
                                puVar15 = (undefined1 *)(unaff_r5 << 0x1f);
                                puVar13 = puVar15;
                                if ((int)puVar15 < 0) {
                                  puVar13 = unaff_r7;
                                }
                                if ((int)puVar15 >= 0) {
                                  puVar13 = &stack0xffffffe1;
                                }
                                piVar22 = (int *)(**(code **)(*piVar6 + 0x30))(piVar6,puVar13);
                                if (piStack_58 == piVar22) {
                                  if ((int)((unaff_r5 & 0xff) << 0x1f) < 0) {
                                    FUN_0c4baa5c(puVar7);
                                  }
                                  goto LAB_0c4bdd68;
                                }
                                if ((int)((unaff_r5 & 0xff) << 0x1f) < 0) {
                                  FUN_0c9c1eac(unaff_r7,unaff_r5 & 0xfffffffe);
                                }
                              }
                              goto LAB_0c4bd92e;
                            }
                            if ((piVar22 != (int *)0x0) &&
                               (iVar8 = (**(code **)(*piVar6 + 0x30))(piVar6,0x2cc1e3a8,0x17),
                               iVar8 != 0x17)) goto LAB_0c4bd92e;
LAB_0c4bdd68:
                            if (uStack_50 == 0) {
                              *(undefined4 *)(uVar16 + 0xc) = 0;
                            }
                            else {
                              iVar8 = (**(code **)(*piVar6 + 0x30))(piVar6,auStack_54,0x17);
                              if (iVar8 != 0x17) goto LAB_0c4bd92e;
                              *(undefined4 *)(uVar16 + 0xc) = 0;
                            }
                          }
                          FUN_0c9b27e8(iVar20);
                          FUN_0c9b2588(iVar20,&stack0xfffffff0);
                          if ((char)uStack_30 == '\0') goto LAB_0c4bd714;
                          iVar8 = *(int *)(unaff_r9 - 0xc);
                          bVar26 = (*(uint *)(&stack0xfffffff4 + iVar8) & 0xb0) != 0x20;
                          piVar6 = *(int **)((int)&param_7 + iVar8);
                          auStack_54 = (undefined1  [4])0x2cd12d35;
                          if (bVar26) {
                            auStack_54 = (undefined1  [4])0x2cd12d34;
                          }
                          uStack_50 = (uint)bVar26;
                          if (*(uint *)((int)&param_20 + iVar8) == 0xffffffff) {
                            piStack_5c = (int *)(uint)!bVar26;
                            FUN_0c9b212c(puVar7,&stack0xfffffff0 + iVar8);
                            piVar22 = (int *)FUN_0c9b67e0(puVar7,0x20120084);
                            piVar22 = (int *)(**(code **)(*piVar22 + 0x1c))(piVar22,0x20);
                            piStack_58 = piVar22;
                            FUN_0c9b60ec(puVar7);
                            *(int **)((int)&param_20 + iVar8) = piVar22;
                            piVar22 = piStack_5c;
                          }
                          else {
                            piStack_58 = (int *)(*(uint *)((int)&param_20 + iVar8) & 0xff);
                            piVar22 = (int *)(uint)!bVar26;
                          }
                          if (piVar6 != (int *)0x0) {
                            iVar21 = *(int *)((int)&uStack_4 + iVar8);
                            if (iVar21 < 2) {
                              if ((piVar22 == (int *)0x0) ||
                                 (iVar21 = (**(code **)(*piVar6 + 0x30))(piVar6,0x2cd12d34,piVar22),
                                 iVar21 == 1)) {
LAB_0c4bdd02:
                                if ((uStack_50 == 0) ||
                                   (iVar21 = (**(code **)(*piVar6 + 0x30))(piVar6,auStack_54),
                                   iVar21 == 1)) {
                                  *(undefined4 *)((int)&uStack_4 + iVar8) = 0;
                                  goto LAB_0c4bd714;
                                }
                              }
                            }
                            else if ((piVar22 == (int *)0x0) ||
                                    (iVar12 = (**(code **)(*piVar6 + 0x30))
                                                        (piVar6,0x2cd12d34,piVar22), iVar12 == 1)) {
                              piVar22 = (int *)(iVar21 + -1);
                              if ((int)piVar22 < 0xb) {
                                unaff_r5 = CONCAT31((int3)(unaff_r5 >> 8),(char)piVar22 * '\x02');
                                puVar13 = &stack0xffffffe1;
                              }
                              else {
                                uVar24 = iVar21 + 0xfU & 0xfffffff0;
                                piStack_5c = piVar22;
                                puVar13 = (undefined1 *)FUN_0c9c1e5c(uVar24);
                                unaff_r5 = uVar24 | 1;
                                piVar22 = piStack_5c;
                                unaff_r6 = piStack_5c;
                                unaff_r7 = puVar13;
                              }
                              piVar11 = piStack_58;
                              piStack_58 = piVar22;
                              iVar21 = func_0x0c596e18(puVar13,piVar11);
                              *(undefined1 *)(iVar21 + (int)piStack_58) = 0;
                              bVar26 = (int)(unaff_r5 << 0x1f) < 0;
                              puVar13 = (undefined1 *)0x0;
                              if (bVar26) {
                                puVar13 = unaff_r7;
                              }
                              if (!bVar26) {
                                puVar13 = &stack0xffffffe1;
                              }
                              piVar22 = (int *)(**(code **)(*piVar6 + 0x30))(piVar6,puVar13);
                              if (piStack_58 == piVar22) {
                                if ((int)((unaff_r5 & 0xff) << 0x1f) < 0) {
                                  FUN_0c4baa5c(puVar7);
                                }
                                goto LAB_0c4bdd02;
                              }
                              if ((int)((unaff_r5 & 0xff) << 0x1f) < 0) {
                                FUN_0c9c1eac(unaff_r7,unaff_r5 & 0xfffffffe);
                              }
                            }
                          }
                          FUN_0c9b213c(&stack0xfffffff0 + *(int *)(unaff_r9 - 0xc),
                                       *(uint *)((int)&param_5 + *(int *)(unaff_r9 - 0xc)) | 5);
LAB_0c4bd714:
                          FUN_0c9b27e8(iVar20);
                          FUN_0c3b0f18(puVar7,&stack0xfffffff4);
                          puVar13 = unaff_r7;
                          if (-1 < (int)(unaff_r5 << 0x1f)) {
                            puVar13 = &stack0xffffffe1;
                          }
                          FUN_0c3a0150(iVar20,pcVar5,puVar13);
                          if ((int)(unaff_r5 << 0x1f) < 0) {
                            FUN_0c9c1eac(unaff_r7,unaff_r5 & 0xfffffffe);
                          }
                          FUN_0c3a0150(puVar7,pcVar5,0x2ccef414);
                          FUN_0c4bb128(uStack_4c,*in_stack_000000a0,puVar7,in_stack_000000a0[1],
                                       iVar20,0xffffffff,0xffffffff,1);
                          FUN_0c3a0250(pcVar5,extraout_r1_00,uStack_30,puStack_2c);
                          FUN_0c3a0250(pcVar5,extraout_r1_01,unaff_r5,unaff_r6);
                          param_15 = 0x2cda439c;
                          if ((int)(param_10 << 0x1f) < 0) {
                            FUN_0c9c1eac(param_12,param_10 & 0xfffffffe);
                          }
                          FUN_0c9b240c(&stack0xfffffff4);
                          FUN_0c9b2570(&stack0xfffffff0,0x2cda4370);
                          FUN_0c9b2284(&param_15);
                          return;
                        }
                        uVar19 = uStack_30 + 0x10 & 0xfffffff0;
                        piStack_5c = (int *)puStack_2c;
                        uVar24 = FUN_0c9c1e5c(uVar19);
                        uStack_28 = uVar19 | 1;
                        puVar14 = (uint *)piStack_5c;
                        unaff_r5 = uVar24;
                      }
                      func_0x0c595c58(uVar24,puVar14,uVar16 + 1);
                    }
                    piVar6 = (int *)FUN_0c9c1e5c(0x1c);
                    uVar24 = uStack_28;
                    if (piVar6 == (int *)0x0) {
                      piStack_5c = piVar6;
                      FUN_0c4ede98(uVar2,&stack0xfffffff0);
                      if ((uVar24 & 1) != 0) {
                        FUN_0c9c1eac(unaff_r5,uStack_28 & 0xfffffffe);
                      }
                    }
                    else {
                      *piVar6 = 0x2cdb3ccc;
                      iVar8 = *(int *)(pcVar23 + -0xdc);
                      iVar21 = *(int *)(pcVar23 + -0xd8);
                      piVar6[1] = *(int *)pcVar5;
                      piVar6[2] = iVar8;
                      piVar6[3] = iVar21;
                      uStack_28 = 0;
                      *(undefined4 *)(pcVar23 + -0xdc) = 0;
                      *(undefined4 *)(pcVar23 + -0xd8) = 0;
                      piVar6[4] = iVar20;
                      piVar6[5] = (int)puVar7;
                      *(char *)(piVar6 + 6) = (char)param_1;
                      FUN_0c4ede98(uVar2,&stack0xfffffff0);
                      if (piVar6 != (int *)0x0) {
                        (**(code **)(*piVar6 + 4))();
                      }
                    }
                    if (uVar4 == 0) goto LAB_0c4bb3f6;
                  }
                  FUN_0c9c1eac(puStack_2c,(uint)pcStack_34 & 0xfffffffe);
LAB_0c4bb3f6:
                  param_7 = 0x2cda4388;
                  param_21 = 0x2cda439c;
                  param_8 = 0x2cda430c;
                  if ((int)(param_16 << 0x1f) < 0) {
                    FUN_0c9c1eac(param_18,param_16 & 0xfffffffe);
                  }
                  FUN_0c9b240c(&param_8);
                  FUN_0c9b2570(&param_7,0x2cda4370);
                  FUN_0c9b2284(&param_21);
                  if ((int)(uStack_40 << 0x1f) < 0) {
                    FUN_0c9c1eac(pcStack_38,uStack_40 & 0xfffffffe);
                  }
                  if ((int)uStack_4c << 0x1f < 0) {
                    FUN_0c9c1eac(auStack_44,(uint)uStack_4c & 0xfffffffe);
                  }
                  if ((int)piStack_58 << 0x1f < 0) {
                    FUN_0c9c1eac(uStack_50,(uint)piStack_58 & 0xfffffffe);
                    return;
                  }
                  return;
                }
                uVar19 = uStack_50 + 0x10 & 0xfffffff0;
                piVar6 = (int *)FUN_0c9c1e5c(uVar19);
                auStack_44 = (undefined1  [4])(uVar19 | 1);
                uStack_40 = uVar16;
                piStack_3c = piVar6;
              }
              func_0x0c595c58(piVar6,piVar22,uVar16 + 1);
            }
            pcVar5 = (code *)FUN_0c9c1e5c(0x14);
            piVar6 = piStack_3c;
            uVar16 = uStack_40;
            auVar25 = auStack_44;
            pcStack_38 = pcVar5;
            if (pcVar5 == (code *)0x0) {
              uVar16 = (uint)auStack_44 & 1;
              FUN_0c4ede98(uVar2,&pcStack_38);
              if (pcStack_38 != (code *)0x0) {
                iVar20 = *(int *)pcStack_38;
                pcStack_38 = pcVar5;
                (**(code **)(iVar20 + 4))();
                pcVar5 = pcStack_38;
              }
              pcStack_38 = pcVar5;
              if (uVar16 != 0) {
                FUN_0c9c1eac(piStack_3c,(uint)auStack_44 & 0xfffffffe);
              }
            }
            else {
              *(undefined4 *)pcVar5 = 0x2cdb3cf4;
              *(uint *)(pcVar5 + 4) = uStack_48;
              pcStack_34 = (code *)auStack_44;
              uStack_30 = uStack_40;
              puStack_2c = (uint *)piStack_3c;
              auStack_44 = (undefined1  [4])0x0;
              uStack_40 = 0;
              piStack_3c = (int *)0x0;
              *(undefined1 (*) [4])(pcVar5 + 8) = auVar25;
              *(uint *)(pcVar5 + 0xc) = uVar16;
              *(int **)(pcVar5 + 0x10) = piVar6;
              FUN_0c4ede98(uVar2,&pcStack_38);
              pcVar5 = pcStack_38;
              pcStack_38 = (code *)0x0;
              if (pcVar5 != (code *)0x0) {
                (**(code **)(*(int *)pcVar5 + 4))();
              }
            }
            if (uVar4 != 0) {
              FUN_0c9c1eac(uStack_4c,(uint)auStack_54 & 0xfffffffe);
            }
          }
          pcVar23 = pcVar23 + 1;
          if (pcVar3 == pcVar23) {
            return;
          }
        } while( true );
      }
    }
    uVar2 = FUN_0c3a0a48(param_1,0x2cc39684);
    pcStack_38 = (code *)FUN_0c9c1e5c(8);
    if (pcStack_38 != (code *)0x0) {
      *(int *)pcStack_38 = 0x2cdb3ce0;
      *(uint *)(pcStack_38 + 4) = uVar24;
    }
    FUN_0c4ede98(uVar2,&pcStack_38);
    pcVar1 = pcStack_38;
    pcStack_38 = (code *)0x0;
    if (pcVar1 != (code *)0x0) {
      (**(code **)(*(int *)pcVar1 + 4))();
    }
  }
  return;
}


