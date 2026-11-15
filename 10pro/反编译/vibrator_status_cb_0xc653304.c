// vibrator_status_cb @ 0xc653304  (FUN_0c3a2658)

undefined4 vibrator_status_cb(void)

{
  int iVar1;
  undefined4 in_r3;
  
  iVar1 = func_0x0c31c614();
  func_0x0c130d20(6,0x2cc16cdc,0x2cd4bd8c,iVar1,in_r3);
  if (iVar1 != 0x15) {
    func_0x0c656428();
    func_0x0c675a80();
    return 0;
  }
  func_0x0c130d20(6,0x2cc16d00,0x2cd4bd8c);
  return 0;
}


