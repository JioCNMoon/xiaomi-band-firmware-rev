// crack_key_out_print @ 0xc063b10  (thumb)

int crack_key_out_print(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = (char *)*param_2;
  if (param_1 == 0) {
    if (*pcVar2 == '0') {
      if (((pcVar2[1] & 0xdfU) == 0x58) &&
         (iVar1 = SeApi_Set_DefaulCard_lower_layer(pcVar2[2],0x10,0,0x58,param_4), iVar1 != 0)) {
        param_1 = 0x10;
        pcVar2 = pcVar2 + 2;
      }
      else {
        param_1 = 8;
        pcVar2 = pcVar2 + 1;
      }
    }
    else {
      param_1 = 10;
    }
  }
  else if (param_1 == 0x10) {
    if ((*pcVar2 == '0') && ((pcVar2[1] & 0xdfU) == 0x58)) {
      pcVar2 = pcVar2 + 2;
    }
  }
  else if (0x18 < param_1 - 2U) {
    return -1;
  }
  *param_2 = pcVar2;
  return param_1;
}


