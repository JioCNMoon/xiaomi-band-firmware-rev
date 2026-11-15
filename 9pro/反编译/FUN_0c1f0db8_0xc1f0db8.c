//  @ 0xc1f0db8  (thumb)

void FUN_0c1f0db8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (iRam200c91d0 == 0) {
    func_0x0c06b0e8(3,0x2c689d8d,0x2c689c3a,0x2c68d0e9,param_4);
  }
  else {
    uVar1 = FUN_0c1debbc();
    func_0x0c1b913a(uVar1,0x130);
    func_0x0c2eee14(uVar1,0x200c90a8,0xff,0);
    func_0x0c1c308a(uVar1,2,0);
    func_0x0c1bafe2(uVar1,2,0,0x8a);
    uVar2 = func_0x0c0645e0(0x2c689dac);
    vibrate_custom_timer_cb(uVar1,uVar2);
    uVar1 = func_0x0c3bda64(iRam200c91d0);
    func_0x0c3bda96(uVar1,0x2c689dc0);
    func_0x0c1baf58(uVar1,0xa0,0x50);
    func_0x0c3bdaba(uVar1,0xff333333);
    func_0x0c1bafe2(uVar1,4,6,0xfffffffc);
    if (param_1 == 0) {
      uVar2 = 3;
    }
    else {
      uVar2 = 4;
    }
    func_0x0c1c1158(uVar1,&UNK_0c270ec1,7,uVar2);
    uVar1 = func_0x0c3bda64(iRam200c91d0);
    func_0x0c3bda96(uVar1,0x2c689de2);
    func_0x0c1baf58(uVar1,0xa0,0x50);
    func_0x0c3bdaba(uVar1,0xff277af7);
    func_0x0c1bafe2(uVar1,6,0xfffffffa,0xfffffffc);
    if (param_1 == 0) {
      uVar2 = 2;
    }
    else {
      uVar2 = 5;
    }
    func_0x0c1c1158(uVar1,&UNK_0c270ec1,7,uVar2);
  }
  return;
}


