// miwear_gatt_notify @ 0xc4d51a0  (thumb)

int miwear_gatt_notify(int param_1,uint param_2)

{
  int iVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  FUN_0c0ec354(*(undefined4 *)(param_1 + 0xf0));
  iVar1 = param_1;
  if (*(byte *)(param_1 + 0x50) != param_2) {
    if (*(byte *)(param_1 + 200) != param_2) {
      activity_widget_create(*(undefined4 *)(param_1 + 0xf0));
      return 0;
    }
    iVar1 = param_1 + 0x78;
  }
  activity_widget_create(*(undefined4 *)(param_1 + 0xf0));
  return iVar1;
}


