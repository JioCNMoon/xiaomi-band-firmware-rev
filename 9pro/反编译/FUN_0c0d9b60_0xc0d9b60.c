// FUN_0c0d9b60 @ 0xc0d9b60  (thumb)

void FUN_0c0d9b60(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int in_stack_00000000;
  int *in_stack_00000004;
  int in_stack_00000008;
  int *piVar4;
  int aiStack_24 [2];
  
  uVar1 = in_stack_00000008 - *in_stack_00000004;
  iVar3 = *(int *)(param_1 + 0x1b0);
  aiStack_24[0] = 0;
  if (*(uint *)(iVar3 + 0x10) < uVar1) {
    uVar1 = *(uint *)(iVar3 + 0x10);
  }
  piVar4 = aiStack_24;
  uVar2 = *(undefined4 *)(iVar3 + 0xc);
  (**(code **)(*(int *)(param_1 + 0x1c4) + 4))();
  (**(code **)(*(int *)(param_1 + 0x1cc) + 4))
            (param_1,*(undefined4 *)(iVar3 + 0xc),in_stack_00000000 + *in_stack_00000004 * 4,
             aiStack_24[0],uVar2,piVar4,uVar1);
  *in_stack_00000004 = *in_stack_00000004 + aiStack_24[0];
  return;
}


