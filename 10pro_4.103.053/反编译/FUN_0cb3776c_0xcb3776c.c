// FUN_0cb3776c @ 0xcb3776c  (thumb)

int FUN_0cb3776c(uint param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uStack_a8;
  uint uStack_a4;
  undefined1 auStack_a0 [4];
  undefined1 auStack_9c [132];
  
  FUN_0cb2a138(0x2cd1c558,0x2cbbff2c,0x2cd1c3b4,0x2ce992b4,0x36,param_1);
  func_0x0cbbb510(auStack_a0,0,0x88);
  uStack_a4 = 0x88;
  uStack_a8 = 0;
  if (param_1 < 0x1f) {
    FUN_0cb38c46(&uStack_a8,param_1);
    iVar1 = FUN_0cb372c0(5,&uStack_a8,4,auStack_a0,&uStack_a4);
    if (iVar1 == 0) {
      if (uStack_a4 < 5) {
        FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd1c3b4,0x2ce992b4,0x4c,0x2cd1c5f0);
        iVar1 = 99;
      }
      else {
        uVar2 = FUN_0cb38c0c(auStack_a0);
        if (uVar2 == 0) {
          FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd1c3b4,0x2ce992b4,0x51,0x2cd1c600);
          iVar1 = 4;
        }
        else if (*param_3 < uVar2) {
          FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd1c3b4,0x2ce992b4,0x52,0x2cd1c610);
          iVar1 = 0xf;
        }
        else {
          *param_3 = uVar2;
          FUN_0cb2a138(0x2cd1c62c,0x2cbbff2c,0x2cd1c3b4,0x2ce992b4,0x54,param_1,uVar2);
          func_0x0cbbb388(param_2,auStack_9c,uVar2);
        }
      }
    }
    else {
      FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd1c3b4,0x2ce992b4,0x4b,0x2cd1c584);
    }
  }
  else {
    FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd1c3b4,0x2ce992b4,0x47,0x2cd1c458);
    iVar1 = 99;
  }
  return iVar1;
}


