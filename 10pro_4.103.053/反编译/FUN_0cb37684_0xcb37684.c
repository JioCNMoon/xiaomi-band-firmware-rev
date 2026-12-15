// FUN_0cb37684 @ 0xcb37684  (thumb)

int FUN_0cb37684(uint param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_98 [4];
  undefined1 auStack_94 [4];
  undefined1 auStack_90 [128];
  
  uVar2 = param_1;
  FUN_0cb2a138(0x2cd1c42c,0x2cbbff2c,0x2cd1c3b4,0x2ce992d4,0x19,param_1);
  func_0x0cbbb510(auStack_98,0,0x88);
  uStack_9c = 0;
  uStack_a0 = 4;
  if (param_1 < 0x1f) {
    FUN_0cb38c46(auStack_98,param_1);
    if (param_3 < 0x81) {
      FUN_0cb38c46(auStack_94,param_3);
      func_0x0cbbb388(auStack_90,param_2,param_3);
      iVar1 = FUN_0cb372c0(4,auStack_98,0x88,&uStack_9c,&uStack_a0);
      if (iVar1 == 0) {
        FUN_0cb2a138(0x2cd1c524,0x2cbbff2c,0x2cd1c3b4,0x2ce992d4,0x2d,param_1);
      }
      else {
        FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd1c3b4,0x2ce992d4,0x2c,0x2cd1c498);
      }
    }
    else {
      FUN_0cb2a138(0x2cd1c46c,0x2cd11cc8,0x2cd1c3b4,0x2ce992d4,0x27,uVar2);
      iVar1 = 1;
    }
  }
  else {
    FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd1c3b4,0x2ce992d4,0x24,0x2cd1c458);
    iVar1 = 99;
  }
  return iVar1;
}


