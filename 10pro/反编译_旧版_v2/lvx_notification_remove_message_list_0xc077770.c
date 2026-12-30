// lvx_notification_remove_message_list @ 0xc077770  (FUN_0c3a2658)

void lvx_notification_remove_message_list(undefined4 param_1,int param_2)

{
  int iVar1;
  int iStack_14;
  
  iVar1 = func_0x0c0c7bf0(param_1,1,&iStack_14,0);
  if (iVar1 == 1) {
    if (iStack_14 == param_2) {
      return;
    }
  }
  else if (iVar1 != 0) {
    return;
  }
  func_0x0c0c7fb0(param_1,param_2,0);
  return;
}


