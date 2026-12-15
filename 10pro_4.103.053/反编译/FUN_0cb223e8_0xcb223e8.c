// FUN_0cb223e8 @ 0xcb223e8  (thumb)

undefined4 FUN_0cb223e8(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iStack_24;
  
  FUN_0cb2a138(0x2cd15c88,0x2cbbff2c,0x2cd15c70,0x2ce93210,0x88);
  FUN_0cb2eed0(0x2cd15dd4);
  uVar1 = FUN_0cb1a458();
  uVar2 = FUN_0cb1a410(param_1);
  FUN_0cb1a390(uVar1,0x2cd15ce4,uVar2);
  uVar2 = FUN_0cb1a410(0x2014a034);
  FUN_0cb1a390(uVar1,0x2cc55418,uVar2);
  uVar2 = FUN_0cb1a410(0x2014a054);
  FUN_0cb1a390(uVar1,0x2cbc8da4,uVar2);
  uVar2 = FUN_0cb1a410(0x2cd16194);
  FUN_0cb1a390(uVar1,0x2cbbe404,uVar2);
  iStack_24 = 0;
  FUN_0cb2a138(0x2cd15cec,0x2cbbff2c,0x2cd15c70,0x2ce93210,0x92,0x2cd15dd4);
  iVar3 = FUN_0cb30438(0x2cd15dd4,uVar1,&iStack_24);
  if (iVar3 == 0) {
    if (iStack_24 == 0) {
      FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd15c70,0x2ce93210,0x94,0x2cd15d90);
      uVar1 = 99;
    }
    else {
      uVar1 = 0x2cd15dd4;
      FUN_0cb2a138(0x2cd15da4,0x2cbbff2c,0x2cd15c70,0x2ce93210,0x95,0x2cd15dd4);
      if (iStack_24 == 0) {
        FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd15c70,0x2ce93210,0x97,0x2cd15d90);
        uVar1 = 0x1d;
      }
      else {
        iVar3 = FUN_0cb1a37c(iStack_24,0x2cbc4d90);
        if (iVar3 == 0) {
          FUN_0cb2a138(0x2cd15e08,0x2cd11cc8,0x2cd15c70,0x2ce93210,0x9a,uVar1);
          if (iStack_24 != 0) {
            FUN_0cb19f08();
          }
          uVar1 = 0x1a;
        }
        else if (*(int *)(iVar3 + 0xc) == 2) {
          iVar3 = FUN_0cb1a37c(iStack_24,0x2cd16214);
          if (iVar3 == 0) {
            if (iStack_24 != 0) {
              FUN_0cb19f08();
            }
            uVar1 = 0x1a;
          }
          else {
            uVar5 = *(undefined4 *)(iVar3 + 0x10);
            uVar1 = uVar5;
            FUN_0cb2a138(0x2cd16224,0x2cbbff2c,0x2cd15c70,0x2ce93210,0xaa,uVar5);
            uVar2 = func_0x0cbbb1f8(uVar5);
            func_0x0cbbb388(param_2 + 9,uVar5,uVar2);
            iVar3 = FUN_0cb1a37c(iStack_24,0x2cd16250);
            if (iVar3 == 0) {
              FUN_0cb2a138(0x2cd1628c,0x2cbbff2c,0x2cd15c70,0x2ce93210,0xb3,uVar1);
              func_0x0cbbb388(param_2 + 0x89,0x2cd162c0,0x5e);
            }
            else {
              uVar2 = *(undefined4 *)(iVar3 + 0x10);
              FUN_0cb2a138(0x2cd16260,0x2cbbff2c,0x2cd15c70,0x2ce93210,0xb0,uVar2);
              uVar1 = func_0x0cbbb1f8(uVar2);
              func_0x0cbbb388(param_2 + 0x89,uVar2,uVar1);
            }
            iVar3 = FUN_0cb1a37c(iStack_24,0x2cbed1c4);
            func_0x0cbbb510(param_2 + 0x489,0,0x20);
            if (((iVar3 != 0) && (pcVar4 = (char *)FUN_0cb1a47e(iVar3), pcVar4 != (char *)0x0)) &&
               (*pcVar4 != '\0')) {
              FUN_0cb2a138(0x2cd13b0c,0x2cbbff2c,0x2cd15c70,0x2ce93210,0xbc,pcVar4);
              uVar1 = func_0x0cbbb1f8(pcVar4);
              func_0x0cbbb388(param_2 + 0x489,pcVar4,uVar1);
            }
            iVar3 = FUN_0cb1a37c(iStack_24,0x2cd16320);
            if (iVar3 == 0) {
              if (iStack_24 != 0) {
                FUN_0cb19f08();
              }
              uVar1 = 0x1a;
            }
            else {
              uVar2 = *(undefined4 *)(iVar3 + 0x10);
              FUN_0cb2a138(0x2cd1632c,0x2cbbff2c,0x2cd15c70,0x2ce93210,199,uVar2);
              uVar1 = func_0x0cbbb1f8(uVar2);
              func_0x0cbbb388(0x2014a4b8,uVar2,uVar1);
              iVar3 = FUN_0cb1a37c(iStack_24,0x2cd16358);
              if (iVar3 != 0) {
                pcVar4 = *(char **)(iVar3 + 0x10);
                FUN_0cb2a138(0x2cd16364,0x2cbbff2c,0x2cd15c70,0x2ce93210,0xcd,pcVar4);
                if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
                  uVar1 = func_0x0cbbb1f8(pcVar4);
                  func_0x0cbbb388(0x2014a538,pcVar4,uVar1);
                }
              }
              if (iStack_24 != 0) {
                FUN_0cb19f08();
              }
              uRam2014a0b4 = 5;
              uVar1 = 0;
            }
          }
        }
        else {
          FUN_0cb2a138(0x2cd15e34,0x2cd11cc8,0x2cd15c70,0x2ce93210,0x9f,uVar1);
          if (iStack_24 != 0) {
            FUN_0cb19f08();
          }
          uVar1 = 0x20;
        }
      }
    }
  }
  else {
    FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd15c70,0x2ce93210,0x93,0x2cd161a0);
    uVar1 = 99;
  }
  return uVar1;
}


