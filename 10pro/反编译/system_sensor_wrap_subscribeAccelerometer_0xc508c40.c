// system_sensor_wrap_subscribeAccelerometer @ 0xc508c40  (FUN_0c3a2658)

void system_sensor_wrap_subscribeAccelerometer
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 auStack_58 [2];
  undefined1 uStack_50;
  undefined1 uStack_40;
  undefined1 auStack_34 [4];
  undefined4 uStack_30;
  undefined1 *puStack_28;
  
  uStack_50 = (undefined1)param_2;
  auStack_58[0] = param_4;
  uStack_40 = uStack_50;
  func_0x0c4c8980(auStack_34,param_2,0x2c);
  uStack_30 = 0xf0006;
  puStack_28 = (undefined1 *)auStack_58;
  (*pcRam200eb6e4)(auStack_34);
  return;
}


