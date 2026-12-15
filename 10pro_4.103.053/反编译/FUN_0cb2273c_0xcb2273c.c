// FUN_0cb2273c @ 0xcb2273c  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0cb2273c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int aiStack_28 [3];
  
  FUN_0cb2a138(0x2cd15c88,0x2cbbff2c,0x2cd15c70,0x2ce9323c,0xda);
  FUN_0cb2eed0(0x2cd16390);
  aiStack_28[1] = 0x60;
  iVar1 = FUN_0cb367d8(6,0x2014a054,aiStack_28 + 1);
  if (iVar1 == 0) {
    if (cRam2014a054 == '\0') {
      FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd15c70,0x2ce9323c,0xdf,0x2cd1603c);
      uVar2 = 2;
    }
    else {
      uVar2 = FUN_0cb1a458();
      uVar3 = FUN_0cb1a410(param_1);
      FUN_0cb1a390(uVar2,0x2cd163c8,uVar3);
      uVar3 = FUN_0cb1a410(0x2014a034);
      FUN_0cb1a390(uVar2,0x2cc21090,uVar3);
      uVar3 = FUN_0cb1a410(0x2014a054);
      FUN_0cb1a390(uVar2,0x2cbc8da4,uVar3);
      aiStack_28[0] = 0;
      FUN_0cb2a138(0x2cd15cec,0x2cbbff2c,0x2cd15c70,0x2ce9323c,0xe7,0x2cd16390);
      iVar1 = FUN_0cb30438(0x2cd16390,uVar2,aiStack_28);
      if (iVar1 == 0) {
        if (aiStack_28[0] == 0) {
          FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd15c70,0x2ce9323c,0xe9,0x2cd15d90);
          uVar2 = 99;
        }
        else {
          uVar2 = 0x2cd15dd4;
          FUN_0cb2a138(0x2cd15da4,0x2cbbff2c,0x2cd15c70,0x2ce9323c,0xea,0x2cd15dd4);
          if (aiStack_28[0] == 0) {
            FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd15c70,0x2ce9323c,0xec,0x2cd15d90);
            uVar2 = 0x1d;
          }
          else {
            iVar1 = FUN_0cb1a37c(aiStack_28[0],0x2cbc4d90);
            FUN_0cb2a138(0x2cd16450,0x2cbbff2c,0x2cd15c70,0x2ce9323c,0xee,uVar2);
            if (iVar1 == 0) {
              FUN_0cb2a138(0x2cd15e08,0x2cd11cc8,0x2cd15c70,0x2ce9323c,0xf0,uVar2);
              if (aiStack_28[0] != 0) {
                FUN_0cb19f08();
              }
              uVar2 = 0x1a;
            }
            else if (*(int *)(iVar1 + 0xc) == 2) {
              iVar1 = FUN_0cb1a37c(aiStack_28[0],0x2ccdabbc);
              FUN_0cb2a138(0x2cd16494,0x2cbbff2c,0x2cd15c70,0x2ce9323c,0xfa,uVar2);
              iVar1 = *(int *)(iVar1 + 0x14);
              FUN_0cb2a138(0x2cd164d8,0x2cbbff2c,0x2cd15c70,0x2ce9323c,0xfc,iVar1);
              if (iVar1 == 0x65) {
                if (aiStack_28[0] != 0) {
                  FUN_0cb19f08();
                }
                uVar2 = FUN_0cb223e8(param_1,param_2);
              }
              else {
                FUN_0cb2a138(0x2cd164fc,0x2cd11cc8,0x2cd15c70,0x2ce9323c,0xff,iVar1);
                if (aiStack_28[0] != 0) {
                  FUN_0cb19f08();
                }
                uVar2 = 0x20;
              }
            }
            else {
              FUN_0cb2a138(0x2cd15e34,0x2cd11cc8,0x2cd15c70,0x2ce9323c,0xf5,uVar2);
              if (aiStack_28[0] != 0) {
                FUN_0cb19f08();
              }
              uVar2 = 0x20;
            }
          }
        }
      }
      else {
        FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd15c70,0x2ce9323c,0xe8,0x2cd163d4);
        uVar2 = 99;
      }
    }
  }
  else {
    FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd15c70,0x2ce9323c,0xde,0x2cd15fe0);
    uVar2 = 2;
  }
  return uVar2;
}


