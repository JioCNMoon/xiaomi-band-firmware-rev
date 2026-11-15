// alarms_timeout_cb_for_10mins @ 0xc132faa  (thumb)

int alarms_timeout_cb_for_10mins(byte *param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  byte *pbVar1;
  uint uVar2;
  int in_r12;
  
  while( true ) {
    pbVar1 = param_1 + 1;
    uVar2 = *param_1 - 0x30;
    if (9 < (uVar2 & 0xff)) break;
    param_1 = pbVar1;
    if (param_4 < 0x80) {
      param_4 = in_r12 * param_4 + uVar2;
    }
  }
  if ((param_4 < 0x81) && (*param_1 == 0x24)) {
    *param_2 = pbVar1;
  }
  else {
    param_4 = 0;
  }
  return param_4;
}


