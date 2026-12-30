// FUN_0c6f0b00 @ 0xc6f0b00  (thumb)

undefined1 FUN_0c6f0b00(void)

{
  undefined1 uVar1;
  bool bVar2;
  int in_stack_000000f4;
  undefined4 in_stack_000000f8;
  
  FUN_0c6f2da4(0x2cd8a57c);
  func_0x0c4c85b0(in_stack_000000f8);
  FUN_0c6f2da4(0x2cd8a5a8,0x2cd89440,0x2cd89424,0x2cd8aac8);
  FUN_0c6f2e9e(in_stack_000000f8,0x80,&stack0x00000014);
  in_stack_000000f4 = FUN_0c6ed444(&stack0x00000054,&stack0x00000094,&stack0x00000014);
  FUN_0c6f2da4(0x2cd8a5d8,0x2cd89440,0x2cd89424,0x2cd8aac8);
  bVar2 = in_stack_000000f4 == 1;
  if (bVar2) {
    in_stack_000000f4 = 1;
  }
  uVar1 = (undefined1)in_stack_000000f4;
  if (!bVar2) {
    uVar1 = 0;
  }
  return uVar1;
}


