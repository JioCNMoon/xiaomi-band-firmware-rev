// miwear_sar_rx_rcvr_handler @ 0xc7460c5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void miwear_sar_rx_rcvr_handler(undefined4 param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  char cVar2;
  
  if (param_2 == 0) {
    return;
  }
  cVar2 = *(char *)(*_LAB_0c746108 + 0x14);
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
      cVar2 = *(char *)(*_LAB_0c746108 + 0x15);
      puVar1 = _LAB_0c74610c;
      goto LAB_0c7460f4;
    }
  }
  puVar1 = _LAB_0c746110;
LAB_0c7460f4:
  func_0x0c5f7534(param_2,0,*puVar1,0,0,cVar2);
  return;
}


