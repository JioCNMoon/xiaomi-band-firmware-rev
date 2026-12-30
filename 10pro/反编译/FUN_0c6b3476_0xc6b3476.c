// FUN_0c6b3476 @ 0xc6b3476  (thumb)

undefined4 FUN_0c6b3476(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  uint in_stack_00000000;
  
  if (param_1 == 0) {
    return 1;
  }
  if (*(char *)(param_1 + 0x3a) == '\x01') {
    return 4;
  }
  if ((*(int *)(param_1 + 0x1c) == 0) && (*(int *)(param_1 + 0x20) == 0)) {
    *(uint *)(param_1 + 0x20) = in_stack_00000000;
  }
  uVar2 = *(uint *)(param_1 + 0x20);
  bVar4 = in_stack_00000000 <= uVar2;
  bVar3 = uVar2 == in_stack_00000000;
  if (!bVar4 || bVar3) {
    in_stack_00000000 = in_stack_00000000 - uVar2;
  }
  if (bVar4 && !bVar3) {
    *(uint *)(param_1 + 0x20) = in_stack_00000000;
  }
  if (!bVar4 || bVar3) {
    *(uint *)(param_1 + 0x1c) = in_stack_00000000;
    uVar1 = 0;
  }
  else {
    uVar1 = 7;
  }
  return uVar1;
}


