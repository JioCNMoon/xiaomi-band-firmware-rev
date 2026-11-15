// notice_button_event_cb @ 0xc12c944  (thumb)

int notice_button_event_cb(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c434888();
  iVar2 = func_0x0c434888(param_2);
  if ((iVar1 != 0) && (*(char *)(param_1 + iVar1 + -1) == '.')) {
    iVar1 = iVar1 + -1;
  }
  if (iVar1 == iVar2) {
    iVar1 = alarm_del_cb(param_1,param_2,iVar1);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}


