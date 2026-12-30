// FUN_0c2be944 @ 0xc2be944  (thumb)

void FUN_0c2be944(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if ((param_1 != 0) && (*(code **)(param_1 + 0x28c) != (code *)0x0)) {
    (**(code **)(param_1 + 0x28c))();
    return;
  }
  report_screen_on_count_power_event(param_4);
  return;
}


