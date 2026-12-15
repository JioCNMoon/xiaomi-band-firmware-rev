// FUN_0c331ee4 @ 0xc331ee4  (thumb)

undefined4 FUN_0c331ee4(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *in_stack_00000004;
  int in_stack_00000008;
  int iStack_20;
  int iStack_1c;
  
  iVar1 = (*(code *)((undefined4 *)*param_1)[3])(*(undefined4 *)*param_1);
  if (((iVar1 == 0) && (iStack_20 != 0)) && (iVar1 = *(int *)(iStack_20 + 4), iVar1 != 0)) {
    if (((((*(int *)(iVar1 + 0x10) != 0 || *(int *)(iVar1 + 0x14) != 0) &&
          (in_stack_00000008 != 0x80)) &&
         ((iVar2 = (*(code *)((undefined4 *)*param_1)[3])(*(undefined4 *)*param_1), iVar2 == 0 &&
          ((iStack_1c != 0 && (iVar2 = *(int *)(iStack_1c + 4), iVar2 != 0)))))) &&
        (*(int *)(iVar2 + 0x10) != 0 || *(int *)(iVar2 + 0x14) != 0)) && (in_stack_00000008 != 0x7f)
       ) {
      FUN_0c331ee4(param_1);
    }
    uVar3 = 0;
    if (in_stack_00000004 != (int *)0x0) {
      *in_stack_00000004 = iVar1;
    }
  }
  else {
    uVar3 = 0xfffffffa;
  }
  return uVar3;
}


