// FUN_0c0fb434 @ 0xc0fb434  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c0fb434(void)

{
  undefined4 uVar1;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  
  uVar1 = 0x2c6619cd;
  if (unaff_r5 != (undefined4 *)0x0) {
    uVar1 = 0x2c6618f6;
  }
  FUN_0c100dfc(unaff_r4[0xd],_alipay_reboot_deactive_cb,uVar1);
  FUN_0c0f9154();
  uVar1 = FUN_0c10aa68(unaff_r4[0xe]);
  *unaff_r4 = uVar1;
  if (unaff_r5 != (undefined4 *)0x0) {
    uVar1 = ble_notify_data_handle();
    *unaff_r5 = uVar1;
  }
  return;
}


