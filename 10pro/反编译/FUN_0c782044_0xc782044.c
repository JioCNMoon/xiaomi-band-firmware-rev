// FUN_0c782044 @ 0xc782044  (thumb)

undefined4 FUN_0c782044(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  FUN_0c12a810(0x2cc8462c,0x2cda0b40,param_3,param_4,param_4);
  uVar1 = async_complete_screen_state_change(0x520,1);
  *(undefined4 *)(param_1 + 0xa8) = uVar1;
  return 0;
}


