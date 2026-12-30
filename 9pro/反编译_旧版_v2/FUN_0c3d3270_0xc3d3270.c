// FUN_0c3d3270 @ 0xc3d3270  (thumb)

undefined4 FUN_0c3d3270(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int unaff_r4;
  int *piVar6;
  int unaff_r7;
  uint uVar7;
  int *piVar8;
  
  func_0x0c477c12();
  func_0x0c4349c0(unaff_r7 + 0x80);
  func_0x0c068350(unaff_r7 + 0x80,0x200,0x2c69c717,*(undefined4 *)(unaff_r4 + 0xc));
  iVar1 = func_0x0c083668(unaff_r7 + 0x80);
  if (iVar1 == 0) {
    uVar4 = 0x2c751b65;
  }
  else {
    func_0x0c477c12();
    func_0x0c4349c0(unaff_r7 + 0x80);
    func_0x0c068350(unaff_r7 + 0x80,0x200,0x2c69c717,*(undefined4 *)(unaff_r4 + 0x10));
    iVar1 = func_0x0c083668(unaff_r7 + 0x80);
    if (iVar1 == 0) {
      uVar4 = 0x2c751baa;
    }
    else {
      func_0x0c477c12();
      func_0x0c4349c0(unaff_r7 + 0x80);
      func_0x0c068350(unaff_r7 + 0x80,0x200,0x2c69c717,*(undefined4 *)(unaff_r4 + 8));
      iVar1 = func_0x0c083668(unaff_r7 + 0x80);
      if (iVar1 == 0) {
        uVar4 = 0x2c751bef;
      }
      else {
        func_0x0c477c12();
        func_0x0c4349c0(unaff_r7 + 0x80);
        func_0x0c068350(unaff_r7 + 0x80,0x200,0x2c69c717,*(undefined4 *)(unaff_r4 + 4));
        iVar1 = func_0x0c083668(unaff_r7 + 0x80);
        if (iVar1 == 0) {
          uVar4 = 0x2c751c30;
        }
        else {
          func_0x0c477c12();
          func_0x0c4349c0(unaff_r7 + 0x80);
          func_0x0c068350(unaff_r7 + 0x80,0x200,0x2c77f1f0,*(undefined1 *)(unaff_r4 + 0x14));
          iVar1 = func_0x0c083668(unaff_r7 + 0x80);
          if (iVar1 == 0) {
            uVar4 = 0x2c751c71;
          }
          else {
            func_0x0c477c12();
            func_0x0c4349c0(unaff_r7 + 0x80);
            func_0x0c068350(unaff_r7 + 0x80,0x200,0x2c69c717,*(undefined4 *)(unaff_r4 + 0x18));
            iVar1 = func_0x0c083668(unaff_r7 + 0x80);
            if (iVar1 == 0) {
              uVar4 = 0x2c751c9a;
            }
            else {
              func_0x0c477c12();
              func_0x0c4349c0(unaff_r7 + 0x80);
              func_0x0c068350(unaff_r7 + 0x80,0x200,0x2c77112a,*(undefined4 *)(unaff_r4 + 0x1c));
              iVar1 = func_0x0c083668(unaff_r7 + 0x80);
              if (iVar1 == 0) {
                uVar4 = 0x2c751ccf;
              }
              else {
                func_0x0c477c12();
                iVar1 = func_0x0c0836cc();
                if (iVar1 != 0) {
                  func_0x0c477c12();
                  for (uVar7 = 0; uVar7 < *(uint *)(unaff_r4 + 0x24); uVar7 = uVar7 + 1) {
                    func_0x0c4349c0(unaff_r7 + 0x80,0,0x200);
                    func_0x0c068350(unaff_r7 + 0x80,0x200,0x2c64bb12,
                                    *(undefined4 *)(*(int *)(unaff_r4 + 0x20) + uVar7 * 4));
                    iVar5 = func_0x0c083668(unaff_r7 + 0x80);
                    if (iVar5 == 0) {
                      uVar4 = 0x2c751d3b;
                      goto LAB_0c3d3262;
                    }
                    func_0x0c477c1c(iVar1,iVar5);
                  }
                  iVar1 = func_0x0c0836cc();
                  if (iVar1 != 0) {
                    func_0x0c477c12();
                    for (uVar7 = 0; uVar7 < *(uint *)(unaff_r4 + 0x2c); uVar7 = uVar7 + 1) {
                      iVar5 = func_0x0c0836e4();
                      if (iVar5 == 0) goto LAB_0c3d34b8;
                      func_0x0c477c1c(iVar1,iVar5);
                      func_0x0c4349c0(unaff_r7 + 0x80,0,0x200);
                      iVar3 = uVar7 * 0x10;
                      func_0x0c068350(unaff_r7 + 0x80,0x200,0x2c64bb12,
                                      *(undefined4 *)(*(int *)(unaff_r4 + 0x28) + iVar3));
                      uVar4 = func_0x0c083668(unaff_r7 + 0x80);
                      func_0x0c477c12(iVar5,0x2c6b2cb2,uVar4);
                      func_0x0c4349c0(unaff_r7 + 0x80,0,0x200);
                      func_0x0c068350(unaff_r7 + 0x80,0x200,0x2c64bb12,
                                      *(undefined4 *)(*(int *)(unaff_r4 + 0x28) + iVar3 + 4));
                      uVar4 = func_0x0c083668(unaff_r7 + 0x80);
                      func_0x0c477c12(iVar5,0x2c6a1ac5,uVar4);
                      if (*(int *)(*(int *)(unaff_r4 + 0x28) + iVar3 + 8) == 0) {
                        iVar2 = 0x2c62996e;
                      }
                      else {
                        func_0x0c4349c0(unaff_r7 + 0x80,0,0x200);
                        func_0x0c068350(unaff_r7 + 0x80,0x200,0x2c64bb12,
                                        *(undefined4 *)(*(int *)(unaff_r4 + 0x28) + iVar3 + 8));
                        iVar2 = unaff_r7 + 0x80;
                      }
                      uVar4 = func_0x0c083668(iVar2);
                      func_0x0c477c12(iVar5,0x2c751df2,uVar4);
                      func_0x0c4349c0(unaff_r7 + 0x80,0,0x200);
                      func_0x0c068350(unaff_r7 + 0x80,0x200,0x2c7af0ac,
                                      *(undefined1 *)(*(int *)(unaff_r4 + 0x28) + iVar3 + 0xc));
                      uVar4 = func_0x0c083668(unaff_r7 + 0x80);
                      func_0x0c477c12(iVar5,0x2c751d91,uVar4);
                    }
                    iVar1 = func_0x0c0836e4();
                    if (iVar1 == 0) {
                      uVar4 = 0x2c751d9b;
                    }
                    else {
                      func_0x0c477c12();
                      if (*(char *)(unaff_r4 + 0x30) == '\0') {
                        iVar5 = 0;
                      }
                      else {
                        iVar5 = unaff_r4 + 0x34;
                      }
                      FUN_0c3d19e4(iVar1,iVar5,0);
                      iVar1 = func_0x0c0836e4();
                      if (iVar1 == 0) {
                        uVar4 = 0x2c751dcb;
                      }
                      else {
                        func_0x0c477c12();
                        if (*(char *)(unaff_r4 + 0x48) == '\0') {
                          iVar5 = 0;
                        }
                        else {
                          iVar5 = unaff_r4 + 0x4c;
                        }
                        FUN_0c3d19e4(iVar1,iVar5,0);
                        iVar1 = func_0x0c0836cc();
                        if (iVar1 == 0) {
                          uVar4 = 0x2c751df5;
                        }
                        else {
                          func_0x0c477c12();
                          for (uVar7 = 0; uVar7 < *(uint *)(unaff_r4 + 0x60); uVar7 = uVar7 + 1) {
                            iVar5 = func_0x0c0836e4();
                            if (iVar5 == 0) goto LAB_0c3d34b8;
                            func_0x0c477c1c(iVar1,iVar5);
                            FUN_0c3d19e4(iVar5,uVar7 * 0x14 + *(int *)(unaff_r4 + 100),1);
                          }
                          iVar1 = func_0x0c0836cc();
                          if (iVar1 != 0) {
                            func_0x0c477c12();
                            for (uVar7 = 0; uVar7 < *(uint *)(unaff_r4 + 0x68); uVar7 = uVar7 + 1) {
                              iVar5 = func_0x0c0836e4();
                              if (iVar5 == 0) goto LAB_0c3d34b8;
                              func_0x0c477c1c(iVar1,iVar5);
                              FUN_0c3d19e4(iVar5,uVar7 * 0x14 + *(int *)(unaff_r4 + 0x6c),1);
                            }
                            if ((*(char *)(unaff_r4 + 0x70) != '\0') &&
                               (*(int *)(unaff_r4 + 0x74) != 0)) {
                              iVar1 = func_0x0c0836e4();
                              if (iVar1 == 0) {
                                uVar4 = 0x2c751e5f;
                                goto LAB_0c3d3262;
                              }
                              func_0x0c477c12();
                              piVar8 = *(int **)(unaff_r4 + 0x74);
                              *(undefined4 *)(unaff_r7 + 0x280) = 0;
                              func_0x0c4349c0(unaff_r7 + 0x284,0,0x1fc);
                              if (*piVar8 == 0) {
                                iVar5 = 0x2c62996e;
                              }
                              else {
                                func_0x0c4349c0(unaff_r7 + 0x280,0,0x200);
                                func_0x0c068350(unaff_r7 + 0x280,0x200,0x2c64bb12,*piVar8);
                                iVar5 = unaff_r7 + 0x280;
                              }
                              uVar4 = func_0x0c083668(iVar5);
                              func_0x0c477c12(iVar1,0x2c751e8f,uVar4);
                              iVar5 = func_0x0c0836cc();
                              if (iVar5 == 0) {
LAB_0c3d379c:
                                func_0x0c06b0e8(3,0x2c63b1de,0x2c69dc67,0x2c753b66);
                              }
                              else {
                                func_0x0c477c12(iVar1,0x2c751e99,iVar5);
                                *(undefined4 *)(unaff_r7 + 4) = 0;
                                piVar6 = piVar8;
                                while (*(int *)(unaff_r7 + 4) < piVar8[1]) {
                                  iVar1 = func_0x0c0836e4();
                                  if (iVar1 == 0) goto LAB_0c3d379c;
                                  func_0x0c477c1c(iVar5,iVar1);
                                  func_0x0c068350(unaff_r7 + 0x280,0x200,0x2c69c717,piVar6[2]);
                                  uVar4 = func_0x0c083668(unaff_r7 + 0x280);
                                  func_0x0c477c12(iVar1,0x2c62b06c,uVar4);
                                  func_0x0c068350(unaff_r7 + 0x280,0x200,0x2c69c717,piVar6[3]);
                                  uVar4 = func_0x0c083668(unaff_r7 + 0x280);
                                  func_0x0c477c12(iVar1,0x2c751ea7,uVar4);
                                  iVar3 = func_0x0c0836cc();
                                  if (iVar3 == 0) goto LAB_0c3d379c;
                                  func_0x0c477c12(iVar1,0x2c751eb1,iVar3);
                                  for (uVar7 = 0; uVar7 < (uint)piVar6[4]; uVar7 = uVar7 + 1) {
                                    func_0x0c4349c0(unaff_r7 + 0x280,0,0x200);
                                    func_0x0c068350(unaff_r7 + 0x280,0x200,0x2c64bb12,
                                                    *(undefined4 *)(piVar6[5] + uVar7 * 4));
                                    iVar1 = func_0x0c083668(unaff_r7 + 0x280);
                                    if (iVar1 == 0) goto LAB_0c3d379c;
                                    func_0x0c477c1c(iVar3,iVar1);
                                  }
                                  piVar6 = piVar6 + 4;
                                  *(int *)(unaff_r7 + 4) = *(int *)(unaff_r7 + 4) + 1;
                                }
                              }
                            }
                            iVar1 = func_0x0c088fcc();
                            func_0x0c0834a4();
                            if (iVar1 != 0) {
                              func_0x0c434888(iVar1);
                              uVar4 = func_0x0c2e7ad8();
                              func_0x0c08372c(iVar1);
                              return uVar4;
                            }
                            goto LAB_0c3d3220;
                          }
                          uVar4 = 0x2c751e2a;
                        }
                      }
                    }
                    goto LAB_0c3d3262;
                  }
                }
                uVar4 = 0x2c751d0c;
              }
            }
          }
        }
      }
    }
  }
  goto LAB_0c3d3262;
LAB_0c3d34b8:
  uVar4 = 0x2c751d74;
LAB_0c3d3262:
  func_0x0c06b0e8(3,uVar4,0x2c69dc67,0x2c753c05);
  func_0x0c0834a4();
LAB_0c3d3220:
  func_0x0c06b0e8(3,0x2c751ebe,0x2c69dc67,0x2c753f27);
  return 0xffffffff;
}


