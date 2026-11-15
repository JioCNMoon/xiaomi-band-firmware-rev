// street_dance @ 0xc0d9c60  (thumb)

void street_dance(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int in_stack_00000000;
  int *in_stack_00000004;
  int in_stack_00000008;
  
  iVar3 = *(int *)(param_1 + 0x1b0);
  if (*(int *)(iVar3 + 0x18) == 0) {
    uVar1 = (**(code **)(*(int *)(param_1 + 4) + 0x1c))
                      (param_1,*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0x14),
                       *(undefined4 *)(iVar3 + 0x10),0);
    *(undefined4 *)(iVar3 + 0xc) = uVar1;
  }
  uVar4 = *(int *)(param_1 + 0x74) - *(int *)(iVar3 + 0x14);
  uVar2 = *(int *)(iVar3 + 0x10) - *(int *)(iVar3 + 0x18);
  if (uVar2 <= uVar4) {
    uVar4 = uVar2;
  }
  uVar2 = in_stack_00000008 - *in_stack_00000004;
  if (uVar2 <= uVar4) {
    uVar4 = uVar2;
  }
  (**(code **)(*(int *)(param_1 + 0x1cc) + 4))
            (param_1,*(int *)(iVar3 + 0xc) + *(int *)(iVar3 + 0x18) * 4,
             in_stack_00000000 + *in_stack_00000004 * 4,uVar4);
  *in_stack_00000004 = *in_stack_00000004 + uVar4;
  uVar4 = uVar4 + *(int *)(iVar3 + 0x18);
  *(uint *)(iVar3 + 0x18) = uVar4;
  if (*(uint *)(iVar3 + 0x10) <= uVar4) {
    *(uint *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + *(uint *)(iVar3 + 0x10);
    *(undefined4 *)(iVar3 + 0x18) = 0;
  }
  return;
}


