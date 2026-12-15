// miwear_sar_rx_rcvr_handler_9 @ 0xc7460c4  (thumb)

void miwear_sar_rx_rcvr_handler_9(undefined4 param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  char cVar2;
  
  if (param_2 == 0) {
    return;
  }
  cVar2 = *(char *)(iRam2010d020 + 0x14);
  if (cVar2 == '\0') {
    if (param_3 != 0) {
      return;
    }
  }
  else {
    if (param_3 == 2) {
      return;
    }
    if (param_3 != 0) {
      if (param_3 != 1) {
        return;
      }
      cVar2 = *(char *)(iRam2010d020 + 0x15);
      puVar1 = (undefined4 *)0x2010d014;
      goto LAB_0c7460f4;
    }
  }
  puVar1 = (undefined4 *)0x2010d018;
LAB_0c7460f4:
  FUN_0c5f7534(param_2,0,*puVar1,0,0,cVar2);
  return;
}


