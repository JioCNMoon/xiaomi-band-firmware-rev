// FUN_0c2e222c @ 0xc2e222c  (thumb)

void FUN_0c2e222c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uRam200d0ba0 = param_2;
  uVar1 = FUN_0c1debbc(param_2);
  uVar2 = FUN_0c0645e0(0x2c6e57df);
  FUN_0c2de89c(uVar1,uVar2);
  uVar1 = FUN_0c1debbc(param_2);
  FUN_0c1c308a(uVar1,1,0);
  uVar2 = async_cb();
  FUN_0c1c303a(uVar1,uVar2,0);
  uVar2 = FUN_0c0645e0(0x2c6e6846);
  vibrate_custom_timer_cb(uVar1,uVar2);
  FUN_0c1bafe2(uVar1,2,0,0x85);
  FUN_0c2eee14(uVar1,0x200ba28c,0xff,0);
  uVar1 = FUN_0c0645e0(0x2c6e575f);
  uVar1 = FUN_0c2de60c(param_2,&UNK_0c362209,uVar1);
  FUN_0c1bafe2(uVar1,2,0,0x188);
  uVar1 = FUN_0c0645e0(0x2c6e5773);
  uVar1 = FUN_0c2de60c(param_2,&UNK_0c35edb5,uVar1);
  FUN_0c1bafe2(uVar1,2,0,0x130);
  (*(code *)*puRam200a1d40)(param_1,0);
  FUN_0c06b0e8(6,0x2c6e5f9e,0x2c6e6851,0x2c6e8518);
  return;
}


