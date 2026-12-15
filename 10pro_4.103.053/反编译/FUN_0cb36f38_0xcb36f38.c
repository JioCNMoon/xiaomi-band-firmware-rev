// FUN_0cb36f38 @ 0xcb36f38  (thumb)

int FUN_0cb36f38(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_1ac;
  undefined1 auStack_1a8 [80];
  undefined1 auStack_158 [160];
  uint uStack_b8;
  undefined1 auStack_b4 [4];
  undefined1 auStack_b0 [64];
  undefined1 auStack_70 [4];
  undefined1 auStack_6c [88];
  undefined4 uStack_14;
  
  FUN_0cb2a138(0x2cd11fe0,0x2cbbff2c,0x2cd1bb00,0x2ce99184,0xc9);
  uStack_14 = 0;
  func_0x0cbbb510(auStack_b4,0,0xa0);
  uStack_b8 = 0xa0;
  iVar1 = FUN_0cb372c0(6,&uStack_14,4,auStack_b4,&uStack_b8);
  if (iVar1 == 0) {
    if (uStack_b8 < 0xd) {
      FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd1bb00,0x2ce99184,0xd0,0x2cd1bd00);
      iVar1 = 8;
    }
    else {
      iVar2 = FUN_0cb38c0c(auStack_b4);
      if (iVar2 == 0x40) {
        func_0x0cbbb510(auStack_158,0,0xa0);
        FUN_0cb2a044(auStack_b0,auStack_158,0x40);
        uVar3 = FUN_0cb1a410(auStack_158);
        FUN_0cb1a390(param_1,0x2cd132bc,uVar3);
        iVar2 = FUN_0cb38c0c(auStack_70);
        if (iVar2 == 0x40) {
          func_0x0cbbb510(auStack_1a8,0,0x50);
          uStack_1ac = 0x50;
          FUN_0cb2bcca(auStack_6c,auStack_1a8,&uStack_1ac);
          func_0x0cbbb510(auStack_158,0,0xa0);
          FUN_0cb2a044(auStack_1a8,auStack_158,uStack_1ac);
          uVar3 = FUN_0cb1a410(auStack_158);
          FUN_0cb1a390(param_1,0x2cd1bd90,uVar3);
        }
        else {
          FUN_0cb2a138(0x2cd1bd50,0x2cd11cc8,0x2cd1bb00,0x2ce99184,0xdd,iVar2);
          iVar1 = 8;
        }
      }
      else {
        FUN_0cb2a138(0x2cd1bd10,0x2cd11cc8,0x2cd1bb00,0x2ce99184,0xd4,iVar2);
        iVar1 = 8;
      }
    }
  }
  else {
    FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd1bb00,0x2ce99184,0xcf,0x2cd1bca0);
  }
  return iVar1;
}


