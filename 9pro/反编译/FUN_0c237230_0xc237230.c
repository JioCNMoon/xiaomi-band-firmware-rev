// FUN_0c237230 @ 0xc237230  (thumb)

undefined4 FUN_0c237230(undefined4 param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = lv_led();
  if (param_2 == 0) {
    uVar2 = 0xff222222;
  }
  else {
    uVar2 = 0xff0d84ff;
  }
  FUN_0c3bdaba(uVar1,uVar2);
  FUN_0c1c2f4a(uVar1,0xff,0);
  if (param_3 == 0) {
    uVar2 = 0x144;
  }
  else {
    uVar2 = 0xa0;
  }
  FUN_0c1baf58(uVar1,uVar2,0x50);
  FUN_0c1c309a(uVar1,0x28,0);
  if (param_4 == 0) {
    uVar2 = FUN_0c2f3b20(0x200ba28c);
    FUN_0c3bdb54(uVar1,uVar2);
    if (param_5 == 1) {
      uVar2 = FUN_0c0645e0(0x2c6a4ee8);
      FUN_0c3bdb78(uVar1,uVar2);
      uVar2 = 0xff0d84ff;
    }
    else {
      if (param_5 == 2) {
        uVar2 = 0x2c6a4ef4;
      }
      else {
        uVar2 = 0x2c6a4f06;
      }
      uVar2 = FUN_0c0645e0(uVar2);
      FUN_0c3bdb78(uVar1,uVar2);
      uVar2 = async_cb();
    }
    FUN_0c3bdb30(uVar1,uVar2);
  }
  else {
    if (param_4 == 3) {
      uVar2 = 0x2c689de2;
    }
    else if (param_4 == 4) {
      uVar2 = 0x2c689dc0;
    }
    else if (param_4 == 2) {
      uVar2 = 0x2c6a4ec6;
    }
    else {
      uVar2 = 0x2c6a4ea7;
    }
    FUN_0c3bda96(uVar1,uVar2);
  }
  return uVar1;
}


