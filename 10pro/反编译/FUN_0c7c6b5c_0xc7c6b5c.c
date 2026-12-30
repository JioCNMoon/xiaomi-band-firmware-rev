// FUN_0c7c6b5c @ 0xc7c6b5c  (thumb)

void FUN_0c7c6b5c(uint param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 extraout_r1;
  undefined4 *puVar10;
  uint *puVar11;
  int *piVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined4 uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  uint uVar23;
  bool bVar24;
  uint *in_stack_00000000;
  undefined4 *puStack_60;
  undefined1 auStack_50 [12];
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  func_0x0c4c8980(auStack_50,0,0x28);
  charger_chg_proc(param_1);
  puVar1 = (uint *)charger_abnormal_publish();
  uVar2 = enable_charger(param_1);
  iVar3 = get_supply_voltage(param_1,*in_stack_00000000);
  if ((iVar3 == 0) &&
     (iVar3 = FUN_0c7a20a0(param_1,in_stack_00000000[1],0x2cc922a4,200), iVar3 == 0)) {
    FUN_0c7c5b70(3,0x2cc8d594,0x2cc922b8,0xdc);
  }
  puVar4 = puVar1 + 0x2b;
  for (puVar11 = (uint *)puVar1[0x2c]; puVar11 != puVar4; puVar11 = (uint *)puVar11[1]) {
    if (param_1 == puVar11[2]) {
      if (puVar4 != puVar11) {
        charger_chg_proc_algostop(param_1,puVar11[3]);
        charger_chg_proc_algostop(param_1,puVar11[4]);
        puVar11[3] = *in_stack_00000000;
        puVar11[4] = in_stack_00000000[1];
        return;
      }
      break;
    }
  }
  if ((puVar1[0x2a] != 0) || (puVar1[0x2d] != 0)) goto LAB_0c7c6bf2;
  iVar3 = FUN_0c689664(0xa8);
  if (iVar3 == 0) {
    FUN_0c7c5b70(3,0x2cc922dc,0x2cc922b8,0xe9,0x2cc92088,0x2cc922b8);
    uVar2 = get_adapter_type_by_charger(uVar2);
    iVar5 = FUN_0c2265f8(uVar2,0,0x2ccf2eec,&UNK_0c885b95);
    if (iVar5 < 0) {
      uVar16 = 0x2cc922b8;
      uVar2 = 0x2cc92088;
      FUN_0c7c5b70(3,0x2cc91684,0x2cc922b8,0xee,0x2cc92088,0x2cc922b8,iVar5);
      goto LAB_0c7c6d9e;
    }
  }
  else {
    func_0x0c4c8980(iVar3,0,0xa8);
    FUN_0c7c5b70(3,0x2cc922dc,0x2cc922b8,0xe9,0x2cc92088,0x2cc922b8);
    uVar2 = get_adapter_type_by_charger(uVar2);
    iVar5 = FUN_0c2265f8(uVar2,iVar3,0x2ccf2eec,&UNK_0c885b95);
    if (iVar5 < 0) {
      uVar16 = 0x2cc922b8;
      uVar2 = 0x2cc92088;
      FUN_0c7c5b70(3,0x2cc91684,0x2cc922b8,0xee,0x2cc92088,0x2cc922b8,iVar5);
      FUN_0c688864(iVar3,0xa8);
LAB_0c7c6d9e:
      if ((in_stack_00000000[1] != 0) &&
         (iVar3 = FUN_0c7a20a0(param_1,in_stack_00000000[1],0x2cc92304,200), iVar3 == 0)) {
        FUN_0c7c5b70(3,0x2cc8d594,0x2cc922b8,0xfe,uVar2,uVar16,iVar5);
      }
      charger_chg_proc_algostop(param_1,*in_stack_00000000);
      charger_chg_proc_algostop(param_1,in_stack_00000000[1]);
      return;
    }
  }
  *(uint **)(iVar3 + 0xa4) = puVar1;
  puVar22 = (undefined4 *)puVar1[1];
  puVar6 = (undefined4 *)puVar1[2];
  uVar18 = (int)puVar6 - (int)puVar22;
  uVar23 = puVar1[4];
  uVar17 = puVar1[5];
  if (puVar6 == puVar22) {
    if (uVar23 + uVar17 == 0) goto LAB_0c7c6d12;
  }
  else {
    uVar8 = uVar23 + uVar17;
    if (((int)uVar18 >> 2) * 0x400 - 1U == uVar8) {
LAB_0c7c6d12:
      puVar10 = (undefined4 *)puVar1[3];
      if (uVar23 < 0x400) {
        if (uVar18 < (int)puVar10 - *puVar1) {
          if (puVar6 == puVar10) {
            uVar2 = FUN_0c689664(0x1000);
            puVar6 = (undefined4 *)puVar1[1];
            if (puVar6 == (undefined4 *)*puVar1) {
              puVar22 = (undefined4 *)puVar1[2];
              puVar10 = (undefined4 *)puVar1[3];
              if (puVar22 < puVar10) {
                iVar5 = ((int)puVar10 - (int)puVar22 >> 2) + 1 >> 1;
                bVar24 = puVar22 != puVar6;
                puVar6 = puVar6 + iVar5;
                if (bVar24) {
                  puVar6 = (undefined4 *)func_0x0c4c7d80(puVar6);
                  puVar22 = (undefined4 *)puVar1[2];
                }
                puVar1[1] = (uint)puVar6;
                puVar1[2] = (uint)(puVar22 + iVar5);
              }
              else {
                uVar18 = ((int)puVar10 - (int)puVar6 >> 2) << 1;
                uVar17 = uVar18;
                if (uVar18 == 0) {
                  uVar17 = 1;
                }
                if (0x3fffffff < uVar18) goto LAB_0c7c7352;
                uVar18 = FUN_0c689664(uVar17 * 4);
                puVar22 = (undefined4 *)puVar1[1];
                puVar6 = (undefined4 *)((uVar17 + 3 & 0xfffffffc) + uVar18);
                puVar10 = (undefined4 *)((int)puVar6 + (puVar1[2] - (int)puVar22));
                if (puVar6 != puVar10) {
                  uVar23 = (puVar1[2] - (int)puVar22) - 4;
                  if ((uVar23 < 0x19) || (puVar6 == puVar22 + 1)) {
                    puVar22 = puVar22 + -1;
                    puVar21 = puVar6;
                    do {
                      puVar22 = puVar22 + 1;
                      puVar7 = puVar21 + 1;
                      *puVar21 = *puVar22;
                      puVar21 = puVar7;
                    } while (puVar10 != puVar7);
                  }
                  else {
                    uVar23 = (uVar23 >> 2) + 1;
                    puVar21 = puVar6;
                    puVar7 = puVar22;
                    do {
                      uVar16 = puVar7[1];
                      *puVar21 = *puVar7;
                      puVar21[1] = uVar16;
                      puVar21 = puVar21 + 2;
                      puVar7 = puVar7 + 2;
                    } while (puVar6 + (uVar23 & 0xfffffffe) != puVar21);
                    if ((int)(uVar23 * -0x80000000) < 0) {
                      puVar6[uVar23 & 0xfffffffe] = puVar22[uVar23 & 0xfffffffe];
                    }
                  }
                }
                uVar23 = *puVar1;
                uVar8 = puVar1[3];
                puVar1[1] = (uint)puVar6;
                puVar1[2] = (uint)puVar10;
                *puVar1 = uVar18;
                puVar1[3] = uVar18 + uVar17 * 4;
                if (uVar23 != 0) {
                  FUN_0c688864(uVar23,uVar8 - uVar23);
                  puVar6 = (undefined4 *)puVar1[1];
                }
              }
            }
            puVar6[-1] = uVar2;
            uVar17 = puVar1[1];
            puVar6 = (undefined4 *)puVar1[2];
            puVar1[1] = uVar17 - 4;
            uVar2 = *(undefined4 *)(uVar17 - 4);
            puVar1[1] = uVar17;
            if (puVar6 == (undefined4 *)puVar1[3]) {
              uVar18 = *puVar1;
              if (uVar17 <= uVar18) {
                uVar17 = ((int)((int)puVar6 - uVar18) >> 2) << 1;
                if (uVar17 == 0) {
                  uVar17 = 1;
                }
                else if (0x3fffffff < uVar17) goto LAB_0c7c7352;
                uVar18 = FUN_0c689664(uVar17 * 4);
                puVar22 = (undefined4 *)puVar1[1];
                puVar21 = (undefined4 *)((uVar17 & 0xfffffffc) + uVar18);
                puVar6 = (undefined4 *)((puVar1[2] - (int)puVar22) + (int)puVar21);
                for (puVar10 = puVar21; puVar10 != puVar6; puVar10 = puVar10 + 1) {
                  if (puVar10 != (undefined4 *)0x0) {
                    *puVar10 = *puVar22;
                  }
                  puVar22 = puVar22 + 1;
                }
                uVar23 = *puVar1;
                uVar8 = puVar1[3];
                puVar1[1] = (uint)puVar21;
                puVar1[2] = (uint)puVar6;
                *puVar1 = uVar18;
                puVar1[3] = uVar17 * 4 + uVar18;
                if (uVar23 != 0) {
                  FUN_0c688864(uVar23,uVar8 - uVar23);
                  puVar6 = (undefined4 *)puVar1[2];
                }
                goto LAB_0c7c701e;
              }
              iVar19 = ((int)(uVar17 - uVar18) >> 2) + 1 >> 1;
              iVar20 = (int)puVar6 - uVar17;
              iVar5 = uVar17 + iVar19 * -4;
              if (iVar20 != 0) {
                iVar5 = func_0x0c4c7d80(iVar5,uVar17,iVar20);
                uVar17 = puVar1[1];
              }
              puVar6 = (undefined4 *)(iVar5 + iVar20);
              puVar1[1] = uVar17 + iVar19 * -4;
              puVar1[2] = (uint)puVar6;
LAB_0c7c7024:
              *puVar6 = uVar2;
              puVar6 = (undefined4 *)puVar1[2];
            }
            else {
LAB_0c7c701e:
              if (puVar6 != (undefined4 *)0x0) goto LAB_0c7c7024;
            }
          }
          else {
            uVar2 = FUN_0c689664(0x1000);
            puVar6 = (undefined4 *)puVar1[2];
            if (puVar6 == (undefined4 *)puVar1[3]) {
              uVar18 = *puVar1;
              uVar17 = puVar1[1];
              if (uVar17 <= uVar18) {
                uVar17 = ((int)((int)puVar6 - uVar18) >> 2) << 1;
                if (uVar17 == 0) {
                  uVar17 = 1;
                }
                else if (0x3fffffff < uVar17) goto LAB_0c7c7352;
                uVar18 = FUN_0c689664(uVar17 * 4);
                puVar22 = (undefined4 *)puVar1[1];
                puVar21 = (undefined4 *)((uVar17 & 0xfffffffc) + uVar18);
                puVar6 = (undefined4 *)((puVar1[2] - (int)puVar22) + (int)puVar21);
                for (puVar10 = puVar21; puVar10 != puVar6; puVar10 = puVar10 + 1) {
                  if (puVar10 != (undefined4 *)0x0) {
                    *puVar10 = *puVar22;
                  }
                  puVar22 = puVar22 + 1;
                }
                uVar23 = *puVar1;
                uVar8 = puVar1[3];
                puVar1[1] = (uint)puVar21;
                puVar1[2] = (uint)puVar6;
                *puVar1 = uVar18;
                puVar1[3] = uVar17 * 4 + uVar18;
                if (uVar23 != 0) {
                  FUN_0c688864(uVar23,uVar8 - uVar23);
                  puVar6 = (undefined4 *)puVar1[2];
                }
                goto LAB_0c7c6de0;
              }
              iVar19 = ((int)(uVar17 - uVar18) >> 2) + 1 >> 1;
              iVar20 = (int)puVar6 - uVar17;
              iVar5 = uVar17 + iVar19 * -4;
              if (iVar20 != 0) {
                iVar5 = func_0x0c4c7d80(iVar5,uVar17,iVar20);
                uVar17 = puVar1[1];
              }
              puVar6 = (undefined4 *)(iVar5 + iVar20);
              puVar1[1] = uVar17 + iVar19 * -4;
              puVar1[2] = (uint)puVar6;
            }
            else {
LAB_0c7c6de0:
              if (puVar6 == (undefined4 *)0x0) goto LAB_0c7c6de8;
            }
            *puVar6 = uVar2;
            puVar6 = (undefined4 *)puVar1[2];
          }
LAB_0c7c6de8:
          puVar6 = puVar6 + 1;
          puVar22 = (undefined4 *)puVar1[1];
          puVar1[2] = (uint)puVar6;
        }
        else {
          iVar5 = (int)((int)puVar10 - *puVar1) >> 2;
          uVar17 = iVar5 << 1;
          if (uVar17 == 0) {
            iVar5 = 4;
          }
          else {
            if (0x3fffffff < uVar17) goto LAB_0c7c7352;
            iVar5 = iVar5 << 3;
          }
          puVar6 = (undefined4 *)FUN_0c689664(iVar5);
          puVar10 = (undefined4 *)((int)puVar6 + iVar5);
          puVar22 = (undefined4 *)((int)puVar6 + uVar18);
          uVar2 = FUN_0c689664(0x1000);
          puStack_60 = puVar6;
          if (puVar22 == puVar10) {
            if (puVar22 <= puVar6) {
              if (0x3fffffff < (uint)(iVar5 >> 1)) {
LAB_0c7c7352:
                heapcheck();
                FUN_0c7c6094(0x88,extraout_r1,0xb8);
                return;
              }
              puStack_60 = (undefined4 *)FUN_0c689664((iVar5 >> 2) * 8);
              puVar22 = (undefined4 *)((int)puStack_60 + (iVar5 >> 1 & 0xfffffffcU));
              puVar10 = puStack_60 + (iVar5 >> 2) * 2;
              FUN_0c688864(puVar6,iVar5);
              goto LAB_0c7c6e5e;
            }
            puVar22 = puVar22 + -(((int)uVar18 >> 2) + 1 >> 1);
LAB_0c7c6e66:
            puVar6 = puVar22 + 1;
            *puVar22 = uVar2;
          }
          else {
LAB_0c7c6e5e:
            if (puVar22 != (undefined4 *)0x0) goto LAB_0c7c6e66;
            puVar6 = (undefined4 *)0x4;
          }
          puVar21 = (undefined4 *)puVar1[2];
          if ((undefined4 *)puVar1[1] != puVar21) {
            do {
              puVar7 = puStack_60;
              puVar15 = puVar22;
              if (puVar22 == puStack_60) {
                if (puVar6 < puVar10) {
                  iVar5 = ((int)puVar10 - (int)puVar6 >> 2) + 1 >> 1;
                  puVar15 = puStack_60 + iVar5;
                  if (puVar6 == puStack_60) {
                    puVar6 = puVar6 + iVar5;
                  }
                  else {
                    func_0x0c4c7d80(puVar15,puStack_60);
                    puVar6 = puVar6 + iVar5;
                  }
                }
                else {
                  iVar5 = (int)puVar10 - (int)puVar22 >> 2;
                  uVar17 = iVar5 * 2;
                  if (uVar17 == 0) {
                    uVar18 = 4;
                    uVar17 = uVar18;
                  }
                  else {
                    if (0x3fffffff < uVar17) goto LAB_0c7c7352;
                    uVar18 = uVar17 + 3 & 0xfffffffc;
                    uVar17 = iVar5 << 3;
                  }
                  puVar7 = (undefined4 *)FUN_0c689664(uVar17);
                  iVar5 = (int)puVar6 - (int)puVar22;
                  puVar15 = (undefined4 *)(uVar18 + (int)puVar7);
                  puVar6 = (undefined4 *)((int)puVar15 + iVar5);
                  if (puVar15 != puVar6) {
                    uVar18 = iVar5 - 4;
                    if ((uVar18 < 0x19) || (puVar15 == puVar22 + 1)) {
                      puVar9 = puVar22 + -1;
                      puVar14 = puVar15;
                      do {
                        puVar9 = puVar9 + 1;
                        puVar13 = puVar14 + 1;
                        *puVar14 = *puVar9;
                        puVar14 = puVar13;
                      } while (puVar6 != puVar13);
                    }
                    else {
                      uVar18 = (uVar18 >> 2) + 1;
                      puVar9 = puVar22;
                      puVar14 = puVar15;
                      do {
                        uVar2 = puVar9[1];
                        *puVar14 = *puVar9;
                        puVar14[1] = uVar2;
                        puVar14 = puVar14 + 2;
                        puVar9 = puVar9 + 2;
                      } while (puVar15 + (uVar18 & 0xfffffffe) != puVar14);
                      if ((int)(uVar18 * -0x80000000) < 0) {
                        puVar15[uVar18 & 0xfffffffe] = puVar22[uVar18 & 0xfffffffe];
                      }
                    }
                  }
                  if (puStack_60 != (undefined4 *)0x0) {
                    FUN_0c688864(puStack_60,(int)puVar10 - (int)puVar22);
                  }
                  puVar10 = (undefined4 *)((int)puVar7 + uVar17);
                }
              }
              puVar21 = puVar21 + -1;
              puVar22 = puVar15 + -1;
              *puVar22 = *puVar21;
              puStack_60 = puVar7;
            } while (puVar21 != (undefined4 *)puVar1[1]);
          }
          uVar17 = *puVar1;
          uVar18 = puVar1[3];
          puVar1[1] = (uint)puVar22;
          puVar1[2] = (uint)puVar6;
          *puVar1 = (uint)puStack_60;
          puVar1[3] = (uint)puVar10;
          if (uVar17 != 0) {
            FUN_0c688864(uVar17,uVar18 - uVar17);
            puVar22 = (undefined4 *)puVar1[1];
            puVar6 = (undefined4 *)puVar1[2];
          }
        }
      }
      else {
        puVar1[4] = uVar23 - 0x400;
        puVar21 = puVar22 + 1;
        uVar2 = *puVar22;
        puVar1[1] = (uint)puVar21;
        if (puVar6 == puVar10) {
          puVar22 = (undefined4 *)*puVar1;
          if (puVar21 <= puVar22) {
            iVar5 = (int)puVar6 - (int)puVar22 >> 2;
            uVar17 = iVar5 << 1;
            if (uVar17 == 0) {
              iVar5 = 4;
              uVar17 = 0;
            }
            else {
              if (0x3fffffff < uVar17) goto LAB_0c7c7352;
              iVar5 = iVar5 << 3;
              uVar17 = uVar17 & 0xfffffffc;
            }
            uVar18 = FUN_0c689664(iVar5);
            puVar22 = (undefined4 *)puVar1[1];
            puVar21 = (undefined4 *)(uVar17 + uVar18);
            puVar6 = (undefined4 *)((int)puVar21 + (puVar1[2] - (int)puVar22));
            for (puVar10 = puVar21; puVar10 != puVar6; puVar10 = puVar10 + 1) {
              if (puVar10 != (undefined4 *)0x0) {
                *puVar10 = *puVar22;
              }
              puVar22 = puVar22 + 1;
            }
            uVar23 = *puVar1;
            puVar1[1] = (uint)puVar21;
            puVar1[2] = (uint)puVar6;
            *puVar1 = uVar18;
            uVar17 = puVar1[3];
            puVar1[3] = iVar5 + uVar18;
            if (uVar23 != 0) {
              FUN_0c688864(uVar23,uVar17 - uVar23);
              puVar6 = (undefined4 *)puVar1[2];
            }
            goto LAB_0c7c6d2c;
          }
          iVar5 = ((int)puVar21 - (int)puVar22 >> 2) + 1 >> 1;
          iVar19 = (int)puVar6 - (int)puVar21;
          puVar22 = puVar21 + -iVar5;
          puVar6 = puVar22;
          if (iVar19 != 0) {
            puVar6 = (undefined4 *)func_0x0c4c7d80(puVar22,puVar21,iVar19);
            puVar22 = (undefined4 *)(puVar1[1] + iVar5 * -4);
          }
          puVar6 = (undefined4 *)((int)puVar6 + iVar19);
          puVar1[1] = (uint)puVar22;
          puVar1[2] = (uint)puVar6;
LAB_0c7c6d2e:
          *puVar6 = uVar2;
          puVar6 = (undefined4 *)puVar1[2];
        }
        else {
LAB_0c7c6d2c:
          if (puVar6 != (undefined4 *)0x0) goto LAB_0c7c6d2e;
        }
        puVar6 = puVar6 + 1;
        puVar22 = (undefined4 *)puVar1[1];
        puVar1[2] = (uint)puVar6;
      }
      uVar17 = puVar1[5];
      if (puVar22 == puVar6) goto LAB_0c7c6cda;
      uVar8 = puVar1[4] + uVar17;
      piVar12 = puVar22 + (uVar8 >> 10);
    }
    else {
      piVar12 = puVar22 + (uVar8 >> 10);
    }
    if (*piVar12 + (uVar8 & 0x3ff) * 4 != 0) {
      *(int *)(*piVar12 + (uVar8 & 0x3ff) * 4) = iVar3;
      uVar17 = puVar1[5];
    }
  }
LAB_0c7c6cda:
  puVar1[5] = uVar17 + 1;
  puVar1[0x2f] = puVar1[0x2f] + 1;
LAB_0c7c6bf2:
  uVar18 = *in_stack_00000000;
  uVar17 = in_stack_00000000[1];
  puVar11 = (uint *)FUN_0c689664(0x30);
  puVar11[2] = param_1;
  puVar11[3] = uVar18;
  puVar11[4] = uVar17;
  puVar11[5] = uStack_44;
  puVar11[6] = uStack_40;
  puVar11[7] = uStack_3c;
  puVar11[8] = uStack_38;
  puVar11[9] = uStack_34;
  puVar11[10] = uStack_30;
  puVar11[0xb] = uStack_2c;
  puVar11[1] = (uint)puVar4;
  uVar17 = puVar1[0x2b];
  *puVar11 = uVar17;
  *(uint **)(uVar17 + 4) = puVar11;
  puVar1[0x2b] = (uint)puVar11;
  puVar1[0x2d] = puVar1[0x2d] + 1;
  return;
}


