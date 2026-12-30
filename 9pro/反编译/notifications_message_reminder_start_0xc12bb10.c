// notifications_message_reminder_start @ 0xc12bb10  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
notifications_message_reminder_start(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  
  if (*(int *)(param_2 + 4) == 0) {
    return 0x17;
  }
  *(undefined4 *)(param_2 + 0x30) = _notification_reply_sms_data_module_insert_item;
  uVar2 = _remove_notify_cb;
  *(undefined4 *)(param_2 + 0x34) = _remove_notify_cb;
  iVar1 = func_0x0c434c78(0x2c65565d,0x2c655655,param_4 >> 0x10,uVar2,param_4);
  if (iVar1 < 0) {
    iVar1 = FUN_0c4513e4(param_2 + 0x10,0xfffffff1);
    if (iVar1 == 0) {
      *(undefined4 *)(param_2 + 0xc) = 8;
      uVar3 = 1;
      goto LAB_0c12bb52;
    }
  }
  else {
    iVar1 = FUN_0c4513e4(param_2 + 0x10,0x2f);
    if (iVar1 == 0) {
      uVar3 = 6;
LAB_0c12bb52:
      *(undefined1 *)(param_2 + 8) = uVar3;
      return 0;
    }
  }
  uVar2 = FUN_0c475bd8(param_1,*(undefined4 *)(param_2 + 0x28));
  return uVar2;
}


