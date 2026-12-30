// FUN_0c6f3594 @ 0xc6f3594  (thumb)

undefined4 FUN_0c6f3594(void)

{
  int in_r3;
  uint uVar1;
  int in_stack_00000008;
  int in_stack_0000000c;
  int in_stack_00000018;
  uint *in_stack_0000001c;
  
  in_stack_0000001c[5] =
       (uint)*(byte *)(in_r3 + 0x14) << 0x18 ^ (uint)*(byte *)(in_stack_0000000c + 0x15) << 0x10 ^
       (uint)*(byte *)(in_stack_0000000c + 0x16) << 8 ^ (uint)*(byte *)(in_stack_0000000c + 0x17);
  if (in_stack_00000008 == 0xc0) {
    while( true ) {
      uVar1 = in_stack_0000001c[5];
      in_stack_0000001c[6] =
           *(uint *)(in_stack_00000018 * 4 + 0x2cd8cd70) ^
           *in_stack_0000001c ^ *(uint *)((uVar1 >> 0x10 & 0xff) * 4 + 0x2cd8c970) & 0xff000000 ^
           *(uint *)((uVar1 >> 8 & 0xff) * 4 + 0x2cd8c970) & 0xff0000 ^
           *(uint *)((uVar1 & 0xff) * 4 + 0x2cd8c970) & 0xff00 ^
           *(uint *)((uVar1 >> 0x18) * 4 + 0x2cd8c970) & 0xff;
      in_stack_0000001c[7] = in_stack_0000001c[6] ^ in_stack_0000001c[1];
      in_stack_0000001c[8] = in_stack_0000001c[7] ^ in_stack_0000001c[2];
      in_stack_0000001c[9] = in_stack_0000001c[8] ^ in_stack_0000001c[3];
      in_stack_00000018 = in_stack_00000018 + 1;
      if (in_stack_00000018 == 8) break;
      in_stack_0000001c[10] = in_stack_0000001c[9] ^ in_stack_0000001c[4];
      in_stack_0000001c[0xb] = in_stack_0000001c[10] ^ in_stack_0000001c[5];
      in_stack_0000001c = in_stack_0000001c + 6;
    }
  }
  else {
    in_stack_0000001c[6] =
         (uint)*(byte *)(in_stack_0000000c + 0x18) << 0x18 ^
         (uint)*(byte *)(in_stack_0000000c + 0x19) << 0x10 ^
         (uint)*(byte *)(in_stack_0000000c + 0x1a) << 8 ^ (uint)*(byte *)(in_stack_0000000c + 0x1b);
    in_stack_0000001c[7] =
         (uint)*(byte *)(in_stack_0000000c + 0x1c) << 0x18 ^
         (uint)*(byte *)(in_stack_0000000c + 0x1d) << 0x10 ^
         (uint)*(byte *)(in_stack_0000000c + 0x1e) << 8 ^ (uint)*(byte *)(in_stack_0000000c + 0x1f);
    if (in_stack_00000008 == 0x100) {
      while( true ) {
        uVar1 = in_stack_0000001c[7];
        in_stack_0000001c[8] =
             *(uint *)(in_stack_00000018 * 4 + 0x2cd8cd70) ^
             *in_stack_0000001c ^ *(uint *)((uVar1 >> 0x10 & 0xff) * 4 + 0x2cd8c970) & 0xff000000 ^
             *(uint *)((uVar1 >> 8 & 0xff) * 4 + 0x2cd8c970) & 0xff0000 ^
             *(uint *)((uVar1 & 0xff) * 4 + 0x2cd8c970) & 0xff00 ^
             *(uint *)((uVar1 >> 0x18) * 4 + 0x2cd8c970) & 0xff;
        in_stack_0000001c[9] = in_stack_0000001c[8] ^ in_stack_0000001c[1];
        in_stack_0000001c[10] = in_stack_0000001c[9] ^ in_stack_0000001c[2];
        in_stack_0000001c[0xb] = in_stack_0000001c[10] ^ in_stack_0000001c[3];
        in_stack_00000018 = in_stack_00000018 + 1;
        if (in_stack_00000018 == 7) break;
        uVar1 = in_stack_0000001c[0xb];
        in_stack_0000001c[0xc] =
             *(uint *)((uVar1 & 0xff) * 4 + 0x2cd8c970) & 0xff ^
             in_stack_0000001c[4] ^ *(uint *)((uVar1 >> 0x18) * 4 + 0x2cd8c970) & 0xff000000 ^
             *(uint *)((uVar1 >> 0x10 & 0xff) * 4 + 0x2cd8c970) & 0xff0000 ^
             *(uint *)((uVar1 >> 8 & 0xff) * 4 + 0x2cd8c970) & 0xff00;
        in_stack_0000001c[0xd] = in_stack_0000001c[0xc] ^ in_stack_0000001c[5];
        in_stack_0000001c[0xe] = in_stack_0000001c[0xd] ^ in_stack_0000001c[6];
        in_stack_0000001c[0xf] = in_stack_0000001c[0xe] ^ in_stack_0000001c[7];
        in_stack_0000001c = in_stack_0000001c + 8;
      }
    }
  }
  return 0;
}


