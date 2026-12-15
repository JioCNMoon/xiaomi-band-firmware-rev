// FUN_0c2fc740 @ 0xc2fc740  (thumb)

int FUN_0c2fc740(void)

{
  ushort *puVar1;
  ushort uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  uint *puVar9;
  uint *puVar10;
  uint uVar11;
  int unaff_r4;
  int iVar12;
  undefined4 *puVar13;
  int *unaff_r5;
  int iVar14;
  uint uVar15;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  ushort *puVar16;
  undefined2 *unaff_r10;
  uint uVar17;
  undefined2 *puVar18;
  int iVar19;
  char in_ZR;
  
  while (in_ZR == '\0') {
    iVar4 = FUN_0c2ddedc();
    unaff_r4 = unaff_r4 + 1;
    *(int *)(unaff_r7 + 0x3c) = iVar4;
    if (iVar4 != 0) {
      return iVar4;
    }
    iVar4 = *(int *)(unaff_r7 + 0x54);
    unaff_r5[4] = iVar4;
    unaff_r5[1] = *(int *)(unaff_r7 + 0x58);
    unaff_r5[2] = *(int *)(unaff_r7 + 0x5c);
    unaff_r5[3] = *(int *)(unaff_r7 + 0x60);
    unaff_r5[5] = (uint)*(ushort *)(unaff_r7 + 0x66);
    *(char *)*unaff_r5 = (char)((uint)iVar4 >> 0x18);
    *(char *)(*unaff_r5 + 1) = (char)*(undefined2 *)((int)unaff_r5 + 0x12);
    *(char *)(*unaff_r5 + 2) = (char)((uint)unaff_r5[4] >> 8);
    *(char *)(*unaff_r5 + 3) = (char)unaff_r5[4];
    *(undefined1 *)(*unaff_r5 + 4) = 0;
    unaff_r10 = unaff_r10 + 1;
    *unaff_r10 = *(undefined2 *)(unaff_r7 + 100);
    iVar4 = unaff_r5[2];
    if ((iVar4 < unaff_r5[1]) || (unaff_r5[3] < iVar4)) {
      unaff_r5[1] = iVar4;
      unaff_r5[3] = iVar4;
    }
    unaff_r5 = unaff_r5 + 6;
    in_ZR = unaff_r8 == unaff_r4;
  }
  iVar12 = *(int *)(unaff_r7 + 4);
  iVar19 = *(int *)(unaff_r7 + 8);
  uVar17 = *(uint *)(unaff_r7 + 0xc);
  iVar14 = *(int *)(unaff_r6 + 0x2e0);
  uVar5 = FUN_0c2de088(*(undefined4 *)(unaff_r7 + 0x2c),4,0,*(undefined4 *)(unaff_r7 + 0x18));
  iVar4 = *(int *)(unaff_r7 + 0x3c);
  *(undefined4 *)(iVar14 + 0x14) = uVar5;
  if (iVar4 != 0) {
    return iVar4;
  }
  if (*(short *)(unaff_r7 + 0x4e) == 0) {
LAB_0c2fc7c2:
    uVar11 = 0;
  }
  else {
    if (*(char *)(*(int *)(unaff_r6 + 0x2e0) + 0x18) == '\0') {
      uVar8 = *(undefined4 *)(unaff_r7 + 0x34);
      uVar5 = FUN_0c2ddb24(uVar8);
      FUN_0c2f9aa0();
      iVar4 = FUN_0c2ddad0(uVar8,uVar5);
      *(int *)(unaff_r7 + 0x3c) = iVar4;
      if (iVar4 != 0) {
        return iVar4;
      }
      iVar4 = *(int *)(iVar19 + 0x10);
      if (*(short *)(unaff_r7 + 0x4e) == 0) goto LAB_0c2fc7c2;
    }
    else {
      iVar4 = *(int *)(iVar19 + 0x10);
    }
    iVar4 = iVar4 + 0xc;
    if (iVar12 == 0) {
      iVar12 = 4;
    }
    else {
      iVar12 = 6;
    }
    uVar15 = 0;
    *(uint *)(unaff_r7 + 0xc) = uVar17;
    uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
    *(int *)(unaff_r7 + 0x18) = iVar12 + *(int *)(unaff_r7 + 0x10);
    *(int *)(unaff_r7 + 8) = iVar19;
    *(int *)(unaff_r7 + 0x34) = unaff_r6;
    do {
      while( true ) {
        iVar12 = FUN_0c2ddca8(uVar5,*(undefined4 *)(unaff_r7 + 0x18));
        *(int *)(unaff_r7 + 0x3c) = iVar12;
        if (iVar12 != 0) {
          return iVar12;
        }
        uVar8 = FUN_0c2ddda0(uVar5);
        *(undefined4 *)(iVar4 + -8) = uVar8;
        FUN_0c2ddda0(uVar5);
        iVar12 = 0;
        puVar6 = *(undefined4 **)(iVar4 + -0xc);
        if (unaff_r8 != 0) {
          do {
            uVar8 = FUN_0c2dddd0(uVar5);
            iVar12 = iVar12 + 1;
            *puVar6 = uVar8;
            puVar6 = puVar6 + 1;
          } while (unaff_r8 != iVar12);
        }
        if (*(int *)(unaff_r7 + 0x14) != 0) break;
        iVar12 = *(int *)(unaff_r7 + 0x34);
        *(undefined4 *)(iVar4 + -4) = 0xffff;
        FUN_0c2fc2b0(*(undefined4 *)(iVar12 + 0x2e0));
        FUN_0c2ddd60(uVar5);
        uVar11 = (uint)*(ushort *)(unaff_r7 + 0x4e);
        uVar15 = uVar15 + 1;
        iVar4 = iVar4 + 0xc;
        if (uVar11 <= uVar15) goto LAB_0c2fca52;
      }
      uVar8 = FUN_0c2ddda0(uVar5);
      *(undefined4 *)(iVar4 + -4) = uVar8;
      FUN_0c2fc2b0(*(undefined4 *)(*(int *)(unaff_r7 + 0x34) + 0x2e0));
      FUN_0c2ddd60(uVar5);
      uVar11 = (uint)*(ushort *)(unaff_r7 + 0x4e);
      uVar15 = uVar15 + 1;
      iVar4 = iVar4 + 0xc;
    } while (uVar15 < uVar11);
LAB_0c2fca52:
    unaff_r6 = *(int *)(unaff_r7 + 0x34);
    iVar19 = *(int *)(unaff_r7 + 8);
    uVar17 = *(uint *)(unaff_r7 + 0xc);
  }
  if (uVar17 != uVar11) {
    iVar12 = *(int *)(unaff_r6 + 0x21c);
    iVar4 = (**(code **)(iVar12 + 0xa4))(unaff_r6,0x11,unaff_r7 + 0x40);
    if (iVar4 == 0) {
      iVar4 = (**(code **)(iVar12 + 0xa4))(unaff_r6,2,unaff_r7 + 0x40,unaff_r7 + 0x54);
      if (iVar4 == 0) goto LAB_0c2fc846;
      uVar5 = 2;
    }
    else {
      uVar5 = 0x11;
    }
    iVar4 = (**(code **)(iVar12 + 0xa4))(unaff_r6,6,unaff_r7 + 0x40,unaff_r7 + 0x54);
    if (iVar4 != 0) {
      uVar2 = *(ushort *)(unaff_r7 + 0x4e);
      iVar12 = *(int *)(iVar19 + 0x10);
      iVar4 = iVar12 + (uint)uVar2 * 0xc;
      *(undefined4 *)(iVar4 + 4) = uVar5;
      *(undefined4 *)(iVar4 + 8) = 6;
      iVar4 = *(int *)(iVar19 + 0xc);
      if (unaff_r8 != 0) {
        iVar14 = 0;
        puVar6 = *(undefined4 **)(iVar12 + (uint)uVar2 * 0xc);
        do {
          iVar14 = iVar14 + 1;
          *puVar6 = *(undefined4 *)(iVar4 + 8);
          iVar4 = iVar4 + 0x18;
          puVar6 = puVar6 + 1;
        } while (unaff_r8 != iVar14);
      }
    }
  }
LAB_0c2fc846:
  iVar12 = *(int *)(unaff_r6 + 0x68);
  uVar5 = *(undefined4 *)(iVar12 + 0x1c);
  iVar14 = *(int *)(unaff_r6 + 0x2e0);
  iVar4 = (**(code **)(unaff_r6 + 0x204))(unaff_r6,0x4d564152,iVar12,unaff_r7 + 0x54);
  *(int *)(unaff_r7 + 0x40) = iVar4;
  if (iVar4 == 0) {
    iVar4 = FUN_0c2ddb24(iVar12);
    iVar19 = FUN_0c2dde40(iVar12,unaff_r7 + 0x40);
    if (*(int *)(unaff_r7 + 0x40) == 0) {
      iVar7 = FUN_0c2ddaf4(iVar12,2);
      *(int *)(unaff_r7 + 0x40) = iVar7;
      if ((iVar7 == 0) && (iVar19 == 1)) {
        uVar8 = FUN_0c2de024(uVar5,0x1c,unaff_r7 + 0x40);
        *(undefined4 *)(iVar14 + 0x38) = uVar8;
        if (*(int *)(unaff_r7 + 0x40) == 0) {
          iVar19 = FUN_0c2ddaf4(iVar12,4);
          *(int *)(unaff_r7 + 0x40) = iVar19;
          if (iVar19 == 0) {
            puVar18 = *(undefined2 **)(iVar14 + 0x38);
            uVar3 = FUN_0c2dde40(iVar12,unaff_r7 + 0x40);
            *puVar18 = uVar3;
            if ((*(int *)(unaff_r7 + 0x40) == 0) &&
               (iVar19 = FUN_0c2dde40(iVar12,unaff_r7 + 0x40), *(int *)(unaff_r7 + 0x40) == 0)) {
              uVar8 = FUN_0c2ddb24(iVar12);
              iVar4 = FUN_0c2fa158(unaff_r6,iVar19 + iVar4,*(int *)(iVar14 + 0x38) + 4);
              *(int *)(unaff_r7 + 0x40) = iVar4;
              if (iVar4 == 0) {
                puVar18 = *(undefined2 **)(iVar14 + 0x38);
                uVar5 = FUN_0c2de088(uVar5,0xc,0,*puVar18);
                *(undefined4 *)(puVar18 + 0xc) = uVar5;
                if (*(int *)(unaff_r7 + 0x40) == 0) {
                  iVar4 = FUN_0c2ddad0(iVar12,uVar8);
                  *(int *)(unaff_r7 + 0x40) = iVar4;
                  if (iVar4 == 0) {
                    iVar4 = FUN_0c2ddca8(iVar12,(uint)**(ushort **)(iVar14 + 0x38) << 3);
                    *(int *)(unaff_r7 + 0x40) = iVar4;
                    if (iVar4 == 0) {
                      puVar16 = *(ushort **)(iVar14 + 0x38);
                      puVar13 = *(undefined4 **)(puVar16 + 0xc);
                      uVar2 = *puVar16;
                      puVar6 = puVar13;
                      do {
                        if (puVar13 + (uint)uVar2 * 3 <= puVar6) goto LAB_0c2fcb04;
                        uVar5 = FUN_0c2dddd0(iVar12);
                        *puVar6 = uVar5;
                        uVar3 = FUN_0c2ddda0(iVar12);
                        *(undefined2 *)(puVar6 + 1) = uVar3;
                        uVar17 = FUN_0c2ddda0(iVar12);
                        puVar1 = (ushort *)(puVar6 + 1);
                        *(short *)((int)puVar6 + 6) = (short)uVar17;
                      } while (((uint)*puVar1 < *(uint *)(puVar16 + 2)) &&
                              (puVar6 = puVar6 + 3,
                              uVar17 < *(uint *)(*(int *)(puVar16 + 4) + (uint)*puVar1 * 0x10)));
                      *(undefined4 *)(unaff_r7 + 0x40) = 8;
LAB_0c2fcb04:
                      FUN_0c2ddd60(iVar12);
                      if (*(int *)(unaff_r7 + 0x40) == 0) {
                        puVar10 = *(uint **)(*(ushort **)(iVar14 + 0x38) + 0xc);
                        puVar9 = puVar10 + (uint)**(ushort **)(iVar14 + 0x38) * 3;
                        for (; puVar10 < puVar9; puVar10 = puVar10 + 3) {
                          uVar17 = *puVar10;
                          if (uVar17 == 0x7362786f) {
                            puVar18 = (undefined2 *)(unaff_r6 + 0x182);
LAB_0c2fcb8e:
                            *(undefined2 *)(puVar10 + 2) = *puVar18;
                          }
                          else {
                            if (0x7362786f < uVar17) {
                              if (uVar17 == 0x756e646f) {
                                puVar18 = (undefined2 *)(unaff_r6 + 0x1e4);
                              }
                              else if (uVar17 < 0x756e6470) {
                                if (uVar17 == 0x73707873) {
                                  puVar18 = (undefined2 *)(unaff_r6 + 0x186);
                                }
                                else if (uVar17 < 0x73707874) {
                                  if (uVar17 == 0x73627973) {
                                    puVar18 = (undefined2 *)(unaff_r6 + 0x180);
                                  }
                                  else if (uVar17 < 0x73627974) {
                                    if (uVar17 == 0x73627873) {
                                      puVar18 = (undefined2 *)(unaff_r6 + 0x17e);
                                    }
                                    else {
                                      if (uVar17 != 0x7362796f) goto LAB_0c2fcb94;
                                      puVar18 = (undefined2 *)(unaff_r6 + 0x184);
                                    }
                                  }
                                  else {
                                    if (uVar17 != 0x7370786f) goto LAB_0c2fcb94;
                                    puVar18 = (undefined2 *)(unaff_r6 + 0x18a);
                                  }
                                }
                                else if (uVar17 == 0x7374726f) {
                                  puVar18 = (undefined2 *)(unaff_r6 + 400);
                                }
                                else if (uVar17 < 0x73747270) {
                                  if (uVar17 == 0x7370796f) {
                                    puVar18 = (undefined2 *)(unaff_r6 + 0x18c);
                                  }
                                  else {
                                    if (uVar17 != 0x73707973) goto LAB_0c2fcb94;
                                    puVar18 = (undefined2 *)(unaff_r6 + 0x188);
                                  }
                                }
                                else {
                                  if (uVar17 != 0x73747273) goto LAB_0c2fcb94;
                                  puVar18 = (undefined2 *)(unaff_r6 + 0x18e);
                                }
                              }
                              else if (uVar17 == 0x76637273) {
                                puVar18 = (undefined2 *)(unaff_r6 + 0x13a);
                              }
                              else if (uVar17 < 0x76637274) {
                                if (uVar17 == 0x76636f66) {
                                  puVar18 = (undefined2 *)(unaff_r6 + 0x13e);
                                }
                                else if (uVar17 < 0x76636f67) {
                                  if (uVar17 == 0x756e6473) {
                                    puVar18 = (undefined2 *)(unaff_r6 + 0x1e6);
                                  }
                                  else {
                                    if (uVar17 != 0x76617363) goto LAB_0c2fcb94;
                                    puVar18 = (undefined2 *)(unaff_r6 + 300);
                                  }
                                }
                                else {
                                  if (uVar17 != 0x7663726e) goto LAB_0c2fcb94;
                                  puVar18 = (undefined2 *)(unaff_r6 + 0x13c);
                                }
                              }
                              else if (uVar17 == 0x766c6770) {
                                puVar18 = (undefined2 *)(unaff_r6 + 0x130);
                              }
                              else if (uVar17 == 0x78686774) {
                                puVar18 = (undefined2 *)(unaff_r6 + 0x1cc);
                              }
                              else {
                                if (uVar17 != 0x76647363) goto LAB_0c2fcb94;
                                puVar18 = (undefined2 *)(unaff_r6 + 0x12e);
                              }
                              goto LAB_0c2fcb8e;
                            }
                            if (0x67737039 < uVar17) {
                              if (uVar17 == 0x6863726e) {
                                puVar18 = (undefined2 *)(unaff_r6 + 0xec);
                              }
                              else if (uVar17 < 0x6863726f) {
                                if (uVar17 == 0x68636c64) {
                                  puVar18 = (undefined2 *)(unaff_r6 + 0x1c2);
                                }
                                else if (uVar17 < 0x68636c65) {
                                  if (uVar17 == 0x68617363) {
                                    puVar18 = (undefined2 *)(unaff_r6 + 0x1ba);
                                  }
                                  else {
                                    if (uVar17 != 0x68636c61) goto LAB_0c2fcb94;
                                    puVar18 = (undefined2 *)(unaff_r6 + 0x1c0);
                                  }
                                }
                                else {
                                  if (uVar17 != 0x68636f66) goto LAB_0c2fcb94;
                                  puVar18 = (undefined2 *)(unaff_r6 + 0xee);
                                }
                              }
                              else if (uVar17 == 0x68647363) {
                                puVar18 = (undefined2 *)(unaff_r6 + 0x1bc);
                              }
                              else if (uVar17 == 0x686c6770) {
                                puVar18 = (undefined2 *)(unaff_r6 + 0x1be);
                              }
                              else {
                                if (uVar17 != 0x68637273) goto LAB_0c2fcb94;
                                puVar18 = (undefined2 *)(unaff_r6 + 0xea);
                              }
                              goto LAB_0c2fcb8e;
                            }
                            if (uVar17 < 0x67737030) {
                              if (uVar17 != 0x63706874) goto LAB_0c2fcb94;
                              puVar18 = (undefined2 *)(unaff_r6 + 0x1ce);
                              goto LAB_0c2fcb8e;
                            }
                            switch(uVar17) {
                            case 0x67737031:
                              if (2 < *(ushort *)(unaff_r6 + 0x232)) {
                                puVar18 = (undefined2 *)(*(int *)(unaff_r6 + 0x234) + 4);
                                goto LAB_0c2fcb8e;
                              }
                              break;
                            case 0x67737032:
                              if (3 < *(ushort *)(unaff_r6 + 0x232)) {
                                puVar18 = (undefined2 *)(*(int *)(unaff_r6 + 0x234) + 8);
                                goto LAB_0c2fcb8e;
                              }
                              break;
                            case 0x67737033:
                              if (4 < *(ushort *)(unaff_r6 + 0x232)) {
                                puVar18 = (undefined2 *)(*(int *)(unaff_r6 + 0x234) + 0xc);
                                goto LAB_0c2fcb8e;
                              }
                              break;
                            case 0x67737034:
                              if (5 < *(ushort *)(unaff_r6 + 0x232)) {
                                puVar18 = (undefined2 *)(*(int *)(unaff_r6 + 0x234) + 0x10);
                                goto LAB_0c2fcb8e;
                              }
                              break;
                            case 0x67737035:
                              if (6 < *(ushort *)(unaff_r6 + 0x232)) {
                                puVar18 = (undefined2 *)(*(int *)(unaff_r6 + 0x234) + 0x14);
                                goto LAB_0c2fcb8e;
                              }
                              break;
                            case 0x67737036:
                              if (7 < *(ushort *)(unaff_r6 + 0x232)) {
                                puVar18 = (undefined2 *)(*(int *)(unaff_r6 + 0x234) + 0x18);
                                goto LAB_0c2fcb8e;
                              }
                              break;
                            case 0x67737037:
                              if (8 < *(ushort *)(unaff_r6 + 0x232)) {
                                puVar18 = (undefined2 *)(*(int *)(unaff_r6 + 0x234) + 0x1c);
                                goto LAB_0c2fcb8e;
                              }
                              break;
                            case 0x67737038:
                              if (9 < *(ushort *)(unaff_r6 + 0x232)) {
                                puVar18 = (undefined2 *)(*(int *)(unaff_r6 + 0x234) + 0x20);
                                goto LAB_0c2fcb8e;
                              }
                              break;
                            case 0x67737039:
                              if (10 < *(ushort *)(unaff_r6 + 0x232)) {
                                puVar18 = (undefined2 *)(*(int *)(unaff_r6 + 0x234) + 0x24);
                                goto LAB_0c2fcb8e;
                              }
                              break;
                            default:
                              if ((1 < *(ushort *)(unaff_r6 + 0x232)) &&
                                 (puVar18 = *(undefined2 **)(unaff_r6 + 0x234),
                                 puVar18 != (undefined2 *)0x0)) goto LAB_0c2fcb8e;
                            }
                          }
LAB_0c2fcb94:
                        }
                        *(uint *)(unaff_r6 + 0x2e4) = *(uint *)(unaff_r6 + 0x2e4) | 0x100;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  if (*(int *)(unaff_r7 + 0x30) == 0) {
    iVar4 = *(int *)(unaff_r7 + 0x3c);
  }
  else {
    iVar12 = FUN_0c2de024(*(undefined4 *)(unaff_r7 + 0x2c),
                          *(undefined4 *)(*(int *)(unaff_r6 + 0x2e0) + 0x10),unaff_r7 + 0x3c);
    iVar4 = *(int *)(unaff_r7 + 0x3c);
    if (iVar4 == 0) {
      func_0x0c595e30(iVar12,*(undefined4 *)(*(int *)(unaff_r6 + 0x2e0) + 0xc),
                      *(undefined4 *)(*(int *)(unaff_r6 + 0x2e0) + 0x10));
      iVar7 = *(int *)(unaff_r7 + 0x24);
      iVar19 = *(int *)(unaff_r7 + 0x20) + 0x14 + iVar12;
      iVar4 = *(int *)(unaff_r7 + 0x28);
      iVar14 = iVar19 + iVar7;
      *(int *)(iVar12 + 0xc) = iVar19;
      *(int *)(iVar12 + 0x10) = iVar14;
      iVar4 = iVar14 + iVar4;
      if (*(int *)(iVar12 + 8) != 0) {
        *(int *)(iVar19 + iVar7) = iVar4;
        iVar4 = iVar4 + unaff_r8 * 4;
        if (1 < *(uint *)(iVar12 + 8)) {
          iVar14 = 0xc;
          uVar17 = 1;
          do {
            uVar17 = uVar17 + 1;
            *(int *)(*(int *)(iVar12 + 0x10) + iVar14) = iVar4;
            iVar4 = iVar4 + unaff_r8 * 4;
            iVar14 = iVar14 + 0xc;
          } while (uVar17 < *(uint *)(iVar12 + 8));
        }
        iVar19 = *(int *)(iVar12 + 0xc);
        iVar14 = *(int *)(iVar12 + 0x10);
      }
      iVar14 = iVar14 + *(int *)(unaff_r7 + 0x28) + *(int *)(unaff_r7 + 0x1c);
      if (unaff_r8 != 0) {
        iVar19 = iVar19 + 0x18;
        iVar4 = unaff_r8 * 5 + iVar14;
        do {
          while( true ) {
            iVar7 = *(int *)(iVar19 + -8);
            *(int *)(iVar19 + -0x18) = iVar14;
            if (iVar7 != 0x77676874) break;
            iVar14 = iVar14 + 5;
            *(undefined4 *)(iVar19 + -0x18) = 0x2cc237a0;
            iVar19 = iVar19 + 0x18;
            if (iVar14 == iVar4) goto LAB_0c2fc51c;
          }
          if (iVar7 == 0x77647468) {
            *(undefined4 *)(iVar19 + -0x18) = 0x2cc1c100;
          }
          else if (iVar7 == 0x6f70737a) {
            *(undefined4 *)(iVar19 + -0x18) = 0x2cbf4c34;
          }
          else if (iVar7 == 0x736c6e74) {
            *(undefined4 *)(iVar19 + -0x18) = 0x2cbf4c40;
          }
          iVar14 = iVar14 + 5;
          iVar19 = iVar19 + 0x18;
        } while (iVar14 != iVar4);
      }
LAB_0c2fc51c:
      iVar4 = *(int *)(unaff_r7 + 0x3c);
      **(int **)(unaff_r7 + 0x30) = iVar12;
      return iVar4;
    }
  }
  return iVar4;
}


