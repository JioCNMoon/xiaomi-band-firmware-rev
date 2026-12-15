// FUN_0c96b878 @ 0xc96b878  (thumb)

void FUN_0c96b878(int param_1)

{
  byte *pbVar1;
  longlong lVar2;
  undefined2 uVar3;
  ulonglong uVar4;
  byte bVar5;
  ushort uVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  undefined4 uVar13;
  ushort uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  int *piVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  bool bVar25;
  float fVar26;
  ulonglong uVar27;
  ulonglong uVar28;
  undefined1 auStack_128 [64];
  undefined8 uStack_e8;
  uint uStack_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  uint uStack_d0;
  uint uStack_c4;
  uint uStack_c0;
  uint uStack_bc;
  int iStack_b8;
  int iStack_b4;
  int iStack_b0;
  uint uStack_ac;
  uint uStack_a8;
  uint uStack_a4;
  uint uStack_a0;
  uint uStack_9c;
  undefined1 auStack_97 [107];
  
  if (*(char *)(**(int **)(param_1 + 0x70) + 9) != '\0') {
    iVar11 = 0;
    bVar5 = 0;
    do {
      bVar5 = bVar5 + 1;
      *(undefined4 *)(*(int *)(param_1 + 0x60) + iVar11 + 0x98) = 0;
      iVar11 = iVar11 + 0xe0;
    } while (bVar5 < *(byte *)(**(int **)(param_1 + 0x70) + 9));
  }
  FUN_0c96f5fc();
  FUN_0c96f030();
  uVar17 = (uint)*(byte *)(param_1 + 0x9f);
  uVar9 = (uint)*(byte *)(**(int **)(param_1 + 0x70) + 9);
  if (uVar9 == 0) {
    iVar11 = *(int *)(param_1 + 100);
    if (iVar11 != 0) {
      uVar9 = (uint)*(byte *)(param_1 + 0x68);
      uVar18 = 0;
      if (uVar9 != 0) goto LAB_0c96b932;
    }
    *(byte *)(param_1 + 0x9f) = *(byte *)(param_1 + 0x9f) & 0xdf;
    goto LAB_0c96ba94;
  }
  uVar21 = 0;
  uVar18 = 0;
  iVar11 = *(int *)(param_1 + 100);
  uStack_a0 = uVar17;
  do {
    iVar15 = *(int *)(param_1 + 0x60) + uVar21 * 0xe0;
    if (((iVar11 == 0) || ((1 << (uVar21 & 0xff) & *(uint *)(param_1 + 0x6c)) == 0)) &&
       ((int)((uint)*(byte *)(iVar15 + 0xaf) << 0x1f) < 0)) {
      uVar17 = *(uint *)(iVar15 + 0x98);
      if (uVar17 != 0) {
        uVar22 = *(uint *)(iVar15 + 0x80);
        uVar18 = *(uint *)(iVar15 + 0x84);
        uVar23 = *(uint *)(iVar15 + 0x88);
        uVar9 = uVar22;
        if (((uVar23 == 0xfffffffe) || (uVar23 == 0)) || (uVar9 = uVar23, uVar22 == uVar23)) {
          if ((uVar18 != 0) && (uVar9 = uVar22, uVar22 != uVar18)) {
            uStack_e8._0_4_ = *(undefined4 *)(iVar15 + 4);
            goto LAB_0c96bbfc;
          }
          uVar18 = uVar9;
          uVar9 = *(uint *)(param_1 + 0x10);
          iVar11 = *(int *)(param_1 + 0x14);
          if (uVar9 != 0 || iVar11 != 0) goto LAB_0c96bc14;
          uVar27 = (ulonglong)uVar22;
LAB_0c96baf4:
          uStack_9c = (uint)(uVar27 >> 0x20);
          iVar24 = 0;
          uVar22 = uVar17;
          do {
            uVar22 = uVar22 - 1;
            lVar2 = (ulonglong)uVar22 * (uVar27 & 0xffffffff);
            uVar7 = (uint)lVar2;
            uVar23 = *(uint *)(param_1 + 8);
            iVar10 = *(int *)(iVar15 + 0x78);
            iVar19 = *(int *)(param_1 + 0xc);
            *(uint *)(iVar10 + iVar24) = uVar23 - uVar7;
            *(uint *)(iVar10 + iVar24 + 4) =
                 (iVar19 - (uVar22 * uStack_9c + (int)((ulonglong)lVar2 >> 0x20))) -
                 (uint)(uVar23 < uVar7);
            iVar10 = iVar11;
            uVar23 = uVar9;
            if (uVar9 != 0 || iVar11 != 0) {
              iVar16 = *(int *)(iVar15 + 0x78);
              uVar23 = uVar9 - 1;
              uVar7 = *(uint *)(iVar16 + iVar24);
              iVar10 = iVar11 + -1 + (uint)(uVar9 != 0);
              iVar19 = *(int *)(iVar16 + iVar24 + 4);
              *(uint *)(iVar16 + iVar24) = uVar7 - uVar9;
              *(uint *)(iVar16 + iVar24 + 4) = (iVar19 - iVar11) - (uint)(uVar7 < uVar9);
            }
            iVar24 = iVar24 + 0x28;
            iVar11 = iVar10;
            uVar9 = uVar23;
            uStack_ac = uVar17;
            uStack_a8 = uVar18;
            uStack_a4 = uVar21;
          } while (uVar22 != 0);
        }
        else {
          uStack_e8._0_4_ = *(undefined4 *)(iVar15 + 4);
          uVar18 = uVar23;
LAB_0c96bbfc:
          uStack_9c = 0;
          uVar17 = FUN_0c96aea8(*(undefined4 *)(iVar15 + 0x78),uVar17,uVar22,uVar18);
          uVar27 = CONCAT44(uStack_9c,uVar18);
          uVar9 = *(uint *)(param_1 + 0x10);
          iVar11 = *(int *)(param_1 + 0x14);
          if (uVar9 != 0 || iVar11 != 0) {
LAB_0c96bc14:
            bVar25 = *(uint *)(param_1 + 8) < uVar9;
            iVar10 = *(uint *)(param_1 + 8) - uVar9;
            iVar24 = *(int *)(param_1 + 0xc) - iVar11;
            iVar11 = 0;
            uVar9 = uVar17;
            uVar27 = FUN_0ca9dd58(iVar10,iVar24 - (uint)bVar25);
          }
          if (uVar17 != 0) goto LAB_0c96baf4;
        }
        uStack_9c = (uint)(uVar27 >> 0x20);
        (**(code **)(iVar15 + 0xc))
                  (*(undefined4 *)(iVar15 + 0x1c),*(undefined4 *)(iVar15 + 0x78),uVar17 * 0x28);
        if ((*(int *)(iVar15 + 0x80) * uVar17 - *(int *)(param_1 + 0x78) != 0) &&
           (2 < *(ushort *)(param_1 + 0x9a))) {
          FUN_0c96b58c(0x2ccedc44,uVar17,*(undefined1 *)(*(int *)(iVar15 + 0x28) + 10));
        }
        *(uint *)(iVar15 + 0x98) = uVar17;
        uStack_d0 = (uint)(*(int *)(param_1 + 0x10) == 0 && *(int *)(param_1 + 0x14) == 0);
        uStack_e8._4_4_ = uStack_9c;
        uStack_d8 = *(undefined4 *)(param_1 + 8);
        uStack_d4 = *(undefined4 *)(param_1 + 0xc);
        uStack_e8._0_4_ = (int)uVar27;
        uStack_e0 = uVar18;
        FUN_0c96e120(param_1,iVar15 + 0xb8,*(undefined1 *)(*(int *)(iVar15 + 0x28) + 10),0x2b);
        uVar18 = 1;
      }
      if ((int)((uint)*(byte *)(param_1 + 0x9f) << 0x1a) < 0) {
        (**(code **)(iVar15 + 0xc))(*(undefined4 *)(iVar15 + 0x1c),*(undefined4 *)(iVar15 + 0x78),0)
        ;
      }
      iVar11 = *(int *)(param_1 + 100);
      uVar9 = (uint)*(byte *)(**(int **)(param_1 + 0x70) + 9);
    }
    uVar21 = uVar21 + 1;
  } while (uVar21 < uVar9);
  uVar17 = uStack_a0;
  uStack_e8 = CONCAT44(uStack_e8._4_4_,(undefined4)uStack_e8);
  if ((iVar11 != 0) &&
     (uVar9 = (uint)*(byte *)(param_1 + 0x68),
     uStack_e8 = CONCAT44(uStack_e8._4_4_,(undefined4)uStack_e8), uVar9 != 0)) {
LAB_0c96b932:
    uStack_9c = 0;
    uStack_c4 = uVar17;
    do {
      uVar17 = iVar11 + uStack_9c * 0x88;
      uStack_bc = (uint)*(byte *)(uVar17 + 0x59);
      if (uStack_bc != 0) {
        iVar11 = *(int *)(uVar17 + 0x28);
        uVar21 = (uint)*(byte *)(iVar11 + 8);
        if (uVar21 != 0) {
          piVar20 = *(int **)(uVar17 + 0x48);
          uVar22 = 0xffffffff;
          uVar23 = 0;
          uStack_ac = 0;
          piVar8 = piVar20;
          do {
            piVar12 = piVar8 + 1;
            if (((*(byte *)(*piVar8 + 0xaf) & 1) != 0) &&
               (uVar7 = *(uint *)(*piVar8 + 0x98), uVar7 != 0)) {
              bVar25 = (int)uVar22 < 0;
              uVar22 = uVar22 & ~((int)uVar22 >> 0x20);
              if (bVar25) {
                uVar22 = uVar23;
              }
              if (uStack_ac < uVar7) {
                uStack_ac = uVar7;
              }
            }
            uVar23 = uVar23 + 1;
            piVar8 = piVar12;
          } while (piVar20 + (short)(ushort)*(byte *)(iVar11 + 8) != piVar12);
          uStack_a0 = uVar9;
          if ((-1 < (int)uVar22) && (uStack_ac != 0)) {
            iStack_b4 = piVar20[uVar22];
            uStack_a8 = piVar20[*(byte *)(iVar11 + 0x18)];
            uStack_c0 = *(uint *)(iStack_b4 + 0x80);
            uVar9 = *(uint *)(param_1 + 0x10);
            if (uVar9 == 0 && *(int *)(param_1 + 0x14) == 0) {
              uVar27 = (ulonglong)uStack_c0;
            }
            else {
              uVar27 = FUN_0ca9dd58(*(uint *)(param_1 + 8) - uVar9,
                                    (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 0x14)) -
                                    (uint)(*(uint *)(param_1 + 8) < uVar9),uStack_ac,0);
            }
            uVar9 = 0;
            while( true ) {
              iVar24 = piVar20[uVar9];
              iVar15 = *(int *)(iVar24 + 0x98);
              if (0 < iVar15) {
                iVar10 = 0;
                iVar11 = 0;
                do {
                  uVar21 = (iVar15 - iVar11) - 1;
                  lVar2 = (ulonglong)uVar21 * (uVar27 & 0xffffffff);
                  uVar22 = (uint)lVar2;
                  uVar18 = *(uint *)(param_1 + 8);
                  iVar19 = *(int *)(iVar24 + 0x78);
                  iVar15 = *(int *)(param_1 + 0xc);
                  *(uint *)(iVar19 + iVar10) = uVar18 - uVar22;
                  *(uint *)(iVar19 + iVar10 + 4) =
                       (iVar15 - (uVar21 * (int)(uVar27 >> 0x20) + (int)((ulonglong)lVar2 >> 0x20)))
                       - (uint)(uVar18 < uVar22);
                  iVar15 = *(int *)(iVar24 + 0x98);
                  iVar11 = iVar11 + 1;
                  iVar10 = iVar10 + 0x28;
                } while (iVar11 < iVar15);
                iVar11 = *(int *)(uVar17 + 0x28);
                uVar21 = (uint)*(byte *)(iVar11 + 8);
                uStack_a0 = uVar17;
              }
              uVar9 = uVar9 + 1;
              if (uVar21 <= (uVar9 & 0xff)) break;
              piVar20 = *(int **)(uVar17 + 0x48);
            }
            uStack_a4 = uStack_ac;
            if (*(uint *)(iVar11 + 0xc) <= uStack_ac) {
              uStack_a4 = *(uint *)(iVar11 + 0xc);
            }
            uVar4 = uStack_e8;
            if (0 < (int)uStack_a4) {
              iStack_b8 = uStack_a4 - 1;
              uVar9 = 0;
              do {
                iStack_b0 = (int)(uVar27 >> 0x20);
                uStack_ac = (uint)uVar27;
                uStack_a0 = uVar9 * 5;
                iVar24 = *(int *)(uVar17 + 0x4c);
                iVar19 = uVar9 * 0x28;
                iVar10 = iVar24 + iVar19;
                uStack_e8 = uVar4;
                func_0x0c596e18(iVar10,0,0x28);
                iVar11 = iStack_b4;
                uVar18 = *(uint *)(param_1 + 8);
                iVar15 = *(int *)(param_1 + 0xc);
                lVar2 = (ulonglong)(iStack_b8 - uVar9) * (ulonglong)uStack_ac;
                uVar21 = (uint)lVar2;
                *(uint *)(iVar24 + uStack_a0 * 8) = uVar18 - uVar21;
                *(uint *)(iVar10 + 4) =
                     (iVar15 - ((iStack_b8 - uVar9) * iStack_b0 + (int)((ulonglong)lVar2 >> 0x20)))
                     - (uint)(uVar18 < uVar21);
                if ((int)uVar9 < *(int *)(uStack_a8 + 0x98)) {
                  uVar13 = *(undefined4 *)(*(int *)(uStack_a8 + 0x78) + iVar19 + 0x18);
                }
                else {
                  uVar13 = *(undefined4 *)
                            (*(int *)(uStack_a8 + 0x78) + *(int *)(uStack_a8 + 0x98) * 0x28 + -0x10)
                  ;
                }
                *(undefined4 *)(iVar10 + 0x18) = uVar13;
                uVar4 = uStack_e8;
                if ((*(undefined1 **)(uVar17 + 0x28))[8] != '\0') {
                  iVar15 = **(int **)(uVar17 + 0x48);
                  uVar18 = *(uint *)(iVar15 + 0x98);
                  if (uVar18 <= uVar9) {
                    if (uVar9 == 0) {
                      FUN_0c96b58c(0x2ccedc54,**(undefined1 **)(uVar17 + 0x28),
                                   *(undefined1 *)(*(int *)(iVar15 + 0x28) + 10),
                                   *(undefined1 *)(*(int *)(iStack_b4 + 0x28) + 10));
                      uVar18 = *(uint *)(iVar11 + 0x98);
                      iVar15 = iVar11;
                      uVar4 = uStack_e8;
                    }
                    else {
                      uVar18 = *(uint *)(iStack_b4 + 0x98);
                      iVar15 = iVar11;
                    }
                  }
                  iVar11 = iStack_b4;
                  iVar24 = iVar19;
                  if ((int)uVar18 <= (int)uVar9) {
                    iVar24 = uVar18 - 1;
                  }
                  if ((int)uVar18 <= (int)uVar9) {
                    iVar24 = iVar24 * 0x28;
                  }
                  *(undefined4 *)(iVar10 + 8) =
                       *(undefined4 *)(*(int *)(iVar15 + 0x78) + iVar24 + 8);
                  *(undefined4 *)(iVar10 + 0xc) =
                       *(undefined4 *)(*(int *)(iVar15 + 0x78) + iVar24 + 0xc);
                  *(undefined2 *)(iVar10 + 0x1c) =
                       *(undefined2 *)(*(int *)(iVar15 + 0x78) + iVar24 + 0x1c);
                  *(undefined2 *)(iVar10 + 0x1e) =
                       *(undefined2 *)(iVar24 + *(int *)(iVar15 + 0x78) + 0x1e);
                  if (1 < (byte)(*(undefined1 **)(uVar17 + 0x28))[8]) {
                    iVar15 = *(int *)(*(int *)(uVar17 + 0x48) + 4);
                    uVar18 = *(uint *)(iVar15 + 0x98);
                    if (uVar18 <= uVar9) {
                      if (uVar9 == 0) {
                        uStack_e8 = uVar4;
                        FUN_0c96b58c(0x2ccedc54,**(undefined1 **)(uVar17 + 0x28),
                                     *(undefined1 *)(*(int *)(iVar15 + 0x28) + 10),
                                     *(undefined1 *)(*(int *)(iStack_b4 + 0x28) + 10));
                        uVar18 = *(uint *)(iVar11 + 0x98);
                        iVar15 = iVar11;
                        uVar4 = uStack_e8;
                      }
                      else {
                        uVar18 = *(uint *)(iStack_b4 + 0x98);
                        iVar15 = iVar11;
                      }
                    }
                    if ((int)uVar18 <= (int)uVar9) {
                      iVar19 = (uVar18 - 1) * 0x28;
                    }
                    *(undefined4 *)(iVar10 + 0x10) =
                         *(undefined4 *)(*(int *)(iVar15 + 0x78) + iVar19 + 8);
                    *(undefined4 *)(iVar10 + 0x14) =
                         *(undefined4 *)(*(int *)(iVar15 + 0x78) + iVar19 + 0xc);
                    *(undefined2 *)(iVar10 + 0x20) =
                         *(undefined2 *)(*(int *)(iVar15 + 0x78) + iVar19 + 0x1c);
                    *(undefined2 *)(iVar10 + 0x22) =
                         *(undefined2 *)(*(int *)(iVar15 + 0x78) + iVar19 + 0x1e);
                  }
                }
                uVar27 = CONCAT44(iStack_b0,uStack_ac);
                uVar9 = uVar9 + 1;
              } while (uStack_a4 != uVar9);
            }
            uVar9 = uStack_a4;
            uStack_e8._4_4_ = (uint)(uVar4 >> 0x20);
            iVar11 = *(int *)(uVar17 + 0x4c);
            uVar22 = *(uint *)(iStack_b4 + 0x88);
            uVar21 = *(uint *)(iStack_b4 + 0x80);
            uVar18 = *(uint *)(iStack_b4 + 0x84);
            if (((uVar22 == 0xfffffffe) || (uVar22 == 0)) || (uVar21 == uVar22)) {
              if ((uVar18 != 0) && (uVar21 != uVar18)) {
                uStack_e8._0_4_ = *(undefined4 *)(*(int *)(uVar17 + 0x28) + 0xc);
                uStack_c0 = uVar18;
                goto LAB_0c96be18;
              }
              uStack_a4 = uStack_a4 * 0x28;
            }
            else {
              uStack_e8._0_4_ = *(undefined4 *)(*(int *)(uVar17 + 0x28) + 0xc);
              uStack_c0 = uVar22;
LAB_0c96be18:
              if (uStack_a4 != 0) {
                uVar18 = FUN_0c96aea8(iVar11,uStack_a4,uVar21,uStack_c0);
                uVar4 = CONCAT44(uStack_e8._4_4_,(undefined4)uStack_e8);
                if (uVar9 == uVar18) {
                  iVar11 = *(int *)(uVar17 + 0x4c);
                  uStack_a4 = uStack_a4 * 0x28;
                }
                else {
                  iVar11 = *(int *)(uVar17 + 0x4c);
                  uVar9 = *(uint *)(param_1 + 0x10);
                  if (uVar9 == 0 && *(int *)(param_1 + 0x14) == 0) {
                    uVar28 = (ulonglong)*(uint *)(iStack_b4 + 0x80);
                  }
                  else {
                    if (uVar18 == 0) {
                      uStack_a4 = 0;
                      uVar4 = CONCAT44(uStack_e8._4_4_,(undefined4)uStack_e8);
                      goto LAB_0c96be96;
                    }
                    uStack_a0 = uVar18;
                    uVar28 = FUN_0ca9dd58(*(uint *)(param_1 + 8) - uVar9,
                                          (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 0x14)) -
                                          (uint)(*(uint *)(param_1 + 8) < uVar9),uVar18,0);
                    uVar18 = uStack_a0;
                  }
                  uStack_a4 = uVar18 * 0x28;
                  uVar4 = CONCAT44(uStack_e8._4_4_,(undefined4)uStack_e8);
                  if (0 < (int)uVar18) {
                    iVar15 = 0;
                    while( true ) {
                      uVar18 = uVar18 - 1;
                      lVar2 = (ulonglong)uVar18 * (uVar28 & 0xffffffff);
                      uVar21 = (uint)lVar2;
                      uVar9 = *(uint *)(param_1 + 8);
                      iVar24 = *(int *)(param_1 + 0xc);
                      *(uint *)(iVar11 + iVar15) = uVar9 - uVar21;
                      *(uint *)(iVar11 + iVar15 + 4) =
                           (iVar24 - (uVar18 * (int)(uVar28 >> 0x20) +
                                     (int)((ulonglong)lVar2 >> 0x20))) - (uint)(uVar9 < uVar21);
                      iVar15 = iVar15 + 0x28;
                      if (uVar18 == 0) break;
                      iVar11 = *(int *)(uVar17 + 0x4c);
                    }
                    iVar11 = *(int *)(uVar17 + 0x4c);
                    uVar4 = CONCAT44(uStack_e8._4_4_,(undefined4)uStack_e8);
                  }
                }
              }
            }
LAB_0c96be96:
            uStack_e8 = uVar4;
            (**(code **)(uVar17 + 0xc))(*(undefined4 *)(uVar17 + 0x1c),iVar11,uStack_a4);
            uStack_d0 = (uint)(*(int *)(param_1 + 0x10) == 0 && *(int *)(param_1 + 0x14) == 0);
            uStack_e0 = uStack_c0;
            uStack_d8 = *(undefined4 *)(param_1 + 8);
            uStack_d4 = *(undefined4 *)(param_1 + 0xc);
            uStack_e8 = uVar27;
            FUN_0c96e120(param_1,uVar17 + 0x60,**(undefined1 **)(uVar17 + 0x28),0x2b);
            if ((int)((uint)*(byte *)(param_1 + 0x9f) << 0x1a) < 0) {
              (**(code **)(uVar17 + 0xc))
                        (*(undefined4 *)(uVar17 + 0x1c),*(undefined4 *)(uVar17 + 0x4c),0);
            }
            uVar9 = (uint)*(byte *)(param_1 + 0x68);
            uVar18 = uStack_bc;
          }
        }
      }
      uStack_9c = uStack_9c + 1;
      uVar17 = uStack_c4;
      if (uVar9 <= uStack_9c) break;
      iVar11 = *(int *)(param_1 + 100);
    } while( true );
  }
  *(byte *)(param_1 + 0x9f) = *(byte *)(param_1 + 0x9f) & 0xdf;
  if (uVar18 == 0) goto LAB_0c96ba94;
  uVar18 = *(uint *)(param_1 + 0x10);
  uVar9 = (uint)*(byte *)(param_1 + 0x9f);
  if (uVar18 == 0 && *(int *)(param_1 + 0x14) == 0) {
LAB_0c96ba7c:
    if (-1 < (int)(uVar9 << 0x1b)) {
LAB_0c96c18e:
      FUN_0c96b58c(0x2ccedc8c);
      *(byte *)(param_1 + 0x9f) = *(byte *)(param_1 + 0x9f) | 0x10;
    }
  }
  else {
    iVar11 = *(uint *)(param_1 + 8) - uVar18;
    uVar21 = iVar11 - *(uint *)(param_1 + 0x78);
    if ((int)uVar21 < 0) {
      uVar21 = -uVar21;
    }
    if (uVar21 <= *(uint *)(param_1 + 0x78) >> 3) goto LAB_0c96ba7c;
    if (-1 < (int)(uVar9 << 0x1b)) goto LAB_0c96c18e;
    if (2 < *(ushort *)(param_1 + 0x9a)) {
      FUN_0c96b58c(0x2ccedc98,*(ushort *)(param_1 + 0x9a),iVar11,
                   (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 0x14)) -
                   (uint)(*(uint *)(param_1 + 8) < uVar18));
      uVar9 = (uint)*(byte *)(param_1 + 0x9f);
      goto LAB_0c96ba7c;
    }
  }
  FUN_0c96e2a8(param_1,(uVar17 << 0x1a) >> 0x1f);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0xc);
LAB_0c96ba94:
  FUN_0c971440(param_1);
  FUN_0c96ad9c(param_1);
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x9f) << 0x1e)) {
    return;
  }
  FUN_0c96b58c(0x2ccedcac);
  piVar8 = *(int **)(param_1 + 0x70);
  *(byte *)(param_1 + 0x9f) = *(byte *)(param_1 + 0x9f) & 0xfd;
  if (*(byte *)(*piVar8 + 9) == 0) {
    return;
  }
  iVar15 = *(int *)(param_1 + 0x60);
  bVar25 = false;
  iVar11 = iVar15;
  do {
    pbVar1 = (byte *)(iVar11 + 0xaf);
    iVar11 = iVar11 + 0xe0;
    if ((*pbVar1 & 0x4e) != 0) {
      bVar25 = true;
    }
  } while (iVar11 != (short)(ushort)*(byte *)(*piVar8 + 9) * 0xe0 + iVar15);
  if (!bVar25) {
    return;
  }
  uVar18 = 0;
  uVar17 = 0;
  uVar9 = 0;
  uStack_9c = 0;
  do {
    iVar15 = iVar15 + uVar18 * 0xe0;
    bVar5 = *(byte *)(iVar15 + 0xaf);
    uVar21 = (uint)bVar5;
    if ((int)(uVar21 << 0x1f) < 0) {
      if ((bVar5 & 10) != 0) {
        fVar26 = 1e+06 / (float)*(uint *)(iVar15 + 0x80);
        *(byte *)(iVar15 + 0xaf) = bVar5 & 0xf7;
        uStack_9c = uStack_9c | **(uint **)(iVar15 + 0x28);
        uStack_a0 = (uint)(0.0 < fVar26) * (int)fVar26 & 0xffff;
        FUN_0c96e39c(**(uint **)(iVar15 + 0x28),uStack_a0);
        FUN_0c96b58c(0x2ccedcb8,*(undefined1 *)(*(int *)(iVar15 + 0x28) + 10),uStack_a0);
        uVar21 = (uint)*(byte *)(iVar15 + 0xaf);
        goto LAB_0c96bf74;
      }
    }
    else {
LAB_0c96bf74:
      if ((int)(uVar21 << 0x1e) < 0) {
        bVar5 = *(byte *)(iVar15 + 0xaf);
        *(byte *)(iVar15 + 0xaf) = bVar5 & 0xfd;
        if ((bVar5 & 1) != 0) {
          uVar9 = uVar9 | **(uint **)(iVar15 + 0x28);
          *(char *)(param_1 + 0x9e) = *(char *)(param_1 + 0x9e) + '\x01';
          *(char *)(param_1 + 0x9d) = *(char *)(param_1 + 0x9d) + '\x01';
          FUN_0c96b58c(0x2ccedcd0,*(undefined1 *)(*(int *)(iVar15 + 0x28) + 10));
          piVar8 = *(int **)(param_1 + 0x70);
          goto LAB_0c96bf52;
        }
        uVar17 = uVar17 | **(uint **)(iVar15 + 0x28);
        *(char *)(param_1 + 0x9e) = *(char *)(param_1 + 0x9e) + -1;
        *(char *)(param_1 + 0x9d) = *(char *)(param_1 + 0x9d) + -1;
        FUN_0c96b58c(0x2ccedcec,*(undefined1 *)(*(int *)(iVar15 + 0x28) + 10));
      }
      piVar8 = *(int **)(param_1 + 0x70);
    }
LAB_0c96bf52:
    uVar18 = uVar18 + 1;
    if ((uint)*(byte *)(*piVar8 + 9) <= (uVar18 & 0xff)) break;
    iVar15 = *(int *)(param_1 + 0x60);
  } while( true );
  *(uint *)(param_1 + 0x7c) = *(uint *)(param_1 + 0x7c) & ~uVar17 | uVar9;
  uVar21 = FUN_0c96ac64(param_1);
  uVar3 = (undefined2)uVar21;
  uVar18 = uVar9;
  if ((*(char *)(param_1 + 0x9c) == '\0') && (*(char *)(param_1 + 0x9e) != '\0')) {
    piVar8 = *(int **)(param_1 + 0x70);
    if (*(byte *)(*piVar8 + 9) == 0) {
      uVar22 = 0;
    }
    else {
      iVar15 = *(int *)(param_1 + 0x60);
      iVar11 = (short)(ushort)*(byte *)(*piVar8 + 9) * 0xe0 + iVar15;
      uVar22 = 0;
      do {
        if (((*(byte *)(iVar15 + 0xaf) & 0x41) == 0x41) &&
           ((char)(*(uint **)(iVar15 + 0x28))[2] != -1)) {
          uVar22 = uVar22 | **(uint **)(iVar15 + 0x28);
        }
        iVar15 = iVar15 + 0xe0;
      } while (iVar15 != iVar11);
      uVar22 = uVar22 & ~(uVar9 | uVar17);
      uVar18 = uVar9 | uVar22;
    }
    if (uStack_9c == 0) {
      if (uVar9 == 0) {
        if (uVar17 != 0) {
          FUN_0c96fc70();
          if (uVar18 == 0) {
            if (uVar21 < *(ushort *)(param_1 + 0x9a)) goto LAB_0c96c266;
            if (uVar21 == *(ushort *)(param_1 + 0x9a)) goto LAB_0c96c2ac;
            goto LAB_0c96c306;
          }
          uVar22 = uVar17 | uVar18;
          if (*(ushort *)(param_1 + 0x9a) == uVar21) goto LAB_0c96c334;
          *(undefined2 *)(param_1 + 0x9a) = uVar3;
          FUN_0c9700a8(uVar21);
LAB_0c96c0cc:
          (**(code **)(*(int *)(*(int *)(param_1 + 0x70) + 8) + 0x18))
                    (*(undefined4 *)(*(int *)(param_1 + 0x70) + 4),0);
          FUN_0c96f444(uVar22);
          goto LAB_0c96c0e0;
        }
        if (uVar18 == 0) {
          if (*(ushort *)(param_1 + 0x9a) == uVar21) goto LAB_0c96c0f6;
LAB_0c96c15e:
          FUN_0c96fc70();
          if (uVar21 < *(ushort *)(param_1 + 0x9a)) goto LAB_0c96c266;
          if (uVar21 == *(ushort *)(param_1 + 0x9a)) goto LAB_0c96c0f4;
LAB_0c96c306:
          *(undefined2 *)(param_1 + 0x9a) = uVar3;
          FUN_0c9700a8(uVar21);
          goto joined_r0x0c96c382;
        }
        FUN_0c96fc70();
        uVar22 = uVar18;
        if (*(ushort *)(param_1 + 0x9a) != uVar21) {
          *(undefined2 *)(param_1 + 0x9a) = uVar3;
          FUN_0c9700a8(uVar21);
          goto LAB_0c96c0cc;
        }
        goto LAB_0c96c334;
      }
      FUN_0c96fc70();
      uVar22 = uVar17 | uVar22;
      if (*(ushort *)(param_1 + 0x9a) == uVar21) goto LAB_0c96c220;
      if (uVar22 != 0) goto LAB_0c96c334;
LAB_0c96c0ec:
      if (uVar18 != 0) goto LAB_0c96c226;
    }
    else {
      uVar22 = uVar17 | uVar22;
      FUN_0c96fc70();
      if (uVar9 != 0) {
        uVar17 = uVar22;
        if (uVar18 == 0) goto LAB_0c96c266;
        goto LAB_0c96c220;
      }
LAB_0c96c208:
      if (uVar17 == 0) {
        FUN_0c96ece0(uStack_9c);
        uVar17 = uVar22;
        if (uVar18 == 0) goto LAB_0c96c266;
LAB_0c96c214:
        if (*(ushort *)(param_1 + 0x9a) == uVar21) goto LAB_0c96c220;
        *(undefined2 *)(param_1 + 0x9a) = uVar3;
        FUN_0c9700a8(uVar21);
        if (uVar22 != 0) {
          (**(code **)(*(int *)(*(int *)(param_1 + 0x70) + 8) + 0x18))
                    (*(undefined4 *)(*(int *)(param_1 + 0x70) + 4),0);
          FUN_0c96f444(uVar22);
          goto LAB_0c96c0e0;
        }
        goto LAB_0c96c226;
      }
      uVar17 = uVar22;
      if (uVar18 != 0) goto LAB_0c96c214;
LAB_0c96c266:
      uVar6 = FUN_0c971238(0x50a);
      uVar14 = (uVar6 & 0x3fff) * 4;
      if (uVar14 < 0x65) {
        if ((uVar6 & 0x3fff) != 0) goto LAB_0c96c28a;
      }
      else {
        do {
          uVar14 = uVar14 - 100;
          FUN_0c971288(auStack_97,100);
        } while (100 < uVar14);
LAB_0c96c28a:
        FUN_0c971288(auStack_97,uVar14);
      }
      if (*(ushort *)(param_1 + 0x9a) != uVar21) {
        *(undefined2 *)(param_1 + 0x9a) = uVar3;
        FUN_0c9700a8(uVar21);
      }
joined_r0x0c96c382:
      if (uVar17 != 0) goto LAB_0c96c2ac;
    }
  }
  else {
    uVar22 = uVar17;
    if (uStack_9c == 0) {
      if (uVar9 != 0) {
        FUN_0c96fc70();
        goto LAB_0c96c220;
      }
      if (uVar17 == 0) {
        if (*(ushort *)(param_1 + 0x9a) != uVar21) goto LAB_0c96c15e;
        goto LAB_0c96c0f4;
      }
      FUN_0c96fc70();
      if (uVar21 < *(ushort *)(param_1 + 0x9a)) goto LAB_0c96c266;
      if (uVar21 != *(ushort *)(param_1 + 0x9a)) {
        *(undefined2 *)(param_1 + 0x9a) = uVar3;
        FUN_0c9700a8(uVar21);
      }
LAB_0c96c2ac:
      (**(code **)(*(int *)(*(int *)(param_1 + 0x70) + 8) + 0x18))
                (*(undefined4 *)(*(int *)(param_1 + 0x70) + 4),0);
      FUN_0c96f444(uVar17);
      uVar6 = FUN_0c971238(0x50a);
      uVar14 = (uVar6 & 0x3fff) * 4;
      if (uVar14 < 0x65) {
        if ((uVar6 & 0x3fff) != 0) goto LAB_0c96c2e2;
      }
      else {
        do {
          uVar14 = uVar14 - 100;
          FUN_0c971288(auStack_97,100);
        } while (100 < uVar14);
LAB_0c96c2e2:
        FUN_0c971288(auStack_97,uVar14);
      }
      uVar18 = 0;
LAB_0c96c0e0:
      (**(code **)(*(int *)(*(int *)(param_1 + 0x70) + 8) + 0x18))
                (*(undefined4 *)(*(int *)(param_1 + 0x70) + 4),1);
      goto LAB_0c96c0ec;
    }
    FUN_0c96fc70();
    if (uVar9 == 0) goto LAB_0c96c208;
LAB_0c96c220:
    if (uVar22 != 0) {
LAB_0c96c334:
      (**(code **)(*(int *)(*(int *)(param_1 + 0x70) + 8) + 0x18))
                (*(undefined4 *)(*(int *)(param_1 + 0x70) + 4),0);
      FUN_0c96f444(uVar22);
      goto LAB_0c96c0e0;
    }
LAB_0c96c226:
    FUN_0c96b684(param_1,uVar21,uVar18);
  }
LAB_0c96c0f4:
  piVar8 = *(int **)(param_1 + 0x70);
LAB_0c96c0f6:
  if (*(char *)(*piVar8 + 9) != '\0') {
    iVar11 = 0;
    bVar5 = 0;
    do {
      bVar5 = bVar5 + 1;
      iVar15 = *(int *)(param_1 + 0x60) + iVar11;
      *(byte *)(iVar15 + 0xaf) = *(byte *)(iVar15 + 0xaf) & 0xbf;
      iVar11 = iVar11 + 0xe0;
    } while (bVar5 < *(byte *)(**(int **)(param_1 + 0x70) + 9));
  }
  if (*(char *)(param_1 + 0x9e) != '\0') {
    return;
  }
  (**(code **)(*(int *)(*(int *)(param_1 + 0x70) + 8) + 0x18))
            (*(undefined4 *)(*(int *)(param_1 + 0x70) + 4),0);
  *(undefined2 *)(param_1 + 0x9a) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  FUN_0c96fcb4();
  (**(code **)(*(int *)(*(int *)(param_1 + 0x70) + 8) + 8))
            (*(undefined4 *)(*(int *)(param_1 + 0x70) + 4));
  (*(code *)**(undefined4 **)(*(int *)(param_1 + 0x70) + 8))
            (*(undefined4 *)(*(int *)(param_1 + 0x70) + 4),0);
  FUN_0ca6c348(0,param_1 + 0x48);
  FUN_0ca6c348(0,param_1 + 0x30);
  func_0x0c596e18(auStack_128,0,0x100);
  FUN_0ca46ac0(auStack_128,0xff,0x2ccedc3c,&stack0xfffffff4);
  FUN_0ca4ef40(6,0,0x2cbc301c,0x2ce0e7d8,auStack_128);
  return;
}


