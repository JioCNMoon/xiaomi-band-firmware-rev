/* bt_drv_tx_pwr_init @ 0xc7576ba */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong bt_drv_tx_pwr_init(void)

{
  uint extraout_r1;
  undefined2 uStack_c;
  undefined1 uStack_a;
  
  if ((*(uint *)(_DAT_0c7576f4 + 0x18c) & 0x300) != 0x300) {
    return 0x101;
  }
  uStack_c = 0x13;
  uStack_a = 0;
  func_0x0c751328(0,&uStack_c);
  return (ulonglong)extraout_r1 << 0x20;
}

