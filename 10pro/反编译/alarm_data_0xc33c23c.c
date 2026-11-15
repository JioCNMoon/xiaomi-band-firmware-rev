// alarm_data @ 0xc33c23c  (FUN_0c3a2658)

void alarm_data(int param_1,uint param_2)

{
  func_0x0c33d46c(param_1,4,0x40,(param_2 & 3) << 6);
  *(char *)(param_1 + 0x3fe) = (char)param_2;
  func_0x0c130d20(6,0x2cb670a4,0x2cd06598,param_2);
  return;
}


