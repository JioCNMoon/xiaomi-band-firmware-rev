// FUN_0c3e6980 @ 0xc3e6980  (thumb)

void FUN_0c3e6980(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c0fff02(param_2,0xffffffff);
  if (iVar1 == 0) {
    FUN_0c3ef1b4(param_2);
  }
  else {
    uVar2 = FUN_0c0fff38(param_2,0xffffffff,0);
    vibrate_custom_timer_cb(param_1,uVar2);
  }
  return;
}


