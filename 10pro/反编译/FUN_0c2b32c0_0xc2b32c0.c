// FUN_0c2b32c0 @ 0xc2b32c0  (thumb)

void FUN_0c2b32c0(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int in_stack_00000000;
  int *in_stack_00000004;
  int in_stack_00000008;
  
  iVar3 = *(int *)(param_1 + 0x1b0);
  iVar4 = *(int *)(iVar3 + 0x18);
  if (iVar4 == 0) {
    iVar1 = (**(code **)(*(int *)(param_1 + 4) + 0x1c))
                      (param_1,*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0x14),
                       *(undefined4 *)(iVar3 + 0x10),0);
    iVar4 = *(int *)(iVar3 + 0x18);
    *(int *)(iVar3 + 0xc) = iVar1;
  }
  else {
    iVar1 = *(int *)(iVar3 + 0xc);
  }
  uVar5 = in_stack_00000008 - *in_stack_00000004;
  uVar2 = *(int *)(param_1 + 0x74) - *(int *)(iVar3 + 0x14);
  if (uVar5 <= uVar2) {
    uVar2 = uVar5;
  }
  uVar5 = *(int *)(iVar3 + 0x10) - iVar4;
  if (uVar5 <= uVar2) {
    uVar2 = uVar5;
  }
  (**(code **)(*(int *)(param_1 + 0x1cc) + 4))
            (param_1,iVar1 + iVar4 * 4,in_stack_00000000 + *in_stack_00000004 * 4,uVar2);
  *in_stack_00000004 = *in_stack_00000004 + uVar2;
  uVar2 = uVar2 + *(int *)(iVar3 + 0x18);
  *(uint *)(iVar3 + 0x18) = uVar2;
  if (*(uint *)(iVar3 + 0x10) <= uVar2) {
    *(uint *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + *(uint *)(iVar3 + 0x10);
    *(undefined4 *)(iVar3 + 0x18) = 0;
  }
  return;
}


