// call_notify_cb @ 0xc12badc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 call_notify_cb(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_2 + 4) == 0) {
    uVar2 = 0x17;
  }
  else {
    *(undefined4 *)(param_2 + 0x30) = _notifications_message_reminder_start;
    *(undefined4 *)(param_2 + 0x34) = _battery_state_cb;
    iVar1 = FUN_0c4513e4(param_2 + 0x10,0xf);
    if (iVar1 == 0) {
      *(undefined1 *)(param_2 + 8) = 1;
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_0c475bd8(param_1,*(undefined4 *)(param_2 + 0x28));
    }
  }
  return uVar2;
}


