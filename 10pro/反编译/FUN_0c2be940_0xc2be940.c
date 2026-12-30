// FUN_0c2be940 @ 0xc2be940  (thumb)

undefined4 FUN_0c2be940(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    return 0;
  }
  if ((param_1 != 0) && (*(code **)(param_1 + 0x28c) != (code *)0x0)) {
    uVar1 = (**(code **)(param_1 + 0x28c))();
    return uVar1;
  }
  uVar1 = report_screen_on_count_power_event(param_2);
  return uVar1;
}


