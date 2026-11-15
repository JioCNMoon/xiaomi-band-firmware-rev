// dnd_rule_create_active_end_time_alarm @ 0xc4294c0  (FUN_0c3a2658)

void dnd_rule_create_active_end_time_alarm(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x2cbccc54;
  }
  else {
    if (param_2 != 0) {
      func_0x0c428e58(uRam2010ed40);
      return;
    }
    uVar1 = 0x2ccb98a4;
  }
  func_0x0c130d20(3,0x2cb88760,0x2cb9406c,0x2cd1dd14,uVar1);
  return;
}


