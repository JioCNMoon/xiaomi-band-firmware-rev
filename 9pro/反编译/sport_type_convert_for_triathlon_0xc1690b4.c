// sport_type_convert_for_triathlon @ 0xc1690b4  (thumb)

undefined4 sport_type_convert_for_triathlon(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *in_stack_00000004;
  int in_stack_00000008;
  
  if (in_stack_00000004[1] == -1) {
    iVar2 = FUN_0c14d2dc(param_1,in_stack_00000008,*in_stack_00000004);
    if (iVar2 < 0) {
      return 0;
    }
    if (iVar2 != 0) {
      return 1;
    }
  }
  else if (in_stack_00000008 != 0) {
    uVar1 = FUN_0c14d2cc();
    return uVar1;
  }
  return 0;
}


