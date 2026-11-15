// ancs_get_noti_attr @ 0xc4cdf88  (thumb)

undefined4 ancs_get_noti_attr(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined2 auStack_38 [2];
  undefined4 uStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  auStack_38[0] = 0x400;
  iVar1 = func_0x0c4cd4ac();
  if (iVar1 == 0) {
    iVar1 = FUN_0c4ca1c8(0x2c7b2b80);
    if (iVar1 != 0) {
      func_0x0c0ec318(0x2c7b2b8c,0x2c7b2be0,param_1);
    }
  }
  else {
    iVar2 = FUN_0c4c9e0c();
    if (iVar2 == 0) {
      iVar1 = FUN_0c4ca1c8(0x2c7b2b80);
      if (iVar1 != 0) {
        func_0x0c0ec318(0x2c7b2bb4);
        return 0xffffffff;
      }
    }
    else {
      puStack_24 = (undefined4 *)func_0x0c0e0a8c(8);
      if (puStack_24 != (undefined4 *)0x0) {
        *puStack_24 = param_2;
        puStack_24[1] = param_3;
        uStack_20 = 0;
        uStack_1c = 0;
        uStack_28 = 0xc54dd61;
        uStack_34 = 0x203;
        uStack_2c = 2;
        puStack_30 = (undefined1 *)auStack_38;
        FUN_0c4cc844(iVar1,&uStack_34);
        return 0;
      }
    }
  }
  return 0xffffffff;
}


