// FUN_0c2b31b0 @ 0xc2b31b0  (thumb)

void FUN_0c2b31b0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int in_stack_00000000;
  int *in_stack_00000004;
  int in_stack_00000008;
  int *piVar4;
  int iStack_24;
  
  piVar4 = &iStack_24;
  iVar2 = *(int *)(param_1 + 0x1b0);
  iStack_24 = 0;
  uVar3 = in_stack_00000008 - *in_stack_00000004;
  if (*(uint *)(iVar2 + 0x10) <= (uint)(in_stack_00000008 - *in_stack_00000004)) {
    uVar3 = *(uint *)(iVar2 + 0x10);
  }
  uVar1 = *(undefined4 *)(iVar2 + 0xc);
  (**(code **)(*(int *)(param_1 + 0x1c4) + 4))();
  (**(code **)(*(int *)(param_1 + 0x1cc) + 4))
            (param_1,*(undefined4 *)(iVar2 + 0xc),in_stack_00000000 + *in_stack_00000004 * 4,
             iStack_24,uVar1,piVar4,uVar3);
  *in_stack_00000004 = *in_stack_00000004 + iStack_24;
  return;
}


