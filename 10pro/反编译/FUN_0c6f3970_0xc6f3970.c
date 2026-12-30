// FUN_0c6f3970 @ 0xc6f3970  (thumb)

void FUN_0c6f3970(undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  undefined1 *in_stack_00000008;
  uint in_stack_0000001c;
  int in_stack_00000020;
  uint in_stack_00000024;
  uint in_stack_00000028;
  uint in_stack_0000002c;
  uint in_stack_00000030;
  uint *in_stack_00000034;
  
  while( true ) {
    uVar1 = in_stack_00000034[5] ^
            param_3 ^ *(uint *)((in_stack_00000028 >> 0x10 & 0xff) * 4 + 0x2cd8bd70) ^
            *(uint *)((in_stack_00000024 >> 8 & 0xff) * 4 + 0x2cd8c170) ^
            *(uint *)((in_stack_00000030 & 0xff) * 4 + 0x2cd8c570);
    uVar2 = in_stack_00000034[6] ^
            *(uint *)((in_stack_00000028 >> 0x18) * 4 + 0x2cd8b970) ^
            *(uint *)((in_stack_00000024 >> 0x10 & 0xff) * 4 + 0x2cd8bd70) ^
            *(uint *)((in_stack_00000030 >> 8 & 0xff) * 4 + 0x2cd8c170) ^
            *(uint *)((in_stack_0000002c & 0xff) * 4 + 0x2cd8c570);
    uVar3 = in_stack_00000034[7] ^
            *(uint *)((in_stack_00000024 >> 0x18) * 4 + 0x2cd8b970) ^
            *(uint *)((in_stack_00000030 >> 0x10 & 0xff) * 4 + 0x2cd8bd70) ^
            *(uint *)((in_stack_0000002c >> 8 & 0xff) * 4 + 0x2cd8c170) ^
            *(uint *)((in_stack_00000028 & 0xff) * 4 + 0x2cd8c570);
    puVar4 = in_stack_00000034 + 8;
    in_stack_00000020 = in_stack_00000020 + -1;
    if (in_stack_00000020 == 0) break;
    in_stack_00000030 =
         *puVar4 ^ *(uint *)((in_stack_0000001c >> 0x18) * 4 + 0x2cd8b970) ^
                   *(uint *)((uVar1 >> 0x10 & 0xff) * 4 + 0x2cd8bd70) ^
                   *(uint *)((uVar2 >> 8 & 0xff) * 4 + 0x2cd8c170) ^
                   *(uint *)((uVar3 & 0xff) * 4 + 0x2cd8c570);
    in_stack_0000002c =
         in_stack_00000034[9] ^
         *(uint *)((uVar1 >> 0x18) * 4 + 0x2cd8b970) ^
         *(uint *)((uVar2 >> 0x10 & 0xff) * 4 + 0x2cd8bd70) ^
         *(uint *)((uVar3 >> 8 & 0xff) * 4 + 0x2cd8c170) ^
         *(uint *)((in_stack_0000001c & 0xff) * 4 + 0x2cd8c570);
    in_stack_00000028 =
         in_stack_00000034[10] ^
         *(uint *)((uVar2 >> 0x18) * 4 + 0x2cd8b970) ^
         *(uint *)((uVar3 >> 0x10 & 0xff) * 4 + 0x2cd8bd70) ^
         *(uint *)((in_stack_0000001c >> 8 & 0xff) * 4 + 0x2cd8c170) ^
         *(uint *)((uVar1 & 0xff) * 4 + 0x2cd8c570);
    in_stack_00000024 =
         in_stack_00000034[0xb] ^
         *(uint *)((uVar3 >> 0x18) * 4 + 0x2cd8b970) ^
         *(uint *)((in_stack_0000001c >> 0x10 & 0xff) * 4 + 0x2cd8bd70) ^
         *(uint *)((uVar1 >> 8 & 0xff) * 4 + 0x2cd8c170) ^
         *(uint *)((uVar2 & 0xff) * 4 + 0x2cd8c570);
    in_stack_0000001c =
         in_stack_00000034[0xc] ^
         *(uint *)((in_stack_00000030 >> 0x18) * 4 + 0x2cd8b970) ^
         *(uint *)((in_stack_0000002c >> 0x10 & 0xff) * 4 + 0x2cd8bd70) ^
         *(uint *)((in_stack_00000028 >> 8 & 0xff) * 4 + 0x2cd8c170) ^
         *(uint *)((in_stack_00000024 & 0xff) * 4 + 0x2cd8c570);
    param_3 = *(uint *)((in_stack_0000002c >> 0x18) * 4 + 0x2cd8b970);
    in_stack_00000034 = puVar4;
  }
  uVar5 = *puVar4 ^ (*(uint *)((in_stack_0000001c >> 0x18) * 4 + 0x2cd8c970) & 0xff000000 |
                    *(uint *)((uVar1 >> 0x10 & 0xff) * 4 + 0x2cd8c970) & 0xff0000) ^
                    *(uint *)((uVar2 >> 8 & 0xff) * 4 + 0x2cd8c970) & 0xff00 ^
                    *(uint *)((uVar3 & 0xff) * 4 + 0x2cd8c970) & 0xff;
  *in_stack_00000008 = (char)(uVar5 >> 0x18);
  in_stack_00000008[1] = (char)(uVar5 >> 0x10);
  in_stack_00000008[2] = (char)(uVar5 >> 8);
  in_stack_00000008[3] = (char)uVar5;
  uVar5 = in_stack_00000034[9] ^
          (*(uint *)((uVar1 >> 0x18) * 4 + 0x2cd8c970) & 0xff000000 |
          *(uint *)((uVar2 >> 0x10 & 0xff) * 4 + 0x2cd8c970) & 0xff0000) ^
          *(uint *)((uVar3 >> 8 & 0xff) * 4 + 0x2cd8c970) & 0xff00 ^
          *(uint *)((in_stack_0000001c & 0xff) * 4 + 0x2cd8c970) & 0xff;
  in_stack_00000008[4] = (char)(uVar5 >> 0x18);
  in_stack_00000008[5] = (char)(uVar5 >> 0x10);
  in_stack_00000008[6] = (char)(uVar5 >> 8);
  in_stack_00000008[7] = (char)uVar5;
  uVar5 = in_stack_00000034[10] ^
          (*(uint *)((uVar2 >> 0x18) * 4 + 0x2cd8c970) & 0xff000000 |
          *(uint *)((uVar3 >> 0x10 & 0xff) * 4 + 0x2cd8c970) & 0xff0000) ^
          *(uint *)((in_stack_0000001c >> 8 & 0xff) * 4 + 0x2cd8c970) & 0xff00 ^
          *(uint *)((uVar1 & 0xff) * 4 + 0x2cd8c970) & 0xff;
  in_stack_00000008[8] = (char)(uVar5 >> 0x18);
  in_stack_00000008[9] = (char)(uVar5 >> 0x10);
  in_stack_00000008[10] = (char)(uVar5 >> 8);
  in_stack_00000008[0xb] = (char)uVar5;
  uVar1 = in_stack_00000034[0xb] ^
          (*(uint *)((uVar3 >> 0x18) * 4 + 0x2cd8c970) & 0xff000000 |
          *(uint *)((in_stack_0000001c >> 0x10 & 0xff) * 4 + 0x2cd8c970) & 0xff0000) ^
          *(uint *)((uVar1 >> 8 & 0xff) * 4 + 0x2cd8c970) & 0xff00 ^
          *(uint *)((uVar2 & 0xff) * 4 + 0x2cd8c970) & 0xff;
  in_stack_00000008[0xc] = (char)(uVar1 >> 0x18);
  in_stack_00000008[0xd] = (char)(uVar1 >> 0x10);
  in_stack_00000008[0xe] = (char)(uVar1 >> 8);
  in_stack_00000008[0xf] = (char)uVar1;
  return;
}


