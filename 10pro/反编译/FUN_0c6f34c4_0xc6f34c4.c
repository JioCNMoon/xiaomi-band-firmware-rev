// FUN_0c6f34c4 @ 0xc6f34c4  (thumb)

undefined4 FUN_0c6f34c4(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint in_stack_00000014;
  int in_stack_00000018;
  uint *in_stack_0000001c;
  
  while( true ) {
    in_stack_0000001c[4] =
         *(uint *)(in_stack_00000018 * 4 + 0x2cd8cd70) ^
         param_3 ^ *(uint *)(param_4 * 4 + 0x2cd8c970) & 0xff000000 ^
         *(uint *)((in_stack_00000014 >> 8 & 0xff) * 4 + 0x2cd8c970) & 0xff0000 ^
         *(uint *)((in_stack_00000014 & 0xff) * 4 + 0x2cd8c970) & 0xff00 ^
         *(uint *)((in_stack_00000014 >> 0x18) * 4 + 0x2cd8c970) & 0xff;
    in_stack_0000001c[5] = in_stack_0000001c[4] ^ in_stack_0000001c[1];
    in_stack_0000001c[6] = in_stack_0000001c[5] ^ in_stack_0000001c[2];
    in_stack_0000001c[7] = in_stack_0000001c[6] ^ in_stack_0000001c[3];
    in_stack_00000018 = in_stack_00000018 + 1;
    if (in_stack_00000018 == 10) break;
    in_stack_00000014 = in_stack_0000001c[7];
    param_3 = in_stack_0000001c[4];
    param_4 = in_stack_00000014 >> 0x10 & 0xff;
    in_stack_0000001c = in_stack_0000001c + 4;
  }
  return 0;
}


