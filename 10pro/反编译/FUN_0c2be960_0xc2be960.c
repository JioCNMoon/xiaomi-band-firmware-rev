// FUN_0c2be960 @ 0xc2be960  (thumb)

undefined4 FUN_0c2be960(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (((int)param_2 < 1) || (param_3 == 0)) {
    FUN_0c2be4d4(param_1,0x2cb4f1cc,param_3,param_1,param_4);
  }
  else if ((int)((ulonglong)param_2 * (ulonglong)param_3 >> 0x20) == 0) {
    if (param_3 * param_2 == 0) {
      return 0;
    }
    if ((param_1 != 0) && (*(code **)(param_1 + 0x28c) != (code *)0x0)) {
      uVar1 = (**(code **)(param_1 + 0x28c))();
      return uVar1;
    }
    uVar1 = report_screen_on_count_power_event(param_3 * param_2);
    return uVar1;
  }
  return 0;
}


