// FUN_0c4f84ec @ 0xc4f84ec  (thumb)

void FUN_0c4f84ec(void)

{
  int iVar1;
  uint in_stack_00000000;
  int *in_stack_00000004;
  uint *puVar2;
  undefined4 *puVar3;
  uint uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  puVar3 = &uStack_18;
  puVar2 = &uStack_1c;
  iVar1 = FUN_0c4ffe38();
  if (iVar1 != 0) {
    (**(code **)(*in_stack_00000004 + 0x2c))
              (in_stack_00000004,(uStack_1c & 0xf) << 0xc | in_stack_00000000 & 0xfff,uStack_18,
               uStack_14,puVar2,puVar3);
  }
  return;
}


