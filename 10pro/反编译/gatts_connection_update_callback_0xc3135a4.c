// gatts_connection_update_callback @ 0xc3135a4  (thumb)

int gatts_connection_update_callback(int param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = func_0x0c4c85b0();
    pcVar2 = (char *)(param_1 + iVar1);
    do {
      iVar3 = iVar1;
      if (iVar3 == 0) {
        iVar3 = 1;
        goto LAB_0c3135c6;
      }
      pcVar2 = pcVar2 + -1;
      iVar1 = iVar3 + -1;
    } while (*pcVar2 == '/');
    iVar3 = iVar3 + 1;
LAB_0c3135c6:
    iVar1 = report_screen_on_count_power_event(iVar3);
    if (iVar1 != 0) {
      FUN_0c130ab8(iVar1,param_1,iVar3);
    }
  }
  return iVar1;
}


