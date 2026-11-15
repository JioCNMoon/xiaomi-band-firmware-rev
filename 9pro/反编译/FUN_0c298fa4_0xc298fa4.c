// FUN_0c298fa4 @ 0xc298fa4  (thumb)

void FUN_0c298fa4(undefined1 *param_1)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint *puVar7;
  byte bVar8;
  uint uVar9;
  undefined1 *puVar10;
  int iVar11;
  uint *puVar12;
  undefined4 uStack_504;
  undefined4 *puStack_500;
  undefined4 uStack_4fc;
  undefined4 uStack_4f8;
  uint *puStack_4f4;
  undefined2 auStack_4f0 [4];
  byte bStack_4e8;
  undefined3 uStack_4e7;
  undefined4 uStack_4e4;
  uint *puStack_4e0;
  uint uStack_478;
  undefined1 auStack_474 [252];
  undefined4 auStack_378 [2];
  undefined1 auStack_370 [328];
  undefined4 uStack_228;
  undefined1 auStack_224 [512];
  
  uStack_4fc = 0;
  uStack_4f8 = 0;
  puStack_4f4 = (uint *)0x0;
  func_0x0c4349c0(auStack_4f0,0,0x78);
  func_0x0c4349c0(auStack_378,0,0x150);
  if ((iRam200ceb3c == 0) || (uRam200ceb38 == 0)) {
    uVar6 = 0x2c6c8e19;
LAB_0c298fe2:
    func_0x0c06b0e8(3,uVar6,0x2c6c58e6,0x2c6c98eb);
    puVar7 = (uint *)0x0;
  }
  else {
    bVar8 = param_1[0x11];
    uVar9 = (uint)bVar8;
    if (uVar9 == 2) {
      uVar6 = 0x2c6c8bf4;
      goto LAB_0c298fe2;
    }
    if (uVar9 != 0) {
      return;
    }
    uStack_478 = uVar9;
    func_0x0c4349c0(auStack_474,0,0xfc);
    iVar1 = func_0x0c068300(&uStack_478,0x2c67ae22,0x2c640d0a);
    puVar10 = param_1 + 0x10;
    do {
      param_1 = param_1 + 1;
      iVar2 = func_0x0c068300(auStack_474 + iVar1 + -4,0x2c68e3f0,*param_1);
      iVar1 = iVar1 + iVar2;
    } while (puVar10 != param_1);
    puVar12 = &uStack_478;
    func_0x0c06b0e8(6,0x2c6c8c84,0x2c6c58e6,0x2c6c98eb,puVar12);
    puVar7 = *(uint **)(iRam200ceb3c + uRam200ceb34 * 4);
    if (puVar7 == (uint *)0x0) {
      uVar6 = 0x2c6c89f3;
LAB_0c2990be:
      func_0x0c06b0e8(3,uVar6,0x2c69dc67,0x2c6c9b39,puVar12);
    }
    else {
      puVar3 = (uint *)func_0x0c3d2d0c(0x200ceaf4);
      if (puVar3 < (uint *)0x3) {
        uStack_228 = 0;
        func_0x0c4349c0(auStack_224,0,0xfc);
        puVar12 = (uint *)0x200ceaf4;
        func_0x0c068350(&uStack_228,0x100,0x2c6c4c33,*(undefined4 *)((int)puVar3 * 4 + 0x200ce85c),
                        0x200ceaf4,0x2c6c886a);
        iVar1 = func_0x0c434888(&uStack_228);
        iVar2 = func_0x0c434888(puVar7);
        if ((uint)(iVar2 + iVar1) < 0x100) {
          func_0x0c0665b6(&uStack_228,puVar7);
          iVar1 = func_0x0c2ff490(&uStack_478,&uStack_228);
          if (-1 < iVar1) {
            iVar1 = func_0x0c3d5d80(0x200ceaf4);
            if (iVar1 == 0) {
              uVar6 = 0x2c6c805f;
              goto LAB_0c2990be;
            }
            iVar11 = *(int *)(iVar1 + 0x24);
            iVar2 = iVar11 + 1;
            if (*(int *)(iVar1 + 0x20) == 0) {
              iVar4 = func_0x0c07110c(1,4);
              *(int *)(iVar1 + 0x20) = iVar4;
              if (iVar4 == 0) {
                uVar6 = 0x2c6c8e40;
              }
              else {
LAB_0c2991bc:
                iVar4 = func_0x0c434888(puVar7);
                iVar5 = func_0x0c07110c(iVar4 + 1,1);
                if (iVar5 != 0) {
                  func_0x0c068350(iVar5,iVar4 + 1,0x2c64bb12,puVar7);
                  *(int *)(*(int *)(iVar1 + 0x20) + iVar11 * 4) = iVar5;
                  *(int *)(iVar1 + 0x24) = iVar2;
                  iVar2 = func_0x0c3d68c4(0x200ceaf4,iVar1);
                  if (-1 < iVar2) {
                    func_0x0c3d2ba2(iVar1);
                    if (uRam200ceb38 <= uRam200ceb34 + 1) {
                      if ((1 < uRam200ceb40) && (iRam200ceb44 != 0)) {
                        iVar1 = func_0x0c3d5d80(0x200ceaf4);
                        if (iVar1 == 0) {
                          func_0x0c06b0e8(3,0x2c6c805f,0x2c6c58e6,0x2c6ca244);
                        }
                        else {
                          if ((1 < *(uint *)(iVar1 + 0x24)) && (*(int *)(iVar1 + 0x20) != 0)) {
                            iVar2 = func_0x0c07110c(uRam200ceb40,4);
                            if (iVar2 == 0) {
                              func_0x0c06b0e8(3,0x2c6c839a,0x2c6c58e6,0x2c6ca244);
                            }
                            else {
                              iVar11 = 0;
                              for (uVar9 = 0; uVar9 < uRam200ceb40; uVar9 = uVar9 + 1) {
                                uStack_228 = 0;
                                func_0x0c4349c0(auStack_224,0,0x1fc);
                                func_0x0c46de9c(0x200ceaf4,&uStack_228,0x200);
                                func_0x0c0665b6(&uStack_228,
                                                *(undefined4 *)(iRam200ceb44 + uVar9 * 4));
                                iVar4 = func_0x0c06e7a6(&uStack_228,0);
                                if (iVar4 == 0) {
                                  *(undefined4 *)(iVar2 + iVar11 * 4) =
                                       *(undefined4 *)(iRam200ceb44 + uVar9 * 4);
                                  iVar11 = iVar11 + 1;
                                  *(undefined4 *)(iRam200ceb44 + uVar9 * 4) = 0;
                                }
                              }
                              if (*(int *)(iVar1 + 0x20) != 0) {
                                for (uVar9 = 0; uVar9 < *(uint *)(iVar1 + 0x24); uVar9 = uVar9 + 1)
                                {
                                  if (*(int *)(*(int *)(iVar1 + 0x20) + uVar9 * 4) != 0) {
                                    func_0x0c070790();
                                    *(undefined4 *)(*(int *)(iVar1 + 0x20) + uVar9 * 4) = 0;
                                  }
                                }
                                if (*(int *)(iVar1 + 0x20) != 0) {
                                  func_0x0c070790();
                                }
                              }
                              *(int *)(iVar1 + 0x20) = iVar2;
                              *(int *)(iVar1 + 0x24) = iVar11;
                              func_0x0c468ab4(0x200ceaf4,iVar1);
                            }
                          }
                          func_0x0c3d2ba2(iVar1);
                        }
                      }
                      func_0x0c3d6984(0x200ceaf4);
                      func_0x0c4349c0(auStack_224,0,0x18);
                      puStack_500 = &uStack_228;
                      uStack_504 = 4;
                      uStack_228 = 0x200ceaf4;
                      func_0x0c3b466c(0x20001,&uStack_504,1);
                      func_0x0c3ce76c(0x2c6c8dc1,0xd);
                    }
                    goto LAB_0c298fee;
                  }
                  func_0x0c3d2ba2(iVar1);
                  goto LAB_0c2990e0;
                }
                uVar6 = 0x2c6c8d4d;
              }
            }
            else {
              iVar4 = func_0x0c0710bc(*(int *)(iVar1 + 0x20),iVar2 * 4);
              if (iVar4 != 0) {
                *(int *)(iVar1 + 0x20) = iVar4;
                goto LAB_0c2991bc;
              }
              uVar6 = 0x2c6c8e67;
            }
            func_0x0c06b0e8(3,uVar6,0x2c69dc67,0x2c6c9ab1);
            func_0x0c3d2ba2(iVar1);
            uVar6 = 0x2c6c8d6e;
            goto LAB_0c2990be;
          }
          puVar12 = &uStack_478;
          func_0x0c06b0e8(3,0x2c6c8cae,0x2c69dc67,0x2c6c9b39,puVar12,&uStack_228);
          goto LAB_0c2990e0;
        }
        uVar6 = 0x2c6c8871;
        puVar12 = puVar7;
      }
      else {
        uVar6 = 0x2c6c4c0c;
        puVar12 = puVar3;
      }
      func_0x0c06b0e8(3,uVar6,0x2c69dc67,0x2c6c9b39,puVar12);
    }
LAB_0c2990e0:
    func_0x0c06b0e8(3,0x2c6c8d9b,0x2c6c58e6,0x2c6c98eb,puVar12);
  }
  bVar8 = 1;
LAB_0c298fee:
  uStack_4f8 = 0x200ceaf4;
  uStack_4fc = CONCAT31(uStack_4fc._1_3_,bVar8);
  auStack_378[0] = 0x60c04;
  auStack_4f0[0] = 0xe;
  uStack_4e4 = 0x200ceaf4;
  _bStack_4e8 = CONCAT31(uStack_4fc._1_3_,bVar8);
  puStack_4f4 = puVar7;
  puStack_4e0 = puVar7;
  func_0x0c4349f0(auStack_370,auStack_4f0,0x78);
  func_0x0c44f53e(auStack_378);
  if ((uRam200ceb38 != 0) && (uRam200ceb34 = uRam200ceb34 + 1, uRam200ceb38 <= uRam200ceb34)) {
    func_0x0c4297e4();
  }
  return;
}


