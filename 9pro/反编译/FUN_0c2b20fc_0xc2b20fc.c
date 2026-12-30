// FUN_0c2b20fc @ 0xc2b20fc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c2b20fc(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auStack_d0 [32];
  undefined1 auStack_b0 [32];
  undefined1 auStack_90 [128];
  
  uVar1 = FUN_0c1debbc();
  uVar2 = FUN_0c2f3b20(0x200c90b0);
  FUN_0c1c305a(uVar1,uVar2,0);
  uVar2 = async_cb();
  FUN_0c1c303a(uVar1,uVar2,0);
  if (param_2 < 0xe10) {
    uVar4 = param_2 / 0x3c;
    uVar2 = 0x2c6d4519;
    uVar3 = 0x2c6d4527;
  }
  else {
    uVar4 = param_2 / 0xe10;
    if (0x3b < param_2 % 0xe10) {
      uVar5 = (param_2 % 0xe10) / 0x3c;
      uVar2 = FUN_0c0645fa(0x2c6d450b,_FUN_0c2b21d4,uVar4);
      FUN_0c068350(auStack_b0,0x20,uVar2,uVar4);
      uVar2 = FUN_0c0645fa(0x2c6d4527,0x2c6d4519,uVar5);
      FUN_0c068350(auStack_d0,0x20,uVar2,uVar5);
      uVar2 = FUN_0c0645e0(0x2c6d4534);
      FUN_0c068350(auStack_90,0x80,uVar2,auStack_b0,auStack_d0);
      goto LAB_0c2b21ae;
    }
    uVar3 = 0x2c6d450b;
    uVar2 = _FUN_0c2b21d4;
  }
  uVar2 = FUN_0c0645fa(uVar3,uVar2,uVar4);
  FUN_0c068350(auStack_90,0x80,uVar2,uVar4);
LAB_0c2b21ae:
  vibrate_custom_timer_cb(uVar1,auStack_90);
  return uVar1;
}


