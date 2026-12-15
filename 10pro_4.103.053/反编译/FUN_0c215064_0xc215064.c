// FUN_0c215064 @ 0xc215064  (thumb)

undefined8 FUN_0c215064(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *in_stack_0000000c;
  
  piVar4 = (int *)*in_stack_0000000c;
  uVar3 = in_stack_0000000c[1];
  if (0xfffffff4 < uVar3) {
    *piVar4 = *piVar4 + 1;
  }
  iVar2 = *(int *)(param_1 + 0x10);
  if (0xfffffff4 < *(uint *)(iVar2 + 0x84)) {
    iVar1 = **(int **)(iVar2 + 0x80) + -1;
    **(int **)(iVar2 + 0x80) = iVar1;
    if (iVar1 < 1) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
      *(int **)(iVar2 + 0x80) = piVar4;
      *(uint *)(iVar2 + 0x84) = uVar3;
      return 0x600000000;
    }
  }
  *(int **)(iVar2 + 0x80) = piVar4;
  *(uint *)(iVar2 + 0x84) = uVar3;
  return 0x600000000;
}


