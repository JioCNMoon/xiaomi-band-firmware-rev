// FUN_0cb37918 @ 0xcb37918  (thumb)

int FUN_0cb37918(uint param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_a0;
  uint uStack_9c;
  undefined1 auStack_98 [140];
  
  func_0x0cbbb510(auStack_98,0,0x88);
  uStack_9c = 0x88;
  uStack_a0 = 0;
  if (param_1 < 0x1f) {
    FUN_0cb38c46(&uStack_a0,param_1);
    iVar1 = FUN_0cb372c0(5,&uStack_a0,4,auStack_98,&uStack_9c);
    if (iVar1 == 0) {
      if (uStack_9c < 5) {
        FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd1c3b4,0x2ce9924c,0x9e,0x2cd1c5f0);
        iVar1 = 99;
      }
      else {
        iVar2 = FUN_0cb38c0c(auStack_98);
        if (iVar2 == 0) {
          FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd1c3b4,0x2ce9924c,0xa1,0x2cd1c600);
          iVar1 = 4;
        }
      }
    }
    else {
      FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd1c3b4,0x2ce9924c,0x9d,0x2cd1c584);
    }
  }
  else {
    FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd1c3b4,0x2ce9924c,0x9a,0x2cd1c458);
    iVar1 = 99;
  }
  return iVar1;
}


