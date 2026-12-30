// FUN_0c2ea8f4 @ 0xc2ea8f4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2ea8f4(int param_1)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 auStack_120 [8];
  short sStack_118;
  uint uStack_110;
  undefined1 auStack_10c [252];
  
  iVar2 = FUN_0c3ddad8();
  if (((iVar2 != 0) || (iVar2 = FUN_0c3ddbb4(), iVar2 != 0)) || (bRam200bd3aa != 0)) {
    uVar4 = 0x2c6ea619;
    uVar3 = 0x2c6ea628;
    goto LAB_0c2ea908;
  }
  uStack_110 = (uint)bRam200bd3aa;
  func_0x0c4349c0(auStack_10c,0,0xfb);
  if (*(int *)(param_1 + 4) != 0x2c67c708) {
    return;
  }
  FUN_0c06b0e8(6,0x2c6ea669,0x2c6e96fe,0x2c6ebd2f);
  func_0x0c4349c0(auStack_120,0,0x10);
  uVar5 = *(uint *)(param_1 + 0x1c);
  if (0xf < uVar5) {
    uVar5 = 0x10;
  }
  func_0x0c4349f0(auStack_120,*(undefined4 *)(param_1 + 0x18),uVar5);
  if (sStack_118 == 0x1c2) {
    FUN_0c06b0e8(6,0x2c6ea688,0x2c6ea619,0x2c6ebd2f);
    uVar3 = 0x2c6a8c1f;
LAB_0c2ea978:
    FUN_0c2ea8c8(uVar3,&uStack_110);
  }
  else {
    if (sStack_118 == 0x1c3) {
      FUN_0c06b0e8(6,0x2c6ea6a5,0x2c6ea619,0x2c6ebd2f);
      uVar3 = 0x2c6a8c07;
      goto LAB_0c2ea978;
    }
    FUN_0c06b0e8(6,0x2c6ea6c2,0x2c6ea619,0x2c6ebd2f);
  }
  sVar1 = sStack_118;
  if ((cRam200c9ab4 != '\0') && (cRam200c9ab5 != '\0')) {
    FUN_0c06b0e8(6,0x2c6ea6f5,0x2c6ea6d8,0x2c6ebd2f,1,1);
    FUN_0c42d268();
    func_0x0c4349f0(0x200d14c1,&uStack_110,0xff);
    return;
  }
  iVar2 = FUN_0c41d95c(0x2c6ac4a8,0);
  if (iVar2 == 0) {
    iVar2 = FUN_0c41d874(0x2c6a998f,0);
    if (iVar2 == 0) {
      iVar2 = FUN_0c41d874(0x2c6a37cc,0);
      if (iVar2 == 0) {
        iVar2 = FUN_0c3db60c(0x230000);
        if (iVar2 != 0) goto LAB_0c2eaa1a;
        uVar3 = 0x2c6ea8c7;
      }
      else {
        iVar2 = func_0x0c434c78(&uStack_110,0x2c6ad552);
        if (((iVar2 != 0) && (iVar2 = func_0x0c434c78(&uStack_110,0x2c6ad52c), iVar2 != 0)) &&
           (iVar2 = func_0x0c434c78(&uStack_110,0x2c6ad570), iVar2 != 0)) {
          uVar4 = 0x2c6e96fe;
          uVar3 = 0x2c6ea88f;
          goto LAB_0c2ea9f6;
        }
        uVar3 = 0x2c6ea855;
      }
LAB_0c2eaa2e:
      FUN_0c06b0e8(6,uVar3,0x2c6e96fe,0x2c6ebd0c);
      if (sStack_118 == 0x1c2) {
        if (cRam200c8ff1 != '\0') {
LAB_0c2eab0a:
          FUN_0c2e82cc(&uStack_110);
          return;
        }
        uVar4 = 0x2c6abe8b;
        uVar3 = 0x2c6ea90b;
      }
      else {
        if ((sStack_118 != 0x1c3) || (cRam200c8ff0 != '\0')) goto LAB_0c2eab0a;
        uVar4 = 0x2c6abe8b;
        uVar3 = _FUN_0c2eaba8;
      }
      goto LAB_0c2ea908;
    }
    iVar2 = FUN_0c3db60c(0x230000);
    if (iVar2 == 0) {
      if (sVar1 == 0x1c2) {
        if (cRam200c8ff1 == '\0') {
          uVar4 = 0x2c6abe8b;
          uVar3 = 0x2c6ea7ce;
        }
        else {
LAB_0c2eaa76:
          bg_img_opa(0x2207,0);
          uVar4 = 0x2c6e96fe;
          uVar3 = 0x2c6ea825;
        }
      }
      else {
        if ((sVar1 != 0x1c3) || (cRam200c8ff0 != '\0')) goto LAB_0c2eaa76;
        uVar4 = 0x2c6abe8b;
        uVar3 = 0x2c6ea7fa;
      }
    }
    else {
LAB_0c2eaa1a:
      iVar2 = func_0x0c434c78(&uStack_110,0x2c6ad552);
      if ((iVar2 == 0) || (iVar2 = func_0x0c434c78(&uStack_110,0x2c6ad52c), iVar2 == 0)) {
        uVar3 = 0x2c6ea74a;
        goto LAB_0c2eaa2e;
      }
      uVar4 = 0x2c6e96fe;
      uVar3 = 0x2c6ea78d;
    }
  }
  else {
    bg_img_opa(0x2206,sVar1,1);
    uVar4 = 0x2c6e96fe;
    uVar3 = 0x2c6ea718;
  }
LAB_0c2ea9f6:
  FUN_0c06b0e8(6,uVar3,uVar4,0x2c6ebd0c);
  uVar4 = 0x2c6ea6d8;
  uVar3 = 0x2c6ea8e5;
LAB_0c2ea908:
  FUN_0c06b0e8(6,uVar3,uVar4,0x2c6ebd2f);
  return;
}


