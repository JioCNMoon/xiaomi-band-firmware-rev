// FUN_0c225650 @ 0xc225650  (thumb)

undefined4 FUN_0c225650(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  int iVar2;
  undefined8 uVar3;
  undefined4 in_stack_00000000;
  int *in_stack_00000008;
  uint in_stack_0000000c;
  int *in_stack_00000010;
  uint in_stack_00000014;
  
  uVar3 = FUN_0c224d80();
  uVar1 = (undefined4)((ulonglong)uVar3 >> 0x20);
  if ((0xfffffff4 < in_stack_0000000c) &&
     (iVar2 = *in_stack_00000008, *in_stack_00000008 = iVar2 + -1, iVar2 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar1,in_stack_00000008,in_stack_0000000c,
                 in_stack_00000000);
    uVar1 = extraout_r1;
  }
  if ((0xfffffff4 < in_stack_00000014) &&
     (iVar2 = *in_stack_00000010, *in_stack_00000010 = iVar2 + -1, iVar2 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar1,in_stack_00000010,in_stack_00000014,
                 in_stack_00000000);
    return (int)uVar3;
  }
  return (int)uVar3;
}


