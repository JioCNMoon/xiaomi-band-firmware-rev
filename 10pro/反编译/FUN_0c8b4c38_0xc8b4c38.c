// FUN_0c8b4c38 @ 0xc8b4c38  (thumb)

void FUN_0c8b4c38(uint param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  int unaff_r6;
  uint uVar13;
  int iVar14;
  uint *unaff_r7;
  undefined1 *puVar15;
  int *piVar16;
  int unaff_r9;
  int iVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  float fVar22;
  undefined8 uVar23;
  undefined1 auStack_140 [48];
  undefined1 auStack_110 [96];
  uint uStack_b0;
  uint uStack_ac;
  int iStack_a8;
  undefined1 *puStack_a4;
  int iStack_a0;
  undefined4 uStack_90;
  uint uStack_8c;
  int iStack_88;
  undefined4 uStack_84;
  uint uStack_80;
  int iStack_7c;
  int iStack_78;
  uint uStack_74;
  uint uStack_70;
  undefined1 *puStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  uint uStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  uint uStack_50;
  int iStack_4c;
  int iStack_48;
  uint uStack_44;
  uint uStack_40;
  undefined1 *puStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  int iStack_1c;
  
  unaff_r7[2] = param_1;
  func_0x0c4c8db0();
  *(undefined1 *)(param_1 + unaff_r6) = 0;
  uVar6 = *unaff_r7;
  if ((uVar6 & 1) == 0) {
    unaff_r7[3] = *unaff_r7;
    unaff_r7[4] = unaff_r7[1];
    unaff_r7[5] = unaff_r7[2];
    goto LAB_0c8b4c64;
  }
  uVar13 = unaff_r7[1];
  uVar20 = unaff_r7[2];
  if (uVar13 < 0xb) {
    *(byte *)(unaff_r7 + 3) = (byte)(uVar13 << 1);
    pbVar4 = (byte *)((int)unaff_r7 + 0xd);
  }
  else {
    if (0xffffffef < uVar13) {
      uVar23 = heapcheck();
      iVar14 = (int)((ulonglong)uVar23 >> 0x20);
      iVar12 = (int)uVar23;
      if (iVar14 == 0) {
        puVar15 = (undefined1 *)((int)&uStack_30 + 1);
        uStack_30 = 0;
      }
      else {
        uVar13 = func_0x0c4c85b0(iVar14);
        if (uVar13 < 0xb) {
          puVar15 = (undefined1 *)((int)&uStack_30 + uVar13 + 1);
          uStack_30 = CONCAT31(uStack_30._1_3_,(char)(uVar13 << 1));
          if (uVar13 == 0) goto LAB_0c8b4de4;
          iVar5 = (int)&uStack_30 + 1;
        }
        else {
          uVar6 = uVar13 + 0x10 & 0xfffffff0;
          iVar5 = FUN_0c689664(uVar6);
          uStack_30 = uVar6 | 1;
          puVar15 = (undefined1 *)(iVar5 + uVar13);
          uStack_2c = uVar13;
          iStack_28 = iVar5;
        }
        func_0x0c4c8db0(iVar5,iVar14);
      }
LAB_0c8b4de4:
      *puVar15 = 0;
      iVar14 = iStack_28;
      uVar6 = uStack_2c;
      if (-1 < (int)(uStack_30 << 0x1f)) {
        uStack_24 = uStack_30;
        uStack_20 = uStack_2c;
        iStack_1c = iStack_28;
        goto LAB_0c8b4dfc;
      }
      if (uStack_2c < 0xb) {
        uStack_24 = CONCAT31(uStack_24._1_3_,(char)(uStack_2c << 1));
        iVar5 = (int)&uStack_24 + 1;
      }
      else {
        if (0xffffffef < uStack_2c) {
          uVar2 = 0xc8b4f09;
          uVar23 = heapcheck();
          iVar19 = (int)((ulonglong)uVar23 >> 0x20);
          iVar5 = (int)uVar23;
          puStack_3c = auStack_110;
          iStack_38 = iVar14;
          uStack_44 = uVar6;
          iStack_48 = iVar12;
          uStack_40 = uVar13;
          uStack_34 = uVar2;
          if (iVar19 == 0) {
            puVar15 = (undefined1 *)((int)&uStack_60 + 1);
            uStack_60 = 0;
          }
          else {
            uVar13 = func_0x0c4c85b0(iVar19);
            if (uVar13 < 0xb) {
              puVar15 = (undefined1 *)((int)&uStack_60 + uVar13 + 1);
              uStack_60 = CONCAT31(uStack_60._1_3_,(char)(uVar13 << 1));
              if (uVar13 == 0) goto LAB_0c8b4f40;
              iVar12 = (int)&uStack_60 + 1;
            }
            else {
              uVar6 = uVar13 + 0x10 & 0xfffffff0;
              iVar12 = FUN_0c689664(uVar6);
              uStack_60 = uVar6 | 1;
              puVar15 = (undefined1 *)(iVar12 + uVar13);
              uStack_5c = uVar13;
              iStack_58 = iVar12;
            }
            func_0x0c4c8db0(iVar12,iVar19);
          }
LAB_0c8b4f40:
          *puVar15 = 0;
          iVar12 = iStack_58;
          uVar6 = uStack_5c;
          if ((int)(uStack_60 << 0x1f) < 0) {
            if (uStack_5c < 0xb) {
              uStack_54 = CONCAT31(uStack_54._1_3_,(char)(uStack_5c << 1));
              iVar14 = (int)&uStack_54 + 1;
            }
            else {
              if (0xffffffef < uStack_5c) {
                uVar2 = 0xc8b5065;
                uVar23 = heapcheck();
                iVar19 = (int)((ulonglong)uVar23 >> 0x20);
                iVar14 = (int)uVar23;
                puStack_6c = auStack_140;
                iStack_68 = iVar12;
                uStack_74 = uVar6;
                iStack_78 = iVar5;
                uStack_70 = uVar13;
                uStack_64 = uVar2;
                if (iVar19 == 0) {
                  puVar15 = (undefined1 *)((int)&uStack_90 + 1);
                  uStack_90 = 0;
                }
                else {
                  uVar6 = func_0x0c4c85b0(iVar19);
                  if (uVar6 < 0xb) {
                    puVar15 = (undefined1 *)((int)&uStack_90 + uVar6 + 1);
                    uStack_90 = CONCAT31(uStack_90._1_3_,(char)(uVar6 << 1));
                    if (uVar6 == 0) goto LAB_0c8b509a;
                    iVar12 = (int)&uStack_90 + 1;
                  }
                  else {
                    uVar13 = uVar6 + 0x10 & 0xfffffff0;
                    iVar12 = FUN_0c689664(uVar13);
                    uStack_90 = uVar13 | 1;
                    puVar15 = (undefined1 *)(iVar12 + uVar6);
                    uStack_8c = uVar6;
                    iStack_88 = iVar12;
                  }
                  func_0x0c4c8db0(iVar12,iVar19);
                }
LAB_0c8b509a:
                *puVar15 = 0;
                iVar12 = iStack_88;
                uVar13 = uStack_8c;
                if ((int)(uStack_90 << 0x1f) < 0) {
                  if (uStack_8c < 0xb) {
                    uStack_84 = CONCAT31(uStack_84._1_3_,(char)(uStack_8c << 1));
                    iVar5 = (int)&uStack_84 + 1;
                  }
                  else {
                    if (0xffffffef < uStack_8c) {
                      uVar23 = heapcheck();
                      uVar20 = (uint)((ulonglong)uVar23 >> 0x20);
                      iVar5 = (int)uVar23;
                      iStack_a0 = iVar12;
                      uStack_b0 = uVar13;
                      uVar13 = *(uint *)(iVar5 + 0x2ac);
                      if (uVar13 != 0) {
                        uVar18 = uVar13 - 1;
                        uVar21 = uVar13 & uVar18;
                        if (uVar21 == 0) {
                          uVar10 = uVar20 & uVar18;
                        }
                        else {
                          uVar10 = uVar20;
                          if (uVar13 <= uVar20) {
                            uVar10 = uVar20 - uVar13 * (uVar20 / uVar13);
                          }
                        }
                        iVar12 = *(int *)(iVar5 + 0x2a8);
                        puVar7 = *(undefined4 **)(iVar12 + uVar10 * 4);
                        if ((puVar7 != (undefined4 *)0x0) &&
                           (piVar11 = (int *)*puVar7, piVar11 != (int *)0x0)) {
                          if (uVar21 == 0) {
                            do {
                              if (uVar20 == piVar11[1]) {
                                piVar16 = piVar11 + 2;
                                if (piVar11[2] == uVar20) {
                                  iVar19 = *piVar11;
                                  uVar20 = uVar18 & uVar20;
LAB_0c8b51f2:
                                  iVar17 = uVar20 * 4;
                                  piVar1 = *(int **)(iVar12 + uVar20 * 4);
                                  do {
                                    piVar9 = piVar1;
                                    piVar1 = (int *)*piVar9;
                                  } while ((int *)*piVar9 != piVar11);
                                  if (piVar9 != (int *)(iVar5 + 0x2b0)) {
                                    uVar10 = piVar9[1];
                                    if (uVar21 == 0) {
                                      if (uVar20 == (uVar18 & uVar10)) {
                                        if (iVar19 != 0) {
                                          uVar10 = *(uint *)(iVar19 + 4);
                                          goto LAB_0c8b523e;
                                        }
                                      }
                                      else {
                                        if (iVar19 != 0) {
                                          uVar10 = *(uint *)(iVar19 + 4);
                                          goto LAB_0c8b5226;
                                        }
LAB_0c8b522e:
                                        *(undefined4 *)(iVar12 + iVar17) = 0;
                                        if (*piVar11 != 0) {
                                          uVar10 = *(uint *)(*piVar11 + 4);
                                          goto LAB_0c8b523e;
                                        }
                                      }
                                    }
                                    else {
                                      if (uVar10 < uVar13) {
                                        if (uVar20 == uVar10) goto LAB_0c8b5360;
                                        if (iVar19 != 0) {
                                          uVar10 = *(uint *)(iVar19 + 4);
                                          uVar18 = uVar10;
                                          if (uVar13 <= uVar10) goto FUN_0c8b52e8;
                                          goto joined_r0x0c8b532c;
                                        }
                                      }
                                      else {
                                        if (uVar20 == uVar10 - uVar13 * (uVar10 / uVar13)) {
LAB_0c8b5360:
                                          if (iVar19 != 0) {
                                            uVar10 = *(uint *)(iVar19 + 4);
                                            goto LAB_0c8b5300;
                                          }
                                          goto LAB_0c8b536c;
                                        }
                                        if (iVar19 != 0) {
                                          uVar10 = *(uint *)(iVar19 + 4);
                                          uVar18 = uVar10;
                                          if (uVar13 <= uVar10) {
                                            uVar18 = uVar10 - uVar13 * (uVar10 / uVar13);
                                          }
joined_r0x0c8b532c:
                                          if (uVar20 == uVar18) goto LAB_0c8b5300;
                                        }
                                      }
LAB_0c8b52f4:
                                      *(undefined4 *)(iVar12 + iVar17) = 0;
                                      if (*piVar11 != 0) {
                                        uVar10 = *(uint *)(*piVar11 + 4);
                                        goto LAB_0c8b5300;
                                      }
                                    }
LAB_0c8b536c:
                                    iVar12 = 0;
                                    goto LAB_0c8b5250;
                                  }
                                  if (iVar19 == 0) {
                                    *(undefined4 *)(iVar12 + iVar17) = 0;
                                    if (*piVar11 == 0) goto LAB_0c8b536c;
                                    uVar10 = *(uint *)(*piVar11 + 4);
                                    if (uVar21 == 0) goto LAB_0c8b523e;
LAB_0c8b5300:
                                    if (uVar13 <= uVar10) {
                                      uVar10 = uVar10 - uVar13 * (uVar10 / uVar13);
                                    }
                                  }
                                  else {
                                    uVar10 = *(uint *)(iVar19 + 4);
                                    if (uVar21 != 0) {
                                      uVar18 = uVar10;
                                      if (uVar10 < uVar13) goto joined_r0x0c8b532c;
FUN_0c8b52e8:
                                      if (uVar10 - uVar13 * (uVar10 / uVar13) != uVar20)
                                      goto LAB_0c8b52f4;
                                      goto LAB_0c8b5300;
                                    }
LAB_0c8b5226:
                                    if (uVar20 != (uVar18 & uVar10)) goto LAB_0c8b522e;
LAB_0c8b523e:
                                    uVar10 = uVar10 & uVar18;
                                  }
                                  if (uVar20 != uVar10) {
                                    *(int **)(*(int *)(iVar5 + 0x2a8) + uVar10 * 4) = piVar9;
                                  }
                                  iVar12 = *piVar11;
LAB_0c8b5250:
                                  *piVar9 = iVar12;
                                  *piVar11 = 0;
                                  *(int *)(iVar5 + 0x2b4) = *(int *)(iVar5 + 0x2b4) + -1;
                                  uStack_ac = uVar6;
                                  iStack_a8 = iVar14;
                                  puStack_a4 = (undefined1 *)&uStack_90;
                                  if ((int)((uint)*(byte *)(piVar16 + 1) << 0x1f) < 0) {
                                    puStack_a4 = (undefined1 *)&uStack_90;
                                    FUN_0c688864(piVar16[3],piVar16[1] & 0xfffffffe);
                                  }
                                  FUN_0c688864(piVar11,0x18);
                                  return;
                                }
                              }
                              else if (uVar10 != (uVar18 & piVar11[1])) {
                                return;
                              }
                              piVar11 = (int *)*piVar11;
                            } while (piVar11 != (int *)0x0);
                          }
                          else {
                            uVar8 = piVar11[1];
                            if (uVar20 == uVar8) goto LAB_0c8b51de;
                            while( true ) {
                              if (uVar13 <= uVar8) {
                                uVar8 = uVar8 - uVar13 * (uVar8 / uVar13);
                              }
                              if (uVar10 != uVar8) break;
                              while( true ) {
                                piVar11 = (int *)*piVar11;
                                if (piVar11 == (int *)0x0) {
                                  return;
                                }
                                uVar8 = piVar11[1];
                                if (uVar20 != uVar8) break;
LAB_0c8b51de:
                                piVar16 = piVar11 + 2;
                                if (uVar20 == piVar11[2]) {
                                  iVar19 = *piVar11;
                                  if (uVar13 <= uVar20) {
                                    uVar20 = uVar20 - uVar13 * (uVar20 / uVar13);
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
                    uVar6 = uStack_8c + 0x10 & 0xfffffff0;
                    iVar5 = FUN_0c689664(uVar6);
                    uStack_84 = uVar6 | 1;
                    uStack_80 = uVar13;
                    iStack_7c = iVar5;
                  }
                  func_0x0c4c7d80(iVar5,iVar12,uVar13 + 1);
                }
                else {
                  uStack_84 = uStack_90;
                  uStack_80 = uStack_8c;
                  iStack_7c = iStack_88;
                }
                FUN_0c8b3848(iVar14,0x6f,&uStack_84);
                if ((int)(uStack_84 << 0x1f) < 0) {
                  FUN_0c688864(iStack_7c,uStack_84 & 0xfffffffe);
                }
                iVar12 = *(int *)(*(int *)(iVar14 + 0x2a4) + 0x20);
                if (iVar12 != 0) {
                  iVar14 = iStack_88;
                  if (-1 < (int)(uStack_90 << 0x1f)) {
                    iVar14 = (int)&uStack_90 + 1;
                  }
                  uVar2 = FUN_0c96fde8(iVar14);
                  func_0x0c4c7d88(iVar12,uVar2,0);
                }
                if ((int)(uStack_90 << 0x1f) < 0) {
                  FUN_0c688864(iStack_88,uStack_90 & 0xfffffffe);
                  return;
                }
                return;
              }
              uVar13 = uStack_5c + 0x10 & 0xfffffff0;
              iVar14 = FUN_0c689664(uVar13);
              uStack_54 = uVar13 | 1;
              uStack_50 = uVar6;
              iStack_4c = iVar14;
            }
            func_0x0c4c7d80(iVar14,iVar12,uVar6 + 1);
          }
          else {
            uStack_54 = uStack_60;
            uStack_50 = uStack_5c;
            iStack_4c = iStack_58;
          }
          FUN_0c8b3848(iVar5,0x88,&uStack_54);
          if ((int)(uStack_54 << 0x1f) < 0) {
            FUN_0c688864(iStack_4c,uStack_54 & 0xfffffffe);
          }
          iVar12 = *(int *)(*(int *)(iVar5 + 0x2a4) + 0x20);
          if (iVar12 != 0) {
            iVar14 = iStack_58;
            if (-1 < (int)(uStack_60 << 0x1f)) {
              iVar14 = (int)&uStack_60 + 1;
            }
            fVar22 = (float)FUN_0c96fbd4(iVar14);
            uVar23 = FUN_0c67ddfc((float)(longlong)*(int *)(iVar12 + 0x48) * fVar22);
            fusion_center_subscribe_all((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0,0x3fe00000);
            uVar2 = FUN_0c67e40c();
            FUN_0c9717e0(&uStack_54,uVar2);
            iVar12 = iStack_4c;
            if (-1 < (int)(uStack_54 << 0x1f)) {
              iVar12 = (int)&uStack_54 + 1;
            }
            FUN_0c8d0f40(iVar5,iVar12);
            if ((int)(uStack_54 << 0x1f) < 0) {
              FUN_0c688864(iStack_4c,uStack_54 & 0xfffffffe);
            }
          }
          if ((int)(uStack_60 << 0x1f) < 0) {
            FUN_0c688864(iStack_58,uStack_60 & 0xfffffffe);
            return;
          }
          return;
        }
        uVar13 = uStack_2c + 0x10 & 0xfffffff0;
        iVar5 = FUN_0c689664(uVar13);
        uStack_24 = uVar13 | 1;
        uStack_20 = uVar6;
        iStack_1c = iVar5;
      }
      func_0x0c4c7d80(iVar5,iVar14,uVar6 + 1);
LAB_0c8b4dfc:
      FUN_0c8b3848(iVar12,0x87,&uStack_24);
      if ((int)(uStack_24 << 0x1f) < 0) {
        FUN_0c688864(iStack_1c,uStack_24 & 0xfffffffe);
      }
      iVar14 = *(int *)(*(int *)(iVar12 + 0x2a4) + 0x20);
      if (iVar14 != 0) {
        iVar5 = iStack_28;
        if (-1 < (int)(uStack_30 << 0x1f)) {
          iVar5 = (int)&uStack_30 + 1;
        }
        fVar22 = (float)FUN_0c96fbd4(iVar5);
        uVar23 = FUN_0c67ddfc((float)(longlong)*(int *)(iVar14 + 0x44) * fVar22);
        fusion_center_subscribe_all((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0,0x3fe00000);
        uVar2 = FUN_0c67e40c();
        FUN_0c9717e0(&uStack_24,uVar2);
        iVar14 = iStack_1c;
        if (-1 < (int)(uStack_24 << 0x1f)) {
          iVar14 = (int)&uStack_24 + 1;
        }
        FUN_0c8d0ffc(iVar12,iVar14);
        if ((int)(uStack_24 << 0x1f) < 0) {
          FUN_0c688864(iStack_1c,uStack_24 & 0xfffffffe);
        }
      }
      if ((int)(uStack_30 << 0x1f) < 0) {
        FUN_0c688864(iStack_28,uStack_30 & 0xfffffffe);
        return;
      }
      return;
    }
    uVar18 = uVar13 + 0x10 & 0xfffffff0;
    pbVar4 = (byte *)FUN_0c689664(uVar18);
    unaff_r7[3] = uVar18 | 1;
    unaff_r7[4] = uVar13;
    unaff_r7[5] = (uint)pbVar4;
  }
  func_0x0c4c7d80(pbVar4,uVar20,uVar13 + 1);
LAB_0c8b4c64:
  FUN_0c8b3848();
  if ((int)((uint)(byte)unaff_r7[3] << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[5],unaff_r7[3] & 0xfffffffe);
  }
  fVar22 = (float)FUN_0c96fbd4();
  uVar23 = FUN_0c67ddfc((float)(longlong)*(int *)(unaff_r9 + 0x44) * fVar22);
  fusion_center_subscribe_all((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0,0x3fe00000);
  FUN_0c67e40c();
  iVar12 = *(int *)(unaff_r9 + 0x48);
  uVar2 = monitor_start();
  uVar23 = FUN_0c67ddfc((float)(longlong)iVar12 * fVar22);
  fusion_center_subscribe_all((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0,0x3fe00000);
  FUN_0c67e40c();
  uVar3 = monitor_start();
  FUN_0c9717e0(unaff_r7 + 3,uVar2);
  FUN_0c8d0ffc();
  if ((int)((uint)(byte)unaff_r7[3] << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[5],unaff_r7[3] & 0xfffffffe);
  }
  FUN_0c9717e0(unaff_r7 + 3,uVar3);
  FUN_0c8d0f40();
  if ((int)((uint)(byte)unaff_r7[3] << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[5],unaff_r7[3] & 0xfffffffe);
  }
  if ((uVar6 & 1) != 0) {
    FUN_0c688864(unaff_r7[2],*unaff_r7 & 0xfffffffe);
  }
  return;
}


