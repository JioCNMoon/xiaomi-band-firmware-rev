// lvx_notification_remove_message @ 0xc422614  (thumb)

undefined4 lvx_notification_remove_message(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = param_1 - 1U & 0xff;
  if (10 < uVar1) {
    FUN_0c130d20(3,0x2cb92908,0x2cb91c34,0x2cd1d770,0xb);
    return 0;
  }
  uVar2 = app_widget_manager_view_is_bound(*(undefined4 *)(uVar1 * 4 + 0x2cd1d714));
  return uVar2;
}


