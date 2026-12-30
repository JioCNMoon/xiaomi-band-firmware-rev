// FUN_0c6ec364 @ 0xc6ec364  (thumb)

void FUN_0c6ec364(void)

{
  uint in_r3;
  undefined4 *puStack00000000;
  int in_stack_0000000c;
  int in_stack_00000010;
  int in_stack_00000014;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  uint uStack00000028;
  uint uStack0000002c;
  
  uStack00000028 = in_r3;
  while (uStack00000028 + 1 < 0xf) {
    uStack0000002c = uStack00000028 - 6;
    uStack00000028 = uStack00000028 + 1;
    for (; uStack0000002c < 8; uStack0000002c = uStack0000002c + 1) {
      puStack00000000 = &stack0x0000001c;
      FUN_0c6ec1c4(*(undefined4 *)(uStack0000002c * 4 + in_stack_00000010),
                   *(undefined4 *)((uStack00000028 - uStack0000002c) * 4 + in_stack_0000000c),
                   &stack0x00000024,&stack0x00000020);
    }
    *(undefined4 *)(uStack00000028 * 4 + in_stack_00000014) = in_stack_00000024;
    in_stack_00000024 = in_stack_00000020;
    in_stack_00000020 = in_stack_0000001c;
    in_stack_0000001c = 0;
  }
  *(undefined4 *)(in_stack_00000014 + 0x3c) = in_stack_00000024;
  return;
}


