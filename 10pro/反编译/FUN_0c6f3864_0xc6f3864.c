// FUN_0c6f3864 @ 0xc6f3864  (thumb)

void FUN_0c6f3864(undefined4 param_1,undefined1 *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  byte *in_stack_0000000c;
  int iStack00000020;
  uint uStack00000024;
  uint uStack00000028;
  uint uStack0000002c;
  uint uStack00000030;
  uint *puStack00000034;
  
  uStack00000030 =
       *param_3 ^
       (uint)in_stack_0000000c[3] ^
       (uint)in_stack_0000000c[2] << 8 ^
       (uint)*in_stack_0000000c << 0x18 ^ (uint)in_stack_0000000c[1] << 0x10;
  uStack0000002c =
       param_3[1] ^
       (uint)in_stack_0000000c[7] ^
       (uint)in_stack_0000000c[6] << 8 ^
       (uint)in_stack_0000000c[4] << 0x18 ^ (uint)in_stack_0000000c[5] << 0x10;
  uStack00000028 =
       param_3[2] ^
       (uint)in_stack_0000000c[0xb] ^
       (uint)in_stack_0000000c[10] << 8 ^
       (uint)in_stack_0000000c[8] << 0x18 ^ (uint)in_stack_0000000c[9] << 0x10;
  uStack00000024 =
       param_3[3] ^
       (uint)in_stack_0000000c[0xf] ^
       (uint)in_stack_0000000c[0xe] << 8 ^
       (uint)in_stack_0000000c[0xc] << 0x18 ^ (uint)in_stack_0000000c[0xd] << 0x10;
  iStack00000020 = (int)param_3[0x3c] >> 1;
  puStack00000034 = param_3;
  while( true ) {
    uVar1 = puStack00000034[4] ^
            *(uint *)((uStack00000030 >> 0x18) * 4 + 0x2cd8b970) ^
            *(uint *)((uStack0000002c >> 0x10 & 0xff) * 4 + 0x2cd8bd70) ^
            *(uint *)((uStack00000028 >> 8 & 0xff) * 4 + 0x2cd8c170) ^
            *(uint *)((uStack00000024 & 0xff) * 4 + 0x2cd8c570);
    uVar2 = puStack00000034[5] ^
            *(uint *)((uStack0000002c >> 0x18) * 4 + 0x2cd8b970) ^
            *(uint *)((uStack00000028 >> 0x10 & 0xff) * 4 + 0x2cd8bd70) ^
            *(uint *)((uStack00000024 >> 8 & 0xff) * 4 + 0x2cd8c170) ^
            *(uint *)((uStack00000030 & 0xff) * 4 + 0x2cd8c570);
    uVar3 = puStack00000034[6] ^
            *(uint *)((uStack00000028 >> 0x18) * 4 + 0x2cd8b970) ^
            *(uint *)((uStack00000024 >> 0x10 & 0xff) * 4 + 0x2cd8bd70) ^
            *(uint *)((uStack00000030 >> 8 & 0xff) * 4 + 0x2cd8c170) ^
            *(uint *)((uStack0000002c & 0xff) * 4 + 0x2cd8c570);
    uVar4 = puStack00000034[7] ^
            *(uint *)((uStack00000024 >> 0x18) * 4 + 0x2cd8b970) ^
            *(uint *)((uStack00000030 >> 0x10 & 0xff) * 4 + 0x2cd8bd70) ^
            *(uint *)((uStack0000002c >> 8 & 0xff) * 4 + 0x2cd8c170) ^
            *(uint *)((uStack00000028 & 0xff) * 4 + 0x2cd8c570);
    puVar5 = puStack00000034 + 8;
    iStack00000020 = iStack00000020 + -1;
    if (iStack00000020 == 0) break;
    uStack00000030 =
         *puVar5 ^ *(uint *)((uVar1 >> 0x18) * 4 + 0x2cd8b970) ^
                   *(uint *)((uVar2 >> 0x10 & 0xff) * 4 + 0x2cd8bd70) ^
                   *(uint *)((uVar3 >> 8 & 0xff) * 4 + 0x2cd8c170) ^
                   *(uint *)((uVar4 & 0xff) * 4 + 0x2cd8c570);
    uStack0000002c =
         puStack00000034[9] ^
         *(uint *)((uVar2 >> 0x18) * 4 + 0x2cd8b970) ^
         *(uint *)((uVar3 >> 0x10 & 0xff) * 4 + 0x2cd8bd70) ^
         *(uint *)((uVar4 >> 8 & 0xff) * 4 + 0x2cd8c170) ^
         *(uint *)((uVar1 & 0xff) * 4 + 0x2cd8c570);
    uStack00000028 =
         puStack00000034[10] ^
         *(uint *)((uVar3 >> 0x18) * 4 + 0x2cd8b970) ^
         *(uint *)((uVar4 >> 0x10 & 0xff) * 4 + 0x2cd8bd70) ^
         *(uint *)((uVar1 >> 8 & 0xff) * 4 + 0x2cd8c170) ^
         *(uint *)((uVar2 & 0xff) * 4 + 0x2cd8c570);
    uStack00000024 =
         puStack00000034[0xb] ^
         *(uint *)((uVar4 >> 0x18) * 4 + 0x2cd8b970) ^
         *(uint *)((uVar1 >> 0x10 & 0xff) * 4 + 0x2cd8bd70) ^
         *(uint *)((uVar2 >> 8 & 0xff) * 4 + 0x2cd8c170) ^
         *(uint *)((uVar3 & 0xff) * 4 + 0x2cd8c570);
    puStack00000034 = puVar5;
  }
  uVar6 = *puVar5 ^ (*(uint *)((uVar1 >> 0x18) * 4 + 0x2cd8c970) & 0xff000000 |
                    *(uint *)((uVar2 >> 0x10 & 0xff) * 4 + 0x2cd8c970) & 0xff0000) ^
                    *(uint *)((uVar3 >> 8 & 0xff) * 4 + 0x2cd8c970) & 0xff00 ^
                    *(uint *)((uVar4 & 0xff) * 4 + 0x2cd8c970) & 0xff;
  *param_2 = (char)(uVar6 >> 0x18);
  param_2[1] = (char)(uVar6 >> 0x10);
  param_2[2] = (char)(uVar6 >> 8);
  param_2[3] = (char)uVar6;
  uVar6 = puStack00000034[9] ^
          (*(uint *)((uVar2 >> 0x18) * 4 + 0x2cd8c970) & 0xff000000 |
          *(uint *)((uVar3 >> 0x10 & 0xff) * 4 + 0x2cd8c970) & 0xff0000) ^
          *(uint *)((uVar4 >> 8 & 0xff) * 4 + 0x2cd8c970) & 0xff00 ^
          *(uint *)((uVar1 & 0xff) * 4 + 0x2cd8c970) & 0xff;
  param_2[4] = (char)(uVar6 >> 0x18);
  param_2[5] = (char)(uVar6 >> 0x10);
  param_2[6] = (char)(uVar6 >> 8);
  param_2[7] = (char)uVar6;
  uVar6 = puStack00000034[10] ^
          (*(uint *)((uVar3 >> 0x18) * 4 + 0x2cd8c970) & 0xff000000 |
          *(uint *)((uVar4 >> 0x10 & 0xff) * 4 + 0x2cd8c970) & 0xff0000) ^
          *(uint *)((uVar1 >> 8 & 0xff) * 4 + 0x2cd8c970) & 0xff00 ^
          *(uint *)((uVar2 & 0xff) * 4 + 0x2cd8c970) & 0xff;
  param_2[8] = (char)(uVar6 >> 0x18);
  param_2[9] = (char)(uVar6 >> 0x10);
  param_2[10] = (char)(uVar6 >> 8);
  param_2[0xb] = (char)uVar6;
  uVar1 = puStack00000034[0xb] ^
          (*(uint *)((uVar4 >> 0x18) * 4 + 0x2cd8c970) & 0xff000000 |
          *(uint *)((uVar1 >> 0x10 & 0xff) * 4 + 0x2cd8c970) & 0xff0000) ^
          *(uint *)((uVar2 >> 8 & 0xff) * 4 + 0x2cd8c970) & 0xff00 ^
          *(uint *)((uVar3 & 0xff) * 4 + 0x2cd8c970) & 0xff;
  param_2[0xc] = (char)(uVar1 >> 0x18);
  param_2[0xd] = (char)(uVar1 >> 0x10);
  param_2[0xe] = (char)(uVar1 >> 8);
  param_2[0xf] = (char)uVar1;
  return;
}


