// FUN_0c7839b4 @ 0xc7839b4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_0c7839b4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  undefined2 uVar12;
  int iVar13;
  uint uVar14;
  undefined1 uVar15;
  undefined4 uVar16;
  undefined2 *puVar17;
  undefined2 uVar18;
  uint uVar19;
  undefined1 uVar20;
  undefined8 uVar21;
  undefined4 uStack_33c;
  uint uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined1 auStack_300 [4];
  undefined2 uStack_2fc;
  undefined2 uStack_2fa;
  undefined1 uStack_2f8;
  undefined4 *puStack_2f4;
  undefined *puStack_2ec;
  undefined *puStack_2e0;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  int iStack_30;
  
  if (param_1 == 0) {
    return false;
  }
  iVar1 = func_0x0c597140(param_1,0x2cc52cf8);
  if (iVar1 == 0) {
    FUN_0c785838();
    FUN_0c777f2c(1);
    FUN_0c777fb0();
    FUN_0c77dc98();
    FUN_0c77dc4c();
    FUN_0c77daf4();
    FUN_0c76e4b8();
    return true;
  }
  iVar1 = FUN_0c782a78();
  iVar2 = func_0x0c597140(param_1,0x2cc8e8d8);
  if (iVar2 == 0) {
    iVar2 = FUN_0c1ff808(param_2,0x2cc95418);
    if ((iVar2 != 0) && (iVar3 = FUN_0c200298(), iVar3 != 0)) {
      if (iVar1 != 0) {
        (**(code **)(iVar1 + 0x84))(*(undefined4 *)(iVar2 + 0x18));
        return true;
      }
      goto LAB_0c783d22;
    }
  }
  else {
    iVar2 = func_0x0c597140(param_1,0x2cc93368);
    if (iVar2 != 0) {
      uVar16 = 0x2cc6a67c;
      iVar2 = func_0x0c597140(param_1,0x2cc6a67c);
      if (iVar2 == 0) {
        if (param_2 != 0) {
          if (iVar1 != 0) {
            iVar2 = FUN_0c1ff808(param_2,0x2cc95418);
            if ((iVar2 == 0) || (iVar3 = FUN_0c200298(), iVar3 == 0)) {
              uVar16 = 0xffffffff;
            }
            else {
              uVar16 = *(undefined4 *)(iVar2 + 0x18);
            }
            iVar2 = FUN_0c1ff808(param_2,0x2cc6a66c);
            if ((iVar2 == 0) || (iVar3 = FUN_0c2002b4(), iVar3 == 0)) {
              iVar3 = 0;
            }
            else {
              iVar3 = *(int *)(iVar2 + 0x10);
            }
            iVar2 = FUN_0c1ff808(param_2,0x2cc93510);
            if ((iVar2 == 0) || (iVar4 = FUN_0c200298(), iVar4 == 0)) {
              uVar15 = 0xff;
            }
            else {
              uVar15 = *(undefined1 *)(iVar2 + 0x18);
            }
            iVar2 = FUN_0c1ff808(param_2,0x2cbf7584);
            if ((iVar2 == 0) || (iVar4 = FUN_0c200298(), iVar4 == 0)) {
              uStack_33c = 0xffffffff;
            }
            else {
              uStack_33c = *(undefined4 *)(iVar2 + 0x18);
            }
            iVar2 = FUN_0c1ff808(param_2,0x2cc6a638);
            if ((iVar2 == 0) || (iVar4 = FUN_0c200298(), iVar4 == 0)) {
              uVar18 = 0xffff;
            }
            else {
              uVar18 = *(undefined2 *)(iVar2 + 0x18);
            }
            iVar2 = FUN_0c1ff808(param_2,0x2cbe4dc8);
            if ((iVar2 == 0) || (iVar4 = FUN_0c200298(), iVar4 == 0)) {
              uVar20 = 0xff;
            }
            else {
              uVar20 = *(undefined1 *)(iVar2 + 0x18);
            }
            if (iVar3 == 0) {
              return false;
            }
            iVar2 = func_0x0c597140(iVar3,0x2cc933c0);
            if (iVar2 == 0) {
              iVar4 = (**(code **)(iVar1 + 0x48))(uVar16);
            }
            else {
              iVar4 = 0;
            }
            iVar2 = func_0x0c597140(iVar3,0x2cc6a6e4);
            if (iVar2 == 0) {
              iVar4 = (**(code **)(iVar1 + 0x1c))(uVar20);
            }
            iVar2 = func_0x0c597140(iVar3,0x2cc933d0);
            if (iVar2 == 0) {
              iVar4 = (**(code **)(iVar1 + 0x4c))(uVar16);
            }
            iVar2 = func_0x0c597140(iVar3,0x2cc933e4);
            if (iVar2 == 0) {
              iVar4 = (**(code **)(iVar1 + 0x50))(uVar16);
            }
            iVar2 = func_0x0c597140(iVar3,0x2cc933f8);
            if (iVar2 == 0) {
              iVar4 = (**(code **)(iVar1 + 0x54))(uVar16);
            }
            iVar2 = func_0x0c597140(iVar3,0x2cc93408);
            if (iVar2 == 0) {
              iVar4 = (**(code **)(iVar1 + 0x58))(uVar16);
            }
            iVar2 = func_0x0c597140(iVar3,0x2cc93420);
            if (iVar2 == 0) {
              iVar4 = (**(code **)(iVar1 + 0x5c))(uVar16);
            }
            iVar2 = func_0x0c597140(iVar3,0x2cc93430);
            if (iVar2 == 0) {
              iVar4 = (**(code **)(iVar1 + 0x60))(uVar16);
            }
            iVar2 = func_0x0c597140(iVar3,0x2cc93444);
            if (iVar2 == 0) {
              iVar4 = (**(code **)(iVar1 + 100))(uVar16);
            }
            iVar2 = func_0x0c597140(iVar3,0x2cc93458);
            if (iVar2 == 0) {
              iVar2 = (**(code **)(iVar1 + 0x3c))(uVar16);
            }
            else {
              iVar2 = -1;
            }
            iVar5 = func_0x0c597140(iVar3,0x2cc9346c);
            if (iVar5 == 0) {
              iVar2 = (**(code **)(iVar1 + 0x68))(uVar16);
            }
            iVar5 = func_0x0c597140(iVar3,0x2cc93484);
            if (iVar5 == 0) {
              iVar2 = (**(code **)(iVar1 + 0x6c))(uVar15);
            }
            iVar5 = func_0x0c597140(iVar3,0x2cc93498);
            if (iVar5 == 0) {
              iVar4 = (**(code **)(iVar1 + 0x70))(uVar15);
            }
            iVar5 = func_0x0c597140(iVar3,0x2cc934ac);
            if (iVar5 == 0) {
              iVar4 = (**(code **)(iVar1 + 0x2c))(uVar20,uStack_33c,uVar18);
            }
            iVar5 = func_0x0c597140(iVar3,0x2cc934c4);
            if (iVar5 == 0) {
              iVar2 = (**(code **)(iVar1 + 0x28))(uVar20,uStack_33c,uVar18);
            }
            iVar5 = func_0x0c597140(iVar3,0x2cc6a6bc);
            if (iVar5 == 0) {
              iVar2 = (**(code **)(iVar1 + 0x24))(uVar20,uVar18);
            }
            iVar5 = func_0x0c597140(iVar3,0x2cc6a658);
            if (iVar5 == 0) {
              iVar2 = (**(code **)(iVar1 + 0x34))(uVar20,uVar18);
            }
            iVar5 = func_0x0c597140(iVar3,0x2cc934dc);
            if (iVar5 == 0) {
              iVar2 = FUN_0c1ff808(param_2,0x2cc6cf4c);
              if ((iVar2 == 0) || (iVar5 = FUN_0c200298(), iVar5 == 0)) {
                uVar15 = 0xff;
              }
              else {
                uVar15 = *(undefined1 *)(iVar2 + 0x18);
              }
              iVar2 = (**(code **)(iVar1 + 0x7c))(uVar16,uVar15);
            }
            iVar3 = func_0x0c597140(iVar3,0x2cc934f0);
            if (iVar3 == 0) {
              iVar2 = (**(code **)(iVar1 + 0x78))(uVar16);
              if (iVar4 != 0) {
                FUN_0c1ffbe0(param_2,0x2cc6a6f8,iVar4);
              }
            }
            else {
              if (iVar4 != 0) {
                FUN_0c1ffbe0(param_2,0x2cc6a6f8,iVar4);
              }
              if (iVar2 == -1) {
                return true;
              }
            }
LAB_0c783c30:
            uVar16 = FUN_0ca9d338(iVar2);
            FUN_0c1ffaf8(uVar16,param_2,0x2cc6a694);
            return true;
          }
LAB_0c783eda:
          FUN_0ca4ef40(3,0,0x2cc93394,0x2cca1904,0x2cdde6b8,uVar16);
          return false;
        }
      }
      else {
        uVar16 = 0x2cc6a644;
        iVar2 = func_0x0c597140(param_1,0x2cc6a644);
        if (iVar2 == 0) {
          if (param_2 != 0) {
            if (iVar1 != 0) {
              iVar2 = FUN_0c1ff808(param_2,0x2cbe4dc8);
              if ((iVar2 == 0) || (iVar3 = FUN_0c200298(), iVar3 == 0)) {
                uVar15 = 0xff;
              }
              else {
                uVar15 = *(undefined1 *)(iVar2 + 0x18);
              }
              iVar2 = FUN_0c1ff808(param_2,0x2cbf7584);
              if ((iVar2 == 0) || (iVar3 = FUN_0c200298(), iVar3 == 0)) {
                uVar18 = 0xffff;
              }
              else {
                uVar18 = *(undefined2 *)(iVar2 + 0x18);
              }
              iVar2 = FUN_0c1ff808(param_2,0x2cc6a638);
              if ((iVar2 == 0) || (iVar3 = FUN_0c200298(), iVar3 == 0)) {
                uVar12 = 0xffff;
              }
              else {
                uVar12 = *(undefined2 *)(iVar2 + 0x18);
              }
              puVar6 = (undefined4 *)(**(code **)(iVar1 + 0x38))(uVar15,uVar18,uVar12);
              if (puVar6 != (undefined4 *)0x0) {
                FUN_0c1ffbe0(param_2,0x2cc93418,*puVar6);
                FUN_0c1ffbe0(param_2,0x2ccceadc,puVar6[1]);
                uVar16 = FUN_0ca9d318(puVar6[2]);
                FUN_0c1ffaf8(uVar16,param_2,0x2cc95418);
                uVar16 = FUN_0ca9d318(*(undefined1 *)(puVar6 + 3));
                FUN_0c1ffaf8(uVar16,param_2,0x2cbe4dc8);
                uVar16 = FUN_0ca9d318(*(undefined1 *)((int)puVar6 + 0xd));
                FUN_0c1ffaf8(uVar16,param_2,0x2cc9350c);
                uVar16 = FUN_0ca9d318(*(byte *)((int)puVar6 + 0xe) & 1);
                FUN_0c1ffaf8(uVar16,param_2,0x2cc93518);
                uVar16 = FUN_0ca9d318(((uint)*(byte *)((int)puVar6 + 0xe) << 0x1e) >> 0x1f);
                FUN_0c1ffaf8(uVar16,param_2,0x2cc93528);
                uVar16 = FUN_0ca9d318(*(byte *)((int)puVar6 + 0xe) >> 2);
                FUN_0c1ffaf8(uVar16,param_2,0x2cc110a4);
                return true;
              }
              return false;
            }
            goto LAB_0c783eda;
          }
        }
        else {
          uVar16 = 0x2cc6a6d0;
          iVar2 = func_0x0c597140(param_1,0x2cc6a6d0);
          if (iVar2 == 0) {
            if (param_2 != 0) {
              if (iVar1 != 0) {
                iVar2 = FUN_0c1ff808(param_2,0x2cbe4dc8);
                if ((iVar2 == 0) || (iVar3 = FUN_0c200298(), iVar3 == 0)) {
                  uVar15 = 0xff;
                }
                else {
                  uVar15 = *(undefined1 *)(iVar2 + 0x18);
                }
                uVar16 = (**(code **)(iVar1 + 0x1c))(uVar15);
                uVar7 = (**(code **)(iVar1 + 0x20))(uVar15);
                FUN_0c1ffbe0(param_2,0x2ccceadc,uVar16);
                FUN_0c1ffbe0(param_2,0x2cc93418,uVar7);
                return true;
              }
              goto LAB_0c783eda;
            }
          }
          else {
            iVar1 = func_0x0c597140(param_1,0x2cc84e28);
            if (iVar1 == 0) {
              FUN_0c787238();
              return true;
            }
            iVar1 = func_0x0c597140(param_1,0x2cc93540);
            if (iVar1 == 0) {
              FUN_0c787310();
              return true;
            }
            iVar1 = func_0x0c597140(param_1,0x2cc6a98c);
            if (iVar1 == 0) {
              if (param_2 != 0) {
                iVar1 = FUN_0c1ff808(param_2,0x2cc6a968);
                if ((iVar1 == 0) || (iVar2 = FUN_0c200298(), iVar2 == 0)) {
                  uVar16 = 0;
                }
                else if (*(int *)(iVar1 + 0x18) == 1 && *(int *)(iVar1 + 0x1c) == 0) {
                  uVar16 = 1;
                }
                else {
                  uVar16 = 0;
                }
                iVar1 = FUN_0c1ff808(param_2,0x2cc6a978);
                if ((iVar1 == 0) || (iVar2 = FUN_0c200298(), iVar2 == 0)) {
                  uVar7 = 0;
                }
                else if (*(int *)(iVar1 + 0x18) == 1 && *(int *)(iVar1 + 0x1c) == 0) {
                  uVar7 = 1;
                }
                else {
                  uVar7 = 0;
                }
                FUN_0c7756b0(uVar16,uVar7);
                return true;
              }
            }
            else {
              iVar1 = func_0x0c597140(param_1,0x2cc93558);
              if (iVar1 == 0) {
                if (param_2 != 0) {
                  iVar1 = FUN_0c1ff808(param_2,0x2cc9356c);
                  if ((iVar1 == 0) || (iVar2 = FUN_0c200298(), iVar2 == 0)) {
                    uVar16 = 0;
                  }
                  else if (*(int *)(iVar1 + 0x18) == 1 && *(int *)(iVar1 + 0x1c) == 0) {
                    uVar16 = 1;
                  }
                  else {
                    uVar16 = 0;
                  }
                  FUN_0c76d79c(uVar16);
                  return true;
                }
              }
              else {
                iVar1 = func_0x0c597140(param_1,0x2cc6a954);
                if (iVar1 == 0) {
                  if (param_2 != 0) {
                    iVar1 = FUN_0c1ff808(param_2,0x2cc6a944);
                    if ((iVar1 == 0) || (iVar2 = FUN_0c200298(), iVar2 == 0)) {
                      uVar16 = 0;
                    }
                    else if (*(int *)(iVar1 + 0x18) == 1 && *(int *)(iVar1 + 0x1c) == 0) {
                      uVar16 = 1;
                    }
                    else {
                      uVar16 = 0;
                    }
                    FUN_0c7732b0(uVar16);
                    return true;
                  }
                }
                else {
                  iVar1 = func_0x0c597140(param_1,0x2cc6af84);
                  if (iVar1 == 0) {
                    if (param_2 != 0) {
                      iVar1 = FUN_0c1ff808(param_2,0x2cc6af84);
                      if (((iVar1 != 0) && (iVar2 = FUN_0c200298(), iVar2 != 0)) &&
                         (iVar1 = *(int *)(iVar1 + 0x18), -1 < iVar1)) {
                        func_0x0c596e18(&uStack_1e8,0,0x1c0);
                        iStack_30 = iVar1;
                        FUN_0c796820(0x2d,0,0,0,&uStack_1e8);
                        return true;
                      }
LAB_0c7840e2:
                      FUN_0ca4ef40(3,0,0x2cc647f0,0x2cca1904,0x2cdde6b8);
                      return false;
                    }
                  }
                  else {
                    iVar1 = func_0x0c597140(param_1,0x2cc6a9f0);
                    if (iVar1 == 0) {
                      if (param_2 != 0) {
                        iVar1 = FUN_0c1ff808(param_2,0x2cc6a9f0);
                        if (((iVar1 != 0) && (iVar2 = FUN_0c2002b4(), iVar2 != 0)) &&
                           (iVar1 = *(int *)(iVar1 + 0x10), iVar1 != 0)) {
                          iVar2 = func_0x0c597140(iVar1,_FUN_0c784238);
                          if (iVar2 == 0) {
                            iVar2 = FUN_0c76ba24(0x12);
                          }
                          else {
                            iVar2 = -1;
                          }
                          iVar3 = func_0x0c597140(iVar1,0x2cc6a9e0);
                          if (iVar3 == 0) {
                            iVar2 = FUN_0c76ba24(1);
                          }
                          iVar1 = func_0x0c597140(iVar1,0x2cc6ac34);
                          if (iVar1 == 0) {
                            iVar2 = FUN_0c76ba24(0xd);
                          }
                          if (iVar2 + 1 < 0 == SCARRY4(iVar2,1)) goto LAB_0c783c30;
LAB_0c784178:
                          FUN_0ca4ef40(3,0,0x2cc93574,0x2cca1904,0x2cdde6b8);
                          return false;
                        }
                        goto LAB_0c7840e2;
                      }
                    }
                    else {
                      iVar1 = func_0x0c597140(param_1,_FUN_0c784248);
                      if (iVar1 == 0) {
                        if (param_2 == 0) {
                          FUN_0ca4ef40(3,0,0x2cc9337c,0x2cca1904,0x2cdde6b8);
                          return false;
                        }
                        iVar1 = FUN_0c1ff808(param_2,_FUN_0c784248);
                        if ((iVar1 == 0) || (iVar2 = FUN_0c200298(), iVar2 == 0)) {
                          uStack_1e4 = 0;
                        }
                        else {
                          uStack_1e4 = 0;
                          if (-1 < *(int *)(iVar1 + 0x18)) {
                            uStack_1e4 = *(int *)(iVar1 + 0x18);
                          }
                        }
                        uStack_1d0 = 0;
                        uStack_1e8 = 0x37;
                        uStack_1e0 = uStack_1d0;
                        uStack_1dc = uStack_1d0;
                        uStack_1d8 = uStack_1d0;
                        uStack_1d4 = uStack_1d0;
                        FUN_0c77736c(&uStack_1e8);
                        return true;
                      }
                      iVar1 = func_0x0c597140(param_1,0x2cc6b4d8);
                      if (iVar1 == 0) {
                        if (param_2 != 0) {
                          iVar1 = FUN_0c1ff808(param_2,0x2cc6b4d8);
                          if ((iVar1 == 0) || (iVar2 = FUN_0c200298(), iVar2 == 0)) {
                            uVar16 = 0xffffffff;
                          }
                          else {
                            uVar16 = *(undefined4 *)(iVar1 + 0x18);
                          }
                          iVar1 = FUN_0c1ff808(param_2,0x2cc6b4ec);
                          if (((iVar1 != 0) && (iVar2 = FUN_0c2002b4(), iVar2 != 0)) &&
                             (iVar1 = *(int *)(iVar1 + 0x10), iVar1 != 0)) {
                            uVar8 = func_0x0c597140(0x2cc2b9d0,iVar1);
                            iVar1 = func_0x0c597140(0x2cc6b4e8,iVar1);
                            if (iVar1 == 0) {
                              uVar8 = 3;
                            }
                            else if (uVar8 != 0) goto LAB_0c784178;
                            func_0x0c596e18(&uStack_1e8,0,0x28);
                            FUN_0c76b268(uVar16,uStack_1cc,uStack_1e8,uStack_1e4,uStack_1e0,
                                         uStack_1dc,uStack_1d8,uStack_1d4,uStack_1d0,uStack_1cc,
                                         uStack_1c8,uStack_1c4,uVar8 & 0xff);
                            return true;
                          }
                          goto LAB_0c7840e2;
                        }
                      }
                      else {
                        iVar1 = func_0x0c597140(param_1,0x2cc9358c);
                        if (iVar1 == 0) {
                          if (param_2 != 0) {
                            iVar1 = FUN_0c1ff808(param_2,0x2cc9358c);
                            if (iVar1 == 0) {
                              return false;
                            }
                            iVar2 = FUN_0c200298();
                            if (iVar2 == 0) {
                              return false;
                            }
                            if ((int)*(uint *)(iVar1 + 0x18) < 0) {
                              return false;
                            }
                            return (*(uint *)(iVar1 + 0x18) & 0xff) == 1;
                          }
                        }
                        else {
                          iVar1 = func_0x0c597140(param_1,0x2cc935a8);
                          if (iVar1 == 0) {
                            if (param_2 != 0) {
                              uVar16 = FUN_0c1ff808(param_2,0x2cc935a8);
                              iVar1 = FUN_0c200264();
                              if (iVar1 == 0) {
                                return true;
                              }
                              iVar1 = FUN_0c200248(uVar16);
                              if (iVar1 != 0) {
                                iVar1 = 1;
                              }
                              FUN_0c797294(iVar1);
                              return true;
                            }
                          }
                          else {
                            iVar1 = func_0x0c597140(param_1,0x2cc83770);
                            if (iVar1 == 0) {
                              if (param_2 != 0) {
                                iVar1 = FUN_0c1ff808(param_2,0x2cc534f8);
                                if (iVar1 == 0) {
                                  return true;
                                }
                                iVar2 = FUN_0c200264();
                                if (iVar2 == 0) {
                                  return true;
                                }
                                iVar1 = FUN_0c200248(iVar1);
                                if (iVar1 != 0) {
                                  iVar1 = 1;
                                }
                                iVar1 = FUN_0c799050(iVar1);
                                if (iVar1 == 0) {
                                  return true;
                                }
                                FUN_0ca4ef40(3,0,0x2cc935c0,0x2cca1904,0x2cdde6b8,iVar1);
                                return true;
                              }
                            }
                            else {
                              iVar1 = func_0x0c597140(param_1,0x2cc935f8);
                              if (iVar1 == 0) {
                                if (param_2 != 0) {
                                  iVar1 = FUN_0c1ff808(param_2,0x2cc444a8);
                                  if (iVar1 == 0) {
                                    return true;
                                  }
                                  iVar2 = FUN_0c200264();
                                  if (iVar2 == 0) {
                                    return true;
                                  }
                                  iVar1 = FUN_0c200248(iVar1);
                                  if (iVar1 != 0) {
                                    iVar1 = 1;
                                  }
                                  iVar1 = FUN_0c799430(iVar1);
                                  if (iVar1 == 0) {
                                    return true;
                                  }
                                  FUN_0ca4ef40(3,0,0x2cc93610,0x2cca1904,0x2cdde6b8,iVar1);
                                  return true;
                                }
                              }
                              else {
                                iVar1 = func_0x0c597140(param_1,0x2cc93650);
                                if (iVar1 == 0) {
                                  if (param_2 != 0) {
                                    iVar1 = FUN_0c1ff808(param_2,0x2cc932a8);
                                    if (iVar1 == 0) {
                                      return true;
                                    }
                                    iVar2 = FUN_0c200264();
                                    if (iVar2 == 0) {
                                      return true;
                                    }
                                    iVar1 = FUN_0c200248(iVar1);
                                    if (iVar1 != 0) {
                                      iVar1 = 1;
                                    }
                                    iVar1 = FUN_0c799240(iVar1);
                                    if (iVar1 == 0) {
                                      return true;
                                    }
                                    FUN_0ca4ef40(3,0,0x2cc9366c,0x2cca1904,0x2cdde6b8,iVar1);
                                    return true;
                                  }
                                }
                                else {
                                  iVar1 = func_0x0c597140(param_1,0x2cc69d70);
                                  if (iVar1 == 0) {
                                    if (param_2 != 0) {
                                      iVar1 = FUN_0c1ff808(param_2,0x2cc69d68);
                                      if ((iVar1 == 0) || (iVar2 = FUN_0c200298(), iVar2 == 0)) {
                                        FUN_0ca4ef40(3,0,0x2cc936ac,0x2cca1904,0x2cdde6b8);
                                        return false;
                                      }
                                      uVar21 = FUN_0c1fefc0(iVar1);
                                      uVar8 = FUN_0ca9d96c((int)uVar21,
                                                           (int)((ulonglong)uVar21 >> 0x20));
                                      uVar14 = uVar8 & 0xff;
                                      FUN_0ca4ef40(6,0,0x2cc936c4,0x2cca1904,0x2cdde6b8,uVar8);
                                      iVar1 = FUN_0c782a78();
                                      if (iVar1 == 0) {
                                        FUN_0ca4ef40(3,0,0x2cc48ff4,0x2cca1904,0x2cdde6b8,uVar8);
                                        return false;
                                      }
                                      uVar9 = (**(code **)(iVar1 + 0x24))(uVar14,0);
                                      uVar8 = uVar9;
                                      FUN_0ca4ef40(6,0,0x2cc936dc,0x2cca1904,0x2cdde6b8,uVar9);
                                      iVar2 = FUN_0c2000e8();
                                      if (iVar2 == 0) {
                                        FUN_0ca4ef40(3,0,0x2cc936f0,0x2cca1904,0x2cdde6b8,uVar8);
                                        return false;
                                      }
                                      uStack_334 = 0;
                                      for (uVar19 = 0; uVar19 != uVar9; uVar19 = uVar19 + 1) {
                                        iVar3 = FUN_0c20010c();
                                        if (iVar3 == 0) {
                                          FUN_0ca4ef40(3,0,0x2cc93704,0x2cca1904,0x2cdde6b8,uVar8);
                                        }
                                        else {
                                          uVar16 = (**(code **)(iVar1 + 0x28))(uVar14,uVar19,0);
                                          uStack_1e8 = 0;
                                          uStack_1e4 = 0;
                                          uStack_1e0 = 0;
                                          uStack_1dc = 0;
                                          uStack_1d8 = 0;
                                          FUN_0ca46938(&uStack_1e8,0x14,0x2cc355d4,uVar16);
                                          FUN_0c1ffbe0(iVar3,0x2cc95418,&uStack_1e8);
                                          iVar4 = (**(code **)(iVar1 + 0x30))(uVar14,uVar19,0);
                                          if (iVar4 == 0) {
                                            uVar8 = uVar14;
                                            FUN_0ca4ef40(3,0,0x2cc93718,0x2cca1904,0x2cdde6b8,uVar14
                                                         ,uVar19);
                                            FUN_0c1feff0(iVar3);
                                          }
                                          else {
                                            iVar5 = (**(code **)(iVar1 + 0x40))(iVar4,0x40);
                                            iVar4 = 0x2ccef414;
                                            if (iVar5 != 0) {
                                              iVar4 = iVar5;
                                            }
                                            FUN_0c1ffbe0(iVar3,0x2cc69d84,iVar4);
                                            iVar4 = (**(code **)(iVar1 + 0x2c))(uVar14,uVar19,0);
                                            if (iVar4 == 0) {
                                              uVar16 = 0x2ccef414;
                                            }
                                            else {
                                              uVar16 = FUN_0ca41974();
                                            }
                                            FUN_0c1ffbe0(iVar3,0x2cc93748,uVar16);
                                            FUN_0c1ff860(iVar2,iVar3);
                                            uStack_334 = uStack_334 + 1;
                                          }
                                        }
                                      }
                                      uVar16 = FUN_0ca9d318(uStack_334);
                                      FUN_0c1ffaf8(uVar16,param_2,0x2cc9331c);
                                      FUN_0c1ff898(param_2,0x2cc6ebdc,iVar2);
                                      return true;
                                    }
                                  }
                                  else {
                                    iVar1 = func_0x0c597140(param_1,0x2cc69f0c);
                                    if (iVar1 == 0) {
                                      if (param_2 == 0) goto LAB_0c7840e2;
                                      iVar1 = FUN_0c1ff808(param_2,0x2cc95418);
                                      if ((iVar1 != 0) && (iVar2 = FUN_0c2002b4(), iVar2 != 0)) {
                                        uVar16 = *(undefined4 *)(iVar1 + 0x10);
                                        iVar1 = FUN_0c76b72c();
                                        if (iVar1 == 0) {
                                          FUN_0ca48050(uVar16);
                                          FUN_0c76e914();
                                        }
                                        else {
                                          FUN_0c77d910(0);
                                        }
                                      }
                                      iVar1 = func_0x0c597140(param_1,0x2cc93754);
                                      if (iVar1 == 0) goto LAB_0c784664;
                                    }
                                    else {
                                      iVar1 = func_0x0c597140(param_1,0x2cc93754);
                                      if (iVar1 == 0) {
                                        if (param_2 != 0) {
LAB_0c784664:
                                          iVar1 = FUN_0c1ff808(param_2,0x2ccceadc);
                                          if (((iVar1 != 0) && (iVar2 = FUN_0c2002b4(), iVar2 != 0))
                                             && (iVar1 = *(int *)(iVar1 + 0x10), iVar1 != 0)) {
                                            iVar2 = FUN_0c76b72c();
                                            if (iVar2 != 0) {
                                              FUN_0c77d910(0);
                                              return true;
                                            }
                                            iVar3 = FUN_0c77fe00();
                                            iVar2 = 0;
                                            while( true ) {
                                              if (iVar3 <= iVar2) {
                                                FUN_0ca4ef40(3,0,0x2cc93794,0x2cca1904,0x2cdde6b8,
                                                             iVar1);
                                                return false;
                                              }
                                              iVar4 = FUN_0c77fd8c(iVar2);
                                              if (((iVar4 != 0) && (*(int *)(iVar4 + 4) != 0)) &&
                                                 (iVar5 = func_0x0c597140(iVar1), iVar5 == 0))
                                              break;
                                              iVar2 = iVar2 + 1;
                                            }
                                            FUN_0c76e914(*(undefined4 *)(iVar4 + 8));
                                            return true;
                                          }
                                          FUN_0ca4ef40(3,0,0x2cc93768,0x2cca1904,0x2cdde6b8);
                                          return false;
                                        }
                                        goto LAB_0c783f32;
                                      }
                                    }
                                    iVar1 = func_0x0c597140(param_1,0x2cc88dec);
                                    if (iVar1 == 0) {
                                      iVar1 = FUN_0c76b72c();
                                      if (iVar1 == 0) {
                                        iVar1 = 0;
                                        puVar17 = (undefined2 *)0x2cdde6a8;
                                        do {
                                          func_0x0c596e18(&uStack_1e8,0,0x2c);
                                          uStack_1e4 = CONCAT22(0xf,*puVar17);
                                          iVar1 = iVar1 + 1;
                                          (*pcRam200eae90)(&uStack_1e8);
                                          puVar17 = puVar17 + 1;
                                        } while (iVar1 != 7);
                                      }
                                      func_0x0c596e18(&uStack_330,0,0x2c);
                                      uStack_32c = 0xf002d;
                                      uStack_324 = 1;
                                      func_0x0c596e18(auStack_300,0,0x118);
                                      func_0x0c596e18(&uStack_1e8,0,0x118);
                                      FUN_0c9042c0(0,0,&uStack_330,auStack_300,&uStack_1e8,1);
                                      (*pcRam200eae94)(&uStack_330);
                                      FUN_0ca4ef40(6,0,0x2cc937c4,0x2cca1904,0x2cdde6b8);
                                      return true;
                                    }
                                    iVar1 = func_0x0c597140(param_1,0x2cc8521c);
                                    if (iVar1 == 0) {
                                      if (param_2 != 0) {
                                        iVar1 = FUN_0c781800();
                                        iVar2 = FUN_0c781f3c();
                                        uVar8 = FUN_0c77fe00();
                                        iVar3 = FUN_0c1ff808(param_2,0x2cbf0934);
                                        uStack_334 = uVar8;
                                        if (((iVar3 != 0) && (iVar4 = FUN_0c200298(), iVar4 != 0))
                                           && ((int)(uint)(*(uint *)(iVar3 + 0x18) == 0) <=
                                               *(int *)(iVar3 + 0x1c))) {
                                          uStack_334 = *(uint *)(iVar3 + 0x18);
                                        }
                                        iVar3 = FUN_0ca57fd4(uVar8 * 0x14);
                                        if (iVar3 == 0) {
                                          FUN_0ca4ef40(3,0,0x2cc93808,0x2cca1904,0x2cdde6b8);
                                          return false;
                                        }
                                        uVar9 = FUN_0c7770fc(iVar3,uVar8 * 0x14);
                                        uVar14 = 0;
                                        uVar19 = 0;
                                        while (uVar14 != uVar9 / 0x14) {
                                          iVar4 = uVar14 * 0x14;
                                          uVar14 = uVar14 + 1;
                                          if ((int)((uint)*(byte *)(iVar4 + iVar3 + 0x11) << 0x1f) <
                                              0) {
                                            uVar19 = uVar19 + 1;
                                          }
                                        }
                                        if (uVar9 < 0x14) {
                                          uVar14 = uVar8;
                                        }
                                        if (uVar19 != 0) {
                                          uStack_334 = uVar19;
                                        }
                                        iVar4 = FUN_0c2000e8();
                                        if (iVar4 == 0) {
                                          FUN_0ca57f88(iVar3);
                                          return false;
                                        }
                                        uVar8 = 0;
                                        iVar5 = 0;
                                        while ((((int)uVar8 < (int)uVar14 &&
                                                (iVar5 < (int)uStack_334)) && (iVar1 != 0))) {
                                          if (((uVar19 == 0) ||
                                              ((int)((uint)*(byte *)(uVar8 * 0x14 + iVar3 + 0x11) <<
                                                    0x1f) < 0)) &&
                                             ((piVar10 = (int *)(**(code **)(iVar1 + 8))
                                                                          (uVar8 & 0xff),
                                              piVar10 != (int *)0x0 &&
                                              ((iVar11 = FUN_0c77ff24(piVar10[2]), iVar11 == 0 &&
                                               (iVar11 = FUN_0c20010c(), iVar11 != 0)))))) {
                                            uVar16 = FUN_0ca9d318(piVar10[2]);
                                            FUN_0c1ffaf8(uVar16,iVar11,0x2cbd5034);
                                            iVar13 = piVar10[1];
                                            if (iVar13 == 0) {
                                              iVar13 = 0x2ccef414;
                                            }
                                            FUN_0c1ffbe0(iVar11,0x2ccceadc,iVar13);
                                            if (((iVar2 == 0) ||
                                                (*(code **)(iVar2 + 8) == (code *)0x0)) ||
                                               (*piVar10 == 0)) {
                                              uVar16 = 0x2ccef414;
                                            }
                                            else {
                                              uVar16 = (**(code **)(iVar2 + 8))(*piVar10,0x40);
                                            }
                                            FUN_0c1ffbe0(iVar11,0x2cc93418,uVar16);
                                            FUN_0c1ff860(iVar4,iVar11);
                                            iVar5 = iVar5 + 1;
                                          }
                                          uVar8 = uVar8 + 1;
                                        }
                                        FUN_0ca57f88(iVar3);
                                        uVar16 = FUN_0ca9d338(iVar5);
                                        FUN_0c1ffaf8(uVar16,param_2,0x2cccff60);
                                        FUN_0c1ff898(param_2,0x2cc6ebdc,iVar4);
                                        return true;
                                      }
                                    }
                                    else {
                                      iVar1 = func_0x0c597140(param_1,0x2cc8b3d4);
                                      if (iVar1 == 0) {
                                        FUN_0c797c20();
                                        FUN_0c77e350();
                                        FUN_0c7782e8();
                                        return true;
                                      }
                                      iVar1 = func_0x0c597140(param_1,0x2cc85448);
                                      if (iVar1 == 0) {
                                        FUN_0c799050();
                                        FUN_0c799430(1);
                                        FUN_0c8ffdf0();
                                        FUN_0c8ffe78();
                                        FUN_0c799748(0);
                                        FUN_0c799854(0);
                                        return true;
                                      }
                                      iVar1 = func_0x0c597140(param_1,0x2cc53764);
                                      if (iVar1 != 0) {
                                        return false;
                                      }
                                      if (param_2 != 0) {
                                        iVar1 = FUN_0c1ff808(param_2,0x2cc95418);
                                        if (iVar1 == 0) {
                                          return false;
                                        }
                                        iVar2 = FUN_0c200298();
                                        if (iVar2 == 0) {
                                          return false;
                                        }
                                        uVar16 = *(undefined4 *)(iVar1 + 0x18);
                                        iVar1 = FUN_0c76b72c();
                                        if (iVar1 == 0) {
                                          puVar6 = &uStack_1e8;
                                          uVar18 = 0x15;
                                        }
                                        else {
                                          uVar18 = 5;
                                          puVar6 = (undefined4 *)0x0;
                                        }
                                        func_0x0c596e18(&uStack_330,0,0x28);
                                        func_0x0c596e18(&uStack_1e4,0,0x34);
                                        uStack_1e0 = uStack_330;
                                        uStack_1dc = uStack_32c;
                                        uStack_1d8 = uStack_328;
                                        uStack_1d4 = uStack_324;
                                        uStack_1d0 = uStack_320;
                                        uStack_1cc = uStack_31c;
                                        uStack_1c8 = uStack_318;
                                        uStack_1c4 = uStack_314;
                                        uStack_1c0 = uStack_310;
                                        uStack_1bc = uStack_30c;
                                        uStack_1e8 = uVar16;
                                        func_0x0c596e18(auStack_300,0,0x2c);
                                        uStack_2fa = 0xf;
                                        puStack_2e0 = &UNK_0c871f11;
                                        uStack_2f8 = 2;
                                        puStack_2ec = &UNK_0c871e81;
                                        uStack_2fc = uVar18;
                                        puStack_2f4 = puVar6;
                                        (*pcRam200eae94)(auStack_300);
                                        return true;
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
                }
              }
            }
          }
        }
      }
LAB_0c783f32:
      FUN_0ca4ef40(3,0,0x2cc9337c,0x2cca1904,0x2cdde6b8);
      return false;
    }
    iVar2 = FUN_0c1ff808(param_2,0x2cc95418);
    if ((iVar2 != 0) && (iVar3 = FUN_0c200298(), iVar3 != 0)) {
      if (iVar1 != 0) {
        (**(code **)(iVar1 + 0x80))(*(undefined4 *)(iVar2 + 0x18),0);
        return true;
      }
      goto LAB_0c783d22;
    }
  }
  if (iVar1 != 0) {
    return true;
  }
LAB_0c783d22:
  FUN_0ca4ef40(3,0,0x2cc93344,0x2cca1904,0x2cdde6b8);
  return true;
}


