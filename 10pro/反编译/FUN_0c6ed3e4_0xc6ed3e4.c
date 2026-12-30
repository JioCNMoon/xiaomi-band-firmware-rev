// FUN_0c6ed3e4 @ 0xc6ed3e4  (thumb)

void FUN_0c6ed3e4(uint param_1)

{
  byte bVar1;
  uint uVar2;
  undefined4 in_stack_0000000c;
  uint uStack000000dc;
  uint in_stack_000000e0;
  int in_stack_000000e4;
  
  while( true ) {
    uVar2 = param_1;
    if (in_stack_000000e0 == param_1) {
      uVar2 = 1;
    }
    bVar1 = (byte)uVar2;
    if (in_stack_000000e0 != param_1) {
      bVar1 = 0;
    }
    in_stack_000000e0 = (uint)bVar1;
    uStack000000dc = param_1;
    FUN_0c6ed2d8(&stack0x0000005c);
    in_stack_000000e4 = in_stack_000000e4 + 1;
    if (0x100 < in_stack_000000e4) break;
    param_1 = FUN_0c6ed30c(*(undefined4 *)(&stack0x00000014 + (1 - in_stack_000000e0) * 4),
                           *(undefined4 *)(&stack0x00000014 + in_stack_000000e0 * 4),
                           &stack0x0000005c);
  }
  FUN_0c6ebfc0(in_stack_0000000c,*(undefined4 *)(&stack0x00000014 + in_stack_000000e0 * 4));
  return;
}


