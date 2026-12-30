// FUN_0c269252 @ 0xc269252  (thumb)

void FUN_0c269252(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0c268f30();
  if (iVar1 != 0) {
    vibrate_custom_timer_cb(iVar1,param_2);
    FUN_0c26901c(param_1);
  }
  return;
}


