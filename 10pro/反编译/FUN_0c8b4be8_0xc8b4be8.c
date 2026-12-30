// FUN_0c8b4be8 @ 0xc8b4be8  (thumb)

void FUN_0c8b4be8(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  undefined1 *puVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  float fVar22;
  undefined8 uVar23;
  undefined1 auStack_15c [48];
  undefined1 auStack_12c [48];
  undefined1 auStack_fc [48];
  uint uStack_cc;
  uint uStack_c8;
  int iStack_c4;
  undefined1 *puStack_c0;
  int iStack_bc;
  int iStack_b8;
  undefined4 uStack_ac;
  uint uStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  uint uStack_9c;
  int iStack_98;
  int iStack_94;
  uint uStack_90;
  uint uStack_8c;
  undefined1 *puStack_88;
  int iStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  uint uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  uint uStack_6c;
  int iStack_68;
  int iStack_64;
  uint uStack_60;
  uint uStack_5c;
  undefined1 *puStack_58;
  int iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  uint uStack_2c;
  undefined1 *puStack_28;
  uint uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  uint uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  uint uStack_c;
  int iStack_8;
  
  iVar16 = *(int *)(*(int *)(param_1 + 0x2a4) + 0x20);
  if (iVar16 == 0) {
    return;
  }
  if (param_2 == 0) {
    puVar14 = (undefined1 *)((int)&uStack_1c + 1);
    uStack_1c = 0;
  }
  else {
    uVar2 = func_0x0c4c85b0(param_2);
    if (uVar2 < 0xb) {
      puVar14 = (undefined1 *)((int)&uStack_1c + uVar2 + 1);
      uStack_1c = CONCAT31(uStack_1c._1_3_,(char)(uVar2 << 1));
      if (uVar2 == 0) goto LAB_0c8b4c46;
      iVar13 = (int)&uStack_1c + 1;
    }
    else {
      uVar6 = uVar2 + 0x10 & 0xfffffff0;
      iVar13 = FUN_0c689664(uVar6);
      uStack_1c = uVar6 | 1;
      puVar14 = (undefined1 *)(iVar13 + uVar2);
      uStack_18 = uVar2;
      iStack_14 = iVar13;
    }
    func_0x0c4c8db0(iVar13,param_2);
  }
LAB_0c8b4c46:
  *puVar14 = 0;
  iVar13 = iStack_14;
  uVar6 = uStack_18;
  uVar2 = uStack_1c & 1;
  uStack_24 = uStack_1c & 1;
  if ((uStack_1c & 1) == 0) {
    uStack_10 = uStack_1c;
    uStack_c = uStack_18;
    iStack_8 = iStack_14;
    goto LAB_0c8b4c64;
  }
  if (uStack_18 < 0xb) {
    uStack_10 = CONCAT31(uStack_10._1_3_,(char)(uStack_18 << 1));
    iVar5 = (int)&uStack_10 + 1;
  }
  else {
    if (0xffffffef < uStack_18) {
      uVar3 = 0xc8b4dad;
      uVar23 = heapcheck();
      iVar5 = (int)((ulonglong)uVar23 >> 0x20);
      iVar13 = (int)uVar23;
      puStack_28 = auStack_fc;
      uStack_2c = uVar6;
      iStack_34 = param_1;
      iStack_30 = param_2;
      uStack_20 = uVar3;
      if (iVar5 == 0) {
        puVar14 = (undefined1 *)((int)&uStack_4c + 1);
        uStack_4c = 0;
      }
      else {
        uVar6 = func_0x0c4c85b0(iVar5);
        if (uVar6 < 0xb) {
          puVar14 = (undefined1 *)((int)&uStack_4c + uVar6 + 1);
          uStack_4c = CONCAT31(uStack_4c._1_3_,(char)(uVar6 << 1));
          if (uVar6 == 0) goto LAB_0c8b4de4;
          iVar7 = (int)&uStack_4c + 1;
        }
        else {
          uVar2 = uVar6 + 0x10 & 0xfffffff0;
          iVar7 = FUN_0c689664(uVar2);
          uStack_4c = uVar2 | 1;
          puVar14 = (undefined1 *)(iVar7 + uVar6);
          uStack_48 = uVar6;
          iStack_44 = iVar7;
        }
        func_0x0c4c8db0(iVar7,iVar5);
      }
LAB_0c8b4de4:
      *puVar14 = 0;
      iVar5 = iStack_44;
      uVar2 = uStack_48;
      if (-1 < (int)(uStack_4c << 0x1f)) {
        uStack_40 = uStack_4c;
        uStack_3c = uStack_48;
        iStack_38 = iStack_44;
        goto LAB_0c8b4dfc;
      }
      if (uStack_48 < 0xb) {
        uStack_40 = CONCAT31(uStack_40._1_3_,(char)(uStack_48 << 1));
        iVar16 = (int)&uStack_40 + 1;
      }
      else {
        if (0xffffffef < uStack_48) {
          uVar3 = 0xc8b4f09;
          uVar23 = heapcheck();
          iVar19 = (int)((ulonglong)uVar23 >> 0x20);
          iVar7 = (int)uVar23;
          puStack_58 = auStack_12c;
          iStack_54 = iVar5;
          uStack_60 = uVar2;
          iStack_64 = iVar13;
          uStack_5c = uVar6;
          uStack_50 = uVar3;
          if (iVar19 == 0) {
            puVar14 = (undefined1 *)((int)&uStack_7c + 1);
            uStack_7c = 0;
          }
          else {
            uVar6 = func_0x0c4c85b0(iVar19);
            if (uVar6 < 0xb) {
              puVar14 = (undefined1 *)((int)&uStack_7c + uVar6 + 1);
              uStack_7c = CONCAT31(uStack_7c._1_3_,(char)(uVar6 << 1));
              if (uVar6 == 0) goto LAB_0c8b4f40;
              iVar13 = (int)&uStack_7c + 1;
            }
            else {
              uVar2 = uVar6 + 0x10 & 0xfffffff0;
              iVar13 = FUN_0c689664(uVar2);
              uStack_7c = uVar2 | 1;
              puVar14 = (undefined1 *)(iVar13 + uVar6);
              uStack_78 = uVar6;
              iStack_74 = iVar13;
            }
            func_0x0c4c8db0(iVar13,iVar19);
          }
LAB_0c8b4f40:
          *puVar14 = 0;
          iVar13 = iStack_74;
          uVar2 = uStack_78;
          if ((int)(uStack_7c << 0x1f) < 0) {
            if (uStack_78 < 0xb) {
              uStack_70 = CONCAT31(uStack_70._1_3_,(char)(uStack_78 << 1));
              iVar16 = (int)&uStack_70 + 1;
            }
            else {
              if (0xffffffef < uStack_78) {
                uVar3 = 0xc8b5065;
                uVar23 = heapcheck();
                iVar19 = (int)((ulonglong)uVar23 >> 0x20);
                iVar5 = (int)uVar23;
                puStack_88 = auStack_15c;
                iStack_84 = iVar13;
                uStack_90 = uVar2;
                iStack_94 = iVar7;
                uStack_8c = uVar6;
                uStack_80 = uVar3;
                if (iVar19 == 0) {
                  puVar14 = (undefined1 *)((int)&uStack_ac + 1);
                  uStack_ac = 0;
                }
                else {
                  uVar2 = func_0x0c4c85b0(iVar19);
                  if (uVar2 < 0xb) {
                    puVar14 = (undefined1 *)((int)&uStack_ac + uVar2 + 1);
                    uStack_ac = CONCAT31(uStack_ac._1_3_,(char)(uVar2 << 1));
                    if (uVar2 == 0) goto LAB_0c8b509a;
                    iVar13 = (int)&uStack_ac + 1;
                  }
                  else {
                    uVar6 = uVar2 + 0x10 & 0xfffffff0;
                    iVar13 = FUN_0c689664(uVar6);
                    uStack_ac = uVar6 | 1;
                    puVar14 = (undefined1 *)(iVar13 + uVar2);
                    uStack_a8 = uVar2;
                    iStack_a4 = iVar13;
                  }
                  func_0x0c4c8db0(iVar13,iVar19);
                }
LAB_0c8b509a:
                *puVar14 = 0;
                iVar13 = iStack_a4;
                uVar6 = uStack_a8;
                if ((int)(uStack_ac << 0x1f) < 0) {
                  if (uStack_a8 < 0xb) {
                    uStack_a0 = CONCAT31(uStack_a0._1_3_,(char)(uStack_a8 << 1));
                    iVar16 = (int)&uStack_a0 + 1;
                  }
                  else {
                    if (0xffffffef < uStack_a8) {
                      uVar23 = heapcheck();
                      uVar18 = (uint)((ulonglong)uVar23 >> 0x20);
                      iVar7 = (int)uVar23;
                      iStack_bc = iVar13;
                      uStack_cc = uVar6;
                      uVar6 = *(uint *)(iVar7 + 0x2ac);
                      if (uVar6 != 0) {
                        uVar20 = uVar6 - 1;
                        uVar21 = uVar6 & uVar20;
                        if (uVar21 == 0) {
                          uVar11 = uVar18 & uVar20;
                        }
                        else {
                          uVar11 = uVar18;
                          if (uVar6 <= uVar18) {
                            uVar11 = uVar18 - uVar6 * (uVar18 / uVar6);
                          }
                        }
                        iVar13 = *(int *)(iVar7 + 0x2a8);
                        puVar8 = *(undefined4 **)(iVar13 + uVar11 * 4);
                        if ((puVar8 != (undefined4 *)0x0) &&
                           (piVar12 = (int *)*puVar8, piVar12 != (int *)0x0)) {
                          if (uVar21 == 0) {
                            do {
                              if (uVar18 == piVar12[1]) {
                                piVar15 = piVar12 + 2;
                                if (piVar12[2] == uVar18) {
                                  iVar19 = *piVar12;
                                  uVar18 = uVar20 & uVar18;
LAB_0c8b51f2:
                                  iVar17 = uVar18 * 4;
                                  piVar1 = *(int **)(iVar13 + uVar18 * 4);
                                  do {
                                    piVar10 = piVar1;
                                    piVar1 = (int *)*piVar10;
                                  } while ((int *)*piVar10 != piVar12);
                                  if (piVar10 != (int *)(iVar7 + 0x2b0)) {
                                    uVar11 = piVar10[1];
                                    if (uVar21 == 0) {
                                      if (uVar18 == (uVar20 & uVar11)) {
                                        if (iVar19 != 0) {
                                          uVar11 = *(uint *)(iVar19 + 4);
                                          goto LAB_0c8b523e;
                                        }
                                      }
                                      else {
                                        if (iVar19 != 0) {
                                          uVar11 = *(uint *)(iVar19 + 4);
                                          goto LAB_0c8b5226;
                                        }
LAB_0c8b522e:
                                        *(undefined4 *)(iVar13 + iVar17) = 0;
                                        if (*piVar12 != 0) {
                                          uVar11 = *(uint *)(*piVar12 + 4);
                                          goto LAB_0c8b523e;
                                        }
                                      }
                                    }
                                    else {
                                      if (uVar11 < uVar6) {
                                        if (uVar18 == uVar11) goto LAB_0c8b5360;
                                        if (iVar19 != 0) {
                                          uVar11 = *(uint *)(iVar19 + 4);
                                          uVar20 = uVar11;
                                          if (uVar6 <= uVar11) goto FUN_0c8b52e8;
                                          goto joined_r0x0c8b532c;
                                        }
                                      }
                                      else {
                                        if (uVar18 == uVar11 - uVar6 * (uVar11 / uVar6)) {
LAB_0c8b5360:
                                          if (iVar19 != 0) {
                                            uVar11 = *(uint *)(iVar19 + 4);
                                            goto LAB_0c8b5300;
                                          }
                                          goto LAB_0c8b536c;
                                        }
                                        if (iVar19 != 0) {
                                          uVar11 = *(uint *)(iVar19 + 4);
                                          uVar20 = uVar11;
                                          if (uVar6 <= uVar11) {
                                            uVar20 = uVar11 - uVar6 * (uVar11 / uVar6);
                                          }
joined_r0x0c8b532c:
                                          if (uVar18 == uVar20) goto LAB_0c8b5300;
                                        }
                                      }
LAB_0c8b52f4:
                                      *(undefined4 *)(iVar13 + iVar17) = 0;
                                      if (*piVar12 != 0) {
                                        uVar11 = *(uint *)(*piVar12 + 4);
                                        goto LAB_0c8b5300;
                                      }
                                    }
LAB_0c8b536c:
                                    iVar13 = 0;
                                    goto LAB_0c8b5250;
                                  }
                                  if (iVar19 == 0) {
                                    *(undefined4 *)(iVar13 + iVar17) = 0;
                                    if (*piVar12 == 0) goto LAB_0c8b536c;
                                    uVar11 = *(uint *)(*piVar12 + 4);
                                    if (uVar21 == 0) goto LAB_0c8b523e;
LAB_0c8b5300:
                                    if (uVar6 <= uVar11) {
                                      uVar11 = uVar11 - uVar6 * (uVar11 / uVar6);
                                    }
                                  }
                                  else {
                                    uVar11 = *(uint *)(iVar19 + 4);
                                    if (uVar21 != 0) {
                                      uVar20 = uVar11;
                                      if (uVar11 < uVar6) goto joined_r0x0c8b532c;
FUN_0c8b52e8:
                                      if (uVar11 - uVar6 * (uVar11 / uVar6) != uVar18)
                                      goto LAB_0c8b52f4;
                                      goto LAB_0c8b5300;
                                    }
LAB_0c8b5226:
                                    if (uVar18 != (uVar20 & uVar11)) goto LAB_0c8b522e;
LAB_0c8b523e:
                                    uVar11 = uVar11 & uVar20;
                                  }
                                  if (uVar18 != uVar11) {
                                    *(int **)(*(int *)(iVar7 + 0x2a8) + uVar11 * 4) = piVar10;
                                  }
                                  iVar13 = *piVar12;
LAB_0c8b5250:
                                  *piVar10 = iVar13;
                                  *piVar12 = 0;
                                  *(int *)(iVar7 + 0x2b4) = *(int *)(iVar7 + 0x2b4) + -1;
                                  uStack_c8 = uVar2;
                                  iStack_c4 = iVar5;
                                  puStack_c0 = (undefined1 *)&uStack_ac;
                                  iStack_b8 = iVar16;
                                  if ((int)((uint)*(byte *)(piVar15 + 1) << 0x1f) < 0) {
                                    puStack_c0 = (undefined1 *)&uStack_ac;
                                    FUN_0c688864(piVar15[3],piVar15[1] & 0xfffffffe);
                                  }
                                  FUN_0c688864(piVar12,0x18);
                                  return;
                                }
                              }
                              else if (uVar11 != (uVar20 & piVar12[1])) {
                                return;
                              }
                              piVar12 = (int *)*piVar12;
                            } while (piVar12 != (int *)0x0);
                          }
                          else {
                            uVar9 = piVar12[1];
                            if (uVar18 == uVar9) goto LAB_0c8b51de;
                            while( true ) {
                              if (uVar6 <= uVar9) {
                                uVar9 = uVar9 - uVar6 * (uVar9 / uVar6);
                              }
                              if (uVar11 != uVar9) break;
                              while( true ) {
                                piVar12 = (int *)*piVar12;
                                if (piVar12 == (int *)0x0) {
                                  return;
                                }
                                uVar9 = piVar12[1];
                                if (uVar18 != uVar9) break;
LAB_0c8b51de:
                                piVar15 = piVar12 + 2;
                                if (uVar18 == piVar12[2]) {
                                  iVar19 = *piVar12;
                                  if (uVar6 <= uVar18) {
                                    uVar18 = uVar18 - uVar6 * (uVar18 / uVar6);
                                  }
                                  goto LAB_0c8b51f2;
                                }
                              }
                            }
                          }
                        }
                      }
                      return;
                    }
                    uVar2 = uStack_a8 + 0x10 & 0xfffffff0;
                    iVar16 = FUN_0c689664(uVar2);
                    uStack_a0 = uVar2 | 1;
                    uStack_9c = uVar6;
                    iStack_98 = iVar16;
                  }
                  func_0x0c4c7d80(iVar16,iVar13,uVar6 + 1);
                }
                else {
                  uStack_a0 = uStack_ac;
                  uStack_9c = uStack_a8;
                  iStack_98 = iStack_a4;
                }
                FUN_0c8b3848(iVar5,0x6f,&uStack_a0);
                if ((int)(uStack_a0 << 0x1f) < 0) {
                  FUN_0c688864(iStack_98,uStack_a0 & 0xfffffffe);
                }
                iVar16 = *(int *)(*(int *)(iVar5 + 0x2a4) + 0x20);
                if (iVar16 != 0) {
                  iVar13 = iStack_a4;
                  if (-1 < (int)(uStack_ac << 0x1f)) {
                    iVar13 = (int)&uStack_ac + 1;
                  }
                  uVar3 = FUN_0c96fde8(iVar13);
                  func_0x0c4c7d88(iVar16,uVar3,0);
                }
                if ((int)(uStack_ac << 0x1f) < 0) {
                  FUN_0c688864(iStack_a4,uStack_ac & 0xfffffffe);
                  return;
                }
                return;
              }
              uVar6 = uStack_78 + 0x10 & 0xfffffff0;
              iVar16 = FUN_0c689664(uVar6);
              uStack_70 = uVar6 | 1;
              uStack_6c = uVar2;
              iStack_68 = iVar16;
            }
            func_0x0c4c7d80(iVar16,iVar13,uVar2 + 1);
          }
          else {
            uStack_70 = uStack_7c;
            uStack_6c = uStack_78;
            iStack_68 = iStack_74;
          }
          FUN_0c8b3848(iVar7,0x88,&uStack_70);
          if ((int)(uStack_70 << 0x1f) < 0) {
            FUN_0c688864(iStack_68,uStack_70 & 0xfffffffe);
          }
          iVar16 = *(int *)(*(int *)(iVar7 + 0x2a4) + 0x20);
          if (iVar16 != 0) {
            iVar13 = iStack_74;
            if (-1 < (int)(uStack_7c << 0x1f)) {
              iVar13 = (int)&uStack_7c + 1;
            }
            fVar22 = (float)FUN_0c96fbd4(iVar13);
            uVar23 = FUN_0c67ddfc((float)(longlong)*(int *)(iVar16 + 0x48) * fVar22);
            fusion_center_subscribe_all((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0,0x3fe00000);
            uVar3 = FUN_0c67e40c();
            FUN_0c9717e0(&uStack_70,uVar3);
            iVar16 = iStack_68;
            if (-1 < (int)(uStack_70 << 0x1f)) {
              iVar16 = (int)&uStack_70 + 1;
            }
            FUN_0c8d0f40(iVar7,iVar16);
            if ((int)(uStack_70 << 0x1f) < 0) {
              FUN_0c688864(iStack_68,uStack_70 & 0xfffffffe);
            }
          }
          if ((int)(uStack_7c << 0x1f) < 0) {
            FUN_0c688864(iStack_74,uStack_7c & 0xfffffffe);
            return;
          }
          return;
        }
        uVar6 = uStack_48 + 0x10 & 0xfffffff0;
        iVar16 = FUN_0c689664(uVar6);
        uStack_40 = uVar6 | 1;
        uStack_3c = uVar2;
        iStack_38 = iVar16;
      }
      func_0x0c4c7d80(iVar16,iVar5,uVar2 + 1);
LAB_0c8b4dfc:
      FUN_0c8b3848(iVar13,0x87,&uStack_40);
      if ((int)(uStack_40 << 0x1f) < 0) {
        FUN_0c688864(iStack_38,uStack_40 & 0xfffffffe);
      }
      iVar16 = *(int *)(*(int *)(iVar13 + 0x2a4) + 0x20);
      if (iVar16 != 0) {
        iVar5 = iStack_44;
        if (-1 < (int)(uStack_4c << 0x1f)) {
          iVar5 = (int)&uStack_4c + 1;
        }
        fVar22 = (float)FUN_0c96fbd4(iVar5);
        uVar23 = FUN_0c67ddfc((float)(longlong)*(int *)(iVar16 + 0x44) * fVar22);
        fusion_center_subscribe_all((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0,0x3fe00000);
        uVar3 = FUN_0c67e40c();
        FUN_0c9717e0(&uStack_40,uVar3);
        iVar16 = iStack_38;
        if (-1 < (int)(uStack_40 << 0x1f)) {
          iVar16 = (int)&uStack_40 + 1;
        }
        FUN_0c8d0ffc(iVar13,iVar16);
        if ((int)(uStack_40 << 0x1f) < 0) {
          FUN_0c688864(iStack_38,uStack_40 & 0xfffffffe);
        }
      }
      if ((int)(uStack_4c << 0x1f) < 0) {
        FUN_0c688864(iStack_44,uStack_4c & 0xfffffffe);
        return;
      }
      return;
    }
    uVar18 = uStack_18 + 0x10 & 0xfffffff0;
    iVar5 = FUN_0c689664(uVar18);
    uStack_10 = uVar18 | 1;
    uStack_c = uVar6;
    iStack_8 = iVar5;
  }
  func_0x0c4c7d80(iVar5,iVar13,uVar6 + 1);
LAB_0c8b4c64:
  FUN_0c8b3848(param_1,0x86,&uStack_10);
  if ((int)(uStack_10 << 0x1f) < 0) {
    FUN_0c688864(iStack_8,uStack_10 & 0xfffffffe);
  }
  fVar22 = (float)FUN_0c96fbd4(param_2);
  uVar23 = FUN_0c67ddfc((float)(longlong)*(int *)(iVar16 + 0x44) * fVar22);
  fusion_center_subscribe_all((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0,0x3fe00000);
  uVar3 = FUN_0c67e40c();
  iVar16 = *(int *)(iVar16 + 0x48);
  uVar3 = monitor_start(param_1,uVar3,0);
  uVar23 = FUN_0c67ddfc((float)(longlong)iVar16 * fVar22);
  fusion_center_subscribe_all((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0,0x3fe00000);
  uVar4 = FUN_0c67e40c();
  uVar4 = monitor_start(param_1,uVar4,0);
  FUN_0c9717e0(&uStack_10,uVar3);
  iVar16 = iStack_8;
  if (-1 < (int)(uStack_10 << 0x1f)) {
    iVar16 = (int)&uStack_10 + 1;
  }
  FUN_0c8d0ffc(param_1,iVar16);
  if ((int)(uStack_10 << 0x1f) < 0) {
    FUN_0c688864(iStack_8,uStack_10 & 0xfffffffe);
  }
  FUN_0c9717e0(&uStack_10,uVar4);
  iVar16 = iStack_8;
  if (-1 < (int)(uStack_10 << 0x1f)) {
    iVar16 = (int)&uStack_10 + 1;
  }
  FUN_0c8d0f40(param_1,iVar16);
  if ((int)(uStack_10 << 0x1f) < 0) {
    FUN_0c688864(iStack_8,uStack_10 & 0xfffffffe);
  }
  if (uVar2 != 0) {
    FUN_0c688864(iStack_14,uStack_1c & 0xfffffffe);
  }
  return;
}


