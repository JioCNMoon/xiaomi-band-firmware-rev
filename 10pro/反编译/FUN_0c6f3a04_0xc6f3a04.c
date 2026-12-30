// FUN_0c6f3a04 @ 0xc6f3a04  (thumb)

void FUN_0c6f3a04(undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  undefined1 *in_stack_00000008;
  uint in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  int in_stack_00000020;
  uint in_stack_00000028;
  uint *in_stack_00000034;
  
  while( true ) {
    uVar1 = in_stack_00000034[7] ^ param_3 ^ *(uint *)((in_stack_00000028 & 0xff) * 4 + 0x2cd8c570);
    puVar2 = in_stack_00000034 + 8;
    in_stack_00000020 = in_stack_00000020 + -1;
    if (in_stack_00000020 == 0) break;
    uVar3 = *puVar2 ^ *(uint *)((in_stack_0000001c >> 0x18) * 4 + 0x2cd8b970) ^
                      *(uint *)((in_stack_00000018 >> 0x10 & 0xff) * 4 + 0x2cd8bd70) ^
                      *(uint *)((in_stack_00000014 >> 8 & 0xff) * 4 + 0x2cd8c170) ^
                      *(uint *)((uVar1 & 0xff) * 4 + 0x2cd8c570);
    uVar4 = in_stack_00000034[9] ^
            *(uint *)((in_stack_00000018 >> 0x18) * 4 + 0x2cd8b970) ^
            *(uint *)((in_stack_00000014 >> 0x10 & 0xff) * 4 + 0x2cd8bd70) ^
            *(uint *)((uVar1 >> 8 & 0xff) * 4 + 0x2cd8c170) ^
            *(uint *)((in_stack_0000001c & 0xff) * 4 + 0x2cd8c570);
    in_stack_00000028 =
         in_stack_00000034[10] ^
         *(uint *)((in_stack_00000014 >> 0x18) * 4 + 0x2cd8b970) ^
         *(uint *)((uVar1 >> 0x10 & 0xff) * 4 + 0x2cd8bd70) ^
         *(uint *)((in_stack_0000001c >> 8 & 0xff) * 4 + 0x2cd8c170) ^
         *(uint *)((in_stack_00000018 & 0xff) * 4 + 0x2cd8c570);
    uVar1 = in_stack_00000034[0xb] ^
            *(uint *)((uVar1 >> 0x18) * 4 + 0x2cd8b970) ^
            *(uint *)((in_stack_0000001c >> 0x10 & 0xff) * 4 + 0x2cd8bd70) ^
            *(uint *)((in_stack_00000018 >> 8 & 0xff) * 4 + 0x2cd8c170) ^
            *(uint *)((in_stack_00000014 & 0xff) * 4 + 0x2cd8c570);
    in_stack_0000001c =
         in_stack_00000034[0xc] ^
         *(uint *)((uVar3 >> 0x18) * 4 + 0x2cd8b970) ^
         *(uint *)((uVar4 >> 0x10 & 0xff) * 4 + 0x2cd8bd70) ^
         *(uint *)((in_stack_00000028 >> 8 & 0xff) * 4 + 0x2cd8c170) ^
         *(uint *)((uVar1 & 0xff) * 4 + 0x2cd8c570);
    in_stack_00000018 =
         in_stack_00000034[0xd] ^
         *(uint *)((uVar4 >> 0x18) * 4 + 0x2cd8b970) ^
         *(uint *)((in_stack_00000028 >> 0x10 & 0xff) * 4 + 0x2cd8bd70) ^
         *(uint *)((uVar1 >> 8 & 0xff) * 4 + 0x2cd8c170) ^
         *(uint *)((uVar3 & 0xff) * 4 + 0x2cd8c570);
    in_stack_00000014 =
         in_stack_00000034[0xe] ^
         *(uint *)((in_stack_00000028 >> 0x18) * 4 + 0x2cd8b970) ^
         *(uint *)((uVar1 >> 0x10 & 0xff) * 4 + 0x2cd8bd70) ^
         *(uint *)((uVar3 >> 8 & 0xff) * 4 + 0x2cd8c170) ^
         *(uint *)((uVar4 & 0xff) * 4 + 0x2cd8c570);
    param_3 = *(uint *)((uVar1 >> 0x18) * 4 + 0x2cd8b970) ^
              *(uint *)((uVar3 >> 0x10 & 0xff) * 4 + 0x2cd8bd70) ^
              *(uint *)((uVar4 >> 8 & 0xff) * 4 + 0x2cd8c170);
    in_stack_00000034 = puVar2;
  }
  uVar3 = *puVar2 ^ (*(uint *)((in_stack_0000001c >> 0x18) * 4 + 0x2cd8c970) & 0xff000000 |
                    *(uint *)((in_stack_00000018 >> 0x10 & 0xff) * 4 + 0x2cd8c970) & 0xff0000) ^
                    *(uint *)((in_stack_00000014 >> 8 & 0xff) * 4 + 0x2cd8c970) & 0xff00 ^
                    *(uint *)((uVar1 & 0xff) * 4 + 0x2cd8c970) & 0xff;
  *in_stack_00000008 = (char)(uVar3 >> 0x18);
  in_stack_00000008[1] = (char)(uVar3 >> 0x10);
  in_stack_00000008[2] = (char)(uVar3 >> 8);
  in_stack_00000008[3] = (char)uVar3;
  uVar3 = in_stack_00000034[9] ^
          (*(uint *)((in_stack_00000018 >> 0x18) * 4 + 0x2cd8c970) & 0xff000000 |
          *(uint *)((in_stack_00000014 >> 0x10 & 0xff) * 4 + 0x2cd8c970) & 0xff0000) ^
          *(uint *)((uVar1 >> 8 & 0xff) * 4 + 0x2cd8c970) & 0xff00 ^
          *(uint *)((in_stack_0000001c & 0xff) * 4 + 0x2cd8c970) & 0xff;
  in_stack_00000008[4] = (char)(uVar3 >> 0x18);
  in_stack_00000008[5] = (char)(uVar3 >> 0x10);
  in_stack_00000008[6] = (char)(uVar3 >> 8);
  in_stack_00000008[7] = (char)uVar3;
  uVar3 = in_stack_00000034[10] ^
          (*(uint *)((in_stack_00000014 >> 0x18) * 4 + 0x2cd8c970) & 0xff000000 |
          *(uint *)((uVar1 >> 0x10 & 0xff) * 4 + 0x2cd8c970) & 0xff0000) ^
          *(uint *)((in_stack_0000001c >> 8 & 0xff) * 4 + 0x2cd8c970) & 0xff00 ^
          *(uint *)((in_stack_00000018 & 0xff) * 4 + 0x2cd8c970) & 0xff;
  in_stack_00000008[8] = (char)(uVar3 >> 0x18);
  in_stack_00000008[9] = (char)(uVar3 >> 0x10);
  in_stack_00000008[10] = (char)(uVar3 >> 8);
  in_stack_00000008[0xb] = (char)uVar3;
  uVar1 = in_stack_00000034[0xb] ^
          (*(uint *)((uVar1 >> 0x18) * 4 + 0x2cd8c970) & 0xff000000 |
          *(uint *)((in_stack_0000001c >> 0x10 & 0xff) * 4 + 0x2cd8c970) & 0xff0000) ^
          *(uint *)((in_stack_00000018 >> 8 & 0xff) * 4 + 0x2cd8c970) & 0xff00 ^
          *(uint *)((in_stack_00000014 & 0xff) * 4 + 0x2cd8c970) & 0xff;
  in_stack_00000008[0xc] = (char)(uVar1 >> 0x18);
  in_stack_00000008[0xd] = (char)(uVar1 >> 0x10);
  in_stack_00000008[0xe] = (char)(uVar1 >> 8);
  in_stack_00000008[0xf] = (char)uVar1;
  return;
}


