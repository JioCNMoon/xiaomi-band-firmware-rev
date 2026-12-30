// registerListener @ 0xc21aed0  (thumb)

void registerListener(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_0c06b0e8(6,0x2c69aab6,0x2c699d45,0x2c69bce1);
  if (param_1 == 0) {
    FUN_0c06b0e8(3,0x2c68a5cf,0x2c699d45,0x2c69bce1);
  }
  else {
    FUN_0c1c2cf2(param_1);
    FUN_0c1f0074(param_1,0);
    FUN_0c1c2f4a(param_1,0);
    uVar1 = FUN_0c1debbc(param_1);
    uVar2 = FUN_0c0645e0(0x2c69aad5);
    vibrate_custom_timer_cb(uVar1,uVar2);
    uVar2 = FUN_0c2f3b20(0x200c90a8);
    FUN_0c1c305a(uVar1,uVar2,0);
    FUN_0c1bafe2(uVar1,2,0,0x7e);
    FUN_0c1c308a(uVar1,2,0);
    uVar1 = FUN_0c1debbc(param_1);
    FUN_0c1b913a(uVar1,0x134);
    uVar2 = FUN_0c0645e0(0x2c69aae7);
    vibrate_custom_timer_cb(uVar1,uVar2);
    uVar2 = FUN_0c2f3b20(0x200ba28c);
    FUN_0c1c305a(uVar1,uVar2,0);
    FUN_0c1bafe2(uVar1,2,0,0xba);
    FUN_0c1c308a(uVar1,2,0);
    FUN_0c1c303a(uVar1,0xffaaaaaa,0);
  }
  return;
}


