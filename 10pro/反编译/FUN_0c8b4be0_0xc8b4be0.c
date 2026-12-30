// FUN_0c8b4be0 @ 0xc8b4be0  (thumb)

void FUN_0c8b4be0(int param_1,int param_2)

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
  undefined1 auStack_188 [48];
  undefined1 auStack_158 [48];
  undefined1 auStack_128 [48];
  uint uStack_f8;
  uint uStack_f4;
  int iStack_f0;
  undefined1 *puStack_ec;
  int iStack_e8;
  int iStack_e4;
  undefined4 uStack_d8;
  uint uStack_d4;
  int iStack_d0;
  undefined4 uStack_cc;
  uint uStack_c8;
  int iStack_c4;
  int iStack_c0;
  uint uStack_bc;
  uint uStack_b8;
  undefined1 *puStack_b4;
  int iStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  uint uStack_a4;
  int iStack_a0;
  undefined4 uStack_9c;
  uint uStack_98;
  int iStack_94;
  int iStack_90;
  uint uStack_8c;
  uint uStack_88;
  undefined1 *puStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  uint uStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  uint uStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  uint uStack_58;
  undefined1 *puStack_54;
  uint uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  uint uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  int iStack_34;
  
  iVar16 = *(int *)(*(int *)(param_1 + 0x2a4) + 0x20);
  if (iVar16 == 0) {
    return;
  }
  if (param_2 == 0) {
    puVar14 = (undefined1 *)((int)&uStack_48 + 1);
    uStack_48 = 0;
  }
  else {
    uVar2 = func_0x0c4c85b0(param_2);
    if (uVar2 < 0xb) {
      puVar14 = (undefined1 *)((int)&uStack_48 + uVar2 + 1);
      uStack_48 = CONCAT31(uStack_48._1_3_,(char)(uVar2 << 1));
      if (uVar2 == 0) goto LAB_0c8b4c46;
      iVar13 = (int)&uStack_48 + 1;
    }
    else {
      uVar6 = uVar2 + 0x10 & 0xfffffff0;
      iVar13 = FUN_0c689664(uVar6);
      uStack_48 = uVar6 | 1;
      puVar14 = (undefined1 *)(iVar13 + uVar2);
      uStack_44 = uVar2;
      iStack_40 = iVar13;
    }
    func_0x0c4c8db0(iVar13,param_2);
  }
LAB_0c8b4c46:
  *puVar14 = 0;
  iVar13 = iStack_40;
  uVar6 = uStack_44;
  uVar2 = uStack_48 & 1;
  uStack_50 = uStack_48 & 1;
  if ((uStack_48 & 1) == 0) {
    uStack_3c = uStack_48;
    uStack_38 = uStack_44;
    iStack_34 = iStack_40;
    goto LAB_0c8b4c64;
  }
  if (uStack_44 < 0xb) {
    uStack_3c = CONCAT31(uStack_3c._1_3_,(char)(uStack_44 << 1));
    iVar5 = (int)&uStack_3c + 1;
  }
  else {
    if (0xffffffef < uStack_44) {
      uVar3 = 0xc8b4dad;
      uVar23 = heapcheck();
      iVar5 = (int)((ulonglong)uVar23 >> 0x20);
      iVar13 = (int)uVar23;
      puStack_54 = auStack_128;
      uStack_58 = uVar6;
      iStack_60 = param_1;
      iStack_5c = param_2;
      uStack_4c = uVar3;
      if (iVar5 == 0) {
        puVar14 = (undefined1 *)((int)&uStack_78 + 1);
        uStack_78 = 0;
      }
      else {
        uVar6 = func_0x0c4c85b0(iVar5);
        if (uVar6 < 0xb) {
          puVar14 = (undefined1 *)((int)&uStack_78 + uVar6 + 1);
          uStack_78 = CONCAT31(uStack_78._1_3_,(char)(uVar6 << 1));
          if (uVar6 == 0) goto LAB_0c8b4de4;
          iVar7 = (int)&uStack_78 + 1;
        }
        else {
          uVar2 = uVar6 + 0x10 & 0xfffffff0;
          iVar7 = FUN_0c689664(uVar2);
          uStack_78 = uVar2 | 1;
          puVar14 = (undefined1 *)(iVar7 + uVar6);
          uStack_74 = uVar6;
          iStack_70 = iVar7;
        }
        func_0x0c4c8db0(iVar7,iVar5);
      }
LAB_0c8b4de4:
      *puVar14 = 0;
      iVar5 = iStack_70;
      uVar2 = uStack_74;
      if (-1 < (int)(uStack_78 << 0x1f)) {
        uStack_6c = uStack_78;
        uStack_68 = uStack_74;
        iStack_64 = iStack_70;
        goto LAB_0c8b4dfc;
      }
      if (uStack_74 < 0xb) {
        uStack_6c = CONCAT31(uStack_6c._1_3_,(char)(uStack_74 << 1));
        iVar16 = (int)&uStack_6c + 1;
      }
      else {
        if (0xffffffef < uStack_74) {
          uVar3 = 0xc8b4f09;
          uVar23 = heapcheck();
          iVar19 = (int)((ulonglong)uVar23 >> 0x20);
          iVar7 = (int)uVar23;
          puStack_84 = auStack_158;
          iStack_80 = iVar5;
          uStack_8c = uVar2;
          iStack_90 = iVar13;
          uStack_88 = uVar6;
          uStack_7c = uVar3;
          if (iVar19 == 0) {
            puVar14 = (undefined1 *)((int)&uStack_a8 + 1);
            uStack_a8 = 0;
          }
          else {
            uVar6 = func_0x0c4c85b0(iVar19);
            if (uVar6 < 0xb) {
              puVar14 = (undefined1 *)((int)&uStack_a8 + uVar6 + 1);
              uStack_a8 = CONCAT31(uStack_a8._1_3_,(char)(uVar6 << 1));
              if (uVar6 == 0) goto LAB_0c8b4f40;
              iVar13 = (int)&uStack_a8 + 1;
            }
            else {
              uVar2 = uVar6 + 0x10 & 0xfffffff0;
              iVar13 = FUN_0c689664(uVar2);
              uStack_a8 = uVar2 | 1;
              puVar14 = (undefined1 *)(iVar13 + uVar6);
              uStack_a4 = uVar6;
              iStack_a0 = iVar13;
            }
            func_0x0c4c8db0(iVar13,iVar19);
          }
LAB_0c8b4f40:
          *puVar14 = 0;
          iVar13 = iStack_a0;
          uVar2 = uStack_a4;
          if ((int)(uStack_a8 << 0x1f) < 0) {
            if (uStack_a4 < 0xb) {
              uStack_9c = CONCAT31(uStack_9c._1_3_,(char)(uStack_a4 << 1));
              iVar16 = (int)&uStack_9c + 1;
            }
            else {
              if (0xffffffef < uStack_a4) {
                uVar3 = 0xc8b5065;
                uVar23 = heapcheck();
                iVar19 = (int)((ulonglong)uVar23 >> 0x20);
                iVar5 = (int)uVar23;
                puStack_b4 = auStack_188;
                iStack_b0 = iVar13;
                uStack_bc = uVar2;
                iStack_c0 = iVar7;
                uStack_b8 = uVar6;
                uStack_ac = uVar3;
                if (iVar19 == 0) {
                  puVar14 = (undefined1 *)((int)&uStack_d8 + 1);
                  uStack_d8 = 0;
                }
                else {
                  uVar2 = func_0x0c4c85b0(iVar19);
                  if (uVar2 < 0xb) {
                    puVar14 = (undefined1 *)((int)&uStack_d8 + uVar2 + 1);
                    uStack_d8 = CONCAT31(uStack_d8._1_3_,(char)(uVar2 << 1));
                    if (uVar2 == 0) goto LAB_0c8b509a;
                    iVar13 = (int)&uStack_d8 + 1;
                  }
                  else {
                    uVar6 = uVar2 + 0x10 & 0xfffffff0;
                    iVar13 = FUN_0c689664(uVar6);
                    uStack_d8 = uVar6 | 1;
                    puVar14 = (undefined1 *)(iVar13 + uVar2);
                    uStack_d4 = uVar2;
                    iStack_d0 = iVar13;
                  }
                  func_0x0c4c8db0(iVar13,iVar19);
                }
LAB_0c8b509a:
                *puVar14 = 0;
                iVar13 = iStack_d0;
                uVar6 = uStack_d4;
                if ((int)(uStack_d8 << 0x1f) < 0) {
                  if (uStack_d4 < 0xb) {
                    uStack_cc = CONCAT31(uStack_cc._1_3_,(char)(uStack_d4 << 1));
                    iVar16 = (int)&uStack_cc + 1;
                  }
                  else {
                    if (0xffffffef < uStack_d4) {
                      uVar23 = heapcheck();
                      uVar18 = (uint)((ulonglong)uVar23 >> 0x20);
                      iVar7 = (int)uVar23;
                      iStack_e8 = iVar13;
                      uStack_f8 = uVar6;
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
                                  uStack_f4 = uVar2;
                                  iStack_f0 = iVar5;
                                  puStack_ec = (undefined1 *)&uStack_d8;
                                  iStack_e4 = iVar16;
                                  if ((int)((uint)*(byte *)(piVar15 + 1) << 0x1f) < 0) {
                                    puStack_ec = (undefined1 *)&uStack_d8;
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
                    uVar2 = uStack_d4 + 0x10 & 0xfffffff0;
                    iVar16 = FUN_0c689664(uVar2);
                    uStack_cc = uVar2 | 1;
                    uStack_c8 = uVar6;
                    iStack_c4 = iVar16;
                  }
                  func_0x0c4c7d80(iVar16,iVar13,uVar6 + 1);
                }
                else {
                  uStack_cc = uStack_d8;
                  uStack_c8 = uStack_d4;
                  iStack_c4 = iStack_d0;
                }
                FUN_0c8b3848(iVar5,0x6f,&uStack_cc);
                if ((int)(uStack_cc << 0x1f) < 0) {
                  FUN_0c688864(iStack_c4,uStack_cc & 0xfffffffe);
                }
                iVar16 = *(int *)(*(int *)(iVar5 + 0x2a4) + 0x20);
                if (iVar16 != 0) {
                  iVar13 = iStack_d0;
                  if (-1 < (int)(uStack_d8 << 0x1f)) {
                    iVar13 = (int)&uStack_d8 + 1;
                  }
                  uVar3 = FUN_0c96fde8(iVar13);
                  func_0x0c4c7d88(iVar16,uVar3,0);
                }
                if ((int)(uStack_d8 << 0x1f) < 0) {
                  FUN_0c688864(iStack_d0,uStack_d8 & 0xfffffffe);
                  return;
                }
                return;
              }
              uVar6 = uStack_a4 + 0x10 & 0xfffffff0;
              iVar16 = FUN_0c689664(uVar6);
              uStack_9c = uVar6 | 1;
              uStack_98 = uVar2;
              iStack_94 = iVar16;
            }
            func_0x0c4c7d80(iVar16,iVar13,uVar2 + 1);
          }
          else {
            uStack_9c = uStack_a8;
            uStack_98 = uStack_a4;
            iStack_94 = iStack_a0;
          }
          FUN_0c8b3848(iVar7,0x88,&uStack_9c);
          if ((int)(uStack_9c << 0x1f) < 0) {
            FUN_0c688864(iStack_94,uStack_9c & 0xfffffffe);
          }
          iVar16 = *(int *)(*(int *)(iVar7 + 0x2a4) + 0x20);
          if (iVar16 != 0) {
            iVar13 = iStack_a0;
            if (-1 < (int)(uStack_a8 << 0x1f)) {
              iVar13 = (int)&uStack_a8 + 1;
            }
            fVar22 = (float)FUN_0c96fbd4(iVar13);
            uVar23 = FUN_0c67ddfc((float)(longlong)*(int *)(iVar16 + 0x48) * fVar22);
            fusion_center_subscribe_all((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0,0x3fe00000);
            uVar3 = FUN_0c67e40c();
            FUN_0c9717e0(&uStack_9c,uVar3);
            iVar16 = iStack_94;
            if (-1 < (int)(uStack_9c << 0x1f)) {
              iVar16 = (int)&uStack_9c + 1;
            }
            FUN_0c8d0f40(iVar7,iVar16);
            if ((int)(uStack_9c << 0x1f) < 0) {
              FUN_0c688864(iStack_94,uStack_9c & 0xfffffffe);
            }
          }
          if ((int)(uStack_a8 << 0x1f) < 0) {
            FUN_0c688864(iStack_a0,uStack_a8 & 0xfffffffe);
            return;
          }
          return;
        }
        uVar6 = uStack_74 + 0x10 & 0xfffffff0;
        iVar16 = FUN_0c689664(uVar6);
        uStack_6c = uVar6 | 1;
        uStack_68 = uVar2;
        iStack_64 = iVar16;
      }
      func_0x0c4c7d80(iVar16,iVar5,uVar2 + 1);
LAB_0c8b4dfc:
      FUN_0c8b3848(iVar13,0x87,&uStack_6c);
      if ((int)(uStack_6c << 0x1f) < 0) {
        FUN_0c688864(iStack_64,uStack_6c & 0xfffffffe);
      }
      iVar16 = *(int *)(*(int *)(iVar13 + 0x2a4) + 0x20);
      if (iVar16 != 0) {
        iVar5 = iStack_70;
        if (-1 < (int)(uStack_78 << 0x1f)) {
          iVar5 = (int)&uStack_78 + 1;
        }
        fVar22 = (float)FUN_0c96fbd4(iVar5);
        uVar23 = FUN_0c67ddfc((float)(longlong)*(int *)(iVar16 + 0x44) * fVar22);
        fusion_center_subscribe_all((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0,0x3fe00000);
        uVar3 = FUN_0c67e40c();
        FUN_0c9717e0(&uStack_6c,uVar3);
        iVar16 = iStack_64;
        if (-1 < (int)(uStack_6c << 0x1f)) {
          iVar16 = (int)&uStack_6c + 1;
        }
        FUN_0c8d0ffc(iVar13,iVar16);
        if ((int)(uStack_6c << 0x1f) < 0) {
          FUN_0c688864(iStack_64,uStack_6c & 0xfffffffe);
        }
      }
      if ((int)(uStack_78 << 0x1f) < 0) {
        FUN_0c688864(iStack_70,uStack_78 & 0xfffffffe);
        return;
      }
      return;
    }
    uVar18 = uStack_44 + 0x10 & 0xfffffff0;
    iVar5 = FUN_0c689664(uVar18);
    uStack_3c = uVar18 | 1;
    uStack_38 = uVar6;
    iStack_34 = iVar5;
  }
  func_0x0c4c7d80(iVar5,iVar13,uVar6 + 1);
LAB_0c8b4c64:
  FUN_0c8b3848(param_1,0x86,&uStack_3c);
  if ((int)(uStack_3c << 0x1f) < 0) {
    FUN_0c688864(iStack_34,uStack_3c & 0xfffffffe);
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
  FUN_0c9717e0(&uStack_3c,uVar3);
  iVar16 = iStack_34;
  if (-1 < (int)(uStack_3c << 0x1f)) {
    iVar16 = (int)&uStack_3c + 1;
  }
  FUN_0c8d0ffc(param_1,iVar16);
  if ((int)(uStack_3c << 0x1f) < 0) {
    FUN_0c688864(iStack_34,uStack_3c & 0xfffffffe);
  }
  FUN_0c9717e0(&uStack_3c,uVar4);
  iVar16 = iStack_34;
  if (-1 < (int)(uStack_3c << 0x1f)) {
    iVar16 = (int)&uStack_3c + 1;
  }
  FUN_0c8d0f40(param_1,iVar16);
  if ((int)(uStack_3c << 0x1f) < 0) {
    FUN_0c688864(iStack_34,uStack_3c & 0xfffffffe);
  }
  if (uVar2 != 0) {
    FUN_0c688864(iStack_40,uStack_48 & 0xfffffffe);
  }
  return;
}


