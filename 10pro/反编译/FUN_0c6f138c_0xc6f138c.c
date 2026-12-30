// FUN_0c6f138c @ 0xc6f138c  (thumb)

void FUN_0c6f138c(void)

{
  uint uVar1;
  int in_r3;
  int unaff_r5;
  undefined4 unaff_r6;
  byte in_CY;
  uint in_stack_00000004;
  int in_stack_00000008;
  undefined4 *in_stack_0000000c;
  uint uStack00000054;
  uint uStack00000058;
  uint in_stack_0000005c;
  
  *in_stack_0000000c = unaff_r6;
  in_stack_0000000c[1] = in_r3 + unaff_r5 + (uint)in_CY;
  for (uStack00000058 = 0; uStack00000058 < in_stack_00000004; uStack00000058 = uStack00000058 + 1)
  {
    uVar1 = in_stack_0000005c + 1;
    *(undefined1 *)((int)in_stack_0000000c + in_stack_0000005c + 0x18) =
         *(undefined1 *)(in_stack_00000008 + uStack00000058);
    in_stack_0000005c = uVar1;
    if ((uVar1 & 0x3f) == 0) {
      for (uStack00000054 = 0; uStack00000054 < 0x10; uStack00000054 = uStack00000054 + 1) {
        *(uint *)(&stack0x00000014 + uStack00000054 * 4) =
             (uint)*(byte *)(in_stack_0000000c + uStack00000054 + 6) |
             (uint)*(byte *)((int)in_stack_0000000c + uStack00000054 * 4 + 0x19) << 8 |
             (uint)*(byte *)((int)in_stack_0000000c + uStack00000054 * 4 + 0x1b) << 0x18 |
             (uint)*(byte *)((int)in_stack_0000000c + uStack00000054 * 4 + 0x1a) << 0x10;
      }
      FUN_0c6f15b4(in_stack_0000000c + 2,&stack0x00000014);
      in_stack_0000005c = 0;
    }
  }
  return;
}


