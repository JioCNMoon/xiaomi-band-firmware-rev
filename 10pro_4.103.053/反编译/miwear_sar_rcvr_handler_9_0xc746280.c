// miwear_sar_rcvr_handler_9 @ 0xc746280  (thumb)

char miwear_sar_rcvr_handler_9(undefined4 param_1,int param_2)

{
  char cVar1;
  
  if (param_2 == 0) {
    return '\x01';
  }
  cVar1 = *(char *)(iRam2010d020 + 0x14);
  if (cVar1 != '\0') {
    if (param_2 == 1) {
      cVar1 = '\x01';
    }
    else {
      cVar1 = -1;
      if (param_2 != 2) {
        cVar1 = '\0';
      }
    }
  }
  return cVar1;
}


