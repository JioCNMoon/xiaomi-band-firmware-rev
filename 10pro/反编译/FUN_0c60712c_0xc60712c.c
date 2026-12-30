// FUN_0c60712c @ 0xc60712c  (thumb)

void FUN_0c60712c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 8);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0c105f40(puVar1[1],puVar1[5],param_3,param_4,param_4);
    FUN_0c0f9e48(*puVar1);
    aod_alarm_cb(puVar1);
  }
  if (iRam20125558 != 0) {
    aod_alarm_cb();
  }
  iRam20125558 = 0;
  uRam2012555c = 0;
  return;
}


