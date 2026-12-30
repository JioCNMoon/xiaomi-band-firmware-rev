// FUN_0c4e18c8 @ 0xc4e18c8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4e18c8(undefined4 param_1,undefined2 param_2,char param_3)

{
  undefined4 uVar1;
  undefined4 uStack_94;
  undefined1 auStack_90 [127];
  undefined1 uStack_11;
  int iStack_10;
  int iStack_c;
  
  FUN_0c4e4dc0(0x2c7bc1ac,0x2c7bb4a8,0x2c7bb49d,0x2c7bc420,0x1db);
  uStack_11 = 1;
  iStack_c = 0xff;
  iStack_c = FUN_0c4e4e60();
  if (iStack_c == 0xa5) {
    FUN_0c4e4dc0(0x2c7bb708,0x2c7bb4a8,0x2c7bb49d,0x2c7bc420,0x1e0);
    FUN_0c4e4524(0x2c7bb734,0x24,&uStack_11,1);
  }
  else if (param_3 == '\0') {
    FUN_0c4e4524(0x2c7bb948,0x24,&uStack_11,1);
    miwear_sar_fsm_default_cb();
  }
  else {
    iStack_c = iRam200af0a0;
    if (iRam200af0a0 != 3) {
      FUN_0c4e4dc0(0x2c7bc1c8,_FUN_0c4e1a54,0x2c7bb49d,0x2c7bc420,0x1e8,iRam200af0a0);
    }
    iRam200af0a0 = 4;
    iStack_10 = FUN_0c4e1594(param_1,param_2);
    if (iStack_10 == 0) {
      iRam200af0a0 = 5;
      FUN_0c4e4dc0(0x2c7bc27c,0x2c7bb4a8,0x2c7bb49d,0x2c7bc420,0x1ff,cRam200ee954);
      if (cRam200ee954 == '\0') {
        FUN_0c4e4524(0x2c7bc2ac,0x10,&uStack_11,1);
      }
      else {
        FUN_0c4e4524(0x2c7bc2ac,0x10,&uStack_11,1);
        iRam200af0a0 = 7;
        miwear_sar_fsm_default_cb();
      }
    }
    else {
      FUN_0c4e4dc0(0x2c7bc208,_FUN_0c4e1a54,0x2c7bb49d,0x2c7bc420,0x1ee,iStack_10);
      if (iStack_10 == 0x12) {
        uStack_94 = 0;
        func_0x0c4349c0(auStack_90,0,0x7c);
        FUN_0c068350(&uStack_94,0x80,0x2c7bc248,uRam200ee958);
        uVar1 = func_0x0c434888(&uStack_94);
        FUN_0c4e4524(&uStack_94,uVar1,&uStack_11,1);
      }
      else {
        FUN_0c4e4524(0x2c7bb920,0x24,&uStack_11,1);
      }
      miwear_sar_fsm_default_cb();
    }
  }
  return;
}


