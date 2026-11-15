//  @ 0xc4e1a7c  (thumb)

void FUN_0c4e1a7c(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  undefined1 uStack_d;
  int iStack_c;
  
  func_0x0c4e4dc0(0x2c7bc1ac,0x2c7bb4a8,0x2c7bb49d,0x2c7bc43c,0x216);
  uStack_d = 2;
  iStack_c = 0xff;
  iStack_c = func_0x0c4e4e60();
  if (iStack_c == 0xa5) {
    func_0x0c4e4dc0(0x2c7bb708,0x2c7bb4a8,0x2c7bb49d,0x2c7bc43c,0x21b);
    func_0x0c4e4524(0x2c7bb734,0x24,&uStack_d,1);
  }
  else if (param_3 == '\0') {
    func_0x0c4e4524(0x2c7bb948,0x24,&uStack_d,1);
    miwear_sar_fsm_default_cb();
  }
  else {
    iStack_c = iRam200af0a0;
    if (iRam200af0a0 != 5) {
      func_0x0c4e4dc0(0x2c7bc2c0,0x2c7bb4a8,0x2c7bb49d,0x2c7bc43c,0x223);
    }
    iVar1 = func_0x0c434c78(param_1,0x2c7bc2ac);
    if (iVar1 == 0) {
      iRam200af0a0 = 7;
      func_0x0c4e4524(0x2c7bc2ac,0x10,&uStack_d,1);
      func_0x0c4e4dc0(0x2c7bc2f0,0x2c7bb4a8,0x2c7bb49d,0x2c7bc43c,0x22a);
    }
    else {
      func_0x0c4e4524(0x2c7bc328,0x11,&uStack_d,1);
    }
    miwear_sar_fsm_default_cb();
  }
  return;
}


