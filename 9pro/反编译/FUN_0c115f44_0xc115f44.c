// FUN_0c115f44 @ 0xc115f44  (thumb)

void FUN_0c115f44(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)lvx_notification_remove_all_normal_message(5);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    FUN_0c11cd3c();
  }
  return;
}


