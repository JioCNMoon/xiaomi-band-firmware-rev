// FUN_0c24f318 @ 0xc24f318  (thumb)

void FUN_0c24f318(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = uRam200cd04c;
  uRam200cd050 = param_1;
  uVar2 = FUN_0c0645e0();
  vibrate_custom_timer_cb(uVar1,uVar2);
  return;
}


