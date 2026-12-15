// panel_getvideoinfo @ 0xc850a51  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void panel_getvideoinfo(int param_1,int param_2)

{
  short *psVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  short *psVar10;
  int iVar11;
  uint uVar12;
  short *psVar13;
  uint uVar14;
  short *psVar15;
  short *psVar16;
  uint uVar17;
  uint uVar18;
  uint uStack_4c;
  uint uVar19;
  undefined4 uStack_3c;
  undefined4 uStack_2c;
  
  uVar5 = _DAT_0c850914;
  if (*(int *)(param_2 + 0x18) == 0) {
    return;
  }
  func_0x0ca4ef40(6,0,_DAT_0c85091c,_DAT_0c850918,_DAT_0c850914);
  if (param_2 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c850944,_DAT_0c850918,uVar5);
    return;
  }
  psVar15 = *(short **)(param_2 + 0x18);
  if (psVar15 == (short *)0x0) {
    func_0x0ca4ef40(3,0,_DAT_0c850940,_DAT_0c850918,uVar5);
    return;
  }
  func_0x0c596248(param_2,0x150,0x9c);
  func_0x0c597238(param_2,0x28,0);
  func_0x0c84da60(psVar15);
  if (*(int *)(param_1 + 4) != 0x2893) {
    return;
  }
  iVar4 = func_0x0c596478(param_2);
  if (iVar4 != 0) {
    func_0x0c5972e8(param_2);
  }
  if (*(int *)(psVar15 + 10) == 0) {
    uVar5 = func_0x0c597170(param_2);
    func_0x0c909364(uVar5,_DAT_0c850920,0xff,0);
    func_0x0c5973b8(uVar5,_DAT_0c850924);
    func_0x0c597290(uVar5,1,2,0);
    uVar6 = func_0x0c597170(param_2);
    func_0x0c909364(uVar6,_DAT_0c850928,0x99,0);
    func_0x0c5966a0(uVar6,0xffffff,0);
    func_0x0c5973b8(uVar6,_DAT_0c85092c);
    func_0x0c596ac8(uVar6,uVar5,0x13,0,4);
    uVar7 = func_0x0c597170(param_2);
    func_0x0c909364(uVar7,_DAT_0c850930,0xcc,0);
LAB_0c85083a:
    func_0x0c5973b8(uVar7,_DAT_0c850934,_DAT_0c850924);
    func_0x0c595b38(uVar7,1,0);
    func_0x0c5966a0(uVar7,0xffffff,0);
    func_0x0c596ac8(uVar7,uVar6,0x13,5,4);
    iVar4 = func_0x0c597778(uVar5);
    iVar8 = func_0x0c597778(uVar6);
    func_0x0c5964c0(uVar7,(0x101 - iVar8) - iVar4);
    func_0x0c596ca0(uVar7,1);
    uVar5 = func_0x0c597170(param_2);
    func_0x0c909364(uVar5,_DAT_0c850930,0xcc,0);
    func_0x0c5973b8(uVar5,_DAT_0c850934,_DAT_0c85093c);
    uStack_2c = CONCAT13(uStack_2c._3_1_,0xffffff);
    func_0x0c5966a0(uVar5,uStack_2c,0);
    func_0x0c596ac8(uVar5,uVar7,0xd,0,0);
    uVar5 = func_0x0c5965a8(param_2);
LAB_0c850796:
    func_0x0c5963e8(uVar5,_DAT_0c850938);
  }
  else {
    sVar2 = psVar15[0x208];
    uVar5 = func_0x0c597170(param_2);
    func_0x0c909364(uVar5,_DAT_0c850920,0xff,0);
    if (sVar2 != 0x210) {
      func_0x0c5973b8(uVar5,_DAT_0c850a24);
      func_0x0c597290(uVar5,1,2,0);
      uVar6 = func_0x0c597170(param_2);
      func_0x0c909364(uVar6,_DAT_0c850a18,0x99,0);
      func_0x0c5966a0(uVar6,0xffffff,0);
      func_0x0c5973b8(uVar6,_DAT_0c850a1c);
      func_0x0c596ac8(uVar6,uVar5,0x13,0,4);
      uVar7 = func_0x0c597170(param_2);
      func_0x0c909364(uVar7,_DAT_0c850a20,0xcc,0);
      goto LAB_0c85083a;
    }
    if ((char)psVar15[0xd8] == '\0') {
      func_0x0c5973b8(uVar5,_DAT_0c850924);
      func_0x0c597290(uVar5,1,2,0);
      uVar6 = func_0x0c597170(param_2);
      func_0x0c909364(uVar6,_DAT_0c850928,0x99,0);
      func_0x0c5966a0(uVar6,0xffffff,0);
      func_0x0c5973b8(uVar6,_DAT_0c85092c);
      func_0x0c596ac8(uVar6,uVar5,0x13,0,4);
      uVar7 = func_0x0c597170(param_2);
      func_0x0c909364(uVar7,_DAT_0c850930,0xcc,0);
    }
    else {
      func_0x0c5973b8(uVar5,_DAT_0c850a14,(int)psVar15[1]);
      func_0x0c597290(uVar5,1,2,0);
      uVar6 = func_0x0c597170(param_2);
      func_0x0c909364(uVar6,_DAT_0c850a18,0x99,0);
      func_0x0c5966a0(uVar6,0xffffff,0);
      func_0x0c5973b8(uVar6,_DAT_0c850a1c);
      func_0x0c596ac8(uVar6,uVar5,0x13,0,4);
      uVar7 = func_0x0c597170(param_2);
      func_0x0c909364(uVar7,_DAT_0c850a20,0xcc,0);
    }
    if ((char)psVar15[0xd8] == '\0') {
      uVar3 = _DAT_0c850924;
    }
    else {
      uVar3 = *(undefined4 *)(psVar15 + 0xe4);
    }
    func_0x0c5973b8(uVar7,_DAT_0c850934,uVar3);
    func_0x0c595b38(uVar7,1,0);
    func_0x0c5966a0(uVar7,0xffffff,0);
    func_0x0c596ac8(uVar7,uVar6,0x13,5,2);
    iVar4 = func_0x0c597778(uVar5);
    iVar8 = func_0x0c597778(uVar6);
    func_0x0c5964c0(uVar7,(0x101 - iVar8) - iVar4);
    func_0x0c596ca0(uVar7,1);
    uVar5 = func_0x0c597170(param_2);
    func_0x0c909364(uVar5,_DAT_0c850930,0xcc,0);
    func_0x0c85053c(uVar5,(int)psVar15[2],(int)psVar15[3]);
    uStack_2c = CONCAT13(uStack_2c._3_1_,0xffffff);
    func_0x0c5966a0(uVar5,uStack_2c,0);
    func_0x0c596ac8(uVar5,uVar7,0xd,0,0);
    uVar5 = func_0x0c5965a8(param_2);
    if ((char)psVar15[0xd8] == '\0') goto LAB_0c850796;
    func_0x0c5963e8(uVar5,*(undefined4 *)(psVar15 + 0x1b6));
  }
  uStack_2c = CONCAT13(uStack_2c._3_1_,0xffffff);
  func_0x0c597290(uVar5,1,0x10d,0);
  iVar4 = *(int *)(param_1 + 4);
  if (param_2 == 0) {
    return;
  }
  if (psVar15 == (short *)0x0) {
    return;
  }
  if (*(int *)(psVar15 + 10) == 0) {
    uVar19 = 1;
    if (iVar4 - 0x2895U < 3) goto LAB_0c84e420;
LAB_0c84e566:
    uVar14 = (uint)*(byte *)(psVar15 + 0xd8);
    if (uVar14 == 0) {
      uVar18 = 5;
      uStack_3c = 0x40;
      iVar8 = 0;
      uStack_4c = 0;
      goto LAB_0c84e66a;
    }
    uVar18 = 5;
    uStack_4c = 5;
  }
  else {
    uVar19 = (uint)(psVar15[0x208] != 0x210);
    if (2 < iVar4 - 0x2895U) goto LAB_0c84e566;
LAB_0c84e420:
    if (iVar4 == 0x2896) {
      uStack_4c = (uint)*(byte *)(psVar15 + 0x206);
      if (3 < uStack_4c) {
        uStack_4c = 4;
      }
      if (uStack_4c != 0) {
        uVar18 = 4;
        uStack_3c = 0x4c;
LAB_0c84e470:
        uVar9 = iVar4 - 0x2895;
        uVar14 = uStack_4c;
        if (uVar18 <= uStack_4c) {
          uVar14 = uVar18;
        }
        iVar8 = 0;
        psVar10 = psVar15;
        psVar16 = psVar15;
        do {
          uVar5 = func_0x0c5965a8(param_2);
          func_0x0c596248(uVar5,0x20);
          uVar6 = func_0x0c597170(param_2);
          func_0x0c909364(uVar6,_DAT_0c84e7a8,0xcc,0);
          func_0x0c595b38(uVar6,2,0);
          uStack_2c = CONCAT13(uStack_2c._3_1_,0xffffff);
          func_0x0c5966a0(uVar6,uStack_2c,0);
          func_0x0c5964c0(uVar6,uStack_3c);
          func_0x0c596ca0(uVar6,1);
          uVar7 = func_0x0c597170(param_2);
          func_0x0c595b38(uVar7,2,0);
          func_0x0c597700(uVar7,0);
          func_0x0c909364(uVar7,_DAT_0c84e7a8,0xcc,0);
          if (iVar8 == 0) {
            if (iVar4 == 0x2896) {
              uVar3 = func_0x0ca41974(*_DAT_0c84ea9c);
              func_0x0c5973b8(uVar6,_DAT_0c84ea94,uVar3);
              if (uVar19 == 0) {
                func_0x0c5963e8(uVar5,*(undefined4 *)(psVar16 + 0xf8));
                if (psVar10[0x1be] == 0x1e) {
LAB_0c84eb80:
                  func_0x0c5963e8(uVar5,_DAT_0c84ebbc);
                  func_0x0c5973b8(uVar6,_DAT_0c84ebb4,*(undefined4 *)(psVar10 + 0x1c8));
                  func_0x0c84d920(uVar7,(int)psVar10[0x1c4],(int)psVar10[0x1c2]);
                  if (iVar8 != 0) goto LAB_0c84e7ee;
                }
                else {
                  func_0x0c5973b8(uVar6,_DAT_0c84ea94,*(undefined4 *)(psVar10 + 0x1c8));
                  func_0x0c84d920(uVar7,(int)psVar10[0x1c4],(int)psVar10[0x1c2]);
                }
              }
              else {
                func_0x0c5963e8(uVar5,_DAT_0c84ea8c);
                func_0x0c5973b8(uVar7,_DAT_0c84ea94,_DAT_0c84ea90);
              }
            }
            else {
              uVar3 = func_0x0ca41974(*_DAT_0c84e7ac);
              func_0x0c5973b8(uVar6,_DAT_0c84e7b0,uVar3);
              if (uVar19 == 0) {
                if (2 < uVar9) {
                  uVar3 = func_0x0c8414d4(*psVar15,1);
                  func_0x0c5963e8(uVar5,uVar3);
                  if (*psVar15 == 0x1e) {
                    func_0x0c5963e8(uVar5,_DAT_0c84eab0);
                  }
                  func_0x0c5973b8(uVar7,_DAT_0c84eaa0,(int)psVar15[1]);
                  goto LAB_0c84e544;
                }
                func_0x0c5963e8(uVar5,*(undefined4 *)(psVar15 + 0x1b4));
                if (*psVar15 == 0x1e) {
                  func_0x0c5963e8(uVar5,_DAT_0c84ebbc);
                }
                func_0x0c5973b8(uVar7,_DAT_0c84eaa0,(int)psVar15[1]);
              }
              else {
                if (2 < uVar9) {
                  func_0x0c5963e8(uVar5,_DAT_0c84e7b4);
                  func_0x0c5973b8(uVar7,_DAT_0c84e7b0,_DAT_0c84e7b8);
LAB_0c84e544:
                  iVar11 = 9;
                  goto LAB_0c84e61e;
                }
                func_0x0c5963e8(uVar5,_DAT_0c84ea8c);
                func_0x0c5973b8(uVar7,_DAT_0c84ea94,_DAT_0c84eaa4);
              }
            }
            iVar11 = 0x1a;
          }
          else {
            if (uVar19 == 0) {
              if (2 < uVar9) {
                uVar17 = (uint)*(byte *)(psVar15 + 0xd8);
                if (uVar17 != 0) {
                  uVar12 = 0;
                  psVar13 = psVar15;
                  do {
                    psVar1 = psVar13 + 0x1b;
                    psVar13 = psVar13 + 8;
                    if ((char)*psVar1 == '\0') {
                      uVar17 = uVar12;
                      break;
                    }
                    uVar12 = uVar12 + 1 & 0xff;
                  } while (uVar12 != uVar17);
                }
                uVar17 = iVar8 + -1 + uVar17 & 0xff;
                func_0x0c5963e8(uVar5,*(undefined4 *)(psVar15 + uVar17 * 8 + 0xf4));
                if (psVar15[uVar17 * 8 + 0x19] == 0x1e) {
                  func_0x0c5963e8(uVar5,_DAT_0c84ebb8);
                }
                func_0x0c5973b8(uVar6,_DAT_0c84e7bc,psVar15[uVar17 * 8 + 0x1a]);
                func_0x0c5973b8(uVar7,_DAT_0c84e7c0,(int)psVar15[uVar17 * 8 + 0x18]);
                goto LAB_0c84e618;
              }
              if (iVar4 == 0x2896) {
                func_0x0c5963e8(uVar5,*(undefined4 *)(psVar16 + 0xf8));
                if (psVar10[0x1be] == 0x1e) goto LAB_0c84eb80;
                func_0x0c5973b8(uVar6,_DAT_0c84ebb4,*(undefined4 *)(psVar10 + 0x1c8));
                func_0x0c84d920(uVar7,(int)psVar10[0x1c4],(int)psVar10[0x1c2]);
              }
              else {
                uVar17 = (uint)*(byte *)(psVar15 + 0xd8);
                if (uVar17 != 0) {
                  uVar12 = 0;
                  psVar13 = psVar15;
                  do {
                    psVar1 = psVar13 + 0x1b;
                    psVar13 = psVar13 + 8;
                    if ((char)*psVar1 == '\0') {
                      uVar17 = uVar12;
                      break;
                    }
                    uVar12 = uVar12 + 1 & 0xff;
                  } while (uVar12 != uVar17);
                }
                uVar17 = iVar8 + -1 + uVar17 & 0xff;
                func_0x0c5963e8(uVar5,*(undefined4 *)(psVar15 + uVar17 * 8 + 0xf6));
                if (psVar15[uVar17 * 8 + 0x19] == 0x1e) {
                  func_0x0c5963e8(uVar5,_DAT_0c84ebbc);
                }
                func_0x0c5973b8(uVar6,_DAT_0c84eaac,psVar15[uVar17 * 8 + 0x1a]);
                func_0x0c5973b8(uVar7,_DAT_0c84eaa0,(int)psVar15[uVar17 * 8 + 0x18]);
              }
            }
            else {
              if (2 < uVar9) {
                func_0x0c5963e8(uVar5,_DAT_0c84e7b4);
                func_0x0c5973b8(uVar7,_DAT_0c84e7b0,_DAT_0c84e7b8);
                func_0x0c5973b8(uVar6,_DAT_0c84e7b0,_DAT_0c84e7c4);
LAB_0c84e618:
                iVar11 = iVar8 * 0x48;
                goto LAB_0c84e61e;
              }
              func_0x0c5963e8(uVar5,_DAT_0c84ea8c);
              if (iVar4 == 0x2896) {
                func_0x0c5973b8(uVar7,_DAT_0c84ea94,_DAT_0c84ea90);
                func_0x0c5973b8(uVar6,_DAT_0c84ea94,_DAT_0c84ea98);
              }
              else {
                func_0x0c5973b8(uVar7,_DAT_0c84ea94,_DAT_0c84eaa4);
                func_0x0c5973b8(uVar6,_DAT_0c84ea94,_DAT_0c84eaa8);
              }
            }
LAB_0c84e7ee:
            iVar11 = iVar8 * 0x54 + 0x1c;
          }
LAB_0c84e61e:
          func_0x0c597290(uVar5,1,iVar11,0x60);
          func_0x0c596ac8(uVar6,uVar5,0xb,0xffffffff,0);
          func_0x0c596ac8(uVar7,uVar5,0xe,0,1);
          iVar8 = iVar8 + 1;
          psVar10 = psVar10 + 0xc;
          psVar16 = psVar16 + 8;
        } while (iVar8 < (int)uVar14);
        if ((int)uVar18 <= iVar8) {
          return;
        }
        goto LAB_0c84e66a;
      }
LAB_0c84eb72:
      iVar8 = 0;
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
  uVar17 = iVar4 - 0x2895;
  uVar9 = 0;
  psVar10 = psVar15;
  do {
    psVar16 = psVar10 + 0x1b;
    psVar10 = psVar10 + 8;
    if ((char)*psVar16 == '\0') {
      uVar14 = uVar14 - uVar9 & 0xff;
      if (uStack_4c <= uVar14) {
        if (uVar17 < 3) {
          uStack_3c = 0x4c;
        }
        else {
          uStack_3c = 0x40;
        }
        goto LAB_0c84e470;
      }
      if (uVar14 != 0) {
        uStack_4c = uVar14 + 1 & 0xff;
        if (uVar17 < 3) {
          uStack_3c = 0x4c;
        }
        else {
          uStack_3c = 0x40;
        }
        goto LAB_0c84e470;
      }
      break;
    }
    uVar9 = uVar9 + 1 & 0xff;
  } while (uVar9 != uVar14);
  iVar8 = 0;
  uStack_4c = 0;
  if (uVar17 < 3) {
    uStack_3c = 0x4c;
  }
  else {
    uStack_3c = 0x40;
  }
LAB_0c84e66a:
  uVar14 = iVar4 - 0x2895;
  psVar16 = psVar15 + iVar8 * 0xc;
  psVar10 = psVar16 + iVar8 * -4;
  do {
    uVar5 = func_0x0c5965a8(param_2);
    func_0x0c596248(uVar5,0x20);
    uVar6 = func_0x0c597170(param_2);
    func_0x0c909364(uVar6,_DAT_0c84e7a8,0xcc,0);
    func_0x0c595b38(uVar6,2,0);
    uStack_2c = CONCAT13(uStack_2c._3_1_,0xffffff);
    func_0x0c5966a0(uVar6,uStack_2c,0);
    func_0x0c5964c0(uVar6,uStack_3c);
    func_0x0c596ca0(uVar6,1);
    uVar7 = func_0x0c597170(param_2);
    func_0x0c595b38(uVar7,2,0);
    func_0x0c597700(uVar7,0);
    func_0x0c909364(uVar7,_DAT_0c84e7a8,0xcc,0);
    if (iVar8 == 0) {
      if (iVar4 == 0x2896) {
        uVar3 = func_0x0ca41974(*_DAT_0c84ea9c);
        func_0x0c5973b8(uVar6,_DAT_0c84ea94,uVar3);
        if (uVar19 == 0) {
          if (uStack_4c == 0) goto LAB_0c84e816;
          func_0x0c5963e8(uVar5,*(undefined4 *)(psVar10 + 0xf8));
          if (psVar16[0x1be] == 0x1e) {
            func_0x0c5963e8(uVar5,_DAT_0c84ebbc);
          }
          func_0x0c5973b8(uVar6,_DAT_0c84ebb4,*(undefined4 *)(psVar16 + 0x1c8));
          func_0x0c84d920(uVar7,(int)psVar16[0x1c4],(int)psVar16[0x1c2]);
        }
        else {
          func_0x0c5963e8(uVar5,_DAT_0c84ea8c);
          func_0x0c5973b8(uVar7,_DAT_0c84ea94,_DAT_0c84ea90);
        }
        goto LAB_0c84e85c;
      }
      uVar3 = func_0x0ca41974(*_DAT_0c84e7ac);
      func_0x0c5973b8(uVar6,_DAT_0c84e7b0,uVar3);
      if (uVar19 == 0) {
        if (uStack_4c == 0) {
          if (uVar14 < 3) {
            func_0x0c5963e8(uVar5,_DAT_0c84ea8c);
            goto LAB_0c84ea60;
          }
          goto LAB_0c84e790;
        }
        if (uVar14 < 3) {
          func_0x0c5963e8(uVar5,*(undefined4 *)(psVar15 + 0x1b4));
          if (*psVar15 == 0x1e) {
            func_0x0c5963e8(uVar5,_DAT_0c84ebbc);
          }
          func_0x0c5973b8(uVar7,_DAT_0c84eaa0,(int)psVar15[1]);
          goto LAB_0c84e85c;
        }
        uVar3 = func_0x0c8414d4(*psVar15,1);
        func_0x0c5963e8(uVar5,uVar3);
        if (*psVar15 == 0x1e) {
          func_0x0c5963e8(uVar5,_DAT_0c84ebb8);
        }
        func_0x0c5973b8(uVar7,_DAT_0c84eaa0,(int)psVar15[1]);
      }
      else {
        if (uVar14 < 3) {
          func_0x0c5963e8(uVar5,_DAT_0c84ea8c);
          func_0x0c5973b8(uVar7,_DAT_0c84ea94,_DAT_0c84eaa4);
          iVar11 = 0x1a;
          goto LAB_0c84e6ac;
        }
LAB_0c84e790:
        func_0x0c5963e8(uVar5,_DAT_0c84e7b4);
        func_0x0c5973b8(uVar7,_DAT_0c84e7b0,_DAT_0c84e7b8);
      }
      iVar11 = 9;
    }
    else if (uVar14 < 3) {
LAB_0c84e816:
      func_0x0c5963e8(uVar5,_DAT_0c84ea8c);
      if (iVar4 == 0x2896) {
        func_0x0c5973b8(uVar7,_DAT_0c84ea94,_DAT_0c84ea90);
        if (iVar8 != 0) {
          func_0x0c5973b8(uVar6,_DAT_0c84ea94,_DAT_0c84ea98);
          goto LAB_0c84e840;
        }
      }
      else {
LAB_0c84ea60:
        func_0x0c5973b8(uVar7,_DAT_0c84ea94,_DAT_0c84eaa4);
        if (iVar8 != 0) {
          func_0x0c5973b8(uVar6,_DAT_0c84ea94,_DAT_0c84eaa8);
LAB_0c84e840:
          iVar11 = iVar8 * 0x54 + 0x1c;
          goto LAB_0c84e6ac;
        }
      }
LAB_0c84e85c:
      iVar11 = 0x1a;
    }
    else {
      func_0x0c5963e8(uVar5,_DAT_0c84e7b4);
      func_0x0c5973b8(uVar7,_DAT_0c84e7b0,_DAT_0c84e7b8);
      func_0x0c5973b8(uVar6,_DAT_0c84e7b0,_DAT_0c84e7c4);
      iVar11 = iVar8 * 0x48;
    }
LAB_0c84e6ac:
    func_0x0c597290(uVar5,1,iVar11,0x60);
    func_0x0c596ac8(uVar6,uVar5,0xb,0xffffffff,0);
    func_0x0c596ac8(uVar7,uVar5,0xe,0,1);
    iVar8 = iVar8 + 1;
    psVar16 = psVar16 + 0xc;
    psVar10 = psVar10 + 8;
    if ((int)uVar18 <= iVar8) {
      return;
    }
  } while( true );
}


