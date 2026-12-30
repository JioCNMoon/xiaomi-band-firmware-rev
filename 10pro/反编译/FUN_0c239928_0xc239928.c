// FUN_0c239928 @ 0xc239928  (thumb)

undefined4 FUN_0c239928(int *param_1)

{
  undefined4 uVar1;
  undefined1 *in_stack_00000000;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0xffffffff;
    *in_stack_00000000 = 0x38;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0x28))();
  }
  return uVar1;
}


