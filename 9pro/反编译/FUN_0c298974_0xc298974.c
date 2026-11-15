//  @ 0xc298974  (thumb)

void FUN_0c298974(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint *in_r3;
  uint uVar6;
  int unaff_r4;
  int unaff_r5;
  uint *unaff_r6;
  uint *unaff_r7;
  uint unaff_r8;
  int iVar7;
  int unaff_r9;
  int iVar8;
  uint *puVar9;
  int unaff_r10;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  
  while( true ) {
    unaff_r8 = unaff_r8 + 1;
    iVar1 = func_0x0c068300((int)in_r3 + unaff_r9);
    unaff_r9 = unaff_r9 + iVar1;
    iVar1 = func_0x0c068300((int)unaff_r7 + unaff_r10 + 0x98);
    unaff_r10 = unaff_r10 + iVar1;
    if (unaff_r8 == unaff_r7[1]) break;
    unaff_r7[1] = unaff_r7[1];
    in_r3 = unaff_r7 + 0x66;
  }
  iVar8 = *(int *)(unaff_r4 + 0x68);
  iVar7 = iVar8 + *(int *)(unaff_r4 + 0x60) * 0x10;
  iVar10 = *(int *)(unaff_r4 + 0x60) * 0x10;
  iVar1 = func_0x0c434c78(*(undefined4 *)(iVar7 + 4),unaff_r7 + 0x26);
  if (iVar1 == 0) {
LAB_0c2989ba:
    *(int *)(unaff_r4 + 0x5c) = *(int *)(unaff_r4 + 0x5c) + 1;
    uVar11 = *(undefined4 *)(iVar8 + iVar10);
  }
  else {
    if (*(int *)(iVar7 + 8) == 0) {
      uVar2 = *(int *)(unaff_r4 + 0x60) + 1;
      *(uint *)(unaff_r4 + 0x60) = uVar2;
      if (*(uint *)(unaff_r4 + 100) <= uVar2) {
        func_0x0c06b0e8(3,0x2c6c8c28,0x2c6c583e,0x2c6c99df);
        goto LAB_0c2988d8;
      }
      iVar8 = *(int *)(unaff_r4 + 0x68);
      iVar7 = iVar8 + uVar2 * 0x10;
      iVar10 = uVar2 * 0x10;
      iVar1 = func_0x0c434c78(*(undefined4 *)(iVar7 + 4),unaff_r7 + 0x26);
      if (iVar1 != 0) goto LAB_0c298a42;
      goto LAB_0c2989ba;
    }
    iVar1 = func_0x0c434c78(*(int *)(iVar7 + 8),unaff_r7 + 0x26);
    if (iVar1 != 0) {
LAB_0c298a42:
      func_0x0c06b0e8(3,0x2c6c8c58,0x2c6c583e,0x2c6c99df);
      goto LAB_0c2988d8;
    }
    unaff_r5 = 1;
    *(int *)(unaff_r4 + 0x60) = *(int *)(unaff_r4 + 0x60) + 1;
    *(int *)(unaff_r4 + 0x5c) = *(int *)(unaff_r4 + 0x5c) + 1;
    uVar11 = *(undefined4 *)(iVar8 + iVar10);
  }
  func_0x0c06b0e8(6,0x2c6c8c84,0x2c6c58e6,0x2c6c99df);
  *unaff_r7 = (uint)*(byte *)(iVar7 + 0xc);
  uVar2 = func_0x0c3d2d0c(0x200ceaf4);
  if (uVar2 < 3) {
    unaff_r7[0xa6] = 0;
    func_0x0c4349c0(unaff_r7 + 0xa7,0,0xfc);
    puVar9 = unaff_r7 + 0xa6;
    func_0x0c068350(puVar9,0x100,0x2c6c4c33,*(undefined4 *)(uVar2 * 4 + 0x200ce85c));
    iVar1 = func_0x0c434888(puVar9);
    iVar7 = func_0x0c434888(unaff_r7 + 0x26);
    if (0xfe < (uint)(iVar7 + iVar1)) {
      uVar11 = 0x2c6c8871;
      goto LAB_0c2989f0;
    }
    func_0x0c0665b6(puVar9);
    iVar1 = func_0x0c2ff490(unaff_r7 + 0x66,puVar9);
    if (iVar1 < 0) {
      func_0x0c06b0e8(3,0x2c6c8cae,0x2c69dc67,0x2c6c9a37);
    }
    else {
      uVar5 = func_0x0c2e94d4(puVar9);
      if (uVar5 == 0) {
        func_0x0c06b0e8(3,0x2c6c8cd7,0x2c69dc67,0x2c6c9a37);
      }
      unaff_r7[5] = 0x3c054005;
      unaff_r7[7] = uVar5;
      iVar1 = func_0x0c1c13f8(5);
      unaff_r7[6] = ((uint)(iVar1 << 0x15) >> 0x18) * 0x27600;
      unaff_r7[0xe6] = 0;
      func_0x0c4349c0(unaff_r7 + 0xe7,0,0xfc);
      func_0x0c068350(unaff_r7 + 0xe6,0x100,0x2c6c4c33,*(undefined4 *)(uVar2 * 4 + 0x200ce85c));
      func_0x0c0665b6(unaff_r7 + 0xe6,unaff_r7 + 0x26);
      func_0x0c0665b6(unaff_r7 + 0xe6,0x2c6be998);
      func_0x0c2e7ad8(unaff_r7 + 0xe6,0,unaff_r7 + 5,4);
      func_0x0c2e7ad8(unaff_r7 + 0xe6,0x10,uVar5,unaff_r7[6]);
      func_0x0c2ffe00(unaff_r7 + 0xa6);
      if (uVar5 != 0) {
        func_0x0c070790(uVar5);
      }
      iVar1 = func_0x0c3d5d80(0x200ceaf4);
      if (iVar1 == 0) {
        uVar11 = 0x2c6c805f;
      }
      else {
        iVar7 = *(int *)(iVar1 + 0x2c);
        if (unaff_r5 == 0) {
          iVar10 = (iVar7 + 1) * 0x10;
          iVar8 = func_0x0c0710bc(*(undefined4 *)(iVar1 + 0x28),iVar10);
          *(int *)(iVar1 + 0x28) = iVar8;
          if (iVar8 == 0) {
            uVar11 = 0x2c6c99b8;
            uVar4 = 0x2c6c8cf8;
          }
          else {
            iVar8 = func_0x0c434888(uVar11);
            uVar2 = func_0x0c07110c(iVar8 + 1,1);
            unaff_r7[1] = uVar2;
            if (uVar2 == 0) {
              uVar11 = 0x2c6c99b8;
              uVar4 = 0x2c6c8d28;
            }
            else {
              func_0x0c068350(uVar2,iVar8 + 1,0x2c64bb12,uVar11);
              iVar8 = func_0x0c434888(unaff_r7 + 0x26);
              iVar3 = func_0x0c07110c(iVar8 + 1,1);
              if (iVar3 != 0) {
                func_0x0c068350(iVar3,iVar8 + 1,0x2c64bb12,unaff_r7 + 0x26);
                iVar10 = iVar10 + -0x10;
                *(uint *)(*(int *)(iVar1 + 0x28) + iVar10) = unaff_r7[1];
                uVar2 = *unaff_r7;
                *(int *)(*(int *)(iVar1 + 0x28) + iVar10 + 4) = iVar3;
                *(undefined4 *)(*(int *)(iVar1 + 0x28) + iVar10 + 8) = 0;
                *(char *)(*(int *)(iVar1 + 0x28) + iVar10 + 0xc) = (char)uVar2;
                *(int *)(iVar1 + 0x2c) = iVar7 + 1;
                goto LAB_0c298cc0;
              }
              uVar11 = 0x2c6c99b8;
LAB_0c298c88:
              uVar4 = 0x2c6c8d4d;
            }
          }
          func_0x0c06b0e8(3,uVar4,0x2c69dc67,uVar11);
        }
        else if (iVar7 != 0) {
          iVar8 = func_0x0c434888(unaff_r7 + 0x26);
          iVar10 = func_0x0c07110c(iVar8 + 1,1);
          if (iVar10 == 0) {
            uVar11 = 0x2c6c9942;
            goto LAB_0c298c88;
          }
          func_0x0c068350(iVar10,iVar8 + 1,0x2c64bb12,unaff_r7 + 0x26);
          *(int *)(*(int *)(iVar1 + 0x28) + iVar7 * 0x10 + -8) = iVar10;
LAB_0c298cc0:
          iVar7 = func_0x0c3d68c4(0x200ceaf4,iVar1);
          if (-1 < iVar7) {
            func_0x0c3d2ba2(iVar1);
            unaff_r6[2] = (uint)(unaff_r7 + 0x26);
            unaff_r6[1] = 0x200ceaf4;
            uVar2 = unaff_r6[1];
            uVar5 = unaff_r6[2];
            unaff_r7[10] = *unaff_r6;
            unaff_r7[0xb] = uVar2;
            unaff_r7[0xc] = uVar5;
            uVar2 = 0;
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
              iVar1 = func_0x0c3d5d80(0x200ceaf4);
              if (iVar1 == 0) {
                func_0x0c06b0e8(3,0x2c6c805f,0x2c6c58e6,0x2c6c9969);
              }
              else {
                if ((1 < *(uint *)(iVar1 + 0x2c)) && (*(int *)(iVar1 + 0x28) != 0)) {
                  iVar7 = func_0x0c07110c(uRam200ceb40,0x10);
                  uVar5 = uVar2;
                  if (iVar7 == 0) {
                    func_0x0c06b0e8(3,0x2c6c839a,0x2c6c58e6,0x2c6c9969);
                  }
                  else {
                    for (; uVar5 < uRam200ceb40; uVar5 = uVar5 + 1) {
                      uVar6 = uVar5 << 2;
                      for (uVar12 = 0; iVar8 = iRam200ceb44, uVar12 < *(uint *)(iVar1 + 0x2c);
                          uVar12 = uVar12 + 1) {
                        iVar3 = uVar12 * 0x10;
                        iVar10 = *(int *)(*(int *)(iVar1 + 0x28) + iVar3);
                        if (iVar10 != 0) {
                          unaff_r7[1] = uVar6;
                          iVar8 = func_0x0c434c78(iVar10,*(undefined4 *)(iVar8 + uVar6));
                          uVar6 = unaff_r7[1];
                          if (iVar8 == 0) {
                            iVar8 = iVar7 + uVar2 * 0x10;
                            *(undefined4 *)(iVar7 + uVar2 * 0x10) =
                                 *(undefined4 *)(*(int *)(iVar1 + 0x28) + iVar3);
                            uVar2 = uVar2 + 1;
                            *(undefined4 *)(*(int *)(iVar1 + 0x28) + iVar3) = 0;
                            *(undefined4 *)(iVar8 + 4) =
                                 *(undefined4 *)(*(int *)(iVar1 + 0x28) + iVar3 + 4);
                            *(undefined4 *)(*(int *)(iVar1 + 0x28) + iVar3 + 4) = 0;
                            *(undefined4 *)(iVar8 + 8) =
                                 *(undefined4 *)(*(int *)(iVar1 + 0x28) + iVar3 + 8);
                            *(undefined4 *)(*(int *)(iVar1 + 0x28) + iVar3 + 8) = 0;
                            *(undefined1 *)(iVar8 + 0xc) =
                                 *(undefined1 *)(*(int *)(iVar1 + 0x28) + iVar3 + 0xc);
                            break;
                          }
                        }
                      }
                    }
                    if (*(int *)(iVar1 + 0x28) != 0) {
                      for (uVar5 = 0; uVar5 < *(uint *)(iVar1 + 0x2c); uVar5 = uVar5 + 1) {
                        iVar8 = uVar5 * 0x10;
                        if (*(int *)(*(int *)(iVar1 + 0x28) + iVar8) != 0) {
                          func_0x0c070790();
                          *(undefined4 *)(*(int *)(iVar1 + 0x28) + iVar8) = 0;
                        }
                        if (*(int *)(*(int *)(iVar1 + 0x28) + iVar8 + 4) != 0) {
                          func_0x0c070790();
                          *(undefined4 *)(*(int *)(iVar1 + 0x28) + iVar8 + 4) = 0;
                        }
                        if (*(int *)(*(int *)(iVar1 + 0x28) + iVar8 + 8) != 0) {
                          func_0x0c070790();
                          *(undefined4 *)(*(int *)(iVar1 + 0x28) + iVar8 + 8) = 0;
                        }
                      }
                      if (*(int *)(iVar1 + 0x28) != 0) {
                        func_0x0c070790();
                      }
                    }
                    *(int *)(iVar1 + 0x28) = iVar7;
                    *(uint *)(iVar1 + 0x2c) = uVar2;
                    *(uint *)(iVar1 + 0x1c) = uVar2 - 1;
                    func_0x0c468ab4(0x200ceaf4,iVar1);
                  }
                }
                func_0x0c3d2ba2(iVar1);
              }
            }
            func_0x0c3d6984(0x200ceaf4);
            func_0x0c4349c0(unaff_r7 + 0xe7,0,0x18);
            unaff_r7[0xe6] = 0x200ceaf4;
            unaff_r7[0xa6] = 4;
            unaff_r7[0xa7] = (uint)(unaff_r7 + 0xe6);
            func_0x0c3b466c(0x20001,unaff_r7 + 0xa6,1);
            func_0x0c3ce76c(0x2c6c8dc1,0xd);
            iVar1 = func_0x0c3d393c(0x200ceaf4);
            if ((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 0xc0), iVar1 != 0)) {
              func_0x0c06b0e8(6,0x2c6c8dda,0x2c6c583e,0x2c6c99df);
              for (uVar2 = 0; uVar2 < *(uint *)(iVar1 + 0x2c); uVar2 = uVar2 + 1) {
                func_0x0c06b0e8(6,0x2c6c8e02,0x2c6c583e,0x2c6c99df);
              }
            }
            func_0x0c4297e4();
            return;
          }
          func_0x0c3d2ba2(iVar1);
          goto LAB_0c2988d2;
        }
        func_0x0c3d2ba2(iVar1);
        uVar11 = 0x2c6c8d6e;
      }
      func_0x0c06b0e8(3,uVar11,0x2c69dc67,0x2c6c9a37);
    }
  }
  else {
    uVar11 = 0x2c6c4c0c;
LAB_0c2989f0:
    func_0x0c06b0e8(3,uVar11,0x2c69dc67,0x2c6c9a37);
  }
LAB_0c2988d2:
  func_0x0c06b0e8(3,0x2c6c8d9b,0x2c6c58e6,0x2c6c99df);
LAB_0c2988d8:
  *(undefined1 *)unaff_r6 = 1;
  unaff_r6[1] = 0x200ceaf4;
  uVar2 = unaff_r6[1];
  uVar5 = unaff_r6[2];
  unaff_r7[10] = *unaff_r6;
  unaff_r7[0xb] = uVar2;
  unaff_r7[0xc] = uVar5;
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


