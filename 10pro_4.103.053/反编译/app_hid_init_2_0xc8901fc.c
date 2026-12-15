// app_hid_init_2 @ 0xc8901fc  (thumb)

void app_hid_init_2(undefined4 param_1)

{
  int iVar1;
  undefined1 *puVar2;
  
  iVar1 = func_0x0c597408();
  if (*(int *)(iVar1 + 0xb0) != 0) {
    iVar1 = func_0x0c596998(param_1);
    if (iVar1 == 0x44) {
      iVar1 = func_0x0c596908(param_1);
      *(undefined1 *)(iVar1 + 4) = 3;
      return;
    }
    if (iVar1 == 0x45) {
      puVar2 = (undefined1 *)func_0x0c596908(param_1);
      *puVar2 = 2;
      return;
    }
  }
  return;
}


