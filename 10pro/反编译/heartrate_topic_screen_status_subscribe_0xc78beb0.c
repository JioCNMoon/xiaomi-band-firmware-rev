// heartrate_topic_screen_status_subscribe @ 0xc78beb0  (FUN_0c3a2658)

void heartrate_topic_screen_status_subscribe
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0x60))();
    func_0x0c790710(uVar1,param_1);
    return;
  }
  func_0x0c130d20(4,0x2cc86b5c,0x2cc86c3c,0x2cc86c38,param_4);
  return;
}


