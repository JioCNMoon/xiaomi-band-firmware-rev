// FUN_0c6f3774 @ 0xc6f3774  (thumb)

undefined4 FUN_0c6f3774(undefined4 param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int in_stack_00000018;
  uint *in_stack_0000001c;
  
  while( true ) {
    in_stack_0000001c[9] = param_3 ^ param_2;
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
    uVar1 = in_stack_0000001c[0xf];
    in_stack_0000001c[0x10] =
         *(uint *)(in_stack_00000018 * 4 + 0x2cd8cd70) ^
         in_stack_0000001c[8] ^ *(uint *)((uVar1 >> 0x10 & 0xff) * 4 + 0x2cd8c970) & 0xff000000 ^
         *(uint *)((uVar1 >> 8 & 0xff) * 4 + 0x2cd8c970) & 0xff0000 ^
         *(uint *)((uVar1 & 0xff) * 4 + 0x2cd8c970) & 0xff00 ^
         *(uint *)((uVar1 >> 0x18) * 4 + 0x2cd8c970) & 0xff;
    param_2 = in_stack_0000001c[9];
    param_3 = in_stack_0000001c[0x10];
    in_stack_0000001c = in_stack_0000001c + 8;
  }
  return 0;
}


