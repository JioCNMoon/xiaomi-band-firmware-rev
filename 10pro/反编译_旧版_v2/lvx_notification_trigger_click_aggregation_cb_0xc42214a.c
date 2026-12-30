// lvx_notification_trigger_click_aggregation_cb @ 0xc42214a  (FUN_0c3a2658)

void lvx_notification_trigger_click_aggregation_cb(int param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x18);
  cVar1 = *(char *)(iVar2 + 4);
  if (cVar1 == '\x02') {
    func_0x0c130d20(4,0x2cb927c4,0x2cb91c34,0x2cd1d660,**(undefined2 **)(iVar2 + 8));
    func_0x0c6f89b4(*(undefined2 **)(iVar2 + 8) + 1,**(undefined2 **)(iVar2 + 8));
    cVar1 = *(char *)(iVar2 + 4);
  }
  if ((cVar1 == '\x03') && (*(char *)(iVar2 + 0xc) != '\0')) {
    cRam2010e9f8 = *(char *)(iVar2 + 0xd);
    func_0x0c130d20(4,0x2cb8ea34,0x2cb91c34,0x2cd1d660,cRam2010e9f8);
    if (cRam2010e9f8 == '\x01') {
      func_0x0c6f89b8();
    }
    if (cRam2010e9f8 == '\x02') {
      func_0x0c6f89b8(0);
    }
  }
  return;
}


