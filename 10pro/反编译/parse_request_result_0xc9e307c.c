// parse_request_result @ 0xc9e307c  (FUN_0c3a2658)

void parse_request_result(undefined4 param_1,int param_2)

{
  if (param_2 == 0xc9) {
    if (cRam20140880 != '\x01') {
      return;
    }
LAB_0c9e30c0:
    cRam20140880 = 2;
    func_0x0c9e2e74();
    return;
  }
  if (param_2 == 200) {
    func_0x0c130d20(6,0x2ccb8310,0x2ccb7f08,0x2cdc06a0);
    if (cRam20140880 != '\x02') goto LAB_0c9e30c0;
  }
  else {
    func_0x0c130d20(4,0x2ccb82f0,0x2ccb7f08,0x2cdc06a0);
    if (cRam20140880 != '\x02') {
      cRam20140880 = '\0';
    }
    func_0x0c9e345c();
  }
  return;
}


