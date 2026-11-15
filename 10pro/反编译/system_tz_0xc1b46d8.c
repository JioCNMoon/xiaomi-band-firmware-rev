// system_tz @ 0xc1b46d8  (FUN_0c3a2658)

void system_tz(undefined4 param_1,uint param_2)

{
  uint auStack_1c [2];
  
  if (param_2 + 1 < 9) {
    func_0x0c21a21c(param_1,param_2 - 0x4d & 0xff);
    return;
  }
  if ((int)(char)param_2 == param_2) {
    func_0x0c21a21c(param_1,0xbb);
    func_0x0c21a21c(param_1,param_2 & 0xff);
  }
  else {
    if ((int)(short)param_2 == param_2) {
      func_0x0c21a21c(param_1,0xbc);
      auStack_1c[0] = CONCAT22(auStack_1c[0]._2_2_,(short)param_2);
      func_0x0c21a158(param_1,auStack_1c,2);
      return;
    }
    func_0x0c21a21c(param_1,1);
    auStack_1c[0] = param_2;
    func_0x0c21a158(param_1,auStack_1c);
  }
  return;
}


