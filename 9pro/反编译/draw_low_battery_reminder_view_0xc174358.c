// draw_low_battery_reminder_view @ 0xc174358  (thumb)

undefined4
draw_low_battery_reminder_view
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 *param_6)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar2 = func_0x0c156764(param_1,param_2,*param_6,param_6[1],param_4);
  if ((int)((ulonglong)uVar2 >> 0x20) == 6) {
    uVar1 = 0;
  }
  else {
    uVar1 = func_0x0c1509b4(param_1,(int)uVar2,2);
  }
  return uVar1;
}


