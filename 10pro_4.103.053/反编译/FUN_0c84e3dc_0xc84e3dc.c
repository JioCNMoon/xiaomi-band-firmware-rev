// FUN_0c84e3dc @ 0xc84e3dc  (thumb)

void FUN_0c84e3dc(int param_1,int param_2,short *param_3)

{
  short *psVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  short *psVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  short *psVar11;
  int iVar12;
  uint uVar13;
  short *psVar14;
  uint uVar15;
  uint uVar16;
  uint uStack_4c;
  int iStack_40;
  undefined4 uStack_3c;
  
  if (param_1 == 0) {
    return;
  }
  if (param_3 == (short *)0x0) {
    return;
  }
  if (*(int *)(param_3 + 10) == 0) {
    iStack_40 = 1;
    if (param_2 - 0x2895U < 3) goto LAB_0c84e420;
LAB_0c84e566:
    uVar13 = (uint)*(byte *)(param_3 + 0xd8);
    if (uVar13 == 0) {
      uVar16 = 5;
      uStack_3c = 0x40;
      iVar12 = 0;
      uStack_4c = 0;
      goto LAB_0c84e66a;
    }
    uVar16 = 5;
    uStack_4c = 5;
  }
  else {
    iStack_40 = param_3[0x208] + -0x210;
    if (iStack_40 != 0) {
      iStack_40 = 1;
    }
    if (2 < param_2 - 0x2895U) goto LAB_0c84e566;
LAB_0c84e420:
    if (param_2 == 0x2896) {
      uStack_4c = (uint)*(byte *)(param_3 + 0x206);
      if (3 < uStack_4c) {
        uStack_4c = 4;
      }
      if (uStack_4c != 0) {
        uVar16 = 4;
        uStack_3c = 0x4c;
LAB_0c84e470:
        uVar6 = param_2 - 0x2895;
        uVar13 = uStack_4c;
        if (uVar16 <= uStack_4c) {
          uVar13 = uVar16;
        }
        iVar12 = 0;
        psVar7 = param_3;
        psVar14 = param_3;
        do {
          uVar2 = func_0x0c5965a8(param_1);
          func_0x0c596248(uVar2,0x20);
          uVar3 = func_0x0c597170(param_1);
          FUN_0c909364(uVar3,0x2011a088,0xcc,0);
          func_0x0c595b38(uVar3,2,0);
          func_0x0c5966a0(uVar3,0xffffff,0);
          func_0x0c5964c0(uVar3,uStack_3c);
          func_0x0c596ca0(uVar3,1);
          uVar4 = func_0x0c597170(param_1);
          func_0x0c595b38(uVar4,2,0);
          func_0x0c597700(uVar4,0);
          FUN_0c909364(uVar4,0x2011a088,0xcc,0);
          if (iVar12 == 0) {
            if (param_2 == 0x2896) {
              uVar5 = FUN_0ca41974(uRam2cdc3ea4);
              func_0x0c5973b8(uVar3,0x2cbe8de4,uVar5);
              if (iStack_40 == 0) {
                func_0x0c5963e8(uVar2,*(undefined4 *)(psVar14 + 0xf8));
                if (psVar7[0x1be] == 0x1e) {
LAB_0c84eb80:
                  func_0x0c5963e8(uVar2,0x2ccb9228);
                  func_0x0c5973b8(uVar3,0x2cbe8de4,*(undefined4 *)(psVar7 + 0x1c8));
                  FUN_0c84d920(uVar4,(int)psVar7[0x1c4],(int)psVar7[0x1c2]);
                  if (iVar12 != 0) goto LAB_0c84e7ee;
                }
                else {
                  func_0x0c5973b8(uVar3,0x2cbe8de4,*(undefined4 *)(psVar7 + 0x1c8));
                  FUN_0c84d920(uVar4,(int)psVar7[0x1c4],(int)psVar7[0x1c2]);
                }
              }
              else {
                func_0x0c5963e8(uVar2,0x2ccbc390);
                func_0x0c5973b8(uVar4,0x2cbe8de4,0x2ccbb604);
              }
LAB_0c84e8a6:
              iVar8 = 0x1a;
            }
            else {
              uVar5 = FUN_0ca41974(uRam2cdc3ec0);
              func_0x0c5973b8(uVar3,0x2cbe8de4,uVar5);
              if (iStack_40 == 0) {
                if (uVar6 < 3) {
                  func_0x0c5963e8(uVar2,*(undefined4 *)(param_3 + 0x1b4));
                  if (*param_3 == 0x1e) {
                    func_0x0c5963e8(uVar2,0x2ccb9228);
                  }
                  func_0x0c5973b8(uVar4,0x2ccbc3c4,(int)param_3[1]);
                  goto LAB_0c84e8a6;
                }
                uVar5 = FUN_0c8414d4(*param_3,1);
                func_0x0c5963e8(uVar2,uVar5);
                if (*param_3 == 0x1e) {
                  func_0x0c5963e8(uVar2,0x2ccb95c8);
                }
                func_0x0c5973b8(uVar4,0x2ccbc3c4,(int)param_3[1]);
              }
              else {
                if (uVar6 < 3) {
                  func_0x0c5963e8(uVar2,0x2ccbc390);
                  func_0x0c5973b8(uVar4,0x2cbe8de4,0x2ccbb6a8);
                  goto LAB_0c84e8a6;
                }
                func_0x0c5963e8(uVar2,0x2ccbc360);
                func_0x0c5973b8(uVar4,0x2cbe8de4,0x2ccbb6a8);
              }
              iVar8 = 9;
            }
          }
          else {
            if (iStack_40 == 0) {
              if (2 < uVar6) {
                uVar15 = (uint)*(byte *)(param_3 + 0xd8);
                uVar10 = uVar15;
                if (uVar15 != 0) {
                  uVar9 = 0;
                  psVar11 = param_3;
                  do {
                    psVar1 = psVar11 + 0x1b;
                    psVar11 = psVar11 + 8;
                    uVar10 = uVar9;
                    if ((char)*psVar1 == '\0') break;
                    uVar9 = uVar9 + 1 & 0xff;
                    uVar10 = uVar15;
                  } while (uVar9 != uVar15);
                }
                uVar10 = iVar12 + -1 + uVar10 & 0xff;
                func_0x0c5963e8(uVar2,*(undefined4 *)(param_3 + uVar10 * 8 + 0xf4));
                if (param_3[uVar10 * 8 + 0x19] == 0x1e) {
                  func_0x0c5963e8(uVar2,0x2ccb95c8);
                }
                func_0x0c5973b8(uVar3,0x2cc57724,param_3[uVar10 * 8 + 0x1a]);
                func_0x0c5973b8(uVar4,0x2ccbc3c4,(int)param_3[uVar10 * 8 + 0x18]);
LAB_0c84e618:
                iVar8 = iVar12 * 0x48;
                goto LAB_0c84e61e;
              }
              if (param_2 == 0x2896) {
                func_0x0c5963e8(uVar2,*(undefined4 *)(psVar14 + 0xf8));
                if (psVar7[0x1be] == 0x1e) goto LAB_0c84eb80;
                func_0x0c5973b8(uVar3,0x2cbe8de4,*(undefined4 *)(psVar7 + 0x1c8));
                FUN_0c84d920(uVar4,(int)psVar7[0x1c4],(int)psVar7[0x1c2]);
              }
              else {
                uVar15 = (uint)*(byte *)(param_3 + 0xd8);
                uVar10 = uVar15;
                if (uVar15 != 0) {
                  uVar9 = 0;
                  psVar11 = param_3;
                  do {
                    psVar1 = psVar11 + 0x1b;
                    psVar11 = psVar11 + 8;
                    uVar10 = uVar9;
                    if ((char)*psVar1 == '\0') break;
                    uVar9 = uVar9 + 1 & 0xff;
                    uVar10 = uVar15;
                  } while (uVar9 != uVar15);
                }
                uVar10 = iVar12 + -1 + uVar10 & 0xff;
                func_0x0c5963e8(uVar2,*(undefined4 *)(param_3 + uVar10 * 8 + 0xf6));
                if (param_3[uVar10 * 8 + 0x19] == 0x1e) {
                  func_0x0c5963e8(uVar2,0x2ccb9228);
                }
                func_0x0c5973b8(uVar3,0x2cc57724,param_3[uVar10 * 8 + 0x1a]);
                func_0x0c5973b8(uVar4,0x2ccbc3c4,(int)param_3[uVar10 * 8 + 0x18]);
              }
            }
            else {
              if (2 < uVar6) {
                func_0x0c5963e8(uVar2,0x2ccbc360);
                func_0x0c5973b8(uVar4,0x2cbe8de4,0x2ccbb6a8);
                func_0x0c5973b8(uVar3,0x2cbe8de4,0x2ccbb6a0);
                goto LAB_0c84e618;
              }
              func_0x0c5963e8(uVar2,0x2ccbc390);
              if (param_2 == 0x2896) {
                func_0x0c5973b8(uVar4,0x2cbe8de4,0x2ccbb604);
                func_0x0c5973b8(uVar3,0x2cbe8de4,0x2cbd9654);
              }
              else {
                func_0x0c5973b8(uVar4,0x2cbe8de4,0x2ccbb6a8);
                func_0x0c5973b8(uVar3,0x2cbe8de4,0x2ccbb6a0);
              }
            }
LAB_0c84e7ee:
            iVar8 = iVar12 * 0x54 + 0x1c;
          }
LAB_0c84e61e:
          func_0x0c597290(uVar2,1,iVar8,0x60);
          func_0x0c596ac8(uVar3,uVar2,0xb,0xffffffff,0);
          func_0x0c596ac8(uVar4,uVar2,0xe,0,1);
          iVar12 = iVar12 + 1;
          psVar7 = psVar7 + 0xc;
          psVar14 = psVar14 + 8;
        } while (iVar12 < (int)uVar13);
        if ((int)uVar16 <= iVar12) {
          return;
        }
        goto LAB_0c84e66a;
      }
LAB_0c84eb72:
      iVar12 = 0;
      uVar16 = 4;
      uStack_4c = 0;
      uStack_3c = 0x4c;
      goto LAB_0c84e66a;
    }
    uVar13 = (uint)*(byte *)(param_3 + 0xd8);
    if (uVar13 == 0) goto LAB_0c84eb72;
    uVar16 = 4;
    uStack_4c = 4;
  }
  uVar10 = param_2 - 0x2895;
  uVar6 = 0;
  psVar7 = param_3;
  do {
    psVar14 = psVar7 + 0x1b;
    psVar7 = psVar7 + 8;
    if ((char)*psVar14 == '\0') {
      uVar13 = uVar13 - uVar6 & 0xff;
      if (uStack_4c <= uVar13) {
        if (uVar10 < 3) {
          uStack_3c = 0x4c;
        }
        else {
          uStack_3c = 0x40;
        }
        goto LAB_0c84e470;
      }
      if (uVar13 != 0) {
        uStack_4c = uVar13 + 1 & 0xff;
        if (uVar10 < 3) {
          uStack_3c = 0x4c;
        }
        else {
          uStack_3c = 0x40;
        }
        goto LAB_0c84e470;
      }
      break;
    }
    uVar6 = uVar6 + 1 & 0xff;
  } while (uVar6 != uVar13);
  iVar12 = 0;
  uStack_4c = 0;
  if (uVar10 < 3) {
    uStack_3c = 0x4c;
  }
  else {
    uStack_3c = 0x40;
  }
LAB_0c84e66a:
  uVar13 = param_2 - 0x2895;
  psVar14 = param_3 + iVar12 * 0xc;
  psVar7 = psVar14 + iVar12 * -4;
  do {
    uVar2 = func_0x0c5965a8(param_1);
    func_0x0c596248(uVar2,0x20);
    uVar3 = func_0x0c597170(param_1);
    FUN_0c909364(uVar3,0x2011a088,0xcc,0);
    func_0x0c595b38(uVar3,2,0);
    func_0x0c5966a0(uVar3,0xffffff,0);
    func_0x0c5964c0(uVar3,uStack_3c);
    func_0x0c596ca0(uVar3,1);
    uVar4 = func_0x0c597170(param_1);
    func_0x0c595b38(uVar4,2,0);
    func_0x0c597700(uVar4,0);
    FUN_0c909364(uVar4,0x2011a088,0xcc,0);
    if (iVar12 == 0) {
      if (param_2 == 0x2896) {
        uVar5 = FUN_0ca41974(uRam2cdc3ea4);
        func_0x0c5973b8(uVar3,0x2cbe8de4,uVar5);
        if (iStack_40 == 0) {
          if (uStack_4c == 0) goto LAB_0c84e816;
          func_0x0c5963e8(uVar2,*(undefined4 *)(psVar7 + 0xf8));
          if (psVar14[0x1be] == 0x1e) {
            func_0x0c5963e8(uVar2,0x2ccb9228);
          }
          func_0x0c5973b8(uVar3,0x2cbe8de4,*(undefined4 *)(psVar14 + 0x1c8));
          FUN_0c84d920(uVar4,(int)psVar14[0x1c4],(int)psVar14[0x1c2]);
        }
        else {
          func_0x0c5963e8(uVar2,0x2ccbc390);
          func_0x0c5973b8(uVar4,0x2cbe8de4,0x2ccbb604);
        }
        goto LAB_0c84e85c;
      }
      uVar5 = FUN_0ca41974(uRam2cdc3ec0);
      func_0x0c5973b8(uVar3,0x2cbe8de4,uVar5);
      if (iStack_40 == 0) {
        if (uStack_4c == 0) {
          if (uVar13 < 3) {
            func_0x0c5963e8(uVar2,0x2ccbc390);
            goto LAB_0c84ea60;
          }
          goto LAB_0c84e790;
        }
        if (uVar13 < 3) {
          func_0x0c5963e8(uVar2,*(undefined4 *)(param_3 + 0x1b4));
          if (*param_3 == 0x1e) {
            func_0x0c5963e8(uVar2,0x2ccb9228);
          }
          func_0x0c5973b8(uVar4,0x2ccbc3c4,(int)param_3[1]);
          goto LAB_0c84e85c;
        }
        uVar5 = FUN_0c8414d4(*param_3,1);
        func_0x0c5963e8(uVar2,uVar5);
        if (*param_3 == 0x1e) {
          func_0x0c5963e8(uVar2,0x2ccb95c8);
        }
        func_0x0c5973b8(uVar4,0x2ccbc3c4,(int)param_3[1]);
      }
      else {
        if (uVar13 < 3) {
          func_0x0c5963e8(uVar2,0x2ccbc390);
          func_0x0c5973b8(uVar4,0x2cbe8de4,0x2ccbb6a8);
          iVar8 = 0x1a;
          goto LAB_0c84e6ac;
        }
LAB_0c84e790:
        func_0x0c5963e8(uVar2,0x2ccbc360);
        func_0x0c5973b8(uVar4,0x2cbe8de4,0x2ccbb6a8);
      }
      iVar8 = 9;
    }
    else if (uVar13 < 3) {
LAB_0c84e816:
      func_0x0c5963e8(uVar2,0x2ccbc390);
      if (param_2 == 0x2896) {
        func_0x0c5973b8(uVar4,0x2cbe8de4,0x2ccbb604);
        if (iVar12 != 0) {
          func_0x0c5973b8(uVar3,0x2cbe8de4,0x2cbd9654);
          goto LAB_0c84e840;
        }
      }
      else {
LAB_0c84ea60:
        func_0x0c5973b8(uVar4,0x2cbe8de4,0x2ccbb6a8);
        if (iVar12 != 0) {
          func_0x0c5973b8(uVar3,0x2cbe8de4,0x2ccbb6a0);
LAB_0c84e840:
          iVar8 = iVar12 * 0x54 + 0x1c;
          goto LAB_0c84e6ac;
        }
      }
LAB_0c84e85c:
      iVar8 = 0x1a;
    }
    else {
      func_0x0c5963e8(uVar2,0x2ccbc360);
      func_0x0c5973b8(uVar4,0x2cbe8de4,0x2ccbb6a8);
      func_0x0c5973b8(uVar3,0x2cbe8de4,0x2ccbb6a0);
      iVar8 = iVar12 * 0x48;
    }
LAB_0c84e6ac:
    func_0x0c597290(uVar2,1,iVar8,0x60);
    func_0x0c596ac8(uVar3,uVar2,0xb,0xffffffff,0);
    func_0x0c596ac8(uVar4,uVar2,0xe,0,1);
    iVar12 = iVar12 + 1;
    psVar14 = psVar14 + 0xc;
    psVar7 = psVar7 + 8;
    if ((int)uVar16 <= iVar12) {
      return;
    }
  } while( true );
}


