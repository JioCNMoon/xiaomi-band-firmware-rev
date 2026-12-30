// FUN_0c2d8dd4 @ 0xc2d8dd4  (thumb)

void FUN_0c2d8dd4(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *unaff_r5;
  char in_ZR;
  
  if (in_ZR == '\0') {
    vibrate_custom_timer_cb(*unaff_r5);
  }
  else {
    FUN_0c1c2cf2(uRam200d06ac);
    FUN_0c1bba44(uRam200d06ac,0x10);
    uVar1 = FUN_0c1debbc(uRam200d06ac);
    FUN_0c44f028();
    uVar2 = async_cb();
    FUN_0c1c303a(uVar1,uVar2);
    get_connect_state(uVar1);
    FUN_0c1b913a(uVar1,0x130);
    FUN_0c1c308a(uVar1,1);
    FUN_0c1bafe2(uVar1,2);
    vibrate_custom_timer_cb(uVar1,0x200d0364);
    uVar2 = FUN_0c1debbc(uRam200d06ac);
    *unaff_r5 = uVar2;
    FUN_0c44f028();
    uVar2 = async_cb();
    FUN_0c1c303a(*unaff_r5,uVar2);
    get_connect_state(*unaff_r5);
    FUN_0c1b913a(*unaff_r5,0x130);
    FUN_0c1c308a(*unaff_r5,1);
    watch_sport_swim_outdoor(*unaff_r5,uVar1,0xe);
    vibrate_custom_timer_cb(*unaff_r5);
    uVar3 = func_0x0c434888();
    if (uVar3 < 0xb) {
      uVar1 = 2;
    }
    else {
      uVar1 = 1;
    }
    FUN_0c1c308a(*unaff_r5,uVar1);
    uVar3 = func_0x0c434888();
    if (200 < uVar3) {
      FUN_0c2d858c(uRam200d06ac,*unaff_r5);
    }
    FUN_0c2d85e8(uRam200d06ac);
  }
  return;
}


