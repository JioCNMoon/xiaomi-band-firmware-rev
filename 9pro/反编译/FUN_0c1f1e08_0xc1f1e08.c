//  @ 0xc1f1e08  (thumb)

void FUN_0c1f1e08(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uStack_118;
  undefined1 auStack_114 [252];
  
  if (param_1 == 0) {
    func_0x0c1d97ec(3,0x2c68994e,0x22a,0x2c68d50b,0x2c681931,0x2c658c8f);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  uStack_118 = 0;
  func_0x0c4349c0(auStack_114,0,0xfc);
  uVar1 = func_0x0c06860c(&uStack_118,0x100,param_2,param_3);
  if (uVar1 < 0x100) {
    vibrate_custom_timer_cb(param_1,&uStack_118);
  }
  else {
    uVar2 = func_0x0c1d78e8(uVar1 + 1);
    func_0x0c06860c(uVar2,uVar1 + 1,param_2,param_3);
    vibrate_custom_timer_cb(param_1,uVar2);
    func_0x0c1d8498(uVar2);
  }
  return;
}


