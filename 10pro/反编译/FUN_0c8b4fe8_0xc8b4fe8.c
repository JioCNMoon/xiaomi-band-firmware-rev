// FUN_0c8b4fe8 @ 0xc8b4fe8  (thumb)

void FUN_0c8b4fe8(void)

{
  int *piVar1;
  byte *pbVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  int unaff_r4;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint *unaff_r7;
  undefined1 *unaff_r8;
  uint uVar16;
  undefined1 *puVar17;
  int *piVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  float fVar23;
  undefined8 uVar24;
  undefined4 uStack_30;
  uint uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  int iStack_1c;
  
  func_0x0c4c8db0();
  *unaff_r8 = 0;
  if ((int)((uint)(byte)*unaff_r7 << 0x1f) < 0) {
    uVar11 = unaff_r7[1];
    uVar16 = unaff_r7[2];
    if (uVar11 < 0xb) {
      *(byte *)(unaff_r7 + 3) = (byte)(uVar11 << 1);
      pbVar2 = (byte *)((int)unaff_r7 + 0xd);
    }
    else {
      if (0xffffffef < uVar11) {
        uVar24 = heapcheck();
        iVar4 = (int)((ulonglong)uVar24 >> 0x20);
        iVar13 = (int)uVar24;
        if (iVar4 == 0) {
          puVar17 = (undefined1 *)((int)&uStack_30 + 1);
          uStack_30 = 0;
        }
        else {
          uVar11 = func_0x0c4c85b0(iVar4);
          if (uVar11 < 0xb) {
            puVar17 = (undefined1 *)((int)&uStack_30 + uVar11 + 1);
            uStack_30 = CONCAT31(uStack_30._1_3_,(char)(uVar11 << 1));
            if (uVar11 == 0) goto LAB_0c8b509a;
            iVar5 = (int)&uStack_30 + 1;
          }
          else {
            uVar16 = uVar11 + 0x10 & 0xfffffff0;
            iVar5 = FUN_0c689664(uVar16);
            uStack_30 = uVar16 | 1;
            puVar17 = (undefined1 *)(iVar5 + uVar11);
            uStack_2c = uVar11;
            iStack_28 = iVar5;
          }
          func_0x0c4c8db0(iVar5,iVar4);
        }
LAB_0c8b509a:
        *puVar17 = 0;
        iVar4 = iStack_28;
        uVar16 = uStack_2c;
        if ((int)(uStack_30 << 0x1f) < 0) {
          if (uStack_2c < 0xb) {
            uStack_24 = CONCAT31(uStack_24._1_3_,(char)(uStack_2c << 1));
            iVar5 = (int)&uStack_24 + 1;
          }
          else {
            if (0xffffffef < uStack_2c) {
              uVar24 = heapcheck();
              uVar14 = (uint)((ulonglong)uVar24 >> 0x20);
              iVar5 = (int)uVar24;
              uVar12 = *(uint *)(iVar5 + 0x2ac);
              if (uVar12 != 0) {
                uVar21 = uVar12 - 1;
                uVar22 = uVar12 & uVar21;
                if (uVar22 == 0) {
                  uVar9 = uVar14 & uVar21;
                }
                else {
                  uVar9 = uVar14;
                  if (uVar12 <= uVar14) {
                    uVar9 = uVar14 - uVar12 * (uVar14 / uVar12);
                  }
                }
                iVar15 = *(int *)(iVar5 + 0x2a8);
                puVar6 = *(undefined4 **)(iVar15 + uVar9 * 4);
                if ((puVar6 != (undefined4 *)0x0) &&
                   (piVar10 = (int *)*puVar6, piVar10 != (int *)0x0)) {
                  if (uVar22 == 0) {
                    do {
                      if (uVar14 == piVar10[1]) {
                        piVar18 = piVar10 + 2;
                        if (piVar10[2] == uVar14) {
                          iVar20 = *piVar10;
                          uVar14 = uVar21 & uVar14;
LAB_0c8b51f2:
                          iVar19 = uVar14 * 4;
                          piVar1 = *(int **)(iVar15 + uVar14 * 4);
                          do {
                            piVar8 = piVar1;
                            piVar1 = (int *)*piVar8;
                          } while ((int *)*piVar8 != piVar10);
                          if (piVar8 != (int *)(iVar5 + 0x2b0)) {
                            uVar9 = piVar8[1];
                            if (uVar22 == 0) {
                              if (uVar14 == (uVar21 & uVar9)) {
                                if (iVar20 != 0) {
                                  uVar9 = *(uint *)(iVar20 + 4);
                                  goto LAB_0c8b523e;
                                }
                              }
                              else {
                                if (iVar20 != 0) {
                                  uVar9 = *(uint *)(iVar20 + 4);
                                  goto LAB_0c8b5226;
                                }
LAB_0c8b522e:
                                *(undefined4 *)(iVar15 + iVar19) = 0;
                                if (*piVar10 != 0) {
                                  uVar9 = *(uint *)(*piVar10 + 4);
                                  goto LAB_0c8b523e;
                                }
                              }
                            }
                            else {
                              if (uVar9 < uVar12) {
                                if (uVar14 == uVar9) goto LAB_0c8b5360;
                                if (iVar20 != 0) {
                                  uVar9 = *(uint *)(iVar20 + 4);
                                  uVar21 = uVar9;
                                  if (uVar12 <= uVar9) goto FUN_0c8b52e8;
                                  goto joined_r0x0c8b532c;
                                }
                              }
                              else {
                                if (uVar14 == uVar9 - uVar12 * (uVar9 / uVar12)) {
LAB_0c8b5360:
                                  if (iVar20 != 0) {
                                    uVar9 = *(uint *)(iVar20 + 4);
                                    goto LAB_0c8b5300;
                                  }
                                  goto LAB_0c8b536c;
                                }
                                if (iVar20 != 0) {
                                  uVar9 = *(uint *)(iVar20 + 4);
                                  uVar21 = uVar9;
                                  if (uVar12 <= uVar9) {
                                    uVar21 = uVar9 - uVar12 * (uVar9 / uVar12);
                                  }
joined_r0x0c8b532c:
                                  if (uVar14 == uVar21) goto LAB_0c8b5300;
                                }
                              }
LAB_0c8b52f4:
                              *(undefined4 *)(iVar15 + iVar19) = 0;
                              if (*piVar10 != 0) {
                                uVar9 = *(uint *)(*piVar10 + 4);
                                goto LAB_0c8b5300;
                              }
                            }
LAB_0c8b536c:
                            iVar15 = 0;
                            goto LAB_0c8b5250;
                          }
                          if (iVar20 == 0) {
                            *(undefined4 *)(iVar15 + iVar19) = 0;
                            if (*piVar10 == 0) goto LAB_0c8b536c;
                            uVar9 = *(uint *)(*piVar10 + 4);
                            if (uVar22 == 0) goto LAB_0c8b523e;
LAB_0c8b5300:
                            if (uVar12 <= uVar9) {
                              uVar9 = uVar9 - uVar12 * (uVar9 / uVar12);
                            }
                          }
                          else {
                            uVar9 = *(uint *)(iVar20 + 4);
                            if (uVar22 != 0) {
                              uVar21 = uVar9;
                              if (uVar9 < uVar12) goto joined_r0x0c8b532c;
FUN_0c8b52e8:
                              if (uVar9 - uVar12 * (uVar9 / uVar12) != uVar14) goto LAB_0c8b52f4;
                              goto LAB_0c8b5300;
                            }
LAB_0c8b5226:
                            if (uVar14 != (uVar21 & uVar9)) goto LAB_0c8b522e;
LAB_0c8b523e:
                            uVar9 = uVar9 & uVar21;
                          }
                          if (uVar14 != uVar9) {
                            *(int **)(*(int *)(iVar5 + 0x2a8) + uVar9 * 4) = piVar8;
                          }
                          iVar15 = *piVar10;
LAB_0c8b5250:
                          *piVar8 = iVar15;
                          *piVar10 = 0;
                          *(int *)(iVar5 + 0x2b4) = *(int *)(iVar5 + 0x2b4) + -1;
                          if ((int)((uint)*(byte *)(piVar18 + 1) << 0x1f) < 0) {
                            FUN_0c688864(piVar18[3],piVar18[1] & 0xfffffffe,piVar8,
                                         (uint)*(byte *)(piVar18 + 1) << 0x1f,uVar16,uVar11,iVar13,
                                         &uStack_30,iVar4);
                          }
                          FUN_0c688864(piVar10,0x18);
                          return;
                        }
                      }
                      else if (uVar9 != (uVar21 & piVar10[1])) {
                        return;
                      }
                      piVar10 = (int *)*piVar10;
                    } while (piVar10 != (int *)0x0);
                  }
                  else {
                    uVar7 = piVar10[1];
                    if (uVar14 == uVar7) goto LAB_0c8b51de;
                    while( true ) {
                      if (uVar12 <= uVar7) {
                        uVar7 = uVar7 - uVar12 * (uVar7 / uVar12);
                      }
                      if (uVar9 != uVar7) break;
                      while( true ) {
                        piVar10 = (int *)*piVar10;
                        if (piVar10 == (int *)0x0) {
                          return;
                        }
                        uVar7 = piVar10[1];
                        if (uVar14 != uVar7) break;
LAB_0c8b51de:
                        piVar18 = piVar10 + 2;
                        if (uVar14 == piVar10[2]) {
                          iVar20 = *piVar10;
                          if (uVar12 <= uVar14) {
                            uVar14 = uVar14 - uVar12 * (uVar14 / uVar12);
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
            uVar11 = uStack_2c + 0x10 & 0xfffffff0;
            iVar5 = FUN_0c689664(uVar11);
            uStack_24 = uVar11 | 1;
            uStack_20 = uVar16;
            iStack_1c = iVar5;
          }
          func_0x0c4c7d80(iVar5,iVar4,uVar16 + 1);
        }
        else {
          uStack_24 = uStack_30;
          uStack_20 = uStack_2c;
          iStack_1c = iStack_28;
        }
        FUN_0c8b3848(iVar13,0x6f,&uStack_24);
        if ((int)(uStack_24 << 0x1f) < 0) {
          FUN_0c688864(iStack_1c,uStack_24 & 0xfffffffe);
        }
        iVar13 = *(int *)(*(int *)(iVar13 + 0x2a4) + 0x20);
        if (iVar13 != 0) {
          iVar4 = iStack_28;
          if (-1 < (int)(uStack_30 << 0x1f)) {
            iVar4 = (int)&uStack_30 + 1;
          }
          uVar3 = FUN_0c96fde8(iVar4);
          func_0x0c4c7d88(iVar13,uVar3,0);
        }
        if ((int)(uStack_30 << 0x1f) < 0) {
          FUN_0c688864(iStack_28,uStack_30 & 0xfffffffe);
          return;
        }
        return;
      }
      uVar14 = uVar11 + 0x10 & 0xfffffff0;
      pbVar2 = (byte *)FUN_0c689664(uVar14);
      unaff_r7[3] = uVar14 | 1;
      unaff_r7[4] = uVar11;
      unaff_r7[5] = (uint)pbVar2;
    }
    func_0x0c4c7d80(pbVar2,uVar16,uVar11 + 1);
  }
  else {
    unaff_r7[3] = *unaff_r7;
    unaff_r7[4] = unaff_r7[1];
    unaff_r7[5] = unaff_r7[2];
  }
  FUN_0c8b3848();
  if ((int)((uint)(byte)unaff_r7[3] << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[5],unaff_r7[3] & 0xfffffffe);
  }
  iVar13 = *(int *)(*(int *)(unaff_r4 + 0x2a4) + 0x20);
  if (iVar13 != 0) {
    if ((int)((uint)(byte)*unaff_r7 << 0x1f) < 0) {
      pbVar2 = (byte *)unaff_r7[2];
    }
    else {
      pbVar2 = (byte *)((int)unaff_r7 + 1);
    }
    fVar23 = (float)FUN_0c96fbd4(pbVar2);
    uVar24 = FUN_0c67ddfc((float)(longlong)*(int *)(iVar13 + 0x48) * fVar23);
    fusion_center_subscribe_all((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,0x3fe00000);
    uVar3 = FUN_0c67e40c();
    FUN_0c9717e0(unaff_r7 + 3,uVar3);
    FUN_0c8d0f40();
    if ((int)((uint)(byte)unaff_r7[3] << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[5],unaff_r7[3] & 0xfffffffe);
    }
  }
  if ((int)((uint)(byte)*unaff_r7 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[2],*unaff_r7 & 0xfffffffe);
    return;
  }
  return;
}


