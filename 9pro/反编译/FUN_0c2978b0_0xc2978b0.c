//  @ 0xc2978b0  (thumb)

void FUN_0c2978b0(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  byte bVar2;
  ushort uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined1 *unaff_r4;
  undefined4 *puVar14;
  uint uVar15;
  int *piVar16;
  int unaff_r7;
  undefined4 *puVar17;
  undefined4 *puVar18;
  uint uVar19;
  int unaff_r11;
  
  do {
    if (*(char *)(param_4 + 8) != '\0') {
      *(uint *)(unaff_r7 + 0x1c) = (uint)*(byte *)(param_4 + 9);
      goto LAB_0c2978b8;
    }
    param_2 = param_2 + 1;
    param_4 = param_4 + 0xc;
  } while (param_2 < param_3);
  *(undefined4 *)(unaff_r7 + 0x1c) = 0;
LAB_0c2978b8:
  iVar9 = *(int *)(unaff_r11 + 0x2c);
  if (iVar9 == 0) {
    iVar7 = *(int *)(unaff_r11 + 0x24);
    if (iVar7 != 0) {
      iVar7 = 1;
    }
  }
  else {
    iVar7 = 1;
  }
  *(int *)(unaff_r7 + 0x14) = iVar7;
  if ((unaff_r4[0x4c] == '\0') || (unaff_r4[0x4d] == '\0')) {
    if (unaff_r4[0x5b] == '\0') {
      puVar14 = *(undefined4 **)(unaff_r4 + 0x38);
      if (puVar14 == (undefined4 *)0x0) {
        *(undefined4 *)(unaff_r7 + 0x34) = 0;
      }
      else {
        if (*(short *)(unaff_r4 + 0x34) != 0) {
          uVar3 = *(ushort *)(unaff_r4 + 0x3c);
          iVar9 = *(int *)(unaff_r4 + 0x40);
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
            iVar7 = func_0x0c42dff0(unaff_r7 + 0xe8);
            if (iVar7 < 0) {
              func_0x0c06b0e8(3,0x2c6c8967,0x2c6c58e6,0x2c6c9c35);
              uVar11 = 0;
LAB_0c298052:
              uVar10 = 2;
            }
            else {
              uVar11 = 0;
              uVar19 = 0;
              do {
                uVar19 = uVar19 + *(int *)(iVar9 + uVar11 * 4);
                if ((uint)-*(int *)(unaff_r7 + 0xec) < (uint)(*(uint *)(unaff_r7 + 0xe8) <= uVar19))
                break;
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
              *(undefined4 **)(unaff_r7 + 0x20) = puVar14 + uVar11;
              puVar17 = puVar14;
              do {
                puVar18 = puVar17 + 1;
                uVar10 = *puVar17;
                *(int *)(unaff_r7 + 0x18) = (int)puVar17 - (int)puVar14;
                iVar9 = func_0x0c434888(uVar10);
                iVar7 = func_0x0c07110c(iVar9 + 1,1);
                if (iVar7 == 0) {
                  func_0x0c4349c0(0x200ceaf4,0,0x6c);
                  uVar10 = 0x2c6c88ff;
                  goto LAB_0c297fb8;
                }
                func_0x0c068350(iVar7,iVar9 + 1,0x2c64bb12,*puVar17);
                *(int *)(iRam200ceb3c + *(int *)(unaff_r7 + 0x18)) = iVar7;
                puVar17 = puVar18;
              } while (puVar18 != *(undefined4 **)(unaff_r7 + 0x20));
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
          iVar9 = uVar11 * 0x10;
          if (*(int *)(iRam200ceb5c + iVar9) != 0) {
            func_0x0c070790();
            *(undefined4 *)(iRam200ceb5c + iVar9) = 0;
          }
          if (*(int *)(iRam200ceb5c + iVar9 + 4) != 0) {
            func_0x0c070790();
            *(undefined4 *)(iRam200ceb5c + iVar9 + 4) = 0;
          }
          if (*(int *)(iRam200ceb5c + iVar9 + 8) != 0) {
            func_0x0c070790();
            *(undefined4 *)(iRam200ceb5c + iVar9 + 8) = 0;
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
      iVar9 = 0;
      *(undefined4 *)(unaff_r7 + 0x30) = 0;
      uRam200ceb48 = 1;
      uRam200ceb4c = 0;
      while (iVar9 < (int)(uint)*(ushort *)(unaff_r4 + 0x5c)) {
        iVar8 = *(int *)(unaff_r4 + 0x60);
        *(int *)(unaff_r7 + 0x20) = iVar9 * 0x24;
        *(int *)(unaff_r7 + 0x18) = iVar9 * 0x24 + iVar8;
        iVar7 = iRam200ceb5c;
        iVar5 = (iVar9 + 1) * 0x10;
        *(int *)(unaff_r7 + 0x10) = iVar9 + 1;
        iRam200ceb5c = func_0x0c0710bc(iVar7,iVar5);
        iVar5 = iVar5 + -0x10;
        *(undefined1 *)(iRam200ceb5c + iVar5 + 0xc) = *(undefined1 *)(*(int *)(unaff_r7 + 0x18) + 4)
        ;
        uVar6 = *(undefined4 *)(iVar8 + *(int *)(unaff_r7 + 0x20));
        iVar9 = func_0x0c434888(uVar6);
        uVar10 = func_0x0c07110c(iVar9 + 1);
        iVar9 = func_0x0c434888(uVar6);
        func_0x0c0669c8(uVar10,uVar6,iVar9 + 1);
        *(undefined4 *)(iRam200ceb5c + iVar5) = uVar10;
        iVar7 = *(int *)(*(int *)(unaff_r7 + 0x18) + 8);
        iVar9 = func_0x0c434888(iVar7);
        if (iVar7 == 0) {
LAB_0c297da2:
          func_0x0c4349c0(0x200ceaf4,0,0x6c);
          func_0x0c06b0e8(3,0x2c6c88ff,0x2c6c58e6,0x2c6c9d37);
          goto LAB_0c297db8;
        }
        func_0x0c06b0e8(6,0x2c6c8923,0x2c6c58e6,0x2c6c9d37);
        uVar10 = func_0x0c07110c(iVar9 + 1,1);
        iVar9 = func_0x0c434888(iVar7);
        func_0x0c0669c8(uVar10,iVar7,iVar9 + 1);
        *(undefined4 *)(iRam200ceb5c + iVar5 + 4) = uVar10;
        *(undefined4 *)(iRam200ceb5c + iVar5 + 8) = 0;
        if (*(char *)(*(int *)(unaff_r4 + 0x60) + *(int *)(unaff_r7 + 0x20) + 0x14) == '\0') {
          iVar7 = *(int *)(unaff_r7 + 0x30) + 1;
        }
        else {
          iVar9 = *(int *)(*(int *)(unaff_r7 + 0x18) + 0x18);
          if (iVar9 == 0) goto LAB_0c297da2;
          iVar7 = func_0x0c434888(iVar9);
          uVar10 = func_0x0c07110c(iVar7 + 1);
          iVar7 = func_0x0c434888(iVar9);
          func_0x0c0669c8(uVar10,iVar9,iVar7 + 1);
          *(undefined4 *)(iRam200ceb5c + iVar5 + 8) = uVar10;
          uRam200ceb4c = uRam200ceb4c + 1;
          func_0x0c06b0e8(6,0x2c6c8923,0x2c6c58e6,0x2c6c9d37);
          iVar7 = *(int *)(unaff_r7 + 0x30) + 2;
        }
        iVar9 = *(int *)(unaff_r7 + 0x10);
        *(int *)(unaff_r7 + 0x30) = iVar7;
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
    iVar9 = *(int *)(unaff_r4 + 0x10);
    if (((iVar9 != 0) &&
        (iVar7 = *(int *)(unaff_r4 + 0x48), *(int *)(unaff_r7 + 0x18) = iVar7, iVar7 != 0)) &&
       (uVar3 = *(ushort *)(unaff_r4 + 0x44), *(uint *)(unaff_r7 + 0x20) = (uint)uVar3, uVar3 != 0))
    {
      uVar19 = 0;
      do {
        func_0x0c06b0e8(6,0x2c6c89d5,0x2c6c58e6,0x2c6c9bed);
        uVar19 = uVar19 + 1;
      } while (uVar19 < *(uint *)(unaff_r7 + 0x20));
      if ((*(int *)(unaff_r11 + 0x24) == 0) || (*(int *)(unaff_r11 + 0x20) == 0)) {
        if ((*(int *)(unaff_r11 + 0x2c) == 0) ||
           ((*(int *)(unaff_r11 + 0x28) == 0 || (iVar7 = func_0x0c42e5b8(), iVar7 < 1))))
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
        iVar7 = 0;
        while (*(int *)(unaff_r7 + 0x10) = iVar7,
              *(uint *)(unaff_r7 + 0x10) < *(uint *)(unaff_r11 + 0x24)) {
          iVar7 = 0;
          iVar5 = *(int *)(unaff_r7 + 0x10) * 4;
          do {
            iVar8 = func_0x0c434c78(*(undefined4 *)(*(int *)(unaff_r11 + 0x20) + iVar5),
                                    *(undefined4 *)(*(int *)(unaff_r7 + 0x18) + iVar7 * 4));
            if (iVar8 == 0) goto LAB_0c298114;
            iVar7 = iVar7 + 1;
          } while (iVar7 < *(int *)(unaff_r7 + 0x20));
          iVar7 = *(int *)(*(int *)(unaff_r11 + 0x20) + iVar5);
          if (iVar7 == 0) {
            func_0x0c06b0e8(3,0x2c6c89f3,0x2c69dc67,0x2c6ca220);
          }
          else {
            iVar5 = func_0x0c3d5d80(iVar9);
            if (iVar5 == 0) {
              uVar10 = 0x2c6c805f;
LAB_0c29812c:
              func_0x0c06b0e8(3,uVar10,0x2c69dc67,0x2c6ca220);
            }
            else if (*(int *)(iVar5 + 0x24) != 0) {
              uVar19 = func_0x0c3d2d0c(iVar9);
              if (uVar19 < 3) {
                uVar15 = 0;
                *(uint *)(unaff_r7 + 0xc) = uVar19;
                *(undefined4 *)(unaff_r7 + 0xe8) = 0;
                func_0x0c4349c0(unaff_r7 + 0xec,0,0xfc);
                iVar12 = unaff_r7 + 0xe8;
                func_0x0c068350(iVar12,0x100,0x2c6c4c33,
                                *(undefined4 *)(*(int *)(unaff_r7 + 0xc) * 4 + 0x200ce85c));
                uVar10 = func_0x0c434888(iVar12);
                *(undefined4 *)(unaff_r7 + 0xc) = uVar10;
                iVar8 = func_0x0c434888(iVar7);
                if ((uint)(iVar8 + *(int *)(unaff_r7 + 0xc)) < 0x100) {
                  func_0x0c0665b6(iVar12,iVar7);
                  func_0x0c2ffe00(iVar12);
                  func_0x0c06b0e8(6,0x2c6c88a0,0x2c69dc67,0x2c6ca220);
                  iVar8 = func_0x0c07110c(*(undefined4 *)(iVar5 + 0x24),4);
                  *(int *)(unaff_r7 + 0xc) = iVar8;
                  if (iVar8 == 0) {
                    uVar10 = 0x2c6c8a1e;
                    goto LAB_0c29812c;
                  }
                  iVar8 = 0;
                  *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(iVar5 + 0x24);
                  for (; uVar15 < *(uint *)(iVar5 + 0x24); uVar15 = uVar15 + 1) {
                    uVar10 = *(undefined4 *)(*(int *)(iVar5 + 0x20) + uVar15 * 4);
                    *(uint *)(unaff_r7 + 4) = uVar15 << 2;
                    iVar12 = func_0x0c434c78(uVar10,iVar7);
                    iVar13 = *(int *)(iVar5 + 0x20);
                    if (iVar12 == 0) {
                      *(undefined4 *)(unaff_r7 + 4) = 0;
                      if (*(int *)(iVar13 + uVar15 * 4) != 0) {
                        func_0x0c070790();
                        *(undefined4 *)(*(int *)(iVar5 + 0x20) + uVar15 * 4) =
                             *(undefined4 *)(unaff_r7 + 4);
                      }
                      *(int *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 8) + -1;
                    }
                    else {
                      *(undefined4 *)(*(int *)(unaff_r7 + 0xc) + iVar8 * 4) =
                           *(undefined4 *)(iVar13 + uVar15 * 4);
                      iVar8 = iVar8 + 1;
                    }
                  }
                  if (*(int *)(iVar5 + 0x20) != 0) {
                    func_0x0c070790();
                  }
                  *(undefined4 *)(iVar5 + 0x20) = *(undefined4 *)(unaff_r7 + 0xc);
                  *(undefined4 *)(iVar5 + 0x24) = *(undefined4 *)(unaff_r7 + 8);
                  func_0x0c3d68c4(iVar9,iVar5);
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
            func_0x0c3d2ba2(iVar5);
          }
LAB_0c298114:
          iVar7 = *(int *)(unaff_r7 + 0x10) + 1;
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
            iVar7 = func_0x0c06756c(*(undefined4 *)(*(int *)(unaff_r7 + 0x18) + uVar19 * 4));
            if (iVar7 == 0) {
              func_0x0c06b0e8(3,0x2c6c88ff,0x2c6c58e6,0x2c6c9bed);
              goto LAB_0c298356;
            }
            *(int *)(iRam200ceb44 + uVar19 * 4) = iVar7;
            uVar19 = uVar19 + 1;
          } while (uVar19 < *(uint *)(unaff_r7 + 0x20));
        }
        func_0x0c468ab4(iVar9);
      }
    }
  }
  else {
    if ((iVar9 == 0) || (*(int *)(unaff_r11 + 0x28) == 0)) {
      if (*(int *)(unaff_r11 + 0x24) == 0) {
        *(undefined4 *)(unaff_r7 + 0x30) = 0;
        *(undefined4 *)(unaff_r7 + 0x34) = 0;
        uVar11 = 0;
        goto LAB_0c2982c4;
      }
      uVar11 = *(uint *)(unaff_r11 + 0x20);
      if (uVar11 != 0) {
        uVar11 = 0;
        iVar9 = *(int *)(unaff_r4 + 0x10);
        *(undefined4 *)(unaff_r7 + 0xe8) = 0;
        func_0x0c4349c0(unaff_r7 + 0xec,0,0xfc);
        if (iVar9 == 0) {
          uVar10 = 0x2c6ca128;
          goto LAB_0c2978fa;
        }
        uVar19 = func_0x0c3d2d0c(iVar9);
        if (2 < uVar19) {
          func_0x0c06b0e8(3,0x2c6c4c0c,0x2c69dc67,0x2c6ca128);
          goto LAB_0c297b64;
        }
        func_0x0c068350(unaff_r7 + 0xe8,0x100,0x2c6c4c33,*(undefined4 *)(uVar19 * 4 + 0x200ce85c));
        func_0x0c3b4314(unaff_r7 + 0xe8);
        func_0x0c3d4044(iVar9,uVar19);
        func_0x0c06b0e8(6,0x2c6c88bb,0x2c69dc67,0x2c6ca128);
        iVar7 = func_0x0c3d5d80(iVar9);
        if (iVar7 == 0) {
          uVar10 = 0x2c6ca128;
          uVar6 = 0x2c6c805f;
        }
        else {
          for (; uVar11 < *(uint *)(iVar7 + 0x24); uVar11 = uVar11 + 1) {
            if (*(int *)(*(int *)(iVar7 + 0x20) + uVar11 * 4) != 0) {
              func_0x0c070790();
              *(undefined4 *)(*(int *)(iVar7 + 0x20) + uVar11 * 4) = 0;
            }
          }
          if (*(int *)(iVar7 + 0x20) != 0) {
            func_0x0c070790();
            *(undefined4 *)(iVar7 + 0x20) = 0;
          }
          *(undefined4 *)(iVar7 + 0x24) = 0;
          iVar9 = func_0x0c3d68c4(iVar9,iVar7);
          if (-1 < iVar9) goto LAB_0c297938;
          func_0x0c3d2ba2(iVar7);
          uVar10 = 0x2c6ca128;
          uVar6 = 0x2c6c88d9;
        }
        goto LAB_0c2978fe;
      }
    }
    else {
      iVar9 = *(int *)(unaff_r4 + 0x10);
      if (iVar9 == 0) {
        uVar10 = 0x2c6ca1d5;
LAB_0c2978fa:
        uVar6 = 0x2c6c7e1a;
LAB_0c2978fe:
        func_0x0c06b0e8(3,uVar6,0x2c69dc67,uVar10);
      }
      else {
        iVar7 = func_0x0c3d5d80(iVar9);
        if (iVar7 == 0) {
          func_0x0c06b0e8(3,0x2c6c805f,0x2c69dc67,0x2c6ca1d5);
        }
        else if (*(int *)(iVar7 + 0x2c) != 0) {
          uVar11 = func_0x0c3d2d0c(iVar9);
          if (uVar11 < 3) {
            *(undefined4 *)(unaff_r7 + 0xe8) = 0;
            func_0x0c4349c0(unaff_r7 + 0xec,0,0xfc);
            for (uVar19 = 0; uVar19 < *(uint *)(iVar7 + 0x2c); uVar19 = uVar19 + 1) {
              iVar8 = uVar19 * 0x10;
              func_0x0c070790(*(undefined4 *)(*(int *)(iVar7 + 0x28) + iVar8));
              func_0x0c4349c0(unaff_r7 + 0xe8,0,0x100);
              func_0x0c068350(unaff_r7 + 0xe8,0x100,0x2c6c4c33,
                              *(undefined4 *)(uVar11 * 4 + 0x200ce85c));
              uVar10 = func_0x0c434888(unaff_r7 + 0xe8);
              iVar5 = *(int *)(iVar7 + 0x28);
              *(undefined4 *)(unaff_r7 + 0x34) = uVar10;
              iVar5 = func_0x0c434888(*(undefined4 *)(iVar5 + iVar8 + 4));
              if (0xff < (uint)(iVar5 + *(int *)(unaff_r7 + 0x34))) {
LAB_0c297a44:
                uVar10 = 0x2c6c8871;
                goto LAB_0c297958;
              }
              func_0x0c0665b6(unaff_r7 + 0xe8,*(undefined4 *)(*(int *)(iVar7 + 0x28) + iVar8 + 4));
              func_0x0c0665b6(unaff_r7 + 0xe8,0x2c6be998);
              func_0x0c2ffe00(unaff_r7 + 0xe8);
              func_0x0c070790(*(undefined4 *)(*(int *)(iVar7 + 0x28) + iVar8 + 4));
              func_0x0c06b0e8(6,0x2c6c88a0,0x2c69dc67,0x2c6ca1d5);
              if (*(int *)(*(int *)(iVar7 + 0x28) + iVar8 + 8) != 0) {
                func_0x0c4349c0(unaff_r7 + 0xe8,0,0x100);
                func_0x0c068350(unaff_r7 + 0xe8,0x100,0x2c6c4c33,
                                *(undefined4 *)(uVar11 * 4 + 0x200ce85c));
                uVar10 = func_0x0c434888(unaff_r7 + 0xe8);
                iVar5 = *(int *)(iVar7 + 0x28);
                *(undefined4 *)(unaff_r7 + 0x34) = uVar10;
                iVar5 = func_0x0c434888(*(undefined4 *)(iVar5 + iVar8 + 8));
                if (0xff < (uint)(iVar5 + *(int *)(unaff_r7 + 0x34))) goto LAB_0c297a44;
                func_0x0c0665b6(unaff_r7 + 0xe8,*(undefined4 *)(*(int *)(iVar7 + 0x28) + iVar8 + 8))
                ;
                func_0x0c0665b6(unaff_r7 + 0xe8,0x2c6be998);
                func_0x0c2ffe00(unaff_r7 + 0xe8);
                func_0x0c070790(*(undefined4 *)(*(int *)(iVar7 + 0x28) + iVar8 + 8));
                func_0x0c06b0e8(6,0x2c6c88a0,0x2c69dc67,0x2c6ca1d5);
              }
            }
            func_0x0c070790();
            *(undefined4 *)(iVar7 + 0x28) = 0;
            *(undefined4 *)(iVar7 + 0x2c) = 0;
            func_0x0c3d68c4(iVar9,iVar7);
          }
          else {
            uVar10 = 0x2c6c4c0c;
LAB_0c297958:
            func_0x0c06b0e8(3,uVar10,0x2c69dc67,0x2c6ca1d5);
          }
        }
LAB_0c297938:
        func_0x0c3d2ba2(iVar7);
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
      (puVar14 = *(undefined4 **)(unaff_r4 + 0x70), puVar14 != (undefined4 *)0x0)) &&
     (uVar3 = *(ushort *)(unaff_r4 + 0x6c), *(uint *)(unaff_r7 + 0x18) = (uint)uVar3, uVar3 != 0)) {
    func_0x0c2923a8();
    func_0x0c068350(0x200ceab0,0x40,0x2c64bb12,*(undefined4 *)(unaff_r4 + 0x10));
    piVar4 = (int *)func_0x0c07110c(1,*(int *)(unaff_r7 + 0x18) * 0x10 + 8);
    piRam200ceaf0 = piVar4;
    if (piVar4 == (int *)0x0) {
      uVar10 = 0x2c6c8a6a;
LAB_0c298326:
      func_0x0c06b0e8(3,uVar10,0x2c6c58e6,0x2c6c9acc);
      func_0x0c2923a8();
    }
    else {
      piVar4[1] = *(int *)(unaff_r7 + 0x18);
      *(undefined4 *)(unaff_r7 + 0x10) = 0;
      piVar16 = piVar4;
      do {
        iVar9 = func_0x0c065b16(*puVar14);
        piVar16[2] = iVar9;
        if (*(char *)(puVar14 + 3) != '\0') {
          piVar16[3] = puVar14[4];
        }
        iVar9 = func_0x0c07110c(4,*(undefined2 *)(puVar14 + 1));
        piVar16[5] = iVar9;
        if (iVar9 == 0) goto LAB_0c2983ca;
        piVar16[4] = (uint)*(ushort *)(puVar14 + 1);
        for (uVar19 = 0; uVar19 < (uint)piVar16[4]; uVar19 = uVar19 + 1) {
          uVar10 = *(undefined4 *)(puVar14[2] + uVar19 * 4);
          *(undefined4 *)(unaff_r7 + 0xc) = uVar10;
          iVar9 = func_0x0c434888(uVar10);
          iVar7 = piVar16[5];
          uVar10 = func_0x0c07110c(iVar9 + 1);
          *(undefined4 *)(iVar7 + uVar19 * 4) = uVar10;
          iVar9 = *(int *)(piVar16[5] + uVar19 * 4);
          if (iVar9 == 0) goto LAB_0c2983ca;
          iVar7 = func_0x0c434888(*(undefined4 *)(unaff_r7 + 0xc));
          func_0x0c4349f0(iVar9,*(undefined4 *)(unaff_r7 + 0xc),iVar7 + 1);
        }
        puVar14 = puVar14 + 5;
        *(int *)(unaff_r7 + 0x10) = *(int *)(unaff_r7 + 0x10) + 1;
        piVar16 = piVar16 + 4;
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
        iVar9 = func_0x0c434888(*(undefined4 *)(unaff_r4 + 0x74));
        iVar9 = func_0x0c07110c(iVar9 + 1);
        *piVar4 = iVar9;
        if (iVar9 == 0) {
LAB_0c2983ca:
          uVar10 = 0x2c6c8432;
          goto LAB_0c298326;
        }
        uVar10 = *(undefined4 *)(unaff_r4 + 0x74);
        *(undefined4 *)(unaff_r7 + 0x20) = uVar10;
        uVar10 = func_0x0c434888(uVar10);
        func_0x0c4349f0(iVar9,*(undefined4 *)(unaff_r7 + 0x20),uVar10);
        *(undefined4 *)(unaff_r7 + 0x20) = 0;
      }
LAB_0c298454:
      if ((*(uint *)(unaff_r7 + 0x24) < *(uint *)(*(int *)(unaff_r7 + 0x28) + 0x98)) &&
         (piVar4 = *(int **)(*(int *)(unaff_r7 + 0x28) + 0xc0),
         *(uint *)(unaff_r7 + 0x1c) <= (uint)piVar4[1])) {
        if (piVar4[0xb] == 0) {
          uVar10 = *(undefined4 *)(unaff_r7 + 0x14);
          if (piVar4[9] != 0) {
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
           (piVar4[4] == (uint)(byte)unaff_r4[0x5a])) {
          iVar9 = *(int *)(*(int *)(unaff_r7 + 0x28) + 0xa0);
          if (iVar9 < 1) {
            iVar7 = 0;
LAB_0c29878c:
            iVar5 = 0;
          }
          else {
            iVar7 = *(int *)(*(int *)(unaff_r7 + 0x28) + 0xa4);
            iVar5 = iVar7;
            if (iVar7 != 0) {
              if (((int)(uint)(byte)unaff_r4[0x5a] < iVar9) &&
                 ((iVar9 = *(int *)(iVar7 + (uint)(byte)unaff_r4[0x5a] * 4), iVar9 != piVar4[6] ||
                  ((char)piVar4[5] == '\0')))) {
                iVar7 = 1;
                piVar4[6] = iVar9;
                *(undefined1 *)(piVar4 + 5) = 1;
                goto LAB_0c29878c;
              }
              iVar7 = 0;
              iVar5 = iVar7;
            }
          }
        }
        else {
          iVar7 = 0;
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
        if ((iVar7 != 0) && (*(char *)(unaff_r7 + 0x40) != '\x03')) {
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
        iVar9 = *(int *)(*(int *)(unaff_r7 + 0x28) + 0xc0);
        uVar3 = *(ushort *)(unaff_r4 + 0x4e);
        *(uint *)(unaff_r7 + 0x1c) = (uint)uVar3;
        if (uVar3 == 0) {
LAB_0c298878:
          if (*(int *)(unaff_r7 + 0x20) == 0) goto LAB_0c2976ee;
        }
        else {
          iVar7 = 0;
          *(undefined4 *)(unaff_r7 + 0x24) = 0;
          do {
            iVar12 = *(int *)(unaff_r7 + 0x24) * 0xc;
            iVar8 = *(int *)(unaff_r4 + 0x50);
            iVar5 = func_0x0c065b16(*(undefined4 *)(iVar8 + iVar12));
            iVar8 = func_0x0c065b16(*(undefined4 *)(iVar8 + iVar12 + 4));
            if (((*(char *)(iVar9 + 0x48) == '\0') || (*(int *)(iVar9 + 0x58) != iVar5)) ||
               (*(int *)(iVar9 + 0x5c) == iVar8)) {
              if (((*(char *)(iVar9 + 0x30) != '\0') && (*(int *)(iVar9 + 0x40) == iVar5)) &&
                 (iVar5 != iVar8)) {
                *(int *)(iVar9 + 0x44) = iVar8;
                iVar5 = iVar9 + 0x34;
LAB_0c2987b4:
                func_0x0c4349f0(unaff_r7 + 0x5c,iVar5,0x14);
                *(undefined1 *)(unaff_r7 + 0x40) = 5;
                *(int *)(unaff_r7 + 0x44) = unaff_r7 + 0x54;
                func_0x0c3b466c(0x20001,unaff_r7 + 0x40,1);
                goto LAB_0c298662;
              }
              if (*(int *)(iVar9 + 0x60) != 0) {
                iVar12 = 0;
                do {
                  iVar13 = *(int *)(iVar9 + 100) + iVar12 * 0x14;
                  if ((*(int *)(iVar13 + 0xc) == iVar5) && (*(int *)(iVar13 + 0x10) != iVar8)) {
                    *(int *)(iVar13 + 0x10) = iVar8;
                    func_0x0c4349f0(unaff_r7 + 0x5c,iVar12 * 0x14 + *(int *)(iVar9 + 100),0x14);
                    *(undefined1 *)(unaff_r7 + 0x40) = 5;
                    *(int *)(unaff_r7 + 0x44) = unaff_r7 + 0x54;
                    func_0x0c3b466c(0x20001,unaff_r7 + 0x40,1);
                    iVar7 = iVar7 + 1;
                    func_0x0c06b0e8(6,0x2c6c8ba3,0x2c6c583e,0x2c6c9a61);
                    break;
                  }
                  iVar12 = iVar12 + 1;
                } while (*(int *)(iVar9 + 0x60) != iVar12);
              }
              if (*(int *)(iVar9 + 0x68) != 0) {
                iVar12 = 0;
                do {
                  iVar13 = *(int *)(iVar9 + 0x6c) + iVar12 * 0x14;
                  if ((*(int *)(iVar13 + 0xc) == iVar5) && (*(int *)(iVar13 + 0x10) != iVar8)) {
                    *(int *)(iVar13 + 0x10) = iVar8;
                    iVar5 = iVar12 * 0x14 + *(int *)(iVar9 + 0x6c);
                    goto LAB_0c2987b4;
                  }
                  iVar12 = iVar12 + 1;
                } while (*(int *)(iVar9 + 0x68) != iVar12);
              }
            }
            else {
              *(int *)(iVar9 + 0x5c) = iVar8;
              *(int *)(unaff_r7 + 0x18) = *(int *)(iVar9 + 0x58);
              func_0x0c4349f0(unaff_r7 + 0x5c,iVar9 + 0x4c,0x14);
              *(undefined1 *)(unaff_r7 + 0x40) = 5;
              *(int *)(unaff_r7 + 0x44) = unaff_r7 + 0x54;
              func_0x0c3b466c(0x20001,unaff_r7 + 0x40,1);
LAB_0c298662:
              iVar7 = iVar7 + 1;
              func_0x0c06b0e8(6,0x2c6c8ba3,0x2c6c583e,0x2c6c9a61);
            }
            *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + 1;
          } while (*(int *)(unaff_r7 + 0x24) < *(int *)(unaff_r7 + 0x1c));
          if (iVar7 == 0) goto LAB_0c298878;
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


