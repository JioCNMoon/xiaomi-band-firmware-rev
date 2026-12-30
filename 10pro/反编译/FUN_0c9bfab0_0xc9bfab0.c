// FUN_0c9bfab0 @ 0xc9bfab0  (thumb)

undefined4 FUN_0c9bfab0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  int iStack_4b8;
  undefined1 auStack_4ac [132];
  undefined1 auStack_428 [512];
  undefined1 auStack_228 [516];
  
  puVar1 = (undefined4 *)func_0x0ca00c08(auStack_4ac,0,0x84);
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2ccaf824,0x2cb8991c,0x2cdbc9a4);
    return 0xffffffff;
  }
  if (param_2 == (undefined4 *)0x0) {
    param_2 = puVar1;
  }
  func_0x0ca00c08(auStack_428,0,0x200);
  iVar2 = FUN_0c176920();
  if (iVar2 == 0) {
    FUN_0c130d20(3,0x2ccb1228,0x2cb8991c,0x2cdbc984);
    goto LAB_0c9bfd08;
  }
  FUN_0c12a8bc(auStack_428,0x200,0x2cb75ab0,*param_2);
  iVar3 = FUN_0c1768a4(auStack_428);
  if (iVar3 == 0) {
    FUN_0c130d20(3,0x2ccb1248,0x2cb8991c,0x2cdbc984);
  }
  else {
    FUN_0c176148(iVar2,0x2ccb0af0,iVar3);
    func_0x0ca00c08(auStack_428,0,0x200);
    FUN_0c12a8bc(auStack_428,0x200,0x2cb75ab0,param_2[3]);
    iVar3 = FUN_0c1768a4(auStack_428);
    if (iVar3 == 0) {
      FUN_0c130d20(3,0x2ccb1274,0x2cb8991c,0x2cdbc984);
    }
    else {
      FUN_0c176148(iVar2,0x2ccb0b6c,iVar3);
      func_0x0ca00c08(auStack_428,0,0x200);
      FUN_0c12a8bc(auStack_428,0x200,0x2cb75ab0,param_2[4]);
      iVar3 = FUN_0c1768a4(auStack_428);
      if (iVar3 == 0) {
        FUN_0c130d20(3,0x2ccb12a8,0x2cb8991c,0x2cdbc984);
      }
      else {
        FUN_0c176148(iVar2,0x2ccb0bac,iVar3);
        func_0x0ca00c08(auStack_428,0,0x200);
        FUN_0c12a8bc(auStack_428,0x200,0x2cb75ab0,param_2[2]);
        iVar3 = FUN_0c1768a4(auStack_428);
        if (iVar3 == 0) {
          FUN_0c130d20(3,0x2ccb12dc,0x2cb8991c,0x2cdbc984);
        }
        else {
          FUN_0c176148(iVar2,0x2ccb0bec,iVar3);
          func_0x0ca00c08(auStack_428,0,0x200);
          FUN_0c12a8bc(auStack_428,0x200,0x2cb75ab0,param_2[1]);
          iVar3 = FUN_0c1768a4(auStack_428);
          if (iVar3 == 0) {
            FUN_0c130d20(3,0x2ccb1310,0x2cb8991c,0x2cdbc984);
          }
          else {
            FUN_0c176148(iVar2,0x2ccb0c24,iVar3);
            func_0x0ca00c08(auStack_428,0,0x200);
            FUN_0c12a8bc(auStack_428,0x200,0x2cb76660,*(undefined1 *)(param_2 + 5));
            iVar3 = FUN_0c1768a4(auStack_428);
            if (iVar3 == 0) {
              FUN_0c130d20(3,0x2ccb1344,0x2cb8991c,0x2cdbc984);
            }
            else {
              FUN_0c176148(iVar2,0x2ccbaa80,iVar3);
              func_0x0ca00c08(auStack_428,0,0x200);
              FUN_0c12a8bc(auStack_428,0x200,0x2cb75ab0,param_2[6]);
              iVar3 = FUN_0c1768a4(auStack_428);
              if (iVar3 == 0) {
                FUN_0c130d20(3,0x2ccb1370,0x2cb8991c,0x2cdbc984);
              }
              else {
                FUN_0c176148(iVar2,0x2ccb0b3c,iVar3);
                func_0x0ca00c08(auStack_428,0,0x200);
                FUN_0c12a8bc(auStack_428,0x200,0x2cb80ac8,param_2[7]);
                iVar3 = FUN_0c1768a4(auStack_428);
                if (iVar3 == 0) {
                  FUN_0c130d20(3,0x2ccb139c,0x2cb8991c,0x2cdbc984);
                }
                else {
                  FUN_0c176148(iVar2,0x2ccb0c5c,iVar3);
                  iVar3 = PhJfKmI();
                  if (iVar3 != 0) {
                    FUN_0c176148(iVar2,0x2ccb0c6c,iVar3);
                    if (param_2[9] != 0) {
                      uVar10 = 0;
                      do {
                        func_0x0ca00c08(auStack_428,0,0x200);
                        FUN_0c12a8bc(auStack_428,0x200,0x2cb417c4,*(undefined4 *)(param_2[8] + uVar10 * 4));
                        iVar4 = FUN_0c1768a4(auStack_428);
                        if (iVar4 == 0) {
                          FUN_0c130d20(3,0x2ccb13f0,0x2cb8991c,0x2cdbc984);
                          goto LAB_0c9bfd02;
                        }
                        FUN_0c176110(iVar3,iVar4);
                        uVar10 = uVar10 + 1;
                      } while (uVar10 < (uint)param_2[9]);
                    }
                    iVar3 = PhJfKmI();
                    if (iVar3 != 0) {
                      FUN_0c176148(iVar2,0x2ccb0cc0,iVar3);
                      if (param_2[0xb] != 0) {
                        uVar10 = 0;
                        do {
                          iVar4 = FUN_0c176920();
                          if (iVar4 == 0) goto LAB_0c9bfed8;
                          FUN_0c176110(iVar3,iVar4);
                          func_0x0ca00c08(auStack_428,0,0x200);
                          iVar11 = uVar10 * 0x10;
                          FUN_0c12a8bc(auStack_428,0x200,0x2cb417c4,*(undefined4 *)(param_2[10] + iVar11));
                          uVar5 = FUN_0c1768a4(auStack_428);
                          FUN_0c176148(iVar4,0x2cb2df40,uVar5);
                          func_0x0ca00c08(auStack_428,0,0x200);
                          FUN_0c12a8bc(auStack_428,0x200,0x2cb417c4,*(undefined4 *)(param_2[10] + iVar11 + 4))
                          ;
                          uVar5 = FUN_0c1768a4(auStack_428);
                          FUN_0c176148(iVar4,0x2ccb0d58,uVar5);
                          iVar8 = param_2[10];
                          if (*(int *)(iVar8 + iVar11 + 8) == 0) {
                            uVar5 = FUN_0c1768a4(0x2cb31d9c);
                            FUN_0c176148(iVar4,0x2ccb0e94,uVar5);
                          }
                          else {
                            func_0x0ca00c08(auStack_428,0,0x200);
                            FUN_0c12a8bc(auStack_428,0x200,0x2cb417c4,*(undefined4 *)(iVar8 + iVar11 + 8));
                            uVar5 = FUN_0c1768a4(auStack_428);
                            FUN_0c176148(iVar4,0x2ccb0e94,uVar5);
                          }
                          func_0x0ca00c08(auStack_428,0,0x200);
                          FUN_0c12a8bc(auStack_428,0x200,0x2cbbd668,
                             *(undefined1 *)(param_2[10] + iVar11 + 0xc));
                          uVar5 = FUN_0c1768a4(auStack_428);
                          FUN_0c176148(iVar4,0x2ccb0d5c,uVar5);
                          uVar10 = uVar10 + 1;
                        } while (uVar10 < (uint)param_2[0xb]);
                      }
                      iVar3 = PhJfKmI();
                      if (iVar3 == 0) {
                        FUN_0c130d20(3,0x2ccb1438,0x2cb8991c,0x2cdbc984);
                      }
                      else {
                        FUN_0c176148(iVar2,0x2ccb0d68,iVar3);
                        if (param_2[0xd] != 0) {
                          uVar10 = 0;
                          do {
                            iVar4 = FUN_0c176920();
                            if (iVar4 == 0) goto LAB_0c9bfed8;
                            FUN_0c176110(iVar3,iVar4);
                            func_0x0ca00c08(auStack_428,0,0x200);
                            iVar11 = uVar10 * 0x10;
                            FUN_0c12a8bc(auStack_428,0x200,0x2cb417c4,*(undefined4 *)(param_2[0xc] + iVar11));
                            uVar5 = FUN_0c1768a4(auStack_428);
                            FUN_0c176148(iVar4,0x2cb2df40,uVar5);
                            func_0x0ca00c08(auStack_428,0,0x200);
                            FUN_0c12a8bc(auStack_428,0x200,0x2cb417c4,
                               *(undefined4 *)(param_2[0xc] + iVar11 + 4));
                            uVar5 = FUN_0c1768a4(auStack_428);
                            FUN_0c176148(iVar4,0x2ccb0d58,uVar5);
                            iVar8 = param_2[0xc];
                            if (*(int *)(iVar8 + iVar11 + 8) == 0) {
                              uVar5 = FUN_0c1768a4(0x2cb31d9c);
                              FUN_0c176148(iVar4,0x2ccb0e94,uVar5);
                            }
                            else {
                              func_0x0ca00c08(auStack_428,0,0x200);
                              FUN_0c12a8bc(auStack_428,0x200,0x2cb417c4,*(undefined4 *)(iVar8 + iVar11 + 8));
                              uVar5 = FUN_0c1768a4(auStack_428);
                              FUN_0c176148(iVar4,0x2ccb0e94,uVar5);
                            }
                            func_0x0ca00c08(auStack_428,0,0x200);
                            FUN_0c12a8bc(auStack_428,0x200,0x2cbbd668,
                               *(undefined1 *)(param_2[0xc] + iVar11 + 0xc));
                            uVar5 = FUN_0c1768a4(auStack_428);
                            FUN_0c176148(iVar4,0x2ccb0d5c,uVar5);
                            uVar10 = uVar10 + 1;
                          } while (uVar10 < (uint)param_2[0xd]);
                        }
                        func_0x0ca00c08(auStack_428,0,0x200);
                        FUN_0c12a8bc(auStack_428,0x200,0x2cb80ac8,param_2[0xe]);
                        iVar3 = FUN_0c1768a4(auStack_428);
                        if (iVar3 == 0) {
                          FUN_0c130d20(3,0x2ccb145c,0x2cb8991c,0x2cdbc984);
                        }
                        else {
                          FUN_0c176148(iVar2,0x2ccb0d74,iVar3);
                          iVar3 = FUN_0c176920();
                          if (iVar3 == 0) {
                            FUN_0c130d20(3,0x2ccb148c,0x2cb8991c,0x2cdbc984);
                          }
                          else {
                            FUN_0c176148(iVar2,0x2ccb0dfc,iVar3);
                            if (*(char *)(param_2 + 0xf) == '\0') {
                              uVar5 = FUN_0c1768a4(0x2cb31d9c);
                              FUN_0c176148(iVar3,0x2ccb0680,uVar5);
                              puVar7 = (undefined1 *)0x2cb31d9c;
                            }
                            else {
                              func_0x0ca00c08(auStack_228,0,0x200);
                              FUN_0c12a8bc(auStack_228,0x200,0x2cb75ab0,param_2[0x12]);
                              uVar5 = FUN_0c1768a4(auStack_228);
                              FUN_0c176148(iVar3,0x2ccb0680,uVar5);
                              FUN_0c12a8bc(auStack_228,0x200,0x2cb75ab0,param_2[0x13]);
                              puVar7 = auStack_228;
                            }
                            uVar5 = FUN_0c1768a4(puVar7);
                            FUN_0c176148(iVar3,0x2ccb068c,uVar5);
                            iVar3 = FUN_0c176920();
                            if (iVar3 == 0) {
                              FUN_0c130d20(3,0x2ccb14b0,0x2cb8991c,0x2cdbc984);
                            }
                            else {
                              FUN_0c176148(iVar2,0x2ccb0e2c,iVar3);
                              if (*(char *)(param_2 + 0x14) == '\0') {
                                uVar5 = FUN_0c1768a4(0x2cb31d9c);
                                FUN_0c176148(iVar3,0x2ccb0680,uVar5);
                                puVar7 = (undefined1 *)0x2cb31d9c;
                              }
                              else {
                                func_0x0ca00c08(auStack_228,0,0x200);
                                FUN_0c12a8bc(auStack_228,0x200,0x2cb75ab0,param_2[0x17]);
                                uVar5 = FUN_0c1768a4(auStack_228);
                                FUN_0c176148(iVar3,0x2ccb0680,uVar5);
                                FUN_0c12a8bc(auStack_228,0x200,0x2cb75ab0,param_2[0x18]);
                                puVar7 = auStack_228;
                              }
                              uVar5 = FUN_0c1768a4(puVar7);
                              FUN_0c176148(iVar3,0x2ccb068c,uVar5);
                              iVar3 = PhJfKmI();
                              if (iVar3 == 0) {
                                FUN_0c130d20(3,0x2ccb14d4,0x2cb8991c,0x2cdbc984);
                              }
                              else {
                                FUN_0c176148(iVar2,0x2ccb0e58,iVar3);
                                if (param_2[0x19] != 0) {
                                  uVar10 = 0;
                                  do {
                                    iVar4 = FUN_0c176920();
                                    if (iVar4 == 0) goto LAB_0c9bfed8;
                                    FUN_0c176110(iVar3,iVar4);
                                    FUN_0c9bdc5c(iVar4,param_2[0x1a] + uVar10 * 0x10,1);
                                    uVar10 = uVar10 + 1;
                                  } while (uVar10 < (uint)param_2[0x19]);
                                }
                                iVar3 = PhJfKmI();
                                if (iVar3 == 0) {
                                  FUN_0c130d20(3,0x2ccb14fc,0x2cb8991c,0x2cdbc984);
                                }
                                else {
                                  FUN_0c176148(iVar2,0x2ccb0e88,iVar3);
                                  if (param_2[0x1f] != 0) {
                                    uVar10 = 0;
                                    do {
                                      iVar4 = FUN_0c176920();
                                      if (iVar4 == 0) {
                                        FUN_0c130d20(3,0x2ccb1528,0x2cb8991c,0x2cdbc984);
                                        goto LAB_0c9bfd02;
                                      }
                                      FUN_0c176110(iVar3,iVar4);
                                      iVar11 = param_2[0x20];
                                      iVar8 = iVar11 + uVar10 * 0x10;
                                      func_0x0ca00c08(auStack_228,0,0x80);
                                      FUN_0c12a8bc(auStack_228,0x80,0x2cb417c4,*(undefined4 *)(iVar8 + 4));
                                      uVar5 = FUN_0c1768a4(auStack_228);
                                      FUN_0c176148(iVar4,0x2ccbbda8,uVar5);
                                      FUN_0c12a8bc(auStack_228,0x80,0x2cb75ab0,
                                         *(undefined4 *)(iVar11 + uVar10 * 0x10));
                                      uVar5 = FUN_0c1768a4(auStack_228);
                                      FUN_0c176148(iVar4,0x2ccb0f40,uVar5);
                                      FUN_0c12a8bc(auStack_228,0x80,0x2cb75ab0,*(undefined4 *)(iVar8 + 8));
                                      uVar5 = FUN_0c1768a4(auStack_228);
                                      FUN_0c176148(iVar4,0x2ccb0f78,uVar5);
                                      uVar5 = PhJfKmI();
                                      FUN_0c176148(iVar4,0x2cbcce18,uVar5);
                                      if ((*(int *)(iVar8 + 8) != 0) && (*(int *)(iVar8 + 0xc) != 0)
                                         ) {
                                        uVar12 = 0;
                                        do {
                                          iVar4 = FUN_0c176920();
                                          if (iVar4 == 0) {
                                            FUN_0c130d20(3,0x2ccb1554,0x2cb8991c,0x2cdbc964,uVar12);
                                            break;
                                          }
                                          FUN_0c12a8bc(auStack_228,0x80,0x2cb75ab0,
                                             *(undefined4 *)(*(int *)(iVar8 + 0xc) + uVar12 * 8 + 4)
                                            );
                                          uVar6 = FUN_0c1768a4(auStack_228);
                                          FUN_0c176148(iVar4,0x2ccb0680,uVar6);
                                          FUN_0c12a8bc(auStack_228,0x80,0x2cb75ab0,
                                             *(undefined4 *)(*(int *)(iVar8 + 0xc) + uVar12 * 8));
                                          uVar6 = FUN_0c1768a4(auStack_228);
                                          FUN_0c176148(iVar4,0x2ccb10bc,uVar6);
                                          FUN_0c176110(uVar5,iVar4);
                                          func_0x0ca00c08(auStack_228,0,0x80);
                                          uVar12 = uVar12 + 1;
                                        } while (uVar12 < *(uint *)(iVar8 + 8));
                                      }
                                      uVar10 = uVar10 + 1;
                                    } while (uVar10 < (uint)param_2[0x1f]);
                                  }
                                  iVar3 = PhJfKmI();
                                  if (iVar3 != 0) {
                                    FUN_0c176148(iVar2,0x2ccb1120,iVar3);
                                    if (param_2[0x1b] != 0) {
                                      uVar10 = 0;
                                      do {
                                        iVar4 = FUN_0c176920();
                                        if (iVar4 == 0) goto LAB_0c9bfed8;
                                        FUN_0c176110(iVar3,iVar4);
                                        FUN_0c9bdc5c(iVar4,param_2[0x1c] + uVar10 * 0x10,1);
                                        uVar10 = uVar10 + 1;
                                      } while (uVar10 < (uint)param_2[0x1b]);
                                    }
                                    if ((*(char *)(param_2 + 0x1d) != '\0') && (param_2[0x1e] != 0))
                                    {
                                      iVar3 = FUN_0c176920();
                                      if (iVar3 == 0) {
                                        FUN_0c130d20(3,0x2ccb15b0,0x2cb8991c,0x2cdbc984);
                                        goto LAB_0c9bfd02;
                                      }
                                      FUN_0c176148(iVar2,0x2ccb1150,iVar3);
                                      piVar13 = (int *)param_2[0x1e];
                                      func_0x0ca00c08(auStack_228,0,0x200);
                                      if (*piVar13 == 0) {
                                        puVar7 = (undefined1 *)0x2cb31d9c;
                                      }
                                      else {
                                        FUN_0c12a8bc(auStack_228,0x200,0x2cb417c4);
                                        puVar7 = auStack_228;
                                      }
                                      uVar5 = FUN_0c1768a4(puVar7);
                                      FUN_0c176148(iVar3,0x2ccb121c,uVar5);
                                      iVar4 = PhJfKmI();
                                      if (iVar4 == 0) {
                                        uVar5 = 0x2cb3adfc;
LAB_0c9c058a:
                                        FUN_0c130d20(3,0x2cb88760,0x2cb8991c,0x2cdbc948,uVar5);
                                      }
                                      else {
                                        FUN_0c176148(iVar3,0x2ccb1184,iVar4);
                                        if (0 < piVar13[1]) {
                                          iStack_4b8 = 0;
                                          piVar9 = piVar13;
                                          do {
                                            iVar3 = FUN_0c176920();
                                            if (iVar3 == 0) {
                                              uVar5 = 0x2cb98ef0;
                                              goto LAB_0c9c058a;
                                            }
                                            FUN_0c176110(iVar4,iVar3);
                                            FUN_0c12a8bc(auStack_228,0x200,0x2cb75ab0,piVar9[2]);
                                            uVar5 = FUN_0c1768a4(auStack_228);
                                            FUN_0c176148(iVar3,0x2cb328b8,uVar5);
                                            FUN_0c12a8bc(auStack_228,0x200,0x2cb75ab0,piVar9[3]);
                                            uVar5 = FUN_0c1768a4(auStack_228);
                                            FUN_0c176148(iVar3,0x2ccb11bc,uVar5);
                                            FUN_0c12a8bc(auStack_228,0x200,0x2cb75ab0,piVar9[4]);
                                            uVar5 = FUN_0c1768a4(auStack_228);
                                            FUN_0c176148(iVar3,0x2ccb11c8,uVar5);
                                            iVar8 = PhJfKmI();
                                            if (iVar8 == 0) {
                                              uVar5 = 0x2ccb11d4;
                                              goto LAB_0c9c058a;
                                            }
                                            FUN_0c176148(iVar3,0x2ccb11d4,iVar8);
                                            if (piVar9[5] != 0) {
                                              uVar10 = 0;
                                              do {
                                                func_0x0ca00c08(auStack_228,0,0x200);
                                                FUN_0c12a8bc(auStack_228,0x200,0x2cb417c4,
                                                   *(undefined4 *)(piVar9[6] + uVar10 * 4));
                                                iVar3 = FUN_0c1768a4(auStack_228);
                                                if (iVar3 == 0) {
                                                  uVar5 = 0x2cb5e0a4;
                                                  goto LAB_0c9c058a;
                                                }
                                                FUN_0c176110(iVar8,iVar3);
                                                uVar10 = uVar10 + 1;
                                              } while (uVar10 < (uint)piVar9[5]);
                                            }
                                            piVar9 = piVar9 + 5;
                                            iStack_4b8 = iStack_4b8 + 1;
                                          } while (iStack_4b8 < piVar13[1]);
                                        }
                                      }
                                    }
                                    iVar3 = FUN_0c175efc(iVar2);
                                    png_set_keep_unknown_chunks(iVar2);
                                    if (iVar3 != 0) {
                                      uVar5 = func_0x0ca00c88(iVar3);
                                      uVar5 = FUN_0c40621c(param_1,0x20,iVar3,uVar5);
                                      FUN_0c176b20(iVar3);
                                      return uVar5;
                                    }
                                    goto LAB_0c9bfd08;
                                  }
                                  FUN_0c130d20(3,0x2ccb1588,0x2cb8991c,0x2cdbc984);
                                }
                              }
                            }
                          }
                        }
                      }
                      goto LAB_0c9bfd02;
                    }
                  }
                  FUN_0c130d20(3,0x2ccb13cc,0x2cb8991c,0x2cdbc984);
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0c9bfd02:
  png_set_keep_unknown_chunks(iVar2);
LAB_0c9bfd08:
  FUN_0c130d20(3,0x2ccb15d4,0x2cb8991c,0x2cdbc9a4);
  return 0xffffffff;
LAB_0c9bfed8:
  FUN_0c130d20(3,0x2ccb1418,0x2cb8991c,0x2cdbc984);
  goto LAB_0c9bfd02;
}


