// FUN_0c6f3aac @ 0xc6f3aac  (thumb)

void FUN_0c6f3aac(undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *in_stack_00000008;
  uint in_stack_00000010;
  uint in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  int in_stack_00000020;
  uint in_stack_0000002c;
  uint in_stack_00000030;
  uint *in_stack_00000034;
  
  while( true ) {
    uVar2 = in_stack_00000034[2] ^
            param_3 ^ *(uint *)((in_stack_00000010 >> 0x10 & 0xff) * 4 + 0x2cd8bd70) ^
            *(uint *)((in_stack_0000001c >> 8 & 0xff) * 4 + 0x2cd8c170) ^
            *(uint *)((in_stack_00000018 & 0xff) * 4 + 0x2cd8c570);
    uVar3 = in_stack_00000034[3] ^
            *(uint *)((in_stack_00000010 >> 0x18) * 4 + 0x2cd8b970) ^
            *(uint *)((in_stack_0000001c >> 0x10 & 0xff) * 4 + 0x2cd8bd70) ^
            *(uint *)((in_stack_00000018 >> 8 & 0xff) * 4 + 0x2cd8c170) ^
            *(uint *)((in_stack_00000014 & 0xff) * 4 + 0x2cd8c570);
    in_stack_0000001c =
         in_stack_00000034[4] ^
         *(uint *)((in_stack_00000030 >> 0x18) * 4 + 0x2cd8b970) ^
         *(uint *)((in_stack_0000002c >> 0x10 & 0xff) * 4 + 0x2cd8bd70) ^
         *(uint *)((uVar2 >> 8 & 0xff) * 4 + 0x2cd8c170) ^
         *(uint *)((uVar3 & 0xff) * 4 + 0x2cd8c570);
    in_stack_00000018 =
         in_stack_00000034[5] ^
         *(uint *)((in_stack_0000002c >> 0x18) * 4 + 0x2cd8b970) ^
         *(uint *)((uVar2 >> 0x10 & 0xff) * 4 + 0x2cd8bd70) ^
         *(uint *)((uVar3 >> 8 & 0xff) * 4 + 0x2cd8c170) ^
         *(uint *)((in_stack_00000030 & 0xff) * 4 + 0x2cd8c570);
    in_stack_00000014 =
         in_stack_00000034[6] ^
         *(uint *)((uVar2 >> 0x18) * 4 + 0x2cd8b970) ^
         *(uint *)((uVar3 >> 0x10 & 0xff) * 4 + 0x2cd8bd70) ^
         *(uint *)((in_stack_00000030 >> 8 & 0xff) * 4 + 0x2cd8c170) ^
         *(uint *)((in_stack_0000002c & 0xff) * 4 + 0x2cd8c570);
    in_stack_00000010 =
         in_stack_00000034[7] ^
         *(uint *)((uVar3 >> 0x18) * 4 + 0x2cd8b970) ^
         *(uint *)((in_stack_00000030 >> 0x10 & 0xff) * 4 + 0x2cd8bd70) ^
         *(uint *)((in_stack_0000002c >> 8 & 0xff) * 4 + 0x2cd8c170) ^
         *(uint *)((uVar2 & 0xff) * 4 + 0x2cd8c570);
    puVar1 = in_stack_00000034 + 8;
    in_stack_00000020 = in_stack_00000020 + -1;
    if (in_stack_00000020 == 0) break;
    in_stack_00000030 =
         *puVar1 ^ *(uint *)((in_stack_0000001c >> 0x18) * 4 + 0x2cd8b970) ^
                   *(uint *)((in_stack_00000018 >> 0x10 & 0xff) * 4 + 0x2cd8bd70) ^
                   *(uint *)((in_stack_00000014 >> 8 & 0xff) * 4 + 0x2cd8c170) ^
                   *(uint *)((in_stack_00000010 & 0xff) * 4 + 0x2cd8c570);
    in_stack_0000002c =
         in_stack_00000034[9] ^
         *(uint *)((in_stack_00000018 >> 0x18) * 4 + 0x2cd8b970) ^
         *(uint *)((in_stack_00000014 >> 0x10 & 0xff) * 4 + 0x2cd8bd70) ^
         *(uint *)((in_stack_00000010 >> 8 & 0xff) * 4 + 0x2cd8c170) ^
         *(uint *)((in_stack_0000001c & 0xff) * 4 + 0x2cd8c570);
    param_3 = *(uint *)((in_stack_00000014 >> 0x18) * 4 + 0x2cd8b970);
    in_stack_00000034 = puVar1;
  }
  uVar2 = *puVar1 ^ (*(uint *)((in_stack_0000001c >> 0x18) * 4 + 0x2cd8c970) & 0xff000000 |
                    *(uint *)((in_stack_00000018 >> 0x10 & 0xff) * 4 + 0x2cd8c970) & 0xff0000) ^
                    *(uint *)((in_stack_00000014 >> 8 & 0xff) * 4 + 0x2cd8c970) & 0xff00 ^
                    *(uint *)((in_stack_00000010 & 0xff) * 4 + 0x2cd8c970) & 0xff;
  *in_stack_00000008 = (char)(uVar2 >> 0x18);
  in_stack_00000008[1] = (char)(uVar2 >> 0x10);
  in_stack_00000008[2] = (char)(uVar2 >> 8);
  in_stack_00000008[3] = (char)uVar2;
  uVar2 = in_stack_00000034[9] ^
          (*(uint *)((in_stack_00000018 >> 0x18) * 4 + 0x2cd8c970) & 0xff000000 |
          *(uint *)((in_stack_00000014 >> 0x10 & 0xff) * 4 + 0x2cd8c970) & 0xff0000) ^
          *(uint *)((in_stack_00000010 >> 8 & 0xff) * 4 + 0x2cd8c970) & 0xff00 ^
          *(uint *)((in_stack_0000001c & 0xff) * 4 + 0x2cd8c970) & 0xff;
  in_stack_00000008[4] = (char)(uVar2 >> 0x18);
  in_stack_00000008[5] = (char)(uVar2 >> 0x10);
  in_stack_00000008[6] = (char)(uVar2 >> 8);
  in_stack_00000008[7] = (char)uVar2;
  uVar2 = in_stack_00000034[10] ^
          (*(uint *)((in_stack_00000014 >> 0x18) * 4 + 0x2cd8c970) & 0xff000000 |
          *(uint *)((in_stack_00000010 >> 0x10 & 0xff) * 4 + 0x2cd8c970) & 0xff0000) ^
          *(uint *)((in_stack_0000001c >> 8 & 0xff) * 4 + 0x2cd8c970) & 0xff00 ^
          *(uint *)((in_stack_00000018 & 0xff) * 4 + 0x2cd8c970) & 0xff;
  in_stack_00000008[8] = (char)(uVar2 >> 0x18);
  in_stack_00000008[9] = (char)(uVar2 >> 0x10);
  in_stack_00000008[10] = (char)(uVar2 >> 8);
  in_stack_00000008[0xb] = (char)uVar2;
  uVar2 = in_stack_00000034[0xb] ^
          (*(uint *)((in_stack_00000010 >> 0x18) * 4 + 0x2cd8c970) & 0xff000000 |
          *(uint *)((in_stack_0000001c >> 0x10 & 0xff) * 4 + 0x2cd8c970) & 0xff0000) ^
          *(uint *)((in_stack_00000018 >> 8 & 0xff) * 4 + 0x2cd8c970) & 0xff00 ^
          *(uint *)((in_stack_00000014 & 0xff) * 4 + 0x2cd8c970) & 0xff;
  in_stack_00000008[0xc] = (char)(uVar2 >> 0x18);
  in_stack_00000008[0xd] = (char)(uVar2 >> 0x10);
  in_stack_00000008[0xe] = (char)(uVar2 >> 8);
  in_stack_00000008[0xf] = (char)uVar2;
  return;
}


