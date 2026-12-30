// parse_request_result @ 0xc9e307c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void parse_request_result(undefined4 param_1,int param_2)

{
  if (param_2 == 0xc9) {
    if (cRam20140880 != '\x01') {
      return;
    }
LAB_0c9e30c0:
    cRam20140880 = 2;
    FUN_0c9e2e74();
    return;
  }
  if (param_2 == 200) {
    FUN_0c130d20(6,0x2ccb8310,_FUN_0c9e30dc,0x2cdc06a0);
    if (cRam20140880 != '\x02') goto LAB_0c9e30c0;
  }
  else {
    FUN_0c130d20(4,0x2ccb82f0,_FUN_0c9e30dc,0x2cdc06a0);
    if (cRam20140880 != '\x02') {
      cRam20140880 = '\0';
    }
    FUN_0c9e345c();
  }
  return;
}


