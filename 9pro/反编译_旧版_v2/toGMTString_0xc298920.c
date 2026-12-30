// toGMTString @ 0xc298920  (thumb)

void toGMTString(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined1 *puVar9;
  uint uVar10;
  int unaff_r4;
  uint *unaff_r6;
  uint *unaff_r7;
  undefined1 *unaff_r8;
  uint *puVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  
  if (unaff_r8[0x11] == '\x02') {
    uVar6 = 0x2c6c8bf4;
  }
  else {
    if (unaff_r8[0x11] != '\0') {
      return;
    }
    unaff_r7[0x66] = 0;
    func_0x0c4349c0(unaff_r7 + 0x67,0,0xfc);
    unaff_r7[0x26] = 0;
    func_0x0c4349c0(unaff_r7 + 0x27,0,0xfc);
    iVar2 = func_0x0c068300(unaff_r7 + 0x66,0x2c67ae22,0x2c640d0a);
    puVar9 = unaff_r8 + 0x10;
    iVar12 = 0;
    do {
      unaff_r7[1] = (uint)puVar9;
      unaff_r8 = unaff_r8 + 1;
      iVar3 = func_0x0c068300((int)unaff_r7 + iVar2 + 0x198,0x2c68e3f0,*unaff_r8);
      iVar2 = iVar2 + iVar3;
      iVar3 = func_0x0c068300((int)unaff_r7 + iVar12 + 0x98,0x2c68e3f0,*unaff_r8);
      puVar9 = (undefined1 *)unaff_r7[1];
      iVar12 = iVar12 + iVar3;
    } while (unaff_r8 != puVar9);
    iVar3 = *(int *)(unaff_r4 + 0x68);
    iVar2 = iVar3 + *(int *)(unaff_r4 + 0x60) * 0x10;
    iVar13 = *(int *)(unaff_r4 + 0x60) * 0x10;
    iVar12 = func_0x0c434c78(*(undefined4 *)(iVar2 + 4),unaff_r7 + 0x26);
    if (iVar12 == 0) {
LAB_0c2989ba:
      *(int *)(unaff_r4 + 0x5c) = *(int *)(unaff_r4 + 0x5c) + 1;
      uVar6 = *(undefined4 *)(iVar3 + iVar13);
      bVar1 = false;
    }
    else {
      if (*(int *)(iVar2 + 8) == 0) {
        uVar5 = *(int *)(unaff_r4 + 0x60) + 1;
        *(uint *)(unaff_r4 + 0x60) = uVar5;
        if (*(uint *)(unaff_r4 + 100) <= uVar5) {
          func_0x0c06b0e8(3,0x2c6c8c28,0x2c6c583e,0x2c6c99df);
          goto LAB_0c2988d8;
        }
        iVar3 = *(int *)(unaff_r4 + 0x68);
        iVar2 = iVar3 + uVar5 * 0x10;
        iVar13 = uVar5 * 0x10;
        iVar12 = func_0x0c434c78(*(undefined4 *)(iVar2 + 4),unaff_r7 + 0x26);
        if (iVar12 != 0) goto LAB_0c298a42;
        goto LAB_0c2989ba;
      }
      iVar12 = func_0x0c434c78(*(int *)(iVar2 + 8),unaff_r7 + 0x26);
      if (iVar12 != 0) {
LAB_0c298a42:
        func_0x0c06b0e8(3,0x2c6c8c58,0x2c6c583e,0x2c6c99df);
        goto LAB_0c2988d8;
      }
      bVar1 = true;
      *(int *)(unaff_r4 + 0x60) = *(int *)(unaff_r4 + 0x60) + 1;
      *(int *)(unaff_r4 + 0x5c) = *(int *)(unaff_r4 + 0x5c) + 1;
      uVar6 = *(undefined4 *)(iVar3 + iVar13);
    }
    func_0x0c06b0e8(6,0x2c6c8c84,0x2c6c58e6,0x2c6c99df);
    *unaff_r7 = (uint)*(byte *)(iVar2 + 0xc);
    uVar5 = func_0x0c3d2d0c(0x200ceaf4);
    if (uVar5 < 3) {
      unaff_r7[0xa6] = 0;
      func_0x0c4349c0(unaff_r7 + 0xa7,0,0xfc);
      puVar11 = unaff_r7 + 0xa6;
      func_0x0c068350(puVar11,0x100,0x2c6c4c33,*(undefined4 *)(uVar5 * 4 + 0x200ce85c));
      iVar12 = func_0x0c434888(puVar11);
      iVar2 = func_0x0c434888(unaff_r7 + 0x26);
      if (0xfe < (uint)(iVar2 + iVar12)) {
        uVar6 = 0x2c6c8871;
        goto LAB_0c2989f0;
      }
      func_0x0c0665b6(puVar11);
      iVar12 = func_0x0c2ff490(unaff_r7 + 0x66,puVar11);
      if (iVar12 < 0) {
        func_0x0c06b0e8(3,0x2c6c8cae,0x2c69dc67,0x2c6c9a37);
      }
      else {
        uVar8 = func_0x0c2e94d4(puVar11);
        if (uVar8 == 0) {
          func_0x0c06b0e8(3,0x2c6c8cd7,0x2c69dc67,0x2c6c9a37);
        }
        unaff_r7[5] = 0x3c054005;
        unaff_r7[7] = uVar8;
        iVar12 = func_0x0c1c13f8(5);
        unaff_r7[6] = ((uint)(iVar12 << 0x15) >> 0x18) * 0x27600;
        unaff_r7[0xe6] = 0;
        func_0x0c4349c0(unaff_r7 + 0xe7,0,0xfc);
        func_0x0c068350(unaff_r7 + 0xe6,0x100,0x2c6c4c33,*(undefined4 *)(uVar5 * 4 + 0x200ce85c));
        func_0x0c0665b6(unaff_r7 + 0xe6,unaff_r7 + 0x26);
        func_0x0c0665b6(unaff_r7 + 0xe6,0x2c6be998);
        func_0x0c2e7ad8(unaff_r7 + 0xe6,0,unaff_r7 + 5,4);
        func_0x0c2e7ad8(unaff_r7 + 0xe6,0x10,uVar8,unaff_r7[6]);
        func_0x0c2ffe00(unaff_r7 + 0xa6);
        if (uVar8 != 0) {
          func_0x0c070790(uVar8);
        }
        iVar12 = func_0x0c3d5d80(0x200ceaf4);
        if (iVar12 == 0) {
          uVar6 = 0x2c6c805f;
        }
        else {
          iVar2 = *(int *)(iVar12 + 0x2c);
          if (bVar1) {
            if (iVar2 != 0) {
              iVar3 = func_0x0c434888(unaff_r7 + 0x26);
              iVar13 = func_0x0c07110c(iVar3 + 1,1);
              if (iVar13 == 0) {
                uVar6 = 0x2c6c9942;
                goto LAB_0c298c88;
              }
              func_0x0c068350(iVar13,iVar3 + 1,0x2c64bb12,unaff_r7 + 0x26);
              *(int *)(*(int *)(iVar12 + 0x28) + iVar2 * 0x10 + -8) = iVar13;
LAB_0c298cc0:
              iVar2 = func_0x0c3d68c4(0x200ceaf4,iVar12);
              if (-1 < iVar2) {
                func_0x0c3d2ba2(iVar12);
                unaff_r6[2] = (uint)(unaff_r7 + 0x26);
                unaff_r6[1] = 0x200ceaf4;
                uVar5 = unaff_r6[1];
                uVar8 = unaff_r6[2];
                unaff_r7[10] = *unaff_r6;
                unaff_r7[0xb] = uVar5;
                unaff_r7[0xc] = uVar8;
                uVar5 = 0;
                unaff_r7[0x126] = 0x60c04;
                *(undefined2 *)(unaff_r7 + 8) = 0xe;
                unaff_r7[0xb] = 0x200ceaf4;
                unaff_r7[0xc] = (uint)(unaff_r7 + 0x26);
                *(undefined1 *)(unaff_r7 + 10) = 0;
                func_0x0c4349f0(unaff_r7 + 0x128,unaff_r7 + 8,0x78);
                func_0x0c44f53e(unaff_r7 + 0x126);
                if (iRam200ceb50 + 1U <= uRam200ceb4c) {
                  return;
                }
                if ((1 < uRam200ceb40) && (iRam200ceb44 != 0)) {
                  iVar12 = func_0x0c3d5d80(0x200ceaf4);
                  if (iVar12 == 0) {
                    func_0x0c06b0e8(3,0x2c6c805f,0x2c6c58e6,0x2c6c9969);
                  }
                  else {
                    if ((1 < *(uint *)(iVar12 + 0x2c)) && (*(int *)(iVar12 + 0x28) != 0)) {
                      iVar2 = func_0x0c07110c(uRam200ceb40,0x10);
                      uVar8 = uVar5;
                      if (iVar2 == 0) {
                        func_0x0c06b0e8(3,0x2c6c839a,0x2c6c58e6,0x2c6c9969);
                      }
                      else {
                        for (; uVar8 < uRam200ceb40; uVar8 = uVar8 + 1) {
                          uVar10 = uVar8 << 2;
                          for (uVar14 = 0; iVar3 = iRam200ceb44, uVar14 < *(uint *)(iVar12 + 0x2c);
                              uVar14 = uVar14 + 1) {
                            iVar4 = uVar14 * 0x10;
                            iVar13 = *(int *)(*(int *)(iVar12 + 0x28) + iVar4);
                            if (iVar13 != 0) {
                              unaff_r7[1] = uVar10;
                              iVar3 = func_0x0c434c78(iVar13,*(undefined4 *)(iVar3 + uVar10));
                              uVar10 = unaff_r7[1];
                              if (iVar3 == 0) {
                                iVar3 = iVar2 + uVar5 * 0x10;
                                *(undefined4 *)(iVar2 + uVar5 * 0x10) =
                                     *(undefined4 *)(*(int *)(iVar12 + 0x28) + iVar4);
                                uVar5 = uVar5 + 1;
                                *(undefined4 *)(*(int *)(iVar12 + 0x28) + iVar4) = 0;
                                *(undefined4 *)(iVar3 + 4) =
                                     *(undefined4 *)(*(int *)(iVar12 + 0x28) + iVar4 + 4);
                                *(undefined4 *)(*(int *)(iVar12 + 0x28) + iVar4 + 4) = 0;
                                *(undefined4 *)(iVar3 + 8) =
                                     *(undefined4 *)(*(int *)(iVar12 + 0x28) + iVar4 + 8);
                                *(undefined4 *)(*(int *)(iVar12 + 0x28) + iVar4 + 8) = 0;
                                *(undefined1 *)(iVar3 + 0xc) =
                                     *(undefined1 *)(*(int *)(iVar12 + 0x28) + iVar4 + 0xc);
                                break;
                              }
                            }
                          }
                        }
                        if (*(int *)(iVar12 + 0x28) != 0) {
                          for (uVar8 = 0; uVar8 < *(uint *)(iVar12 + 0x2c); uVar8 = uVar8 + 1) {
                            iVar3 = uVar8 * 0x10;
                            if (*(int *)(*(int *)(iVar12 + 0x28) + iVar3) != 0) {
                              func_0x0c070790();
                              *(undefined4 *)(*(int *)(iVar12 + 0x28) + iVar3) = 0;
                            }
                            if (*(int *)(*(int *)(iVar12 + 0x28) + iVar3 + 4) != 0) {
                              func_0x0c070790();
                              *(undefined4 *)(*(int *)(iVar12 + 0x28) + iVar3 + 4) = 0;
                            }
                            if (*(int *)(*(int *)(iVar12 + 0x28) + iVar3 + 8) != 0) {
                              func_0x0c070790();
                              *(undefined4 *)(*(int *)(iVar12 + 0x28) + iVar3 + 8) = 0;
                            }
                          }
                          if (*(int *)(iVar12 + 0x28) != 0) {
                            func_0x0c070790();
                          }
                        }
                        *(int *)(iVar12 + 0x28) = iVar2;
                        *(uint *)(iVar12 + 0x2c) = uVar5;
                        *(uint *)(iVar12 + 0x1c) = uVar5 - 1;
                        func_0x0c468ab4(0x200ceaf4,iVar12);
                      }
                    }
                    func_0x0c3d2ba2(iVar12);
                  }
                }
                func_0x0c3d6984(0x200ceaf4);
                func_0x0c4349c0(unaff_r7 + 0xe7,0,0x18);
                unaff_r7[0xe6] = 0x200ceaf4;
                unaff_r7[0xa6] = 4;
                unaff_r7[0xa7] = (uint)(unaff_r7 + 0xe6);
                func_0x0c3b466c(0x20001,unaff_r7 + 0xa6,1);
                func_0x0c3ce76c(0x2c6c8dc1,0xd);
                iVar12 = func_0x0c3d393c(0x200ceaf4);
                if ((iVar12 != 0) && (iVar12 = *(int *)(iVar12 + 0xc0), iVar12 != 0)) {
                  func_0x0c06b0e8(6,0x2c6c8dda,0x2c6c583e,0x2c6c99df);
                  for (uVar5 = 0; uVar5 < *(uint *)(iVar12 + 0x2c); uVar5 = uVar5 + 1) {
                    func_0x0c06b0e8(6,0x2c6c8e02,0x2c6c583e,0x2c6c99df);
                  }
                }
                func_0x0c4297e4();
                return;
              }
              func_0x0c3d2ba2(iVar12);
              goto LAB_0c2989f6;
            }
          }
          else {
            iVar13 = (iVar2 + 1) * 0x10;
            iVar3 = func_0x0c0710bc(*(undefined4 *)(iVar12 + 0x28),iVar13);
            *(int *)(iVar12 + 0x28) = iVar3;
            if (iVar3 == 0) {
              uVar6 = 0x2c6c99b8;
              uVar7 = 0x2c6c8cf8;
            }
            else {
              iVar3 = func_0x0c434888(uVar6);
              uVar5 = func_0x0c07110c(iVar3 + 1,1);
              unaff_r7[1] = uVar5;
              if (uVar5 == 0) {
                uVar6 = 0x2c6c99b8;
                uVar7 = 0x2c6c8d28;
              }
              else {
                func_0x0c068350(uVar5,iVar3 + 1,0x2c64bb12,uVar6);
                iVar3 = func_0x0c434888(unaff_r7 + 0x26);
                iVar4 = func_0x0c07110c(iVar3 + 1,1);
                if (iVar4 != 0) {
                  func_0x0c068350(iVar4,iVar3 + 1,0x2c64bb12,unaff_r7 + 0x26);
                  iVar13 = iVar13 + -0x10;
                  *(uint *)(*(int *)(iVar12 + 0x28) + iVar13) = unaff_r7[1];
                  uVar5 = *unaff_r7;
                  *(int *)(*(int *)(iVar12 + 0x28) + iVar13 + 4) = iVar4;
                  *(undefined4 *)(*(int *)(iVar12 + 0x28) + iVar13 + 8) = 0;
                  *(char *)(*(int *)(iVar12 + 0x28) + iVar13 + 0xc) = (char)uVar5;
                  *(int *)(iVar12 + 0x2c) = iVar2 + 1;
                  goto LAB_0c298cc0;
                }
                uVar6 = 0x2c6c99b8;
LAB_0c298c88:
                uVar7 = 0x2c6c8d4d;
              }
            }
            func_0x0c06b0e8(3,uVar7,0x2c69dc67,uVar6);
          }
          func_0x0c3d2ba2(iVar12);
          uVar6 = 0x2c6c8d6e;
        }
        func_0x0c06b0e8(3,uVar6,0x2c69dc67,0x2c6c9a37);
      }
    }
    else {
      uVar6 = 0x2c6c4c0c;
LAB_0c2989f0:
      func_0x0c06b0e8(3,uVar6,0x2c69dc67,0x2c6c9a37);
    }
LAB_0c2989f6:
    uVar6 = 0x2c6c8d9b;
  }
  func_0x0c06b0e8(3,uVar6,0x2c6c58e6,0x2c6c99df);
LAB_0c2988d8:
  *(undefined1 *)unaff_r6 = 1;
  unaff_r6[1] = 0x200ceaf4;
  uVar5 = unaff_r6[1];
  uVar8 = unaff_r6[2];
  unaff_r7[10] = *unaff_r6;
  unaff_r7[0xb] = uVar5;
  unaff_r7[0xc] = uVar8;
  *(undefined1 *)(unaff_r7 + 10) = 1;
  unaff_r7[0x126] = 0x60c04;
  *(undefined2 *)(unaff_r7 + 8) = 0xe;
  unaff_r7[0xb] = 0x200ceaf4;
  unaff_r7[0xc] = 0;
  func_0x0c4349f0(unaff_r7 + 0x128,unaff_r7 + 8,0x78);
  func_0x0c44f53e(unaff_r7 + 0x126);
  func_0x0c4297e4();
  iRam200ceb50 = 0;
  uRam200ceb4c = 0;
  return;
}


