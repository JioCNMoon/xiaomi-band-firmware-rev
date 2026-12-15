// FUN_0c8b6f44 @ 0xc8b6f44  (thumb)

undefined4 FUN_0c8b6f44(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  int *piVar13;
  int iStack_4d4;
  undefined1 auStack_4c4 [156];
  undefined1 auStack_428 [512];
  undefined1 auStack_228 [516];
  
  puVar1 = (undefined4 *)func_0x0c596e18(auStack_4c4,0,0x9c);
  puVar1[6] = 0xffffffff;
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc6b28,0x2cc66bd0,0x2cdfc748);
    return 0xffffffff;
  }
  if (param_2 == (undefined4 *)0x0) {
    param_2 = puVar1;
  }
  func_0x0c596e18(auStack_428,0,0x200);
  iVar2 = FUN_0c20010c();
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc8798,0x2cc66bd0,0x2cdfc728);
    goto LAB_0c8b735c;
  }
  FUN_0ca46938(auStack_428,0x200,0x2cc355d4,*param_2);
  iVar3 = FUN_0c200090(auStack_428);
  if (iVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc87b8,0x2cc66bd0,0x2cdfc728);
  }
  else {
    FUN_0c1ff898(iVar2,0x2ccc7f40,iVar3);
    if (*(char *)(param_2 + 0x26) != '\0') {
      FUN_0ca46938(auStack_428,0x200,0x2cc355d4,param_2[0x25]);
      iVar3 = FUN_0c200090(auStack_428);
      if (iVar3 == 0) {
        FUN_0ca4ef40(3,0,0x2ccc87e4,0x2cc66bd0,0x2cdfc728);
        goto LAB_0c8b7344;
      }
      FUN_0c1ff898(iVar2,0x2ccc7f6c,iVar3);
    }
    FUN_0ca46938(auStack_428,0x200,0x2cca9584,*(undefined1 *)(param_2 + 1));
    iVar3 = FUN_0c200090(auStack_428);
    if (iVar3 == 0) {
      FUN_0ca4ef40(3,0,0x2ccc8818,0x2cc66bd0,0x2cdfc728);
    }
    else {
      FUN_0c1ff898(iVar2,0x2ccc7f7c,iVar3);
      func_0x0c596e18(auStack_428,0,0x200);
      FUN_0ca46938(auStack_428,0x200,0x2cc355d4,param_2[4]);
      iVar3 = FUN_0c200090(auStack_428);
      if (iVar3 == 0) {
        FUN_0ca4ef40(3,0,0x2ccc8844,0x2cc66bd0,0x2cdfc728);
      }
      else {
        FUN_0c1ff898(iVar2,0x2ccc7ffc,iVar3);
        func_0x0c596e18(auStack_428,0,0x200);
        FUN_0ca46938(auStack_428,0x200,0x2cc355d4,param_2[5]);
        iVar3 = FUN_0c200090(auStack_428);
        if (iVar3 == 0) {
          FUN_0ca4ef40(3,0,0x2ccc8878,0x2cc66bd0,0x2cdfc728);
        }
        else {
          FUN_0c1ff898(iVar2,0x2ccc803c,iVar3);
          FUN_0ca46938(auStack_428,0x200,0x2cc355d4,param_2[6]);
          iVar3 = FUN_0c200090(auStack_428);
          if (iVar3 == 0) {
            FUN_0ca4ef40(3,0,0x2ccc88ac,0x2cc66bd0,0x2cdfc728);
          }
          else {
            FUN_0c1ff898(iVar2,0x2ccc807c,iVar3);
            func_0x0c596e18(auStack_428,0,0x200);
            FUN_0ca46938(auStack_428,0x200,0x2cc355d4,param_2[3]);
            iVar3 = FUN_0c200090(auStack_428);
            if (iVar3 == 0) {
              FUN_0ca4ef40(3,0,0x2ccc88e8,0x2cc66bd0,0x2cdfc728);
            }
            else {
              FUN_0c1ff898(iVar2,0x2ccc8098,iVar3);
              func_0x0c596e18(auStack_428,0,0x200);
              FUN_0ca46938(auStack_428,0x200,0x2cc355d4,param_2[2]);
              iVar3 = FUN_0c200090(auStack_428);
              if (iVar3 == 0) {
                FUN_0ca4ef40(3,0,0x2ccc891c,0x2cc66bd0,0x2cdfc728);
              }
              else {
                FUN_0c1ff898(iVar2,0x2ccc80d0,iVar3);
                func_0x0c596e18(auStack_428,0,0x200);
                FUN_0ca46938(auStack_428,0x200,0x2cca9584,*(undefined1 *)(param_2 + 7));
                iVar3 = FUN_0c200090(auStack_428);
                if (iVar3 == 0) {
                  FUN_0ca4ef40(3,0,0x2ccc8950,0x2cc66bd0,0x2cdfc728);
                }
                else {
                  FUN_0c1ff898(iVar2,0x2ccd0304,iVar3);
                  func_0x0c596e18(auStack_428,0,0x200);
                  FUN_0ca46938(auStack_428,0x200,0x2cc355d4,param_2[8]);
                  iVar3 = FUN_0c200090(auStack_428);
                  if (iVar3 == 0) {
                    FUN_0ca4ef40(3,0,0x2ccc897c,0x2cc66bd0,0x2cdfc728);
                  }
                  else {
                    FUN_0c1ff898(iVar2,0x2ccc7fcc,iVar3);
                    func_0x0c596e18(auStack_428,0,0x200);
                    FUN_0ca46938(auStack_428,0x200,0x2cc355d4,param_2[0x23]);
                    iVar3 = FUN_0c200090(auStack_428);
                    if (iVar3 == 0) {
                      FUN_0ca4ef40(3,0,0x2ccc89a8,0x2cc66bd0,0x2cdfc728);
                    }
                    else {
                      FUN_0c1ff898(iVar2,0x2ccc8108,iVar3);
                      if (param_2[0x23] != 0) {
                        iVar3 = FUN_0c2000e8();
                        if (iVar3 == 0) {
                          FUN_0ca4ef40(3,0,0x2ccc89e0,0x2cc66bd0,0x2cdfc728);
                          goto LAB_0c8b7344;
                        }
                        FUN_0c1ff898(iVar2,0x2ccc8120,iVar3);
                        if ((param_2[0x24] != 0) && (param_2[0x23] != 0)) {
                          uVar11 = 0;
                          do {
                            func_0x0c596e18(auStack_428,0,0x200);
                            FUN_0ca46938(auStack_428,0x200,0x2cc355d4,
                                         *(undefined4 *)(param_2[0x24] + uVar11 * 4));
                            iVar4 = FUN_0c200090(auStack_428);
                            if (iVar4 == 0) {
                              FUN_0ca4ef40(3,0,0x2ccc8a0c,0x2cc66bd0,0x2cdfc728);
                              goto LAB_0c8b7344;
                            }
                            FUN_0c1ff860(iVar3,iVar4);
                            uVar11 = uVar11 + 1;
                          } while (uVar11 < (uint)param_2[0x23]);
                        }
                      }
                      func_0x0c596e18(auStack_428,0,0x200);
                      FUN_0ca46938(auStack_428,0x200,0x2cc8373c,param_2[9]);
                      iVar3 = FUN_0c200090(auStack_428);
                      if (iVar3 == 0) {
                        FUN_0ca4ef40(3,0,0x2ccc8a38,0x2cc66bd0,0x2cdfc728);
                      }
                      else {
                        FUN_0c1ff898(iVar2,0x2ccc81b8,iVar3);
                        iVar3 = FUN_0c2000e8();
                        if (iVar3 != 0) {
                          FUN_0c1ff898(iVar2,0x2ccc81c8,iVar3);
                          if (param_2[0xb] != 0) {
                            uVar11 = 0;
                            do {
                              func_0x0c596e18(auStack_428,0,0x200);
                              FUN_0ca46938(auStack_428,0x200,0x2cbe8de4,
                                           *(undefined4 *)(param_2[10] + uVar11 * 4));
                              iVar4 = FUN_0c200090(auStack_428);
                              if (iVar4 == 0) {
                                FUN_0ca4ef40(3,0,0x2ccc8a8c,0x2cc66bd0,0x2cdfc728);
                                goto LAB_0c8b7344;
                              }
                              FUN_0c1ff860(iVar3,iVar4);
                              uVar11 = uVar11 + 1;
                            } while (uVar11 < (uint)param_2[0xb]);
                          }
                          iVar3 = FUN_0c2000e8();
                          if (iVar3 != 0) {
                            FUN_0c1ff898(iVar2,0x2ccc821c,iVar3);
                            if (param_2[0xd] != 0) {
                              iVar4 = 0;
                              uVar11 = 0;
                              do {
                                while( true ) {
                                  iVar5 = FUN_0c20010c();
                                  if (iVar5 == 0) goto LAB_0c8b7bfa;
                                  FUN_0c1ff860(iVar3,iVar5);
                                  func_0x0c596e18(auStack_428,0,0x200);
                                  FUN_0ca46938(auStack_428,0x200,0x2cbe8de4,
                                               *(undefined4 *)(param_2[0xc] + iVar4));
                                  uVar6 = FUN_0c200090(auStack_428);
                                  FUN_0c1ff898(iVar5,0x2cc3c42c,uVar6);
                                  func_0x0c596e18(auStack_428,0,0x200);
                                  FUN_0ca46938(auStack_428,0x200,0x2cbe8de4,
                                               *(undefined4 *)(param_2[0xc] + iVar4 + 4));
                                  uVar6 = FUN_0c200090(auStack_428);
                                  FUN_0c1ff898(iVar5,0x2ccbe264,uVar6);
                                  iVar9 = param_2[0xc];
                                  if (*(int *)(iVar9 + iVar4 + 8) == 0) {
                                    puVar8 = (undefined1 *)0x2ccef414;
                                  }
                                  else {
                                    func_0x0c596e18(auStack_428,0,0x200);
                                    FUN_0ca46938(auStack_428,0x200,0x2cbe8de4,
                                                 *(undefined4 *)(iVar9 + iVar4 + 8));
                                    puVar8 = auStack_428;
                                  }
                                  uVar6 = FUN_0c200090(puVar8);
                                  FUN_0c1ff898(iVar5,0x2ccc83f8,uVar6);
                                  func_0x0c596e18(auStack_428,0,0x200);
                                  FUN_0ca46938(auStack_428,0x200,0x2cc8e008,
                                               *(undefined1 *)(param_2[0xc] + iVar4 + 0xc));
                                  uVar6 = FUN_0c200090(auStack_428);
                                  FUN_0c1ff898(iVar5,0x2ccc82b4,uVar6);
                                  iVar9 = param_2[0xc];
                                  if (*(char *)(iVar9 + iVar4 + 0xd) != '\0') break;
                                  uVar11 = uVar11 + 1;
                                  iVar4 = iVar4 + 0x14;
                                  if ((uint)param_2[0xd] <= uVar11) goto LAB_0c8b74ce;
                                }
                                func_0x0c596e18(auStack_428,0,0x200);
                                FUN_0ca46938(auStack_428,0x200,0x2cc355d4,
                                             *(undefined4 *)(iVar9 + iVar4 + 0x10));
                                uVar6 = FUN_0c200090(auStack_428);
                                FUN_0c1ff898(iVar5,0x2ccc82c0,uVar6);
                                uVar11 = uVar11 + 1;
                                iVar4 = iVar4 + 0x14;
                              } while (uVar11 < (uint)param_2[0xd]);
                            }
LAB_0c8b74ce:
                            iVar3 = FUN_0c2000e8();
                            if (iVar3 == 0) {
                              FUN_0ca4ef40(3,0,0x2ccc8ad4,0x2cc66bd0,0x2cdfc728);
                            }
                            else {
                              FUN_0c1ff898(iVar2,0x2ccc82cc,iVar3);
                              if (param_2[0xf] != 0) {
                                iVar4 = 0;
                                uVar11 = 0;
                                do {
                                  while( true ) {
                                    iVar5 = FUN_0c20010c();
                                    if (iVar5 == 0) goto LAB_0c8b7bfa;
                                    FUN_0c1ff860(iVar3,iVar5);
                                    func_0x0c596e18(auStack_428,0,0x200);
                                    FUN_0ca46938(auStack_428,0x200,0x2cbe8de4,
                                                 *(undefined4 *)(param_2[0xe] + iVar4));
                                    uVar6 = FUN_0c200090(auStack_428);
                                    FUN_0c1ff898(iVar5,0x2cc3c42c,uVar6);
                                    func_0x0c596e18(auStack_428,0,0x200);
                                    FUN_0ca46938(auStack_428,0x200,0x2cbe8de4,
                                                 *(undefined4 *)(param_2[0xe] + iVar4 + 4));
                                    uVar6 = FUN_0c200090(auStack_428);
                                    FUN_0c1ff898(iVar5,0x2ccbe264,uVar6);
                                    iVar9 = param_2[0xe];
                                    if (*(int *)(iVar9 + iVar4 + 8) == 0) {
                                      puVar8 = (undefined1 *)0x2ccef414;
                                    }
                                    else {
                                      func_0x0c596e18(auStack_428,0,0x200);
                                      FUN_0ca46938(auStack_428,0x200,0x2cbe8de4,
                                                   *(undefined4 *)(iVar9 + iVar4 + 8));
                                      puVar8 = auStack_428;
                                    }
                                    uVar6 = FUN_0c200090(puVar8);
                                    FUN_0c1ff898(iVar5,0x2ccc83f8,uVar6);
                                    func_0x0c596e18(auStack_428,0,0x200);
                                    FUN_0ca46938(auStack_428,0x200,0x2cc8e008,
                                                 *(undefined1 *)(param_2[0xe] + iVar4 + 0xc));
                                    uVar6 = FUN_0c200090(auStack_428);
                                    FUN_0c1ff898(iVar5,0x2ccc82b4,uVar6);
                                    iVar9 = param_2[0xe];
                                    if (*(char *)(iVar9 + iVar4 + 0xd) != '\0') break;
                                    uVar11 = uVar11 + 1;
                                    iVar4 = iVar4 + 0x14;
                                    if ((uint)param_2[0xf] <= uVar11) goto LAB_0c8b7608;
                                  }
                                  func_0x0c596e18(auStack_428,0,0x200);
                                  FUN_0ca46938(auStack_428,0x200,0x2cc355d4,
                                               *(undefined4 *)(iVar9 + iVar4 + 0x10));
                                  uVar6 = FUN_0c200090(auStack_428);
                                  FUN_0c1ff898(iVar5,0x2ccc82c0,uVar6);
                                  uVar11 = uVar11 + 1;
                                  iVar4 = iVar4 + 0x14;
                                } while (uVar11 < (uint)param_2[0xf]);
                              }
LAB_0c8b7608:
                              func_0x0c596e18(auStack_428,0,0x200);
                              FUN_0ca46938(auStack_428,0x200,0x2cc8373c,param_2[0x10]);
                              iVar3 = FUN_0c200090(auStack_428);
                              if (iVar3 == 0) {
                                FUN_0ca4ef40(3,0,0x2ccc8af8,0x2cc66bd0,0x2cdfc728);
                              }
                              else {
                                FUN_0c1ff898(iVar2,0x2ccc82d8,iVar3);
                                iVar3 = FUN_0c20010c();
                                if (iVar3 == 0) {
                                  FUN_0ca4ef40(3,0,0x2ccc8b28,0x2cc66bd0,0x2cdfc728);
                                }
                                else {
                                  FUN_0c1ff898(iVar2,0x2ccc8360,iVar3);
                                  if (*(char *)(param_2 + 0x11) == '\0') {
                                    uVar6 = FUN_0c200090(0x2ccef414);
                                    FUN_0c1ff898(iVar3,0x2ccc7a9c,uVar6);
                                    puVar8 = (undefined1 *)0x2ccef414;
                                  }
                                  else {
                                    func_0x0c596e18(auStack_228,0,0x200);
                                    FUN_0ca46938(auStack_228,0x200,0x2cc355d4,param_2[0x14]);
                                    uVar6 = FUN_0c200090(auStack_228);
                                    FUN_0c1ff898(iVar3,0x2ccc7a9c,uVar6);
                                    FUN_0ca46938(auStack_228,0x200,0x2cc355d4,param_2[0x15]);
                                    puVar8 = auStack_228;
                                  }
                                  uVar6 = FUN_0c200090(puVar8);
                                  FUN_0c1ff898(iVar3,0x2ccc7aa8,uVar6);
                                  iVar3 = FUN_0c20010c();
                                  if (iVar3 == 0) {
                                    FUN_0ca4ef40(3,0,0x2ccc8b4c,0x2cc66bd0,0x2cdfc728);
                                  }
                                  else {
                                    FUN_0c1ff898(iVar2,0x2ccc8390,iVar3);
                                    if (*(char *)(param_2 + 0x16) == '\0') {
                                      uVar6 = FUN_0c200090(0x2ccef414);
                                      FUN_0c1ff898(iVar3,0x2ccc7a9c,uVar6);
                                      puVar8 = (undefined1 *)0x2ccef414;
                                    }
                                    else {
                                      func_0x0c596e18(auStack_228,0,0x200);
                                      FUN_0ca46938(auStack_228,0x200,0x2cc355d4,param_2[0x19]);
                                      uVar6 = FUN_0c200090(auStack_228);
                                      FUN_0c1ff898(iVar3,0x2ccc7a9c,uVar6);
                                      FUN_0ca46938(auStack_228,0x200,0x2cc355d4,param_2[0x1a]);
                                      puVar8 = auStack_228;
                                    }
                                    uVar6 = FUN_0c200090(puVar8);
                                    FUN_0c1ff898(iVar3,0x2ccc7aa8,uVar6);
                                    iVar3 = FUN_0c2000e8();
                                    if (iVar3 == 0) {
                                      FUN_0ca4ef40(3,0,0x2ccc8b70,0x2cc66bd0,0x2cdfc728);
                                    }
                                    else {
                                      FUN_0c1ff898(iVar2,0x2ccc83bc,iVar3);
                                      if (param_2[0x1b] != 0) {
                                        uVar11 = 0;
                                        do {
                                          iVar4 = FUN_0c20010c();
                                          if (iVar4 == 0) goto LAB_0c8b7bfa;
                                          FUN_0c1ff860(iVar3,iVar4);
                                          FUN_0c8b4c8c(iVar4,param_2[0x1c] + uVar11 * 0x10,1);
                                          uVar11 = uVar11 + 1;
                                        } while (uVar11 < (uint)param_2[0x1b]);
                                      }
                                      iVar3 = FUN_0c2000e8();
                                      if (iVar3 == 0) {
                                        FUN_0ca4ef40(3,0,0x2ccc8b98,0x2cc66bd0,0x2cdfc728);
                                      }
                                      else {
                                        FUN_0c1ff898(iVar2,0x2ccc83ec,iVar3);
                                        if (param_2[0x21] != 0) {
                                          uVar11 = 0;
                                          do {
                                            iVar4 = FUN_0c20010c();
                                            if (iVar4 == 0) {
                                              FUN_0ca4ef40(3,0,0x2ccc8bc4,0x2cc66bd0,0x2cdfc728);
                                              goto LAB_0c8b7344;
                                            }
                                            FUN_0c1ff860(iVar3,iVar4);
                                            iVar9 = param_2[0x22];
                                            iVar5 = iVar9 + uVar11 * 0x10;
                                            func_0x0c596e18(auStack_228,0,0x80);
                                            FUN_0ca46938(auStack_228,0x80,0x2cbe8de4,
                                                         *(undefined4 *)(iVar5 + 4));
                                            uVar6 = FUN_0c200090(auStack_228);
                                            FUN_0c1ff898(iVar4,0x2ccceadc,uVar6);
                                            FUN_0ca46938(auStack_228,0x80,0x2cc355d4,
                                                         *(undefined4 *)(iVar9 + uVar11 * 0x10));
                                            uVar6 = FUN_0c200090(auStack_228);
                                            FUN_0c1ff898(iVar4,0x2ccc84a4,uVar6);
                                            FUN_0ca46938(auStack_228,0x80,0x2cc355d4,
                                                         *(undefined4 *)(iVar5 + 8));
                                            uVar6 = FUN_0c200090(auStack_228);
                                            FUN_0c1ff898(iVar4,0x2ccc84dc,uVar6);
                                            uVar6 = FUN_0c2000e8();
                                            FUN_0c1ff898(iVar4,0x2ccc8514,uVar6);
                                            if ((*(int *)(iVar5 + 8) != 0) &&
                                               (*(int *)(iVar5 + 0xc) != 0)) {
                                              uVar12 = 0;
                                              do {
                                                iVar4 = FUN_0c20010c();
                                                if (iVar4 == 0) {
                                                  FUN_0ca4ef40(3,0,0x2ccc8bf0,0x2cc66bd0,0x2cdfc708,
                                                               uVar12);
                                                  break;
                                                }
                                                FUN_0ca46938(auStack_228,0x80,0x2cc355d4,
                                                             *(undefined4 *)
                                                              (*(int *)(iVar5 + 0xc) + uVar12 * 8 +
                                                              4));
                                                uVar7 = FUN_0c200090(auStack_228);
                                                FUN_0c1ff898(iVar4,0x2ccc7a9c,uVar7);
                                                FUN_0ca46938(auStack_228,0x80,0x2cc355d4,
                                                             *(undefined4 *)
                                                              (*(int *)(iVar5 + 0xc) + uVar12 * 8));
                                                uVar7 = FUN_0c200090(auStack_228);
                                                FUN_0c1ff898(iVar4,0x2ccc862c,uVar7);
                                                FUN_0c1ff860(uVar6,iVar4);
                                                func_0x0c596e18(auStack_228,0,0x80);
                                                uVar12 = uVar12 + 1;
                                              } while (uVar12 < *(uint *)(iVar5 + 8));
                                            }
                                            uVar11 = uVar11 + 1;
                                          } while (uVar11 < (uint)param_2[0x21]);
                                        }
                                        iVar3 = FUN_0c2000e8();
                                        if (iVar3 != 0) {
                                          FUN_0c1ff898(iVar2,0x2ccc8690,iVar3);
                                          if (param_2[0x1d] != 0) {
                                            uVar11 = 0;
                                            do {
                                              iVar4 = FUN_0c20010c();
                                              if (iVar4 == 0) goto LAB_0c8b7bfa;
                                              FUN_0c1ff860(iVar3,iVar4);
                                              FUN_0c8b4c8c(iVar4,param_2[0x1e] + uVar11 * 0x10,1);
                                              uVar11 = uVar11 + 1;
                                            } while (uVar11 < (uint)param_2[0x1d]);
                                          }
                                          if ((*(char *)(param_2 + 0x1f) != '\0') &&
                                             (param_2[0x20] != 0)) {
                                            iVar3 = FUN_0c20010c();
                                            if (iVar3 == 0) {
                                              FUN_0ca4ef40(3,0,0x2ccc8c4c,0x2cc66bd0,0x2cdfc728);
                                              goto LAB_0c8b7344;
                                            }
                                            FUN_0c1ff898(iVar2,0x2ccc86c0,iVar3);
                                            piVar13 = (int *)param_2[0x20];
                                            func_0x0c596e18(auStack_228,0,0x200);
                                            if (*piVar13 == 0) {
                                              puVar8 = (undefined1 *)0x2ccef414;
                                            }
                                            else {
                                              FUN_0ca46938(auStack_228,0x200,0x2cbe8de4);
                                              puVar8 = auStack_228;
                                            }
                                            uVar6 = FUN_0c200090(puVar8);
                                            FUN_0c1ff898(iVar3,0x2ccc878c,uVar6);
                                            iVar4 = FUN_0c2000e8();
                                            if (iVar4 == 0) {
                                              uVar6 = 0x2cbe2198;
LAB_0c8b7b16:
                                              FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc66bd0,0x2cdfc6ec,
                                                           uVar6);
                                            }
                                            else {
                                              FUN_0c1ff898(iVar3,0x2ccc86f4,iVar4);
                                              if (0 < piVar13[1]) {
                                                iStack_4d4 = 0;
                                                piVar10 = piVar13;
                                                do {
                                                  iVar3 = FUN_0c20010c();
                                                  if (iVar3 == 0) {
                                                    uVar6 = 0x2ccabcf4;
                                                    goto LAB_0c8b7b16;
                                                  }
                                                  FUN_0c1ff860(iVar4,iVar3);
                                                  FUN_0ca46938(auStack_228,0x200,0x2cc355d4,
                                                               piVar10[2]);
                                                  uVar6 = FUN_0c200090(auStack_228);
                                                  FUN_0c1ff898(iVar3,0x2cc21090,uVar6);
                                                  FUN_0ca46938(auStack_228,0x200,0x2cc355d4,
                                                               piVar10[3]);
                                                  uVar6 = FUN_0c200090(auStack_228);
                                                  FUN_0c1ff898(iVar3,0x2ccc872c,uVar6);
                                                  FUN_0ca46938(auStack_228,0x200,0x2cc355d4,
                                                               piVar10[4]);
                                                  uVar6 = FUN_0c200090(auStack_228);
                                                  FUN_0c1ff898(iVar3,0x2ccc8738,uVar6);
                                                  iVar5 = FUN_0c2000e8();
                                                  if (iVar5 == 0) {
                                                    uVar6 = 0x2ccc8744;
                                                    goto LAB_0c8b7b16;
                                                  }
                                                  FUN_0c1ff898(iVar3,0x2ccc8744,iVar5);
                                                  if (piVar10[5] != 0) {
                                                    uVar11 = 0;
                                                    do {
                                                      func_0x0c596e18(auStack_228,0,0x200);
                                                      FUN_0ca46938(auStack_228,0x200,0x2cbe8de4,
                                                                   *(undefined4 *)
                                                                    (piVar10[6] + uVar11 * 4));
                                                      iVar3 = FUN_0c200090(auStack_228);
                                                      if (iVar3 == 0) {
                                                        uVar6 = 0x2cc2d944;
                                                        goto LAB_0c8b7b16;
                                                      }
                                                      FUN_0c1ff860(iVar5,iVar3);
                                                      uVar11 = uVar11 + 1;
                                                    } while (uVar11 < (uint)piVar10[5]);
                                                  }
                                                  piVar10 = piVar10 + 5;
                                                  iStack_4d4 = iStack_4d4 + 1;
                                                } while (iStack_4d4 < piVar13[1]);
                                              }
                                            }
                                          }
                                          iVar3 = FUN_0c1ff65c(iVar2);
                                          FUN_0c1feff0(iVar2);
                                          if (iVar3 != 0) {
                                            uVar6 = func_0x0c5975d8(iVar3);
                                            uVar6 = FUN_0c8fd1e0(param_1,0x20,iVar3,uVar6);
                                            FUN_0c200308(iVar3);
                                            return uVar6;
                                          }
                                          goto LAB_0c8b735c;
                                        }
                                        FUN_0ca4ef40(3,0,0x2ccc8c24,0x2cc66bd0,0x2cdfc728);
                                      }
                                    }
                                  }
                                }
                              }
                            }
                            goto LAB_0c8b7344;
                          }
                        }
                        FUN_0ca4ef40(3,0,0x2ccc8a68,0x2cc66bd0,0x2cdfc728);
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0c8b7344:
  FUN_0c1feff0(iVar2);
LAB_0c8b735c:
  FUN_0ca4ef40(3,0,0x2ccc8c70,0x2cc66bd0,0x2cdfc748);
  return 0xffffffff;
LAB_0c8b7bfa:
  FUN_0ca4ef40(3,0,0x2ccc8ab4,0x2cc66bd0,0x2cdfc728);
  goto LAB_0c8b7344;
}


