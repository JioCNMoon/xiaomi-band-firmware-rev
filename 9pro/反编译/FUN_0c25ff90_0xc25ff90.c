// FUN_0c25ff90 @ 0xc25ff90  (thumb)

void FUN_0c25ff90(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_0c1b913a(uRam200cd85c,0x78);
  FUN_0c1b913a(uRam200cd7d8,0x78);
  FUN_0c1bafe2(uRam200cd85c,2,0xffffffc4,0x78);
  FUN_0c1bafe2(uRam200cd7d8,2,0x3c,0x78);
  uVar1 = FUN_0c1debbc(param_1);
  uVar2 = FUN_0c2f3b20(0x200cd840);
  FUN_0c1c305a(uVar1,uVar2,0);
  FUN_0c1bafe2(uVar1,2,0,0xc2);
  vibrate_custom_timer_cb(uVar1,0x2c62b00f);
  if (param_2 - 3U < 2) {
    vibrate_custom_timer_cb(uVar1,0x2c5e8ede);
    uVar2 = FUN_0c2f3b20(0x200ba284);
    FUN_0c1c305a(uVar1,uVar2,0);
    FUN_0c1bafe2(uVar1,2,0,0xce);
  }
  return;
}


