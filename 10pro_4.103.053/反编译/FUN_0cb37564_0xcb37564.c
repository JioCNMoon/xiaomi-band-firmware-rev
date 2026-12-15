// FUN_0cb37564 @ 0xcb37564  (thumb)

int FUN_0cb37564(undefined4 param_1,uint *param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uStack_58;
  undefined1 auStack_54 [64];
  undefined4 uStack_14;
  
  uStack_14 = 0;
  func_0x0cbbb510(auStack_54,0,0x40);
  uStack_58 = 0x40;
  uVar1 = FUN_0c61c1c0();
  FUN_0cb38c46(&uStack_14,uVar1);
  iVar2 = FUN_0cb372c0(2,&uStack_14,4,auStack_54,&uStack_58);
  if (iVar2 == 0) {
    if (uStack_58 - 0x12 < 2) {
      if (*param_2 < uStack_58) {
        FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd1c2f4,0x2ce99214,0x12,0x2cd1c394);
        iVar2 = 0xf;
      }
      else {
        *param_2 = uStack_58;
        func_0x0cbbb388(param_1,auStack_54);
      }
    }
    else {
      FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd1c2f4,0x2ce99214,0x11,0x2cd1c368);
      iVar2 = 99;
    }
  }
  else {
    FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd1c2f4,0x2ce99214,0xf,0x2cd1c300);
  }
  return iVar2;
}


