// gatts_mtu_changed_callback @ 0xc0439c4  (thumb)

int gatts_mtu_changed_callback(undefined4 param_1,char *param_2,int param_3)

{
  char *pcVar1;
  
  pcVar1 = param_2;
  while( true ) {
    if (pcVar1 == param_2 + param_3) {
      return param_3;
    }
    if (*pcVar1 == '\0') break;
    func_0x0c06e9b0();
    pcVar1 = pcVar1 + 1;
  }
  return param_3;
}


