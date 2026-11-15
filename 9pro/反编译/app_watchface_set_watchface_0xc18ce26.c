// app_watchface_set_watchface @ 0xc18ce26  (thumb)

void app_watchface_set_watchface
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = func_0x0c084b84(0x2c67307c,param_3,param_3,1,param_4);
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  event_bt(param_1);
  return;
}


