// FUN_0c6f39bc @ 0xc6f39bc  (thumb)

void FUN_0c6f39bc(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,undefined4 param_5
                 ,undefined4 param_6,undefined1 *param_7)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  int in_stack_00000020;
  uint in_stack_00000024;
  uint in_stack_00000028;
  uint in_stack_0000002c;
  uint in_stack_00000030;
  uint *in_stack_00000034;
  
  while( true ) {
    uVar1 = in_stack_00000034[6] ^
            param_3 ^ *(uint *)((param_4 >> 8 & 0xff) * 4 + 0x2cd8c170) ^
            *(uint *)((in_stack_0000002c & 0xff) * 4 + 0x2cd8c570);
    uVar2 = in_stack_00000034[7] ^
            *(uint *)((in_stack_00000024 >> 0x18) * 4 + 0x2cd8b970) ^
            *(uint *)((in_stack_00000030 >> 0x10 & 0xff) * 4 + 0x2cd8bd70) ^
            *(uint *)((in_stack_0000002c >> 8 & 0xff) * 4 + 0x2cd8c170) ^
            *(uint *)((in_stack_00000028 & 0xff) * 4 + 0x2cd8c570);
    puVar3 = in_stack_00000034 + 8;
    in_stack_00000020 = in_stack_00000020 + -1;
    if (in_stack_00000020 == 0) break;
    param_4 = *puVar3 ^ *(uint *)((in_stack_0000001c >> 0x18) * 4 + 0x2cd8b970) ^
                        *(uint *)((in_stack_00000018 >> 0x10 & 0xff) * 4 + 0x2cd8bd70) ^
                        *(uint *)((uVar1 >> 8 & 0xff) * 4 + 0x2cd8c170) ^
                        *(uint *)((uVar2 & 0xff) * 4 + 0x2cd8c570);
    in_stack_0000002c =
         in_stack_00000034[9] ^
         *(uint *)((in_stack_00000018 >> 0x18) * 4 + 0x2cd8b970) ^
         *(uint *)((uVar1 >> 0x10 & 0xff) * 4 + 0x2cd8bd70) ^
         *(uint *)((uVar2 >> 8 & 0xff) * 4 + 0x2cd8c170) ^
         *(uint *)((in_stack_0000001c & 0xff) * 4 + 0x2cd8c570);
    in_stack_00000028 =
         in_stack_00000034[10] ^
         *(uint *)((uVar1 >> 0x18) * 4 + 0x2cd8b970) ^
         *(uint *)((uVar2 >> 0x10 & 0xff) * 4 + 0x2cd8bd70) ^
         *(uint *)((in_stack_0000001c >> 8 & 0xff) * 4 + 0x2cd8c170) ^
         *(uint *)((in_stack_00000018 & 0xff) * 4 + 0x2cd8c570);
    in_stack_00000024 =
         in_stack_00000034[0xb] ^
         *(uint *)((uVar2 >> 0x18) * 4 + 0x2cd8b970) ^
         *(uint *)((in_stack_0000001c >> 0x10 & 0xff) * 4 + 0x2cd8bd70) ^
         *(uint *)((in_stack_00000018 >> 8 & 0xff) * 4 + 0x2cd8c170) ^
         *(uint *)((uVar1 & 0xff) * 4 + 0x2cd8c570);
    in_stack_0000001c =
         in_stack_00000034[0xc] ^
         *(uint *)((param_4 >> 0x18) * 4 + 0x2cd8b970) ^
         *(uint *)((in_stack_0000002c >> 0x10 & 0xff) * 4 + 0x2cd8bd70) ^
         *(uint *)((in_stack_00000028 >> 8 & 0xff) * 4 + 0x2cd8c170) ^
         *(uint *)((in_stack_00000024 & 0xff) * 4 + 0x2cd8c570);
    in_stack_00000018 =
         in_stack_00000034[0xd] ^
         *(uint *)((in_stack_0000002c >> 0x18) * 4 + 0x2cd8b970) ^
         *(uint *)((in_stack_00000028 >> 0x10 & 0xff) * 4 + 0x2cd8bd70) ^
         *(uint *)((in_stack_00000024 >> 8 & 0xff) * 4 + 0x2cd8c170) ^
         *(uint *)((param_4 & 0xff) * 4 + 0x2cd8c570);
    param_3 = *(uint *)((in_stack_00000028 >> 0x18) * 4 + 0x2cd8b970) ^
              *(uint *)((in_stack_00000024 >> 0x10 & 0xff) * 4 + 0x2cd8bd70);
    in_stack_00000030 = param_4;
    in_stack_00000034 = puVar3;
  }
  uVar4 = *puVar3 ^ (*(uint *)((in_stack_0000001c >> 0x18) * 4 + 0x2cd8c970) & 0xff000000 |
                    *(uint *)((in_stack_00000018 >> 0x10 & 0xff) * 4 + 0x2cd8c970) & 0xff0000) ^
                    *(uint *)((uVar1 >> 8 & 0xff) * 4 + 0x2cd8c970) & 0xff00 ^
                    *(uint *)((uVar2 & 0xff) * 4 + 0x2cd8c970) & 0xff;
  *param_7 = (char)(uVar4 >> 0x18);
  param_7[1] = (char)(uVar4 >> 0x10);
  param_7[2] = (char)(uVar4 >> 8);
  param_7[3] = (char)uVar4;
  uVar4 = in_stack_00000034[9] ^
          (*(uint *)((in_stack_00000018 >> 0x18) * 4 + 0x2cd8c970) & 0xff000000 |
          *(uint *)((uVar1 >> 0x10 & 0xff) * 4 + 0x2cd8c970) & 0xff0000) ^
          *(uint *)((uVar2 >> 8 & 0xff) * 4 + 0x2cd8c970) & 0xff00 ^
          *(uint *)((in_stack_0000001c & 0xff) * 4 + 0x2cd8c970) & 0xff;
  param_7[4] = (char)(uVar4 >> 0x18);
  param_7[5] = (char)(uVar4 >> 0x10);
  param_7[6] = (char)(uVar4 >> 8);
  param_7[7] = (char)uVar4;
  uVar4 = in_stack_00000034[10] ^
          (*(uint *)((uVar1 >> 0x18) * 4 + 0x2cd8c970) & 0xff000000 |
          *(uint *)((uVar2 >> 0x10 & 0xff) * 4 + 0x2cd8c970) & 0xff0000) ^
          *(uint *)((in_stack_0000001c >> 8 & 0xff) * 4 + 0x2cd8c970) & 0xff00 ^
          *(uint *)((in_stack_00000018 & 0xff) * 4 + 0x2cd8c970) & 0xff;
  param_7[8] = (char)(uVar4 >> 0x18);
  param_7[9] = (char)(uVar4 >> 0x10);
  param_7[10] = (char)(uVar4 >> 8);
  param_7[0xb] = (char)uVar4;
  uVar1 = in_stack_00000034[0xb] ^
          (*(uint *)((uVar2 >> 0x18) * 4 + 0x2cd8c970) & 0xff000000 |
          *(uint *)((in_stack_0000001c >> 0x10 & 0xff) * 4 + 0x2cd8c970) & 0xff0000) ^
          *(uint *)((in_stack_00000018 >> 8 & 0xff) * 4 + 0x2cd8c970) & 0xff00 ^
          *(uint *)((uVar1 & 0xff) * 4 + 0x2cd8c970) & 0xff;
  param_7[0xc] = (char)(uVar1 >> 0x18);
  param_7[0xd] = (char)(uVar1 >> 0x10);
  param_7[0xe] = (char)(uVar1 >> 8);
  param_7[0xf] = (char)uVar1;
  return;
}


