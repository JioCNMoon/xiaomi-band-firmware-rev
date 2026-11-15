// update_order_info_list_cb @ 0xc115440  (thumb)

undefined4 update_order_info_list_cb(ushort *param_1)

{
  uint uVar1;
  
  uVar1 = (uint)*param_1;
  if (bRam200bc1ec < 3) {
    if ((bRam200bc1ec == 0) && (1 < uVar1 - 0x20c)) {
LAB_0c115460:
      if (uVar1 != 0x213) {
        return 1;
      }
      FUN_0c10e620(*(undefined4 *)(param_1 + 6));
      return 1;
    }
    if (0x19 < (byte)*param_1) {
      return 1;
    }
  }
  else if ((bRam200bc1ec != 3) || (uVar1 != 0x212)) goto LAB_0c115460;
  (**(code **)((uint)(byte)*param_1 * 4 + 0x2c650384))();
  return 1;
}


