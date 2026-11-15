//  @ 0xc297714  (thumb)

void FUN_0c297714(void)

{
  undefined1 uVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint in_r3;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined1 *unaff_r4;
  undefined4 *puVar15;
  uint uVar16;
  int *piVar17;
  int unaff_r7;
  undefined4 *puVar18;
  undefined4 *puVar19;
  uint uVar20;
  
  while (in_r3 != 0xb) {
    func_0x0c064b8a(0x2c6c582d,0x181,*(undefined4 *)(unaff_r7 + 0x2c));
    in_r3 = (uint)(byte)unaff_r4[1];
  }
  *(undefined4 *)(unaff_r7 + 0x38) = *(undefined4 *)(unaff_r7 + 0x2c);
  *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)(unaff_r7 + 0x2c);
  *(undefined1 *)(unaff_r7 + 0x38) = 10;
  func_0x0c3b466c(0x20001,unaff_r7 + 0x38,1);
  uVar10 = *(undefined4 *)(unaff_r7 + 0x2c);
  *(undefined4 *)(unaff_r7 + 0x40) = uVar10;
  *(undefined4 *)(unaff_r7 + 0x44) = uVar10;
  func_0x0c4349c0(unaff_r7 + 0x54,uVar10,0x1c);
  iVar4 = func_0x0c3d393c(*(undefined4 *)(unaff_r4 + 0x10));
  *(int *)(unaff_r7 + 0x28) = iVar4;
  if (iVar4 == 0) {
    func_0x0c06b0e8(3,0x2c6c86f9,0x2c6c58e6,0x2c6c9d4e);
    *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)(unaff_r7 + 0x2c);
  }
  else {
    uVar11 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x28) + 0x88);
    *(uint *)(unaff_r7 + 0x30) = uVar11;
    if ((uVar11 == 0) && (*(char *)(*(int *)(unaff_r7 + 0x28) + 0x91) != '\0')) {
      func_0x0c06b0e8(3,0x2c6c870c,0x2c6c58e6,0x2c6c9d4e);
    }
    else {
      if (unaff_r4[0x14] != '\0') {
        func_0x0c3d3b90(*(undefined4 *)(unaff_r4 + 0x10));
        func_0x0c28b8bc(0);
        *(undefined1 *)(unaff_r7 + 0x40) = 7;
        func_0x0c3b466c(0x20001,unaff_r7 + 0x40,1);
        func_0x0c06b0e8(6,0x2c6c873f,0x2c6c583e,0x2c6c9d4e);
      }
      iVar4 = *(int *)(*(int *)(unaff_r7 + 0x28) + 0xc0);
      if (iVar4 == 0) {
        func_0x0c06b0e8(3,0x2c6c8764,0x2c6c58e6,0x2c6c9d4e);
        *(undefined4 *)(unaff_r7 + 0x30) = 0;
      }
      else if (*(int *)(unaff_r4 + 0x28) == 0) {
        func_0x0c06b0e8(3,0x2c6c8786,0x2c6c58e6,0x2c6c9d4e);
        *(undefined4 *)(unaff_r7 + 0x30) = 0;
      }
      else {
        func_0x0c4349c0(0x200ceaf4,0,0x6c);
        func_0x0c068350(0x200ceaf4,0x40,0x2c64bb12,*(undefined4 *)(unaff_r4 + 0x10));
        func_0x0c06b0e8(6,0x2c6c87ab,0x2c6c583e,0x2c6c9d4e);
        for (uVar11 = 0; *(uint *)(unaff_r7 + 0x24) = uVar11,
            uVar11 < *(uint *)(*(int *)(unaff_r7 + 0x28) + 0x98); uVar11 = uVar11 + 1) {
          iVar6 = *(int *)(unaff_r7 + 0x24) * 0x41;
          func_0x0c06b0e8(6,0x2c6c87dd,0x2c6c58e6,0x2c6c9d4e);
          iVar12 = func_0x0c434c78(*(int *)(*(int *)(unaff_r7 + 0x28) + 0x9c) + iVar6,
                                   *(undefined4 *)(unaff_r4 + 0x28));
          if ((iVar12 == 0) &&
             (*(char *)(*(int *)(*(int *)(unaff_r7 + 0x28) + 0x9c) + iVar6 + 0x40) == '\0')) {
            func_0x0c06b0e8(6,0x2c6c8819,0x2c6c58e6,0x2c6c9d4e);
            goto LAB_0c2978a4;
          }
        }
        *(undefined4 *)(unaff_r7 + 0x24) = 0;
LAB_0c2978a4:
        if (*(ushort *)(unaff_r4 + 0x4e) == 0) {
          *(undefined4 *)(unaff_r7 + 0x1c) = 0;
        }
        else {
          iVar6 = 0;
          iVar12 = *(int *)(unaff_r4 + 0x50);
          do {
            if (*(char *)(iVar12 + 8) != '\0') {
              *(uint *)(unaff_r7 + 0x1c) = (uint)*(byte *)(iVar12 + 9);
              goto LAB_0c2978b8;
            }
            iVar6 = iVar6 + 1;
            iVar12 = iVar12 + 0xc;
          } while (iVar6 < (int)(uint)*(ushort *)(unaff_r4 + 0x4e));
          *(undefined4 *)(unaff_r7 + 0x1c) = 0;
        }
LAB_0c2978b8:
        iVar6 = *(int *)(iVar4 + 0x2c);
        if (iVar6 == 0) {
          iVar12 = *(int *)(iVar4 + 0x24);
          if (iVar12 != 0) {
            iVar12 = 1;
          }
        }
        else {
          iVar12 = 1;
        }
        *(int *)(unaff_r7 + 0x14) = iVar12;
        if ((unaff_r4[0x4c] == '\0') || (unaff_r4[0x4d] == '\0')) {
          if (unaff_r4[0x5b] == '\0') {
            puVar15 = *(undefined4 **)(unaff_r4 + 0x38);
            if (puVar15 == (undefined4 *)0x0) {
              *(undefined4 *)(unaff_r7 + 0x34) = 0;
            }
            else {
              if (*(short *)(unaff_r4 + 0x34) != 0) {
                uVar3 = *(ushort *)(unaff_r4 + 0x3c);
                iVar6 = *(int *)(unaff_r4 + 0x40);
                *(uint *)(unaff_r7 + 0x30) = (uint)uVar3;
                if (uVar3 == 0) {
                  uVar11 = *(uint *)(unaff_r7 + 0x30);
                }
                else {
                  for (uVar11 = 0; uVar11 < *(uint *)(unaff_r7 + 0x30); uVar11 = uVar11 + 1) {
                    func_0x0c06b0e8(6,0x2c6c8923,0x2c6c58e6,0x2c6c9d20);
                  }
                  *(undefined4 *)(unaff_r7 + 0xe8) = 0;
                  *(undefined4 *)(unaff_r7 + 0xec) = 0;
                  iVar12 = func_0x0c42dff0(unaff_r7 + 0xe8);
                  if (iVar12 < 0) {
                    func_0x0c06b0e8(3,0x2c6c8967,0x2c6c58e6,0x2c6c9c35);
                    uVar11 = 0;
LAB_0c298052:
                    uVar10 = 2;
                  }
                  else {
                    uVar11 = 0;
                    uVar20 = 0;
                    do {
                      uVar20 = uVar20 + *(int *)(iVar6 + uVar11 * 4);
                      if ((uint)-*(int *)(unaff_r7 + 0xec) <
                          (uint)(*(uint *)(unaff_r7 + 0xe8) <= uVar20)) break;
                      uVar11 = uVar11 + 1;
                    } while (uVar11 < *(uint *)(unaff_r7 + 0x30));
                    func_0x0c06b0e8(6,0x2c6c8986,0x2c6c58e6,0x2c6c9c35);
                    if (uVar11 == 0) goto LAB_0c298052;
                    func_0x0c06b0e8(6,0x2c6c8943,0x2c6c58e6,0x2c6c9d20);
                    uRam200ceb34 = 0;
                    uRam200ceb38 = uVar11;
                    iRam200ceb3c = func_0x0c07110c(uVar11,4);
                    if (iRam200ceb3c == 0) {
                      func_0x0c4349c0(0x200ceaf4,0,0x6c);
                      uVar10 = 0x2c6c89b5;
LAB_0c297fb8:
                      func_0x0c06b0e8(3,uVar10,0x2c6c58e6,0x2c6c9d20);
                      *(undefined4 *)(unaff_r7 + 0x30) = 0;
                      goto LAB_0c2976ee;
                    }
                    *(undefined4 **)(unaff_r7 + 0x20) = puVar15 + uVar11;
                    puVar18 = puVar15;
                    do {
                      puVar19 = puVar18 + 1;
                      uVar10 = *puVar18;
                      *(int *)(unaff_r7 + 0x18) = (int)puVar18 - (int)puVar15;
                      iVar6 = func_0x0c434888(uVar10);
                      iVar12 = func_0x0c07110c(iVar6 + 1,1);
                      if (iVar12 == 0) {
                        func_0x0c4349c0(0x200ceaf4,0,0x6c);
                        uVar10 = 0x2c6c88ff;
                        goto LAB_0c297fb8;
                      }
                      func_0x0c068350(iVar12,iVar6 + 1,0x2c64bb12,*puVar18);
                      *(int *)(iRam200ceb3c + *(int *)(unaff_r7 + 0x18)) = iVar12;
                      puVar18 = puVar19;
                    } while (puVar19 != *(undefined4 **)(unaff_r7 + 0x20));
                    if (uVar11 < *(uint *)(unaff_r7 + 0x30)) {
                      uVar10 = 1;
                    }
                    else {
                      uVar10 = 0;
                    }
                  }
                  *(undefined4 *)(unaff_r7 + 0x2c) = uVar10;
                }
                *(uint *)(unaff_r7 + 0x30) = uVar11 & 0xff;
                *(undefined4 *)(unaff_r7 + 0x34) = *(undefined4 *)(unaff_r7 + 0x2c);
                *(undefined4 *)(unaff_r7 + 0x2c) = 1;
                goto LAB_0c297c8c;
              }
              *(undefined4 *)(unaff_r7 + 0x34) = 0;
            }
            *(undefined4 *)(unaff_r7 + 0x30) = 0;
LAB_0c297de2:
            uVar11 = 0;
          }
          else {
            uVar11 = (uint)*(ushort *)(unaff_r4 + 0x5c);
            if (uVar11 == 0) {
LAB_0c297e96:
              *(uint *)(unaff_r7 + 0x34) = uVar11;
LAB_0c297db8:
              for (uVar11 = 0; uVar11 < uRam200ceb4c; uVar11 = uVar11 + 1) {
                iVar6 = uVar11 * 0x10;
                if (*(int *)(iRam200ceb5c + iVar6) != 0) {
                  func_0x0c070790();
                  *(undefined4 *)(iRam200ceb5c + iVar6) = 0;
                }
                if (*(int *)(iRam200ceb5c + iVar6 + 4) != 0) {
                  func_0x0c070790();
                  *(undefined4 *)(iRam200ceb5c + iVar6 + 4) = 0;
                }
                if (*(int *)(iRam200ceb5c + iVar6 + 8) != 0) {
                  func_0x0c070790();
                  *(undefined4 *)(iRam200ceb5c + iVar6 + 8) = 0;
                }
              }
              if (iRam200ceb5c != 0) {
                func_0x0c070790();
                iRam200ceb5c = 0;
              }
              uRam200ceb4c = 0;
              uRam200ceb34 = 0;
              *(undefined4 *)(unaff_r7 + 0x30) = 0;
              if (*(int *)(unaff_r7 + 0x34) == 4) goto LAB_0c2976ee;
              goto LAB_0c297de2;
            }
            iVar6 = 0;
            *(undefined4 *)(unaff_r7 + 0x30) = 0;
            uRam200ceb48 = 1;
            uRam200ceb4c = 0;
            while (iVar6 < (int)(uint)*(ushort *)(unaff_r4 + 0x5c)) {
              iVar13 = *(int *)(unaff_r4 + 0x60);
              *(int *)(unaff_r7 + 0x20) = iVar6 * 0x24;
              *(int *)(unaff_r7 + 0x18) = iVar6 * 0x24 + iVar13;
              iVar12 = iRam200ceb5c;
              iVar9 = (iVar6 + 1) * 0x10;
              *(int *)(unaff_r7 + 0x10) = iVar6 + 1;
              iRam200ceb5c = func_0x0c0710bc(iVar12,iVar9);
              iVar9 = iVar9 + -0x10;
              *(undefined1 *)(iRam200ceb5c + iVar9 + 0xc) =
                   *(undefined1 *)(*(int *)(unaff_r7 + 0x18) + 4);
              uVar7 = *(undefined4 *)(iVar13 + *(int *)(unaff_r7 + 0x20));
              iVar6 = func_0x0c434888(uVar7);
              uVar10 = func_0x0c07110c(iVar6 + 1);
              iVar6 = func_0x0c434888(uVar7);
              func_0x0c0669c8(uVar10,uVar7,iVar6 + 1);
              *(undefined4 *)(iRam200ceb5c + iVar9) = uVar10;
              iVar12 = *(int *)(*(int *)(unaff_r7 + 0x18) + 8);
              iVar6 = func_0x0c434888(iVar12);
              if (iVar12 == 0) {
LAB_0c297da2:
                func_0x0c4349c0(0x200ceaf4,0,0x6c);
                func_0x0c06b0e8(3,0x2c6c88ff,0x2c6c58e6,0x2c6c9d37);
                goto LAB_0c297db8;
              }
              func_0x0c06b0e8(6,0x2c6c8923,0x2c6c58e6,0x2c6c9d37);
              uVar10 = func_0x0c07110c(iVar6 + 1,1);
              iVar6 = func_0x0c434888(iVar12);
              func_0x0c0669c8(uVar10,iVar12,iVar6 + 1);
              *(undefined4 *)(iRam200ceb5c + iVar9 + 4) = uVar10;
              *(undefined4 *)(iRam200ceb5c + iVar9 + 8) = 0;
              if (*(char *)(*(int *)(unaff_r4 + 0x60) + *(int *)(unaff_r7 + 0x20) + 0x14) == '\0') {
                iVar12 = *(int *)(unaff_r7 + 0x30) + 1;
              }
              else {
                iVar6 = *(int *)(*(int *)(unaff_r7 + 0x18) + 0x18);
                if (iVar6 == 0) goto LAB_0c297da2;
                iVar12 = func_0x0c434888(iVar6);
                uVar10 = func_0x0c07110c(iVar12 + 1);
                iVar12 = func_0x0c434888(iVar6);
                func_0x0c0669c8(uVar10,iVar6,iVar12 + 1);
                *(undefined4 *)(iRam200ceb5c + iVar9 + 8) = uVar10;
                uRam200ceb4c = uRam200ceb4c + 1;
                func_0x0c06b0e8(6,0x2c6c8923,0x2c6c58e6,0x2c6c9d37);
                iVar12 = *(int *)(unaff_r7 + 0x30) + 2;
              }
              iVar6 = *(int *)(unaff_r7 + 0x10);
              *(int *)(unaff_r7 + 0x30) = iVar12;
            }
            uVar11 = *(uint *)(unaff_r7 + 0x30);
            if (uVar11 == 0) {
              uVar11 = 2;
              goto LAB_0c297e96;
            }
            func_0x0c06b0e8(6,0x2c6c8943,0x2c6c58e6,0x2c6c9d37);
            uRam200ceb58 = (uint)*(ushort *)(unaff_r4 + 0x5c);
            uRam200ceb4c = uVar11;
            *(undefined4 *)(unaff_r7 + 0x30) = 0;
            *(undefined4 *)(unaff_r7 + 0x34) = 0;
            uRam200ceb34 = 0;
          }
LAB_0c297c8c:
          iVar6 = *(int *)(unaff_r4 + 0x10);
          if (((iVar6 != 0) &&
              (iVar12 = *(int *)(unaff_r4 + 0x48), *(int *)(unaff_r7 + 0x18) = iVar12, iVar12 != 0))
             && (uVar3 = *(ushort *)(unaff_r4 + 0x44), *(uint *)(unaff_r7 + 0x20) = (uint)uVar3,
                uVar3 != 0)) {
            uVar20 = 0;
            do {
              func_0x0c06b0e8(6,0x2c6c89d5,0x2c6c58e6,0x2c6c9bed);
              uVar20 = uVar20 + 1;
            } while (uVar20 < *(uint *)(unaff_r7 + 0x20));
            if ((*(int *)(iVar4 + 0x24) == 0) || (*(int *)(iVar4 + 0x20) == 0)) {
              if ((*(int *)(iVar4 + 0x2c) == 0) ||
                 ((*(int *)(iVar4 + 0x28) == 0 ||
                  (iVar12 = func_0x0c42e5b8(iVar4,*(undefined4 *)(unaff_r7 + 0x18),
                                            *(undefined4 *)(unaff_r7 + 0x20),iVar6), iVar12 < 1))))
              goto LAB_0c2982b0;
LAB_0c298356:
              if (iRam200ceb44 != 0) {
                for (uVar20 = 0; uVar20 < uRam200ceb40; uVar20 = uVar20 + 1) {
                  if (*(int *)(iRam200ceb44 + uVar20 * 4) != 0) {
                    func_0x0c070790();
                    *(undefined4 *)(iRam200ceb44 + uVar20 * 4) = 0;
                  }
                }
                if (iRam200ceb44 != 0) {
                  func_0x0c070790();
                  iRam200ceb44 = 0;
                }
              }
            }
            else {
              iVar12 = 0;
              while (*(int *)(unaff_r7 + 0x10) = iVar12,
                    *(uint *)(unaff_r7 + 0x10) < *(uint *)(iVar4 + 0x24)) {
                iVar12 = 0;
                iVar9 = *(int *)(unaff_r7 + 0x10) * 4;
                do {
                  iVar13 = func_0x0c434c78(*(undefined4 *)(*(int *)(iVar4 + 0x20) + iVar9),
                                           *(undefined4 *)(*(int *)(unaff_r7 + 0x18) + iVar12 * 4));
                  if (iVar13 == 0) goto LAB_0c298114;
                  iVar12 = iVar12 + 1;
                } while (iVar12 < *(int *)(unaff_r7 + 0x20));
                iVar12 = *(int *)(*(int *)(iVar4 + 0x20) + iVar9);
                if (iVar12 == 0) {
                  func_0x0c06b0e8(3,0x2c6c89f3,0x2c69dc67,0x2c6ca220);
                }
                else {
                  iVar9 = func_0x0c3d5d80(iVar6);
                  if (iVar9 == 0) {
                    uVar10 = 0x2c6c805f;
LAB_0c29812c:
                    func_0x0c06b0e8(3,uVar10,0x2c69dc67,0x2c6ca220);
                  }
                  else if (*(int *)(iVar9 + 0x24) != 0) {
                    uVar20 = func_0x0c3d2d0c(iVar6);
                    if (uVar20 < 3) {
                      uVar16 = 0;
                      *(uint *)(unaff_r7 + 0xc) = uVar20;
                      *(undefined4 *)(unaff_r7 + 0xe8) = 0;
                      func_0x0c4349c0(unaff_r7 + 0xec,0,0xfc);
                      iVar14 = unaff_r7 + 0xe8;
                      func_0x0c068350(iVar14,0x100,0x2c6c4c33,
                                      *(undefined4 *)(*(int *)(unaff_r7 + 0xc) * 4 + 0x200ce85c));
                      uVar10 = func_0x0c434888(iVar14);
                      *(undefined4 *)(unaff_r7 + 0xc) = uVar10;
                      iVar13 = func_0x0c434888(iVar12);
                      if ((uint)(iVar13 + *(int *)(unaff_r7 + 0xc)) < 0x100) {
                        func_0x0c0665b6(iVar14,iVar12);
                        func_0x0c2ffe00(iVar14);
                        func_0x0c06b0e8(6,0x2c6c88a0,0x2c69dc67,0x2c6ca220);
                        iVar13 = func_0x0c07110c(*(undefined4 *)(iVar9 + 0x24),4);
                        *(int *)(unaff_r7 + 0xc) = iVar13;
                        if (iVar13 == 0) {
                          uVar10 = 0x2c6c8a1e;
                          goto LAB_0c29812c;
                        }
                        iVar13 = 0;
                        *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(iVar9 + 0x24);
                        for (; uVar16 < *(uint *)(iVar9 + 0x24); uVar16 = uVar16 + 1) {
                          uVar10 = *(undefined4 *)(*(int *)(iVar9 + 0x20) + uVar16 * 4);
                          *(uint *)(unaff_r7 + 4) = uVar16 << 2;
                          iVar14 = func_0x0c434c78(uVar10,iVar12);
                          iVar8 = *(int *)(iVar9 + 0x20);
                          if (iVar14 == 0) {
                            *(undefined4 *)(unaff_r7 + 4) = 0;
                            if (*(int *)(iVar8 + uVar16 * 4) != 0) {
                              func_0x0c070790();
                              *(undefined4 *)(*(int *)(iVar9 + 0x20) + uVar16 * 4) =
                                   *(undefined4 *)(unaff_r7 + 4);
                            }
                            *(int *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 8) + -1;
                          }
                          else {
                            *(undefined4 *)(*(int *)(unaff_r7 + 0xc) + iVar13 * 4) =
                                 *(undefined4 *)(iVar8 + uVar16 * 4);
                            iVar13 = iVar13 + 1;
                          }
                        }
                        if (*(int *)(iVar9 + 0x20) != 0) {
                          func_0x0c070790();
                        }
                        *(undefined4 *)(iVar9 + 0x20) = *(undefined4 *)(unaff_r7 + 0xc);
                        *(undefined4 *)(iVar9 + 0x24) = *(undefined4 *)(unaff_r7 + 8);
                        func_0x0c3d68c4(iVar6,iVar9);
                        goto LAB_0c298152;
                      }
                      uVar10 = 0x2c6c8871;
                    }
                    else {
                      uVar10 = 0x2c6c4c0c;
                    }
                    func_0x0c06b0e8(3,uVar10,0x2c69dc67,0x2c6ca220);
                  }
LAB_0c298152:
                  func_0x0c3d2ba2(iVar9);
                }
LAB_0c298114:
                iVar12 = *(int *)(unaff_r7 + 0x10) + 1;
              }
              uRam200ceb40 = *(uint *)(unaff_r7 + 0x20);
              iRam200ceb44 = func_0x0c07110c(uRam200ceb40,4);
              if (iRam200ceb44 == 0) {
                func_0x0c06b0e8(3,0x2c6c8a43,0x2c6c58e6,0x2c6c9b86);
LAB_0c2982b0:
                if (iRam200ceb44 != 0) goto LAB_0c297d12;
              }
              else {
LAB_0c297d12:
                uVar20 = 0;
                do {
                  iVar12 = func_0x0c06756c(*(undefined4 *)(*(int *)(unaff_r7 + 0x18) + uVar20 * 4));
                  if (iVar12 == 0) {
                    func_0x0c06b0e8(3,0x2c6c88ff,0x2c6c58e6,0x2c6c9bed);
                    goto LAB_0c298356;
                  }
                  *(int *)(iRam200ceb44 + uVar20 * 4) = iVar12;
                  uVar20 = uVar20 + 1;
                } while (uVar20 < *(uint *)(unaff_r7 + 0x20));
              }
              func_0x0c468ab4(iVar6,iVar4);
            }
          }
        }
        else {
          if ((iVar6 == 0) || (*(int *)(iVar4 + 0x28) == 0)) {
            if (*(int *)(iVar4 + 0x24) == 0) {
              *(undefined4 *)(unaff_r7 + 0x30) = 0;
              *(undefined4 *)(unaff_r7 + 0x34) = 0;
              uVar11 = 0;
              goto LAB_0c2982c4;
            }
            uVar11 = *(uint *)(iVar4 + 0x20);
            if (uVar11 != 0) {
              uVar11 = 0;
              iVar4 = *(int *)(unaff_r4 + 0x10);
              *(undefined4 *)(unaff_r7 + 0xe8) = 0;
              func_0x0c4349c0(unaff_r7 + 0xec,0,0xfc);
              if (iVar4 == 0) {
                uVar10 = 0x2c6ca128;
                goto LAB_0c2978fa;
              }
              uVar20 = func_0x0c3d2d0c(iVar4);
              if (2 < uVar20) {
                func_0x0c06b0e8(3,0x2c6c4c0c,0x2c69dc67,0x2c6ca128);
                goto LAB_0c297b64;
              }
              func_0x0c068350(unaff_r7 + 0xe8,0x100,0x2c6c4c33,
                              *(undefined4 *)(uVar20 * 4 + 0x200ce85c));
              func_0x0c3b4314(unaff_r7 + 0xe8);
              func_0x0c3d4044(iVar4,uVar20);
              func_0x0c06b0e8(6,0x2c6c88bb,0x2c69dc67,0x2c6ca128);
              iVar6 = func_0x0c3d5d80(iVar4);
              if (iVar6 == 0) {
                uVar10 = 0x2c6ca128;
                uVar7 = 0x2c6c805f;
              }
              else {
                for (; uVar11 < *(uint *)(iVar6 + 0x24); uVar11 = uVar11 + 1) {
                  if (*(int *)(*(int *)(iVar6 + 0x20) + uVar11 * 4) != 0) {
                    func_0x0c070790();
                    *(undefined4 *)(*(int *)(iVar6 + 0x20) + uVar11 * 4) = 0;
                  }
                }
                if (*(int *)(iVar6 + 0x20) != 0) {
                  func_0x0c070790();
                  *(undefined4 *)(iVar6 + 0x20) = 0;
                }
                *(undefined4 *)(iVar6 + 0x24) = 0;
                iVar4 = func_0x0c3d68c4(iVar4,iVar6);
                if (-1 < iVar4) goto LAB_0c297938;
                func_0x0c3d2ba2(iVar6);
                uVar10 = 0x2c6ca128;
                uVar7 = 0x2c6c88d9;
              }
              goto LAB_0c2978fe;
            }
          }
          else {
            iVar4 = *(int *)(unaff_r4 + 0x10);
            if (iVar4 == 0) {
              uVar10 = 0x2c6ca1d5;
LAB_0c2978fa:
              uVar7 = 0x2c6c7e1a;
LAB_0c2978fe:
              func_0x0c06b0e8(3,uVar7,0x2c69dc67,uVar10);
            }
            else {
              iVar6 = func_0x0c3d5d80(iVar4);
              if (iVar6 == 0) {
                func_0x0c06b0e8(3,0x2c6c805f,0x2c69dc67,0x2c6ca1d5);
              }
              else if (*(int *)(iVar6 + 0x2c) != 0) {
                uVar11 = func_0x0c3d2d0c(iVar4);
                if (uVar11 < 3) {
                  *(undefined4 *)(unaff_r7 + 0xe8) = 0;
                  func_0x0c4349c0(unaff_r7 + 0xec,0,0xfc);
                  for (uVar20 = 0; uVar20 < *(uint *)(iVar6 + 0x2c); uVar20 = uVar20 + 1) {
                    iVar9 = uVar20 * 0x10;
                    func_0x0c070790(*(undefined4 *)(*(int *)(iVar6 + 0x28) + iVar9));
                    func_0x0c4349c0(unaff_r7 + 0xe8,0,0x100);
                    func_0x0c068350(unaff_r7 + 0xe8,0x100,0x2c6c4c33,
                                    *(undefined4 *)(uVar11 * 4 + 0x200ce85c));
                    uVar10 = func_0x0c434888(unaff_r7 + 0xe8);
                    iVar12 = *(int *)(iVar6 + 0x28);
                    *(undefined4 *)(unaff_r7 + 0x34) = uVar10;
                    iVar12 = func_0x0c434888(*(undefined4 *)(iVar12 + iVar9 + 4));
                    if (0xff < (uint)(iVar12 + *(int *)(unaff_r7 + 0x34))) {
LAB_0c297a44:
                      uVar10 = 0x2c6c8871;
                      goto LAB_0c297958;
                    }
                    func_0x0c0665b6(unaff_r7 + 0xe8,
                                    *(undefined4 *)(*(int *)(iVar6 + 0x28) + iVar9 + 4));
                    func_0x0c0665b6(unaff_r7 + 0xe8,0x2c6be998);
                    func_0x0c2ffe00(unaff_r7 + 0xe8);
                    func_0x0c070790(*(undefined4 *)(*(int *)(iVar6 + 0x28) + iVar9 + 4));
                    func_0x0c06b0e8(6,0x2c6c88a0,0x2c69dc67,0x2c6ca1d5);
                    if (*(int *)(*(int *)(iVar6 + 0x28) + iVar9 + 8) != 0) {
                      func_0x0c4349c0(unaff_r7 + 0xe8,0,0x100);
                      func_0x0c068350(unaff_r7 + 0xe8,0x100,0x2c6c4c33,
                                      *(undefined4 *)(uVar11 * 4 + 0x200ce85c));
                      uVar10 = func_0x0c434888(unaff_r7 + 0xe8);
                      iVar12 = *(int *)(iVar6 + 0x28);
                      *(undefined4 *)(unaff_r7 + 0x34) = uVar10;
                      iVar12 = func_0x0c434888(*(undefined4 *)(iVar12 + iVar9 + 8));
                      if (0xff < (uint)(iVar12 + *(int *)(unaff_r7 + 0x34))) goto LAB_0c297a44;
                      func_0x0c0665b6(unaff_r7 + 0xe8,
                                      *(undefined4 *)(*(int *)(iVar6 + 0x28) + iVar9 + 8));
                      func_0x0c0665b6(unaff_r7 + 0xe8,0x2c6be998);
                      func_0x0c2ffe00(unaff_r7 + 0xe8);
                      func_0x0c070790(*(undefined4 *)(*(int *)(iVar6 + 0x28) + iVar9 + 8));
                      func_0x0c06b0e8(6,0x2c6c88a0,0x2c69dc67,0x2c6ca1d5);
                    }
                  }
                  func_0x0c070790();
                  *(undefined4 *)(iVar6 + 0x28) = 0;
                  *(undefined4 *)(iVar6 + 0x2c) = 0;
                  func_0x0c3d68c4(iVar4,iVar6);
                }
                else {
                  uVar10 = 0x2c6c4c0c;
LAB_0c297958:
                  func_0x0c06b0e8(3,uVar10,0x2c69dc67,0x2c6ca1d5);
                }
              }
LAB_0c297938:
              func_0x0c3d2ba2(iVar6);
            }
LAB_0c297b64:
            uVar11 = 0;
          }
          *(uint *)(unaff_r7 + 0x30) = uVar11;
          *(uint *)(unaff_r7 + 0x34) = uVar11;
        }
LAB_0c2982c4:
        bVar2 = unaff_r4[0x68];
        *(uint *)(unaff_r7 + 0x20) = (uint)bVar2;
        if (bVar2 == 0) goto LAB_0c298454;
        if ((((unaff_r4[0x78] == '\0') ||
             ((*(int *)(unaff_r4 + 0x74) != 0 && (*(int *)(unaff_r4 + 0x7c) != 0)))) &&
            (puVar15 = *(undefined4 **)(unaff_r4 + 0x70), puVar15 != (undefined4 *)0x0)) &&
           (uVar3 = *(ushort *)(unaff_r4 + 0x6c), *(uint *)(unaff_r7 + 0x18) = (uint)uVar3,
           uVar3 != 0)) {
          func_0x0c2923a8();
          func_0x0c068350(0x200ceab0,0x40,0x2c64bb12,*(undefined4 *)(unaff_r4 + 0x10));
          piVar5 = (int *)func_0x0c07110c(1,*(int *)(unaff_r7 + 0x18) * 0x10 + 8);
          piRam200ceaf0 = piVar5;
          if (piVar5 == (int *)0x0) {
            uVar10 = 0x2c6c8a6a;
LAB_0c298326:
            func_0x0c06b0e8(3,uVar10,0x2c6c58e6,0x2c6c9acc);
            func_0x0c2923a8();
          }
          else {
            piVar5[1] = *(int *)(unaff_r7 + 0x18);
            *(undefined4 *)(unaff_r7 + 0x10) = 0;
            piVar17 = piVar5;
            do {
              iVar4 = func_0x0c065b16(*puVar15);
              piVar17[2] = iVar4;
              if (*(char *)(puVar15 + 3) != '\0') {
                piVar17[3] = puVar15[4];
              }
              iVar4 = func_0x0c07110c(4,*(undefined2 *)(puVar15 + 1));
              piVar17[5] = iVar4;
              if (iVar4 == 0) goto LAB_0c2983ca;
              piVar17[4] = (uint)*(ushort *)(puVar15 + 1);
              for (uVar20 = 0; uVar20 < (uint)piVar17[4]; uVar20 = uVar20 + 1) {
                uVar10 = *(undefined4 *)(puVar15[2] + uVar20 * 4);
                *(undefined4 *)(unaff_r7 + 0xc) = uVar10;
                iVar4 = func_0x0c434888(uVar10);
                iVar6 = piVar17[5];
                uVar10 = func_0x0c07110c(iVar4 + 1);
                *(undefined4 *)(iVar6 + uVar20 * 4) = uVar10;
                iVar4 = *(int *)(piVar17[5] + uVar20 * 4);
                if (iVar4 == 0) goto LAB_0c2983ca;
                iVar6 = func_0x0c434888(*(undefined4 *)(unaff_r7 + 0xc));
                func_0x0c4349f0(iVar4,*(undefined4 *)(unaff_r7 + 0xc),iVar6 + 1);
              }
              puVar15 = puVar15 + 5;
              *(int *)(unaff_r7 + 0x10) = *(int *)(unaff_r7 + 0x10) + 1;
              piVar17 = piVar17 + 4;
            } while (*(int *)(unaff_r7 + 0x10) < *(int *)(unaff_r7 + 0x18));
            if (unaff_r4[0x78] == '\0') {
              func_0x0c42e294(piRam200ceaf0,0);
              func_0x0c2923a8();
              *(int *)(unaff_r7 + 0x44) = unaff_r7 + 0x54;
              *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r4 + 0x10);
              *(undefined1 *)(unaff_r7 + 0x40) = 0xd;
              func_0x0c3b466c(0x20001,unaff_r7 + 0x40,1);
            }
            else {
              iVar4 = func_0x0c434888(*(undefined4 *)(unaff_r4 + 0x74));
              iVar4 = func_0x0c07110c(iVar4 + 1);
              *piVar5 = iVar4;
              if (iVar4 == 0) {
LAB_0c2983ca:
                uVar10 = 0x2c6c8432;
                goto LAB_0c298326;
              }
              uVar10 = *(undefined4 *)(unaff_r4 + 0x74);
              *(undefined4 *)(unaff_r7 + 0x20) = uVar10;
              uVar10 = func_0x0c434888(uVar10);
              func_0x0c4349f0(iVar4,*(undefined4 *)(unaff_r7 + 0x20),uVar10);
              *(undefined4 *)(unaff_r7 + 0x20) = 0;
            }
LAB_0c298454:
            if ((*(uint *)(unaff_r7 + 0x24) < *(uint *)(*(int *)(unaff_r7 + 0x28) + 0x98)) &&
               (piVar5 = *(int **)(*(int *)(unaff_r7 + 0x28) + 0xc0),
               *(uint *)(unaff_r7 + 0x1c) <= (uint)piVar5[1])) {
              if (piVar5[0xb] == 0) {
                uVar10 = *(undefined4 *)(unaff_r7 + 0x14);
                if (piVar5[9] != 0) {
                  uVar10 = 0;
                }
              }
              else {
                uVar10 = 0;
              }
              *(undefined4 *)(unaff_r7 + 0x14) = uVar10;
              func_0x0c06b0e8(6,0x2c6c8a8a,0x2c6c58e6,0x2c6c9d4e);
              if (((*(int *)(*(int *)(unaff_r7 + 0x28) + 0xac) == 0) ||
                  (*(int *)(*(int *)(unaff_r7 + 0x28) + 0xa8) < 1)) ||
                 (piVar5[4] == (uint)(byte)unaff_r4[0x5a])) {
                iVar4 = *(int *)(*(int *)(unaff_r7 + 0x28) + 0xa0);
                if (iVar4 < 1) {
                  iVar6 = 0;
LAB_0c29878c:
                  iVar12 = 0;
                }
                else {
                  iVar6 = *(int *)(*(int *)(unaff_r7 + 0x28) + 0xa4);
                  iVar12 = iVar6;
                  if (iVar6 != 0) {
                    if (((int)(uint)(byte)unaff_r4[0x5a] < iVar4) &&
                       ((iVar4 = *(int *)(iVar6 + (uint)(byte)unaff_r4[0x5a] * 4),
                        iVar4 != piVar5[6] || ((char)piVar5[5] == '\0')))) {
                      iVar6 = 1;
                      piVar5[6] = iVar4;
                      *(undefined1 *)(piVar5 + 5) = 1;
                      goto LAB_0c29878c;
                    }
                    iVar6 = 0;
                    iVar12 = iVar6;
                  }
                }
              }
              else {
                iVar6 = 0;
                piVar5[4] = (uint)(byte)unaff_r4[0x5a];
                iVar12 = 1;
              }
              func_0x0c06b0e8(6,0x2c6c8abd,0x2c6c58e6,0x2c6c9d4e);
              *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r4 + 0x10);
              *(undefined4 *)(unaff_r7 + 0x58) = *(undefined4 *)(unaff_r7 + 0x24);
              if (((*(int *)(unaff_r7 + 0x24) != *piVar5) || (iVar12 != 0)) ||
                 ((*(int *)(unaff_r7 + 0x1c) != piVar5[2] || (*(int *)(unaff_r7 + 0x14) != 0)))) {
                *piVar5 = *(int *)(unaff_r7 + 0x24);
                piVar5[2] = *(int *)(unaff_r7 + 0x1c);
                func_0x0c468ab4(*(undefined4 *)(unaff_r4 + 0x10),piVar5);
                func_0x0c06b0e8(6,0x2c6c8af1,0x2c6c58e6,0x2c6c9d4e);
                *(undefined1 *)(unaff_r7 + 0x40) = 3;
                *(int *)(unaff_r7 + 0x44) = unaff_r7 + 0x54;
                func_0x0c3b466c(0x20001,unaff_r7 + 0x40,1);
                func_0x0c06b0e8(6,0x2c6c8b28,0x2c6c583e,0x2c6c9d4e);
                *(undefined4 *)(unaff_r7 + 0x20) = 1;
              }
              if ((iVar6 != 0) && (*(char *)(unaff_r7 + 0x40) != '\x03')) {
                *(undefined1 *)(unaff_r7 + 0x40) = 8;
                *(int *)(unaff_r7 + 0x44) = unaff_r7 + 0x54;
                func_0x0c3b466c(0x20001,unaff_r7 + 0x40,1);
                func_0x0c06b0e8(6,0x2c6c8b65,0x2c6c583e,0x2c6c9d4e);
              }
              if ((*(short *)(unaff_r4 + 0x44) != 0) ||
                 ((unaff_r4[0x4c] != '\0' && (unaff_r4[0x4d] != '\0')))) {
                func_0x0c3d6984(*(undefined4 *)(unaff_r4 + 0x10));
                *(undefined1 *)(unaff_r7 + 0x40) = 4;
                *(int *)(unaff_r7 + 0x44) = unaff_r7 + 0x54;
                func_0x0c3b466c(0x20001,unaff_r7 + 0x40,1);
              }
              if (((*(short *)(unaff_r4 + 0x34) == 0) && (*(short *)(unaff_r4 + 0x5c) == 0)) ||
                 (uVar11 == 0)) {
                func_0x0c4297e4();
                func_0x0c3ce76c(0x2c6c8b8c,0xd);
              }
              iVar4 = *(int *)(*(int *)(unaff_r7 + 0x28) + 0xc0);
              uVar3 = *(ushort *)(unaff_r4 + 0x4e);
              *(uint *)(unaff_r7 + 0x1c) = (uint)uVar3;
              if (uVar3 == 0) {
LAB_0c298878:
                if (*(int *)(unaff_r7 + 0x20) == 0) goto LAB_0c2976ee;
              }
              else {
                iVar6 = 0;
                *(undefined4 *)(unaff_r7 + 0x24) = 0;
                do {
                  iVar13 = *(int *)(unaff_r7 + 0x24) * 0xc;
                  iVar9 = *(int *)(unaff_r4 + 0x50);
                  iVar12 = func_0x0c065b16(*(undefined4 *)(iVar9 + iVar13));
                  iVar9 = func_0x0c065b16(*(undefined4 *)(iVar9 + iVar13 + 4));
                  if (((*(char *)(iVar4 + 0x48) == '\0') || (*(int *)(iVar4 + 0x58) != iVar12)) ||
                     (*(int *)(iVar4 + 0x5c) == iVar9)) {
                    if (((*(char *)(iVar4 + 0x30) != '\0') && (*(int *)(iVar4 + 0x40) == iVar12)) &&
                       (iVar12 != iVar9)) {
                      *(int *)(iVar4 + 0x44) = iVar9;
                      iVar12 = iVar4 + 0x34;
LAB_0c2987b4:
                      func_0x0c4349f0(unaff_r7 + 0x5c,iVar12,0x14);
                      *(undefined1 *)(unaff_r7 + 0x40) = 5;
                      *(int *)(unaff_r7 + 0x44) = unaff_r7 + 0x54;
                      func_0x0c3b466c(0x20001,unaff_r7 + 0x40,1);
                      goto LAB_0c298662;
                    }
                    if (*(int *)(iVar4 + 0x60) != 0) {
                      iVar13 = 0;
                      do {
                        iVar14 = *(int *)(iVar4 + 100) + iVar13 * 0x14;
                        if ((*(int *)(iVar14 + 0xc) == iVar12) && (*(int *)(iVar14 + 0x10) != iVar9)
                           ) {
                          *(int *)(iVar14 + 0x10) = iVar9;
                          func_0x0c4349f0(unaff_r7 + 0x5c,iVar13 * 0x14 + *(int *)(iVar4 + 100),0x14
                                         );
                          *(undefined1 *)(unaff_r7 + 0x40) = 5;
                          *(int *)(unaff_r7 + 0x44) = unaff_r7 + 0x54;
                          func_0x0c3b466c(0x20001,unaff_r7 + 0x40,1);
                          iVar6 = iVar6 + 1;
                          func_0x0c06b0e8(6,0x2c6c8ba3,0x2c6c583e,0x2c6c9a61);
                          break;
                        }
                        iVar13 = iVar13 + 1;
                      } while (*(int *)(iVar4 + 0x60) != iVar13);
                    }
                    if (*(int *)(iVar4 + 0x68) != 0) {
                      iVar13 = 0;
                      do {
                        iVar14 = *(int *)(iVar4 + 0x6c) + iVar13 * 0x14;
                        if ((*(int *)(iVar14 + 0xc) == iVar12) && (*(int *)(iVar14 + 0x10) != iVar9)
                           ) {
                          *(int *)(iVar14 + 0x10) = iVar9;
                          iVar12 = iVar13 * 0x14 + *(int *)(iVar4 + 0x6c);
                          goto LAB_0c2987b4;
                        }
                        iVar13 = iVar13 + 1;
                      } while (*(int *)(iVar4 + 0x68) != iVar13);
                    }
                  }
                  else {
                    *(int *)(iVar4 + 0x5c) = iVar9;
                    *(int *)(unaff_r7 + 0x18) = *(int *)(iVar4 + 0x58);
                    func_0x0c4349f0(unaff_r7 + 0x5c,iVar4 + 0x4c,0x14);
                    *(undefined1 *)(unaff_r7 + 0x40) = 5;
                    *(int *)(unaff_r7 + 0x44) = unaff_r7 + 0x54;
                    func_0x0c3b466c(0x20001,unaff_r7 + 0x40,1);
LAB_0c298662:
                    iVar6 = iVar6 + 1;
                    func_0x0c06b0e8(6,0x2c6c8ba3,0x2c6c583e,0x2c6c9a61);
                  }
                  *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + 1;
                } while (*(int *)(unaff_r7 + 0x24) < *(int *)(unaff_r7 + 0x1c));
                if (iVar6 == 0) goto LAB_0c298878;
                func_0x0c468ab4(*(undefined4 *)(unaff_r4 + 0x10),
                                *(undefined4 *)(*(int *)(unaff_r7 + 0x28) + 0xc0));
              }
              *(undefined1 *)(unaff_r7 + 0x40) = 9;
              func_0x0c3b466c(0x20001,unaff_r7 + 0x40,1);
              *(undefined1 *)(unaff_r7 + 0x40) = 2;
              func_0x0c3b466c(0x20001,unaff_r7 + 0x40,1);
              goto LAB_0c2976ee;
            }
          }
        }
      }
    }
  }
  *(undefined4 *)(unaff_r7 + 0x34) = 3;
LAB_0c2976ee:
  uVar10 = *(undefined4 *)(unaff_r4 + 0x10);
  *(char *)(unaff_r7 + 0x4c) = (char)*(undefined4 *)(unaff_r7 + 0x34);
  *(char *)(unaff_r7 + 0x4d) = (char)*(undefined4 *)(unaff_r7 + 0x2c);
  *(undefined4 *)(unaff_r7 + 0x48) = uVar10;
  *(char *)(unaff_r7 + 0x4e) = (char)*(undefined4 *)(unaff_r7 + 0x30);
  *(undefined1 *)(unaff_r7 + 0x1e8) = *unaff_r4;
  uVar1 = unaff_r4[1];
  *(undefined4 *)(unaff_r7 + 0x78) = *(undefined4 *)(unaff_r7 + 0x48);
  *(undefined4 *)(unaff_r7 + 0x7c) = *(undefined4 *)(unaff_r7 + 0x4c);
  *(undefined4 *)(unaff_r7 + 0x80) = *(undefined4 *)(unaff_r7 + 0x50);
  *(undefined1 *)(unaff_r7 + 0x1e9) = uVar1;
  *(undefined2 *)(unaff_r7 + 0x1ea) = 6;
  *(undefined2 *)(unaff_r7 + 0x70) = 0xd;
  *(char *)(unaff_r7 + 0x7c) = (char)*(undefined4 *)(unaff_r7 + 0x34);
  *(char *)(unaff_r7 + 0x7d) = (char)*(undefined4 *)(unaff_r7 + 0x2c);
  *(char *)(unaff_r7 + 0x7e) = (char)*(undefined4 *)(unaff_r7 + 0x30);
  func_0x0c4349f0(unaff_r7 + 0x1f0,unaff_r7 + 0x70,0x78);
  func_0x0c44f53e(unaff_r7 + 0x1e8);
  return;
}


