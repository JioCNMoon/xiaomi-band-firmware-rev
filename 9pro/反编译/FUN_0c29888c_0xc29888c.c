//  @ 0xc29888c  (thumb)

void FUN_0c29888c(undefined1 *param_1)

{
  undefined1 uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint *puVar16;
  undefined4 uStack_5fc;
  int iStack_5f8;
  int iStack_5f4;
  undefined2 auStack_5f0 [4];
  undefined4 uStack_5e8;
  undefined4 uStack_5e4;
  uint *puStack_5e0;
  uint uStack_578;
  undefined1 auStack_574 [252];
  uint uStack_478;
  undefined1 auStack_474 [252];
  undefined4 uStack_378;
  undefined4 *apuStack_374 [63];
  undefined4 uStack_278;
  undefined1 auStack_274 [252];
  undefined4 auStack_178 [2];
  undefined1 auStack_170 [332];
  
  func_0x0c4349c0(auStack_5f0,0,0x78);
  func_0x0c4349c0(auStack_178,0,0x150);
  if (((iRam200ceb5c == 0) || (uRam200ceb4c == 0)) || (uRam200ceb58 == 0)) {
    uVar8 = 0x2c6c8bcc;
  }
  else {
    uVar11 = (uint)(byte)param_1[0x11];
    if (uVar11 == 2) {
      uVar8 = 0x2c6c8bf4;
    }
    else {
      if (uVar11 != 0) {
        return;
      }
      uStack_478 = uVar11;
      func_0x0c4349c0(auStack_474,0,0xfc);
      uStack_578 = uVar11;
      func_0x0c4349c0(auStack_574,0,0xfc);
      iVar3 = func_0x0c068300(&uStack_478,0x2c67ae22,0x2c640d0a);
      puVar10 = param_1 + 0x10;
      iVar13 = 0;
      do {
        param_1 = param_1 + 1;
        iVar4 = func_0x0c068300(auStack_474 + iVar3 + -4,0x2c68e3f0,*param_1);
        iVar3 = iVar3 + iVar4;
        iVar5 = func_0x0c068300(auStack_574 + iVar13 + -4,0x2c68e3f0,*param_1);
        iVar4 = iRam200ceb5c;
        iVar13 = iVar13 + iVar5;
      } while (param_1 != puVar10);
      iVar5 = iRam200ceb5c + uRam200ceb54 * 0x10;
      iVar14 = uRam200ceb54 * 0x10;
      iVar3 = func_0x0c434c78(*(undefined4 *)(iVar5 + 4),&uStack_578);
      iVar13 = iRam200ceb5c;
      if (iVar3 == 0) {
LAB_0c2989ba:
        uVar8 = *(undefined4 *)(iVar4 + iVar14);
        bVar2 = false;
      }
      else {
        if (*(int *)(iVar5 + 8) == 0) {
          uRam200ceb54 = uRam200ceb54 + 1;
          if (uRam200ceb58 <= uRam200ceb54) {
            func_0x0c06b0e8(3,0x2c6c8c28,0x2c6c583e,0x2c6c99df,uRam200ceb54,uRam200ceb58);
            goto LAB_0c2988d8;
          }
          iVar5 = iRam200ceb5c + uRam200ceb54 * 0x10;
          iVar14 = uRam200ceb54 * 0x10;
          iVar3 = func_0x0c434c78(*(undefined4 *)(iVar5 + 4),&uStack_578);
          iVar4 = iVar13;
          if (iVar3 != 0) {
            uVar8 = *(undefined4 *)(iVar5 + 4);
            goto LAB_0c298a42;
          }
          goto LAB_0c2989ba;
        }
        iVar13 = func_0x0c434c78(*(int *)(iVar5 + 8),&uStack_578);
        if (iVar13 != 0) {
          uVar8 = *(undefined4 *)(iVar5 + 8);
LAB_0c298a42:
          func_0x0c06b0e8(3,0x2c6c8c58,0x2c6c583e,0x2c6c99df,&uStack_578,uRam200ceb54,uVar8);
          goto LAB_0c2988d8;
        }
        bVar2 = true;
        uRam200ceb54 = uRam200ceb54 + 1;
        uVar8 = *(undefined4 *)(iVar4 + iVar14);
      }
      iRam200ceb50 = iRam200ceb50 + 1;
      func_0x0c06b0e8(6,0x2c6c8c84,0x2c6c58e6,0x2c6c99df,&uStack_478);
      uVar1 = *(undefined1 *)(iVar5 + 0xc);
      puVar6 = (uint *)func_0x0c3d2d0c(0x200ceaf4);
      if (puVar6 < (uint *)0x3) {
        uStack_378 = 0;
        func_0x0c4349c0(apuStack_374,0,0xfc);
        func_0x0c068350(&uStack_378,0x100,0x2c6c4c33,*(undefined4 *)((int)puVar6 * 4 + 0x200ce85c),
                        0x200ceaf4,0x2c6c886a);
        iVar13 = func_0x0c434888(&uStack_378);
        iVar3 = func_0x0c434888(&uStack_578);
        puVar16 = &uStack_578;
        if (0xfe < (uint)(iVar3 + iVar13)) {
          uVar8 = 0x2c6c8871;
          goto LAB_0c2989f0;
        }
        func_0x0c0665b6(&uStack_378);
        iVar13 = func_0x0c2ff490(&uStack_478,&uStack_378);
        if (iVar13 < 0) {
          func_0x0c06b0e8(3,0x2c6c8cae,0x2c69dc67,0x2c6c9a37,&uStack_478,&uStack_378);
        }
        else {
          iVar13 = func_0x0c2e94d4(&uStack_378);
          if (iVar13 == 0) {
            func_0x0c06b0e8(3,0x2c6c8cd7,0x2c69dc67,0x2c6c9a37);
          }
          uStack_5fc = 0x3c054005;
          iStack_5f4 = iVar13;
          iVar3 = func_0x0c1c13f8(5);
          iStack_5f8 = ((uint)(iVar3 << 0x15) >> 0x18) * 0x27600;
          uStack_278 = 0;
          func_0x0c4349c0(auStack_274,0,0xfc);
          func_0x0c068350(&uStack_278,0x100,0x2c6c4c33,*(undefined4 *)((int)puVar6 * 4 + 0x200ce85c)
                          ,0x200ceaf4,0x2c6c886a);
          func_0x0c0665b6(&uStack_278,&uStack_578);
          func_0x0c0665b6(&uStack_278,0x2c6be998);
          func_0x0c2e7ad8(&uStack_278,0,&uStack_5fc,4);
          func_0x0c2e7ad8(&uStack_278,0x10,iVar13,iStack_5f8);
          func_0x0c2ffe00(&uStack_378);
          if (iVar13 != 0) {
            func_0x0c070790(iVar13);
          }
          iVar13 = func_0x0c3d5d80(0x200ceaf4);
          if (iVar13 == 0) {
            uVar8 = 0x2c6c805f;
          }
          else {
            iVar3 = *(int *)(iVar13 + 0x2c);
            if (bVar2) {
              if (iVar3 != 0) {
                iVar4 = func_0x0c434888(&uStack_578);
                iVar5 = func_0x0c07110c(iVar4 + 1,1);
                if (iVar5 == 0) {
                  uVar8 = 0x2c6c9942;
                  goto LAB_0c298c88;
                }
                func_0x0c068350(iVar5,iVar4 + 1,0x2c64bb12,&uStack_578);
                *(int *)(*(int *)(iVar13 + 0x28) + iVar3 * 0x10 + -8) = iVar5;
LAB_0c298cc0:
                iVar3 = func_0x0c3d68c4(0x200ceaf4,iVar13);
                if (-1 < iVar3) {
                  func_0x0c3d2ba2(iVar13);
                  puStack_5e0 = &uStack_578;
                  uVar11 = 0;
                  auStack_178[0] = 0x60c04;
                  auStack_5f0[0] = 0xe;
                  uStack_5e4 = 0x200ceaf4;
                  uStack_5e8 = 0;
                  func_0x0c4349f0(auStack_170,auStack_5f0,0x78);
                  func_0x0c44f53e(auStack_178);
                  if (iRam200ceb50 + 1U <= uRam200ceb4c) {
                    return;
                  }
                  if ((1 < uRam200ceb40) && (iRam200ceb44 != 0)) {
                    iVar13 = func_0x0c3d5d80(0x200ceaf4);
                    if (iVar13 == 0) {
                      func_0x0c06b0e8(3,0x2c6c805f,0x2c6c58e6,0x2c6c9969);
                    }
                    else {
                      if ((1 < *(uint *)(iVar13 + 0x2c)) && (*(int *)(iVar13 + 0x28) != 0)) {
                        iVar3 = func_0x0c07110c(uRam200ceb40,0x10);
                        uVar12 = uVar11;
                        if (iVar3 == 0) {
                          func_0x0c06b0e8(3,0x2c6c839a,0x2c6c58e6,0x2c6c9969);
                        }
                        else {
                          for (; uVar12 < uRam200ceb40; uVar12 = uVar12 + 1) {
                            for (uVar15 = 0; uVar15 < *(uint *)(iVar13 + 0x2c); uVar15 = uVar15 + 1)
                            {
                              iVar5 = uVar15 * 0x10;
                              iVar4 = *(int *)(*(int *)(iVar13 + 0x28) + iVar5);
                              if ((iVar4 != 0) &&
                                 (iVar4 = func_0x0c434c78(iVar4,*(undefined4 *)
                                                                 (iRam200ceb44 + uVar12 * 4)),
                                 iVar4 == 0)) {
                                iVar4 = iVar3 + uVar11 * 0x10;
                                *(undefined4 *)(iVar3 + uVar11 * 0x10) =
                                     *(undefined4 *)(*(int *)(iVar13 + 0x28) + iVar5);
                                uVar11 = uVar11 + 1;
                                *(undefined4 *)(*(int *)(iVar13 + 0x28) + iVar5) = 0;
                                *(undefined4 *)(iVar4 + 4) =
                                     *(undefined4 *)(*(int *)(iVar13 + 0x28) + iVar5 + 4);
                                *(undefined4 *)(*(int *)(iVar13 + 0x28) + iVar5 + 4) = 0;
                                *(undefined4 *)(iVar4 + 8) =
                                     *(undefined4 *)(*(int *)(iVar13 + 0x28) + iVar5 + 8);
                                *(undefined4 *)(*(int *)(iVar13 + 0x28) + iVar5 + 8) = 0;
                                *(undefined1 *)(iVar4 + 0xc) =
                                     *(undefined1 *)(*(int *)(iVar13 + 0x28) + iVar5 + 0xc);
                                break;
                              }
                            }
                          }
                          if (*(int *)(iVar13 + 0x28) != 0) {
                            for (uVar12 = 0; uVar12 < *(uint *)(iVar13 + 0x2c); uVar12 = uVar12 + 1)
                            {
                              iVar4 = uVar12 * 0x10;
                              if (*(int *)(*(int *)(iVar13 + 0x28) + iVar4) != 0) {
                                func_0x0c070790();
                                *(undefined4 *)(*(int *)(iVar13 + 0x28) + iVar4) = 0;
                              }
                              if (*(int *)(*(int *)(iVar13 + 0x28) + iVar4 + 4) != 0) {
                                func_0x0c070790();
                                *(undefined4 *)(*(int *)(iVar13 + 0x28) + iVar4 + 4) = 0;
                              }
                              if (*(int *)(*(int *)(iVar13 + 0x28) + iVar4 + 8) != 0) {
                                func_0x0c070790();
                                *(undefined4 *)(*(int *)(iVar13 + 0x28) + iVar4 + 8) = 0;
                              }
                            }
                            if (*(int *)(iVar13 + 0x28) != 0) {
                              func_0x0c070790();
                            }
                          }
                          *(int *)(iVar13 + 0x28) = iVar3;
                          *(uint *)(iVar13 + 0x2c) = uVar11;
                          *(uint *)(iVar13 + 0x1c) = uVar11 - 1;
                          func_0x0c468ab4(0x200ceaf4,iVar13);
                        }
                      }
                      func_0x0c3d2ba2(iVar13);
                    }
                  }
                  func_0x0c3d6984(0x200ceaf4);
                  func_0x0c4349c0(auStack_274,0,0x18);
                  uStack_278 = 0x200ceaf4;
                  apuStack_374[0] = &uStack_278;
                  uStack_378 = 4;
                  func_0x0c3b466c(0x20001,&uStack_378,1);
                  func_0x0c3ce76c(0x2c6c8dc1,0xd);
                  iVar13 = func_0x0c3d393c(0x200ceaf4);
                  if ((iVar13 != 0) && (iVar13 = *(int *)(iVar13 + 0xc0), iVar13 != 0)) {
                    func_0x0c06b0e8(6,0x2c6c8dda,0x2c6c583e,0x2c6c99df,0x200ceaf4,
                                    *(undefined4 *)(iVar13 + 0x2c));
                    for (uVar11 = 0; uVar11 < *(uint *)(iVar13 + 0x2c); uVar11 = uVar11 + 1) {
                      func_0x0c06b0e8(6,0x2c6c8e02,0x2c6c583e,0x2c6c99df,uVar11,
                                      *(undefined4 *)(*(int *)(iVar13 + 0x28) + uVar11 * 0x10));
                    }
                  }
                  func_0x0c4297e4();
                  return;
                }
                func_0x0c3d2ba2(iVar13);
                goto LAB_0c2989f6;
              }
            }
            else {
              iVar5 = (iVar3 + 1) * 0x10;
              iVar4 = func_0x0c0710bc(*(undefined4 *)(iVar13 + 0x28),iVar5);
              *(int *)(iVar13 + 0x28) = iVar4;
              if (iVar4 == 0) {
                uVar8 = 0x2c6c99b8;
                uVar9 = 0x2c6c8cf8;
              }
              else {
                iVar4 = func_0x0c434888(uVar8);
                iVar14 = func_0x0c07110c(iVar4 + 1,1);
                if (iVar14 == 0) {
                  uVar8 = 0x2c6c99b8;
                  uVar9 = 0x2c6c8d28;
                }
                else {
                  func_0x0c068350(iVar14,iVar4 + 1,0x2c64bb12,uVar8);
                  iVar4 = func_0x0c434888(&uStack_578);
                  iVar7 = func_0x0c07110c(iVar4 + 1,1);
                  if (iVar7 != 0) {
                    func_0x0c068350(iVar7,iVar4 + 1,0x2c64bb12,&uStack_578);
                    iVar5 = iVar5 + -0x10;
                    *(int *)(*(int *)(iVar13 + 0x28) + iVar5) = iVar14;
                    *(int *)(*(int *)(iVar13 + 0x28) + iVar5 + 4) = iVar7;
                    *(undefined4 *)(*(int *)(iVar13 + 0x28) + iVar5 + 8) = 0;
                    *(undefined1 *)(*(int *)(iVar13 + 0x28) + iVar5 + 0xc) = uVar1;
                    *(int *)(iVar13 + 0x2c) = iVar3 + 1;
                    goto LAB_0c298cc0;
                  }
                  uVar8 = 0x2c6c99b8;
LAB_0c298c88:
                  uVar9 = 0x2c6c8d4d;
                }
              }
              func_0x0c06b0e8(3,uVar9,0x2c69dc67,uVar8);
            }
            func_0x0c3d2ba2(iVar13);
            uVar8 = 0x2c6c8d6e;
          }
          func_0x0c06b0e8(3,uVar8,0x2c69dc67,0x2c6c9a37);
        }
      }
      else {
        uVar8 = 0x2c6c4c0c;
        puVar16 = puVar6;
LAB_0c2989f0:
        func_0x0c06b0e8(3,uVar8,0x2c69dc67,0x2c6c9a37,puVar16);
      }
LAB_0c2989f6:
      uVar8 = 0x2c6c8d9b;
    }
  }
  func_0x0c06b0e8(3,uVar8,0x2c6c58e6,0x2c6c99df);
LAB_0c2988d8:
  uStack_5e8 = 1;
  auStack_178[0] = 0x60c04;
  auStack_5f0[0] = 0xe;
  uStack_5e4 = 0x200ceaf4;
  puStack_5e0 = (uint *)0x0;
  func_0x0c4349f0(auStack_170,auStack_5f0,0x78);
  func_0x0c44f53e(auStack_178);
  func_0x0c4297e4();
  iRam200ceb50 = 0;
  uRam200ceb4c = 0;
  return;
}


