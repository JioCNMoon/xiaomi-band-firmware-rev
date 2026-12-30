// FUN_0c2ea960 @ 0xc2ea960  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2ea960(void)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int in_r3;
  int unaff_r7;
  
  if (in_r3 == 0x1c2) {
    FUN_0c06b0e8(6,0x2c6ea688,0x2c6ea619,0x2c6ebd2f);
    uVar2 = 0x2c6a8c1f;
LAB_0c2ea978:
    FUN_0c2ea8c8(uVar2,unaff_r7 + 0x10);
  }
  else {
    if (in_r3 == 0x1c3) {
      FUN_0c06b0e8(6,0x2c6ea6a5,0x2c6ea619,0x2c6ebd2f);
      uVar2 = 0x2c6a8c07;
      goto LAB_0c2ea978;
    }
    FUN_0c06b0e8(6,0x2c6ea6c2,0x2c6ea619,0x2c6ebd2f);
  }
  if ((cRam200c9ab4 != '\0') && (cRam200c9ab5 != '\0')) {
    FUN_0c06b0e8(6,0x2c6ea6f5,0x2c6ea6d8,0x2c6ebd2f);
    FUN_0c42d268();
    func_0x0c4349f0(0x200d14c1,unaff_r7 + 0x10,0xff);
    return;
  }
  sVar1 = *(short *)(unaff_r7 + 8);
  iVar3 = FUN_0c41d95c(0x2c6ac4a8,0);
  if (iVar3 == 0) {
    iVar3 = FUN_0c41d874(0x2c6a998f,0);
    if (iVar3 == 0) {
      iVar3 = FUN_0c41d874(0x2c6a37cc,0);
      if (iVar3 == 0) {
        iVar3 = FUN_0c3db60c(0x230000);
        if (iVar3 != 0) goto LAB_0c2eaa1a;
        uVar2 = 0x2c6ea8c7;
      }
      else {
        iVar3 = func_0x0c434c78(unaff_r7 + 0x10,0x2c6ad552);
        if (((iVar3 != 0) && (iVar3 = func_0x0c434c78(unaff_r7 + 0x10,0x2c6ad52c), iVar3 != 0)) &&
           (iVar3 = func_0x0c434c78(unaff_r7 + 0x10,0x2c6ad570), iVar3 != 0)) {
          uVar4 = 0x2c6e96fe;
          uVar2 = 0x2c6ea88f;
          goto LAB_0c2ea9f6;
        }
        uVar2 = 0x2c6ea855;
      }
LAB_0c2eaa2e:
      FUN_0c06b0e8(6,uVar2,0x2c6e96fe,0x2c6ebd0c);
      if (*(short *)(unaff_r7 + 8) == 0x1c2) {
        if (cRam200c8ff1 != '\0') {
LAB_0c2eab0a:
          FUN_0c2e82cc(unaff_r7 + 0x10);
          return;
        }
        uVar4 = 0x2c6abe8b;
        uVar2 = 0x2c6ea90b;
      }
      else {
        if ((*(short *)(unaff_r7 + 8) != 0x1c3) || (cRam200c8ff0 != '\0')) goto LAB_0c2eab0a;
        uVar4 = 0x2c6abe8b;
        uVar2 = _FUN_0c2eaba8;
      }
      goto LAB_0c2ea908;
    }
    iVar3 = FUN_0c3db60c(0x230000);
    if (iVar3 == 0) {
      if (sVar1 == 0x1c2) {
        if (cRam200c8ff1 == '\0') {
          uVar4 = 0x2c6abe8b;
          uVar2 = 0x2c6ea7ce;
        }
        else {
LAB_0c2eaa76:
          bg_img_opa(0x2207,0);
          uVar4 = 0x2c6e96fe;
          uVar2 = 0x2c6ea825;
        }
      }
      else {
        if ((sVar1 != 0x1c3) || (cRam200c8ff0 != '\0')) goto LAB_0c2eaa76;
        uVar4 = 0x2c6abe8b;
        uVar2 = 0x2c6ea7fa;
      }
    }
    else {
LAB_0c2eaa1a:
      iVar3 = func_0x0c434c78(unaff_r7 + 0x10,0x2c6ad552);
      if ((iVar3 == 0) || (iVar3 = func_0x0c434c78(unaff_r7 + 0x10,0x2c6ad52c), iVar3 == 0)) {
        uVar2 = 0x2c6ea74a;
        goto LAB_0c2eaa2e;
      }
      uVar4 = 0x2c6e96fe;
      uVar2 = 0x2c6ea78d;
    }
  }
  else {
    bg_img_opa(0x2206,sVar1,1);
    uVar4 = 0x2c6e96fe;
    uVar2 = 0x2c6ea718;
  }
LAB_0c2ea9f6:
  FUN_0c06b0e8(6,uVar2,uVar4,0x2c6ebd0c);
  uVar4 = 0x2c6ea6d8;
  uVar2 = 0x2c6ea8e5;
LAB_0c2ea908:
  FUN_0c06b0e8(6,uVar2,uVar4,0x2c6ebd2f);
  return;
}


