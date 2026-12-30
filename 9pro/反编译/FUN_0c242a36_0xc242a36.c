// FUN_0c242a36 @ 0xc242a36  (thumb)

void FUN_0c242a36(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uRam200cc0a2 = (undefined1)param_3;
  uRam200cc194 = param_2;
  FUN_0c06b0e8(6,0x2c6a9b31,0x2c6923b3,0x2c6ab65e,param_3);
  iRam200cc0b4 = FUN_0c1f0478(param_2);
  FUN_0c1bafe2(iRam200cc0b4,2,0,0x82);
  if (*(short *)(iRam200cc0b4 + 0x2c) == 0) {
    uVar3 = 0x100;
  }
  else {
    uVar3 = 0x3c00 / (int)*(short *)(iRam200cc0b4 + 0x2c) & 0xffff;
  }
  FUN_0c1def2c(iRam200cc0b4,uVar3);
  FUN_0c1f041c(iRam200cc0b4);
  if (iRam200cc478 == 0) {
    iRam200cc478 = FUN_0c3cce60(0xe0000006,0x2c6a9b56);
  }
  FUN_0c3ce890(iRam200cc478);
  uVar1 = FUN_0c1debbc(param_2);
  FUN_0c2eee14(uVar1,0x200c90a0,0xff,0);
  FUN_0c1b913a(uVar1,0x16e);
  uVar2 = FUN_0c0645e0(0x2c6a9b65);
  vibrate_custom_timer_cb(uVar1,uVar2);
  FUN_0c1c308a(uVar1,2,0);
  FUN_0c1bafe2(uVar1,2,0,0xd0);
  if (iRam200cc424 == 0) {
    iRam200cc424 = FUN_0c1da288(&UNK_0c2bf879,1000);
  }
  return;
}


