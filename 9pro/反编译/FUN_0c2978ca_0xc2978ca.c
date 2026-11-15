//  @ 0xc2978ca  (thumb)

void FUN_0c2978ca(void)

{
  undefined1 uVar1;
  byte bVar2;
  ushort uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int in_r3;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined1 *unaff_r4;
  undefined4 *puVar12;
  int iVar13;
  uint uVar14;
  int *piVar15;
  int unaff_r7;
  undefined4 *puVar16;
  undefined4 *puVar17;
  int iVar18;
  uint uVar19;
  int unaff_r11;
  
  if ((unaff_r4[0x4c] == '\0') || (unaff_r4[0x4d] == '\0')) {
    if (unaff_r4[0x5b] == '\0') {
      puVar12 = *(undefined4 **)(unaff_r4 + 0x38);
      if (puVar12 == (undefined4 *)0x0) {
        *(undefined4 *)(unaff_r7 + 0x34) = 0;
      }
      else {
        if (*(short *)(unaff_r4 + 0x34) != 0) {
          uVar3 = *(ushort *)(unaff_r4 + 0x3c);
          iVar18 = *(int *)(unaff_r4 + 0x40);
          *(uint *)(unaff_r7 + 0x30) = (uint)uVar3;
          if (uVar3 == 0) {
            uVar9 = *(uint *)(unaff_r7 + 0x30);
          }
          else {
            for (uVar9 = 0; uVar9 < *(uint *)(unaff_r7 + 0x30); uVar9 = uVar9 + 1) {
              func_0x0c06b0e8(6,0x2c6c8923,0x2c6c58e6,0x2c6c9d20);
            }
            *(undefined4 *)(unaff_r7 + 0xe8) = 0;
            *(undefined4 *)(unaff_r7 + 0xec) = 0;
            iVar13 = func_0x0c42dff0(unaff_r7 + 0xe8);
            if (iVar13 < 0) {
              func_0x0c06b0e8(3,0x2c6c8967,0x2c6c58e6,0x2c6c9c35);
              uVar9 = 0;
LAB_0c298052:
              uVar8 = 2;
            }
            else {
              uVar9 = 0;
              uVar19 = 0;
              do {
                uVar19 = uVar19 + *(int *)(iVar18 + uVar9 * 4);
                if ((uint)-*(int *)(unaff_r7 + 0xec) < (uint)(*(uint *)(unaff_r7 + 0xe8) <= uVar19))
                break;
                uVar9 = uVar9 + 1;
              } while (uVar9 < *(uint *)(unaff_r7 + 0x30));
              func_0x0c06b0e8(6,0x2c6c8986,0x2c6c58e6,0x2c6c9c35);
              if (uVar9 == 0) goto LAB_0c298052;
              func_0x0c06b0e8(6,0x2c6c8943,0x2c6c58e6,0x2c6c9d20);
              uRam200ceb34 = 0;
              uRam200ceb38 = uVar9;
              iRam200ceb3c = func_0x0c07110c(uVar9,4);
              if (iRam200ceb3c == 0) {
                func_0x0c4349c0(0x200ceaf4,0,0x6c);
                uVar8 = 0x2c6c89b5;
LAB_0c297fb8:
                func_0x0c06b0e8(3,uVar8,0x2c6c58e6,0x2c6c9d20);
                *(undefined4 *)(unaff_r7 + 0x30) = 0;
                goto LAB_0c2976ee;
              }
              *(undefined4 **)(unaff_r7 + 0x20) = puVar12 + uVar9;
              puVar16 = puVar12;
              do {
                puVar17 = puVar16 + 1;
                uVar8 = *puVar16;
                *(int *)(unaff_r7 + 0x18) = (int)puVar16 - (int)puVar12;
                iVar18 = func_0x0c434888(uVar8);
                iVar13 = func_0x0c07110c(iVar18 + 1,1);
                if (iVar13 == 0) {
                  func_0x0c4349c0(0x200ceaf4,0,0x6c);
                  uVar8 = 0x2c6c88ff;
                  goto LAB_0c297fb8;
                }
                func_0x0c068350(iVar13,iVar18 + 1,0x2c64bb12,*puVar16);
                *(int *)(iRam200ceb3c + *(int *)(unaff_r7 + 0x18)) = iVar13;
                puVar16 = puVar17;
              } while (puVar17 != *(undefined4 **)(unaff_r7 + 0x20));
              if (uVar9 < *(uint *)(unaff_r7 + 0x30)) {
                uVar8 = 1;
              }
              else {
                uVar8 = 0;
              }
            }
            *(undefined4 *)(unaff_r7 + 0x2c) = uVar8;
          }
          *(uint *)(unaff_r7 + 0x30) = uVar9 & 0xff;
          *(undefined4 *)(unaff_r7 + 0x34) = *(undefined4 *)(unaff_r7 + 0x2c);
          *(undefined4 *)(unaff_r7 + 0x2c) = 1;
          goto LAB_0c297c8c;
        }
        *(undefined4 *)(unaff_r7 + 0x34) = 0;
      }
      *(undefined4 *)(unaff_r7 + 0x30) = 0;
LAB_0c297de2:
      uVar9 = 0;
    }
    else {
      uVar9 = (uint)*(ushort *)(unaff_r4 + 0x5c);
      if (uVar9 == 0) {
LAB_0c297e96:
        *(uint *)(unaff_r7 + 0x34) = uVar9;
LAB_0c297db8:
        for (uVar9 = 0; uVar9 < uRam200ceb4c; uVar9 = uVar9 + 1) {
          iVar18 = uVar9 * 0x10;
          if (*(int *)(iRam200ceb5c + iVar18) != 0) {
            func_0x0c070790();
            *(undefined4 *)(iRam200ceb5c + iVar18) = 0;
          }
          if (*(int *)(iRam200ceb5c + iVar18 + 4) != 0) {
            func_0x0c070790();
            *(undefined4 *)(iRam200ceb5c + iVar18 + 4) = 0;
          }
          if (*(int *)(iRam200ceb5c + iVar18 + 8) != 0) {
            func_0x0c070790();
            *(undefined4 *)(iRam200ceb5c + iVar18 + 8) = 0;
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
      iVar18 = 0;
      *(undefined4 *)(unaff_r7 + 0x30) = 0;
      uRam200ceb48 = 1;
      uRam200ceb4c = 0;
      while (iVar18 < (int)(uint)*(ushort *)(unaff_r4 + 0x5c)) {
        iVar7 = *(int *)(unaff_r4 + 0x60);
        *(int *)(unaff_r7 + 0x20) = iVar18 * 0x24;
        *(int *)(unaff_r7 + 0x18) = iVar18 * 0x24 + iVar7;
        iVar13 = iRam200ceb5c;
        iVar5 = (iVar18 + 1) * 0x10;
        *(int *)(unaff_r7 + 0x10) = iVar18 + 1;
        iRam200ceb5c = func_0x0c0710bc(iVar13,iVar5);
        iVar5 = iVar5 + -0x10;
        *(undefined1 *)(iRam200ceb5c + iVar5 + 0xc) = *(undefined1 *)(*(int *)(unaff_r7 + 0x18) + 4)
        ;
        uVar6 = *(undefined4 *)(iVar7 + *(int *)(unaff_r7 + 0x20));
        iVar18 = func_0x0c434888(uVar6);
        uVar8 = func_0x0c07110c(iVar18 + 1);
        iVar18 = func_0x0c434888(uVar6);
        func_0x0c0669c8(uVar8,uVar6,iVar18 + 1);
        *(undefined4 *)(iRam200ceb5c + iVar5) = uVar8;
        iVar13 = *(int *)(*(int *)(unaff_r7 + 0x18) + 8);
        iVar18 = func_0x0c434888(iVar13);
        if (iVar13 == 0) {
LAB_0c297da2:
          func_0x0c4349c0(0x200ceaf4,0,0x6c);
          func_0x0c06b0e8(3,0x2c6c88ff,0x2c6c58e6,0x2c6c9d37);
          goto LAB_0c297db8;
        }
        func_0x0c06b0e8(6,0x2c6c8923,0x2c6c58e6,0x2c6c9d37);
        uVar8 = func_0x0c07110c(iVar18 + 1,1);
        iVar18 = func_0x0c434888(iVar13);
        func_0x0c0669c8(uVar8,iVar13,iVar18 + 1);
        *(undefined4 *)(iRam200ceb5c + iVar5 + 4) = uVar8;
        *(undefined4 *)(iRam200ceb5c + iVar5 + 8) = 0;
        if (*(char *)(*(int *)(unaff_r4 + 0x60) + *(int *)(unaff_r7 + 0x20) + 0x14) == '\0') {
          iVar13 = *(int *)(unaff_r7 + 0x30) + 1;
        }
        else {
          iVar18 = *(int *)(*(int *)(unaff_r7 + 0x18) + 0x18);
          if (iVar18 == 0) goto LAB_0c297da2;
          iVar13 = func_0x0c434888(iVar18);
          uVar8 = func_0x0c07110c(iVar13 + 1);
          iVar13 = func_0x0c434888(iVar18);
          func_0x0c0669c8(uVar8,iVar18,iVar13 + 1);
          *(undefined4 *)(iRam200ceb5c + iVar5 + 8) = uVar8;
          uRam200ceb4c = uRam200ceb4c + 1;
          func_0x0c06b0e8(6,0x2c6c8923,0x2c6c58e6,0x2c6c9d37);
          iVar13 = *(int *)(unaff_r7 + 0x30) + 2;
        }
        iVar18 = *(int *)(unaff_r7 + 0x10);
        *(int *)(unaff_r7 + 0x30) = iVar13;
      }
      uVar9 = *(uint *)(unaff_r7 + 0x30);
      if (uVar9 == 0) {
        uVar9 = 2;
        goto LAB_0c297e96;
      }
      func_0x0c06b0e8(6,0x2c6c8943,0x2c6c58e6,0x2c6c9d37);
      uRam200ceb58 = (uint)*(ushort *)(unaff_r4 + 0x5c);
      uRam200ceb4c = uVar9;
      *(undefined4 *)(unaff_r7 + 0x30) = 0;
      *(undefined4 *)(unaff_r7 + 0x34) = 0;
      uRam200ceb34 = 0;
    }
LAB_0c297c8c:
    iVar18 = *(int *)(unaff_r4 + 0x10);
    if (((iVar18 != 0) &&
        (iVar13 = *(int *)(unaff_r4 + 0x48), *(int *)(unaff_r7 + 0x18) = iVar13, iVar13 != 0)) &&
       (uVar3 = *(ushort *)(unaff_r4 + 0x44), *(uint *)(unaff_r7 + 0x20) = (uint)uVar3, uVar3 != 0))
    {
      uVar19 = 0;
      do {
        func_0x0c06b0e8(6,0x2c6c89d5,0x2c6c58e6,0x2c6c9bed);
        uVar19 = uVar19 + 1;
      } while (uVar19 < *(uint *)(unaff_r7 + 0x20));
      if ((*(int *)(unaff_r11 + 0x24) == 0) || (*(int *)(unaff_r11 + 0x20) == 0)) {
        if ((*(int *)(unaff_r11 + 0x2c) == 0) ||
           ((*(int *)(unaff_r11 + 0x28) == 0 || (iVar13 = func_0x0c42e5b8(), iVar13 < 1))))
        goto LAB_0c2982b0;
LAB_0c298356:
        if (iRam200ceb44 != 0) {
          for (uVar19 = 0; uVar19 < uRam200ceb40; uVar19 = uVar19 + 1) {
            if (*(int *)(iRam200ceb44 + uVar19 * 4) != 0) {
              func_0x0c070790();
              *(undefined4 *)(iRam200ceb44 + uVar19 * 4) = 0;
            }
          }
          if (iRam200ceb44 != 0) {
            func_0x0c070790();
            iRam200ceb44 = 0;
          }
        }
      }
      else {
        iVar13 = 0;
        while (*(int *)(unaff_r7 + 0x10) = iVar13,
              *(uint *)(unaff_r7 + 0x10) < *(uint *)(unaff_r11 + 0x24)) {
          iVar13 = 0;
          iVar5 = *(int *)(unaff_r7 + 0x10) * 4;
          do {
            iVar7 = func_0x0c434c78(*(undefined4 *)(*(int *)(unaff_r11 + 0x20) + iVar5),
                                    *(undefined4 *)(*(int *)(unaff_r7 + 0x18) + iVar13 * 4));
            if (iVar7 == 0) goto LAB_0c298114;
            iVar13 = iVar13 + 1;
          } while (iVar13 < *(int *)(unaff_r7 + 0x20));
          iVar13 = *(int *)(*(int *)(unaff_r11 + 0x20) + iVar5);
          if (iVar13 == 0) {
            func_0x0c06b0e8(3,0x2c6c89f3,0x2c69dc67,0x2c6ca220);
          }
          else {
            iVar5 = func_0x0c3d5d80(iVar18);
            if (iVar5 == 0) {
              uVar8 = 0x2c6c805f;
LAB_0c29812c:
              func_0x0c06b0e8(3,uVar8,0x2c69dc67,0x2c6ca220);
            }
            else if (*(int *)(iVar5 + 0x24) != 0) {
              uVar19 = func_0x0c3d2d0c(iVar18);
              if (uVar19 < 3) {
                uVar14 = 0;
                *(uint *)(unaff_r7 + 0xc) = uVar19;
                *(undefined4 *)(unaff_r7 + 0xe8) = 0;
                func_0x0c4349c0(unaff_r7 + 0xec,0,0xfc);
                iVar10 = unaff_r7 + 0xe8;
                func_0x0c068350(iVar10,0x100,0x2c6c4c33,
                                *(undefined4 *)(*(int *)(unaff_r7 + 0xc) * 4 + 0x200ce85c));
                uVar8 = func_0x0c434888(iVar10);
                *(undefined4 *)(unaff_r7 + 0xc) = uVar8;
                iVar7 = func_0x0c434888(iVar13);
                if ((uint)(iVar7 + *(int *)(unaff_r7 + 0xc)) < 0x100) {
                  func_0x0c0665b6(iVar10,iVar13);
                  func_0x0c2ffe00(iVar10);
                  func_0x0c06b0e8(6,0x2c6c88a0,0x2c69dc67,0x2c6ca220);
                  iVar7 = func_0x0c07110c(*(undefined4 *)(iVar5 + 0x24),4);
                  *(int *)(unaff_r7 + 0xc) = iVar7;
                  if (iVar7 == 0) {
                    uVar8 = 0x2c6c8a1e;
                    goto LAB_0c29812c;
                  }
                  iVar7 = 0;
                  *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(iVar5 + 0x24);
                  for (; uVar14 < *(uint *)(iVar5 + 0x24); uVar14 = uVar14 + 1) {
                    uVar8 = *(undefined4 *)(*(int *)(iVar5 + 0x20) + uVar14 * 4);
                    *(uint *)(unaff_r7 + 4) = uVar14 << 2;
                    iVar10 = func_0x0c434c78(uVar8,iVar13);
                    iVar11 = *(int *)(iVar5 + 0x20);
                    if (iVar10 == 0) {
                      *(undefined4 *)(unaff_r7 + 4) = 0;
                      if (*(int *)(iVar11 + uVar14 * 4) != 0) {
                        func_0x0c070790();
                        *(undefined4 *)(*(int *)(iVar5 + 0x20) + uVar14 * 4) =
                             *(undefined4 *)(unaff_r7 + 4);
                      }
                      *(int *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 8) + -1;
                    }
                    else {
                      *(undefined4 *)(*(int *)(unaff_r7 + 0xc) + iVar7 * 4) =
                           *(undefined4 *)(iVar11 + uVar14 * 4);
                      iVar7 = iVar7 + 1;
                    }
                  }
                  if (*(int *)(iVar5 + 0x20) != 0) {
                    func_0x0c070790();
                  }
                  *(undefined4 *)(iVar5 + 0x20) = *(undefined4 *)(unaff_r7 + 0xc);
                  *(undefined4 *)(iVar5 + 0x24) = *(undefined4 *)(unaff_r7 + 8);
                  func_0x0c3d68c4(iVar18,iVar5);
                  goto LAB_0c298152;
                }
                uVar8 = 0x2c6c8871;
              }
              else {
                uVar8 = 0x2c6c4c0c;
              }
              func_0x0c06b0e8(3,uVar8,0x2c69dc67,0x2c6ca220);
            }
LAB_0c298152:
            func_0x0c3d2ba2(iVar5);
          }
LAB_0c298114:
          iVar13 = *(int *)(unaff_r7 + 0x10) + 1;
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
          uVar19 = 0;
          do {
            iVar13 = func_0x0c06756c(*(undefined4 *)(*(int *)(unaff_r7 + 0x18) + uVar19 * 4));
            if (iVar13 == 0) {
              func_0x0c06b0e8(3,0x2c6c88ff,0x2c6c58e6,0x2c6c9bed);
              goto LAB_0c298356;
            }
            *(int *)(iRam200ceb44 + uVar19 * 4) = iVar13;
            uVar19 = uVar19 + 1;
          } while (uVar19 < *(uint *)(unaff_r7 + 0x20));
        }
        func_0x0c468ab4(iVar18);
      }
    }
  }
  else {
    if ((in_r3 == 0) || (*(int *)(unaff_r11 + 0x28) == 0)) {
      if (*(int *)(unaff_r11 + 0x24) == 0) {
        *(undefined4 *)(unaff_r7 + 0x30) = 0;
        *(undefined4 *)(unaff_r7 + 0x34) = 0;
        uVar9 = 0;
        goto LAB_0c2982c4;
      }
      uVar9 = *(uint *)(unaff_r11 + 0x20);
      if (uVar9 != 0) {
        uVar9 = 0;
        iVar18 = *(int *)(unaff_r4 + 0x10);
        *(undefined4 *)(unaff_r7 + 0xe8) = 0;
        func_0x0c4349c0(unaff_r7 + 0xec,0,0xfc);
        if (iVar18 == 0) {
          uVar8 = 0x2c6ca128;
          goto LAB_0c2978fa;
        }
        uVar19 = func_0x0c3d2d0c(iVar18);
        if (2 < uVar19) {
          func_0x0c06b0e8(3,0x2c6c4c0c,0x2c69dc67,0x2c6ca128);
          goto LAB_0c297b64;
        }
        func_0x0c068350(unaff_r7 + 0xe8,0x100,0x2c6c4c33,*(undefined4 *)(uVar19 * 4 + 0x200ce85c));
        func_0x0c3b4314(unaff_r7 + 0xe8);
        func_0x0c3d4044(iVar18,uVar19);
        func_0x0c06b0e8(6,0x2c6c88bb,0x2c69dc67,0x2c6ca128);
        iVar13 = func_0x0c3d5d80(iVar18);
        if (iVar13 == 0) {
          uVar8 = 0x2c6ca128;
          uVar6 = 0x2c6c805f;
        }
        else {
          for (; uVar9 < *(uint *)(iVar13 + 0x24); uVar9 = uVar9 + 1) {
            if (*(int *)(*(int *)(iVar13 + 0x20) + uVar9 * 4) != 0) {
              func_0x0c070790();
              *(undefined4 *)(*(int *)(iVar13 + 0x20) + uVar9 * 4) = 0;
            }
          }
          if (*(int *)(iVar13 + 0x20) != 0) {
            func_0x0c070790();
            *(undefined4 *)(iVar13 + 0x20) = 0;
          }
          *(undefined4 *)(iVar13 + 0x24) = 0;
          iVar18 = func_0x0c3d68c4(iVar18,iVar13);
          if (-1 < iVar18) goto LAB_0c297938;
          func_0x0c3d2ba2(iVar13);
          uVar8 = 0x2c6ca128;
          uVar6 = 0x2c6c88d9;
        }
        goto LAB_0c2978fe;
      }
    }
    else {
      iVar18 = *(int *)(unaff_r4 + 0x10);
      if (iVar18 == 0) {
        uVar8 = 0x2c6ca1d5;
LAB_0c2978fa:
        uVar6 = 0x2c6c7e1a;
LAB_0c2978fe:
        func_0x0c06b0e8(3,uVar6,0x2c69dc67,uVar8);
      }
      else {
        iVar13 = func_0x0c3d5d80(iVar18);
        if (iVar13 == 0) {
          func_0x0c06b0e8(3,0x2c6c805f,0x2c69dc67,0x2c6ca1d5);
        }
        else if (*(int *)(iVar13 + 0x2c) != 0) {
          uVar9 = func_0x0c3d2d0c(iVar18);
          if (uVar9 < 3) {
            *(undefined4 *)(unaff_r7 + 0xe8) = 0;
            func_0x0c4349c0(unaff_r7 + 0xec,0,0xfc);
            for (uVar19 = 0; uVar19 < *(uint *)(iVar13 + 0x2c); uVar19 = uVar19 + 1) {
              iVar7 = uVar19 * 0x10;
              func_0x0c070790(*(undefined4 *)(*(int *)(iVar13 + 0x28) + iVar7));
              func_0x0c4349c0(unaff_r7 + 0xe8,0,0x100);
              func_0x0c068350(unaff_r7 + 0xe8,0x100,0x2c6c4c33,
                              *(undefined4 *)(uVar9 * 4 + 0x200ce85c));
              uVar8 = func_0x0c434888(unaff_r7 + 0xe8);
              iVar5 = *(int *)(iVar13 + 0x28);
              *(undefined4 *)(unaff_r7 + 0x34) = uVar8;
              iVar5 = func_0x0c434888(*(undefined4 *)(iVar5 + iVar7 + 4));
              if (0xff < (uint)(iVar5 + *(int *)(unaff_r7 + 0x34))) {
LAB_0c297a44:
                uVar8 = 0x2c6c8871;
                goto LAB_0c297958;
              }
              func_0x0c0665b6(unaff_r7 + 0xe8,*(undefined4 *)(*(int *)(iVar13 + 0x28) + iVar7 + 4));
              func_0x0c0665b6(unaff_r7 + 0xe8,0x2c6be998);
              func_0x0c2ffe00(unaff_r7 + 0xe8);
              func_0x0c070790(*(undefined4 *)(*(int *)(iVar13 + 0x28) + iVar7 + 4));
              func_0x0c06b0e8(6,0x2c6c88a0,0x2c69dc67,0x2c6ca1d5);
              if (*(int *)(*(int *)(iVar13 + 0x28) + iVar7 + 8) != 0) {
                func_0x0c4349c0(unaff_r7 + 0xe8,0,0x100);
                func_0x0c068350(unaff_r7 + 0xe8,0x100,0x2c6c4c33,
                                *(undefined4 *)(uVar9 * 4 + 0x200ce85c));
                uVar8 = func_0x0c434888(unaff_r7 + 0xe8);
                iVar5 = *(int *)(iVar13 + 0x28);
                *(undefined4 *)(unaff_r7 + 0x34) = uVar8;
                iVar5 = func_0x0c434888(*(undefined4 *)(iVar5 + iVar7 + 8));
                if (0xff < (uint)(iVar5 + *(int *)(unaff_r7 + 0x34))) goto LAB_0c297a44;
                func_0x0c0665b6(unaff_r7 + 0xe8,*(undefined4 *)(*(int *)(iVar13 + 0x28) + iVar7 + 8)
                               );
                func_0x0c0665b6(unaff_r7 + 0xe8,0x2c6be998);
                func_0x0c2ffe00(unaff_r7 + 0xe8);
                func_0x0c070790(*(undefined4 *)(*(int *)(iVar13 + 0x28) + iVar7 + 8));
                func_0x0c06b0e8(6,0x2c6c88a0,0x2c69dc67,0x2c6ca1d5);
              }
            }
            func_0x0c070790();
            *(undefined4 *)(iVar13 + 0x28) = 0;
            *(undefined4 *)(iVar13 + 0x2c) = 0;
            func_0x0c3d68c4(iVar18,iVar13);
          }
          else {
            uVar8 = 0x2c6c4c0c;
LAB_0c297958:
            func_0x0c06b0e8(3,uVar8,0x2c69dc67,0x2c6ca1d5);
          }
        }
LAB_0c297938:
        func_0x0c3d2ba2(iVar13);
      }
LAB_0c297b64:
      uVar9 = 0;
    }
    *(uint *)(unaff_r7 + 0x30) = uVar9;
    *(uint *)(unaff_r7 + 0x34) = uVar9;
  }
LAB_0c2982c4:
  bVar2 = unaff_r4[0x68];
  *(uint *)(unaff_r7 + 0x20) = (uint)bVar2;
  if (bVar2 == 0) goto LAB_0c298454;
  if ((((unaff_r4[0x78] == '\0') ||
       ((*(int *)(unaff_r4 + 0x74) != 0 && (*(int *)(unaff_r4 + 0x7c) != 0)))) &&
      (puVar12 = *(undefined4 **)(unaff_r4 + 0x70), puVar12 != (undefined4 *)0x0)) &&
     (uVar3 = *(ushort *)(unaff_r4 + 0x6c), *(uint *)(unaff_r7 + 0x18) = (uint)uVar3, uVar3 != 0)) {
    func_0x0c2923a8();
    func_0x0c068350(0x200ceab0,0x40,0x2c64bb12,*(undefined4 *)(unaff_r4 + 0x10));
    piVar4 = (int *)func_0x0c07110c(1,*(int *)(unaff_r7 + 0x18) * 0x10 + 8);
    piRam200ceaf0 = piVar4;
    if (piVar4 == (int *)0x0) {
      uVar8 = 0x2c6c8a6a;
LAB_0c298326:
      func_0x0c06b0e8(3,uVar8,0x2c6c58e6,0x2c6c9acc);
      func_0x0c2923a8();
    }
    else {
      piVar4[1] = *(int *)(unaff_r7 + 0x18);
      *(undefined4 *)(unaff_r7 + 0x10) = 0;
      piVar15 = piVar4;
      do {
        iVar18 = func_0x0c065b16(*puVar12);
        piVar15[2] = iVar18;
        if (*(char *)(puVar12 + 3) != '\0') {
          piVar15[3] = puVar12[4];
        }
        iVar18 = func_0x0c07110c(4,*(undefined2 *)(puVar12 + 1));
        piVar15[5] = iVar18;
        if (iVar18 == 0) goto LAB_0c2983ca;
        piVar15[4] = (uint)*(ushort *)(puVar12 + 1);
        for (uVar19 = 0; uVar19 < (uint)piVar15[4]; uVar19 = uVar19 + 1) {
          uVar8 = *(undefined4 *)(puVar12[2] + uVar19 * 4);
          *(undefined4 *)(unaff_r7 + 0xc) = uVar8;
          iVar18 = func_0x0c434888(uVar8);
          iVar13 = piVar15[5];
          uVar8 = func_0x0c07110c(iVar18 + 1);
          *(undefined4 *)(iVar13 + uVar19 * 4) = uVar8;
          iVar18 = *(int *)(piVar15[5] + uVar19 * 4);
          if (iVar18 == 0) goto LAB_0c2983ca;
          iVar13 = func_0x0c434888(*(undefined4 *)(unaff_r7 + 0xc));
          func_0x0c4349f0(iVar18,*(undefined4 *)(unaff_r7 + 0xc),iVar13 + 1);
        }
        puVar12 = puVar12 + 5;
        *(int *)(unaff_r7 + 0x10) = *(int *)(unaff_r7 + 0x10) + 1;
        piVar15 = piVar15 + 4;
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
        iVar18 = func_0x0c434888(*(undefined4 *)(unaff_r4 + 0x74));
        iVar18 = func_0x0c07110c(iVar18 + 1);
        *piVar4 = iVar18;
        if (iVar18 == 0) {
LAB_0c2983ca:
          uVar8 = 0x2c6c8432;
          goto LAB_0c298326;
        }
        uVar8 = *(undefined4 *)(unaff_r4 + 0x74);
        *(undefined4 *)(unaff_r7 + 0x20) = uVar8;
        uVar8 = func_0x0c434888(uVar8);
        func_0x0c4349f0(iVar18,*(undefined4 *)(unaff_r7 + 0x20),uVar8);
        *(undefined4 *)(unaff_r7 + 0x20) = 0;
      }
LAB_0c298454:
      if ((*(uint *)(unaff_r7 + 0x24) < *(uint *)(*(int *)(unaff_r7 + 0x28) + 0x98)) &&
         (piVar4 = *(int **)(*(int *)(unaff_r7 + 0x28) + 0xc0),
         *(uint *)(unaff_r7 + 0x1c) <= (uint)piVar4[1])) {
        if (piVar4[0xb] == 0) {
          uVar8 = *(undefined4 *)(unaff_r7 + 0x14);
          if (piVar4[9] != 0) {
            uVar8 = 0;
          }
        }
        else {
          uVar8 = 0;
        }
        *(undefined4 *)(unaff_r7 + 0x14) = uVar8;
        func_0x0c06b0e8(6,0x2c6c8a8a,0x2c6c58e6,0x2c6c9d4e);
        if (((*(int *)(*(int *)(unaff_r7 + 0x28) + 0xac) == 0) ||
            (*(int *)(*(int *)(unaff_r7 + 0x28) + 0xa8) < 1)) ||
           (piVar4[4] == (uint)(byte)unaff_r4[0x5a])) {
          iVar18 = *(int *)(*(int *)(unaff_r7 + 0x28) + 0xa0);
          if (iVar18 < 1) {
            iVar13 = 0;
LAB_0c29878c:
            iVar5 = 0;
          }
          else {
            iVar13 = *(int *)(*(int *)(unaff_r7 + 0x28) + 0xa4);
            iVar5 = iVar13;
            if (iVar13 != 0) {
              if (((int)(uint)(byte)unaff_r4[0x5a] < iVar18) &&
                 ((iVar18 = *(int *)(iVar13 + (uint)(byte)unaff_r4[0x5a] * 4), iVar18 != piVar4[6]
                  || ((char)piVar4[5] == '\0')))) {
                iVar13 = 1;
                piVar4[6] = iVar18;
                *(undefined1 *)(piVar4 + 5) = 1;
                goto LAB_0c29878c;
              }
              iVar13 = 0;
              iVar5 = iVar13;
            }
          }
        }
        else {
          iVar13 = 0;
          piVar4[4] = (uint)(byte)unaff_r4[0x5a];
          iVar5 = 1;
        }
        func_0x0c06b0e8(6,0x2c6c8abd,0x2c6c58e6,0x2c6c9d4e);
        *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r4 + 0x10);
        *(undefined4 *)(unaff_r7 + 0x58) = *(undefined4 *)(unaff_r7 + 0x24);
        if (((*(int *)(unaff_r7 + 0x24) != *piVar4) || (iVar5 != 0)) ||
           ((*(int *)(unaff_r7 + 0x1c) != piVar4[2] || (*(int *)(unaff_r7 + 0x14) != 0)))) {
          *piVar4 = *(int *)(unaff_r7 + 0x24);
          piVar4[2] = *(int *)(unaff_r7 + 0x1c);
          func_0x0c468ab4(*(undefined4 *)(unaff_r4 + 0x10),piVar4);
          func_0x0c06b0e8(6,0x2c6c8af1,0x2c6c58e6,0x2c6c9d4e);
          *(undefined1 *)(unaff_r7 + 0x40) = 3;
          *(int *)(unaff_r7 + 0x44) = unaff_r7 + 0x54;
          func_0x0c3b466c(0x20001,unaff_r7 + 0x40,1);
          func_0x0c06b0e8(6,0x2c6c8b28,0x2c6c583e,0x2c6c9d4e);
          *(undefined4 *)(unaff_r7 + 0x20) = 1;
        }
        if ((iVar13 != 0) && (*(char *)(unaff_r7 + 0x40) != '\x03')) {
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
           (uVar9 == 0)) {
          func_0x0c4297e4();
          func_0x0c3ce76c(0x2c6c8b8c,0xd);
        }
        iVar18 = *(int *)(*(int *)(unaff_r7 + 0x28) + 0xc0);
        uVar3 = *(ushort *)(unaff_r4 + 0x4e);
        *(uint *)(unaff_r7 + 0x1c) = (uint)uVar3;
        if (uVar3 == 0) {
LAB_0c298878:
          if (*(int *)(unaff_r7 + 0x20) == 0) goto LAB_0c2976ee;
        }
        else {
          iVar13 = 0;
          *(undefined4 *)(unaff_r7 + 0x24) = 0;
          do {
            iVar10 = *(int *)(unaff_r7 + 0x24) * 0xc;
            iVar7 = *(int *)(unaff_r4 + 0x50);
            iVar5 = func_0x0c065b16(*(undefined4 *)(iVar7 + iVar10));
            iVar7 = func_0x0c065b16(*(undefined4 *)(iVar7 + iVar10 + 4));
            if (((*(char *)(iVar18 + 0x48) == '\0') || (*(int *)(iVar18 + 0x58) != iVar5)) ||
               (*(int *)(iVar18 + 0x5c) == iVar7)) {
              if (((*(char *)(iVar18 + 0x30) != '\0') && (*(int *)(iVar18 + 0x40) == iVar5)) &&
                 (iVar5 != iVar7)) {
                *(int *)(iVar18 + 0x44) = iVar7;
                iVar5 = iVar18 + 0x34;
LAB_0c2987b4:
                func_0x0c4349f0(unaff_r7 + 0x5c,iVar5,0x14);
                *(undefined1 *)(unaff_r7 + 0x40) = 5;
                *(int *)(unaff_r7 + 0x44) = unaff_r7 + 0x54;
                func_0x0c3b466c(0x20001,unaff_r7 + 0x40,1);
                goto LAB_0c298662;
              }
              if (*(int *)(iVar18 + 0x60) != 0) {
                iVar10 = 0;
                do {
                  iVar11 = *(int *)(iVar18 + 100) + iVar10 * 0x14;
                  if ((*(int *)(iVar11 + 0xc) == iVar5) && (*(int *)(iVar11 + 0x10) != iVar7)) {
                    *(int *)(iVar11 + 0x10) = iVar7;
                    func_0x0c4349f0(unaff_r7 + 0x5c,iVar10 * 0x14 + *(int *)(iVar18 + 100),0x14);
                    *(undefined1 *)(unaff_r7 + 0x40) = 5;
                    *(int *)(unaff_r7 + 0x44) = unaff_r7 + 0x54;
                    func_0x0c3b466c(0x20001,unaff_r7 + 0x40,1);
                    iVar13 = iVar13 + 1;
                    func_0x0c06b0e8(6,0x2c6c8ba3,0x2c6c583e,0x2c6c9a61);
                    break;
                  }
                  iVar10 = iVar10 + 1;
                } while (*(int *)(iVar18 + 0x60) != iVar10);
              }
              if (*(int *)(iVar18 + 0x68) != 0) {
                iVar10 = 0;
                do {
                  iVar11 = *(int *)(iVar18 + 0x6c) + iVar10 * 0x14;
                  if ((*(int *)(iVar11 + 0xc) == iVar5) && (*(int *)(iVar11 + 0x10) != iVar7)) {
                    *(int *)(iVar11 + 0x10) = iVar7;
                    iVar5 = iVar10 * 0x14 + *(int *)(iVar18 + 0x6c);
                    goto LAB_0c2987b4;
                  }
                  iVar10 = iVar10 + 1;
                } while (*(int *)(iVar18 + 0x68) != iVar10);
              }
            }
            else {
              *(int *)(iVar18 + 0x5c) = iVar7;
              *(int *)(unaff_r7 + 0x18) = *(int *)(iVar18 + 0x58);
              func_0x0c4349f0(unaff_r7 + 0x5c,iVar18 + 0x4c,0x14);
              *(undefined1 *)(unaff_r7 + 0x40) = 5;
              *(int *)(unaff_r7 + 0x44) = unaff_r7 + 0x54;
              func_0x0c3b466c(0x20001,unaff_r7 + 0x40,1);
LAB_0c298662:
              iVar13 = iVar13 + 1;
              func_0x0c06b0e8(6,0x2c6c8ba3,0x2c6c583e,0x2c6c9a61);
            }
            *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + 1;
          } while (*(int *)(unaff_r7 + 0x24) < *(int *)(unaff_r7 + 0x1c));
          if (iVar13 == 0) goto LAB_0c298878;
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
  *(undefined4 *)(unaff_r7 + 0x34) = 3;
LAB_0c2976ee:
  uVar8 = *(undefined4 *)(unaff_r4 + 0x10);
  *(char *)(unaff_r7 + 0x4c) = (char)*(undefined4 *)(unaff_r7 + 0x34);
  *(char *)(unaff_r7 + 0x4d) = (char)*(undefined4 *)(unaff_r7 + 0x2c);
  *(undefined4 *)(unaff_r7 + 0x48) = uVar8;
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


