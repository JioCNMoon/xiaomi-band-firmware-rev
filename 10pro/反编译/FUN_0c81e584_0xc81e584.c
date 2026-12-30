// FUN_0c81e584 @ 0xc81e584  (thumb)

undefined4 FUN_0c81e584(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  
  uStack00000000 = param_3;
  uStack00000004 = param_4;
  uVar1 = app_signal();
  FUN_0c7d63f8();
  bt_service_cleanup();
  return uVar1;
}


