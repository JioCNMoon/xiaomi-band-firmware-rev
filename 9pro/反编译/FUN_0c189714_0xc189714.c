// FUN_0c189714 @ 0xc189714  (thumb)

int FUN_0c189714(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 != 0) {
    if (*(code **)(param_1 + 0x1c) != (code *)0x0) {
      (**(code **)(param_1 + 0x1c))(*(undefined4 *)(param_1 + 0x24));
    }
    iVar1 = app_watchface_get_support_data_cb(param_1);
    if (*(code **)(param_1 + 0x20) != (code *)0x0) {
      (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x24));
    }
  }
  return iVar1;
}


