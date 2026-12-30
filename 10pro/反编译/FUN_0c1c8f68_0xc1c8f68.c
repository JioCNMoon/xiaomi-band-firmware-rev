// FUN_0c1c8f68 @ 0xc1c8f68  (thumb)

undefined4 FUN_0c1c8f68(int param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 in_stack_00000000;
  int *in_stack_00000008;
  uint in_stack_0000000c;
  
  uVar2 = FUN_0c1c86a8();
  if ((0xfffffff4 < in_stack_0000000c) &&
     (iVar1 = *in_stack_00000008, *in_stack_00000008 = iVar1 + -1, iVar1 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar2 >> 0x20),in_stack_00000008,
                 in_stack_0000000c,in_stack_00000000);
    return (int)uVar2;
  }
  return (int)uVar2;
}


