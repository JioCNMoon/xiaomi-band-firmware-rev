//  @ 0xc297c9c  (thumb)

void FUN_0c297c9c(void)

{
  undefined1 uVar1;
  byte bVar2;
  ushort uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int in_r3;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined1 *unaff_r4;
  uint uVar11;
  undefined4 *puVar12;
  int iVar13;
  uint uVar14;
  int *piVar15;
  int unaff_r7;
  int unaff_r10;
  int unaff_r11;
  
  if ((in_r3 != 0) &&
     (uVar3 = *(ushort *)(unaff_r4 + 0x44), *(uint *)(unaff_r7 + 0x20) = (uint)uVar3, uVar3 != 0)) {
    uVar11 = 0;
    do {
      func_0x0c06b0e8(6,0x2c6c89d5,0x2c6c58e6,0x2c6c9bed);
      uVar11 = uVar11 + 1;
    } while (uVar11 < *(uint *)(unaff_r7 + 0x20));
    if ((*(int *)(unaff_r11 + 0x24) == 0) || (*(int *)(unaff_r11 + 0x20) == 0)) {
      if ((*(int *)(unaff_r11 + 0x2c) == 0) ||
         ((*(int *)(unaff_r11 + 0x28) == 0 || (iVar8 = func_0x0c42e5b8(), iVar8 < 1))))
      goto LAB_0c2982b0;
LAB_0c298356:
      if (iRam200ceb44 != 0) {
        for (uVar11 = 0; uVar11 < uRam200ceb40; uVar11 = uVar11 + 1) {
          if (*(int *)(iRam200ceb44 + uVar11 * 4) != 0) {
            func_0x0c070790();
            *(undefined4 *)(iRam200ceb44 + uVar11 * 4) = 0;
          }
        }
        if (iRam200ceb44 != 0) {
          func_0x0c070790();
          iRam200ceb44 = 0;
        }
      }
    }
    else {
      iVar8 = 0;
      while (*(int *)(unaff_r7 + 0x10) = iVar8,
            *(uint *)(unaff_r7 + 0x10) < *(uint *)(unaff_r11 + 0x24)) {
        iVar8 = 0;
        iVar13 = *(int *)(unaff_r7 + 0x10) * 4;
        do {
          iVar5 = func_0x0c434c78(*(undefined4 *)(*(int *)(unaff_r11 + 0x20) + iVar13),
                                  *(undefined4 *)(*(int *)(unaff_r7 + 0x18) + iVar8 * 4));
          if (iVar5 == 0) goto LAB_0c298114;
          iVar8 = iVar8 + 1;
        } while (iVar8 < *(int *)(unaff_r7 + 0x20));
        iVar8 = *(int *)(*(int *)(unaff_r11 + 0x20) + iVar13);
        if (iVar8 == 0) {
          func_0x0c06b0e8(3,0x2c6c89f3,0x2c69dc67,0x2c6ca220);
        }
        else {
          iVar13 = func_0x0c3d5d80();
          if (iVar13 == 0) {
            uVar6 = 0x2c6c805f;
LAB_0c29812c:
            func_0x0c06b0e8(3,uVar6,0x2c69dc67,0x2c6ca220);
          }
          else if (*(int *)(iVar13 + 0x24) != 0) {
            uVar11 = func_0x0c3d2d0c();
            if (uVar11 < 3) {
              uVar14 = 0;
              *(uint *)(unaff_r7 + 0xc) = uVar11;
              *(undefined4 *)(unaff_r7 + 0xe8) = 0;
              func_0x0c4349c0(unaff_r7 + 0xec,0,0xfc);
              iVar7 = unaff_r7 + 0xe8;
              func_0x0c068350(iVar7,0x100,0x2c6c4c33,
                              *(undefined4 *)(*(int *)(unaff_r7 + 0xc) * 4 + 0x200ce85c));
              uVar6 = func_0x0c434888(iVar7);
              *(undefined4 *)(unaff_r7 + 0xc) = uVar6;
              iVar5 = func_0x0c434888(iVar8);
              if ((uint)(iVar5 + *(int *)(unaff_r7 + 0xc)) < 0x100) {
                func_0x0c0665b6(iVar7,iVar8);
                func_0x0c2ffe00(iVar7);
                func_0x0c06b0e8(6,0x2c6c88a0,0x2c69dc67,0x2c6ca220);
                iVar5 = func_0x0c07110c(*(undefined4 *)(iVar13 + 0x24),4);
                *(int *)(unaff_r7 + 0xc) = iVar5;
                if (iVar5 == 0) {
                  uVar6 = 0x2c6c8a1e;
                  goto LAB_0c29812c;
                }
                iVar5 = 0;
                *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(iVar13 + 0x24);
                for (; uVar14 < *(uint *)(iVar13 + 0x24); uVar14 = uVar14 + 1) {
                  uVar6 = *(undefined4 *)(*(int *)(iVar13 + 0x20) + uVar14 * 4);
                  *(uint *)(unaff_r7 + 4) = uVar14 << 2;
                  iVar7 = func_0x0c434c78(uVar6,iVar8);
                  iVar9 = *(int *)(iVar13 + 0x20);
                  if (iVar7 == 0) {
                    *(undefined4 *)(unaff_r7 + 4) = 0;
                    if (*(int *)(iVar9 + uVar14 * 4) != 0) {
                      func_0x0c070790();
                      *(undefined4 *)(*(int *)(iVar13 + 0x20) + uVar14 * 4) =
                           *(undefined4 *)(unaff_r7 + 4);
                    }
                    *(int *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 8) + -1;
                  }
                  else {
                    *(undefined4 *)(*(int *)(unaff_r7 + 0xc) + iVar5 * 4) =
                         *(undefined4 *)(iVar9 + uVar14 * 4);
                    iVar5 = iVar5 + 1;
                  }
                }
                if (*(int *)(iVar13 + 0x20) != 0) {
                  func_0x0c070790();
                }
                *(undefined4 *)(iVar13 + 0x20) = *(undefined4 *)(unaff_r7 + 0xc);
                *(undefined4 *)(iVar13 + 0x24) = *(undefined4 *)(unaff_r7 + 8);
                func_0x0c3d68c4();
                goto LAB_0c298152;
              }
              uVar6 = 0x2c6c8871;
            }
            else {
              uVar6 = 0x2c6c4c0c;
            }
            func_0x0c06b0e8(3,uVar6,0x2c69dc67,0x2c6ca220);
          }
LAB_0c298152:
          func_0x0c3d2ba2(iVar13);
        }
LAB_0c298114:
        iVar8 = *(int *)(unaff_r7 + 0x10) + 1;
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
        uVar11 = 0;
        do {
          iVar8 = func_0x0c06756c(*(undefined4 *)(*(int *)(unaff_r7 + 0x18) + uVar11 * 4));
          if (iVar8 == 0) {
            func_0x0c06b0e8(3,0x2c6c88ff,0x2c6c58e6,0x2c6c9bed);
            goto LAB_0c298356;
          }
          *(int *)(iRam200ceb44 + uVar11 * 4) = iVar8;
          uVar11 = uVar11 + 1;
        } while (uVar11 < *(uint *)(unaff_r7 + 0x20));
      }
      func_0x0c468ab4();
    }
  }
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
      uVar6 = 0x2c6c8a6a;
LAB_0c298326:
      func_0x0c06b0e8(3,uVar6,0x2c6c58e6,0x2c6c9acc);
      func_0x0c2923a8();
    }
    else {
      piVar4[1] = *(int *)(unaff_r7 + 0x18);
      *(undefined4 *)(unaff_r7 + 0x10) = 0;
      piVar15 = piVar4;
      do {
        iVar8 = func_0x0c065b16(*puVar12);
        piVar15[2] = iVar8;
        if (*(char *)(puVar12 + 3) != '\0') {
          piVar15[3] = puVar12[4];
        }
        iVar8 = func_0x0c07110c(4,*(undefined2 *)(puVar12 + 1));
        piVar15[5] = iVar8;
        if (iVar8 == 0) goto LAB_0c2983ca;
        piVar15[4] = (uint)*(ushort *)(puVar12 + 1);
        for (uVar11 = 0; uVar11 < (uint)piVar15[4]; uVar11 = uVar11 + 1) {
          uVar6 = *(undefined4 *)(puVar12[2] + uVar11 * 4);
          *(undefined4 *)(unaff_r7 + 0xc) = uVar6;
          iVar8 = func_0x0c434888(uVar6);
          iVar13 = piVar15[5];
          uVar6 = func_0x0c07110c(iVar8 + 1);
          *(undefined4 *)(iVar13 + uVar11 * 4) = uVar6;
          iVar8 = *(int *)(piVar15[5] + uVar11 * 4);
          if (iVar8 == 0) goto LAB_0c2983ca;
          iVar13 = func_0x0c434888(*(undefined4 *)(unaff_r7 + 0xc));
          func_0x0c4349f0(iVar8,*(undefined4 *)(unaff_r7 + 0xc),iVar13 + 1);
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
        iVar8 = func_0x0c434888(*(undefined4 *)(unaff_r4 + 0x74));
        iVar8 = func_0x0c07110c(iVar8 + 1);
        *piVar4 = iVar8;
        if (iVar8 == 0) {
LAB_0c2983ca:
          uVar6 = 0x2c6c8432;
          goto LAB_0c298326;
        }
        uVar6 = *(undefined4 *)(unaff_r4 + 0x74);
        *(undefined4 *)(unaff_r7 + 0x20) = uVar6;
        uVar6 = func_0x0c434888(uVar6);
        func_0x0c4349f0(iVar8,*(undefined4 *)(unaff_r7 + 0x20),uVar6);
        *(undefined4 *)(unaff_r7 + 0x20) = 0;
      }
LAB_0c298454:
      if ((*(uint *)(unaff_r7 + 0x24) < *(uint *)(*(int *)(unaff_r7 + 0x28) + 0x98)) &&
         (piVar4 = *(int **)(*(int *)(unaff_r7 + 0x28) + 0xc0),
         *(uint *)(unaff_r7 + 0x1c) <= (uint)piVar4[1])) {
        if (piVar4[0xb] == 0) {
          uVar6 = *(undefined4 *)(unaff_r7 + 0x14);
          if (piVar4[9] != 0) {
            uVar6 = 0;
          }
        }
        else {
          uVar6 = 0;
        }
        *(undefined4 *)(unaff_r7 + 0x14) = uVar6;
        func_0x0c06b0e8(6,0x2c6c8a8a,0x2c6c58e6,0x2c6c9d4e);
        if (((*(int *)(*(int *)(unaff_r7 + 0x28) + 0xac) == 0) ||
            (*(int *)(*(int *)(unaff_r7 + 0x28) + 0xa8) < 1)) ||
           (piVar4[4] == (uint)(byte)unaff_r4[0x5a])) {
          iVar8 = *(int *)(*(int *)(unaff_r7 + 0x28) + 0xa0);
          if (iVar8 < 1) {
            iVar13 = 0;
LAB_0c29878c:
            iVar5 = 0;
          }
          else {
            iVar13 = *(int *)(*(int *)(unaff_r7 + 0x28) + 0xa4);
            iVar5 = iVar13;
            if (iVar13 != 0) {
              if (((int)(uint)(byte)unaff_r4[0x5a] < iVar8) &&
                 ((iVar8 = *(int *)(iVar13 + (uint)(byte)unaff_r4[0x5a] * 4), iVar8 != piVar4[6] ||
                  ((char)piVar4[5] == '\0')))) {
                iVar13 = 1;
                piVar4[6] = iVar8;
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
           (unaff_r10 == 0)) {
          func_0x0c4297e4();
          func_0x0c3ce76c(0x2c6c8b8c,0xd);
        }
        iVar8 = *(int *)(*(int *)(unaff_r7 + 0x28) + 0xc0);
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
            iVar9 = *(int *)(unaff_r7 + 0x24) * 0xc;
            iVar7 = *(int *)(unaff_r4 + 0x50);
            iVar5 = func_0x0c065b16(*(undefined4 *)(iVar7 + iVar9));
            iVar7 = func_0x0c065b16(*(undefined4 *)(iVar7 + iVar9 + 4));
            if (((*(char *)(iVar8 + 0x48) == '\0') || (*(int *)(iVar8 + 0x58) != iVar5)) ||
               (*(int *)(iVar8 + 0x5c) == iVar7)) {
              if (((*(char *)(iVar8 + 0x30) != '\0') && (*(int *)(iVar8 + 0x40) == iVar5)) &&
                 (iVar5 != iVar7)) {
                *(int *)(iVar8 + 0x44) = iVar7;
                iVar5 = iVar8 + 0x34;
LAB_0c2987b4:
                func_0x0c4349f0(unaff_r7 + 0x5c,iVar5,0x14);
                *(undefined1 *)(unaff_r7 + 0x40) = 5;
                *(int *)(unaff_r7 + 0x44) = unaff_r7 + 0x54;
                func_0x0c3b466c(0x20001,unaff_r7 + 0x40,1);
                goto LAB_0c298662;
              }
              if (*(int *)(iVar8 + 0x60) != 0) {
                iVar9 = 0;
                do {
                  iVar10 = *(int *)(iVar8 + 100) + iVar9 * 0x14;
                  if ((*(int *)(iVar10 + 0xc) == iVar5) && (*(int *)(iVar10 + 0x10) != iVar7)) {
                    *(int *)(iVar10 + 0x10) = iVar7;
                    func_0x0c4349f0(unaff_r7 + 0x5c,iVar9 * 0x14 + *(int *)(iVar8 + 100),0x14);
                    *(undefined1 *)(unaff_r7 + 0x40) = 5;
                    *(int *)(unaff_r7 + 0x44) = unaff_r7 + 0x54;
                    func_0x0c3b466c(0x20001,unaff_r7 + 0x40,1);
                    iVar13 = iVar13 + 1;
                    func_0x0c06b0e8(6,0x2c6c8ba3,0x2c6c583e,0x2c6c9a61);
                    break;
                  }
                  iVar9 = iVar9 + 1;
                } while (*(int *)(iVar8 + 0x60) != iVar9);
              }
              if (*(int *)(iVar8 + 0x68) != 0) {
                iVar9 = 0;
                do {
                  iVar10 = *(int *)(iVar8 + 0x6c) + iVar9 * 0x14;
                  if ((*(int *)(iVar10 + 0xc) == iVar5) && (*(int *)(iVar10 + 0x10) != iVar7)) {
                    *(int *)(iVar10 + 0x10) = iVar7;
                    iVar5 = iVar9 * 0x14 + *(int *)(iVar8 + 0x6c);
                    goto LAB_0c2987b4;
                  }
                  iVar9 = iVar9 + 1;
                } while (*(int *)(iVar8 + 0x68) != iVar9);
              }
            }
            else {
              *(int *)(iVar8 + 0x5c) = iVar7;
              *(int *)(unaff_r7 + 0x18) = *(int *)(iVar8 + 0x58);
              func_0x0c4349f0(unaff_r7 + 0x5c,iVar8 + 0x4c,0x14);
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
  uVar6 = *(undefined4 *)(unaff_r4 + 0x10);
  *(char *)(unaff_r7 + 0x4c) = (char)*(undefined4 *)(unaff_r7 + 0x34);
  *(char *)(unaff_r7 + 0x4d) = (char)*(undefined4 *)(unaff_r7 + 0x2c);
  *(undefined4 *)(unaff_r7 + 0x48) = uVar6;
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


