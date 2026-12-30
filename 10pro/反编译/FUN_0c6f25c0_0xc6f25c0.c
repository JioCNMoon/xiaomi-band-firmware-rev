// FUN_0c6f25c0 @ 0xc6f25c0  (thumb)

void FUN_0c6f25c0(void)

{
  int in_stack_00000004;
  int in_stack_00000008;
  int in_stack_0000000c;
  byte bStack00000014;
  byte bStack00000015;
  ushort uStack00000016;
  
  do {
    *(byte *)(in_stack_00000008 + (uint)uStack00000016 * 2) = bStack00000015 + 7;
    while( true ) {
      if ((byte)(bStack00000014 + 0x30) < 0x3a) {
        *(byte *)((uint)uStack00000016 * 2 + 1 + in_stack_00000008) = bStack00000014 + 0x30;
      }
      else {
        *(byte *)((uint)uStack00000016 * 2 + 1 + in_stack_00000008) = bStack00000014 + 0x37;
      }
      uStack00000016 = uStack00000016 + 1;
      if (in_stack_00000004 <= (int)(uint)uStack00000016) {
        return;
      }
      bStack00000014 = *(byte *)((uint)uStack00000016 + in_stack_0000000c) & 0xf;
      bStack00000015 = (*(byte *)((uint)uStack00000016 + in_stack_0000000c) >> 4) + 0x30;
      if (0x39 < bStack00000015) break;
      *(byte *)(in_stack_00000008 + (uint)uStack00000016 * 2) = bStack00000015;
    }
  } while( true );
}


