// panel_getvideoinfo_7 @ 0xc850b8c  (thumb)

void panel_getvideoinfo_7(int param_1,int param_2)

{
  short *psVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  short *psVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  short *psVar12;
  int iVar13;
  uint uVar14;
  short *psVar15;
  short *psVar16;
  uint uVar17;
  uint uVar18;
  uint uStack_4c;
  int iStack_40;
  undefined4 uStack_3c;
  
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cca3f5c,0x2ccbb310,0x2cdf0000);
    return;
  }
  if (*(int *)(param_2 + 0x18) == 0) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2ccbc8f0,0x2ccbb310,0x2cdeffe0);
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccbc414,0x2ccbb310,0x2cdeffe0);
    return;
  }
  psVar15 = *(short **)(param_2 + 0x18);
  if (psVar15 == (short *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2ccbb310,0x2cdeffe0);
    return;
  }
  func_0x0c596248(param_2,0x150,0x9c);
  func_0x0c597238(param_2,0x28,0);
  FUN_0c84da60(psVar15);
  if (*(int *)(param_1 + 4) != 0x2993) {
    return;
  }
  iVar6 = func_0x0c596478(param_2);
  if (iVar6 != 0) {
    func_0x0c5972e8(param_2);
  }
  FUN_0c84e094(param_2,*(undefined4 *)(param_1 + 4),psVar15);
  iVar6 = *(int *)(param_1 + 4);
  if (param_2 == 0) {
    return;
  }
  if (psVar15 == (short *)0x0) {
    return;
  }
  if (*(int *)(psVar15 + 10) == 0) {
    iStack_40 = 1;
    if (iVar6 - 0x2895U < 3) goto LAB_0c84e420;
LAB_0c84e566:
    uVar14 = (uint)*(byte *)(psVar15 + 0xd8);
    if (uVar14 == 0) {
      uVar18 = 5;
      uStack_3c = 0x40;
      iVar13 = 0;
      uStack_4c = 0;
      goto LAB_0c84e66a;
    }
    uVar18 = 5;
    uStack_4c = 5;
  }
  else {
    iStack_40 = psVar15[0x208] + -0x210;
    if (iStack_40 != 0) {
      iStack_40 = 1;
    }
    if (2 < iVar6 - 0x2895U) goto LAB_0c84e566;
LAB_0c84e420:
    if (iVar6 == 0x2896) {
      uStack_4c = (uint)*(byte *)(psVar15 + 0x206);
      if (3 < uStack_4c) {
        uStack_4c = 4;
      }
      if (uStack_4c != 0) {
        uVar18 = 4;
        uStack_3c = 0x4c;
LAB_0c84e470:
        uVar7 = iVar6 - 0x2895;
        uVar14 = uStack_4c;
        if (uVar18 <= uStack_4c) {
          uVar14 = uVar18;
        }
        iVar13 = 0;
        psVar8 = psVar15;
        psVar16 = psVar15;
        do {
          uVar2 = func_0x0c5965a8(param_2);
          func_0x0c596248(uVar2,0x20);
          uVar3 = func_0x0c597170(param_2);
          FUN_0c909364(uVar3,0x2011a088,0xcc,0);
          func_0x0c595b38(uVar3,2,0);
          func_0x0c5966a0(uVar3,0xffffff,0);
          func_0x0c5964c0(uVar3,uStack_3c);
          func_0x0c596ca0(uVar3,1);
          uVar4 = func_0x0c597170(param_2);
          func_0x0c595b38(uVar4,2,0);
          func_0x0c597700(uVar4,0);
          FUN_0c909364(uVar4,0x2011a088,0xcc,0);
          if (iVar13 == 0) {
            if (iVar6 == 0x2896) {
              uVar5 = FUN_0ca41974(uRam2cdc3ea4);
              func_0x0c5973b8(uVar3,0x2cbe8de4,uVar5);
              if (iStack_40 == 0) {
                func_0x0c5963e8(uVar2,*(undefined4 *)(psVar16 + 0xf8));
                if (psVar8[0x1be] == 0x1e) {
LAB_0c84eb80:
                  func_0x0c5963e8(uVar2,0x2ccb9228);
                  func_0x0c5973b8(uVar3,0x2cbe8de4,*(undefined4 *)(psVar8 + 0x1c8));
                  FUN_0c84d920(uVar4,(int)psVar8[0x1c4],(int)psVar8[0x1c2]);
                  if (iVar13 != 0) goto LAB_0c84e7ee;
                }
                else {
                  func_0x0c5973b8(uVar3,0x2cbe8de4,*(undefined4 *)(psVar8 + 0x1c8));
                  FUN_0c84d920(uVar4,(int)psVar8[0x1c4],(int)psVar8[0x1c2]);
                }
              }
              else {
                func_0x0c5963e8(uVar2,0x2ccbc390);
                func_0x0c5973b8(uVar4,0x2cbe8de4,0x2ccbb604);
              }
LAB_0c84e8a6:
              iVar9 = 0x1a;
            }
            else {
              uVar5 = FUN_0ca41974(uRam2cdc3ec0);
              func_0x0c5973b8(uVar3,0x2cbe8de4,uVar5);
              if (iStack_40 == 0) {
                if (uVar7 < 3) {
                  func_0x0c5963e8(uVar2,*(undefined4 *)(psVar15 + 0x1b4));
                  if (*psVar15 == 0x1e) {
                    func_0x0c5963e8(uVar2,0x2ccb9228);
                  }
                  func_0x0c5973b8(uVar4,0x2ccbc3c4,(int)psVar15[1]);
                  goto LAB_0c84e8a6;
                }
                uVar5 = FUN_0c8414d4(*psVar15,1);
                func_0x0c5963e8(uVar2,uVar5);
                if (*psVar15 == 0x1e) {
                  func_0x0c5963e8(uVar2,0x2ccb95c8);
                }
                func_0x0c5973b8(uVar4,0x2ccbc3c4,(int)psVar15[1]);
              }
              else {
                if (uVar7 < 3) {
                  func_0x0c5963e8(uVar2,0x2ccbc390);
                  func_0x0c5973b8(uVar4,0x2cbe8de4,0x2ccbb6a8);
                  goto LAB_0c84e8a6;
                }
                func_0x0c5963e8(uVar2,0x2ccbc360);
                func_0x0c5973b8(uVar4,0x2cbe8de4,0x2ccbb6a8);
              }
              iVar9 = 9;
            }
          }
          else {
            if (iStack_40 == 0) {
              if (2 < uVar7) {
                uVar17 = (uint)*(byte *)(psVar15 + 0xd8);
                uVar11 = uVar17;
                if (uVar17 != 0) {
                  uVar10 = 0;
                  psVar12 = psVar15;
                  do {
                    psVar1 = psVar12 + 0x1b;
                    psVar12 = psVar12 + 8;
                    uVar11 = uVar10;
                    if ((char)*psVar1 == '\0') break;
                    uVar10 = uVar10 + 1 & 0xff;
                    uVar11 = uVar17;
                  } while (uVar10 != uVar17);
                }
                uVar11 = iVar13 + -1 + uVar11 & 0xff;
                func_0x0c5963e8(uVar2,*(undefined4 *)(psVar15 + uVar11 * 8 + 0xf4));
                if (psVar15[uVar11 * 8 + 0x19] == 0x1e) {
                  func_0x0c5963e8(uVar2,0x2ccb95c8);
                }
                func_0x0c5973b8(uVar3,0x2cc57724,psVar15[uVar11 * 8 + 0x1a]);
                func_0x0c5973b8(uVar4,0x2ccbc3c4,(int)psVar15[uVar11 * 8 + 0x18]);
LAB_0c84e618:
                iVar9 = iVar13 * 0x48;
                goto LAB_0c84e61e;
              }
              if (iVar6 == 0x2896) {
                func_0x0c5963e8(uVar2,*(undefined4 *)(psVar16 + 0xf8));
                if (psVar8[0x1be] == 0x1e) goto LAB_0c84eb80;
                func_0x0c5973b8(uVar3,0x2cbe8de4,*(undefined4 *)(psVar8 + 0x1c8));
                FUN_0c84d920(uVar4,(int)psVar8[0x1c4],(int)psVar8[0x1c2]);
              }
              else {
                uVar17 = (uint)*(byte *)(psVar15 + 0xd8);
                uVar11 = uVar17;
                if (uVar17 != 0) {
                  uVar10 = 0;
                  psVar12 = psVar15;
                  do {
                    psVar1 = psVar12 + 0x1b;
                    psVar12 = psVar12 + 8;
                    uVar11 = uVar10;
                    if ((char)*psVar1 == '\0') break;
                    uVar10 = uVar10 + 1 & 0xff;
                    uVar11 = uVar17;
                  } while (uVar10 != uVar17);
                }
                uVar11 = iVar13 + -1 + uVar11 & 0xff;
                func_0x0c5963e8(uVar2,*(undefined4 *)(psVar15 + uVar11 * 8 + 0xf6));
                if (psVar15[uVar11 * 8 + 0x19] == 0x1e) {
                  func_0x0c5963e8(uVar2,0x2ccb9228);
                }
                func_0x0c5973b8(uVar3,0x2cc57724,psVar15[uVar11 * 8 + 0x1a]);
                func_0x0c5973b8(uVar4,0x2ccbc3c4,(int)psVar15[uVar11 * 8 + 0x18]);
              }
            }
            else {
              if (2 < uVar7) {
                func_0x0c5963e8(uVar2,0x2ccbc360);
                func_0x0c5973b8(uVar4,0x2cbe8de4,0x2ccbb6a8);
                func_0x0c5973b8(uVar3,0x2cbe8de4,0x2ccbb6a0);
                goto LAB_0c84e618;
              }
              func_0x0c5963e8(uVar2,0x2ccbc390);
              if (iVar6 == 0x2896) {
                func_0x0c5973b8(uVar4,0x2cbe8de4,0x2ccbb604);
                func_0x0c5973b8(uVar3,0x2cbe8de4,0x2cbd9654);
              }
              else {
                func_0x0c5973b8(uVar4,0x2cbe8de4,0x2ccbb6a8);
                func_0x0c5973b8(uVar3,0x2cbe8de4,0x2ccbb6a0);
              }
            }
LAB_0c84e7ee:
            iVar9 = iVar13 * 0x54 + 0x1c;
          }
LAB_0c84e61e:
          func_0x0c597290(uVar2,1,iVar9,0x60);
          func_0x0c596ac8(uVar3,uVar2,0xb,0xffffffff,0);
          func_0x0c596ac8(uVar4,uVar2,0xe,0,1);
          iVar13 = iVar13 + 1;
          psVar8 = psVar8 + 0xc;
          psVar16 = psVar16 + 8;
        } while (iVar13 < (int)uVar14);
        if ((int)uVar18 <= iVar13) {
          return;
        }
        goto LAB_0c84e66a;
      }
LAB_0c84eb72:
      iVar13 = 0;
      uVar18 = 4;
      uStack_4c = 0;
      uStack_3c = 0x4c;
      goto LAB_0c84e66a;
    }
    uVar14 = (uint)*(byte *)(psVar15 + 0xd8);
    if (uVar14 == 0) goto LAB_0c84eb72;
    uVar18 = 4;
    uStack_4c = 4;
  }
  uVar11 = iVar6 - 0x2895;
  uVar7 = 0;
  psVar8 = psVar15;
  do {
    psVar16 = psVar8 + 0x1b;
    psVar8 = psVar8 + 8;
    if ((char)*psVar16 == '\0') {
      uVar14 = uVar14 - uVar7 & 0xff;
      if (uStack_4c <= uVar14) {
        if (uVar11 < 3) {
          uStack_3c = 0x4c;
        }
        else {
          uStack_3c = 0x40;
        }
        goto LAB_0c84e470;
      }
      if (uVar14 != 0) {
        uStack_4c = uVar14 + 1 & 0xff;
        if (uVar11 < 3) {
          uStack_3c = 0x4c;
        }
        else {
          uStack_3c = 0x40;
        }
        goto LAB_0c84e470;
      }
      break;
    }
    uVar7 = uVar7 + 1 & 0xff;
  } while (uVar7 != uVar14);
  iVar13 = 0;
  uStack_4c = 0;
  if (uVar11 < 3) {
    uStack_3c = 0x4c;
  }
  else {
    uStack_3c = 0x40;
  }
LAB_0c84e66a:
  uVar14 = iVar6 - 0x2895;
  psVar16 = psVar15 + iVar13 * 0xc;
  psVar8 = psVar16 + iVar13 * -4;
  do {
    uVar2 = func_0x0c5965a8(param_2);
    func_0x0c596248(uVar2,0x20);
    uVar3 = func_0x0c597170(param_2);
    FUN_0c909364(uVar3,0x2011a088,0xcc,0);
    func_0x0c595b38(uVar3,2,0);
    func_0x0c5966a0(uVar3,0xffffff,0);
    func_0x0c5964c0(uVar3,uStack_3c);
    func_0x0c596ca0(uVar3,1);
    uVar4 = func_0x0c597170(param_2);
    func_0x0c595b38(uVar4,2,0);
    func_0x0c597700(uVar4,0);
    FUN_0c909364(uVar4,0x2011a088,0xcc,0);
    if (iVar13 == 0) {
      if (iVar6 == 0x2896) {
        uVar5 = FUN_0ca41974(uRam2cdc3ea4);
        func_0x0c5973b8(uVar3,0x2cbe8de4,uVar5);
        if (iStack_40 == 0) {
          if (uStack_4c == 0) goto LAB_0c84e816;
          func_0x0c5963e8(uVar2,*(undefined4 *)(psVar8 + 0xf8));
          if (psVar16[0x1be] == 0x1e) {
            func_0x0c5963e8(uVar2,0x2ccb9228);
          }
          func_0x0c5973b8(uVar3,0x2cbe8de4,*(undefined4 *)(psVar16 + 0x1c8));
          FUN_0c84d920(uVar4,(int)psVar16[0x1c4],(int)psVar16[0x1c2]);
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
          if (uVar14 < 3) {
            func_0x0c5963e8(uVar2,0x2ccbc390);
            goto LAB_0c84ea60;
          }
          goto LAB_0c84e790;
        }
        if (uVar14 < 3) {
          func_0x0c5963e8(uVar2,*(undefined4 *)(psVar15 + 0x1b4));
          if (*psVar15 == 0x1e) {
            func_0x0c5963e8(uVar2,0x2ccb9228);
          }
          func_0x0c5973b8(uVar4,0x2ccbc3c4,(int)psVar15[1]);
          goto LAB_0c84e85c;
        }
        uVar5 = FUN_0c8414d4(*psVar15,1);
        func_0x0c5963e8(uVar2,uVar5);
        if (*psVar15 == 0x1e) {
          func_0x0c5963e8(uVar2,0x2ccb95c8);
        }
        func_0x0c5973b8(uVar4,0x2ccbc3c4,(int)psVar15[1]);
      }
      else {
        if (uVar14 < 3) {
          func_0x0c5963e8(uVar2,0x2ccbc390);
          func_0x0c5973b8(uVar4,0x2cbe8de4,0x2ccbb6a8);
          iVar9 = 0x1a;
          goto LAB_0c84e6ac;
        }
LAB_0c84e790:
        func_0x0c5963e8(uVar2,0x2ccbc360);
        func_0x0c5973b8(uVar4,0x2cbe8de4,0x2ccbb6a8);
      }
      iVar9 = 9;
    }
    else if (uVar14 < 3) {
LAB_0c84e816:
      func_0x0c5963e8(uVar2,0x2ccbc390);
      if (iVar6 == 0x2896) {
        func_0x0c5973b8(uVar4,0x2cbe8de4,0x2ccbb604);
        if (iVar13 != 0) {
          func_0x0c5973b8(uVar3,0x2cbe8de4,0x2cbd9654);
          goto LAB_0c84e840;
        }
      }
      else {
LAB_0c84ea60:
        func_0x0c5973b8(uVar4,0x2cbe8de4,0x2ccbb6a8);
        if (iVar13 != 0) {
          func_0x0c5973b8(uVar3,0x2cbe8de4,0x2ccbb6a0);
LAB_0c84e840:
          iVar9 = iVar13 * 0x54 + 0x1c;
          goto LAB_0c84e6ac;
        }
      }
LAB_0c84e85c:
      iVar9 = 0x1a;
    }
    else {
      func_0x0c5963e8(uVar2,0x2ccbc360);
      func_0x0c5973b8(uVar4,0x2cbe8de4,0x2ccbb6a8);
      func_0x0c5973b8(uVar3,0x2cbe8de4,0x2ccbb6a0);
      iVar9 = iVar13 * 0x48;
    }
LAB_0c84e6ac:
    func_0x0c597290(uVar2,1,iVar9,0x60);
    func_0x0c596ac8(uVar3,uVar2,0xb,0xffffffff,0);
    func_0x0c596ac8(uVar4,uVar2,0xe,0,1);
    iVar13 = iVar13 + 1;
    psVar16 = psVar16 + 0xc;
    psVar8 = psVar8 + 8;
    if ((int)uVar18 <= iVar13) {
      return;
    }
  } while( true );
}


