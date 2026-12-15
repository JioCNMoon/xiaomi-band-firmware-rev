// panel_getvideoinfo_6 @ 0xc850a50  (thumb)

void panel_getvideoinfo_6(int param_1,int param_2)

{
  short *psVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  short *psVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  uint uVar13;
  short *psVar14;
  int iVar15;
  uint uVar16;
  short *psVar17;
  short *psVar18;
  uint uVar19;
  uint uVar20;
  uint uStack_4c;
  undefined4 uStack_3c;
  undefined4 uStack_2c;
  
  if (*(int *)(param_2 + 0x18) == 0) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2ccbc870,0x2ccbb310,0x2cdeff5c);
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cca3f5c,0x2ccbb310,0x2cdeff5c);
    return;
  }
  psVar17 = *(short **)(param_2 + 0x18);
  if (psVar17 == (short *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2ccbb310,0x2cdeff5c);
    return;
  }
  func_0x0c596248(param_2,0x150,0x9c);
  func_0x0c597238(param_2,0x28,0);
  FUN_0c84da60(psVar17);
  if (*(int *)(param_1 + 4) != 0x2893) {
    return;
  }
  iVar3 = func_0x0c596478(param_2);
  if (iVar3 != 0) {
    func_0x0c5972e8(param_2);
  }
  if (*(int *)(psVar17 + 10) == 0) {
    uVar4 = func_0x0c597170(param_2);
    FUN_0c909364(uVar4,0x20119fe0,0xff,0);
    func_0x0c5973b8(uVar4,0x2cbd9654);
    func_0x0c597290(uVar4,1,2,0);
    uVar5 = func_0x0c597170(param_2);
    FUN_0c909364(uVar5,0x2011a0c4,0x99,0);
    func_0x0c5966a0(uVar5,0xffffff,0);
    func_0x0c5973b8(uVar5,0x2cc4f638);
    func_0x0c596ac8(uVar5,uVar4,0x13,0,4);
    uVar6 = func_0x0c597170(param_2);
    FUN_0c909364(uVar6,0x2011a070,0xcc,0);
LAB_0c85083a:
    func_0x0c5973b8(uVar6,0x2cbe8de4,0x2cbd9654);
    func_0x0c595b38(uVar6,1,0);
    func_0x0c5966a0(uVar6,0xffffff,0);
    func_0x0c596ac8(uVar6,uVar5,0x13,5,4);
    iVar3 = func_0x0c597778(uVar4);
    iVar7 = func_0x0c597778(uVar5);
    func_0x0c5964c0(uVar6,(0x101 - iVar7) - iVar3);
    func_0x0c596ca0(uVar6,1);
    uVar4 = func_0x0c597170(param_2);
    FUN_0c909364(uVar4,0x2011a070,0xcc,0);
    func_0x0c5973b8(uVar4,0x2cbe8de4,0x2ccbb458);
    uStack_2c = CONCAT13(uStack_2c._3_1_,0xffffff);
    func_0x0c5966a0(uVar4,uStack_2c,0);
    func_0x0c596ac8(uVar4,uVar6,0xd,0,0);
    uVar4 = func_0x0c5965a8(param_2);
LAB_0c850796:
    func_0x0c5963e8(uVar4,0x2ccbc890);
  }
  else {
    sVar2 = psVar17[0x208];
    uVar4 = func_0x0c597170(param_2);
    FUN_0c909364(uVar4,0x20119fe0,0xff,0);
    if (sVar2 != 0x210) {
      func_0x0c5973b8(uVar4,0x2cbd9654);
      func_0x0c597290(uVar4,1,2,0);
      uVar5 = func_0x0c597170(param_2);
      FUN_0c909364(uVar5,0x2011a0c4,0x99,0);
      func_0x0c5966a0(uVar5,0xffffff,0);
      func_0x0c5973b8(uVar5,0x2cc4f638);
      func_0x0c596ac8(uVar5,uVar4,0x13,0,4);
      uVar6 = func_0x0c597170(param_2);
      FUN_0c909364(uVar6,0x2011a070,0xcc,0);
      goto LAB_0c85083a;
    }
    if ((char)psVar17[0xd8] == '\0') {
      func_0x0c5973b8(uVar4,0x2cbd9654);
      func_0x0c597290(uVar4,1,2,0);
      uVar5 = func_0x0c597170(param_2);
      FUN_0c909364(uVar5,0x2011a0c4,0x99,0);
      func_0x0c5966a0(uVar5,0xffffff,0);
      func_0x0c5973b8(uVar5,0x2cc4f638);
      func_0x0c596ac8(uVar5,uVar4,0x13,0,4);
      uVar6 = func_0x0c597170(param_2);
      FUN_0c909364(uVar6,0x2011a070,0xcc,0);
    }
    else {
      func_0x0c5973b8(uVar4,0x2cc8e008,(int)psVar17[1]);
      func_0x0c597290(uVar4,1,2,0);
      uVar5 = func_0x0c597170(param_2);
      FUN_0c909364(uVar5,0x2011a0c4,0x99,0);
      func_0x0c5966a0(uVar5,0xffffff,0);
      func_0x0c5973b8(uVar5,0x2cc4f638);
      func_0x0c596ac8(uVar5,uVar4,0x13,0,4);
      uVar6 = func_0x0c597170(param_2);
      FUN_0c909364(uVar6,0x2011a070,0xcc,0);
    }
    if ((char)psVar17[0xd8] == '\0') {
      uVar12 = 0x2cbd9654;
    }
    else {
      uVar12 = *(undefined4 *)(psVar17 + 0xe4);
    }
    func_0x0c5973b8(uVar6,0x2cbe8de4,uVar12);
    func_0x0c595b38(uVar6,1,0);
    func_0x0c5966a0(uVar6,0xffffff,0);
    func_0x0c596ac8(uVar6,uVar5,0x13,5,2);
    iVar3 = func_0x0c597778(uVar4);
    iVar7 = func_0x0c597778(uVar5);
    func_0x0c5964c0(uVar6,(0x101 - iVar7) - iVar3);
    func_0x0c596ca0(uVar6,1);
    uVar4 = func_0x0c597170(param_2);
    FUN_0c909364(uVar4,0x2011a070,0xcc,0);
    FUN_0c85053c(uVar4,(int)psVar17[2],(int)psVar17[3]);
    uStack_2c = CONCAT13(uStack_2c._3_1_,0xffffff);
    func_0x0c5966a0(uVar4,uStack_2c,0);
    func_0x0c596ac8(uVar4,uVar6,0xd,0,0);
    uVar4 = func_0x0c5965a8(param_2);
    if ((char)psVar17[0xd8] == '\0') goto LAB_0c850796;
    func_0x0c5963e8(uVar4,*(undefined4 *)(psVar17 + 0x1b6));
  }
  uStack_2c = CONCAT13(uStack_2c._3_1_,0xffffff);
  func_0x0c597290(uVar4,1,0x10d,0);
  iVar3 = *(int *)(param_1 + 4);
  if (param_2 == 0) {
    return;
  }
  if (psVar17 == (short *)0x0) {
    return;
  }
  if (*(int *)(psVar17 + 10) == 0) {
    iVar7 = 1;
    if (iVar3 - 0x2895U < 3) goto LAB_0c84e420;
LAB_0c84e566:
    uVar16 = (uint)*(byte *)(psVar17 + 0xd8);
    if (uVar16 == 0) {
      uVar20 = 5;
      uStack_3c = 0x40;
      iVar15 = 0;
      uStack_4c = 0;
      goto LAB_0c84e66a;
    }
    uVar20 = 5;
    uStack_4c = 5;
  }
  else {
    iVar7 = psVar17[0x208] + -0x210;
    if (iVar7 != 0) {
      iVar7 = 1;
    }
    if (2 < iVar3 - 0x2895U) goto LAB_0c84e566;
LAB_0c84e420:
    if (iVar3 == 0x2896) {
      uStack_4c = (uint)*(byte *)(psVar17 + 0x206);
      if (3 < uStack_4c) {
        uStack_4c = 4;
      }
      if (uStack_4c != 0) {
        uVar20 = 4;
        uStack_3c = 0x4c;
LAB_0c84e470:
        uVar8 = iVar3 - 0x2895;
        uVar16 = uStack_4c;
        if (uVar20 <= uStack_4c) {
          uVar16 = uVar20;
        }
        iVar15 = 0;
        psVar9 = psVar17;
        psVar18 = psVar17;
        do {
          uVar4 = func_0x0c5965a8(param_2);
          func_0x0c596248(uVar4,0x20);
          uVar5 = func_0x0c597170(param_2);
          FUN_0c909364(uVar5,0x2011a088,0xcc,0);
          func_0x0c595b38(uVar5,2,0);
          uStack_2c = CONCAT13(uStack_2c._3_1_,0xffffff);
          func_0x0c5966a0(uVar5,uStack_2c,0);
          func_0x0c5964c0(uVar5,uStack_3c);
          func_0x0c596ca0(uVar5,1);
          uVar6 = func_0x0c597170(param_2);
          func_0x0c595b38(uVar6,2,0);
          func_0x0c597700(uVar6,0);
          FUN_0c909364(uVar6,0x2011a088,0xcc,0);
          if (iVar15 == 0) {
            if (iVar3 == 0x2896) {
              uVar12 = FUN_0ca41974(uRam2cdc3ea4);
              func_0x0c5973b8(uVar5,0x2cbe8de4,uVar12);
              if (iVar7 == 0) {
                func_0x0c5963e8(uVar4,*(undefined4 *)(psVar18 + 0xf8));
                if (psVar9[0x1be] == 0x1e) {
LAB_0c84eb80:
                  func_0x0c5963e8(uVar4,0x2ccb9228);
                  func_0x0c5973b8(uVar5,0x2cbe8de4,*(undefined4 *)(psVar9 + 0x1c8));
                  FUN_0c84d920(uVar6,(int)psVar9[0x1c4],(int)psVar9[0x1c2]);
                  if (iVar15 != 0) goto LAB_0c84e7ee;
                }
                else {
                  func_0x0c5973b8(uVar5,0x2cbe8de4,*(undefined4 *)(psVar9 + 0x1c8));
                  FUN_0c84d920(uVar6,(int)psVar9[0x1c4],(int)psVar9[0x1c2]);
                }
              }
              else {
                func_0x0c5963e8(uVar4,0x2ccbc390);
                func_0x0c5973b8(uVar6,0x2cbe8de4,0x2ccbb604);
              }
LAB_0c84e8a6:
              iVar10 = 0x1a;
            }
            else {
              uVar12 = FUN_0ca41974(uRam2cdc3ec0);
              func_0x0c5973b8(uVar5,0x2cbe8de4,uVar12);
              if (iVar7 == 0) {
                if (uVar8 < 3) {
                  func_0x0c5963e8(uVar4,*(undefined4 *)(psVar17 + 0x1b4));
                  if (*psVar17 == 0x1e) {
                    func_0x0c5963e8(uVar4,0x2ccb9228);
                  }
                  func_0x0c5973b8(uVar6,0x2ccbc3c4,(int)psVar17[1]);
                  goto LAB_0c84e8a6;
                }
                uVar12 = FUN_0c8414d4(*psVar17,1);
                func_0x0c5963e8(uVar4,uVar12);
                if (*psVar17 == 0x1e) {
                  func_0x0c5963e8(uVar4,0x2ccb95c8);
                }
                func_0x0c5973b8(uVar6,0x2ccbc3c4,(int)psVar17[1]);
              }
              else {
                if (uVar8 < 3) {
                  func_0x0c5963e8(uVar4,0x2ccbc390);
                  func_0x0c5973b8(uVar6,0x2cbe8de4,0x2ccbb6a8);
                  goto LAB_0c84e8a6;
                }
                func_0x0c5963e8(uVar4,0x2ccbc360);
                func_0x0c5973b8(uVar6,0x2cbe8de4,0x2ccbb6a8);
              }
              iVar10 = 9;
            }
          }
          else {
            if (iVar7 == 0) {
              if (2 < uVar8) {
                uVar19 = (uint)*(byte *)(psVar17 + 0xd8);
                uVar13 = uVar19;
                if (uVar19 != 0) {
                  uVar11 = 0;
                  psVar14 = psVar17;
                  do {
                    psVar1 = psVar14 + 0x1b;
                    psVar14 = psVar14 + 8;
                    uVar13 = uVar11;
                    if ((char)*psVar1 == '\0') break;
                    uVar11 = uVar11 + 1 & 0xff;
                    uVar13 = uVar19;
                  } while (uVar11 != uVar19);
                }
                uVar13 = iVar15 + -1 + uVar13 & 0xff;
                func_0x0c5963e8(uVar4,*(undefined4 *)(psVar17 + uVar13 * 8 + 0xf4));
                if (psVar17[uVar13 * 8 + 0x19] == 0x1e) {
                  func_0x0c5963e8(uVar4,0x2ccb95c8);
                }
                func_0x0c5973b8(uVar5,0x2cc57724,psVar17[uVar13 * 8 + 0x1a]);
                func_0x0c5973b8(uVar6,0x2ccbc3c4,(int)psVar17[uVar13 * 8 + 0x18]);
LAB_0c84e618:
                iVar10 = iVar15 * 0x48;
                goto LAB_0c84e61e;
              }
              if (iVar3 == 0x2896) {
                func_0x0c5963e8(uVar4,*(undefined4 *)(psVar18 + 0xf8));
                if (psVar9[0x1be] == 0x1e) goto LAB_0c84eb80;
                func_0x0c5973b8(uVar5,0x2cbe8de4,*(undefined4 *)(psVar9 + 0x1c8));
                FUN_0c84d920(uVar6,(int)psVar9[0x1c4],(int)psVar9[0x1c2]);
              }
              else {
                uVar19 = (uint)*(byte *)(psVar17 + 0xd8);
                uVar13 = uVar19;
                if (uVar19 != 0) {
                  uVar11 = 0;
                  psVar14 = psVar17;
                  do {
                    psVar1 = psVar14 + 0x1b;
                    psVar14 = psVar14 + 8;
                    uVar13 = uVar11;
                    if ((char)*psVar1 == '\0') break;
                    uVar11 = uVar11 + 1 & 0xff;
                    uVar13 = uVar19;
                  } while (uVar11 != uVar19);
                }
                uVar13 = iVar15 + -1 + uVar13 & 0xff;
                func_0x0c5963e8(uVar4,*(undefined4 *)(psVar17 + uVar13 * 8 + 0xf6));
                if (psVar17[uVar13 * 8 + 0x19] == 0x1e) {
                  func_0x0c5963e8(uVar4,0x2ccb9228);
                }
                func_0x0c5973b8(uVar5,0x2cc57724,psVar17[uVar13 * 8 + 0x1a]);
                func_0x0c5973b8(uVar6,0x2ccbc3c4,(int)psVar17[uVar13 * 8 + 0x18]);
              }
            }
            else {
              if (2 < uVar8) {
                func_0x0c5963e8(uVar4,0x2ccbc360);
                func_0x0c5973b8(uVar6,0x2cbe8de4,0x2ccbb6a8);
                func_0x0c5973b8(uVar5,0x2cbe8de4,0x2ccbb6a0);
                goto LAB_0c84e618;
              }
              func_0x0c5963e8(uVar4,0x2ccbc390);
              if (iVar3 == 0x2896) {
                func_0x0c5973b8(uVar6,0x2cbe8de4,0x2ccbb604);
                func_0x0c5973b8(uVar5,0x2cbe8de4,0x2cbd9654);
              }
              else {
                func_0x0c5973b8(uVar6,0x2cbe8de4,0x2ccbb6a8);
                func_0x0c5973b8(uVar5,0x2cbe8de4,0x2ccbb6a0);
              }
            }
LAB_0c84e7ee:
            iVar10 = iVar15 * 0x54 + 0x1c;
          }
LAB_0c84e61e:
          func_0x0c597290(uVar4,1,iVar10,0x60);
          func_0x0c596ac8(uVar5,uVar4,0xb,0xffffffff,0);
          func_0x0c596ac8(uVar6,uVar4,0xe,0,1);
          iVar15 = iVar15 + 1;
          psVar9 = psVar9 + 0xc;
          psVar18 = psVar18 + 8;
        } while (iVar15 < (int)uVar16);
        if ((int)uVar20 <= iVar15) {
          return;
        }
        goto LAB_0c84e66a;
      }
LAB_0c84eb72:
      iVar15 = 0;
      uVar20 = 4;
      uStack_4c = 0;
      uStack_3c = 0x4c;
      goto LAB_0c84e66a;
    }
    uVar16 = (uint)*(byte *)(psVar17 + 0xd8);
    if (uVar16 == 0) goto LAB_0c84eb72;
    uVar20 = 4;
    uStack_4c = 4;
  }
  uVar13 = iVar3 - 0x2895;
  uVar8 = 0;
  psVar9 = psVar17;
  do {
    psVar18 = psVar9 + 0x1b;
    psVar9 = psVar9 + 8;
    if ((char)*psVar18 == '\0') {
      uVar16 = uVar16 - uVar8 & 0xff;
      if (uStack_4c <= uVar16) {
        if (uVar13 < 3) {
          uStack_3c = 0x4c;
        }
        else {
          uStack_3c = 0x40;
        }
        goto LAB_0c84e470;
      }
      if (uVar16 != 0) {
        uStack_4c = uVar16 + 1 & 0xff;
        if (uVar13 < 3) {
          uStack_3c = 0x4c;
        }
        else {
          uStack_3c = 0x40;
        }
        goto LAB_0c84e470;
      }
      break;
    }
    uVar8 = uVar8 + 1 & 0xff;
  } while (uVar8 != uVar16);
  iVar15 = 0;
  uStack_4c = 0;
  if (uVar13 < 3) {
    uStack_3c = 0x4c;
  }
  else {
    uStack_3c = 0x40;
  }
LAB_0c84e66a:
  uVar16 = iVar3 - 0x2895;
  psVar18 = psVar17 + iVar15 * 0xc;
  psVar9 = psVar18 + iVar15 * -4;
  do {
    uVar4 = func_0x0c5965a8(param_2);
    func_0x0c596248(uVar4,0x20);
    uVar5 = func_0x0c597170(param_2);
    FUN_0c909364(uVar5,0x2011a088,0xcc,0);
    func_0x0c595b38(uVar5,2,0);
    uStack_2c = CONCAT13(uStack_2c._3_1_,0xffffff);
    func_0x0c5966a0(uVar5,uStack_2c,0);
    func_0x0c5964c0(uVar5,uStack_3c);
    func_0x0c596ca0(uVar5,1);
    uVar6 = func_0x0c597170(param_2);
    func_0x0c595b38(uVar6,2,0);
    func_0x0c597700(uVar6,0);
    FUN_0c909364(uVar6,0x2011a088,0xcc,0);
    if (iVar15 == 0) {
      if (iVar3 == 0x2896) {
        uVar12 = FUN_0ca41974(uRam2cdc3ea4);
        func_0x0c5973b8(uVar5,0x2cbe8de4,uVar12);
        if (iVar7 == 0) {
          if (uStack_4c == 0) goto LAB_0c84e816;
          func_0x0c5963e8(uVar4,*(undefined4 *)(psVar9 + 0xf8));
          if (psVar18[0x1be] == 0x1e) {
            func_0x0c5963e8(uVar4,0x2ccb9228);
          }
          func_0x0c5973b8(uVar5,0x2cbe8de4,*(undefined4 *)(psVar18 + 0x1c8));
          FUN_0c84d920(uVar6,(int)psVar18[0x1c4],(int)psVar18[0x1c2]);
        }
        else {
          func_0x0c5963e8(uVar4,0x2ccbc390);
          func_0x0c5973b8(uVar6,0x2cbe8de4,0x2ccbb604);
        }
        goto LAB_0c84e85c;
      }
      uVar12 = FUN_0ca41974(uRam2cdc3ec0);
      func_0x0c5973b8(uVar5,0x2cbe8de4,uVar12);
      if (iVar7 == 0) {
        if (uStack_4c == 0) {
          if (uVar16 < 3) {
            func_0x0c5963e8(uVar4,0x2ccbc390);
            goto LAB_0c84ea60;
          }
          goto LAB_0c84e790;
        }
        if (uVar16 < 3) {
          func_0x0c5963e8(uVar4,*(undefined4 *)(psVar17 + 0x1b4));
          if (*psVar17 == 0x1e) {
            func_0x0c5963e8(uVar4,0x2ccb9228);
          }
          func_0x0c5973b8(uVar6,0x2ccbc3c4,(int)psVar17[1]);
          goto LAB_0c84e85c;
        }
        uVar12 = FUN_0c8414d4(*psVar17,1);
        func_0x0c5963e8(uVar4,uVar12);
        if (*psVar17 == 0x1e) {
          func_0x0c5963e8(uVar4,0x2ccb95c8);
        }
        func_0x0c5973b8(uVar6,0x2ccbc3c4,(int)psVar17[1]);
      }
      else {
        if (uVar16 < 3) {
          func_0x0c5963e8(uVar4,0x2ccbc390);
          func_0x0c5973b8(uVar6,0x2cbe8de4,0x2ccbb6a8);
          iVar10 = 0x1a;
          goto LAB_0c84e6ac;
        }
LAB_0c84e790:
        func_0x0c5963e8(uVar4,0x2ccbc360);
        func_0x0c5973b8(uVar6,0x2cbe8de4,0x2ccbb6a8);
      }
      iVar10 = 9;
    }
    else if (uVar16 < 3) {
LAB_0c84e816:
      func_0x0c5963e8(uVar4,0x2ccbc390);
      if (iVar3 == 0x2896) {
        func_0x0c5973b8(uVar6,0x2cbe8de4,0x2ccbb604);
        if (iVar15 != 0) {
          func_0x0c5973b8(uVar5,0x2cbe8de4,0x2cbd9654);
          goto LAB_0c84e840;
        }
      }
      else {
LAB_0c84ea60:
        func_0x0c5973b8(uVar6,0x2cbe8de4,0x2ccbb6a8);
        if (iVar15 != 0) {
          func_0x0c5973b8(uVar5,0x2cbe8de4,0x2ccbb6a0);
LAB_0c84e840:
          iVar10 = iVar15 * 0x54 + 0x1c;
          goto LAB_0c84e6ac;
        }
      }
LAB_0c84e85c:
      iVar10 = 0x1a;
    }
    else {
      func_0x0c5963e8(uVar4,0x2ccbc360);
      func_0x0c5973b8(uVar6,0x2cbe8de4,0x2ccbb6a8);
      func_0x0c5973b8(uVar5,0x2cbe8de4,0x2ccbb6a0);
      iVar10 = iVar15 * 0x48;
    }
LAB_0c84e6ac:
    func_0x0c597290(uVar4,1,iVar10,0x60);
    func_0x0c596ac8(uVar5,uVar4,0xb,0xffffffff,0);
    func_0x0c596ac8(uVar6,uVar4,0xe,0,1);
    iVar15 = iVar15 + 1;
    psVar18 = psVar18 + 0xc;
    psVar9 = psVar9 + 8;
    if ((int)uVar20 <= iVar15) {
      return;
    }
  } while( true );
}


