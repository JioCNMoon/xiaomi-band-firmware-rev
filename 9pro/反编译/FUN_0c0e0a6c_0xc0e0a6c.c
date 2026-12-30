// FUN_0c0e0a6c @ 0xc0e0a6c  (thumb)

void FUN_0c0e0a6c(void)

{
  undefined4 uVar1;
  
  if ((int)((uint)bRam200bab10 << 0x1b) < 0) {
    uVar1 = 0x20;
  }
  else {
    if (-1 < (int)((uint)bRam200bab10 << 0x1a)) {
      return;
    }
    uVar1 = 0x40;
  }
  bt_drv_reg_op_init_rssi_setting(uVar1);
  return;
}


