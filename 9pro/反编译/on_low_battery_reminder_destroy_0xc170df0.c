// on_low_battery_reminder_destroy @ 0xc170df0  (thumb)

undefined8
on_low_battery_reminder_destroy(int param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  uint auStack_14 [2];
  
  if (((param_5 == 0) || ((int)(uint)(param_3 < (*(uint *)(param_1 + 4) & 0x7fffffff)) <= param_4))
     || (-1 < *(char *)(param_1 + 7))) {
    auStack_14[0] = param_3 + 1;
    param_4 = param_4 + (uint)(0xfffffffe < param_3);
  }
  else {
    auStack_14[0] = param_3;
    func_0x0c14b064(param_1,auStack_14);
    param_4 = (int)auStack_14[0] >> 0x1f;
  }
  return CONCAT44(param_4,auStack_14[0]);
}


