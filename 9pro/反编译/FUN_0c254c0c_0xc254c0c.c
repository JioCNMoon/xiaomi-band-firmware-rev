// FUN_0c254c0c @ 0xc254c0c  (thumb)

void FUN_0c254c0c(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *unaff_r8;
  
  FUN_0c1baf58(param_1,0x10,200);
  FUN_0c3bda96(param_1,0x2c698549);
  FUN_0c1bafe2(param_1,2,0,0x7c);
  uVar1 = FUN_0c1debbc();
  *unaff_r8 = uVar1;
  ntx_print_tm();
  uVar2 = *unaff_r8;
  uVar1 = FUN_0c0645e0(0x2c6a8d58);
  vibrate_custom_timer_cb(uVar2,uVar1);
  FUN_0c1c303a(*unaff_r8,0xffffffff,0);
  FUN_0c1bafe2(*unaff_r8,2,0,0x42);
  FUN_0c1bba44(*unaff_r8,1);
  return;
}


