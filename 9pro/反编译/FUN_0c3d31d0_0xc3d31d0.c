//  @ 0xc3d31d0  (thumb)

undefined4 FUN_0c3d31d0(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  int iStack_4ac;
  undefined1 auStack_4a8 [120];
  undefined4 uStack_430;
  undefined1 auStack_42c [508];
  undefined4 uStack_230;
  undefined1 auStack_22c [512];
  
  puVar1 = (undefined4 *)func_0x0c4349c0(auStack_4a8,0,0x78);
  if (param_2 == (undefined4 *)0x0) {
    param_2 = puVar1;
  }
  uStack_430 = 0;
  func_0x0c4349c0(auStack_42c,0,0x1fc);
  iVar2 = func_0x0c0836e4();
  if (iVar2 == 0) {
    func_0x0c06b0e8(3,0x2c751b15,0x2c69dc67,0x2c753c05);
    goto LAB_0c3d3220;
  }
  func_0x0c068350(&uStack_430,0x200,0x2c69c717,*param_2);
  iVar3 = func_0x0c083668(&uStack_430);
  if (iVar3 == 0) {
    uVar6 = 0x2c751b32;
  }
  else {
    func_0x0c477c12(iVar2,0x2c751b5c,iVar3);
    func_0x0c4349c0(&uStack_430,0,0x200);
    func_0x0c068350(&uStack_430,0x200,0x2c69c717,param_2[3]);
    iVar3 = func_0x0c083668(&uStack_430);
    if (iVar3 == 0) {
      uVar6 = 0x2c751b65;
    }
    else {
      func_0x0c477c12(iVar2,0x2c751b98,iVar3);
      func_0x0c4349c0(&uStack_430,0,0x200);
      func_0x0c068350(&uStack_430,0x200,0x2c69c717,param_2[4]);
      iVar3 = func_0x0c083668(&uStack_430);
      if (iVar3 == 0) {
        uVar6 = 0x2c751baa;
      }
      else {
        func_0x0c477c12(iVar2,0x2c751bdd,iVar3);
        func_0x0c4349c0(&uStack_430,0,0x200);
        func_0x0c068350(&uStack_430,0x200,0x2c69c717,param_2[2]);
        iVar3 = func_0x0c083668(&uStack_430);
        if (iVar3 == 0) {
          uVar6 = 0x2c751bef;
        }
        else {
          func_0x0c477c12(iVar2,0x2c751c20,iVar3);
          func_0x0c4349c0(&uStack_430,0,0x200);
          func_0x0c068350(&uStack_430,0x200,0x2c69c717,param_2[1]);
          iVar3 = func_0x0c083668(&uStack_430);
          if (iVar3 == 0) {
            uVar6 = 0x2c751c30;
          }
          else {
            func_0x0c477c12(iVar2,0x2c751c61,iVar3);
            func_0x0c4349c0(&uStack_430,0,0x200);
            func_0x0c068350(&uStack_430,0x200,0x2c77f1f0,*(undefined1 *)(param_2 + 5));
            iVar3 = func_0x0c083668(&uStack_430);
            if (iVar3 == 0) {
              uVar6 = 0x2c751c71;
            }
            else {
              func_0x0c477c12(iVar2,0x2c75a6cd,iVar3);
              func_0x0c4349c0(&uStack_430,0,0x200);
              func_0x0c068350(&uStack_430,0x200,0x2c69c717,param_2[6]);
              iVar3 = func_0x0c083668(&uStack_430);
              if (iVar3 == 0) {
                uVar6 = 0x2c751c9a;
              }
              else {
                func_0x0c477c12(iVar2,0x2c751cc5,iVar3);
                func_0x0c4349c0(&uStack_430,0,0x200);
                func_0x0c068350(&uStack_430,0x200,0x2c77112a,param_2[7]);
                iVar3 = func_0x0c083668(&uStack_430);
                if (iVar3 == 0) {
                  uVar6 = 0x2c751ccf;
                }
                else {
                  func_0x0c477c12(iVar2,0x2c751cfe,iVar3);
                  iVar3 = func_0x0c0836cc();
                  if (iVar3 != 0) {
                    func_0x0c477c12(iVar2,0x2c751d30,iVar3);
                    for (uVar8 = 0; uVar8 < (uint)param_2[9]; uVar8 = uVar8 + 1) {
                      func_0x0c4349c0(&uStack_430,0,0x200);
                      func_0x0c068350(&uStack_430,0x200,0x2c64bb12,
                                      *(undefined4 *)(param_2[8] + uVar8 * 4));
                      iVar4 = func_0x0c083668(&uStack_430);
                      if (iVar4 == 0) {
                        uVar6 = 0x2c751d3b;
                        goto LAB_0c3d3262;
                      }
                      func_0x0c477c1c(iVar3,iVar4);
                    }
                    iVar3 = func_0x0c0836cc();
                    if (iVar3 != 0) {
                      func_0x0c477c12(iVar2,0x2c751d60,iVar3);
                      for (uVar8 = 0; uVar8 < (uint)param_2[0xb]; uVar8 = uVar8 + 1) {
                        iVar4 = func_0x0c0836e4();
                        if (iVar4 == 0) goto LAB_0c3d34b8;
                        func_0x0c477c1c(iVar3,iVar4);
                        func_0x0c4349c0(&uStack_430,0,0x200);
                        iVar5 = uVar8 * 0x10;
                        func_0x0c068350(&uStack_430,0x200,0x2c64bb12,
                                        *(undefined4 *)(param_2[10] + iVar5));
                        uVar6 = func_0x0c083668(&uStack_430);
                        func_0x0c477c12(iVar4,0x2c6b2cb2,uVar6);
                        func_0x0c4349c0(&uStack_430,0,0x200);
                        func_0x0c068350(&uStack_430,0x200,0x2c64bb12,
                                        *(undefined4 *)(param_2[10] + iVar5 + 4));
                        uVar6 = func_0x0c083668(&uStack_430);
                        func_0x0c477c12(iVar4,0x2c6a1ac5,uVar6);
                        if (*(int *)(param_2[10] + iVar5 + 8) == 0) {
                          puVar1 = (undefined4 *)0x2c62996e;
                        }
                        else {
                          func_0x0c4349c0(&uStack_430,0,0x200);
                          func_0x0c068350(&uStack_430,0x200,0x2c64bb12,
                                          *(undefined4 *)(param_2[10] + iVar5 + 8));
                          puVar1 = &uStack_430;
                        }
                        uVar6 = func_0x0c083668(puVar1);
                        func_0x0c477c12(iVar4,0x2c751df2,uVar6);
                        func_0x0c4349c0(&uStack_430,0,0x200);
                        func_0x0c068350(&uStack_430,0x200,0x2c7af0ac,
                                        *(undefined1 *)(param_2[10] + iVar5 + 0xc));
                        uVar6 = func_0x0c083668(&uStack_430);
                        func_0x0c477c12(iVar4,0x2c751d91,uVar6);
                      }
                      iVar3 = func_0x0c0836e4();
                      if (iVar3 == 0) {
                        uVar6 = 0x2c751d9b;
                      }
                      else {
                        func_0x0c477c12(iVar2,0x2c751dbf,iVar3);
                        if (*(char *)(param_2 + 0xc) == '\0') {
                          puVar1 = (undefined4 *)0x0;
                        }
                        else {
                          puVar1 = param_2 + 0xd;
                        }
                        FUN_0c3d19e4(iVar3,puVar1,0);
                        iVar3 = func_0x0c0836e4();
                        if (iVar3 == 0) {
                          uVar6 = 0x2c751dcb;
                        }
                        else {
                          func_0x0c477c12(iVar2,0x2c751dec,iVar3);
                          if (*(char *)(param_2 + 0x12) == '\0') {
                            puVar1 = (undefined4 *)0x0;
                          }
                          else {
                            puVar1 = param_2 + 0x13;
                          }
                          FUN_0c3d19e4(iVar3,puVar1,0);
                          iVar3 = func_0x0c0836cc();
                          if (iVar3 == 0) {
                            uVar6 = 0x2c751df5;
                          }
                          else {
                            func_0x0c477c12(iVar2,0x2c751e1c,iVar3);
                            for (uVar8 = 0; uVar8 < (uint)param_2[0x18]; uVar8 = uVar8 + 1) {
                              iVar4 = func_0x0c0836e4();
                              if (iVar4 == 0) goto LAB_0c3d34b8;
                              func_0x0c477c1c(iVar3,iVar4);
                              FUN_0c3d19e4(iVar4,uVar8 * 0x14 + param_2[0x19],1);
                            }
                            iVar3 = func_0x0c0836cc();
                            if (iVar3 != 0) {
                              func_0x0c477c12(iVar2,0x2c751e51,iVar3);
                              for (uVar8 = 0; uVar8 < (uint)param_2[0x1a]; uVar8 = uVar8 + 1) {
                                iVar4 = func_0x0c0836e4();
                                if (iVar4 == 0) goto LAB_0c3d34b8;
                                func_0x0c477c1c(iVar3,iVar4);
                                FUN_0c3d19e4(iVar4,uVar8 * 0x14 + param_2[0x1b],1);
                              }
                              if ((*(char *)(param_2 + 0x1c) != '\0') && (param_2[0x1d] != 0)) {
                                iVar3 = func_0x0c0836e4();
                                if (iVar3 == 0) {
                                  uVar6 = 0x2c751e5f;
                                  goto LAB_0c3d3262;
                                }
                                func_0x0c477c12(iVar2,0x2c751e83,iVar3);
                                piVar9 = (int *)param_2[0x1d];
                                uStack_230 = 0;
                                func_0x0c4349c0(auStack_22c,0,0x1fc);
                                if (*piVar9 == 0) {
                                  puVar1 = (undefined4 *)0x2c62996e;
                                }
                                else {
                                  func_0x0c4349c0(&uStack_230,0,0x200);
                                  func_0x0c068350(&uStack_230,0x200,0x2c64bb12,*piVar9);
                                  puVar1 = &uStack_230;
                                }
                                uVar6 = func_0x0c083668(puVar1);
                                func_0x0c477c12(iVar3,0x2c751e8f,uVar6);
                                iVar4 = func_0x0c0836cc();
                                if (iVar4 == 0) {
                                  uVar6 = 0x2c663489;
LAB_0c3d379c:
                                  func_0x0c06b0e8(3,0x2c63b1de,0x2c69dc67,0x2c753b66,uVar6);
                                }
                                else {
                                  func_0x0c477c12(iVar3,0x2c751e99,iVar4);
                                  piVar7 = piVar9;
                                  for (iStack_4ac = 0; iStack_4ac < piVar9[1];
                                      iStack_4ac = iStack_4ac + 1) {
                                    iVar3 = func_0x0c0836e4();
                                    if (iVar3 == 0) {
                                      uVar6 = 0x2c79bcac;
                                      goto LAB_0c3d379c;
                                    }
                                    func_0x0c477c1c(iVar4,iVar3);
                                    func_0x0c068350(&uStack_230,0x200,0x2c69c717,piVar7[2]);
                                    uVar6 = func_0x0c083668(&uStack_230);
                                    func_0x0c477c12(iVar3,0x2c62b06c,uVar6);
                                    func_0x0c068350(&uStack_230,0x200,0x2c69c717,piVar7[3]);
                                    uVar6 = func_0x0c083668(&uStack_230);
                                    func_0x0c477c12(iVar3,0x2c751ea7,uVar6);
                                    iVar5 = func_0x0c0836cc();
                                    if (iVar5 == 0) {
                                      uVar6 = 0x2c751eb1;
                                      goto LAB_0c3d379c;
                                    }
                                    func_0x0c477c12(iVar3,0x2c751eb1,iVar5);
                                    for (uVar8 = 0; uVar8 < (uint)piVar7[4]; uVar8 = uVar8 + 1) {
                                      func_0x0c4349c0(&uStack_230,0,0x200);
                                      func_0x0c068350(&uStack_230,0x200,0x2c64bb12,
                                                      *(undefined4 *)(piVar7[5] + uVar8 * 4));
                                      iVar3 = func_0x0c083668(&uStack_230);
                                      if (iVar3 == 0) {
                                        uVar6 = 0x2c6618f6;
                                        goto LAB_0c3d379c;
                                      }
                                      func_0x0c477c1c(iVar5,iVar3);
                                    }
                                    piVar7 = piVar7 + 4;
                                  }
                                }
                              }
                              iVar3 = func_0x0c088fcc(iVar2);
                              func_0x0c0834a4(iVar2);
                              if (iVar3 != 0) {
                                uVar6 = func_0x0c434888(iVar3);
                                uVar6 = func_0x0c2e7ad8(param_1,0x20,iVar3,uVar6);
                                func_0x0c08372c(iVar3);
                                return uVar6;
                              }
                              goto LAB_0c3d3220;
                            }
                            uVar6 = 0x2c751e2a;
                          }
                        }
                      }
                      goto LAB_0c3d3262;
                    }
                  }
                  uVar6 = 0x2c751d0c;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0c3d3262:
  func_0x0c06b0e8(3,uVar6,0x2c69dc67,0x2c753c05);
  func_0x0c0834a4(iVar2);
LAB_0c3d3220:
  func_0x0c06b0e8(3,0x2c751ebe,0x2c69dc67,0x2c753f27);
  return 0xffffffff;
LAB_0c3d34b8:
  uVar6 = 0x2c751d74;
  goto LAB_0c3d3262;
}


