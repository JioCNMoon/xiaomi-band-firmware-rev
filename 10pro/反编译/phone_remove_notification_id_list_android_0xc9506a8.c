// phone_remove_notification_id_list_android @ 0xc9506a8  (FUN_0c3a2658)

void phone_remove_notification_id_list_android(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0x0c96fbec(param_2);
  if (-1 < iVar1) {
    uVar2 = func_0x0c8d0350(param_1);
    *(undefined4 *)(param_1 + 0x29c) = uVar2;
  }
  return;
}


