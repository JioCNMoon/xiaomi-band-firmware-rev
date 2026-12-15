// free_alarm_data_2 @ 0xc633b70  (thumb)

void free_alarm_data_2(int param_1)

{
  if (param_1 != 0) {
    return;
  }
  if (cRam20106734 == '\0') {
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc50280,0x2cc4e0d8,0x2cdc8370);
  cRam20106734 = 0;
  return;
}


