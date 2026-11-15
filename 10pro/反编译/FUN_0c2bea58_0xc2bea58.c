// FUN_0c2bea58 @ 0xc2bea58  (FUN_0c3a2658)

int FUN_0c2bea58(int param_1,int param_2)

{
  int iVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  if (param_2 != 0) {
    if (*(code **)(param_1 + 0x28c) == (code *)0x0) {
      iVar1 = report_screen_on_count_power_event(param_2);
    }
    else {
      iVar1 = (**(code **)(param_1 + 0x28c))();
    }
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  func_0x0c2be274(param_1,0x2cb38174);
  return 0;
}


