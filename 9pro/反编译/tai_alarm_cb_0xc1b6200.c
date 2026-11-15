// tai_alarm_cb @ 0xc1b6200  (thumb)

void tai_alarm_cb(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  func_0x0c06b0e8(6,0x2c67b7ef,0x2c67af66,param_3);
  if (param_2 != 0x2c6763d0) {
    return;
  }
  if (param_3 == 1) {
    if (*(char *)(param_1 + 0x24) != '\0') {
      if ((uRam200bee24 & 3) != 0) {
        func_0x0c06b0e8(6,0x2c67baef,0x2c67af66);
        FUN_0c1b2a04(param_1);
      }
      func_0x0c4bb7d8(0);
      uRam200bee18 = func_0x0c18c804();
      FUN_0c1b465c(param_1,1);
      uRam200bee24 = uRam200bee24 | 2;
      func_0x0c18795c(param_1,0x2c67c6e8,0,0,0);
      return;
    }
    uVar1 = 0x2c67bad9;
  }
  else {
    if (param_3 != 0) {
      return;
    }
    if (*(char *)(param_1 + 0x24) != '\0') {
      if ((uRam200bee24 & 3) == 0) {
        func_0x0c4bb7d8(1);
        FUN_0c1b465c(param_1,0);
        func_0x0c1879ac(param_1,0x2c67c6e8,0,0);
      }
      uRam200bee24 = uRam200bee24 | 1;
      return;
    }
    uVar1 = 0x2c67bb02;
  }
  func_0x0c06b0e8(6,uVar1,0x2c67af66);
  return;
}


