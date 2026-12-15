// FUN_0cb221b8 @ 0xcb221b8  (thumb)

undefined4 FUN_0cb221b8(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iStack_24;
  
  FUN_0cb2a138(0x2cd15c88,0x2cbbff2c,0x2cd15c70,0x2ce931ec,0x4e);
  FUN_0cb2eed0(0x2cd15ca8);
  uVar1 = FUN_0cb1a458();
  uVar2 = FUN_0cb1a410(0x2014a034);
  FUN_0cb1a390(uVar1,0x2cc55418,uVar2);
  uVar2 = FUN_0cb1a410(param_1);
  FUN_0cb1a390(uVar1,0x2cd15ce4,uVar2);
  iStack_24 = 0;
  FUN_0cb2a138(0x2cd15cec,0x2cbbff2c,0x2cd15c70,0x2ce931ec,0x57,0x2cd15ca8);
  iVar3 = FUN_0cb30438(0x2cd15ca8,uVar1,&iStack_24);
  if (iVar3 == 0) {
    if (iStack_24 == 0) {
      FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd15c70,0x2ce931ec,0x59,0x2cd15d90);
      uVar1 = 99;
    }
    else {
      uVar1 = 0x2cd15dd4;
      FUN_0cb2a138(0x2cd15da4,0x2cbbff2c,0x2cd15c70,0x2ce931ec,0x5a,0x2cd15dd4);
      if (iStack_24 == 0) {
        FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd15c70,0x2ce931ec,0x5c,0x2cd15d90);
        uVar1 = 0x1d;
      }
      else {
        iVar3 = FUN_0cb1a37c(iStack_24,0x2cbc4d90);
        if (iVar3 == 0) {
          FUN_0cb2a138(0x2cd15e08,0x2cd11cc8,0x2cd15c70,0x2ce931ec,0x60,uVar1);
          uVar1 = 0x1a;
        }
        else if (*(int *)(iVar3 + 0xc) == 2) {
          iVar3 = FUN_0cb1a37c(iStack_24,0x2cd15e68);
          if (iVar3 == 0) {
            FUN_0cb2a138(0x2cd15e74,0x2cd11cc8,0x2cd15c70,0x2ce931ec,0x6b,uVar1);
            uVar1 = 0x1a;
          }
          else if (*(int *)(iVar3 + 0xc) == 2) {
            iVar3 = FUN_0cb1a37c(iStack_24,0x2cd125e4);
            uVar2 = *(undefined4 *)(iVar3 + 0x10);
            FUN_0cb2a138(0x2cd15ed8,0x2cbbff2c,0x2cd15c70,0x2ce931ec,0x76,uVar2);
            uVar1 = func_0x0cbbb1f8(uVar2);
            func_0x0cbbb388(param_2 + 9,uVar2,uVar1);
            iVar3 = FUN_0cb1a37c(iStack_24,0x2cd15f0c);
            if ((iVar3 != 0) && (iVar3 = *(int *)(iVar3 + 0x10), iVar3 != 0)) {
              FUN_0cb2a138(0x2cd15f14,0x2cbbff2c,0x2cd15c70,0x2ce931ec,0x7c,iVar3);
              uVar1 = func_0x0cbbb1f8(iVar3);
              func_0x0cbbb388(param_2 + 0x89,iVar3,uVar1);
            }
            uRam2014a0b4 = 4;
            uVar1 = 0;
          }
          else {
            FUN_0cb2a138(0x2cd15ea4,0x2cd11cc8,0x2cd15c70,0x2ce931ec,0x70,uVar1);
            uVar1 = 0x20;
          }
        }
        else {
          FUN_0cb2a138(0x2cd15e34,0x2cd11cc8,0x2cd15c70,0x2ce931ec,0x65,uVar1);
          uVar1 = 0x20;
        }
        if (iStack_24 != 0) {
          FUN_0cb19f08();
        }
      }
    }
  }
  else {
    FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd15c70,0x2ce931ec,0x58,0x2cd15d14);
    uVar1 = 99;
  }
  return uVar1;
}


