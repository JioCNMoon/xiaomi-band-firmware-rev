//  @ 0xc2b88cc  (thumb)

void FUN_0c2b88cc(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  
  uVar7 = uRam200cf5c4;
  func_0x0c06b0e8(6,0x2c6d620b,0x2c6af358,0x2c6d746f,uRam200cf5c4);
  uVar10 = uRam200cf5c4;
  if (uRam200cf5c4 != 0) {
    iVar11 = 0;
    iVar9 = iRam200cf5c8 + uRam200cf5c4 * 0x1c + -0x1c;
    iVar5 = 0;
    uVar7 = 0;
    do {
      iVar12 = uVar7 * -0x1c;
      uVar7 = uVar7 + 1;
      if (*(uint *)(iVar12 + iVar9 + 4) < 0x2a30) {
        iVar5 = iVar5 + 1;
        iVar11 = iVar5;
      }
      else {
        iVar5 = 0;
      }
    } while ((uRam200cf5c4 != uVar7) && (uVar7 != 3));
    func_0x0c06b0e8(6,0x2c6d62d8,0x2c6d62c1,0x2c6d746f,iVar11);
    iVar5 = 0;
    func_0x0c06b0e8(6,0x2c6d62ec,0x2c6d62c1,0x2c6d746f,uVar10);
    func_0x0c06b0e8(6,0x2c6d62fd,0x2c6d62c1,0x2c6d746f,0);
    uVar7 = uRam200ca9e0;
    func_0x0c06b0e8(6,0x2c6d631b,0x2c6d62c1,0x2c6d746f,uRam200ca9e0);
    iVar12 = iVar11 * -0x1c;
LAB_0c2b899a:
    if (0 < (int)uVar10) {
      do {
        if (2 < iVar5) break;
        if (uRam200cf5c4 == 1) goto LAB_0c2b89e6;
        if (uRam200cf5c4 != 2) {
          if (uRam200cf5c4 - 1 < uVar10) {
            uVar7 = *(uint *)(iVar9 + 8);
            func_0x0c06b0e8(6,0x2c6d636c,0x2c6d90bd,0x2c6d746f,uVar7,*(undefined4 *)(iVar9 + -0x14),
                            *(undefined4 *)(iVar9 + -0x30));
            iVar8 = *(int *)(iVar9 + 8);
            if (iVar8 == *(int *)(iVar9 + -0x14)) {
              if ((int)*(char *)(iVar9 + 0x13) != uRam200ca9e0) goto LAB_0c2b8a36;
              uVar6 = *(uint *)(iVar9 + 4);
              if (iVar8 == *(int *)(iVar9 + -0x30)) {
                if (uVar6 < 0x2a30) {
                  if (iVar11 < 2) {
                    func_0x0c2b83fc(param_1,uVar10);
                    goto LAB_0c2b8ae6;
                  }
                  timeStamp();
                  iVar8 = -iVar11;
                  iVar5 = iVar5 + iVar11;
                  iVar1 = iVar12;
                }
                else {
                  FUN_0c2b7c9c(param_1,iVar9);
LAB_0c2b8ae6:
                  iVar1 = -0x1c;
                  iVar8 = -1;
                  iVar5 = iVar5 + 1;
                }
                iVar9 = iVar9 + iVar1 + -0x38;
                uVar10 = (uVar10 + iVar8) - 2;
                iVar5 = iVar5 + 2;
                goto LAB_0c2b899a;
              }
LAB_0c2b8b7a:
              if (uVar6 < 0x2a30) {
                if (1 < iVar11) {
                  timeStamp();
                  uVar10 = uVar10 - iVar11;
                  goto LAB_0c2b8a28;
                }
                func_0x0c2b83fc(param_1,uVar10);
              }
              else {
                FUN_0c2b7c9c(param_1,iVar9);
              }
              iVar9 = iVar9 + -0x1c;
              uVar10 = uVar10 - 1;
              iVar5 = iVar5 + 1;
              goto LAB_0c2b8a36;
            }
            if (iVar8 == *(int *)(iVar9 + -0x30)) {
              if ((int)*(char *)(iVar9 + 0x13) != uRam200ca9e0) goto LAB_0c2b8a36;
              iVar8 = 2;
              goto LAB_0c2b8b10;
            }
          }
          else if (uRam200cf5c4 - 2 < uVar10) {
            if (*(int *)(iVar9 + 8) == *(int *)(iVar9 + -0x14)) {
              if ((int)*(char *)(iVar9 + 0x13) == uRam200ca9e0) {
                uVar6 = *(uint *)(iVar9 + 4);
                goto LAB_0c2b8b7a;
              }
              goto LAB_0c2b8a36;
            }
          }
          else if (uVar10 <= uRam200cf5c4 - 3) goto LAB_0c2b8a36;
LAB_0c2b89e6:
          if (0x2a2f < *(uint *)(iVar9 + 4)) {
            FUN_0c2b7c9c(param_1,iVar9);
            goto LAB_0c2b8a36;
          }
          if (iVar11 < 2) {
            func_0x0c2b83fc(param_1,uVar10);
            goto LAB_0c2b8a36;
          }
          timeStamp();
          uVar10 = uVar10 - iVar11;
LAB_0c2b8a66:
          iVar9 = iVar9 + iVar12;
          iVar5 = iVar5 + iVar11;
          goto LAB_0c2b899a;
        }
        if (uVar10 != 2) goto LAB_0c2b89e6;
        uVar7 = *(uint *)(iVar9 + 8);
        func_0x0c06b0e8(6,0x2c6d633f,0x2c6d90bd,0x2c6d746f,uVar7,*(undefined4 *)(iVar9 + -0x14));
        if (*(int *)(iVar9 + 8) == *(int *)(iVar9 + -0x14)) {
          if ((int)*(char *)(iVar9 + 0x13) == uRam200ca9e0) goto LAB_0c2b8a0a;
        }
        else if (*(uint *)(iVar9 + 4) < 0x2a30) {
          if (1 < iVar11) {
            timeStamp();
            uVar10 = 2 - iVar11;
            goto LAB_0c2b8a66;
          }
          func_0x0c2b83fc(param_1,2);
        }
        else {
          FUN_0c2b7c9c(param_1,iVar9);
        }
        uVar10 = 1;
        iVar9 = iVar9 + -0x1c;
        iVar5 = iVar5 + 1;
      } while( true );
    }
  }
  FUN_0c2b2d1c(uRam200cf33c);
  if (param_1 == 0) {
    uVar4 = 0x2c6af358;
    uVar3 = 0x2c6d5f0b;
  }
  else {
    iRam200cf470 = func_0x0c071170(0xc);
    if (iRam200cf470 != 0) {
      func_0x0c066740(iRam200cf470,0xc);
      iVar11 = iRam200cf470;
      uVar3 = func_0x0c1f02b4(param_1);
      *(undefined4 *)(iVar11 + 4) = uVar3;
      iVar11 = iRam200cf470;
      uVar3 = func_0x0c1f02b4(param_1);
      iVar5 = iRam200cf470;
      *(undefined4 *)(iVar11 + 8) = uVar3;
      uVar4 = *(undefined4 *)(iVar5 + 4);
      uVar3 = func_0x0c0645e0(0x2c6d63cf);
      func_0x0c1f5ad4(uVar4,0x2c6d63e1,uVar3,0,0,0,0);
      uVar4 = *(undefined4 *)(iRam200cf470 + 8);
      uVar3 = func_0x0c0645e0(0x2c6d6409);
      func_0x0c1f5ad4(uVar4,0x2c6d6417,uVar3,0,0,0,0);
      func_0x0c1c1158(*(undefined4 *)(iRam200cf470 + 4),&UNK_0c333b2d,7,0);
      func_0x0c1c1158(*(undefined4 *)(iRam200cf470 + 8),&UNK_0c333b2d,7,3);
      func_0x0c1bafe2(*(undefined4 *)(iRam200cf470 + 4),2,0,0x14);
      func_0x0c1f67f8(*(undefined4 *)(iRam200cf470 + 4),2);
      func_0x0c1bc8b8(*(undefined4 *)(iRam200cf470 + 8),*(undefined4 *)(iRam200cf470 + 4),0xe,0,8);
      func_0x0c1f67f8(*(undefined4 *)(iRam200cf470 + 8),2);
      goto LAB_0c2b8908;
    }
    uVar4 = 0x2c6d5f55;
    uVar3 = 0x2c6d63ac;
  }
  func_0x0c06b0e8(3,uVar3,uVar4,0x2c6d70cb,uVar7);
LAB_0c2b8908:
  FUN_0c2a8e38();
  return;
LAB_0c2b8b10:
  if (*(uint *)(iVar9 + 4) < 0x2a30) {
    if (iVar11 < 2) {
      func_0x0c2b83fc(param_1,uVar10);
      goto LAB_0c2b8b42;
    }
    timeStamp();
    iVar1 = -iVar11;
    iVar5 = iVar5 + iVar11;
    iVar2 = iVar12;
  }
  else {
    FUN_0c2b7c9c(param_1,iVar9);
LAB_0c2b8b42:
    iVar2 = -0x1c;
    iVar1 = -1;
    iVar5 = iVar5 + 1;
  }
  uVar10 = uVar10 + iVar1;
  iVar9 = iVar9 + iVar2;
  if (iVar8 == 1) goto LAB_0c2b8a36;
  iVar8 = 1;
  goto LAB_0c2b8b10;
LAB_0c2b8a0a:
  if (*(uint *)(iVar9 + 4) < 0x2a30) {
    if (1 < iVar11) {
      timeStamp();
      uVar10 = 2 - iVar11;
LAB_0c2b8a28:
      iVar9 = iVar9 + iVar12;
      iVar5 = iVar5 + iVar11;
      goto LAB_0c2b8a36;
    }
    func_0x0c2b83fc(param_1,2);
  }
  else {
    FUN_0c2b7c9c(param_1,iVar9);
  }
  uVar10 = 1;
  iVar9 = iVar9 + -0x1c;
  iVar5 = iVar5 + 1;
LAB_0c2b8a36:
  iVar9 = iVar9 + -0x1c;
  uVar10 = uVar10 - 1;
  iVar5 = iVar5 + 1;
  goto LAB_0c2b899a;
}


