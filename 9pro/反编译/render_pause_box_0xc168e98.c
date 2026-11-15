// render_pause_box @ 0xc168e98  (thumb)

undefined8 render_pause_box(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  undefined8 *in_stack_00000004;
  int in_stack_00000008;
  
  piVar2 = *(int **)in_stack_00000004;
  uVar3 = *in_stack_00000004;
  if (*(uint *)((int)in_stack_00000004 + 4) == 0xffffffff) {
    iVar1 = FUN_0c14d620(param_1,param_2,piVar2,0xffffffff);
    if (iVar1 < 0) {
      return 0x600000000;
    }
    if (in_stack_00000008 != 0) {
      if (iVar1 == 0) {
        return 0x100000000;
      }
      return 0x100000001;
    }
    if (iVar1 == 0) {
      uVar3 = FUN_0c14d222(param_1,0x2c6632b3);
      return uVar3;
    }
  }
  else {
    if (in_stack_00000008 != 0) {
      uVar3 = FUN_0c14d2cc();
      return uVar3;
    }
    if (*(uint *)((int)in_stack_00000004 + 4) < 0xfffffff5) {
      return *in_stack_00000004;
    }
  }
  *piVar2 = *piVar2 + 1;
  return uVar3;
}


