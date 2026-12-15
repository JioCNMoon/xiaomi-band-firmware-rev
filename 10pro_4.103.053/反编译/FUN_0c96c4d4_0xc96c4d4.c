// FUN_0c96c4d4 @ 0xc96c4d4  (thumb)

void FUN_0c96c4d4(int param_1)

{
  byte *pbVar1;
  longlong lVar2;
  undefined2 uVar3;
  ulonglong uVar4;
  ushort uVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  byte bVar12;
  int *piVar13;
  undefined4 uVar14;
  ushort uVar15;
  int iVar16;
  byte bVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  int *piVar21;
  uint uVar22;
  uint uVar23;
  byte bVar24;
  uint uVar25;
  int iVar26;
  bool bVar27;
  float fVar28;
  ulonglong uVar29;
  ulonglong uVar30;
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
  undefined8 in_stack_ffffffd4;
  int iStack_24;
  int iStack_20;
  
  FUN_0ca61a5c(2,&stack0xffffffd8);
  uVar8 = (uint)((ulonglong)in_stack_ffffffd4 >> 0x20);
  iVar10 = iStack_24 +
           ((((iStack_24 << 5 | uVar8 >> 0x1b) - iStack_24) - (uint)(uVar8 * 0x20 < uVar8)) * 0x200
           | uVar8 * 0x1f >> 0x17) + (uint)CARRY4(uVar8 * 0x3e00,uVar8);
  uVar18 = iStack_20 / 1000;
  *(uint *)(param_1 + 8) = uVar8 * 1000000 + uVar18;
  *(uint *)(param_1 + 0xc) =
       iStack_24 +
       (((iVar10 * 0x40 | uVar8 * 0x3e01 >> 0x1a) - iVar10) -
       (uint)(uVar8 * 0xf8040 < uVar8 * 0x3e01)) + (uint)CARRY4(uVar8 * 999999,uVar8) +
       ((int)uVar18 >> 0x1f) + (uint)CARRY4(uVar8 * 1000000,uVar18);
  if (*(char *)(param_1 + 0x9e) == '\0') {
    return;
  }
  *(byte *)(param_1 + 0x9f) = *(byte *)(param_1 + 0x9f) | 0x20;
  bVar12 = *(byte *)(**(int **)(param_1 + 0x70) + 9);
  if (bVar12 != 0) {
    iVar10 = 0;
    bVar24 = 0;
    do {
      iVar11 = *(int *)(param_1 + 0x60) + iVar10;
      bVar17 = *(byte *)(iVar11 + 0xae) & 1;
      if (*(byte *)(iVar11 + 0xae) != 0xfe) {
        if ((*(byte *)(iVar11 + 0xaf) & 1) != bVar17) {
          *(byte *)(iVar11 + 0xaf) = bVar17 | 2 | *(byte *)(iVar11 + 0xaf) & 0xfc;
          *(byte *)(param_1 + 0x9f) = *(byte *)(param_1 + 0x9f) & 0xed | 2;
          if ((-1 < (int)((uint)*(byte *)(iVar11 + 0xaf) << 0x1f)) ||
             (bVar12 = *(byte *)(iVar11 + 0xaf) | 0x10,
             *(char *)(*(int *)(iVar11 + 0x28) + 0x32) == '\0')) {
            bVar12 = *(byte *)(iVar11 + 0xaf) & 0xef;
          }
          *(byte *)(iVar11 + 0xaf) = bVar12;
        }
        *(undefined1 *)(iVar11 + 0xae) = 0xfe;
        bVar12 = *(byte *)(**(int **)(param_1 + 0x70) + 9);
      }
      bVar24 = bVar24 + 1;
      iVar10 = iVar10 + 0xe0;
    } while (bVar24 < bVar12);
  }
  FUN_0c970c10(1);
  if (*(char *)(**(int **)(param_1 + 0x70) + 9) != '\0') {
    iVar10 = 0;
    bVar12 = 0;
    do {
      bVar12 = bVar12 + 1;
      *(undefined4 *)(*(int *)(param_1 + 0x60) + iVar10 + 0x98) = 0;
      iVar10 = iVar10 + 0xe0;
    } while (bVar12 < *(byte *)(**(int **)(param_1 + 0x70) + 9));
  }
  FUN_0c96f5fc();
  FUN_0c96f030();
  uVar18 = (uint)*(byte *)(param_1 + 0x9f);
  uVar8 = (uint)*(byte *)(**(int **)(param_1 + 0x70) + 9);
  if (uVar8 == 0) {
    iVar10 = *(int *)(param_1 + 100);
    if (iVar10 != 0) {
      uVar8 = (uint)*(byte *)(param_1 + 0x68);
      uVar19 = 0;
      if (uVar8 != 0) goto LAB_0c96b932;
    }
    *(byte *)(param_1 + 0x9f) = *(byte *)(param_1 + 0x9f) & 0xdf;
    goto LAB_0c96ba94;
  }
  uVar22 = 0;
  uVar19 = 0;
  iVar10 = *(int *)(param_1 + 100);
  uStack_a0 = uVar18;
  do {
    iVar11 = *(int *)(param_1 + 0x60) + uVar22 * 0xe0;
    if (((iVar10 == 0) || ((1 << (uVar22 & 0xff) & *(uint *)(param_1 + 0x6c)) == 0)) &&
       ((int)((uint)*(byte *)(iVar11 + 0xaf) << 0x1f) < 0)) {
      uVar18 = *(uint *)(iVar11 + 0x98);
      if (uVar18 != 0) {
        uVar23 = *(uint *)(iVar11 + 0x80);
        uVar19 = *(uint *)(iVar11 + 0x84);
        uVar25 = *(uint *)(iVar11 + 0x88);
        uVar8 = uVar23;
        if (((uVar25 == 0xfffffffe) || (uVar25 == 0)) || (uVar8 = uVar25, uVar23 == uVar25)) {
          if ((uVar19 != 0) && (uVar8 = uVar23, uVar23 != uVar19)) {
            uStack_e8._0_4_ = *(undefined4 *)(iVar11 + 4);
            goto LAB_0c96bbfc;
          }
          uVar19 = uVar8;
          uVar8 = *(uint *)(param_1 + 0x10);
          iVar10 = *(int *)(param_1 + 0x14);
          if (uVar8 != 0 || iVar10 != 0) goto LAB_0c96bc14;
          uVar29 = (ulonglong)uVar23;
LAB_0c96baf4:
          uStack_9c = (uint)(uVar29 >> 0x20);
          iVar26 = 0;
          uVar23 = uVar18;
          do {
            uVar23 = uVar23 - 1;
            lVar2 = (ulonglong)uVar23 * (uVar29 & 0xffffffff);
            uVar6 = (uint)lVar2;
            uVar25 = *(uint *)(param_1 + 8);
            iVar9 = *(int *)(iVar11 + 0x78);
            iVar20 = *(int *)(param_1 + 0xc);
            *(uint *)(iVar9 + iVar26) = uVar25 - uVar6;
            *(uint *)(iVar9 + iVar26 + 4) =
                 (iVar20 - (uVar23 * uStack_9c + (int)((ulonglong)lVar2 >> 0x20))) -
                 (uint)(uVar25 < uVar6);
            iVar9 = iVar10;
            uVar25 = uVar8;
            if (uVar8 != 0 || iVar10 != 0) {
              iVar16 = *(int *)(iVar11 + 0x78);
              uVar25 = uVar8 - 1;
              uVar6 = *(uint *)(iVar16 + iVar26);
              iVar9 = iVar10 + -1 + (uint)(uVar8 != 0);
              iVar20 = *(int *)(iVar16 + iVar26 + 4);
              *(uint *)(iVar16 + iVar26) = uVar6 - uVar8;
              *(uint *)(iVar16 + iVar26 + 4) = (iVar20 - iVar10) - (uint)(uVar6 < uVar8);
            }
            iVar26 = iVar26 + 0x28;
            iVar10 = iVar9;
            uVar8 = uVar25;
            uStack_ac = uVar18;
            uStack_a8 = uVar19;
            uStack_a4 = uVar22;
          } while (uVar23 != 0);
        }
        else {
          uStack_e8._0_4_ = *(undefined4 *)(iVar11 + 4);
          uVar19 = uVar25;
LAB_0c96bbfc:
          uStack_9c = 0;
          uVar18 = FUN_0c96aea8(*(undefined4 *)(iVar11 + 0x78),uVar18,uVar23,uVar19);
          uVar29 = CONCAT44(uStack_9c,uVar19);
          uVar8 = *(uint *)(param_1 + 0x10);
          iVar10 = *(int *)(param_1 + 0x14);
          if (uVar8 != 0 || iVar10 != 0) {
LAB_0c96bc14:
            bVar27 = *(uint *)(param_1 + 8) < uVar8;
            iVar9 = *(uint *)(param_1 + 8) - uVar8;
            iVar26 = *(int *)(param_1 + 0xc) - iVar10;
            iVar10 = 0;
            uVar8 = uVar18;
            uVar29 = FUN_0ca9dd58(iVar9,iVar26 - (uint)bVar27);
          }
          if (uVar18 != 0) goto LAB_0c96baf4;
        }
        uStack_9c = (uint)(uVar29 >> 0x20);
        (**(code **)(iVar11 + 0xc))
                  (*(undefined4 *)(iVar11 + 0x1c),*(undefined4 *)(iVar11 + 0x78),uVar18 * 0x28);
        if ((*(int *)(iVar11 + 0x80) * uVar18 - *(int *)(param_1 + 0x78) != 0) &&
           (2 < *(ushort *)(param_1 + 0x9a))) {
          FUN_0c96b58c(0x2ccedc44,uVar18,*(undefined1 *)(*(int *)(iVar11 + 0x28) + 10));
        }
        *(uint *)(iVar11 + 0x98) = uVar18;
        uStack_d0 = (uint)(*(int *)(param_1 + 0x10) == 0 && *(int *)(param_1 + 0x14) == 0);
        uStack_e8._4_4_ = uStack_9c;
        uStack_d8 = *(undefined4 *)(param_1 + 8);
        uStack_d4 = *(undefined4 *)(param_1 + 0xc);
        uStack_e8._0_4_ = (int)uVar29;
        uStack_e0 = uVar19;
        FUN_0c96e120(param_1,iVar11 + 0xb8,*(undefined1 *)(*(int *)(iVar11 + 0x28) + 10),0x2b);
        uVar19 = 1;
      }
      if ((int)((uint)*(byte *)(param_1 + 0x9f) << 0x1a) < 0) {
        (**(code **)(iVar11 + 0xc))(*(undefined4 *)(iVar11 + 0x1c),*(undefined4 *)(iVar11 + 0x78),0)
        ;
      }
      iVar10 = *(int *)(param_1 + 100);
      uVar8 = (uint)*(byte *)(**(int **)(param_1 + 0x70) + 9);
    }
    uVar22 = uVar22 + 1;
  } while (uVar22 < uVar8);
  uVar18 = uStack_a0;
  uStack_e8 = CONCAT44(uStack_e8._4_4_,(undefined4)uStack_e8);
  if ((iVar10 != 0) &&
     (uVar8 = (uint)*(byte *)(param_1 + 0x68),
     uStack_e8 = CONCAT44(uStack_e8._4_4_,(undefined4)uStack_e8), uVar8 != 0)) {
LAB_0c96b932:
    uStack_9c = 0;
    uStack_c4 = uVar18;
    do {
      uVar18 = iVar10 + uStack_9c * 0x88;
      uStack_bc = (uint)*(byte *)(uVar18 + 0x59);
      if (uStack_bc != 0) {
        iVar10 = *(int *)(uVar18 + 0x28);
        uVar22 = (uint)*(byte *)(iVar10 + 8);
        if (uVar22 != 0) {
          piVar21 = *(int **)(uVar18 + 0x48);
          uVar23 = 0xffffffff;
          uVar25 = 0;
          uStack_ac = 0;
          piVar7 = piVar21;
          do {
            piVar13 = piVar7 + 1;
            if (((*(byte *)(*piVar7 + 0xaf) & 1) != 0) &&
               (uVar6 = *(uint *)(*piVar7 + 0x98), uVar6 != 0)) {
              bVar27 = (int)uVar23 < 0;
              uVar23 = uVar23 & ~((int)uVar23 >> 0x20);
              if (bVar27) {
                uVar23 = uVar25;
              }
              if (uStack_ac < uVar6) {
                uStack_ac = uVar6;
              }
            }
            uVar25 = uVar25 + 1;
            piVar7 = piVar13;
          } while (piVar21 + (short)(ushort)*(byte *)(iVar10 + 8) != piVar13);
          uStack_a0 = uVar8;
          if ((-1 < (int)uVar23) && (uStack_ac != 0)) {
            iStack_b4 = piVar21[uVar23];
            uStack_a8 = piVar21[*(byte *)(iVar10 + 0x18)];
            uStack_c0 = *(uint *)(iStack_b4 + 0x80);
            uVar8 = *(uint *)(param_1 + 0x10);
            if (uVar8 == 0 && *(int *)(param_1 + 0x14) == 0) {
              uVar29 = (ulonglong)uStack_c0;
            }
            else {
              uVar29 = FUN_0ca9dd58(*(uint *)(param_1 + 8) - uVar8,
                                    (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 0x14)) -
                                    (uint)(*(uint *)(param_1 + 8) < uVar8),uStack_ac,0);
            }
            uVar8 = 0;
            while( true ) {
              iVar26 = piVar21[uVar8];
              iVar11 = *(int *)(iVar26 + 0x98);
              if (0 < iVar11) {
                iVar9 = 0;
                iVar10 = 0;
                do {
                  uVar22 = (iVar11 - iVar10) - 1;
                  lVar2 = (ulonglong)uVar22 * (uVar29 & 0xffffffff);
                  uVar23 = (uint)lVar2;
                  uVar19 = *(uint *)(param_1 + 8);
                  iVar20 = *(int *)(iVar26 + 0x78);
                  iVar11 = *(int *)(param_1 + 0xc);
                  *(uint *)(iVar20 + iVar9) = uVar19 - uVar23;
                  *(uint *)(iVar20 + iVar9 + 4) =
                       (iVar11 - (uVar22 * (int)(uVar29 >> 0x20) + (int)((ulonglong)lVar2 >> 0x20)))
                       - (uint)(uVar19 < uVar23);
                  iVar11 = *(int *)(iVar26 + 0x98);
                  iVar10 = iVar10 + 1;
                  iVar9 = iVar9 + 0x28;
                } while (iVar10 < iVar11);
                iVar10 = *(int *)(uVar18 + 0x28);
                uVar22 = (uint)*(byte *)(iVar10 + 8);
                uStack_a0 = uVar18;
              }
              uVar8 = uVar8 + 1;
              if (uVar22 <= (uVar8 & 0xff)) break;
              piVar21 = *(int **)(uVar18 + 0x48);
            }
            uStack_a4 = uStack_ac;
            if (*(uint *)(iVar10 + 0xc) <= uStack_ac) {
              uStack_a4 = *(uint *)(iVar10 + 0xc);
            }
            uVar4 = uStack_e8;
            if (0 < (int)uStack_a4) {
              iStack_b8 = uStack_a4 - 1;
              uVar8 = 0;
              do {
                iStack_b0 = (int)(uVar29 >> 0x20);
                uStack_ac = (uint)uVar29;
                uStack_a0 = uVar8 * 5;
                iVar26 = *(int *)(uVar18 + 0x4c);
                iVar20 = uVar8 * 0x28;
                iVar9 = iVar26 + iVar20;
                uStack_e8 = uVar4;
                func_0x0c596e18(iVar9,0,0x28);
                iVar10 = iStack_b4;
                uVar19 = *(uint *)(param_1 + 8);
                iVar11 = *(int *)(param_1 + 0xc);
                lVar2 = (ulonglong)(iStack_b8 - uVar8) * (ulonglong)uStack_ac;
                uVar22 = (uint)lVar2;
                *(uint *)(iVar26 + uStack_a0 * 8) = uVar19 - uVar22;
                *(uint *)(iVar9 + 4) =
                     (iVar11 - ((iStack_b8 - uVar8) * iStack_b0 + (int)((ulonglong)lVar2 >> 0x20)))
                     - (uint)(uVar19 < uVar22);
                if ((int)uVar8 < *(int *)(uStack_a8 + 0x98)) {
                  uVar14 = *(undefined4 *)(*(int *)(uStack_a8 + 0x78) + iVar20 + 0x18);
                }
                else {
                  uVar14 = *(undefined4 *)
                            (*(int *)(uStack_a8 + 0x78) + *(int *)(uStack_a8 + 0x98) * 0x28 + -0x10)
                  ;
                }
                *(undefined4 *)(iVar9 + 0x18) = uVar14;
                uVar4 = uStack_e8;
                if ((*(undefined1 **)(uVar18 + 0x28))[8] != '\0') {
                  iVar11 = **(int **)(uVar18 + 0x48);
                  uVar19 = *(uint *)(iVar11 + 0x98);
                  if (uVar19 <= uVar8) {
                    if (uVar8 == 0) {
                      FUN_0c96b58c(0x2ccedc54,**(undefined1 **)(uVar18 + 0x28),
                                   *(undefined1 *)(*(int *)(iVar11 + 0x28) + 10),
                                   *(undefined1 *)(*(int *)(iStack_b4 + 0x28) + 10));
                      uVar19 = *(uint *)(iVar10 + 0x98);
                      iVar11 = iVar10;
                      uVar4 = uStack_e8;
                    }
                    else {
                      uVar19 = *(uint *)(iStack_b4 + 0x98);
                      iVar11 = iVar10;
                    }
                  }
                  iVar10 = iStack_b4;
                  iVar26 = iVar20;
                  if ((int)uVar19 <= (int)uVar8) {
                    iVar26 = uVar19 - 1;
                  }
                  if ((int)uVar19 <= (int)uVar8) {
                    iVar26 = iVar26 * 0x28;
                  }
                  *(undefined4 *)(iVar9 + 8) = *(undefined4 *)(*(int *)(iVar11 + 0x78) + iVar26 + 8)
                  ;
                  *(undefined4 *)(iVar9 + 0xc) =
                       *(undefined4 *)(*(int *)(iVar11 + 0x78) + iVar26 + 0xc);
                  *(undefined2 *)(iVar9 + 0x1c) =
                       *(undefined2 *)(*(int *)(iVar11 + 0x78) + iVar26 + 0x1c);
                  *(undefined2 *)(iVar9 + 0x1e) =
                       *(undefined2 *)(iVar26 + *(int *)(iVar11 + 0x78) + 0x1e);
                  if (1 < (byte)(*(undefined1 **)(uVar18 + 0x28))[8]) {
                    iVar11 = *(int *)(*(int *)(uVar18 + 0x48) + 4);
                    uVar19 = *(uint *)(iVar11 + 0x98);
                    if (uVar19 <= uVar8) {
                      if (uVar8 == 0) {
                        uStack_e8 = uVar4;
                        FUN_0c96b58c(0x2ccedc54,**(undefined1 **)(uVar18 + 0x28),
                                     *(undefined1 *)(*(int *)(iVar11 + 0x28) + 10),
                                     *(undefined1 *)(*(int *)(iStack_b4 + 0x28) + 10));
                        uVar19 = *(uint *)(iVar10 + 0x98);
                        iVar11 = iVar10;
                        uVar4 = uStack_e8;
                      }
                      else {
                        uVar19 = *(uint *)(iStack_b4 + 0x98);
                        iVar11 = iVar10;
                      }
                    }
                    if ((int)uVar19 <= (int)uVar8) {
                      iVar20 = (uVar19 - 1) * 0x28;
                    }
                    *(undefined4 *)(iVar9 + 0x10) =
                         *(undefined4 *)(*(int *)(iVar11 + 0x78) + iVar20 + 8);
                    *(undefined4 *)(iVar9 + 0x14) =
                         *(undefined4 *)(*(int *)(iVar11 + 0x78) + iVar20 + 0xc);
                    *(undefined2 *)(iVar9 + 0x20) =
                         *(undefined2 *)(*(int *)(iVar11 + 0x78) + iVar20 + 0x1c);
                    *(undefined2 *)(iVar9 + 0x22) =
                         *(undefined2 *)(*(int *)(iVar11 + 0x78) + iVar20 + 0x1e);
                  }
                }
                uVar29 = CONCAT44(iStack_b0,uStack_ac);
                uVar8 = uVar8 + 1;
              } while (uStack_a4 != uVar8);
            }
            uVar8 = uStack_a4;
            uStack_e8._4_4_ = (uint)(uVar4 >> 0x20);
            iVar10 = *(int *)(uVar18 + 0x4c);
            uVar23 = *(uint *)(iStack_b4 + 0x88);
            uVar22 = *(uint *)(iStack_b4 + 0x80);
            uVar19 = *(uint *)(iStack_b4 + 0x84);
            if (((uVar23 == 0xfffffffe) || (uVar23 == 0)) || (uVar22 == uVar23)) {
              if ((uVar19 != 0) && (uVar22 != uVar19)) {
                uStack_e8._0_4_ = *(undefined4 *)(*(int *)(uVar18 + 0x28) + 0xc);
                uStack_c0 = uVar19;
                goto LAB_0c96be18;
              }
              uStack_a4 = uStack_a4 * 0x28;
            }
            else {
              uStack_e8._0_4_ = *(undefined4 *)(*(int *)(uVar18 + 0x28) + 0xc);
              uStack_c0 = uVar23;
LAB_0c96be18:
              if (uStack_a4 != 0) {
                uVar19 = FUN_0c96aea8(iVar10,uStack_a4,uVar22,uStack_c0);
                uVar4 = CONCAT44(uStack_e8._4_4_,(undefined4)uStack_e8);
                if (uVar8 == uVar19) {
                  iVar10 = *(int *)(uVar18 + 0x4c);
                  uStack_a4 = uStack_a4 * 0x28;
                }
                else {
                  iVar10 = *(int *)(uVar18 + 0x4c);
                  uVar8 = *(uint *)(param_1 + 0x10);
                  if (uVar8 == 0 && *(int *)(param_1 + 0x14) == 0) {
                    uVar30 = (ulonglong)*(uint *)(iStack_b4 + 0x80);
                  }
                  else {
                    if (uVar19 == 0) {
                      uStack_a4 = 0;
                      uVar4 = CONCAT44(uStack_e8._4_4_,(undefined4)uStack_e8);
                      goto LAB_0c96be96;
                    }
                    uStack_a0 = uVar19;
                    uVar30 = FUN_0ca9dd58(*(uint *)(param_1 + 8) - uVar8,
                                          (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 0x14)) -
                                          (uint)(*(uint *)(param_1 + 8) < uVar8),uVar19,0);
                    uVar19 = uStack_a0;
                  }
                  uStack_a4 = uVar19 * 0x28;
                  uVar4 = CONCAT44(uStack_e8._4_4_,(undefined4)uStack_e8);
                  if (0 < (int)uVar19) {
                    iVar11 = 0;
                    while( true ) {
                      uVar19 = uVar19 - 1;
                      lVar2 = (ulonglong)uVar19 * (uVar30 & 0xffffffff);
                      uVar22 = (uint)lVar2;
                      uVar8 = *(uint *)(param_1 + 8);
                      iVar26 = *(int *)(param_1 + 0xc);
                      *(uint *)(iVar10 + iVar11) = uVar8 - uVar22;
                      *(uint *)(iVar10 + iVar11 + 4) =
                           (iVar26 - (uVar19 * (int)(uVar30 >> 0x20) +
                                     (int)((ulonglong)lVar2 >> 0x20))) - (uint)(uVar8 < uVar22);
                      iVar11 = iVar11 + 0x28;
                      if (uVar19 == 0) break;
                      iVar10 = *(int *)(uVar18 + 0x4c);
                    }
                    iVar10 = *(int *)(uVar18 + 0x4c);
                    uVar4 = CONCAT44(uStack_e8._4_4_,(undefined4)uStack_e8);
                  }
                }
              }
            }
LAB_0c96be96:
            uStack_e8 = uVar4;
            (**(code **)(uVar18 + 0xc))(*(undefined4 *)(uVar18 + 0x1c),iVar10,uStack_a4);
            uStack_d0 = (uint)(*(int *)(param_1 + 0x10) == 0 && *(int *)(param_1 + 0x14) == 0);
            uStack_e0 = uStack_c0;
            uStack_d8 = *(undefined4 *)(param_1 + 8);
            uStack_d4 = *(undefined4 *)(param_1 + 0xc);
            uStack_e8 = uVar29;
            FUN_0c96e120(param_1,uVar18 + 0x60,**(undefined1 **)(uVar18 + 0x28),0x2b);
            if ((int)((uint)*(byte *)(param_1 + 0x9f) << 0x1a) < 0) {
              (**(code **)(uVar18 + 0xc))
                        (*(undefined4 *)(uVar18 + 0x1c),*(undefined4 *)(uVar18 + 0x4c),0);
            }
            uVar8 = (uint)*(byte *)(param_1 + 0x68);
            uVar19 = uStack_bc;
          }
        }
      }
      uStack_9c = uStack_9c + 1;
      uVar18 = uStack_c4;
      if (uVar8 <= uStack_9c) break;
      iVar10 = *(int *)(param_1 + 100);
    } while( true );
  }
  *(byte *)(param_1 + 0x9f) = *(byte *)(param_1 + 0x9f) & 0xdf;
  if (uVar19 == 0) goto LAB_0c96ba94;
  uVar19 = *(uint *)(param_1 + 0x10);
  uVar8 = (uint)*(byte *)(param_1 + 0x9f);
  if (uVar19 == 0 && *(int *)(param_1 + 0x14) == 0) {
LAB_0c96ba7c:
    if (-1 < (int)(uVar8 << 0x1b)) {
LAB_0c96c18e:
      FUN_0c96b58c(0x2ccedc8c);
      *(byte *)(param_1 + 0x9f) = *(byte *)(param_1 + 0x9f) | 0x10;
    }
  }
  else {
    iVar10 = *(uint *)(param_1 + 8) - uVar19;
    uVar22 = iVar10 - *(uint *)(param_1 + 0x78);
    if ((int)uVar22 < 0) {
      uVar22 = -uVar22;
    }
    if (uVar22 <= *(uint *)(param_1 + 0x78) >> 3) goto LAB_0c96ba7c;
    if (-1 < (int)(uVar8 << 0x1b)) goto LAB_0c96c18e;
    if (2 < *(ushort *)(param_1 + 0x9a)) {
      FUN_0c96b58c(0x2ccedc98,*(ushort *)(param_1 + 0x9a),iVar10,
                   (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 0x14)) -
                   (uint)(*(uint *)(param_1 + 8) < uVar19));
      uVar8 = (uint)*(byte *)(param_1 + 0x9f);
      goto LAB_0c96ba7c;
    }
  }
  FUN_0c96e2a8(param_1,(uVar18 << 0x1a) >> 0x1f);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0xc);
LAB_0c96ba94:
  FUN_0c971440(param_1);
  FUN_0c96ad9c(param_1);
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x9f) << 0x1e)) {
    return;
  }
  FUN_0c96b58c(0x2ccedcac);
  piVar7 = *(int **)(param_1 + 0x70);
  *(byte *)(param_1 + 0x9f) = *(byte *)(param_1 + 0x9f) & 0xfd;
  if (*(byte *)(*piVar7 + 9) == 0) {
    return;
  }
  iVar11 = *(int *)(param_1 + 0x60);
  bVar27 = false;
  iVar10 = iVar11;
  do {
    pbVar1 = (byte *)(iVar10 + 0xaf);
    iVar10 = iVar10 + 0xe0;
    if ((*pbVar1 & 0x4e) != 0) {
      bVar27 = true;
    }
  } while (iVar10 != (short)(ushort)*(byte *)(*piVar7 + 9) * 0xe0 + iVar11);
  if (!bVar27) {
    return;
  }
  uVar19 = 0;
  uVar18 = 0;
  uVar8 = 0;
  uStack_9c = 0;
  do {
    iVar11 = iVar11 + uVar19 * 0xe0;
    bVar12 = *(byte *)(iVar11 + 0xaf);
    uVar22 = (uint)bVar12;
    if ((int)(uVar22 << 0x1f) < 0) {
      if ((bVar12 & 10) != 0) {
        fVar28 = 1e+06 / (float)*(uint *)(iVar11 + 0x80);
        *(byte *)(iVar11 + 0xaf) = bVar12 & 0xf7;
        uStack_9c = uStack_9c | **(uint **)(iVar11 + 0x28);
        uStack_a0 = (uint)(0.0 < fVar28) * (int)fVar28 & 0xffff;
        FUN_0c96e39c(**(uint **)(iVar11 + 0x28),uStack_a0);
        FUN_0c96b58c(0x2ccedcb8,*(undefined1 *)(*(int *)(iVar11 + 0x28) + 10),uStack_a0);
        uVar22 = (uint)*(byte *)(iVar11 + 0xaf);
        goto LAB_0c96bf74;
      }
    }
    else {
LAB_0c96bf74:
      if ((int)(uVar22 << 0x1e) < 0) {
        bVar12 = *(byte *)(iVar11 + 0xaf);
        *(byte *)(iVar11 + 0xaf) = bVar12 & 0xfd;
        if ((bVar12 & 1) != 0) {
          uVar8 = uVar8 | **(uint **)(iVar11 + 0x28);
          *(char *)(param_1 + 0x9e) = *(char *)(param_1 + 0x9e) + '\x01';
          *(char *)(param_1 + 0x9d) = *(char *)(param_1 + 0x9d) + '\x01';
          FUN_0c96b58c(0x2ccedcd0,*(undefined1 *)(*(int *)(iVar11 + 0x28) + 10));
          piVar7 = *(int **)(param_1 + 0x70);
          goto LAB_0c96bf52;
        }
        uVar18 = uVar18 | **(uint **)(iVar11 + 0x28);
        *(char *)(param_1 + 0x9e) = *(char *)(param_1 + 0x9e) + -1;
        *(char *)(param_1 + 0x9d) = *(char *)(param_1 + 0x9d) + -1;
        FUN_0c96b58c(0x2ccedcec,*(undefined1 *)(*(int *)(iVar11 + 0x28) + 10));
      }
      piVar7 = *(int **)(param_1 + 0x70);
    }
LAB_0c96bf52:
    uVar19 = uVar19 + 1;
    if ((uint)*(byte *)(*piVar7 + 9) <= (uVar19 & 0xff)) break;
    iVar11 = *(int *)(param_1 + 0x60);
  } while( true );
  *(uint *)(param_1 + 0x7c) = *(uint *)(param_1 + 0x7c) & ~uVar18 | uVar8;
  uVar22 = FUN_0c96ac64(param_1);
  uVar3 = (undefined2)uVar22;
  uVar19 = uVar8;
  if ((*(char *)(param_1 + 0x9c) == '\0') && (*(char *)(param_1 + 0x9e) != '\0')) {
    piVar7 = *(int **)(param_1 + 0x70);
    if (*(byte *)(*piVar7 + 9) == 0) {
      uVar23 = 0;
    }
    else {
      iVar11 = *(int *)(param_1 + 0x60);
      iVar10 = (short)(ushort)*(byte *)(*piVar7 + 9) * 0xe0 + iVar11;
      uVar23 = 0;
      do {
        if (((*(byte *)(iVar11 + 0xaf) & 0x41) == 0x41) &&
           ((char)(*(uint **)(iVar11 + 0x28))[2] != -1)) {
          uVar23 = uVar23 | **(uint **)(iVar11 + 0x28);
        }
        iVar11 = iVar11 + 0xe0;
      } while (iVar11 != iVar10);
      uVar23 = uVar23 & ~(uVar8 | uVar18);
      uVar19 = uVar8 | uVar23;
    }
    if (uStack_9c == 0) {
      if (uVar8 == 0) {
        if (uVar18 != 0) {
          FUN_0c96fc70();
          if (uVar19 == 0) {
            if (uVar22 < *(ushort *)(param_1 + 0x9a)) goto LAB_0c96c266;
            if (uVar22 == *(ushort *)(param_1 + 0x9a)) goto LAB_0c96c2ac;
            goto LAB_0c96c306;
          }
          uVar23 = uVar18 | uVar19;
          if (*(ushort *)(param_1 + 0x9a) == uVar22) goto LAB_0c96c334;
          *(undefined2 *)(param_1 + 0x9a) = uVar3;
          FUN_0c9700a8(uVar22);
LAB_0c96c0cc:
          (**(code **)(*(int *)(*(int *)(param_1 + 0x70) + 8) + 0x18))
                    (*(undefined4 *)(*(int *)(param_1 + 0x70) + 4),0);
          FUN_0c96f444(uVar23);
          goto LAB_0c96c0e0;
        }
        if (uVar19 == 0) {
          if (*(ushort *)(param_1 + 0x9a) == uVar22) goto LAB_0c96c0f6;
LAB_0c96c15e:
          FUN_0c96fc70();
          if (uVar22 < *(ushort *)(param_1 + 0x9a)) goto LAB_0c96c266;
          if (uVar22 == *(ushort *)(param_1 + 0x9a)) goto LAB_0c96c0f4;
LAB_0c96c306:
          *(undefined2 *)(param_1 + 0x9a) = uVar3;
          FUN_0c9700a8(uVar22);
          goto joined_r0x0c96c382;
        }
        FUN_0c96fc70();
        uVar23 = uVar19;
        if (*(ushort *)(param_1 + 0x9a) != uVar22) {
          *(undefined2 *)(param_1 + 0x9a) = uVar3;
          FUN_0c9700a8(uVar22);
          goto LAB_0c96c0cc;
        }
        goto LAB_0c96c334;
      }
      FUN_0c96fc70();
      uVar23 = uVar18 | uVar23;
      if (*(ushort *)(param_1 + 0x9a) == uVar22) goto LAB_0c96c220;
      if (uVar23 != 0) goto LAB_0c96c334;
LAB_0c96c0ec:
      if (uVar19 != 0) goto LAB_0c96c226;
    }
    else {
      uVar23 = uVar18 | uVar23;
      FUN_0c96fc70();
      if (uVar8 != 0) {
        uVar18 = uVar23;
        if (uVar19 == 0) goto LAB_0c96c266;
        goto LAB_0c96c220;
      }
LAB_0c96c208:
      if (uVar18 == 0) {
        FUN_0c96ece0(uStack_9c);
        uVar18 = uVar23;
        if (uVar19 == 0) goto LAB_0c96c266;
LAB_0c96c214:
        if (*(ushort *)(param_1 + 0x9a) == uVar22) goto LAB_0c96c220;
        *(undefined2 *)(param_1 + 0x9a) = uVar3;
        FUN_0c9700a8(uVar22);
        if (uVar23 != 0) {
          (**(code **)(*(int *)(*(int *)(param_1 + 0x70) + 8) + 0x18))
                    (*(undefined4 *)(*(int *)(param_1 + 0x70) + 4),0);
          FUN_0c96f444(uVar23);
          goto LAB_0c96c0e0;
        }
        goto LAB_0c96c226;
      }
      uVar18 = uVar23;
      if (uVar19 != 0) goto LAB_0c96c214;
LAB_0c96c266:
      uVar5 = FUN_0c971238(0x50a);
      uVar15 = (uVar5 & 0x3fff) * 4;
      if (uVar15 < 0x65) {
        if ((uVar5 & 0x3fff) != 0) goto LAB_0c96c28a;
      }
      else {
        do {
          uVar15 = uVar15 - 100;
          FUN_0c971288(auStack_97,100);
        } while (100 < uVar15);
LAB_0c96c28a:
        FUN_0c971288(auStack_97,uVar15);
      }
      if (*(ushort *)(param_1 + 0x9a) != uVar22) {
        *(undefined2 *)(param_1 + 0x9a) = uVar3;
        FUN_0c9700a8(uVar22);
      }
joined_r0x0c96c382:
      if (uVar18 != 0) goto LAB_0c96c2ac;
    }
  }
  else {
    uVar23 = uVar18;
    if (uStack_9c == 0) {
      if (uVar8 != 0) {
        FUN_0c96fc70();
        goto LAB_0c96c220;
      }
      if (uVar18 == 0) {
        if (*(ushort *)(param_1 + 0x9a) != uVar22) goto LAB_0c96c15e;
        goto LAB_0c96c0f4;
      }
      FUN_0c96fc70();
      if (uVar22 < *(ushort *)(param_1 + 0x9a)) goto LAB_0c96c266;
      if (uVar22 != *(ushort *)(param_1 + 0x9a)) {
        *(undefined2 *)(param_1 + 0x9a) = uVar3;
        FUN_0c9700a8(uVar22);
      }
LAB_0c96c2ac:
      (**(code **)(*(int *)(*(int *)(param_1 + 0x70) + 8) + 0x18))
                (*(undefined4 *)(*(int *)(param_1 + 0x70) + 4),0);
      FUN_0c96f444(uVar18);
      uVar5 = FUN_0c971238(0x50a);
      uVar15 = (uVar5 & 0x3fff) * 4;
      if (uVar15 < 0x65) {
        if ((uVar5 & 0x3fff) != 0) goto LAB_0c96c2e2;
      }
      else {
        do {
          uVar15 = uVar15 - 100;
          FUN_0c971288(auStack_97,100);
        } while (100 < uVar15);
LAB_0c96c2e2:
        FUN_0c971288(auStack_97,uVar15);
      }
      uVar19 = 0;
LAB_0c96c0e0:
      (**(code **)(*(int *)(*(int *)(param_1 + 0x70) + 8) + 0x18))
                (*(undefined4 *)(*(int *)(param_1 + 0x70) + 4),1);
      goto LAB_0c96c0ec;
    }
    FUN_0c96fc70();
    if (uVar8 == 0) goto LAB_0c96c208;
LAB_0c96c220:
    if (uVar23 != 0) {
LAB_0c96c334:
      (**(code **)(*(int *)(*(int *)(param_1 + 0x70) + 8) + 0x18))
                (*(undefined4 *)(*(int *)(param_1 + 0x70) + 4),0);
      FUN_0c96f444(uVar23);
      goto LAB_0c96c0e0;
    }
LAB_0c96c226:
    FUN_0c96b684(param_1,uVar22,uVar19);
  }
LAB_0c96c0f4:
  piVar7 = *(int **)(param_1 + 0x70);
LAB_0c96c0f6:
  if (*(char *)(*piVar7 + 9) != '\0') {
    iVar10 = 0;
    bVar12 = 0;
    do {
      bVar12 = bVar12 + 1;
      iVar11 = *(int *)(param_1 + 0x60) + iVar10;
      *(byte *)(iVar11 + 0xaf) = *(byte *)(iVar11 + 0xaf) & 0xbf;
      iVar10 = iVar10 + 0xe0;
    } while (bVar12 < *(byte *)(**(int **)(param_1 + 0x70) + 9));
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


