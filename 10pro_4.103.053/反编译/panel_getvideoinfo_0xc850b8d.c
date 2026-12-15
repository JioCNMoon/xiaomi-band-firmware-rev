// panel_getvideoinfo @ 0xc850b8d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void panel_getvideoinfo(int param_1,int param_2)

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
  short *psVar11;
  int iVar12;
  uint uVar13;
  short *psVar14;
  short *psVar15;
  uint uVar16;
  uint uVar17;
  bool bVar18;
  uint uStack_4c;
  undefined4 uStack_3c;
  
  uVar2 = _DAT_0c850c64;
  if (param_2 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c850c5c,_DAT_0c850c4c,_DAT_0c850c58);
    return;
  }
  if (*(int *)(param_2 + 0x18) == 0) {
    return;
  }
  func_0x0ca4ef40(6,0,_DAT_0c850c50,_DAT_0c850c4c,_DAT_0c850c64);
  if (param_1 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c850c54,_DAT_0c850c4c,uVar2);
    return;
  }
  psVar14 = *(short **)(param_2 + 0x18);
  if (psVar14 == (short *)0x0) {
    func_0x0ca4ef40(3,0,_DAT_0c850c60,_DAT_0c850c4c,uVar2);
    return;
  }
  func_0x0c596248(param_2,0x150,0x9c);
  func_0x0c597238(param_2,0x28,0);
  func_0x0c84da60(psVar14);
  if (*(int *)(param_1 + 4) != 0x2993) {
    return;
  }
  iVar6 = func_0x0c596478(param_2);
  if (iVar6 != 0) {
    func_0x0c5972e8(param_2);
  }
  func_0x0c84e094(param_2,*(undefined4 *)(param_1 + 4),psVar14);
  iVar6 = *(int *)(param_1 + 4);
  if (param_2 == 0) {
    return;
  }
  if (psVar14 == (short *)0x0) {
    return;
  }
  if (*(int *)(psVar14 + 10) == 0) {
    bVar18 = true;
    if (iVar6 - 0x2895U < 3) goto LAB_0c84e420;
LAB_0c84e566:
    uVar13 = (uint)*(byte *)(psVar14 + 0xd8);
    if (uVar13 == 0) {
      uVar17 = 5;
      uStack_3c = 0x40;
      iVar12 = 0;
      uStack_4c = 0;
      goto LAB_0c84e66a;
    }
    uVar17 = 5;
    uStack_4c = 5;
  }
  else {
    bVar18 = psVar14[0x208] != 0x210;
    if (2 < iVar6 - 0x2895U) goto LAB_0c84e566;
LAB_0c84e420:
    if (iVar6 == 0x2896) {
      uStack_4c = (uint)*(byte *)(psVar14 + 0x206);
      if (3 < uStack_4c) {
        uStack_4c = 4;
      }
      if (uStack_4c != 0) {
        uVar17 = 4;
        uStack_3c = 0x4c;
LAB_0c84e470:
        uVar7 = iVar6 - 0x2895;
        uVar13 = uStack_4c;
        if (uVar17 <= uStack_4c) {
          uVar13 = uVar17;
        }
        iVar12 = 0;
        psVar8 = psVar14;
        psVar15 = psVar14;
        do {
          uVar2 = func_0x0c5965a8(param_2);
          func_0x0c596248(uVar2,0x20);
          uVar3 = func_0x0c597170(param_2);
          func_0x0c909364(uVar3,_DAT_0c84e7a8,0xcc,0);
          func_0x0c595b38(uVar3,2,0);
          func_0x0c5966a0(uVar3,0xffffff,0);
          func_0x0c5964c0(uVar3,uStack_3c);
          func_0x0c596ca0(uVar3,1);
          uVar4 = func_0x0c597170(param_2);
          func_0x0c595b38(uVar4,2,0);
          func_0x0c597700(uVar4,0);
          func_0x0c909364(uVar4,_DAT_0c84e7a8,0xcc,0);
          if (iVar12 == 0) {
            if (iVar6 == 0x2896) {
              uVar5 = func_0x0ca41974(*_DAT_0c84ea9c);
              func_0x0c5973b8(uVar3,_DAT_0c84ea94,uVar5);
              if (bVar18) {
                func_0x0c5963e8(uVar2,_DAT_0c84ea8c);
                func_0x0c5973b8(uVar4,_DAT_0c84ea94,_DAT_0c84ea90);
              }
              else {
                func_0x0c5963e8(uVar2,*(undefined4 *)(psVar15 + 0xf8));
                if (psVar8[0x1be] == 0x1e) {
LAB_0c84eb80:
                  func_0x0c5963e8(uVar2,_DAT_0c84ebbc);
                  func_0x0c5973b8(uVar3,_DAT_0c84ebb4,*(undefined4 *)(psVar8 + 0x1c8));
                  func_0x0c84d920(uVar4,(int)psVar8[0x1c4],(int)psVar8[0x1c2]);
                  if (iVar12 != 0) goto LAB_0c84e7ee;
                }
                else {
                  func_0x0c5973b8(uVar3,_DAT_0c84ea94,*(undefined4 *)(psVar8 + 0x1c8));
                  func_0x0c84d920(uVar4,(int)psVar8[0x1c4],(int)psVar8[0x1c2]);
                }
              }
            }
            else {
              uVar5 = func_0x0ca41974(*_DAT_0c84e7ac);
              func_0x0c5973b8(uVar3,_DAT_0c84e7b0,uVar5);
              if (bVar18) {
                if (2 < uVar7) {
                  func_0x0c5963e8(uVar2,_DAT_0c84e7b4);
                  func_0x0c5973b8(uVar4,_DAT_0c84e7b0,_DAT_0c84e7b8);
                  goto LAB_0c84e544;
                }
                func_0x0c5963e8(uVar2,_DAT_0c84ea8c);
                func_0x0c5973b8(uVar4,_DAT_0c84ea94,_DAT_0c84eaa4);
              }
              else {
                if (2 < uVar7) {
                  uVar5 = func_0x0c8414d4(*psVar14,1);
                  func_0x0c5963e8(uVar2,uVar5);
                  if (*psVar14 == 0x1e) {
                    func_0x0c5963e8(uVar2,_DAT_0c84eab0);
                  }
                  func_0x0c5973b8(uVar4,_DAT_0c84eaa0,(int)psVar14[1]);
LAB_0c84e544:
                  iVar9 = 9;
                  goto LAB_0c84e61e;
                }
                func_0x0c5963e8(uVar2,*(undefined4 *)(psVar14 + 0x1b4));
                if (*psVar14 == 0x1e) {
                  func_0x0c5963e8(uVar2,_DAT_0c84ebbc);
                }
                func_0x0c5973b8(uVar4,_DAT_0c84eaa0,(int)psVar14[1]);
              }
            }
            iVar9 = 0x1a;
          }
          else {
            if (bVar18) {
              if (2 < uVar7) {
                func_0x0c5963e8(uVar2,_DAT_0c84e7b4);
                func_0x0c5973b8(uVar4,_DAT_0c84e7b0,_DAT_0c84e7b8);
                func_0x0c5973b8(uVar3,_DAT_0c84e7b0,_DAT_0c84e7c4);
                goto LAB_0c84e618;
              }
              func_0x0c5963e8(uVar2,_DAT_0c84ea8c);
              if (iVar6 == 0x2896) {
                func_0x0c5973b8(uVar4,_DAT_0c84ea94,_DAT_0c84ea90);
                func_0x0c5973b8(uVar3,_DAT_0c84ea94,_DAT_0c84ea98);
              }
              else {
                func_0x0c5973b8(uVar4,_DAT_0c84ea94,_DAT_0c84eaa4);
                func_0x0c5973b8(uVar3,_DAT_0c84ea94,_DAT_0c84eaa8);
              }
            }
            else {
              if (2 < uVar7) {
                uVar16 = (uint)*(byte *)(psVar14 + 0xd8);
                if (uVar16 != 0) {
                  uVar10 = 0;
                  psVar11 = psVar14;
                  do {
                    psVar1 = psVar11 + 0x1b;
                    psVar11 = psVar11 + 8;
                    if ((char)*psVar1 == '\0') {
                      uVar16 = uVar10;
                      break;
                    }
                    uVar10 = uVar10 + 1 & 0xff;
                  } while (uVar10 != uVar16);
                }
                uVar16 = iVar12 + -1 + uVar16 & 0xff;
                func_0x0c5963e8(uVar2,*(undefined4 *)(psVar14 + uVar16 * 8 + 0xf4));
                if (psVar14[uVar16 * 8 + 0x19] == 0x1e) {
                  func_0x0c5963e8(uVar2,_DAT_0c84ebb8);
                }
                func_0x0c5973b8(uVar3,_DAT_0c84e7bc,psVar14[uVar16 * 8 + 0x1a]);
                func_0x0c5973b8(uVar4,_DAT_0c84e7c0,(int)psVar14[uVar16 * 8 + 0x18]);
LAB_0c84e618:
                iVar9 = iVar12 * 0x48;
                goto LAB_0c84e61e;
              }
              if (iVar6 == 0x2896) {
                func_0x0c5963e8(uVar2,*(undefined4 *)(psVar15 + 0xf8));
                if (psVar8[0x1be] == 0x1e) goto LAB_0c84eb80;
                func_0x0c5973b8(uVar3,_DAT_0c84ebb4,*(undefined4 *)(psVar8 + 0x1c8));
                func_0x0c84d920(uVar4,(int)psVar8[0x1c4],(int)psVar8[0x1c2]);
              }
              else {
                uVar16 = (uint)*(byte *)(psVar14 + 0xd8);
                if (uVar16 != 0) {
                  uVar10 = 0;
                  psVar11 = psVar14;
                  do {
                    psVar1 = psVar11 + 0x1b;
                    psVar11 = psVar11 + 8;
                    if ((char)*psVar1 == '\0') {
                      uVar16 = uVar10;
                      break;
                    }
                    uVar10 = uVar10 + 1 & 0xff;
                  } while (uVar10 != uVar16);
                }
                uVar16 = iVar12 + -1 + uVar16 & 0xff;
                func_0x0c5963e8(uVar2,*(undefined4 *)(psVar14 + uVar16 * 8 + 0xf6));
                if (psVar14[uVar16 * 8 + 0x19] == 0x1e) {
                  func_0x0c5963e8(uVar2,_DAT_0c84ebbc);
                }
                func_0x0c5973b8(uVar3,_DAT_0c84eaac,psVar14[uVar16 * 8 + 0x1a]);
                func_0x0c5973b8(uVar4,_DAT_0c84eaa0,(int)psVar14[uVar16 * 8 + 0x18]);
              }
            }
LAB_0c84e7ee:
            iVar9 = iVar12 * 0x54 + 0x1c;
          }
LAB_0c84e61e:
          func_0x0c597290(uVar2,1,iVar9,0x60);
          func_0x0c596ac8(uVar3,uVar2,0xb,0xffffffff,0);
          func_0x0c596ac8(uVar4,uVar2,0xe,0,1);
          iVar12 = iVar12 + 1;
          psVar8 = psVar8 + 0xc;
          psVar15 = psVar15 + 8;
        } while (iVar12 < (int)uVar13);
        if ((int)uVar17 <= iVar12) {
          return;
        }
        goto LAB_0c84e66a;
      }
LAB_0c84eb72:
      iVar12 = 0;
      uVar17 = 4;
      uStack_4c = 0;
      uStack_3c = 0x4c;
      goto LAB_0c84e66a;
    }
    uVar13 = (uint)*(byte *)(psVar14 + 0xd8);
    if (uVar13 == 0) goto LAB_0c84eb72;
    uVar17 = 4;
    uStack_4c = 4;
  }
  uVar16 = iVar6 - 0x2895;
  uVar7 = 0;
  psVar8 = psVar14;
  do {
    psVar15 = psVar8 + 0x1b;
    psVar8 = psVar8 + 8;
    if ((char)*psVar15 == '\0') {
      uVar13 = uVar13 - uVar7 & 0xff;
      if (uStack_4c <= uVar13) {
        if (uVar16 < 3) {
          uStack_3c = 0x4c;
        }
        else {
          uStack_3c = 0x40;
        }
        goto LAB_0c84e470;
      }
      if (uVar13 != 0) {
        uStack_4c = uVar13 + 1 & 0xff;
        if (uVar16 < 3) {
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
  } while (uVar7 != uVar13);
  iVar12 = 0;
  uStack_4c = 0;
  if (uVar16 < 3) {
    uStack_3c = 0x4c;
  }
  else {
    uStack_3c = 0x40;
  }
LAB_0c84e66a:
  uVar13 = iVar6 - 0x2895;
  psVar15 = psVar14 + iVar12 * 0xc;
  psVar8 = psVar15 + iVar12 * -4;
  do {
    uVar2 = func_0x0c5965a8(param_2);
    func_0x0c596248(uVar2,0x20);
    uVar3 = func_0x0c597170(param_2);
    func_0x0c909364(uVar3,_DAT_0c84e7a8,0xcc,0);
    func_0x0c595b38(uVar3,2,0);
    func_0x0c5966a0(uVar3,0xffffff,0);
    func_0x0c5964c0(uVar3,uStack_3c);
    func_0x0c596ca0(uVar3,1);
    uVar4 = func_0x0c597170(param_2);
    func_0x0c595b38(uVar4,2,0);
    func_0x0c597700(uVar4,0);
    func_0x0c909364(uVar4,_DAT_0c84e7a8,0xcc,0);
    if (iVar12 == 0) {
      if (iVar6 == 0x2896) {
        uVar5 = func_0x0ca41974(*_DAT_0c84ea9c);
        func_0x0c5973b8(uVar3,_DAT_0c84ea94,uVar5);
        if (bVar18) {
          func_0x0c5963e8(uVar2,_DAT_0c84ea8c);
          func_0x0c5973b8(uVar4,_DAT_0c84ea94,_DAT_0c84ea90);
        }
        else {
          if (uStack_4c == 0) goto LAB_0c84e816;
          func_0x0c5963e8(uVar2,*(undefined4 *)(psVar8 + 0xf8));
          if (psVar15[0x1be] == 0x1e) {
            func_0x0c5963e8(uVar2,_DAT_0c84ebbc);
          }
          func_0x0c5973b8(uVar3,_DAT_0c84ebb4,*(undefined4 *)(psVar15 + 0x1c8));
          func_0x0c84d920(uVar4,(int)psVar15[0x1c4],(int)psVar15[0x1c2]);
        }
        goto LAB_0c84e85c;
      }
      uVar5 = func_0x0ca41974(*_DAT_0c84e7ac);
      func_0x0c5973b8(uVar3,_DAT_0c84e7b0,uVar5);
      if (bVar18) {
        if (uVar13 < 3) {
          func_0x0c5963e8(uVar2,_DAT_0c84ea8c);
          func_0x0c5973b8(uVar4,_DAT_0c84ea94,_DAT_0c84eaa4);
          iVar9 = 0x1a;
          goto LAB_0c84e6ac;
        }
LAB_0c84e790:
        func_0x0c5963e8(uVar2,_DAT_0c84e7b4);
        func_0x0c5973b8(uVar4,_DAT_0c84e7b0,_DAT_0c84e7b8);
      }
      else {
        if (uStack_4c == 0) {
          if (uVar13 < 3) {
            func_0x0c5963e8(uVar2,_DAT_0c84ea8c);
            goto LAB_0c84ea60;
          }
          goto LAB_0c84e790;
        }
        if (uVar13 < 3) {
          func_0x0c5963e8(uVar2,*(undefined4 *)(psVar14 + 0x1b4));
          if (*psVar14 == 0x1e) {
            func_0x0c5963e8(uVar2,_DAT_0c84ebbc);
          }
          func_0x0c5973b8(uVar4,_DAT_0c84eaa0,(int)psVar14[1]);
          goto LAB_0c84e85c;
        }
        uVar5 = func_0x0c8414d4(*psVar14,1);
        func_0x0c5963e8(uVar2,uVar5);
        if (*psVar14 == 0x1e) {
          func_0x0c5963e8(uVar2,_DAT_0c84ebb8);
        }
        func_0x0c5973b8(uVar4,_DAT_0c84eaa0,(int)psVar14[1]);
      }
      iVar9 = 9;
    }
    else if (uVar13 < 3) {
LAB_0c84e816:
      func_0x0c5963e8(uVar2,_DAT_0c84ea8c);
      if (iVar6 == 0x2896) {
        func_0x0c5973b8(uVar4,_DAT_0c84ea94,_DAT_0c84ea90);
        if (iVar12 != 0) {
          func_0x0c5973b8(uVar3,_DAT_0c84ea94,_DAT_0c84ea98);
          goto LAB_0c84e840;
        }
      }
      else {
LAB_0c84ea60:
        func_0x0c5973b8(uVar4,_DAT_0c84ea94,_DAT_0c84eaa4);
        if (iVar12 != 0) {
          func_0x0c5973b8(uVar3,_DAT_0c84ea94,_DAT_0c84eaa8);
LAB_0c84e840:
          iVar9 = iVar12 * 0x54 + 0x1c;
          goto LAB_0c84e6ac;
        }
      }
LAB_0c84e85c:
      iVar9 = 0x1a;
    }
    else {
      func_0x0c5963e8(uVar2,_DAT_0c84e7b4);
      func_0x0c5973b8(uVar4,_DAT_0c84e7b0,_DAT_0c84e7b8);
      func_0x0c5973b8(uVar3,_DAT_0c84e7b0,_DAT_0c84e7c4);
      iVar9 = iVar12 * 0x48;
    }
LAB_0c84e6ac:
    func_0x0c597290(uVar2,1,iVar9,0x60);
    func_0x0c596ac8(uVar3,uVar2,0xb,0xffffffff,0);
    func_0x0c596ac8(uVar4,uVar2,0xe,0,1);
    iVar12 = iVar12 + 1;
    psVar15 = psVar15 + 0xc;
    psVar8 = psVar8 + 8;
    if ((int)uVar17 <= iVar12) {
      return;
    }
  } while( true );
}


