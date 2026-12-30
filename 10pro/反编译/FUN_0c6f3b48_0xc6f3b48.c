// FUN_0c6f3b48 @ 0xc6f3b48  (thumb)

void FUN_0c6f3b48(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,undefined4 param_5
                 ,undefined4 param_6,undefined1 *param_7,undefined4 param_8,uint param_9,
                 uint param_10,uint param_11,uint param_12)

{
  uint uVar1;
  uint *in_stack_00000034;
  
  uVar1 = *in_stack_00000034 ^
          (param_3 | param_4 & 0xff0000) ^
          *(uint *)((param_10 >> 8 & 0xff) * 4 + 0x2cd8c970) & 0xff00 ^
          *(uint *)((param_9 & 0xff) * 4 + 0x2cd8c970) & 0xff;
  *param_7 = (char)(uVar1 >> 0x18);
  param_7[1] = (char)(uVar1 >> 0x10);
  param_7[2] = (char)(uVar1 >> 8);
  param_7[3] = (char)uVar1;
  uVar1 = in_stack_00000034[1] ^
          (*(uint *)((param_11 >> 0x18) * 4 + 0x2cd8c970) & 0xff000000 |
          *(uint *)((param_10 >> 0x10 & 0xff) * 4 + 0x2cd8c970) & 0xff0000) ^
          *(uint *)((param_9 >> 8 & 0xff) * 4 + 0x2cd8c970) & 0xff00 ^
          *(uint *)((param_12 & 0xff) * 4 + 0x2cd8c970) & 0xff;
  param_7[4] = (char)(uVar1 >> 0x18);
  param_7[5] = (char)(uVar1 >> 0x10);
  param_7[6] = (char)(uVar1 >> 8);
  param_7[7] = (char)uVar1;
  uVar1 = in_stack_00000034[2] ^
          (*(uint *)((param_10 >> 0x18) * 4 + 0x2cd8c970) & 0xff000000 |
          *(uint *)((param_9 >> 0x10 & 0xff) * 4 + 0x2cd8c970) & 0xff0000) ^
          *(uint *)((param_12 >> 8 & 0xff) * 4 + 0x2cd8c970) & 0xff00 ^
          *(uint *)((param_11 & 0xff) * 4 + 0x2cd8c970) & 0xff;
  param_7[8] = (char)(uVar1 >> 0x18);
  param_7[9] = (char)(uVar1 >> 0x10);
  param_7[10] = (char)(uVar1 >> 8);
  param_7[0xb] = (char)uVar1;
  uVar1 = in_stack_00000034[3] ^
          (*(uint *)((param_9 >> 0x18) * 4 + 0x2cd8c970) & 0xff000000 |
          *(uint *)((param_12 >> 0x10 & 0xff) * 4 + 0x2cd8c970) & 0xff0000) ^
          *(uint *)((param_11 >> 8 & 0xff) * 4 + 0x2cd8c970) & 0xff00 ^
          *(uint *)((param_10 & 0xff) * 4 + 0x2cd8c970) & 0xff;
  param_7[0xc] = (char)(uVar1 >> 0x18);
  param_7[0xd] = (char)(uVar1 >> 0x10);
  param_7[0xe] = (char)(uVar1 >> 8);
  param_7[0xf] = (char)uVar1;
  return;
}


