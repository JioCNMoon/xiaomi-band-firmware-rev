// unique_blkdev @ 0xc1fafc4  (thumb)

void unique_blkdev(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  func_0x0c06b0e8(4,0x2c647eda,0x2c68a8b2,0x2c69126c,param_4);
  if (param_1 == 0) {
    func_0x0c06b0e8(3,0x2c68e00b,0x2c68a8b2,0x2c69126c,param_4);
  }
  else {
    uVar1 = func_0x0c0645e0(0x2c68f15d);
    vibrate_custom_timer_cb(param_1,uVar1);
  }
  return;
}


