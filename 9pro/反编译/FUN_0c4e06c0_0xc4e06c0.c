//  @ 0xc4e06c0  (thumb)

undefined4 FUN_0c4e06c0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 uStack_1d;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  int iStack_10;
  int iStack_c;
  
  iStack_c = FUN_0c4dd74c(param_1);
  if (iStack_c == 0) {
    func_0x0c4e4dc0(0x2c7bb20c,0x2c7baf60,0x2c7baf55,0x2c7bb304,0x93);
    uVar1 = 0x1d;
  }
  else {
    iStack_10 = miwear_sar_fsm_recv_timeout_cb(iStack_c,0x2c7bb168);
    if ((iStack_10 == 0) || (**(char **)(iStack_10 + 0x10) == '\0')) {
      func_0x0c4e4dc0(0x2c7bb240,0x2c7baf60,0x2c7baf55,0x2c7bb304,0x99);
      FUN_0c4dc774(iStack_c);
      uVar1 = 0x1d;
    }
    else {
      uStack_14 = func_0x0c065b16(*(undefined4 *)(iStack_10 + 0x10));
      func_0x0c4e4798(uStack_14);
      FUN_0c4dc774(iStack_c);
      uStack_18 = func_0x0c4e4750();
      if (uStack_14 < uStack_18) {
        uStack_1c = uStack_18 - uStack_14;
      }
      else {
        uStack_1c = uStack_14 - uStack_18;
      }
      if (uStack_1c < 0x3d) {
        uStack_1d = 0xb;
        func_0x0c4e4524(0x2c7bb29c,0x10,&uStack_1d,1);
        uVar1 = 0;
      }
      else {
        func_0x0c4e4dc0(0x2c7bb270,0x2c7baf60,0x2c7baf55,0x2c7bb304,0xa5);
        uVar1 = 99;
      }
    }
  }
  return uVar1;
}


