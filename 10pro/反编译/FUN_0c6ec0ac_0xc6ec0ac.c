// FUN_0c6ec0ac @ 0xc6ec0ac  (thumb)

void FUN_0c6ec0ac(void)

{
  uint uVar1;
  bool bVar2;
  uint *in_stack_00000004;
  uint *in_stack_00000010;
  uint in_stack_00000014;
  
  do {
    uVar1 = *in_stack_00000004;
    *in_stack_00000004 = uVar1 >> 1 | in_stack_00000014;
    in_stack_00000014 = uVar1 << 0x1f;
    bVar2 = in_stack_00000010 < in_stack_00000004;
    in_stack_00000004 = in_stack_00000004 + -1;
  } while (bVar2);
  return;
}


