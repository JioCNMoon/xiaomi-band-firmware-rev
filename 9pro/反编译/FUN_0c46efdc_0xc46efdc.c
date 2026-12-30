// FUN_0c46efdc @ 0xc46efdc  (thumb)

void FUN_0c46efdc(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (*(int *)(iRam200cf69c + 0x14) == 0) {
    FUN_0c06b0e8(3,0x2c6d6cb3,0x2c6d9425,0x2c79b68d);
  }
  else {
    FUN_0c06b0e8(6,0x2c79a24c,0x2c6d9425,0x2c79b68d,param_1);
    if (param_1 == 0) {
      uVar2 = *(undefined4 *)(iRam200cf69c + 0x14);
      uVar1 = FUN_0c0645e0(0x2c6d3171);
      vibrate_custom_timer_cb(uVar2,uVar1);
      uVar1 = 1;
    }
    else if (param_1 == 3) {
      uVar2 = *(undefined4 *)(iRam200cf69c + 0x14);
      uVar1 = FUN_0c0645e0(0x2c6d31c4);
      vibrate_custom_timer_cb(uVar2,uVar1);
      uVar1 = 2;
    }
    else if (param_1 == 4) {
      uVar2 = *(undefined4 *)(iRam200cf69c + 0x14);
      uVar1 = FUN_0c0645e0(0x2c6d4111);
      vibrate_custom_timer_cb(uVar2,uVar1);
      uVar1 = 8;
    }
    else {
      if (param_1 != 1) {
        return;
      }
      uVar2 = *(undefined4 *)(iRam200cf69c + 0x14);
      uVar1 = FUN_0c0645e0(0x2c79a26e);
      vibrate_custom_timer_cb(uVar2,uVar1);
      uVar1 = 3;
    }
    FUN_0c2b721c(uVar1);
  }
  return;
}


