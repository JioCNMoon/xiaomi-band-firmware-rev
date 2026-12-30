// OrIbXxE @ 0xc3d3270  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 OrIbXxE(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int unaff_r4;
  int *piVar7;
  int unaff_r7;
  uint uVar8;
  int *piVar9;
  
  FUN_0c477c12();
  func_0x0c4349c0(unaff_r7 + 0x80);
  FUN_0c068350(unaff_r7 + 0x80,0x200,0x2c69c717,*(undefined4 *)(unaff_r4 + 0xc));
  iVar1 = FUN_0c083668(unaff_r7 + 0x80);
  if (iVar1 == 0) {
    uVar5 = 0x2c751b65;
  }
  else {
    FUN_0c477c12();
    func_0x0c4349c0(unaff_r7 + 0x80);
    FUN_0c068350(unaff_r7 + 0x80,0x200,0x2c69c717,*(undefined4 *)(unaff_r4 + 0x10));
    iVar1 = FUN_0c083668(unaff_r7 + 0x80);
    if (iVar1 == 0) {
      uVar5 = 0x2c751baa;
    }
    else {
      FUN_0c477c12();
      func_0x0c4349c0(unaff_r7 + 0x80);
      FUN_0c068350(unaff_r7 + 0x80,0x200,0x2c69c717,*(undefined4 *)(unaff_r4 + 8));
      iVar1 = FUN_0c083668(unaff_r7 + 0x80);
      if (iVar1 == 0) {
        uVar5 = 0x2c751bef;
      }
      else {
        FUN_0c477c12();
        func_0x0c4349c0(unaff_r7 + 0x80);
        FUN_0c068350(unaff_r7 + 0x80,0x200,0x2c69c717,*(undefined4 *)(unaff_r4 + 4));
        iVar1 = FUN_0c083668(unaff_r7 + 0x80);
        if (iVar1 == 0) {
          uVar5 = 0x2c751c30;
        }
        else {
          FUN_0c477c12();
          func_0x0c4349c0(unaff_r7 + 0x80);
          FUN_0c068350(unaff_r7 + 0x80,0x200,0x2c77f1f0,*(undefined1 *)(unaff_r4 + 0x14));
          iVar1 = FUN_0c083668(unaff_r7 + 0x80);
          if (iVar1 == 0) {
            uVar5 = 0x2c751c71;
          }
          else {
            FUN_0c477c12();
            func_0x0c4349c0(unaff_r7 + 0x80);
            FUN_0c068350(unaff_r7 + 0x80,0x200,0x2c69c717,*(undefined4 *)(unaff_r4 + 0x18));
            iVar1 = FUN_0c083668(unaff_r7 + 0x80);
            if (iVar1 == 0) {
              uVar5 = 0x2c751c9a;
            }
            else {
              FUN_0c477c12();
              func_0x0c4349c0(unaff_r7 + 0x80);
              FUN_0c068350(unaff_r7 + 0x80,0x200,0x2c77112a,*(undefined4 *)(unaff_r4 + 0x1c));
              iVar1 = FUN_0c083668(unaff_r7 + 0x80);
              if (iVar1 == 0) {
                uVar5 = 0x2c751ccf;
              }
              else {
                FUN_0c477c12();
                iVar1 = FUN_0c0836cc();
                if (iVar1 != 0) {
                  FUN_0c477c12();
                  uVar5 = _FUN_0c3d3538;
                  for (uVar8 = 0; uVar8 < *(uint *)(unaff_r4 + 0x24); uVar8 = uVar8 + 1) {
                    func_0x0c4349c0(unaff_r7 + 0x80,0,0x200);
                    FUN_0c068350(unaff_r7 + 0x80,0x200,uVar5,
                                 *(undefined4 *)(*(int *)(unaff_r4 + 0x20) + uVar8 * 4));
                    iVar6 = FUN_0c083668(unaff_r7 + 0x80);
                    if (iVar6 == 0) {
                      uVar5 = 0x2c751d3b;
                      goto LAB_0c3d3262;
                    }
                    FUN_0c477c1c(iVar1,iVar6);
                  }
                  iVar1 = FUN_0c0836cc();
                  if (iVar1 != 0) {
                    FUN_0c477c12();
                    uVar5 = _FUN_0c3d3538;
                    for (uVar8 = 0; uVar8 < *(uint *)(unaff_r4 + 0x2c); uVar8 = uVar8 + 1) {
                      iVar6 = proxy_request();
                      if (iVar6 == 0) goto LAB_0c3d34b8;
                      FUN_0c477c1c(iVar1,iVar6);
                      func_0x0c4349c0(unaff_r7 + 0x80,0,0x200);
                      iVar4 = uVar8 * 0x10;
                      FUN_0c068350(unaff_r7 + 0x80,0x200,uVar5,
                                   *(undefined4 *)(*(int *)(unaff_r4 + 0x28) + iVar4));
                      uVar2 = FUN_0c083668(unaff_r7 + 0x80);
                      FUN_0c477c12(iVar6,0x2c6b2cb2,uVar2);
                      func_0x0c4349c0(unaff_r7 + 0x80,0,0x200);
                      FUN_0c068350(unaff_r7 + 0x80,0x200,uVar5,
                                   *(undefined4 *)(*(int *)(unaff_r4 + 0x28) + iVar4 + 4));
                      uVar2 = FUN_0c083668(unaff_r7 + 0x80);
                      FUN_0c477c12(iVar6,0x2c6a1ac5,uVar2);
                      if (*(int *)(*(int *)(unaff_r4 + 0x28) + iVar4 + 8) == 0) {
                        iVar3 = 0x2c62996e;
                      }
                      else {
                        func_0x0c4349c0(unaff_r7 + 0x80,0,0x200);
                        FUN_0c068350(unaff_r7 + 0x80,0x200,uVar5,
                                     *(undefined4 *)(*(int *)(unaff_r4 + 0x28) + iVar4 + 8));
                        iVar3 = unaff_r7 + 0x80;
                      }
                      uVar2 = FUN_0c083668(iVar3);
                      FUN_0c477c12(iVar6,0x2c751df2,uVar2);
                      func_0x0c4349c0(unaff_r7 + 0x80,0,0x200);
                      FUN_0c068350(unaff_r7 + 0x80,0x200,0x2c7af0ac,
                                   *(undefined1 *)(*(int *)(unaff_r4 + 0x28) + iVar4 + 0xc));
                      uVar2 = FUN_0c083668(unaff_r7 + 0x80);
                      FUN_0c477c12(iVar6,0x2c751d91,uVar2);
                    }
                    iVar1 = proxy_request();
                    if (iVar1 == 0) {
                      uVar5 = 0x2c751d9b;
                    }
                    else {
                      FUN_0c477c12();
                      if (*(char *)(unaff_r4 + 0x30) == '\0') {
                        iVar6 = 0;
                      }
                      else {
                        iVar6 = unaff_r4 + 0x34;
                      }
                      FUN_0c3d19e4(iVar1,iVar6,0);
                      iVar1 = proxy_request();
                      if (iVar1 == 0) {
                        uVar5 = 0x2c751dcb;
                      }
                      else {
                        FUN_0c477c12();
                        if (*(char *)(unaff_r4 + 0x48) == '\0') {
                          iVar6 = 0;
                        }
                        else {
                          iVar6 = unaff_r4 + 0x4c;
                        }
                        FUN_0c3d19e4(iVar1,iVar6,0);
                        iVar1 = FUN_0c0836cc();
                        if (iVar1 == 0) {
                          uVar5 = 0x2c751df5;
                        }
                        else {
                          FUN_0c477c12();
                          for (uVar8 = 0; uVar8 < *(uint *)(unaff_r4 + 0x60); uVar8 = uVar8 + 1) {
                            iVar6 = proxy_request();
                            if (iVar6 == 0) goto LAB_0c3d34b8;
                            FUN_0c477c1c(iVar1,iVar6);
                            FUN_0c3d19e4(iVar6,uVar8 * 0x14 + *(int *)(unaff_r4 + 100),1);
                          }
                          iVar1 = FUN_0c0836cc();
                          if (iVar1 != 0) {
                            FUN_0c477c12();
                            for (uVar8 = 0; uVar8 < *(uint *)(unaff_r4 + 0x68); uVar8 = uVar8 + 1) {
                              iVar6 = proxy_request();
                              if (iVar6 == 0) goto LAB_0c3d34b8;
                              FUN_0c477c1c(iVar1,iVar6);
                              FUN_0c3d19e4(iVar6,uVar8 * 0x14 + *(int *)(unaff_r4 + 0x6c),1);
                            }
                            if ((*(char *)(unaff_r4 + 0x70) != '\0') &&
                               (*(int *)(unaff_r4 + 0x74) != 0)) {
                              iVar1 = proxy_request();
                              if (iVar1 == 0) {
                                uVar5 = 0x2c751e5f;
                                goto LAB_0c3d3262;
                              }
                              FUN_0c477c12();
                              piVar9 = *(int **)(unaff_r4 + 0x74);
                              *(undefined4 *)(unaff_r7 + 0x280) = 0;
                              func_0x0c4349c0(unaff_r7 + 0x284,0,0x1fc);
                              if (*piVar9 == 0) {
                                iVar6 = 0x2c62996e;
                              }
                              else {
                                func_0x0c4349c0(unaff_r7 + 0x280,0,0x200);
                                FUN_0c068350(unaff_r7 + 0x280,0x200,0x2c64bb12,*piVar9);
                                iVar6 = unaff_r7 + 0x280;
                              }
                              uVar5 = FUN_0c083668(iVar6);
                              FUN_0c477c12(iVar1,0x2c751e8f,uVar5);
                              iVar6 = FUN_0c0836cc();
                              if (iVar6 == 0) {
LAB_0c3d379c:
                                FUN_0c06b0e8(3,0x2c63b1de,0x2c69dc67,0x2c753b66);
                              }
                              else {
                                FUN_0c477c12(iVar1,0x2c751e99,iVar6);
                                *(undefined4 *)(unaff_r7 + 4) = 0;
                                piVar7 = piVar9;
                                while (*(int *)(unaff_r7 + 4) < piVar9[1]) {
                                  iVar1 = proxy_request();
                                  if (iVar1 == 0) goto LAB_0c3d379c;
                                  FUN_0c477c1c(iVar6,iVar1);
                                  FUN_0c068350(unaff_r7 + 0x280,0x200,0x2c69c717,piVar7[2]);
                                  uVar5 = FUN_0c083668(unaff_r7 + 0x280);
                                  FUN_0c477c12(iVar1,0x2c62b06c,uVar5);
                                  FUN_0c068350(unaff_r7 + 0x280,0x200,0x2c69c717,piVar7[3]);
                                  uVar5 = FUN_0c083668(unaff_r7 + 0x280);
                                  FUN_0c477c12(iVar1,0x2c751ea7,uVar5);
                                  iVar4 = FUN_0c0836cc();
                                  if (iVar4 == 0) goto LAB_0c3d379c;
                                  FUN_0c477c12(iVar1,0x2c751eb1,iVar4);
                                  for (uVar8 = 0; uVar8 < (uint)piVar7[4]; uVar8 = uVar8 + 1) {
                                    func_0x0c4349c0(unaff_r7 + 0x280,0,0x200);
                                    FUN_0c068350(unaff_r7 + 0x280,0x200,0x2c64bb12,
                                                 *(undefined4 *)(piVar7[5] + uVar8 * 4));
                                    iVar1 = FUN_0c083668(unaff_r7 + 0x280);
                                    if (iVar1 == 0) goto LAB_0c3d379c;
                                    FUN_0c477c1c(iVar4,iVar1);
                                  }
                                  piVar7 = piVar7 + 4;
                                  *(int *)(unaff_r7 + 4) = *(int *)(unaff_r7 + 4) + 1;
                                }
                              }
                            }
                            iVar1 = FUN_0c088fcc();
                            FUN_0c0834a4();
                            if (iVar1 != 0) {
                              func_0x0c434888(iVar1);
                              uVar5 = FUN_0c2e7ad8();
                              FUN_0c08372c(iVar1);
                              return uVar5;
                            }
                            goto LAB_0c3d3220;
                          }
                          uVar5 = 0x2c751e2a;
                        }
                      }
                    }
                    goto LAB_0c3d3262;
                  }
                }
                uVar5 = 0x2c751d0c;
              }
            }
          }
        }
      }
    }
  }
  goto LAB_0c3d3262;
LAB_0c3d34b8:
  uVar5 = 0x2c751d74;
LAB_0c3d3262:
  FUN_0c06b0e8(3,uVar5,0x2c69dc67,0x2c753c05);
  FUN_0c0834a4();
LAB_0c3d3220:
  FUN_0c06b0e8(3,0x2c751ebe,0x2c69dc67,0x2c753f27);
  return 0xffffffff;
}


