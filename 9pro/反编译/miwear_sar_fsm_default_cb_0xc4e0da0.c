// miwear_sar_fsm_default_cb @ 0xc4e0da0  (thumb)

void miwear_sar_fsm_default_cb(void)

{
  int iVar1;
  
  iVar1 = iRam200af0a0;
  func_0x0c4e4dc0(0x2c7bb624,0x2c7bb4a8,0x2c7bb49d,0x2c7bc3c4,0x83,iRam200af0a0);
  if (iRam200af0a0 == 7) {
    iRam200af0a0 = 0xa5;
    func_0x0c4e4e8c(0xa5);
    func_0x0c4e4dc0(0x2c7bb688,0x2c7bb4a8,0x2c7bb49d,0x2c7bc3c4,0x8f,iVar1);
  }
  else {
    FUN_0c4e0cf0();
    iRam200af0a0 = 0;
    func_0x0c4e4e8c(0);
    func_0x0c4e4dc0(0x2c7bb64c,0x2c7bb4a8,0x2c7bb49d,0x2c7bc3c4,0x8a,iVar1);
  }
  func_0x0c4e09d4();
  func_0x0c4e513c();
  return;
}


