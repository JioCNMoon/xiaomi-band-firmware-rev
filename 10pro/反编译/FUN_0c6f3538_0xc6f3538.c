// FUN_0c6f3538 @ 0xc6f3538  (thumb)

undefined4 FUN_0c6f3538(undefined4 param_1,undefined4 param_2,uint param_3,uint *param_4)

{
  uint uVar1;
  int in_stack_00000018;
  uint *in_stack_0000001c;
  
  while( true ) {
    *param_4 = param_3;
    in_stack_0000001c[7] = in_stack_0000001c[6] ^ in_stack_0000001c[3];
    in_stack_00000018 = in_stack_00000018 + 1;
    if (in_stack_00000018 == 10) break;
    uVar1 = in_stack_0000001c[7];
    in_stack_0000001c[8] =
         *(uint *)(in_stack_00000018 * 4 + 0x2cd8cd70) ^
         in_stack_0000001c[4] ^ *(uint *)((uVar1 >> 0x10 & 0xff) * 4 + 0x2cd8c970) & 0xff000000 ^
         *(uint *)((uVar1 >> 8 & 0xff) * 4 + 0x2cd8c970) & 0xff0000 ^
         *(uint *)((uVar1 & 0xff) * 4 + 0x2cd8c970) & 0xff00 ^
         *(uint *)((uVar1 >> 0x18) * 4 + 0x2cd8c970) & 0xff;
    in_stack_0000001c[9] = in_stack_0000001c[8] ^ in_stack_0000001c[5];
    param_4 = in_stack_0000001c + 10;
    param_3 = in_stack_0000001c[9] ^ in_stack_0000001c[6];
    in_stack_0000001c = in_stack_0000001c + 4;
  }
  return 0;
}


