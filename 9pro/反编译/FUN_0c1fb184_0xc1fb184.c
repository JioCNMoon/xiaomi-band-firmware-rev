// FUN_0c1fb184 @ 0xc1fb184  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c1fb184(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  FUN_0c06b0e8(4,_mount_open,0x2c68a8b2,0x2c69103c,param_4);
  if (param_1 == 0) {
    FUN_0c06b0e8(3,0x2c68e00b,0x2c68a8b2,0x2c69103c,param_4);
  }
  else {
    uVar1 = FUN_0c0645e0(0x2c68f1f3);
    vibrate_custom_timer_cb(param_1,uVar1);
  }
  return;
}


