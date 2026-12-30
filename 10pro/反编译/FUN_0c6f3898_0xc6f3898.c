// FUN_0c6f3898 @ 0xc6f3898  (thumb)

void FUN_0c6f3898(void)

{
  int in_r3;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  int in_stack_00000004;
  undefined1 *in_stack_00000008;
  int in_stack_0000000c;
  int iStack00000020;
  uint uStack00000024;
  uint uStack00000028;
  uint uStack0000002c;
  uint in_stack_00000030;
  uint *in_stack_00000034;
  
  uStack0000002c =
       in_stack_00000034[1] ^
       (uint)*(byte *)(in_stack_0000000c + 7) ^
       (uint)*(byte *)(in_stack_0000000c + 6) << 8 ^
       (uint)*(byte *)(in_r3 + 4) << 0x18 ^ (uint)*(byte *)(in_stack_0000000c + 5) << 0x10;
  uStack00000028 =
       in_stack_00000034[2] ^
       (uint)*(byte *)(in_stack_0000000c + 0xb) ^
       (uint)*(byte *)(in_stack_0000000c + 10) << 8 ^
       (uint)*(byte *)(in_stack_0000000c + 8) << 0x18 ^
       (uint)*(byte *)(in_stack_0000000c + 9) << 0x10;
  uStack00000024 =
       in_stack_00000034[3] ^
       (uint)*(byte *)(in_stack_0000000c + 0xf) ^
       (uint)*(byte *)(in_stack_0000000c + 0xe) << 8 ^
       (uint)*(byte *)(in_stack_0000000c + 0xc) << 0x18 ^
       (uint)*(byte *)(in_stack_0000000c + 0xd) << 0x10;
  iStack00000020 = *(int *)(in_stack_00000004 + 0xf0) >> 1;
  while( true ) {
    uVar1 = in_stack_00000034[4] ^
            *(uint *)((in_stack_00000030 >> 0x18) * 4 + 0x2cd8b970) ^
            *(uint *)((uStack0000002c >> 0x10 & 0xff) * 4 + 0x2cd8bd70) ^
            *(uint *)((uStack00000028 >> 8 & 0xff) * 4 + 0x2cd8c170) ^
            *(uint *)((uStack00000024 & 0xff) * 4 + 0x2cd8c570);
    uVar2 = in_stack_00000034[5] ^
            *(uint *)((uStack0000002c >> 0x18) * 4 + 0x2cd8b970) ^
            *(uint *)((uStack00000028 >> 0x10 & 0xff) * 4 + 0x2cd8bd70) ^
            *(uint *)((uStack00000024 >> 8 & 0xff) * 4 + 0x2cd8c170) ^
            *(uint *)((in_stack_00000030 & 0xff) * 4 + 0x2cd8c570);
    uVar3 = in_stack_00000034[6] ^
            *(uint *)((uStack00000028 >> 0x18) * 4 + 0x2cd8b970) ^
            *(uint *)((uStack00000024 >> 0x10 & 0xff) * 4 + 0x2cd8bd70) ^
            *(uint *)((in_stack_00000030 >> 8 & 0xff) * 4 + 0x2cd8c170) ^
            *(uint *)((uStack0000002c & 0xff) * 4 + 0x2cd8c570);
    uVar4 = in_stack_00000034[7] ^
            *(uint *)((uStack00000024 >> 0x18) * 4 + 0x2cd8b970) ^
            *(uint *)((in_stack_00000030 >> 0x10 & 0xff) * 4 + 0x2cd8bd70) ^
            *(uint *)((uStack0000002c >> 8 & 0xff) * 4 + 0x2cd8c170) ^
            *(uint *)((uStack00000028 & 0xff) * 4 + 0x2cd8c570);
    puVar5 = in_stack_00000034 + 8;
    iStack00000020 = iStack00000020 + -1;
    if (iStack00000020 == 0) break;
    in_stack_00000030 =
         *puVar5 ^ *(uint *)((uVar1 >> 0x18) * 4 + 0x2cd8b970) ^
                   *(uint *)((uVar2 >> 0x10 & 0xff) * 4 + 0x2cd8bd70) ^
                   *(uint *)((uVar3 >> 8 & 0xff) * 4 + 0x2cd8c170) ^
                   *(uint *)((uVar4 & 0xff) * 4 + 0x2cd8c570);
    uStack0000002c =
         in_stack_00000034[9] ^
         *(uint *)((uVar2 >> 0x18) * 4 + 0x2cd8b970) ^
         *(uint *)((uVar3 >> 0x10 & 0xff) * 4 + 0x2cd8bd70) ^
         *(uint *)((uVar4 >> 8 & 0xff) * 4 + 0x2cd8c170) ^
         *(uint *)((uVar1 & 0xff) * 4 + 0x2cd8c570);
    uStack00000028 =
         in_stack_00000034[10] ^
         *(uint *)((uVar3 >> 0x18) * 4 + 0x2cd8b970) ^
         *(uint *)((uVar4 >> 0x10 & 0xff) * 4 + 0x2cd8bd70) ^
         *(uint *)((uVar1 >> 8 & 0xff) * 4 + 0x2cd8c170) ^
         *(uint *)((uVar2 & 0xff) * 4 + 0x2cd8c570);
    uStack00000024 =
         in_stack_00000034[0xb] ^
         *(uint *)((uVar4 >> 0x18) * 4 + 0x2cd8b970) ^
         *(uint *)((uVar1 >> 0x10 & 0xff) * 4 + 0x2cd8bd70) ^
         *(uint *)((uVar2 >> 8 & 0xff) * 4 + 0x2cd8c170) ^
         *(uint *)((uVar3 & 0xff) * 4 + 0x2cd8c570);
    in_stack_00000034 = puVar5;
  }
  uVar6 = *puVar5 ^ (*(uint *)((uVar1 >> 0x18) * 4 + 0x2cd8c970) & 0xff000000 |
                    *(uint *)((uVar2 >> 0x10 & 0xff) * 4 + 0x2cd8c970) & 0xff0000) ^
                    *(uint *)((uVar3 >> 8 & 0xff) * 4 + 0x2cd8c970) & 0xff00 ^
                    *(uint *)((uVar4 & 0xff) * 4 + 0x2cd8c970) & 0xff;
  *in_stack_00000008 = (char)(uVar6 >> 0x18);
  in_stack_00000008[1] = (char)(uVar6 >> 0x10);
  in_stack_00000008[2] = (char)(uVar6 >> 8);
  in_stack_00000008[3] = (char)uVar6;
  uVar6 = in_stack_00000034[9] ^
          (*(uint *)((uVar2 >> 0x18) * 4 + 0x2cd8c970) & 0xff000000 |
          *(uint *)((uVar3 >> 0x10 & 0xff) * 4 + 0x2cd8c970) & 0xff0000) ^
          *(uint *)((uVar4 >> 8 & 0xff) * 4 + 0x2cd8c970) & 0xff00 ^
          *(uint *)((uVar1 & 0xff) * 4 + 0x2cd8c970) & 0xff;
  in_stack_00000008[4] = (char)(uVar6 >> 0x18);
  in_stack_00000008[5] = (char)(uVar6 >> 0x10);
  in_stack_00000008[6] = (char)(uVar6 >> 8);
  in_stack_00000008[7] = (char)uVar6;
  uVar6 = in_stack_00000034[10] ^
          (*(uint *)((uVar3 >> 0x18) * 4 + 0x2cd8c970) & 0xff000000 |
          *(uint *)((uVar4 >> 0x10 & 0xff) * 4 + 0x2cd8c970) & 0xff0000) ^
          *(uint *)((uVar1 >> 8 & 0xff) * 4 + 0x2cd8c970) & 0xff00 ^
          *(uint *)((uVar2 & 0xff) * 4 + 0x2cd8c970) & 0xff;
  in_stack_00000008[8] = (char)(uVar6 >> 0x18);
  in_stack_00000008[9] = (char)(uVar6 >> 0x10);
  in_stack_00000008[10] = (char)(uVar6 >> 8);
  in_stack_00000008[0xb] = (char)uVar6;
  uVar1 = in_stack_00000034[0xb] ^
          (*(uint *)((uVar4 >> 0x18) * 4 + 0x2cd8c970) & 0xff000000 |
          *(uint *)((uVar1 >> 0x10 & 0xff) * 4 + 0x2cd8c970) & 0xff0000) ^
          *(uint *)((uVar2 >> 8 & 0xff) * 4 + 0x2cd8c970) & 0xff00 ^
          *(uint *)((uVar3 & 0xff) * 4 + 0x2cd8c970) & 0xff;
  in_stack_00000008[0xc] = (char)(uVar1 >> 0x18);
  in_stack_00000008[0xd] = (char)(uVar1 >> 0x10);
  in_stack_00000008[0xe] = (char)(uVar1 >> 8);
  in_stack_00000008[0xf] = (char)uVar1;
  return;
}


