// FUN_0c4ba7fc @ 0xc4ba7fc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4bd32e) */

void FUN_0c4ba7fc(undefined4 param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  code *pcVar3;
  uint uVar4;
  code *pcVar5;
  int *piVar6;
  int iVar7;
  code *pcVar8;
  code *pcVar9;
  int *piVar10;
  int iVar11;
  undefined1 *puVar12;
  undefined4 *puVar13;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined1 *puVar14;
  uint uVar15;
  code *pcVar16;
  undefined4 *puVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  int *piVar21;
  code *pcVar22;
  uint unaff_r5;
  int *unaff_r6;
  uint uVar23;
  undefined1 *unaff_r7;
  undefined1 auVar24 [4];
  uint unaff_r9;
  undefined1 *unaff_r11;
  bool bVar25;
  undefined8 uVar26;
  undefined4 *in_stack_00000000;
  int in_stack_00000008;
  undefined4 in_stack_0000000c;
  uint in_stack_00000014;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000028;
  uint in_stack_0000002c;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000040;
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
  int *piStack_2c;
  undefined4 uStack_28;
  undefined1 *puStack_18;
  
  puVar13 = *(undefined4 **)*in_stack_00000000;
  if (puVar13 != (undefined4 *)0x0) {
    in_stack_00000000 = puVar13;
    pcVar1 = (code *)FUN_0c3a09f4();
    uVar26 = FUN_0c4bace0(param_1,*puVar13);
    uVar23 = (uint)uVar26;
    if ((uVar23 == 0) || (4 < *(byte *)(uVar23 + 0x38))) {
      if (iRam200d7038 < 3) {
        pcStack_38 = (code *)&uStack_28;
        piStack_2c = (int *)&stack0xfffffffc;
        uStack_28 = 0x2cc1e2e0;
        FUN_0ca4ef40(iRam2cdae82c,iRam2cdae82c >> 0x1f,0x2cc1d08c,0x2cc1e308);
      }
      return;
    }
    puVar17 = (undefined4 *)puVar13[1];
    if (puVar17 != (undefined4 *)0x0) {
      uVar26 = FUN_0c3a0100(pcVar1,(int)((ulonglong)uVar26 >> 0x20),*puVar17,puVar17[1]);
      if ((int)uVar26 != 0) {
        uVar26 = FUN_0c3a0100(pcVar1,(int)((ulonglong)uVar26 >> 0x20),*(undefined4 *)puVar13[1],
                              ((undefined4 *)puVar13[1])[1]);
        if ((int)uVar26 != 4) {
          return;
        }
        pcVar3 = (code *)FUN_0c3a01f0(pcVar1,(int)((ulonglong)uVar26 >> 0x20),
                                      *(undefined4 *)puVar13[1],((undefined4 *)puVar13[1])[1]);
        if (pcVar3 == (code *)0x0) {
          return;
        }
        pcVar22 = (code *)0x0;
        do {
          FUN_0c3a0200(&uStack_60,pcVar1,*(undefined4 *)puVar13[1],((undefined4 *)puVar13[1])[1],
                       pcVar22);
          piVar6 = piStack_5c;
          uVar2 = uStack_60;
          uVar26 = FUN_0c3a0100(pcVar1,extraout_r1,uStack_60,piStack_5c);
          if ((int)uVar26 == 3) {
            uVar2 = FUN_0c3a01d0(pcVar1,(int)((ulonglong)uVar26 >> 0x20),uVar2,piVar6);
            uVar4 = func_0x0c5975d8();
            if (uVar4 < 0xb) {
              auStack_54[0] = (char)(uVar4 << 1);
              piVar6 = (int *)(auStack_54 + 1);
              if (uVar4 != 0) goto LAB_0c4baf8c;
            }
            else {
              uVar15 = uVar4 + 0x10 & 0xfffffff0;
              piVar6 = (int *)FUN_0c9c1e5c(uVar15);
              auStack_54 = (undefined1  [4])(uVar15 | 1);
              uStack_50 = uVar4;
              uStack_4c = piVar6;
LAB_0c4baf8c:
              piVar6 = (int *)func_0x0c595c58(piVar6,uVar2,uVar4);
            }
            *(undefined1 *)((int)piVar6 + uVar4) = 0;
            FUN_0c3a0260(pcVar1,uVar2);
            uVar2 = FUN_0c3a0a48(param_1,0x2cc39684);
            uVar4 = (uint)auStack_54 & 1;
            uStack_48 = uVar23;
            if (((uint)auStack_54 & 1) == 0) {
              auStack_44 = auStack_54;
              uStack_40 = uStack_50;
              piStack_3c = uStack_4c;
            }
            else {
              piVar21 = uStack_4c;
              uVar15 = uStack_50;
              if (uStack_50 < 0xb) {
                auStack_44[0] = (char)(uStack_50 << 1);
                piVar6 = (int *)(auStack_44 + 1);
              }
              else {
                if (0xffffffef < uStack_50) {
                  FUN_0ca47fd4();
                  in_stack_00000198 = puVar13;
                  pcVar5 = pcVar22 + -0xe0;
                  iVar19 = uVar23 + (int)piVar6;
                  bVar25 = (*(uint *)(iVar19 + 4) & 0xb0) == 0x20;
                  if (bVar25) {
                    pcVar3 = (code *)0x0;
                  }
                  uVar2 = 0x2cc04d94;
                  bVar25 = !bVar25;
                  if (bVar25) {
                    pcVar3 = (code *)0x1;
                  }
                  else {
                    uVar2 = 0x2cc04d95;
                  }
                  bVar25 = !bVar25;
                  piVar6 = *(int **)(iVar19 + 0x18);
                  if (*(uint *)(iVar19 + 0x4c) == 0xffffffff) {
                    FUN_0c9b212c(&stack0xfffffff0,iVar19);
                    piVar21 = (int *)FUN_0c9b67e0(&stack0xfffffff0,0x20120084);
                    uVar23 = (**(code **)(*piVar21 + 0x1c))(piVar21,0x20);
                    FUN_0c9b60ec(&stack0xfffffff0);
                    *(uint *)(iVar19 + 0x4c) = uVar23;
                  }
                  else {
                    uVar23 = *(uint *)(iVar19 + 0x4c) & 0xff;
                  }
                  if (piVar6 == (int *)0x0) {
LAB_0c4bb62e:
                    FUN_0c9b213c((int)&stack0x00000008 + *(int *)(in_stack_00000008 + -0xc),
                                 *(uint *)(&stack0x00000018 + *(int *)(in_stack_00000008 + -0xc)) |
                                 5);
                  }
                  else {
                    pcVar1 = *(code **)(iVar19 + 0xc);
                    if (1 < (int)pcVar1) {
                      if ((!bVar25) ||
                         (iVar7 = (**(code **)(*piVar6 + 0x30))(piVar6,0x2cc04d94), iVar7 == 1)) {
                        pcVar16 = pcVar1 + -1;
                        if ((int)pcVar16 < 0xb) {
                          unaff_r9 = CONCAT31((int3)(unaff_r9 >> 8),(char)pcVar16 * '\x02');
                          puVar12 = &stack0xfffffff1;
                        }
                        else {
                          pcVar1 = (code *)((uint)(pcVar1 + 0xf) & 0xfffffff0);
                          puVar12 = (undefined1 *)FUN_0c9c1e5c(pcVar1);
                          unaff_r9 = (uint)pcVar1 | 1;
                          unaff_r11 = puVar12;
                        }
                        iVar7 = func_0x0c596e18(puVar12,uVar23);
                        pcVar16[iVar7] = (code)0x0;
                        bVar25 = (int)(unaff_r9 << 0x1f) < 0;
                        puVar12 = (undefined1 *)0x0;
                        if (bVar25) {
                          puVar12 = unaff_r11;
                        }
                        if (!bVar25) {
                          puVar12 = &stack0xfffffff1;
                        }
                        pcVar8 = (code *)(**(code **)(*piVar6 + 0x30))(piVar6,puVar12);
                        if (pcVar16 == pcVar8) {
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
                    if ((bVar25) &&
                       (iVar7 = (**(code **)(*piVar6 + 0x30))(piVar6,0x2cc04d94), iVar7 != 1))
                    goto LAB_0c4bb62e;
joined_r0x0c4bcf9a:
                    if ((pcVar3 != (code *)0x0) &&
                       (iVar7 = (**(code **)(*piVar6 + 0x30))(piVar6,uVar2,pcVar3), iVar7 != 1))
                    goto LAB_0c4bb62e;
                    *(undefined4 *)(iVar19 + 0xc) = 0;
                  }
                  FUN_0c9b27e8(pcVar5);
                  FUN_0c9b2588(pcVar5,&stack0x00000008);
                  if ((char)uStack_28 != '\0') {
                    iVar19 = *(int *)(in_stack_00000008 + -0xc);
                    bVar25 = (*(uint *)((int)&stack0x0000000c + iVar19) & 0xb0) == 0x20;
                    if (bVar25) {
                      pcVar3 = (code *)0x0;
                    }
                    uVar2 = 0x2cd054b0;
                    bVar25 = !bVar25;
                    if (bVar25) {
                      pcVar3 = (code *)0x1;
                    }
                    else {
                      uVar2 = 0x2cd054b1;
                    }
                    piVar6 = *(int **)(&stack0x00000020 + iVar19);
                    if (*(uint *)(&stack0x00000054 + iVar19) == 0xffffffff) {
                      FUN_0c9b212c(&stack0xfffffff0,(int)&stack0x00000008 + iVar19);
                      piVar21 = (int *)FUN_0c9b67e0(&stack0xfffffff0,0x20120084);
                      uVar23 = (**(code **)(*piVar21 + 0x1c))(piVar21,0x20);
                      FUN_0c9b60ec(&stack0xfffffff0);
                      *(uint *)(&stack0x00000054 + iVar19) = uVar23;
                    }
                    else {
                      uVar23 = *(uint *)(&stack0x00000054 + iVar19) & 0xff;
                    }
                    if (piVar6 != (int *)0x0) {
                      pcVar1 = *(code **)((int)&stack0x00000014 + iVar19);
                      if ((int)pcVar1 < 2) {
                        if ((bVar25) ||
                           (iVar7 = (**(code **)(*piVar6 + 0x30))(piVar6,0x2cd054b0), iVar7 == 1)) {
joined_r0x0c4bc748:
                          if ((pcVar3 == (code *)0x0) ||
                             (iVar7 = (**(code **)(*piVar6 + 0x30))(piVar6,uVar2,pcVar3), iVar7 == 1
                             )) {
                            *(undefined4 *)((int)&stack0x00000014 + iVar19) = 0;
                            goto LAB_0c4bb6da;
                          }
                        }
                      }
                      else if ((bVar25) ||
                              (iVar7 = (**(code **)(*piVar6 + 0x30))(piVar6,0x2cd054b0), iVar7 == 1)
                              ) {
                        pcVar16 = pcVar1 + -1;
                        if ((int)pcVar16 < 0xb) {
                          unaff_r9 = CONCAT31((int3)(unaff_r9 >> 8),(char)pcVar16 * '\x02');
                          puVar12 = &stack0xfffffff1;
                        }
                        else {
                          pcVar1 = (code *)((uint)(pcVar1 + 0xf) & 0xfffffff0);
                          puVar12 = (undefined1 *)FUN_0c9c1e5c(pcVar1);
                          unaff_r9 = (uint)pcVar1 | 1;
                          unaff_r11 = puVar12;
                        }
                        iVar7 = func_0x0c596e18(puVar12,uVar23);
                        pcVar16[iVar7] = (code)0x0;
                        bVar25 = (int)(unaff_r9 << 0x1f) < 0;
                        puVar12 = (undefined1 *)0x0;
                        if (bVar25) {
                          puVar12 = unaff_r11;
                        }
                        if (!bVar25) {
                          puVar12 = &stack0xfffffff1;
                        }
                        pcVar8 = (code *)(**(code **)(*piVar6 + 0x30))(piVar6,puVar12);
                        if (pcVar16 == pcVar8) {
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
                    FUN_0c9b213c((int)&stack0x00000008 + *(int *)(in_stack_00000008 + -0xc),
                                 *(uint *)(&stack0x00000018 + *(int *)(in_stack_00000008 + -0xc)) |
                                 5);
                  }
LAB_0c4bb6da:
                  FUN_0c9b27e8(pcVar5);
                  uVar23 = uStack_48;
                  auVar24 = auStack_44;
                  if (-1 < (int)uStack_4c << 0x1f) {
                    uVar23 = (uint)uStack_4c >> 1 & 0x7f;
                    auVar24 = (undefined1  [4])((int)&uStack_4c + 1);
                  }
                  FUN_0c9b2588(pcVar5,&stack0x00000008);
                  if ((char)uStack_28 != '\0') {
                    iVar19 = *(int *)(in_stack_00000008 + -0xc);
                    pcVar1 = (code *)((int)auVar24 + uVar23);
                    pcVar3 = pcVar1;
                    if ((*(uint *)((int)&stack0x0000000c + iVar19) & 0xb0) != 0x20) {
                      pcVar3 = (code *)auVar24;
                    }
                    piVar6 = *(int **)(&stack0x00000020 + iVar19);
                    if (*(uint *)(&stack0x00000054 + iVar19) == 0xffffffff) {
                      FUN_0c9b212c(&stack0xfffffff0,(int)&stack0x00000008 + iVar19);
                      piVar21 = (int *)FUN_0c9b67e0(&stack0xfffffff0,0x20120084);
                      uStack_68 = (**(code **)(*piVar21 + 0x1c))(piVar21,0x20);
                      FUN_0c9b60ec(&stack0xfffffff0);
                      *(uint *)(&stack0x00000054 + iVar19) = uStack_68;
                    }
                    else {
                      uStack_68 = *(uint *)(&stack0x00000054 + iVar19) & 0xff;
                    }
                    if (piVar6 != (int *)0x0) {
                      iVar20 = *(int *)((int)&stack0x00000014 + iVar19);
                      iVar7 = (int)pcVar3 - (int)auVar24;
                      if ((int)uVar23 < iVar20) {
                        if ((iVar7 < 1) ||
                           (iVar11 = (**(code **)(*piVar6 + 0x30))(piVar6,auVar24), iVar11 == iVar7)
                           ) {
                          iVar20 = iVar20 - uVar23;
                          if (iVar20 < 0xb) {
                            unaff_r9 = CONCAT31((int3)(unaff_r9 >> 8),(char)iVar20 * '\x02');
                            puVar12 = &stack0xfffffff1;
                          }
                          else {
                            uVar23 = iVar20 + 0x10U & 0xfffffff0;
                            puVar12 = (undefined1 *)FUN_0c9c1e5c(uVar23);
                            unaff_r9 = uVar23 | 1;
                            unaff_r11 = puVar12;
                          }
                          uVar26 = func_0x0c596e18(puVar12,uStack_68,iVar20);
                          *(undefined1 *)((int)uVar26 + iVar20) = 0;
                          bVar25 = (int)(unaff_r9 << 0x1f) < 0;
                          puVar12 = (undefined1 *)((ulonglong)uVar26 >> 0x20);
                          if (bVar25) {
                            puVar12 = unaff_r11;
                          }
                          if (!bVar25) {
                            puVar12 = &stack0xfffffff1;
                          }
                          iVar7 = (**(code **)(*piVar6 + 0x30))(piVar6,puVar12,iVar20);
                          if (iVar20 == iVar7) {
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
                      else if ((iVar7 < 1) ||
                              (iVar20 = (**(code **)(*piVar6 + 0x30))(piVar6,auVar24),
                              iVar20 == iVar7)) {
LAB_0c4bc4fe:
                        pcVar1 = pcVar1 + -(int)pcVar3;
                        if (((int)pcVar1 < 1) ||
                           (pcVar16 = (code *)(**(code **)(*piVar6 + 0x30))(piVar6,pcVar3,pcVar1),
                           pcVar1 == pcVar16)) {
                          *(undefined4 *)((int)&stack0x00000014 + iVar19) = 0;
                          goto LAB_0c4bb26a;
                        }
                      }
                    }
                    FUN_0c9b213c((int)&stack0x00000008 + *(int *)(in_stack_00000008 + -0xc),
                                 *(uint *)(&stack0x00000018 + *(int *)(in_stack_00000008 + -0xc)) |
                                 5);
                  }
LAB_0c4bb26a:
                  FUN_0c9b27e8(pcVar5);
                  pcVar16 = (code *)((uStack_40 & 0xff) << 0x1f);
                  piVar6 = piStack_3c;
                  if (-1 < (int)pcVar16) {
                    piVar6 = (int *)((uStack_40 & 0xff) >> 1);
                  }
                  if (piVar6 != (int *)0x0) {
                    FUN_0c9b2588(pcVar5,&stack0x00000008);
                    if ((char)uStack_28 != '\0') {
                      iVar19 = *(int *)(in_stack_00000008 + -0xc);
                      bVar25 = (*(uint *)((int)&stack0x0000000c + iVar19) & 0xb0) == 0x20;
                      if (bVar25) {
                        pcVar1 = (code *)0x0;
                      }
                      pcVar3 = (code *)0x2cce0c80;
                      bVar25 = !bVar25;
                      if (bVar25) {
                        pcVar1 = (code *)0x1;
                      }
                      else {
                        pcVar3 = (code *)0x2cce0c81;
                      }
                      piVar6 = *(int **)(&stack0x00000020 + iVar19);
                      if (*(uint *)(&stack0x00000054 + iVar19) == 0xffffffff) {
                        FUN_0c9b212c(&stack0xfffffff0,(int)&stack0x00000008 + iVar19);
                        piVar21 = (int *)FUN_0c9b67e0(&stack0xfffffff0,0x20120084);
                        uVar23 = (**(code **)(*piVar21 + 0x1c))(piVar21,0x20);
                        FUN_0c9b60ec(&stack0xfffffff0);
                        *(uint *)(&stack0x00000054 + iVar19) = uVar23;
                      }
                      else {
                        uVar23 = *(uint *)(&stack0x00000054 + iVar19) & 0xff;
                      }
                      if (piVar6 != (int *)0x0) {
                        iVar7 = *(int *)((int)&stack0x00000014 + iVar19);
                        if (iVar7 < 2) {
                          if ((bVar25) ||
                             (iVar7 = (**(code **)(*piVar6 + 0x30))(piVar6,0x2cce0c80), iVar7 == 1))
                          {
joined_r0x0c4bc8c2:
                            if ((pcVar1 == (code *)0x0) ||
                               (iVar7 = (**(code **)(*piVar6 + 0x30))(piVar6,pcVar3,pcVar1),
                               iVar7 == 1)) {
                              *(undefined4 *)((int)&stack0x00000014 + iVar19) = 0;
                              goto LAB_0c4bbe26;
                            }
                          }
                        }
                        else if ((bVar25) ||
                                (iVar20 = (**(code **)(*piVar6 + 0x30))(piVar6,0x2cce0c80),
                                iVar20 == 1)) {
                          iVar20 = iVar7 + -1;
                          if (iVar20 < 0xb) {
                            unaff_r9 = CONCAT31((int3)(unaff_r9 >> 8),(char)iVar20 * '\x02');
                            puVar12 = &stack0xfffffff1;
                          }
                          else {
                            uVar4 = iVar7 + 0xfU & 0xfffffff0;
                            puVar12 = (undefined1 *)FUN_0c9c1e5c(uVar4);
                            unaff_r9 = uVar4 | 1;
                            unaff_r11 = puVar12;
                          }
                          iVar7 = func_0x0c596e18(puVar12,uVar23);
                          *(undefined1 *)(iVar7 + iVar20) = 0;
                          bVar25 = (int)(unaff_r9 << 0x1f) < 0;
                          puVar12 = (undefined1 *)0x0;
                          if (bVar25) {
                            puVar12 = unaff_r11;
                          }
                          if (!bVar25) {
                            puVar12 = &stack0xfffffff1;
                          }
                          iVar7 = (**(code **)(*piVar6 + 0x30))(piVar6,puVar12);
                          if (iVar20 == iVar7) {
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
                      FUN_0c9b213c((int)&stack0x00000008 + *(int *)(in_stack_00000008 + -0xc),
                                   *(uint *)(&stack0x00000018 + *(int *)(in_stack_00000008 + -0xc))
                                   | 5);
                    }
LAB_0c4bbe26:
                    FUN_0c9b27e8(pcVar5);
                    FUN_0c9b2588(pcVar5,&stack0x00000008);
                    if ((char)uStack_28 != '\0') {
                      iVar19 = *(int *)(in_stack_00000008 + -0xc);
                      bVar25 = (*(uint *)((int)&stack0x0000000c + iVar19) & 0xb0) == 0x20;
                      if (bVar25) {
                        pcVar1 = (code *)0x0;
                      }
                      pcVar3 = (code *)0x2cc04d94;
                      bVar25 = !bVar25;
                      if (bVar25) {
                        pcVar1 = (code *)0x1;
                      }
                      else {
                        pcVar3 = (code *)0x2cc04d95;
                      }
                      piVar6 = *(int **)(&stack0x00000020 + iVar19);
                      if (*(uint *)(&stack0x00000054 + iVar19) == 0xffffffff) {
                        FUN_0c9b212c(&stack0xfffffff0,(int)&stack0x00000008 + iVar19);
                        piVar21 = (int *)FUN_0c9b67e0(&stack0xfffffff0,0x20120084);
                        uVar23 = (**(code **)(*piVar21 + 0x1c))(piVar21,0x20);
                        FUN_0c9b60ec(&stack0xfffffff0);
                        *(uint *)(&stack0x00000054 + iVar19) = uVar23;
                      }
                      else {
                        uVar23 = *(uint *)(&stack0x00000054 + iVar19) & 0xff;
                      }
                      if (piVar6 != (int *)0x0) {
                        iVar7 = *(int *)((int)&stack0x00000014 + iVar19);
                        if (iVar7 < 2) {
                          if ((bVar25) ||
                             (iVar7 = (**(code **)(*piVar6 + 0x30))(piVar6,0x2cc04d94), iVar7 == 1))
                          {
joined_r0x0c4bc9f0:
                            if ((pcVar1 == (code *)0x0) ||
                               (iVar7 = (**(code **)(*piVar6 + 0x30))(piVar6,pcVar3,pcVar1),
                               iVar7 == 1)) {
                              *(undefined4 *)((int)&stack0x00000014 + iVar19) = 0;
                              goto LAB_0c4bbf12;
                            }
                          }
                        }
                        else if ((bVar25) ||
                                (iVar20 = (**(code **)(*piVar6 + 0x30))(piVar6,0x2cc04d94),
                                iVar20 == 1)) {
                          iVar20 = iVar7 + -1;
                          if (iVar20 < 0xb) {
                            unaff_r9 = CONCAT31((int3)(unaff_r9 >> 8),(char)iVar20 * '\x02');
                            puVar12 = &stack0xfffffff1;
                          }
                          else {
                            uVar4 = iVar7 + 0xfU & 0xfffffff0;
                            puVar12 = (undefined1 *)FUN_0c9c1e5c(uVar4);
                            unaff_r9 = uVar4 | 1;
                            unaff_r11 = puVar12;
                          }
                          iVar7 = func_0x0c596e18(puVar12,uVar23);
                          *(undefined1 *)(iVar7 + iVar20) = 0;
                          bVar25 = (int)(unaff_r9 << 0x1f) < 0;
                          puVar12 = (undefined1 *)0x0;
                          if (bVar25) {
                            puVar12 = unaff_r11;
                          }
                          if (!bVar25) {
                            puVar12 = &stack0xfffffff1;
                          }
                          iVar7 = (**(code **)(*piVar6 + 0x30))(piVar6,puVar12);
                          if (iVar20 == iVar7) {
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
                      FUN_0c9b213c((int)&stack0x00000008 + *(int *)(in_stack_00000008 + -0xc),
                                   *(uint *)(&stack0x00000018 + *(int *)(in_stack_00000008 + -0xc))
                                   | 5);
                    }
LAB_0c4bbf12:
                    FUN_0c9b27e8(pcVar5);
                    FUN_0c9b2588(pcVar5,&stack0x00000008);
                    if ((char)uStack_28 != '\0') {
                      iVar19 = *(int *)(in_stack_00000008 + -0xc);
                      bVar25 = (*(uint *)((int)&stack0x0000000c + iVar19) & 0xb0) == 0x20;
                      if (bVar25) {
                        pcVar1 = (code *)0x0;
                      }
                      pcVar3 = (code *)0x2ccefb70;
                      if (bVar25) {
                        pcVar3 = (code *)0x2ccefb76;
                        iVar7 = 6;
                      }
                      else {
                        iVar7 = 0;
                        pcVar1 = (code *)0x6;
                      }
                      piVar6 = *(int **)(&stack0x00000020 + iVar19);
                      if (*(uint *)(&stack0x00000054 + iVar19) == 0xffffffff) {
                        FUN_0c9b212c(&stack0xfffffff0,(int)&stack0x00000008 + iVar19);
                        piVar21 = (int *)FUN_0c9b67e0(&stack0xfffffff0,0x20120084);
                        uVar23 = (**(code **)(*piVar21 + 0x1c))(piVar21,0x20);
                        FUN_0c9b60ec(&stack0xfffffff0);
                        *(uint *)(&stack0x00000054 + iVar19) = uVar23;
                      }
                      else {
                        uVar23 = *(uint *)(&stack0x00000054 + iVar19) & 0xff;
                      }
                      if (piVar6 != (int *)0x0) {
                        iVar20 = *(int *)((int)&stack0x00000014 + iVar19);
                        if (iVar20 < 7) {
                          if ((iVar7 == 0) ||
                             (iVar7 = (**(code **)(*piVar6 + 0x30))(piVar6,0x2ccefb70,6), iVar7 == 6
                             )) {
LAB_0c4bc886:
                            if (pcVar1 == (code *)0x0) {
LAB_0c4bcb20:
                              *(code **)((int)&stack0x00000014 + iVar19) = pcVar1;
                              goto LAB_0c4bc000;
                            }
LAB_0c4bc88e:
                            iVar7 = (**(code **)(*piVar6 + 0x30))(piVar6,pcVar3,6);
                            if (iVar7 == 6) {
                              *(undefined4 *)((int)&stack0x00000014 + iVar19) = 0;
                              goto LAB_0c4bc000;
                            }
                          }
                        }
                        else if ((iVar7 == 0) ||
                                (iVar7 = (**(code **)(*piVar6 + 0x30))(piVar6,0x2ccefb70,6),
                                iVar7 == 6)) {
                          iVar7 = iVar20 + -6;
                          if (iVar7 < 0xb) {
                            unaff_r9 = CONCAT31((int3)(unaff_r9 >> 8),(char)iVar7 * '\x02');
                            puVar12 = &stack0xfffffff1;
                          }
                          else {
                            uVar4 = iVar20 + 10U & 0xfffffff0;
                            puVar12 = (undefined1 *)FUN_0c9c1e5c(uVar4);
                            unaff_r9 = uVar4 | 1;
                            unaff_r11 = puVar12;
                          }
                          iVar20 = func_0x0c596e18(puVar12,uVar23);
                          *(undefined1 *)(iVar20 + iVar7) = 0;
                          bVar25 = (int)(unaff_r9 << 0x1f) < 0;
                          puVar12 = (undefined1 *)0x0;
                          if (bVar25) {
                            puVar12 = unaff_r11;
                          }
                          if (!bVar25) {
                            puVar12 = &stack0xfffffff1;
                          }
                          iVar20 = (**(code **)(*piVar6 + 0x30))(piVar6,puVar12);
                          if (iVar7 == iVar20) {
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
                      FUN_0c9b213c((int)&stack0x00000008 + *(int *)(in_stack_00000008 + -0xc),
                                   *(uint *)(&stack0x00000018 + *(int *)(in_stack_00000008 + -0xc))
                                   | 5);
                    }
LAB_0c4bc000:
                    FUN_0c9b27e8(pcVar5);
                    FUN_0c9b2588(pcVar5,&stack0x00000008);
                    if ((char)uStack_28 != '\0') {
                      iVar19 = *(int *)(in_stack_00000008 + -0xc);
                      bVar25 = (*(uint *)((int)&stack0x0000000c + iVar19) & 0xb0) == 0x20;
                      if (bVar25) {
                        pcVar1 = (code *)0x0;
                      }
                      pcVar3 = (code *)0x2cc04d94;
                      bVar25 = !bVar25;
                      if (bVar25) {
                        pcVar1 = (code *)0x1;
                      }
                      else {
                        pcVar3 = (code *)0x2cc04d95;
                      }
                      piVar6 = *(int **)(&stack0x00000020 + iVar19);
                      if (*(uint *)(&stack0x00000054 + iVar19) == 0xffffffff) {
                        FUN_0c9b212c(&stack0xfffffff0,(int)&stack0x00000008 + iVar19);
                        piVar21 = (int *)FUN_0c9b67e0(&stack0xfffffff0,0x20120084);
                        uVar23 = (**(code **)(*piVar21 + 0x1c))(piVar21,0x20);
                        FUN_0c9b60ec(&stack0xfffffff0);
                        *(uint *)(&stack0x00000054 + iVar19) = uVar23;
                      }
                      else {
                        uVar23 = *(uint *)(&stack0x00000054 + iVar19) & 0xff;
                      }
                      if (piVar6 != (int *)0x0) {
                        iVar7 = *(int *)((int)&stack0x00000014 + iVar19);
                        if (iVar7 < 2) {
                          if ((bVar25) ||
                             (iVar7 = (**(code **)(*piVar6 + 0x30))(piVar6,0x2cc04d94), iVar7 == 1))
                          {
joined_r0x0c4bca5c:
                            if ((pcVar1 == (code *)0x0) ||
                               (iVar7 = (**(code **)(*piVar6 + 0x30))(piVar6,pcVar3,pcVar1),
                               iVar7 == 1)) {
                              *(undefined4 *)((int)&stack0x00000014 + iVar19) = 0;
                              goto LAB_0c4bc106;
                            }
                          }
                        }
                        else if ((bVar25) ||
                                (iVar20 = (**(code **)(*piVar6 + 0x30))(piVar6,0x2cc04d94),
                                iVar20 == 1)) {
                          iVar20 = iVar7 + -1;
                          if (iVar20 < 0xb) {
                            unaff_r9 = CONCAT31((int3)(unaff_r9 >> 8),(char)iVar20 * '\x02');
                            puVar12 = &stack0xfffffff1;
                          }
                          else {
                            uVar4 = iVar7 + 0xfU & 0xfffffff0;
                            puVar12 = (undefined1 *)FUN_0c9c1e5c(uVar4);
                            unaff_r9 = uVar4 | 1;
                            unaff_r11 = puVar12;
                          }
                          iVar7 = func_0x0c596e18(puVar12,uVar23);
                          *(undefined1 *)(iVar7 + iVar20) = 0;
                          bVar25 = (int)(unaff_r9 << 0x1f) < 0;
                          puVar12 = (undefined1 *)0x0;
                          if (bVar25) {
                            puVar12 = unaff_r11;
                          }
                          if (!bVar25) {
                            puVar12 = &stack0xfffffff1;
                          }
                          iVar7 = (**(code **)(*piVar6 + 0x30))(piVar6,puVar12);
                          if (iVar20 == iVar7) {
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
                      FUN_0c9b213c((int)&stack0x00000008 + *(int *)(in_stack_00000008 + -0xc),
                                   *(uint *)(&stack0x00000018 + *(int *)(in_stack_00000008 + -0xc))
                                   | 5);
                    }
LAB_0c4bc106:
                    FUN_0c9b27e8(pcVar5);
                    FUN_0c9b2588(pcVar5,&stack0x00000008);
                    if ((char)uStack_28 != '\0') {
                      iVar19 = *(int *)(in_stack_00000008 + -0xc);
                      bVar25 = (*(uint *)((int)&stack0x0000000c + iVar19) & 0xb0) == 0x20;
                      if (bVar25) {
                        pcVar1 = (code *)0x0;
                      }
                      pcVar3 = (code *)0x2cd054b0;
                      bVar25 = !bVar25;
                      if (bVar25) {
                        pcVar1 = (code *)0x1;
                      }
                      else {
                        pcVar3 = (code *)0x2cd054b1;
                      }
                      piVar6 = *(int **)(&stack0x00000020 + iVar19);
                      if (*(uint *)(&stack0x00000054 + iVar19) == 0xffffffff) {
                        FUN_0c9b212c(&stack0xfffffff0,(int)&stack0x00000008 + iVar19);
                        piVar21 = (int *)FUN_0c9b67e0(&stack0xfffffff0,0x20120084);
                        uVar23 = (**(code **)(*piVar21 + 0x1c))(piVar21,0x20);
                        FUN_0c9b60ec(&stack0xfffffff0);
                        *(uint *)(&stack0x00000054 + iVar19) = uVar23;
                      }
                      else {
                        uVar23 = *(uint *)(&stack0x00000054 + iVar19) & 0xff;
                      }
                      if (piVar6 != (int *)0x0) {
                        iVar7 = *(int *)((int)&stack0x00000014 + iVar19);
                        if (iVar7 < 2) {
                          if ((bVar25) ||
                             (iVar7 = (**(code **)(*piVar6 + 0x30))(piVar6,0x2cd054b0), iVar7 == 1))
                          {
joined_r0x0c4bc986:
                            if ((pcVar1 == (code *)0x0) ||
                               (iVar7 = (**(code **)(*piVar6 + 0x30))(piVar6,pcVar3,pcVar1),
                               iVar7 == 1)) {
                              *(undefined4 *)((int)&stack0x00000014 + iVar19) = 0;
                              goto LAB_0c4bc1f2;
                            }
                          }
                        }
                        else if ((bVar25) ||
                                (iVar20 = (**(code **)(*piVar6 + 0x30))(piVar6,0x2cd054b0),
                                iVar20 == 1)) {
                          iVar20 = iVar7 + -1;
                          if (iVar20 < 0xb) {
                            unaff_r9 = CONCAT31((int3)(unaff_r9 >> 8),(char)iVar20 * '\x02');
                            puVar12 = &stack0xfffffff1;
                          }
                          else {
                            uVar4 = iVar7 + 0xfU & 0xfffffff0;
                            puVar12 = (undefined1 *)FUN_0c9c1e5c(uVar4);
                            unaff_r9 = uVar4 | 1;
                            unaff_r11 = puVar12;
                          }
                          iVar7 = func_0x0c596e18(puVar12,uVar23);
                          *(undefined1 *)(iVar7 + iVar20) = 0;
                          bVar25 = (int)(unaff_r9 << 0x1f) < 0;
                          puVar12 = (undefined1 *)0x0;
                          if (bVar25) {
                            puVar12 = unaff_r11;
                          }
                          if (!bVar25) {
                            puVar12 = &stack0xfffffff1;
                          }
                          iVar7 = (**(code **)(*piVar6 + 0x30))(piVar6,puVar12);
                          if (iVar20 == iVar7) {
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
                      FUN_0c9b213c((int)&stack0x00000008 + *(int *)(in_stack_00000008 + -0xc),
                                   *(uint *)(&stack0x00000018 + *(int *)(in_stack_00000008 + -0xc))
                                   | 5);
                    }
LAB_0c4bc1f2:
                    FUN_0c9b27e8(pcVar5);
                    piVar6 = piStack_3c;
                    pcVar1 = pcStack_38;
                    if (-1 < (int)(uStack_40 << 0x1f)) {
                      piVar6 = (int *)(uStack_40 >> 1 & 0x7f);
                      pcVar1 = (code *)((int)&uStack_40 + 1);
                    }
                    FUN_0c9b2588(pcVar5,&stack0x00000008);
                    pcVar16 = (code *)(uStack_28 & 0xff);
                    if (pcVar16 != (code *)0x0) {
                      iVar19 = *(int *)(in_stack_00000008 + -0xc);
                      pcVar3 = pcVar1 + (int)piVar6;
                      if ((*(uint *)((int)&stack0x0000000c + iVar19) & 0xb0) != 0x20) {
                        pcVar3 = pcVar1;
                      }
                      pcVar16 = (code *)(*(uint *)(&stack0x00000054 + iVar19) + 1);
                      piVar21 = *(int **)(&stack0x00000020 + iVar19);
                      if (pcVar16 == (code *)0x0) {
                        FUN_0c9b212c(&stack0xfffffff0,(int)&stack0x00000008 + iVar19);
                        piVar10 = (int *)FUN_0c9b67e0(&stack0xfffffff0,0x20120084);
                        pcVar16 = *(code **)(*piVar10 + 0x1c);
                        uStack_68 = (*pcVar16)(piVar10,0x20);
                        FUN_0c9b60ec(&stack0xfffffff0);
                        *(uint *)(&stack0x00000054 + iVar19) = uStack_68;
                      }
                      else {
                        uStack_68 = *(uint *)(&stack0x00000054 + iVar19) & 0xff;
                      }
                      if (piVar21 != (int *)0x0) {
                        iVar7 = *(int *)((int)&stack0x00000014 + iVar19);
                        pcVar16 = pcVar3 + -(int)pcVar1;
                        if ((int)piVar6 < iVar7) {
                          if (((int)pcVar16 < 1) ||
                             (pcVar8 = (code *)(**(code **)(*piVar21 + 0x30))(piVar21,pcVar1),
                             pcVar8 == pcVar16)) {
                            pcVar8 = (code *)(iVar7 - (int)piVar6);
                            if ((int)pcVar8 < 0xb) {
                              unaff_r9 = CONCAT31((int3)(unaff_r9 >> 8),(char)pcVar8 * '\x02');
                              puVar12 = &stack0xfffffff1;
                            }
                            else {
                              puVar12 = (undefined1 *)
                                        FUN_0c9c1e5c((uint)(pcVar8 + 0x10) & 0xfffffff0);
                              unaff_r9 = (uint)(pcVar8 + 0x10) & 0xfffffff0 | 1;
                              unaff_r11 = puVar12;
                            }
                            uVar26 = func_0x0c596e18(puVar12,uStack_68,pcVar8);
                            pcVar8[(int)uVar26] = (code)0x0;
                            bVar25 = (int)(unaff_r9 << 0x1f) < 0;
                            puVar12 = (undefined1 *)((ulonglong)uVar26 >> 0x20);
                            if (bVar25) {
                              puVar12 = unaff_r11;
                            }
                            if (!bVar25) {
                              puVar12 = &stack0xfffffff1;
                            }
                            pcVar16 = pcVar8;
                            pcVar9 = (code *)(**(code **)(*piVar21 + 0x30))(piVar21,puVar12);
                            if (pcVar9 == pcVar8) {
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
                        else if (((int)pcVar16 < 1) ||
                                (pcVar8 = (code *)(**(code **)(*piVar21 + 0x30))(piVar21,pcVar1),
                                pcVar8 == pcVar16)) {
LAB_0c4bc534:
                          pcVar1 = pcVar1 + (int)piVar6 + -(int)pcVar3;
                          if (((int)pcVar1 < 1) ||
                             (pcVar16 = pcVar1,
                             pcVar8 = (code *)(**(code **)(*piVar21 + 0x30))(piVar21,pcVar3),
                             pcVar1 == pcVar8)) {
                            *(undefined4 *)((int)&stack0x00000014 + iVar19) = 0;
                            goto LAB_0c4bc28e;
                          }
                        }
                      }
                      FUN_0c9b213c((int)&stack0x00000008 + *(int *)(in_stack_00000008 + -0xc),
                                   *(uint *)(&stack0x00000018 + *(int *)(in_stack_00000008 + -0xc))
                                   | 5);
                    }
LAB_0c4bc28e:
                    FUN_0c9b27e8(pcVar5);
                  }
                  FUN_0c9b2588(pcVar5,&stack0x00000008);
                  if ((char)uStack_28 != '\0') {
                    iVar19 = *(int *)(in_stack_00000008 + -0xc);
                    bVar25 = (*(uint *)((int)&stack0x0000000c + iVar19) & 0xb0) == 0x20;
                    if (bVar25) {
                      pcVar3 = (code *)0x0;
                    }
                    uVar2 = 0x2cd12d34;
                    bVar25 = !bVar25;
                    if (bVar25) {
                      pcVar3 = (code *)0x1;
                    }
                    else {
                      uVar2 = 0x2cd12d35;
                    }
                    pcVar16 = (code *)(uint)!bVar25;
                    piVar6 = *(int **)(&stack0x00000020 + iVar19);
                    if (*(uint *)(&stack0x00000054 + iVar19) == 0xffffffff) {
                      FUN_0c9b212c(&stack0xfffffff0,(int)&stack0x00000008 + iVar19);
                      piVar21 = (int *)FUN_0c9b67e0(&stack0xfffffff0,0x20120084);
                      uVar23 = (**(code **)(*piVar21 + 0x1c))(piVar21,0x20);
                      FUN_0c9b60ec(&stack0xfffffff0);
                      *(uint *)(&stack0x00000054 + iVar19) = uVar23;
                    }
                    else {
                      uVar23 = *(uint *)(&stack0x00000054 + iVar19) & 0xff;
                    }
                    if (piVar6 != (int *)0x0) {
                      iVar7 = *(int *)((int)&stack0x00000014 + iVar19);
                      if (iVar7 < 2) {
                        if ((pcVar16 == (code *)0x0) ||
                           (iVar7 = (**(code **)(*piVar6 + 0x30))(piVar6,0x2cd12d34), iVar7 == 1)) {
LAB_0c4bc32c:
                          if ((pcVar3 == (code *)0x0) ||
                             (iVar7 = (**(code **)(*piVar6 + 0x30))(piVar6,uVar2), pcVar16 = pcVar3,
                             iVar7 == 1)) {
                            *(undefined4 *)((int)&stack0x00000014 + iVar19) = 0;
                            goto LAB_0c4bb30c;
                          }
                        }
                      }
                      else if ((pcVar16 == (code *)0x0) ||
                              (iVar20 = (**(code **)(*piVar6 + 0x30))(piVar6,0x2cd12d34),
                              iVar20 == 1)) {
                        pcVar16 = (code *)(iVar7 + -1);
                        if ((int)pcVar16 < 0xb) {
                          unaff_r9 = CONCAT31((int3)(unaff_r9 >> 8),(char)pcVar16 * '\x02');
                          puVar12 = &stack0xfffffff1;
                        }
                        else {
                          uVar4 = iVar7 + 0xfU & 0xfffffff0;
                          puVar12 = (undefined1 *)FUN_0c9c1e5c(uVar4);
                          unaff_r9 = uVar4 | 1;
                          unaff_r11 = puVar12;
                        }
                        iVar7 = func_0x0c596e18(puVar12,uVar23);
                        pcVar16[iVar7] = (code)0x0;
                        puVar14 = (undefined1 *)(unaff_r9 << 0x1f);
                        puVar12 = puVar14;
                        if ((int)puVar14 < 0) {
                          puVar12 = unaff_r11;
                        }
                        if ((int)puVar14 >= 0) {
                          puVar12 = &stack0xfffffff1;
                        }
                        pcVar1 = (code *)(**(code **)(*piVar6 + 0x30))(piVar6,puVar12);
                        if (pcVar16 == pcVar1) {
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
                    FUN_0c9b213c((int)&stack0x00000008 + *(int *)(in_stack_00000008 + -0xc),
                                 *(uint *)(&stack0x00000018 + *(int *)(in_stack_00000008 + -0xc)) |
                                 5);
                  }
LAB_0c4bb30c:
                  FUN_0c9b27e8(pcVar5);
                  FUN_0c3b0f18(&pcStack_34,&stack0x0000000c);
                  iVar19 = FUN_0c4bace0(piStack_5c,uStack_60);
                  if ((iVar19 == 0) || (4 < *(byte *)(iVar19 + 0x38))) {
                    FUN_0c45f594(2,0x2cc1e354,0x2cc1e2e0);
LAB_0c4bb78a:
                    if (-1 < (int)pcStack_34 << 0x1f) goto LAB_0c4bb3f6;
                  }
                  else {
                    puVar13 = (undefined4 *)FUN_0c9c1e84(0xc,0x2ce1343c);
                    piVar6 = piStack_5c;
                    uVar23 = (uint)pcStack_34 & 1;
                    uVar4 = (uint)pcStack_34 & 1;
                    if (puVar13 == (undefined4 *)0x0) {
                      FUN_0c45f594(2,0x2cc1e354,0x2cc1e2c0);
                      goto LAB_0c4bb78a;
                    }
                    *puVar13 = 0;
                    puVar13[1] = 0;
                    puVar13[2] = 0;
                    uVar2 = FUN_0c3a1168(piStack_5c);
                    *puVar13 = uVar2;
                    puVar13[1] = in_stack_000000bc;
                    puVar13[2] = in_stack_000000c0;
                    uVar18 = in_stack_000000c0;
                    uVar2 = FUN_0c3a0a48(piVar6,0x2cc39684);
                    uVar15 = uStack_30;
                    if (uVar23 == 0) {
                      *(code **)pcVar5 = pcStack_34;
                      *(uint *)(pcVar22 + -0xdc) = uStack_30;
                      *(int **)(pcVar22 + -0xd8) = piStack_2c;
                    }
                    else {
                      if (uStack_30 < 0xb) {
                        uStack_28 = CONCAT31(uStack_28._1_3_,(char)(uStack_30 << 1));
                        uVar23 = (int)&uStack_28 + 1;
                        piVar6 = piStack_2c;
                      }
                      else {
                        if (0xffffffef < uStack_30) {
                          FUN_0ca47fd4();
                          piVar6 = *(int **)(uVar15 + 0x18);
                          auStack_54 = (undefined1  [4])0x2cc1e3a8;
                          if ((uVar18 & 0xb0) == 0x20) {
                            uStack_50 = 0;
                            piVar21 = (int *)0x17;
                            auStack_54 = (undefined1  [4])0x2cc1e3bf;
                          }
                          else {
                            uStack_50 = 0x17;
                            piVar21 = (int *)0x0;
                          }
                          if (pcVar16 == (code *)0xffffffff) {
                            piStack_5c = piVar21;
                            FUN_0c9b212c(puVar13,uVar15);
                            piVar21 = (int *)FUN_0c9b67e0(puVar13,0x20120084);
                            piVar21 = (int *)(**(code **)(*piVar21 + 0x1c))(piVar21,0x20);
                            piStack_58 = piVar21;
                            FUN_0c9b60ec(puVar13);
                            *(int **)(uVar15 + 0x4c) = piVar21;
                            piVar21 = piStack_5c;
                          }
                          else {
                            piStack_58 = (int *)((uint)pcVar16 & 0xff);
                          }
                          puStack_18 = unaff_r7;
                          if (piVar6 == (int *)0x0) {
LAB_0c4bd92e:
                            FUN_0c9b213c(&stack0xfffffff0 + *(int *)(unaff_r9 - 0xc),
                                         *(uint *)((int)&stack0x00000000 + *(int *)(unaff_r9 - 0xc))
                                         | 5);
                          }
                          else {
                            iVar7 = *(int *)(uVar15 + 0xc);
                            if (0x17 < iVar7) {
                              if ((piVar21 == (int *)0x0) ||
                                 (iVar20 = (**(code **)(*piVar6 + 0x30))(piVar6,0x2cc1e3a8,0x17),
                                 iVar20 == 0x17)) {
                                piVar21 = (int *)(iVar7 + -0x17);
                                if ((int)piVar21 < 0xb) {
                                  unaff_r5 = CONCAT31((int3)(unaff_r5 >> 8),(char)piVar21 * '\x02');
                                  puVar12 = &stack0xffffffe1;
                                  puStack_18 = unaff_r7;
                                }
                                else {
                                  uVar23 = iVar7 - 7U & 0xfffffff0;
                                  piStack_5c = piVar21;
                                  puVar12 = (undefined1 *)FUN_0c9c1e5c(uVar23);
                                  unaff_r5 = uVar23 | 1;
                                  piVar21 = piStack_5c;
                                  unaff_r6 = piStack_5c;
                                  puStack_18 = puVar12;
                                }
                                piVar10 = piStack_58;
                                piStack_58 = piVar21;
                                iVar7 = func_0x0c596e18(puVar12,piVar10);
                                *(undefined1 *)(iVar7 + (int)piStack_58) = 0;
                                puVar14 = (undefined1 *)(unaff_r5 << 0x1f);
                                puVar12 = puVar14;
                                if ((int)puVar14 < 0) {
                                  puVar12 = puStack_18;
                                }
                                if ((int)puVar14 >= 0) {
                                  puVar12 = &stack0xffffffe1;
                                }
                                piVar21 = (int *)(**(code **)(*piVar6 + 0x30))(piVar6,puVar12);
                                if (piStack_58 == piVar21) {
                                  if ((int)((unaff_r5 & 0xff) << 0x1f) < 0) {
                                    FUN_0c4baa5c(puVar13);
                                  }
                                  goto LAB_0c4bdd68;
                                }
                                if ((int)((unaff_r5 & 0xff) << 0x1f) < 0) {
                                  FUN_0c9c1eac(puStack_18,unaff_r5 & 0xfffffffe);
                                }
                              }
                              goto LAB_0c4bd92e;
                            }
                            if ((piVar21 != (int *)0x0) &&
                               (iVar7 = (**(code **)(*piVar6 + 0x30))(piVar6,0x2cc1e3a8,0x17),
                               iVar7 != 0x17)) goto LAB_0c4bd92e;
LAB_0c4bdd68:
                            if (uStack_50 == 0) {
                              *(undefined4 *)(uVar15 + 0xc) = 0;
                            }
                            else {
                              iVar7 = (**(code **)(*piVar6 + 0x30))(piVar6,auStack_54,0x17);
                              if (iVar7 != 0x17) goto LAB_0c4bd92e;
                              *(undefined4 *)(uVar15 + 0xc) = 0;
                            }
                          }
                          FUN_0c9b27e8(iVar19);
                          FUN_0c9b2588(iVar19,&stack0xfffffff0);
                          if ((char)uStack_30 == '\0') goto LAB_0c4bd714;
                          iVar7 = *(int *)(unaff_r9 - 0xc);
                          bVar25 = (*(uint *)(&stack0xfffffff4 + iVar7) & 0xb0) != 0x20;
                          piVar6 = *(int **)((int)&stack0x00000008 + iVar7);
                          auStack_54 = (undefined1  [4])0x2cd12d35;
                          if (bVar25) {
                            auStack_54 = (undefined1  [4])0x2cd12d34;
                          }
                          uStack_50 = (uint)bVar25;
                          if (*(uint *)(&stack0x0000003c + iVar7) == 0xffffffff) {
                            piStack_5c = (int *)(uint)!bVar25;
                            FUN_0c9b212c(puVar13,&stack0xfffffff0 + iVar7);
                            piVar21 = (int *)FUN_0c9b67e0(puVar13,0x20120084);
                            piVar21 = (int *)(**(code **)(*piVar21 + 0x1c))(piVar21,0x20);
                            piStack_58 = piVar21;
                            FUN_0c9b60ec(puVar13);
                            *(int **)(&stack0x0000003c + iVar7) = piVar21;
                            piVar21 = piStack_5c;
                          }
                          else {
                            piStack_58 = (int *)(*(uint *)(&stack0x0000003c + iVar7) & 0xff);
                            piVar21 = (int *)(uint)!bVar25;
                          }
                          if (piVar6 != (int *)0x0) {
                            iVar20 = *(int *)(&stack0xfffffffc + iVar7);
                            if (iVar20 < 2) {
                              if ((piVar21 == (int *)0x0) ||
                                 (iVar20 = (**(code **)(*piVar6 + 0x30))(piVar6,0x2cd12d34,piVar21),
                                 iVar20 == 1)) {
LAB_0c4bdd02:
                                if ((uStack_50 == 0) ||
                                   (iVar20 = (**(code **)(*piVar6 + 0x30))(piVar6,auStack_54),
                                   iVar20 == 1)) {
                                  *(undefined4 *)(&stack0xfffffffc + iVar7) = 0;
                                  goto LAB_0c4bd714;
                                }
                              }
                            }
                            else if ((piVar21 == (int *)0x0) ||
                                    (iVar11 = (**(code **)(*piVar6 + 0x30))
                                                        (piVar6,0x2cd12d34,piVar21), iVar11 == 1)) {
                              piVar21 = (int *)(iVar20 + -1);
                              if ((int)piVar21 < 0xb) {
                                unaff_r5 = CONCAT31((int3)(unaff_r5 >> 8),(char)piVar21 * '\x02');
                                puVar12 = &stack0xffffffe1;
                              }
                              else {
                                uVar23 = iVar20 + 0xfU & 0xfffffff0;
                                piStack_5c = piVar21;
                                puVar12 = (undefined1 *)FUN_0c9c1e5c(uVar23);
                                unaff_r5 = uVar23 | 1;
                                piVar21 = piStack_5c;
                                unaff_r6 = piStack_5c;
                                puStack_18 = puVar12;
                              }
                              piVar10 = piStack_58;
                              piStack_58 = piVar21;
                              iVar20 = func_0x0c596e18(puVar12,piVar10);
                              *(undefined1 *)(iVar20 + (int)piStack_58) = 0;
                              bVar25 = (int)(unaff_r5 << 0x1f) < 0;
                              puVar12 = (undefined1 *)0x0;
                              if (bVar25) {
                                puVar12 = puStack_18;
                              }
                              if (!bVar25) {
                                puVar12 = &stack0xffffffe1;
                              }
                              piVar21 = (int *)(**(code **)(*piVar6 + 0x30))(piVar6,puVar12);
                              if (piStack_58 == piVar21) {
                                if ((int)((unaff_r5 & 0xff) << 0x1f) < 0) {
                                  FUN_0c4baa5c(puVar13);
                                }
                                goto LAB_0c4bdd02;
                              }
                              if ((int)((unaff_r5 & 0xff) << 0x1f) < 0) {
                                FUN_0c9c1eac(puStack_18,unaff_r5 & 0xfffffffe);
                              }
                            }
                          }
                          FUN_0c9b213c(&stack0xfffffff0 + *(int *)(unaff_r9 - 0xc),
                                       *(uint *)((int)&stack0x00000000 + *(int *)(unaff_r9 - 0xc)) |
                                       5);
LAB_0c4bd714:
                          FUN_0c9b27e8(iVar19);
                          FUN_0c3b0f18(puVar13,&stack0xfffffff4);
                          puVar12 = puStack_18;
                          if (-1 < (int)(unaff_r5 << 0x1f)) {
                            puVar12 = &stack0xffffffe1;
                          }
                          FUN_0c3a0150(iVar19,pcVar5,puVar12);
                          if ((int)(unaff_r5 << 0x1f) < 0) {
                            FUN_0c9c1eac(puStack_18,unaff_r5 & 0xfffffffe);
                          }
                          FUN_0c3a0150(puVar13,pcVar5,0x2ccef414);
                          FUN_0c4bb128(uStack_4c,*in_stack_000000a0,puVar13,in_stack_000000a0[1],
                                       iVar19,0xffffffff,0xffffffff,1);
                          FUN_0c3a0250(pcVar5,extraout_r1_00,uStack_30,piStack_2c);
                          FUN_0c3a0250(pcVar5,extraout_r1_01,unaff_r5,unaff_r6);
                          in_stack_00000028 = 0x2cda439c;
                          if ((int)(in_stack_00000014 << 0x1f) < 0) {
                            FUN_0c9c1eac(in_stack_0000001c,in_stack_00000014 & 0xfffffffe);
                          }
                          FUN_0c9b240c(&stack0xfffffff4);
                          FUN_0c9b2570(&stack0xfffffff0,0x2cda4370);
                          FUN_0c9b2284(&stack0x00000028);
                          return;
                        }
                        uVar18 = uStack_30 + 0x10 & 0xfffffff0;
                        piStack_5c = piStack_2c;
                        uVar23 = FUN_0c9c1e5c(uVar18);
                        uStack_28 = uVar18 | 1;
                        piVar6 = piStack_5c;
                        unaff_r5 = uVar23;
                      }
                      func_0x0c595c58(uVar23,piVar6,uVar15 + 1);
                    }
                    piVar6 = (int *)FUN_0c9c1e5c(0x1c);
                    uVar23 = uStack_28;
                    if (piVar6 == (int *)0x0) {
                      piStack_5c = piVar6;
                      FUN_0c4ede98(uVar2,&stack0xfffffff0);
                      if ((uVar23 & 1) != 0) {
                        FUN_0c9c1eac(unaff_r5,uStack_28 & 0xfffffffe);
                      }
                    }
                    else {
                      *piVar6 = 0x2cdb3ccc;
                      iVar7 = *(int *)(pcVar22 + -0xdc);
                      iVar20 = *(int *)(pcVar22 + -0xd8);
                      piVar6[1] = *(int *)pcVar5;
                      piVar6[2] = iVar7;
                      piVar6[3] = iVar20;
                      uStack_28 = 0;
                      *(undefined4 *)(pcVar22 + -0xdc) = 0;
                      *(undefined4 *)(pcVar22 + -0xd8) = 0;
                      piVar6[4] = iVar19;
                      piVar6[5] = (int)puVar13;
                      *(char *)(piVar6 + 6) = (char)param_1;
                      FUN_0c4ede98(uVar2,&stack0xfffffff0);
                      if (piVar6 != (int *)0x0) {
                        (**(code **)(*piVar6 + 4))();
                      }
                    }
                    if (uVar4 == 0) goto LAB_0c4bb3f6;
                  }
                  FUN_0c9c1eac(piStack_2c,(uint)pcStack_34 & 0xfffffffe);
LAB_0c4bb3f6:
                  in_stack_00000008 = 0x2cda4388;
                  in_stack_00000040 = 0x2cda439c;
                  in_stack_0000000c = 0x2cda430c;
                  if ((int)(in_stack_0000002c << 0x1f) < 0) {
                    FUN_0c9c1eac(in_stack_00000034,in_stack_0000002c & 0xfffffffe);
                  }
                  FUN_0c9b240c(&stack0x0000000c);
                  FUN_0c9b2570(&stack0x00000008,0x2cda4370);
                  FUN_0c9b2284(&stack0x00000040);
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
                uVar18 = uStack_50 + 0x10 & 0xfffffff0;
                piVar6 = (int *)FUN_0c9c1e5c(uVar18);
                auStack_44 = (undefined1  [4])(uVar18 | 1);
                uStack_40 = uVar15;
                piStack_3c = piVar6;
              }
              func_0x0c595c58(piVar6,piVar21,uVar15 + 1);
            }
            pcVar5 = (code *)FUN_0c9c1e5c(0x14);
            piVar6 = piStack_3c;
            uVar15 = uStack_40;
            auVar24 = auStack_44;
            pcStack_38 = pcVar5;
            if (pcVar5 == (code *)0x0) {
              uVar15 = (uint)auStack_44 & 1;
              FUN_0c4ede98(uVar2,&pcStack_38);
              if (pcStack_38 != (code *)0x0) {
                iVar19 = *(int *)pcStack_38;
                pcStack_38 = pcVar5;
                (**(code **)(iVar19 + 4))();
                pcVar5 = pcStack_38;
              }
              pcStack_38 = pcVar5;
              if (uVar15 != 0) {
                FUN_0c9c1eac(piStack_3c,(uint)auStack_44 & 0xfffffffe);
              }
            }
            else {
              *(undefined4 *)pcVar5 = 0x2cdb3cf4;
              *(uint *)(pcVar5 + 4) = uStack_48;
              pcStack_34 = (code *)auStack_44;
              uStack_30 = uStack_40;
              piStack_2c = piStack_3c;
              auStack_44 = (undefined1  [4])0x0;
              uStack_40 = 0;
              piStack_3c = (int *)0x0;
              *(undefined1 (*) [4])(pcVar5 + 8) = auVar24;
              *(uint *)(pcVar5 + 0xc) = uVar15;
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
          pcVar22 = pcVar22 + 1;
          if (pcVar3 == pcVar22) {
            return;
          }
        } while( true );
      }
    }
    uVar2 = FUN_0c3a0a48(param_1,0x2cc39684);
    pcStack_38 = (code *)FUN_0c9c1e5c(8);
    if (pcStack_38 != (code *)0x0) {
      *(int *)pcStack_38 = 0x2cdb3ce0;
      *(uint *)(pcStack_38 + 4) = uVar23;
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


