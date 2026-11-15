// alarm_time_to_tp @ 0xc4333e4  (thumb)

void alarm_time_to_tp(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_r4;
  char in_ZR;
  
  if (in_ZR == '\0') {
    param_3 = 0;
    unaff_r4 = param_1;
  }
  func_0x0c1c2f3a(param_1,param_2,param_3);
  func_0x0c1c2f4a(unaff_r4,0xff,0);
  return;
}


