// FUN_0c218240 @ 0xc218240  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c218240(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_3 == 0) {
    if (*(short *)(param_4 + 0x1c) == 0x12) {
      FUN_0c06b0e8(6,0x2c699cfb,_FUN_0c218280,0x2c69b8b2,param_4);
      uVar1 = (**(code **)(iRam200a1d40 + 0xc))(0xc);
      FUN_0c1c2cf2();
      FUN_0c216d14(uVar1);
    }
    return;
  }
  FUN_0c1bafe2(param_1,2);
  FUN_0c1c2fca();
  uVar1 = FUN_0c1debbc();
  FUN_0c44f064();
  FUN_0c1b913a(uVar1,0x150);
  uVar2 = FUN_0c0645e0(_FUN_0c218320);
  vibrate_custom_timer_cb(uVar1,uVar2);
  FUN_0c1c308a(uVar1,2,0);
  FUN_0c1bafe2(uVar1,2,0,0xfb);
  return;
}


