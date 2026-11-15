// ble_char_write_data_handle @ 0xc0fb44c  (thumb)

void ble_char_write_data_handle(void)

{
  undefined4 uVar1;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  
  FUN_0c0f9154();
  uVar1 = func_0x0c10aa68(unaff_r4[0xe]);
  *unaff_r4 = uVar1;
  if (unaff_r5 != (undefined4 *)0x0) {
    uVar1 = ble_notify_data_handle();
    *unaff_r5 = uVar1;
  }
  return;
}


