// set_wm_def_remind @ 0xc609e7e  (thumb)

undefined4 set_wm_def_remind(int param_1)

{
  undefined4 uVar1;
  undefined4 in_stack_00000000;
  
  uVar1 = FUN_0c6191f4(param_1,in_stack_00000000);
  if (0 < *(int *)(*(int *)(param_1 + 0x10) + 0xc)) {
    FUN_0c6165e4(param_1);
  }
  return uVar1;
}


