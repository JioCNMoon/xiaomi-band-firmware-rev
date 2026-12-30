// FUN_0c7c6460 @ 0xc7c6460  (thumb)

void FUN_0c7c6460(uint param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint *puVar8;
  uint extraout_r1;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 extraout_r1_00;
  uint *puVar11;
  uint uVar12;
  undefined4 *puVar13;
  uint uVar14;
  uint *puVar15;
  uint *puVar16;
  int *piVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  undefined4 uVar21;
  uint *puVar22;
  uint *puVar23;
  uint *puVar24;
  uint *puVar25;
  int iVar26;
  uint *puVar27;
  int iVar28;
  int iVar29;
  undefined4 *puVar30;
  undefined4 *puVar31;
  uint uVar32;
  bool bVar33;
  undefined8 uVar34;
  uint in_stack_00000000;
  uint *in_stack_00000004;
  undefined4 *puStack_c8;
  undefined1 auStack_b8 [12];
  uint uStack_ac;
  uint uStack_a8;
  uint uStack_a4;
  uint uStack_a0;
  uint uStack_9c;
  uint uStack_98;
  uint uStack_94;
  uint *puStack_8c;
  uint uStack_88;
  uint *puStack_84;
  uint **ppuStack_80;
  uint *puStack_7c;
  uint *puStack_78;
  uint *puStack_74;
  uint *puStack_70;
  undefined4 uStack_6c;
  uint *puStack_68;
  undefined4 uStack_64;
  uint *puStack_60;
  uint uStack_5c;
  uint *puStack_58;
  int iStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  func_0x0c4c8980(&uStack_50,0,0x28);
  charger_chg_proc(param_1);
  puVar1 = (uint *)charger_abnormal_publish();
  uVar2 = enable_charger(param_1);
  puVar23 = (uint *)0x2cc92088;
  puStack_68 = (uint *)0x2cc92088;
  uStack_64 = 0x2cc92230;
  FUN_0c7c5b70(3,0x2cc92254,0x2cc92230,0xb0);
  if (100 < puVar1[0x2a]) {
    uVar2 = 0x2cc92214;
    goto LAB_0c7c65a4;
  }
  if ((puVar1[0x2a] != 0) || (puVar1[0x2d] != 0)) goto LAB_0c7c64aa;
  puStack_68 = (uint *)0x2cc92088;
  uStack_64 = 0x2cc92230;
  FUN_0c7c5b70(3,0x2cc92280,0x2cc92230,0xb9);
  iVar3 = FUN_0c689664(0xa8);
  iStack_54 = iVar3;
  if (iVar3 == 0) {
    uVar2 = get_adapter_type_by_charger(uVar2);
    iVar3 = FUN_0c2265f8(uVar2,iStack_54,0x2ccf2eec,&UNK_0c885b95);
    if (iVar3 < 0) goto LAB_0c7c65be;
  }
  else {
    func_0x0c4c8980(iVar3,0,0xa8);
    uVar2 = get_adapter_type_by_charger(uVar2);
    iVar3 = FUN_0c2265f8(uVar2,iVar3,0x2ccf2eec,&UNK_0c885b95);
    if (iVar3 < 0) {
      FUN_0c688864(iStack_54,0xa8);
LAB_0c7c65be:
      uVar2 = 0x2cc91674;
LAB_0c7c65a4:
      charger_fault_proc(param_1,in_stack_00000000,200,uVar2);
      return;
    }
  }
  *(uint **)(iStack_54 + 0xa4) = puVar1;
  puVar22 = (uint *)puVar1[1];
  puVar4 = (uint *)puVar1[2];
  puVar24 = (uint *)((int)puVar4 - (int)puVar22);
  puVar27 = (uint *)((int)puVar24 >> 2);
  uVar14 = puVar1[4];
  puVar11 = (uint *)puVar1[5];
  if (puVar4 == puVar22) {
    if ((int)puVar11 + uVar14 == 0) goto LAB_0c7c65c6;
  }
  else {
    uVar7 = (int)puVar11 + uVar14;
    if ((int)puVar27 * 0x400 - 1U == uVar7) {
LAB_0c7c65c6:
      puVar8 = (uint *)puVar1[3];
      if (uVar14 < 0x400) {
        puVar11 = (uint *)((int)puVar8 - *puVar1);
        puVar25 = (uint *)0x0;
        if (puVar24 < puVar11) {
          if (puVar4 == puVar8) {
            puVar22 = (uint *)FUN_0c689664(0x1000);
            puVar4 = (uint *)puVar1[1];
            if (puVar4 == (uint *)*puVar1) {
              puVar24 = (uint *)puVar1[2];
              puVar8 = (uint *)puVar1[3];
              if (puVar24 < puVar8) {
                iVar3 = ((int)puVar8 - (int)puVar24 >> 2) + 1 >> 1;
                bVar33 = puVar24 != puVar4;
                puVar4 = puVar4 + iVar3;
                if (bVar33) {
                  puVar4 = (uint *)func_0x0c4c7d80(puVar4);
                  puVar24 = (uint *)puVar1[2];
                }
                puVar1[1] = (uint)puVar4;
                puVar1[2] = (uint)(puVar24 + iVar3);
              }
              else {
                puVar4 = (uint *)(((int)puVar8 - (int)puVar4 >> 2) << 1);
                puVar24 = puVar4;
                if (puVar4 == (uint *)0x0) {
                  puVar24 = (uint *)0x1;
                }
                puVar25 = (uint *)((int)puVar24 + 3);
                if ((uint *)0x3fffffff < puVar4) goto LAB_0c7c6b50;
                uVar14 = FUN_0c689664((int)puVar24 * 4);
                puVar11 = (uint *)puVar1[1];
                puVar4 = (uint *)(((uint)puVar25 & 0xfffffffc) + uVar14);
                puVar8 = (uint *)((int)puVar4 + (puVar1[2] - (int)puVar11));
                puVar27 = (uint *)(uVar14 + (int)puVar24 * 4);
                if (puVar4 != puVar8) {
                  uVar7 = (puVar1[2] - (int)puVar11) - 4;
                  if ((uVar7 < 0x19) || (puVar4 == puVar11 + 1)) {
                    puVar11 = puVar11 + -1;
                    puVar24 = puVar4;
                    do {
                      puVar11 = puVar11 + 1;
                      puVar16 = puVar24 + 1;
                      *puVar24 = *puVar11;
                      puVar24 = puVar16;
                    } while (puVar8 != puVar16);
                  }
                  else {
                    puVar23 = (uint *)((uVar7 >> 2) + 1);
                    puVar25 = puVar4 + ((uint)puVar23 & 0xfffffffe);
                    puVar24 = puVar4;
                    puVar16 = puVar11;
                    do {
                      puStack_58 = (uint *)puVar16[1];
                      puVar15 = puVar24 + 2;
                      uVar7 = *puVar16;
                      puVar16 = puVar16 + 2;
                      *puVar24 = uVar7;
                      puVar24[1] = (uint)puStack_58;
                      puVar24 = puVar15;
                    } while (puVar15 != puVar25);
                    if ((int)puVar23 * -0x80000000 < 0) {
                      puVar4[(uint)puVar23 & 0xfffffffe] = puVar11[(uint)puVar23 & 0xfffffffe];
                    }
                  }
                }
                uVar7 = *puVar1;
                uVar12 = puVar1[3];
                puVar1[1] = (uint)puVar4;
                puVar1[2] = (uint)puVar8;
                *puVar1 = uVar14;
                puVar1[3] = (uint)puVar27;
                if (uVar7 != 0) {
                  FUN_0c688864(uVar7,uVar12 - uVar7);
                  puVar4 = (uint *)puVar1[1];
                }
              }
            }
            puVar4[-1] = (uint)puVar22;
            uVar14 = puVar1[1];
            puVar1[1] = uVar14 - 4;
            puVar11 = (uint *)puVar1[2];
            puVar24 = *(uint **)(uVar14 - 4);
            puVar1[1] = uVar14;
            if (puVar11 == (uint *)puVar1[3]) {
              uVar7 = *puVar1;
              if (uVar14 <= uVar7) {
                puVar22 = (uint *)(((int)((int)puVar11 - uVar7) >> 2) << 1);
                if (puVar22 == (uint *)0x0) {
                  puVar22 = (uint *)0x1;
                }
                else if ((uint *)0x3fffffff < puVar22) goto LAB_0c7c6b50;
                uVar34 = FUN_0c689664((int)puVar22 * 4);
                uVar14 = (uint)uVar34;
                puVar4 = (uint *)(((uint)puVar22 & 0xfffffffc) + uVar14);
                puVar23 = (uint *)puVar1[1];
                puVar11 = (uint *)((puVar1[2] - (int)puVar23) + (int)puVar4);
                bVar33 = puVar4 != puVar11;
                puVar27 = (uint *)((ulonglong)uVar34 >> 0x20);
                if (bVar33) {
                  puVar27 = puVar4;
                }
                while (bVar33) {
                  if (puVar27 != (uint *)0x0) {
                    *puVar27 = *puVar23;
                  }
                  puVar27 = puVar27 + 1;
                  bVar33 = puVar27 != puVar11;
                  puVar23 = puVar23 + 1;
                }
                uVar7 = *puVar1;
                uVar12 = puVar1[3];
                puVar1[1] = (uint)puVar4;
                puVar1[2] = (uint)puVar11;
                *puVar1 = uVar14;
                puVar1[3] = (int)puVar22 * 4 + uVar14;
                if (uVar7 != 0) {
                  FUN_0c688864(uVar7,uVar12 - uVar7);
                  puVar11 = (uint *)puVar1[2];
                }
                goto LAB_0c7c686a;
              }
              iVar26 = ((int)(uVar14 - uVar7) >> 2) + 1 >> 1;
              iVar28 = (int)puVar11 - uVar14;
              iVar3 = uVar14 + iVar26 * -4;
              if (iVar28 != 0) {
                iVar3 = func_0x0c4c7d80(iVar3,uVar14,iVar28);
                uVar14 = puVar1[1];
              }
              puVar11 = (uint *)(iVar3 + iVar28);
              puVar1[1] = uVar14 + iVar26 * -4;
              puVar1[2] = (uint)puVar11;
LAB_0c7c686c:
              *puVar11 = (uint)puVar24;
            }
            else {
LAB_0c7c686a:
              if (puVar11 != (uint *)0x0) goto LAB_0c7c686c;
            }
            puVar22 = (uint *)puVar1[1];
            puVar27 = (uint *)(puVar1[2] + 4);
            puVar1[2] = (uint)puVar27;
          }
          else {
            puVar24 = (uint *)FUN_0c689664(0x1000);
            puVar4 = (uint *)puVar1[2];
            puVar11 = (uint *)puVar1[3];
            if (puVar4 == puVar11) {
              uVar7 = *puVar1;
              uVar14 = puVar1[1];
              if (uVar14 <= uVar7) {
                puVar22 = (uint *)(((int)((int)puVar4 - uVar7) >> 2) << 1);
                if (puVar22 == (uint *)0x0) {
                  puVar22 = (uint *)0x1;
                }
                else if ((uint *)0x3fffffff < puVar22) goto LAB_0c7c6b50;
                uVar14 = FUN_0c689664((int)puVar22 * 4);
                puVar23 = (uint *)puVar1[1];
                puVar11 = (uint *)(uVar14 + ((uint)puVar22 & 0xfffffffc));
                puVar4 = (uint *)((puVar1[2] - (int)puVar23) + (int)puVar11);
                for (puVar27 = puVar11; puVar27 != puVar4; puVar27 = puVar27 + 1) {
                  if (puVar27 != (uint *)0x0) {
                    *puVar27 = *puVar23;
                  }
                  puVar23 = puVar23 + 1;
                }
                puVar1[1] = (uint)puVar11;
                puVar1[2] = (uint)puVar4;
                uVar7 = *puVar1;
                uVar12 = puVar1[3];
                *puVar1 = uVar14;
                puVar1[3] = (int)puVar22 * 4 + uVar14;
                if (uVar7 != 0) {
                  FUN_0c688864(uVar7,uVar12 - uVar7);
                  puVar4 = (uint *)puVar1[2];
                }
                goto LAB_0c7c664a;
              }
              iVar3 = ((int)(uVar14 - uVar7) >> 2) + 1 >> 1;
              iVar28 = (int)puVar4 - uVar14;
              iVar26 = uVar14 + iVar3 * -4;
              if (iVar28 != 0) {
                func_0x0c4c7d80(iVar26,uVar14,iVar28);
                uVar14 = puVar1[1];
              }
              puVar4 = (uint *)(iVar26 + iVar28);
              puVar1[1] = uVar14 + iVar3 * -4;
              puVar1[2] = (uint)puVar4;
LAB_0c7c664c:
              *puVar4 = (uint)puVar24;
              puVar4 = (uint *)puVar1[2];
            }
            else {
LAB_0c7c664a:
              if (puVar4 != (uint *)0x0) goto LAB_0c7c664c;
            }
            puVar27 = puVar4 + 1;
            puVar22 = (uint *)puVar1[1];
            puVar1[2] = (uint)puVar27;
          }
        }
        else {
          puVar11 = (uint *)((int)puVar11 >> 2);
          if ((int)puVar11 << 1 != 0) {
            if ((uint)((int)puVar11 << 1) < 0x40000000) {
              puVar25 = (uint *)((int)puVar11 << 3);
              goto LAB_0c7c66a4;
            }
LAB_0c7c6b50:
            uVar2 = 0xc7c6b55;
            heapcheck();
            puVar4 = puStack_68;
            uStack_88 = (uint)*(ushort *)((int)puVar11 + (int)puVar22);
            uVar14 = extraout_r1 >> 0x12;
            puStack_8c = puVar1;
            puStack_84 = puVar22;
            ppuStack_80 = &puStack_60;
            puStack_7c = puVar23;
            puStack_78 = puVar24;
            puStack_74 = puVar25;
            puStack_70 = puVar27;
            uStack_6c = uVar2;
            func_0x0c4c8980(auStack_b8,0,0x28);
            charger_chg_proc(uVar14);
            puVar23 = (uint *)charger_abnormal_publish();
            uVar2 = enable_charger(uVar14);
            iVar3 = get_supply_voltage(uVar14,*puVar4);
            if ((iVar3 == 0) && (iVar3 = FUN_0c7a20a0(uVar14,puVar4[1],0x2cc922a4,200), iVar3 == 0))
            {
              FUN_0c7c5b70(3,0x2cc8d594,0x2cc922b8,0xdc);
            }
            puVar27 = puVar23 + 0x2b;
            for (puVar1 = (uint *)puVar23[0x2c]; puVar1 != puVar27; puVar1 = (uint *)puVar1[1]) {
              if (uVar14 == puVar1[2]) {
                if (puVar27 != puVar1) {
                  charger_chg_proc_algostop(uVar14,puVar1[3]);
                  charger_chg_proc_algostop(uVar14,puVar1[4]);
                  puVar1[3] = *puVar4;
                  puVar1[4] = puVar4[1];
                  return;
                }
                break;
              }
            }
            if ((puVar23[0x2a] != 0) || (puVar23[0x2d] != 0)) goto LAB_0c7c6bf2;
            iVar3 = FUN_0c689664(0xa8);
            if (iVar3 == 0) {
              FUN_0c7c5b70(3,0x2cc922dc,0x2cc922b8,0xe9,0x2cc92088,0x2cc922b8);
              uVar2 = get_adapter_type_by_charger(uVar2);
              iVar26 = FUN_0c2265f8(uVar2,0,0x2ccf2eec,&UNK_0c885b95);
              if (iVar26 < 0) {
                uVar21 = 0x2cc922b8;
                uVar2 = 0x2cc92088;
                FUN_0c7c5b70(3,0x2cc91684,0x2cc922b8,0xee,0x2cc92088,0x2cc922b8,iVar26);
                goto LAB_0c7c6d9e;
              }
            }
            else {
              func_0x0c4c8980(iVar3,0,0xa8);
              FUN_0c7c5b70(3,0x2cc922dc,0x2cc922b8,0xe9,0x2cc92088,0x2cc922b8);
              uVar2 = get_adapter_type_by_charger(uVar2);
              iVar26 = FUN_0c2265f8(uVar2,iVar3,0x2ccf2eec,&UNK_0c885b95);
              if (iVar26 < 0) {
                uVar21 = 0x2cc922b8;
                uVar2 = 0x2cc92088;
                FUN_0c7c5b70(3,0x2cc91684,0x2cc922b8,0xee,0x2cc92088,0x2cc922b8,iVar26);
                FUN_0c688864(iVar3,0xa8);
LAB_0c7c6d9e:
                if ((puVar4[1] != 0) &&
                   (iVar3 = FUN_0c7a20a0(uVar14,puVar4[1],0x2cc92304,200), iVar3 == 0)) {
                  FUN_0c7c5b70(3,0x2cc8d594,0x2cc922b8,0xfe,uVar2,uVar21,iVar26);
                }
                charger_chg_proc_algostop(uVar14,*puVar4);
                charger_chg_proc_algostop(uVar14,puVar4[1]);
                return;
              }
            }
            *(uint **)(iVar3 + 0xa4) = puVar23;
            puVar31 = (undefined4 *)puVar23[1];
            puVar5 = (undefined4 *)puVar23[2];
            uVar12 = (int)puVar5 - (int)puVar31;
            uVar32 = puVar23[4];
            uVar7 = puVar23[5];
            if (puVar5 == puVar31) {
              if (uVar32 + uVar7 == 0) goto LAB_0c7c6d12;
            }
            else {
              uVar9 = uVar32 + uVar7;
              if (((int)uVar12 >> 2) * 0x400 - 1U == uVar9) {
LAB_0c7c6d12:
                puVar13 = (undefined4 *)puVar23[3];
                if (uVar32 < 0x400) {
                  if (uVar12 < (int)puVar13 - *puVar23) {
                    if (puVar5 == puVar13) {
                      uVar2 = FUN_0c689664(0x1000);
                      puVar5 = (undefined4 *)puVar23[1];
                      if (puVar5 == (undefined4 *)*puVar23) {
                        puVar31 = (undefined4 *)puVar23[2];
                        puVar13 = (undefined4 *)puVar23[3];
                        if (puVar31 < puVar13) {
                          iVar26 = ((int)puVar13 - (int)puVar31 >> 2) + 1 >> 1;
                          bVar33 = puVar31 != puVar5;
                          puVar5 = puVar5 + iVar26;
                          if (bVar33) {
                            puVar5 = (undefined4 *)func_0x0c4c7d80(puVar5);
                            puVar31 = (undefined4 *)puVar23[2];
                          }
                          puVar23[1] = (uint)puVar5;
                          puVar23[2] = (uint)(puVar31 + iVar26);
                        }
                        else {
                          uVar12 = ((int)puVar13 - (int)puVar5 >> 2) << 1;
                          uVar7 = uVar12;
                          if (uVar12 == 0) {
                            uVar7 = 1;
                          }
                          if (0x3fffffff < uVar12) goto LAB_0c7c7352;
                          uVar12 = FUN_0c689664(uVar7 * 4);
                          puVar31 = (undefined4 *)puVar23[1];
                          puVar5 = (undefined4 *)((uVar7 + 3 & 0xfffffffc) + uVar12);
                          puVar13 = (undefined4 *)((int)puVar5 + (puVar23[2] - (int)puVar31));
                          if (puVar5 != puVar13) {
                            uVar32 = (puVar23[2] - (int)puVar31) - 4;
                            if ((uVar32 < 0x19) || (puVar5 == puVar31 + 1)) {
                              puVar31 = puVar31 + -1;
                              puVar30 = puVar5;
                              do {
                                puVar31 = puVar31 + 1;
                                puVar6 = puVar30 + 1;
                                *puVar30 = *puVar31;
                                puVar30 = puVar6;
                              } while (puVar13 != puVar6);
                            }
                            else {
                              uVar32 = (uVar32 >> 2) + 1;
                              puVar30 = puVar5;
                              puVar6 = puVar31;
                              do {
                                uVar21 = puVar6[1];
                                *puVar30 = *puVar6;
                                puVar30[1] = uVar21;
                                puVar30 = puVar30 + 2;
                                puVar6 = puVar6 + 2;
                              } while (puVar5 + (uVar32 & 0xfffffffe) != puVar30);
                              if ((int)(uVar32 * -0x80000000) < 0) {
                                puVar5[uVar32 & 0xfffffffe] = puVar31[uVar32 & 0xfffffffe];
                              }
                            }
                          }
                          uVar32 = *puVar23;
                          uVar9 = puVar23[3];
                          puVar23[1] = (uint)puVar5;
                          puVar23[2] = (uint)puVar13;
                          *puVar23 = uVar12;
                          puVar23[3] = uVar12 + uVar7 * 4;
                          if (uVar32 != 0) {
                            FUN_0c688864(uVar32,uVar9 - uVar32);
                            puVar5 = (undefined4 *)puVar23[1];
                          }
                        }
                      }
                      puVar5[-1] = uVar2;
                      uVar7 = puVar23[1];
                      puVar5 = (undefined4 *)puVar23[2];
                      puVar23[1] = uVar7 - 4;
                      uVar2 = *(undefined4 *)(uVar7 - 4);
                      puVar23[1] = uVar7;
                      if (puVar5 == (undefined4 *)puVar23[3]) {
                        uVar12 = *puVar23;
                        if (uVar7 <= uVar12) {
                          uVar7 = ((int)((int)puVar5 - uVar12) >> 2) << 1;
                          if (uVar7 == 0) {
                            uVar7 = 1;
                          }
                          else if (0x3fffffff < uVar7) goto LAB_0c7c7352;
                          uVar12 = FUN_0c689664(uVar7 * 4);
                          puVar31 = (undefined4 *)puVar23[1];
                          puVar30 = (undefined4 *)((uVar7 & 0xfffffffc) + uVar12);
                          puVar5 = (undefined4 *)((puVar23[2] - (int)puVar31) + (int)puVar30);
                          for (puVar13 = puVar30; puVar13 != puVar5; puVar13 = puVar13 + 1) {
                            if (puVar13 != (undefined4 *)0x0) {
                              *puVar13 = *puVar31;
                            }
                            puVar31 = puVar31 + 1;
                          }
                          uVar32 = *puVar23;
                          uVar9 = puVar23[3];
                          puVar23[1] = (uint)puVar30;
                          puVar23[2] = (uint)puVar5;
                          *puVar23 = uVar12;
                          puVar23[3] = uVar7 * 4 + uVar12;
                          if (uVar32 != 0) {
                            FUN_0c688864(uVar32,uVar9 - uVar32);
                            puVar5 = (undefined4 *)puVar23[2];
                          }
                          goto LAB_0c7c701e;
                        }
                        iVar28 = ((int)(uVar7 - uVar12) >> 2) + 1 >> 1;
                        iVar29 = (int)puVar5 - uVar7;
                        iVar26 = uVar7 + iVar28 * -4;
                        if (iVar29 != 0) {
                          iVar26 = func_0x0c4c7d80(iVar26,uVar7,iVar29);
                          uVar7 = puVar23[1];
                        }
                        puVar5 = (undefined4 *)(iVar26 + iVar29);
                        puVar23[1] = uVar7 + iVar28 * -4;
                        puVar23[2] = (uint)puVar5;
LAB_0c7c7024:
                        *puVar5 = uVar2;
                        puVar5 = (undefined4 *)puVar23[2];
                      }
                      else {
LAB_0c7c701e:
                        if (puVar5 != (undefined4 *)0x0) goto LAB_0c7c7024;
                      }
                    }
                    else {
                      uVar2 = FUN_0c689664(0x1000);
                      puVar5 = (undefined4 *)puVar23[2];
                      if (puVar5 == (undefined4 *)puVar23[3]) {
                        uVar12 = *puVar23;
                        uVar7 = puVar23[1];
                        if (uVar7 <= uVar12) {
                          uVar7 = ((int)((int)puVar5 - uVar12) >> 2) << 1;
                          if (uVar7 == 0) {
                            uVar7 = 1;
                          }
                          else if (0x3fffffff < uVar7) goto LAB_0c7c7352;
                          uVar12 = FUN_0c689664(uVar7 * 4);
                          puVar31 = (undefined4 *)puVar23[1];
                          puVar30 = (undefined4 *)((uVar7 & 0xfffffffc) + uVar12);
                          puVar5 = (undefined4 *)((puVar23[2] - (int)puVar31) + (int)puVar30);
                          for (puVar13 = puVar30; puVar13 != puVar5; puVar13 = puVar13 + 1) {
                            if (puVar13 != (undefined4 *)0x0) {
                              *puVar13 = *puVar31;
                            }
                            puVar31 = puVar31 + 1;
                          }
                          uVar32 = *puVar23;
                          uVar9 = puVar23[3];
                          puVar23[1] = (uint)puVar30;
                          puVar23[2] = (uint)puVar5;
                          *puVar23 = uVar12;
                          puVar23[3] = uVar7 * 4 + uVar12;
                          if (uVar32 != 0) {
                            FUN_0c688864(uVar32,uVar9 - uVar32);
                            puVar5 = (undefined4 *)puVar23[2];
                          }
                          goto LAB_0c7c6de0;
                        }
                        iVar28 = ((int)(uVar7 - uVar12) >> 2) + 1 >> 1;
                        iVar29 = (int)puVar5 - uVar7;
                        iVar26 = uVar7 + iVar28 * -4;
                        if (iVar29 != 0) {
                          iVar26 = func_0x0c4c7d80(iVar26,uVar7,iVar29);
                          uVar7 = puVar23[1];
                        }
                        puVar5 = (undefined4 *)(iVar26 + iVar29);
                        puVar23[1] = uVar7 + iVar28 * -4;
                        puVar23[2] = (uint)puVar5;
                      }
                      else {
LAB_0c7c6de0:
                        if (puVar5 == (undefined4 *)0x0) goto LAB_0c7c6de8;
                      }
                      *puVar5 = uVar2;
                      puVar5 = (undefined4 *)puVar23[2];
                    }
LAB_0c7c6de8:
                    puVar5 = puVar5 + 1;
                    puVar31 = (undefined4 *)puVar23[1];
                    puVar23[2] = (uint)puVar5;
                  }
                  else {
                    iVar26 = (int)((int)puVar13 - *puVar23) >> 2;
                    uVar7 = iVar26 << 1;
                    if (uVar7 == 0) {
                      iVar26 = 4;
                    }
                    else {
                      if (0x3fffffff < uVar7) goto LAB_0c7c7352;
                      iVar26 = iVar26 << 3;
                    }
                    puVar5 = (undefined4 *)FUN_0c689664(iVar26);
                    puVar13 = (undefined4 *)((int)puVar5 + iVar26);
                    puVar31 = (undefined4 *)((int)puVar5 + uVar12);
                    uVar2 = FUN_0c689664(0x1000);
                    puStack_c8 = puVar5;
                    if (puVar31 == puVar13) {
                      if (puVar31 <= puVar5) {
                        if (0x3fffffff < (uint)(iVar26 >> 1)) {
LAB_0c7c7352:
                          heapcheck();
                          FUN_0c7c6094(0x88,extraout_r1_00,0xb8);
                          return;
                        }
                        puStack_c8 = (undefined4 *)FUN_0c689664((iVar26 >> 2) * 8);
                        puVar31 = (undefined4 *)((int)puStack_c8 + (iVar26 >> 1 & 0xfffffffcU));
                        puVar13 = puStack_c8 + (iVar26 >> 2) * 2;
                        FUN_0c688864(puVar5,iVar26);
                        goto LAB_0c7c6e5e;
                      }
                      puVar31 = puVar31 + -(((int)uVar12 >> 2) + 1 >> 1);
LAB_0c7c6e66:
                      puVar5 = puVar31 + 1;
                      *puVar31 = uVar2;
                    }
                    else {
LAB_0c7c6e5e:
                      if (puVar31 != (undefined4 *)0x0) goto LAB_0c7c6e66;
                      puVar5 = (undefined4 *)0x4;
                    }
                    puVar30 = (undefined4 *)puVar23[2];
                    if ((undefined4 *)puVar23[1] != puVar30) {
                      do {
                        puStack_68 = puVar4;
                        puVar6 = puStack_c8;
                        puVar20 = puVar31;
                        if (puVar31 == puStack_c8) {
                          if (puVar5 < puVar13) {
                            iVar26 = ((int)puVar13 - (int)puVar5 >> 2) + 1 >> 1;
                            puVar20 = puStack_c8 + iVar26;
                            if (puVar5 == puStack_c8) {
                              puVar5 = puVar5 + iVar26;
                            }
                            else {
                              func_0x0c4c7d80(puVar20,puStack_c8);
                              puVar5 = puVar5 + iVar26;
                            }
                          }
                          else {
                            iVar26 = (int)puVar13 - (int)puVar31 >> 2;
                            uVar7 = iVar26 * 2;
                            if (uVar7 == 0) {
                              uVar12 = 4;
                              uVar7 = uVar12;
                            }
                            else {
                              if (0x3fffffff < uVar7) goto LAB_0c7c7352;
                              uVar12 = uVar7 + 3 & 0xfffffffc;
                              uVar7 = iVar26 << 3;
                            }
                            puVar6 = (undefined4 *)FUN_0c689664(uVar7);
                            iVar26 = (int)puVar5 - (int)puVar31;
                            puVar20 = (undefined4 *)(uVar12 + (int)puVar6);
                            puVar5 = (undefined4 *)((int)puVar20 + iVar26);
                            if (puVar20 != puVar5) {
                              uVar12 = iVar26 - 4;
                              if ((uVar12 < 0x19) || (puVar20 == puVar31 + 1)) {
                                puVar10 = puVar31 + -1;
                                puVar19 = puVar20;
                                do {
                                  puVar10 = puVar10 + 1;
                                  puVar18 = puVar19 + 1;
                                  *puVar19 = *puVar10;
                                  puVar19 = puVar18;
                                } while (puVar5 != puVar18);
                              }
                              else {
                                uVar12 = (uVar12 >> 2) + 1;
                                puVar10 = puVar31;
                                puVar19 = puVar20;
                                do {
                                  uVar2 = puVar10[1];
                                  *puVar19 = *puVar10;
                                  puVar19[1] = uVar2;
                                  puVar19 = puVar19 + 2;
                                  puVar10 = puVar10 + 2;
                                } while (puVar20 + (uVar12 & 0xfffffffe) != puVar19);
                                if ((int)(uVar12 * -0x80000000) < 0) {
                                  puVar20[uVar12 & 0xfffffffe] = puVar31[uVar12 & 0xfffffffe];
                                }
                              }
                            }
                            if (puStack_c8 != (undefined4 *)0x0) {
                              FUN_0c688864(puStack_c8,(int)puVar13 - (int)puVar31);
                            }
                            puVar13 = (undefined4 *)((int)puVar6 + uVar7);
                          }
                        }
                        puVar30 = puVar30 + -1;
                        puVar31 = puVar20 + -1;
                        *puVar31 = *puVar30;
                        puStack_c8 = puVar6;
                        puVar4 = puStack_68;
                      } while (puVar30 != (undefined4 *)puVar23[1]);
                    }
                    uVar7 = *puVar23;
                    uVar12 = puVar23[3];
                    puVar23[1] = (uint)puVar31;
                    puVar23[2] = (uint)puVar5;
                    *puVar23 = (uint)puStack_c8;
                    puVar23[3] = (uint)puVar13;
                    if (uVar7 != 0) {
                      FUN_0c688864(uVar7,uVar12 - uVar7);
                      puVar31 = (undefined4 *)puVar23[1];
                      puVar5 = (undefined4 *)puVar23[2];
                    }
                  }
                }
                else {
                  puVar23[4] = uVar32 - 0x400;
                  puVar30 = puVar31 + 1;
                  uVar2 = *puVar31;
                  puVar23[1] = (uint)puVar30;
                  if (puVar5 == puVar13) {
                    puVar31 = (undefined4 *)*puVar23;
                    if (puVar30 <= puVar31) {
                      iVar26 = (int)puVar5 - (int)puVar31 >> 2;
                      uVar7 = iVar26 << 1;
                      if (uVar7 == 0) {
                        iVar26 = 4;
                        uVar7 = 0;
                      }
                      else {
                        if (0x3fffffff < uVar7) goto LAB_0c7c7352;
                        iVar26 = iVar26 << 3;
                        uVar7 = uVar7 & 0xfffffffc;
                      }
                      uVar12 = FUN_0c689664(iVar26);
                      puVar31 = (undefined4 *)puVar23[1];
                      puVar30 = (undefined4 *)(uVar7 + uVar12);
                      puVar5 = (undefined4 *)((int)puVar30 + (puVar23[2] - (int)puVar31));
                      for (puVar13 = puVar30; puVar13 != puVar5; puVar13 = puVar13 + 1) {
                        if (puVar13 != (undefined4 *)0x0) {
                          *puVar13 = *puVar31;
                        }
                        puVar31 = puVar31 + 1;
                      }
                      uVar32 = *puVar23;
                      puVar23[1] = (uint)puVar30;
                      puVar23[2] = (uint)puVar5;
                      *puVar23 = uVar12;
                      uVar7 = puVar23[3];
                      puVar23[3] = iVar26 + uVar12;
                      if (uVar32 != 0) {
                        FUN_0c688864(uVar32,uVar7 - uVar32);
                        puVar5 = (undefined4 *)puVar23[2];
                      }
                      goto LAB_0c7c6d2c;
                    }
                    iVar26 = ((int)puVar30 - (int)puVar31 >> 2) + 1 >> 1;
                    iVar28 = (int)puVar5 - (int)puVar30;
                    puVar31 = puVar30 + -iVar26;
                    puVar5 = puVar31;
                    if (iVar28 != 0) {
                      puVar5 = (undefined4 *)func_0x0c4c7d80(puVar31,puVar30,iVar28);
                      puVar31 = (undefined4 *)(puVar23[1] + iVar26 * -4);
                    }
                    puVar5 = (undefined4 *)((int)puVar5 + iVar28);
                    puVar23[1] = (uint)puVar31;
                    puVar23[2] = (uint)puVar5;
LAB_0c7c6d2e:
                    *puVar5 = uVar2;
                    puVar5 = (undefined4 *)puVar23[2];
                  }
                  else {
LAB_0c7c6d2c:
                    if (puVar5 != (undefined4 *)0x0) goto LAB_0c7c6d2e;
                  }
                  puVar5 = puVar5 + 1;
                  puVar31 = (undefined4 *)puVar23[1];
                  puVar23[2] = (uint)puVar5;
                }
                uVar7 = puVar23[5];
                if (puVar31 == puVar5) goto LAB_0c7c6cda;
                uVar9 = puVar23[4] + uVar7;
                piVar17 = puVar31 + (uVar9 >> 10);
              }
              else {
                piVar17 = puVar31 + (uVar9 >> 10);
              }
              if (*piVar17 + (uVar9 & 0x3ff) * 4 != 0) {
                *(int *)(*piVar17 + (uVar9 & 0x3ff) * 4) = iVar3;
                uVar7 = puVar23[5];
              }
            }
LAB_0c7c6cda:
            puVar23[5] = uVar7 + 1;
            puVar23[0x2f] = puVar23[0x2f] + 1;
LAB_0c7c6bf2:
            uVar12 = *puVar4;
            uVar7 = puVar4[1];
            puVar1 = (uint *)FUN_0c689664(0x30);
            puVar1[2] = uVar14;
            puVar1[3] = uVar12;
            puVar1[4] = uVar7;
            puVar1[5] = uStack_ac;
            puVar1[6] = uStack_a8;
            puVar1[7] = uStack_a4;
            puVar1[8] = uStack_a0;
            puVar1[9] = uStack_9c;
            puVar1[10] = uStack_98;
            puVar1[0xb] = uStack_94;
            puVar1[1] = (uint)puVar27;
            uVar14 = puVar23[0x2b];
            *puVar1 = uVar14;
            *(uint **)(uVar14 + 4) = puVar1;
            puVar23[0x2b] = (uint)puVar1;
            puVar23[0x2d] = puVar23[0x2d] + 1;
            return;
          }
          puVar25 = (uint *)0x4;
LAB_0c7c66a4:
          puVar11 = (uint *)FUN_0c689664(puVar25);
          puVar22 = (uint *)((int)puVar11 + (int)puVar24);
          puVar4 = (uint *)((int)puVar11 + (int)puVar25);
          puStack_58 = puVar11;
          puVar23 = (uint *)FUN_0c689664(0x1000);
          if (puVar22 == puVar4) {
            if (puVar22 <= puStack_58) {
              puVar22 = (uint *)((int)puVar25 >> 1);
              puVar24 = (uint *)((int)puVar25 >> 2);
              if (0x3fffffff < puVar22) goto LAB_0c7c6b50;
              puVar27 = (uint *)FUN_0c689664((int)puVar24 * 8);
              FUN_0c688864(puStack_58,puVar25);
              puVar22 = (uint *)(((uint)puVar22 & 0xfffffffc) + (int)puVar27);
              puVar4 = puVar27 + (int)puVar24 * 2;
              puStack_58 = puVar27;
              goto LAB_0c7c66c4;
            }
            puVar22 = puVar22 + -((int)((int)puVar27 + 1U) >> 1);
LAB_0c7c66ca:
            puVar27 = puVar22 + 1;
            *puVar22 = (uint)puVar23;
          }
          else {
LAB_0c7c66c4:
            if (puVar22 != (uint *)0x0) goto LAB_0c7c66ca;
            puVar27 = (uint *)0x4;
          }
          puVar25 = (uint *)puVar1[2];
          puVar23 = puStack_58;
          uVar14 = param_1;
          puVar24 = puStack_58;
          if (puVar25 != (uint *)puVar1[1]) {
            do {
              uStack_5c = uVar14;
              puVar11 = puVar22;
              puVar24 = puVar23;
              if (puVar22 == puVar23) {
                if (puVar27 < puVar4) {
                  iVar3 = ((int)puVar4 - (int)puVar27 >> 2) + 1 >> 1;
                  puVar11 = puVar23 + iVar3;
                  if (puVar27 != puVar23) {
                    puVar11 = (uint *)func_0x0c4c7d80(puVar11,puVar23);
                  }
                  puVar27 = puVar27 + iVar3;
                }
                else {
                  iVar3 = (int)puVar4 - (int)puVar22 >> 2;
                  puVar11 = (uint *)(iVar3 * 2);
                  if (puVar11 == (uint *)0x0) {
                    uVar14 = 4;
                    puStack_58 = (uint *)0x4;
                  }
                  else {
                    puVar24 = (uint *)((int)puVar11 + 3);
                    if ((uint *)0x3fffffff < puVar11) goto LAB_0c7c6b50;
                    puStack_58 = (uint *)(iVar3 << 3);
                    uVar14 = (uint)puVar24 & 0xfffffffc;
                  }
                  puVar24 = (uint *)FUN_0c689664(puStack_58);
                  iVar3 = (int)puVar27 - (int)puVar22;
                  puVar11 = (uint *)(uVar14 + (int)puVar24);
                  puVar27 = (uint *)((int)puVar11 + iVar3);
                  if (puVar11 != puVar27) {
                    uVar14 = iVar3 - 4;
                    if ((uVar14 < 0x19) || (puVar11 == puVar22 + 1)) {
                      puVar8 = puVar22 + -1;
                      puVar16 = puVar11;
                      do {
                        puVar8 = puVar8 + 1;
                        puVar15 = puVar16 + 1;
                        *puVar16 = *puVar8;
                        puVar16 = puVar15;
                      } while (puVar27 != puVar15);
                    }
                    else {
                      uVar14 = (uVar14 >> 2) + 1;
                      puVar8 = puVar22;
                      puVar16 = puVar11;
                      do {
                        uVar7 = puVar8[1];
                        *puVar16 = *puVar8;
                        puVar16[1] = uVar7;
                        puVar16 = puVar16 + 2;
                        puVar8 = puVar8 + 2;
                      } while (puVar16 != puVar11 + (uVar14 & 0xfffffffe));
                      puStack_60 = puVar24;
                      if ((uVar14 & 1) != 0) {
                        puVar11[uVar14 & 0xfffffffe] = puVar22[uVar14 & 0xfffffffe];
                      }
                    }
                  }
                  if (puVar23 != (uint *)0x0) {
                    puStack_60 = puVar24;
                    FUN_0c688864(puVar23,(int)puVar4 - (int)puVar22);
                    puVar24 = puStack_60;
                  }
                  puVar4 = (uint *)((int)puStack_58 + (int)puVar24);
                }
              }
              puVar25 = puVar25 + -1;
              puVar22 = puVar11 + -1;
              *puVar22 = *puVar25;
              param_1 = uStack_5c;
              puVar23 = puVar24;
              uVar14 = uStack_5c;
            } while ((uint *)puVar1[1] != puVar25);
          }
          puStack_58 = puVar24;
          uVar14 = *puVar1;
          uVar7 = puVar1[3];
          puVar1[1] = (uint)puVar22;
          puVar1[2] = (uint)puVar27;
          *puVar1 = (uint)puStack_58;
          puVar1[3] = (uint)puVar4;
          if (uVar14 != 0) {
            FUN_0c688864(uVar14,uVar7 - uVar14);
            puVar22 = (uint *)puVar1[1];
            puVar27 = (uint *)puVar1[2];
          }
        }
      }
      else {
        puVar1[4] = uVar14 - 0x400;
        puVar16 = puVar22 + 1;
        puVar24 = (uint *)*puVar22;
        puVar1[1] = (uint)puVar16;
        if (puVar4 == puVar8) {
          puVar22 = (uint *)*puVar1;
          if (puVar16 <= puVar22) {
            iVar3 = (int)puVar4 - (int)puVar22 >> 2;
            puVar25 = (uint *)(iVar3 << 1);
            if (puVar25 == (uint *)0x0) {
              iVar3 = 4;
              uVar14 = 0;
            }
            else {
              puVar22 = puVar16;
              if ((uint *)0x3fffffff < puVar25) goto LAB_0c7c6b50;
              iVar3 = iVar3 << 3;
              uVar14 = (uint)puVar25 & 0xfffffffc;
            }
            uVar7 = FUN_0c689664(iVar3);
            puVar23 = (uint *)puVar1[1];
            puVar22 = (uint *)(uVar14 + uVar7);
            puVar4 = (uint *)((int)puVar22 + (int)(puVar1[2] - (int)puVar23));
            bVar33 = puVar22 != puVar4;
            puVar27 = (uint *)(puVar1[2] - (int)puVar23);
            if (bVar33) {
              puVar27 = puVar22;
            }
            while (bVar33) {
              if (puVar27 != (uint *)0x0) {
                *puVar27 = *puVar23;
              }
              puVar27 = puVar27 + 1;
              bVar33 = puVar27 != puVar4;
              puVar23 = puVar23 + 1;
            }
            uVar12 = *puVar1;
            uVar14 = puVar1[3];
            puVar1[1] = (uint)puVar22;
            puVar1[2] = (uint)puVar4;
            *puVar1 = uVar7;
            puVar1[3] = iVar3 + uVar7;
            if (uVar12 != 0) {
              FUN_0c688864(uVar12,uVar14 - uVar12);
              puVar4 = (uint *)puVar1[2];
            }
            goto LAB_0c7c65de;
          }
          iVar3 = ((int)puVar16 - (int)puVar22 >> 2) + 1 >> 1;
          iVar26 = (int)puVar4 - (int)puVar16;
          puVar23 = puVar16 + -iVar3;
          puVar4 = puVar23;
          if (iVar26 != 0) {
            puVar4 = (uint *)func_0x0c4c7d80(puVar23,puVar16,iVar26);
            puVar23 = (uint *)(puVar1[1] + iVar3 * -4);
          }
          puVar4 = (uint *)((int)puVar4 + iVar26);
          puVar1[1] = (uint)puVar23;
          puVar1[2] = (uint)puVar4;
LAB_0c7c65e0:
          *puVar4 = (uint)puVar24;
          puVar4 = (uint *)puVar1[2];
        }
        else {
LAB_0c7c65de:
          if (puVar4 != (uint *)0x0) goto LAB_0c7c65e0;
        }
        puVar27 = puVar4 + 1;
        puVar22 = (uint *)puVar1[1];
        puVar1[2] = (uint)puVar27;
      }
      puVar11 = (uint *)puVar1[5];
      if (puVar22 == puVar27) goto LAB_0c7c6592;
      uVar7 = puVar1[4] + (int)puVar11;
    }
    if (puVar22[uVar7 >> 10] + (uVar7 & 0x3ff) * 4 != 0) {
      *(int *)(puVar22[uVar7 >> 10] + (uVar7 & 0x3ff) * 4) = iStack_54;
      puVar11 = (uint *)puVar1[5];
    }
  }
LAB_0c7c6592:
  puVar1[5] = (int)puVar11 + 1;
  puVar1[0x2f] = puVar1[0x2f] + 1;
LAB_0c7c64aa:
  uStack_44 = in_stack_00000000;
  uStack_50 = param_1;
  FUN_0c1315c8(&uStack_40,0);
  uStack_30 = *in_stack_00000004;
  puVar23 = (uint *)FUN_0c689664(0x30);
  puVar23[2] = uStack_50;
  puVar23[3] = uStack_4c;
  puVar23[4] = uStack_48;
  puVar23[5] = uStack_44;
  puVar23[6] = uStack_40;
  puVar23[7] = uStack_3c;
  puVar23[8] = uStack_38;
  puVar23[9] = uStack_34;
  puVar23[10] = uStack_30;
  puVar23[0xb] = uStack_2c;
  puVar23[1] = (uint)(puVar1 + 0x28);
  uVar14 = puVar1[0x28];
  *puVar23 = uVar14;
  *(uint **)(uVar14 + 4) = puVar23;
  puVar1[0x28] = (uint)puVar23;
  puVar1[0x2a] = puVar1[0x2a] + 1;
  return;
}


