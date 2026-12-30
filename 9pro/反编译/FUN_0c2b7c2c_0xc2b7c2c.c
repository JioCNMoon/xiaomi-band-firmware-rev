// FUN_0c2b7c2c @ 0xc2b7c2c  (thumb)

void FUN_0c2b7c2c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_1 != 0) {
    vibrate_custom_timer_cb();
    FUN_0c1b913a(param_1,0x52);
    uVar1 = FUN_0c2f3b20(0x200cf388);
    FUN_0c1c305a(param_1,uVar1,0);
    FUN_0c1c303a(param_1,0xff999999,0);
    iVar2 = watch_stress(param_1,0);
    if (iVar2 == 1) {
      FUN_0c1c308a(param_1,1,0);
      uVar3 = 0xffffff09;
      uVar1 = 3;
    }
    else {
      FUN_0c1c308a(param_1,3,0);
      uVar3 = 0xf7;
      uVar1 = 1;
    }
    FUN_0c1bafe2(param_1,uVar1,uVar3,0xd);
  }
  return;
}


