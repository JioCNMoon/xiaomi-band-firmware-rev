// FUN_0c218290 @ 0xc218290  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c218290(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_0c06b0e8(6,0x2c699d1f,0x2c699d45,0x2c69bf57);
  if (param_1 == 0) {
    FUN_0c06b0e8(3,0x2c68a5cf,0x2c699d45,0x2c69bf57);
  }
  else {
    FUN_0c1c2cf2(param_1);
    uVar1 = FUN_0c1f0478(param_1);
    FUN_0c1bafe2(uVar1,2,0,0xb5);
    FUN_0c1c2fca(uVar1,0x99,0);
    uVar1 = FUN_0c1debbc(param_1);
    FUN_0c44f064();
    FUN_0c1b913a(uVar1,0x150);
    uVar2 = FUN_0c0645e0(_FUN_0c218320);
    vibrate_custom_timer_cb(uVar1,uVar2);
    FUN_0c1c308a(uVar1,2,0);
    FUN_0c1bafe2(uVar1,2,0,0xfb);
  }
  return;
}


