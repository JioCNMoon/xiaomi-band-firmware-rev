// bt_drv_tx_pwr_init @ 0xc7576ba  (FUN_0c3a2658)

undefined4 bt_drv_tx_pwr_init(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = param_2 << 3;
  if (param_1 != 1) {
    if (param_1 == 2) {
      uVar1 = 0xf;
    }
    func_0x0c751268(0,uVar1);
    return 0;
  }
  func_0x0c751268(0,uVar1 | 4);
  return 0;
}


