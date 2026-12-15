// FUN_0c783350 @ 0xc783350  (thumb)

int FUN_0c783350(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  char cVar11;
  undefined8 uVar12;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar1 = func_0x0c597140(param_1,0x2cc52ce0);
  if (iVar1 == 0) {
    iVar1 = FUN_0c20010c();
    if (iVar1 != 0) {
      FUN_0c1ffaf8(0,iVar1,0x2cc881fc);
      FUN_0c1ffaf8(0,iVar1,0x2cc8532c);
      FUN_0c1ffaf8(0,iVar1,0x2cbf3694);
      FUN_0c1ffaf8(0,iVar1,0x2cc52cf0);
    }
  }
  else {
    iVar1 = func_0x0c597140(param_1,0x2cc931fc);
    if (iVar1 == 0) {
      iVar1 = FUN_0c20010c();
      FUN_0c77fe20();
      uVar7 = FUN_0ca9d318();
      FUN_0c1ffaf8(uVar7,iVar1,0x2cc931fc);
      return iVar1;
    }
    iVar1 = func_0x0c597140(param_1,0x2cc93210);
    if (iVar1 == 0) {
      iVar1 = FUN_0c20010c();
      iVar2 = FUN_0c787330();
      if ((iVar2 == 0) || (iVar3 = FUN_0c76b72c(), iVar3 == 0)) {
        FUN_0c1ffaf8(0,iVar1,0x2cc93228);
      }
      else {
        iVar3 = FUN_0c7a2de8(iVar2);
        iVar4 = FUN_0c7a2e88(iVar2);
        if (iVar3 == 0) {
          FUN_0c1ffaf8(0,iVar1,0x2cc93228);
          if (iVar4 == 0) {
            FUN_0c1ffaf8(0,iVar1,0x2cc9332c);
            return iVar1;
          }
        }
        else {
          FUN_0c1ffaf8(0,iVar1,0x2cc93228);
          if (iVar4 == 0) {
            FUN_0c1ffaf8(0,iVar1,0x2cc9332c);
            iVar2 = FUN_0c7a2f28(iVar2);
            if (iVar2 < 0) {
              return iVar1;
            }
            iVar3 = FUN_0c79822c();
            if (iVar3 != 0) {
              uVar12 = FUN_0c77d61c(iVar2);
              iVar2 = FUN_0ca9d92c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x40490000);
              if (iVar2 == 0) {
                uVar9 = *(undefined4 *)(iVar3 + 4);
                uVar7 = *(undefined4 *)(iVar3 + 8);
                FUN_0c1ffaf8(0,iVar1,0x2cc9323c);
                FUN_0c1ffbe0(iVar1,0x2cc9324c,uVar9);
                FUN_0c1ffbe0(iVar1,0x2cc9325c,uVar7);
                return iVar1;
              }
            }
            FUN_0c1ffaf8(0,iVar1,0x2cc9323c);
            return iVar1;
          }
        }
        FUN_0c1ffaf8(0,iVar1,0x2cc9332c);
      }
    }
    else {
      iVar1 = func_0x0c597140(param_1,0x2cc477e0);
      if (iVar1 == 0) {
        iVar1 = FUN_0c20010c();
        uVar7 = FUN_0c76b72c();
        FUN_0c1ffa50(iVar1,0x2cc477e0,uVar7);
      }
      else {
        iVar1 = func_0x0c597140(param_1,0x2cc6cd3c);
        if (iVar1 == 0) {
          iVar2 = FUN_0c76b72c();
          if (iVar2 != 0) {
            FUN_0c796820(0x4b,0,0,0,0);
          }
          iVar1 = FUN_0c20010c();
          FUN_0c1ffa50(iVar1,0x2cc477e0,iVar2);
        }
        else {
          iVar1 = func_0x0c597140(param_1,0x2cc93270);
          if ((iVar1 == 0) && (puVar5 = (uint *)FUN_0c787330(), puVar5 != (uint *)0x0)) {
            iVar1 = FUN_0c20010c();
            uVar7 = FUN_0ca9d318(*puVar5);
            FUN_0c1ffaf8(uVar7,iVar1,0x2cccff60);
            FUN_0c1ffa50(iVar1,0x2cce0bfc,(char)puVar5[1]);
            uVar7 = FUN_0c2000e8();
            if (*puVar5 != 0) {
              uVar8 = 0;
              do {
                uVar9 = FUN_0c20010c();
                uVar6 = FUN_0ca9d318(*(undefined4 *)((int)puVar5 + uVar8 * 0x12 + 8));
                FUN_0c1ffaf8(uVar6,uVar9,0x2cc3c42c);
                FUN_0c1ffa50(uVar9,0x2cbc0d18,*(undefined1 *)((int)puVar5 + uVar8 * 0x12 + 0xc));
                FUN_0c1ffa50(uVar9,0x2cbc45a8,*(undefined1 *)((int)puVar5 + uVar8 * 0x12 + 0xd));
                uVar6 = FUN_0ca9d318(*(undefined4 *)((int)puVar5 + uVar8 * 0x12 + 0xe));
                FUN_0c1ffaf8(uVar6,uVar9,0x2cbeab10);
                uVar6 = FUN_0ca9d318(*(undefined4 *)((int)puVar5 + uVar8 * 0x12 + 0x12));
                FUN_0c1ffaf8(uVar6,uVar9,0x2cc93284);
                uVar6 = FUN_0ca9d318(*(undefined4 *)((int)puVar5 + uVar8 * 0x12 + 0x16));
                FUN_0c1ffaf8(uVar6,uVar9,0x2cc110a4);
                FUN_0c1ff860(uVar7,uVar9);
                uVar8 = uVar8 + 1;
              } while (uVar8 < *puVar5);
            }
            FUN_0c1ff898(iVar1,0x2cc595bc,uVar7);
          }
          else {
            iVar1 = func_0x0c597140(param_1,0x2cc6ac20);
            if (iVar1 == 0) {
              iVar1 = FUN_0c20010c();
              FUN_0c76b790();
              uVar7 = FUN_0ca9d338();
              FUN_0c1ffaf8(uVar7,iVar1,0x2cc6ac20);
            }
            else {
              iVar1 = func_0x0c597140(param_1,0x2cc93290);
              if (iVar1 == 0) {
                uVar7 = FUN_0c77fe00();
                iVar1 = FUN_0c20010c();
                uVar7 = FUN_0ca9d338(uVar7);
                FUN_0c1ffaf8(uVar7,iVar1,0x2cc93290);
              }
              else {
                iVar1 = func_0x0c597140(param_1,0x2cc6a6a0);
                if (iVar1 == 0) {
                  uVar7 = FUN_0c77fe10();
                  iVar1 = FUN_0c20010c();
                  uVar7 = FUN_0ca9d338(uVar7);
                  FUN_0c1ffaf8(uVar7,iVar1,0x2cc6a6a0);
                }
                else {
                  iVar1 = func_0x0c597140(param_1,0x2cc90abc);
                  if (iVar1 == 0) {
                    uVar7 = FUN_0c77fe30();
                    iVar1 = FUN_0c20010c();
                    uVar7 = FUN_0ca9d338(uVar7);
                    FUN_0c1ffaf8(uVar7,iVar1,0x2cc90abc);
                  }
                  else {
                    iVar1 = func_0x0c597140(param_1,0x2cc44474);
                    if (iVar1 == 0) {
                      iVar1 = FUN_0c20010c();
                      iVar2 = FUN_0c798f70();
                      uVar7 = 0x2cc534f8;
                    }
                    else {
                      iVar1 = func_0x0c597140(param_1,0x2cc444a4);
                      if (iVar1 == 0) {
                        iVar1 = FUN_0c20010c();
                        if (iVar1 == 0) {
                          return 0;
                        }
                        iVar2 = FUN_0c799350();
                        uVar7 = 0x2cc444a8;
                      }
                      else {
                        iVar1 = func_0x0c597140(param_1,0x2cc8cbc0);
                        if (iVar1 == 0) {
                          iVar1 = FUN_0c20010c();
                          if (iVar1 != 0) {
                            uVar7 = FUN_0c79c974();
                            iVar2 = FUN_0c1ffa50(iVar1,0x2cc8cbd8,uVar7);
                            if (iVar2 != 0) {
                              return iVar1;
                            }
                            FUN_0c1feff0(iVar1);
                          }
                          return 0;
                        }
                        iVar1 = func_0x0c597140(param_1,0x2cc932a4);
                        if (iVar1 != 0) {
                          iVar1 = func_0x0c597140(param_1,0x2cc69cf4);
                          if (iVar1 != 0) {
                            return 0;
                          }
                          iVar1 = FUN_0c20010c();
                          if (iVar1 == 0) {
                            FUN_0ca4ef40(3,0,0x2cc932c0,0x2cca1904,0x2cdde6c8);
                            return 0;
                          }
                          iVar2 = FUN_0c2000e8();
                          if (iVar2 == 0) {
                            FUN_0ca4ef40(3,0,0x2cc932d4,0x2cca1904,0x2cdde6c8);
                            return iVar1;
                          }
                          iVar3 = FUN_0c782a78();
                          if (iVar3 != 0) {
                            cVar11 = '\0';
                            uVar8 = 0;
                            do {
                              iVar4 = FUN_0c20010c();
                              if (iVar4 == 0) {
                                FUN_0ca4ef40(3,0,0x2cc932e8,0x2cca1904,0x2cdde6c8);
                              }
                              else {
                                uVar7 = FUN_0ca9d338(uVar8);
                                uVar10 = uVar8 & 0xff;
                                FUN_0c1ffaf8(uVar7,iVar4,0x2cc69d68);
                                (**(code **)(iVar3 + 0x24))(uVar10,0);
                                uVar7 = FUN_0ca9d318();
                                FUN_0c1ffaf8(uVar7,iVar4,0x2cc932fc);
                                uVar7 = (**(code **)(iVar3 + 0x20))(uVar10);
                                uVar7 = (**(code **)(iVar3 + 0x40))(uVar7,0x40);
                                FUN_0c1ffbe0(iVar4,0x2cc93304,uVar7);
                                (**(code **)(iVar3 + 0x1c))(uVar10);
                                uVar7 = FUN_0ca41974();
                                FUN_0c1ffbe0(iVar4,0x2cc93310,uVar7);
                                FUN_0c1ff860(iVar2,iVar4);
                                cVar11 = cVar11 + '\x01';
                              }
                              uVar8 = uVar8 + 1;
                            } while (uVar8 != 10);
                            uVar7 = FUN_0ca9d318(cVar11);
                            FUN_0c1ffaf8(uVar7,iVar1,0x2cc9331c);
                            FUN_0c1ff898(iVar1,0x2cc6ebdc,iVar2);
                            return iVar1;
                          }
                          FUN_0c1feff0(iVar2);
                          FUN_0ca4ef40(3,0,0x2cc48ff4,0x2cca1904,0x2cdde6c8);
                          return iVar1;
                        }
                        iVar1 = FUN_0c20010c();
                        iVar2 = FUN_0c799160();
                        uVar7 = 0x2cc932a8;
                      }
                    }
                    FUN_0c1ffa50(iVar1,uVar7,iVar2 == 1);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return iVar1;
}


