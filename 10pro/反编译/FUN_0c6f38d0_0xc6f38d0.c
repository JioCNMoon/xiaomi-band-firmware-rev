// FUN_0c6f38d0 @ 0xc6f38d0  (thumb)

void FUN_0c6f38d0(undefined4 param_1,undefined4 param_2,uint param_3,byte *param_4,
                 undefined4 param_5,int param_6,undefined1 *param_7,int param_8)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  int iStack00000020;
  uint uStack00000024;
  uint uStack00000028;
  uint in_stack_0000002c;
  uint in_stack_00000030;
  uint *in_stack_00000034;
  
  uStack00000028 =
       in_stack_00000034[2] ^
       (uint)*(byte *)(param_8 + 0xb) ^
       (uint)*(byte *)(param_8 + 10) << 8 ^ param_3 ^ (uint)*param_4 << 0x10;
  uStack00000024 =
       in_stack_00000034[3] ^
       (uint)*(byte *)(param_8 + 0xf) ^
       (uint)*(byte *)(param_8 + 0xe) << 8 ^
       (uint)*(byte *)(param_8 + 0xc) << 0x18 ^ (uint)*(byte *)(param_8 + 0xd) << 0x10;
  iStack00000020 = *(int *)(param_6 + 0xf0) >> 1;
  while( true ) {
    uVar1 = in_stack_00000034[4] ^
            *(uint *)((in_stack_00000030 >> 0x18) * 4 + 0x2cd8b970) ^
            *(uint *)((in_stack_0000002c >> 0x10 & 0xff) * 4 + 0x2cd8bd70) ^
            *(uint *)((uStack00000028 >> 8 & 0xff) * 4 + 0x2cd8c170) ^
            *(uint *)((uStack00000024 & 0xff) * 4 + 0x2cd8c570);
    uVar2 = in_stack_00000034[5] ^
            *(uint *)((in_stack_0000002c >> 0x18) * 4 + 0x2cd8b970) ^
            *(uint *)((uStack00000028 >> 0x10 & 0xff) * 4 + 0x2cd8bd70) ^
            *(uint *)((uStack00000024 >> 8 & 0xff) * 4 + 0x2cd8c170) ^
            *(uint *)((in_stack_00000030 & 0xff) * 4 + 0x2cd8c570);
    uVar3 = in_stack_00000034[6] ^
            *(uint *)((uStack00000028 >> 0x18) * 4 + 0x2cd8b970) ^
            *(uint *)((uStack00000024 >> 0x10 & 0xff) * 4 + 0x2cd8bd70) ^
            *(uint *)((in_stack_00000030 >> 8 & 0xff) * 4 + 0x2cd8c170) ^
            *(uint *)((in_stack_0000002c & 0xff) * 4 + 0x2cd8c570);
    uVar4 = in_stack_00000034[7] ^
            *(uint *)((uStack00000024 >> 0x18) * 4 + 0x2cd8b970) ^
            *(uint *)((in_stack_00000030 >> 0x10 & 0xff) * 4 + 0x2cd8bd70) ^
            *(uint *)((in_stack_0000002c >> 8 & 0xff) * 4 + 0x2cd8c170) ^
            *(uint *)((uStack00000028 & 0xff) * 4 + 0x2cd8c570);
    puVar5 = in_stack_00000034 + 8;
    iStack00000020 = iStack00000020 + -1;
    if (iStack00000020 == 0) break;
    in_stack_00000030 =
         *puVar5 ^ *(uint *)((uVar1 >> 0x18) * 4 + 0x2cd8b970) ^
                   *(uint *)((uVar2 >> 0x10 & 0xff) * 4 + 0x2cd8bd70) ^
                   *(uint *)((uVar3 >> 8 & 0xff) * 4 + 0x2cd8c170) ^
                   *(uint *)((uVar4 & 0xff) * 4 + 0x2cd8c570);
    in_stack_0000002c =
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
  *param_7 = (char)(uVar6 >> 0x18);
  param_7[1] = (char)(uVar6 >> 0x10);
  param_7[2] = (char)(uVar6 >> 8);
  param_7[3] = (char)uVar6;
  uVar6 = in_stack_00000034[9] ^
          (*(uint *)((uVar2 >> 0x18) * 4 + 0x2cd8c970) & 0xff000000 |
          *(uint *)((uVar3 >> 0x10 & 0xff) * 4 + 0x2cd8c970) & 0xff0000) ^
          *(uint *)((uVar4 >> 8 & 0xff) * 4 + 0x2cd8c970) & 0xff00 ^
          *(uint *)((uVar1 & 0xff) * 4 + 0x2cd8c970) & 0xff;
  param_7[4] = (char)(uVar6 >> 0x18);
  param_7[5] = (char)(uVar6 >> 0x10);
  param_7[6] = (char)(uVar6 >> 8);
  param_7[7] = (char)uVar6;
  uVar6 = in_stack_00000034[10] ^
          (*(uint *)((uVar3 >> 0x18) * 4 + 0x2cd8c970) & 0xff000000 |
          *(uint *)((uVar4 >> 0x10 & 0xff) * 4 + 0x2cd8c970) & 0xff0000) ^
          *(uint *)((uVar1 >> 8 & 0xff) * 4 + 0x2cd8c970) & 0xff00 ^
          *(uint *)((uVar2 & 0xff) * 4 + 0x2cd8c970) & 0xff;
  param_7[8] = (char)(uVar6 >> 0x18);
  param_7[9] = (char)(uVar6 >> 0x10);
  param_7[10] = (char)(uVar6 >> 8);
  param_7[0xb] = (char)uVar6;
  uVar1 = in_stack_00000034[0xb] ^
          (*(uint *)((uVar4 >> 0x18) * 4 + 0x2cd8c970) & 0xff000000 |
          *(uint *)((uVar1 >> 0x10 & 0xff) * 4 + 0x2cd8c970) & 0xff0000) ^
          *(uint *)((uVar2 >> 8 & 0xff) * 4 + 0x2cd8c970) & 0xff00 ^
          *(uint *)((uVar3 & 0xff) * 4 + 0x2cd8c970) & 0xff;
  param_7[0xc] = (char)(uVar1 >> 0x18);
  param_7[0xd] = (char)(uVar1 >> 0x10);
  param_7[0xe] = (char)(uVar1 >> 8);
  param_7[0xf] = (char)uVar1;
  return;
}


