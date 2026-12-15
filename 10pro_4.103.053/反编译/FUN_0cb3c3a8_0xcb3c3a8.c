// FUN_0cb3c3a8 @ 0xcb3c3a8  (thumb)

void FUN_0cb3c3a8(byte *param_1,undefined1 *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  uVar4 = ((uint)param_1[5] << 0x10 | (uint)param_1[4] << 0x18) ^ (uint)param_1[7] |
          (uint)param_1[6] << 8;
  uVar5 = ((uint)param_1[9] << 0x10 | (uint)param_1[8] << 0x18) ^ (uint)param_1[0xb] |
          (uint)param_1[10] << 8;
  uVar6 = ((uint)param_1[0xd] << 0x10 | (uint)param_1[0xc] << 0x18) ^ (uint)param_1[0xf] |
          (uint)param_1[0xe] << 8;
  uVar9 = uVar4 ^ uVar5 ^ *param_3 ^ uVar6;
  uVar2 = (uint)*(byte *)((uVar9 & 0xff) + 0x200f1144);
  uVar1 = (uint)*(byte *)((uVar9 >> 0x18) + 0x200f1144) << 0x18;
  uVar3 = uVar2 | uVar1 | (uint)*(byte *)(((uVar9 << 8) >> 0x18) + 0x200f1144) << 0x10;
  uVar9 = uVar3 | (uint)*(byte *)(((uVar9 << 0x10) >> 0x18) + 0x200f1144) << 8;
  uVar9 = (((uint)param_1[1] << 0x10 | (uint)*param_1 << 0x18) ^ (uint)param_1[3] |
          (uint)param_1[2] << 8) ^ uVar9 ^ (uVar1 >> 0x1e | uVar9 << 2) ^
          (uVar3 >> 0x16 | uVar9 << 10) ^ (uVar9 >> 0xe | uVar9 << 0x12) ^
          (uVar9 >> 8 | uVar2 << 0x18);
  uVar2 = uVar5 ^ uVar6 ^ param_3[1] ^ uVar9;
  uVar3 = (uint)*(byte *)((uVar2 & 0xff) + 0x200f1144);
  uVar1 = (uint)*(byte *)((uVar2 >> 0x18) + 0x200f1144) << 0x18;
  uVar7 = uVar3 | uVar1 | (uint)*(byte *)(((uVar2 << 8) >> 0x18) + 0x200f1144) << 0x10;
  uVar2 = uVar7 | (uint)*(byte *)(((uVar2 << 0x10) >> 0x18) + 0x200f1144) << 8;
  uVar7 = uVar4 ^ uVar2 ^ (uVar1 >> 0x1e | uVar2 << 2) ^ (uVar7 >> 0x16 | uVar2 << 10) ^
          (uVar2 >> 0xe | uVar2 << 0x12) ^ (uVar2 >> 8 | uVar3 << 0x18);
  uVar2 = param_3[2] ^ uVar6 ^ uVar9 ^ uVar7;
  uVar3 = (uint)*(byte *)((uVar2 & 0xff) + 0x200f1144);
  uVar1 = (uint)*(byte *)((uVar2 >> 0x18) + 0x200f1144) << 0x18;
  uVar4 = uVar3 | uVar1 | (uint)*(byte *)(((uVar2 << 8) >> 0x18) + 0x200f1144) << 0x10;
  uVar2 = uVar4 | (uint)*(byte *)(((uVar2 << 0x10) >> 0x18) + 0x200f1144) << 8;
  uVar4 = uVar5 ^ uVar2 ^ (uVar1 >> 0x1e | uVar2 << 2) ^ (uVar4 >> 0x16 | uVar2 << 10) ^
          (uVar2 >> 0xe | uVar2 << 0x12) ^ (uVar2 >> 8 | uVar3 << 0x18);
  uVar2 = param_3[3] ^ uVar9 ^ uVar7 ^ uVar4;
  uVar3 = (uint)*(byte *)((uVar2 & 0xff) + 0x200f1144);
  uVar1 = (uint)*(byte *)((uVar2 >> 0x18) + 0x200f1144) << 0x18;
  uVar5 = uVar3 | uVar1 | (uint)*(byte *)(((uVar2 << 8) >> 0x18) + 0x200f1144) << 0x10;
  uVar2 = uVar5 | (uint)*(byte *)(((uVar2 << 0x10) >> 0x18) + 0x200f1144) << 8;
  uVar6 = uVar6 ^ uVar2 ^ (uVar1 >> 0x1e | uVar2 << 2) ^ (uVar5 >> 0x16 | uVar2 << 10) ^
          (uVar2 >> 0xe | uVar2 << 0x12) ^ (uVar2 >> 8 | uVar3 << 0x18);
  uVar5 = uVar7 ^ param_3[4] ^ uVar4 ^ uVar6;
  uVar2 = (uint)*(byte *)((uVar5 & 0xff) + 0x200f1144);
  uVar1 = (uint)*(byte *)((uVar5 >> 0x18) + 0x200f1144) << 0x18;
  uVar3 = uVar2 | uVar1 | (uint)*(byte *)(((uVar5 << 8) >> 0x18) + 0x200f1144) << 0x10;
  uVar5 = uVar3 | (uint)*(byte *)(((uVar5 << 0x10) >> 0x18) + 0x200f1144) << 8;
  uVar2 = uVar9 ^ uVar5 ^ (uVar1 >> 0x1e | uVar5 << 2) ^ (uVar3 >> 0x16 | uVar5 << 10) ^
          (uVar5 >> 0xe | uVar5 << 0x12) ^ (uVar5 >> 8 | uVar2 << 0x18);
  uVar3 = param_3[5] ^ uVar4 ^ uVar6 ^ uVar2;
  uVar9 = (uint)*(byte *)((uVar3 & 0xff) + 0x200f1144);
  uVar1 = (uint)*(byte *)((uVar3 >> 0x18) + 0x200f1144) << 0x18;
  uVar5 = uVar9 | uVar1 | (uint)*(byte *)(((uVar3 << 8) >> 0x18) + 0x200f1144) << 0x10;
  uVar3 = uVar5 | (uint)*(byte *)(((uVar3 << 0x10) >> 0x18) + 0x200f1144) << 8;
  uVar7 = uVar7 ^ uVar3 ^ (uVar1 >> 0x1e | uVar3 << 2) ^ (uVar5 >> 0x16 | uVar3 << 10) ^
          (uVar3 >> 0xe | uVar3 << 0x12) ^ (uVar3 >> 8 | uVar9 << 0x18);
  uVar3 = param_3[6] ^ uVar6 ^ uVar2 ^ uVar7;
  uVar9 = (uint)*(byte *)((uVar3 & 0xff) + 0x200f1144);
  uVar1 = (uint)*(byte *)((uVar3 >> 0x18) + 0x200f1144) << 0x18;
  uVar5 = uVar9 | uVar1 | (uint)*(byte *)(((uVar3 << 8) >> 0x18) + 0x200f1144) << 0x10;
  uVar3 = uVar5 | (uint)*(byte *)(((uVar3 << 0x10) >> 0x18) + 0x200f1144) << 8;
  uVar5 = uVar4 ^ uVar3 ^ (uVar1 >> 0x1e | uVar3 << 2) ^ (uVar5 >> 0x16 | uVar3 << 10) ^
          (uVar3 >> 0xe | uVar3 << 0x12) ^ (uVar3 >> 8 | uVar9 << 0x18);
  uVar3 = param_3[7] ^ uVar2 ^ uVar7 ^ uVar5;
  uVar9 = (uint)*(byte *)((uVar3 & 0xff) + 0x200f1144);
  uVar1 = (uint)*(byte *)((uVar3 >> 0x18) + 0x200f1144) << 0x18;
  uVar4 = uVar9 | uVar1 | (uint)*(byte *)(((uVar3 << 8) >> 0x18) + 0x200f1144) << 0x10;
  uVar3 = uVar4 | (uint)*(byte *)(((uVar3 << 0x10) >> 0x18) + 0x200f1144) << 8;
  uVar4 = uVar6 ^ uVar3 ^ (uVar1 >> 0x1e | uVar3 << 2) ^ (uVar4 >> 0x16 | uVar3 << 10) ^
          (uVar3 >> 0xe | uVar3 << 0x12) ^ (uVar3 >> 8 | uVar9 << 0x18);
  uVar6 = uVar7 ^ param_3[8] ^ uVar5 ^ uVar4;
  uVar3 = (uint)*(byte *)((uVar6 & 0xff) + 0x200f1144);
  uVar1 = (uint)*(byte *)((uVar6 >> 0x18) + 0x200f1144) << 0x18;
  uVar9 = uVar3 | uVar1 | (uint)*(byte *)(((uVar6 << 8) >> 0x18) + 0x200f1144) << 0x10;
  uVar6 = uVar9 | (uint)*(byte *)(((uVar6 << 0x10) >> 0x18) + 0x200f1144) << 8;
  uVar9 = uVar2 ^ uVar6 ^ (uVar1 >> 0x1e | uVar6 << 2) ^ (uVar9 >> 0x16 | uVar6 << 10) ^
          (uVar6 >> 0xe | uVar6 << 0x12) ^ (uVar6 >> 8 | uVar3 << 0x18);
  uVar2 = param_3[9] ^ uVar5 ^ uVar4 ^ uVar9;
  uVar3 = (uint)*(byte *)((uVar2 & 0xff) + 0x200f1144);
  uVar1 = (uint)*(byte *)((uVar2 >> 0x18) + 0x200f1144) << 0x18;
  uVar6 = uVar3 | uVar1 | (uint)*(byte *)(((uVar2 << 8) >> 0x18) + 0x200f1144) << 0x10;
  uVar2 = uVar6 | (uint)*(byte *)(((uVar2 << 0x10) >> 0x18) + 0x200f1144) << 8;
  uVar7 = uVar7 ^ uVar2 ^ (uVar1 >> 0x1e | uVar2 << 2) ^ (uVar6 >> 0x16 | uVar2 << 10) ^
          (uVar2 >> 0xe | uVar2 << 0x12) ^ (uVar2 >> 8 | uVar3 << 0x18);
  uVar2 = param_3[10] ^ uVar4 ^ uVar9 ^ uVar7;
  uVar3 = (uint)*(byte *)((uVar2 & 0xff) + 0x200f1144);
  uVar1 = (uint)*(byte *)((uVar2 >> 0x18) + 0x200f1144) << 0x18;
  uVar6 = uVar3 | uVar1 | (uint)*(byte *)(((uVar2 << 8) >> 0x18) + 0x200f1144) << 0x10;
  uVar2 = uVar6 | (uint)*(byte *)(((uVar2 << 0x10) >> 0x18) + 0x200f1144) << 8;
  uVar6 = uVar5 ^ uVar2 ^ (uVar1 >> 0x1e | uVar2 << 2) ^ (uVar6 >> 0x16 | uVar2 << 10) ^
          (uVar2 >> 0xe | uVar2 << 0x12) ^ (uVar2 >> 8 | uVar3 << 0x18);
  uVar2 = param_3[0xb] ^ uVar9 ^ uVar7 ^ uVar6;
  uVar3 = (uint)*(byte *)((uVar2 & 0xff) + 0x200f1144);
  uVar1 = (uint)*(byte *)((uVar2 >> 0x18) + 0x200f1144) << 0x18;
  uVar5 = uVar3 | uVar1 | (uint)*(byte *)(((uVar2 << 8) >> 0x18) + 0x200f1144) << 0x10;
  uVar2 = uVar5 | (uint)*(byte *)(((uVar2 << 0x10) >> 0x18) + 0x200f1144) << 8;
  uVar5 = uVar4 ^ uVar2 ^ (uVar1 >> 0x1e | uVar2 << 2) ^ (uVar5 >> 0x16 | uVar2 << 10) ^
          (uVar2 >> 0xe | uVar2 << 0x12) ^ (uVar2 >> 8 | uVar3 << 0x18);
  uVar4 = uVar7 ^ param_3[0xc] ^ uVar6 ^ uVar5;
  uVar2 = (uint)*(byte *)((uVar4 & 0xff) + 0x200f1144);
  uVar1 = (uint)*(byte *)((uVar4 >> 0x18) + 0x200f1144) << 0x18;
  uVar3 = uVar2 | uVar1 | (uint)*(byte *)(((uVar4 << 8) >> 0x18) + 0x200f1144) << 0x10;
  uVar4 = uVar3 | (uint)*(byte *)(((uVar4 << 0x10) >> 0x18) + 0x200f1144) << 8;
  uVar2 = uVar9 ^ uVar4 ^ (uVar1 >> 0x1e | uVar4 << 2) ^ (uVar3 >> 0x16 | uVar4 << 10) ^
          (uVar4 >> 0xe | uVar4 << 0x12) ^ (uVar4 >> 8 | uVar2 << 0x18);
  uVar3 = param_3[0xd] ^ uVar6 ^ uVar5 ^ uVar2;
  uVar9 = (uint)*(byte *)((uVar3 & 0xff) + 0x200f1144);
  uVar1 = (uint)*(byte *)((uVar3 >> 0x18) + 0x200f1144) << 0x18;
  uVar4 = uVar9 | uVar1 | (uint)*(byte *)(((uVar3 << 8) >> 0x18) + 0x200f1144) << 0x10;
  uVar3 = uVar4 | (uint)*(byte *)(((uVar3 << 0x10) >> 0x18) + 0x200f1144) << 8;
  uVar7 = uVar7 ^ uVar3 ^ (uVar1 >> 0x1e | uVar3 << 2) ^ (uVar4 >> 0x16 | uVar3 << 10) ^
          (uVar3 >> 0xe | uVar3 << 0x12) ^ (uVar3 >> 8 | uVar9 << 0x18);
  uVar3 = param_3[0xe] ^ uVar5 ^ uVar2 ^ uVar7;
  uVar9 = (uint)*(byte *)((uVar3 & 0xff) + 0x200f1144);
  uVar1 = (uint)*(byte *)((uVar3 >> 0x18) + 0x200f1144) << 0x18;
  uVar4 = uVar9 | uVar1 | (uint)*(byte *)(((uVar3 << 8) >> 0x18) + 0x200f1144) << 0x10;
  uVar3 = uVar4 | (uint)*(byte *)(((uVar3 << 0x10) >> 0x18) + 0x200f1144) << 8;
  uVar4 = uVar6 ^ uVar3 ^ (uVar1 >> 0x1e | uVar3 << 2) ^ (uVar4 >> 0x16 | uVar3 << 10) ^
          (uVar3 >> 0xe | uVar3 << 0x12) ^ (uVar3 >> 8 | uVar9 << 0x18);
  uVar3 = param_3[0xf] ^ uVar2 ^ uVar7 ^ uVar4;
  uVar9 = (uint)*(byte *)((uVar3 & 0xff) + 0x200f1144);
  uVar1 = (uint)*(byte *)((uVar3 >> 0x18) + 0x200f1144) << 0x18;
  uVar6 = uVar9 | uVar1 | (uint)*(byte *)(((uVar3 << 8) >> 0x18) + 0x200f1144) << 0x10;
  uVar3 = uVar6 | (uint)*(byte *)(((uVar3 << 0x10) >> 0x18) + 0x200f1144) << 8;
  uVar6 = uVar5 ^ uVar3 ^ (uVar1 >> 0x1e | uVar3 << 2) ^ (uVar6 >> 0x16 | uVar3 << 10) ^
          (uVar3 >> 0xe | uVar3 << 0x12) ^ (uVar3 >> 8 | uVar9 << 0x18);
  uVar5 = uVar7 ^ param_3[0x10] ^ uVar4 ^ uVar6;
  uVar3 = (uint)*(byte *)((uVar5 & 0xff) + 0x200f1144);
  uVar1 = (uint)*(byte *)((uVar5 >> 0x18) + 0x200f1144) << 0x18;
  uVar9 = uVar3 | uVar1 | (uint)*(byte *)(((uVar5 << 8) >> 0x18) + 0x200f1144) << 0x10;
  uVar5 = uVar9 | (uint)*(byte *)(((uVar5 << 0x10) >> 0x18) + 0x200f1144) << 8;
  uVar9 = uVar2 ^ uVar5 ^ (uVar1 >> 0x1e | uVar5 << 2) ^ (uVar9 >> 0x16 | uVar5 << 10) ^
          (uVar5 >> 0xe | uVar5 << 0x12) ^ (uVar5 >> 8 | uVar3 << 0x18);
  uVar2 = param_3[0x11] ^ uVar4 ^ uVar6 ^ uVar9;
  uVar3 = (uint)*(byte *)((uVar2 & 0xff) + 0x200f1144);
  uVar1 = (uint)*(byte *)((uVar2 >> 0x18) + 0x200f1144) << 0x18;
  uVar5 = uVar3 | uVar1 | (uint)*(byte *)(((uVar2 << 8) >> 0x18) + 0x200f1144) << 0x10;
  uVar2 = uVar5 | (uint)*(byte *)(((uVar2 << 0x10) >> 0x18) + 0x200f1144) << 8;
  uVar7 = uVar7 ^ uVar2 ^ (uVar1 >> 0x1e | uVar2 << 2) ^ (uVar5 >> 0x16 | uVar2 << 10) ^
          (uVar2 >> 0xe | uVar2 << 0x12) ^ (uVar2 >> 8 | uVar3 << 0x18);
  uVar2 = param_3[0x12] ^ uVar6 ^ uVar9 ^ uVar7;
  uVar3 = (uint)*(byte *)((uVar2 & 0xff) + 0x200f1144);
  uVar1 = (uint)*(byte *)((uVar2 >> 0x18) + 0x200f1144) << 0x18;
  uVar5 = uVar3 | uVar1 | (uint)*(byte *)(((uVar2 << 8) >> 0x18) + 0x200f1144) << 0x10;
  uVar2 = uVar5 | (uint)*(byte *)(((uVar2 << 0x10) >> 0x18) + 0x200f1144) << 8;
  uVar5 = uVar4 ^ uVar2 ^ (uVar1 >> 0x1e | uVar2 << 2) ^ (uVar5 >> 0x16 | uVar2 << 10) ^
          (uVar2 >> 0xe | uVar2 << 0x12) ^ (uVar2 >> 8 | uVar3 << 0x18);
  uVar2 = param_3[0x13] ^ uVar9 ^ uVar7 ^ uVar5;
  uVar3 = (uint)*(byte *)((uVar2 & 0xff) + 0x200f1144);
  uVar1 = (uint)*(byte *)((uVar2 >> 0x18) + 0x200f1144) << 0x18;
  uVar4 = uVar3 | uVar1 | (uint)*(byte *)(((uVar2 << 8) >> 0x18) + 0x200f1144) << 0x10;
  uVar2 = uVar4 | (uint)*(byte *)(((uVar2 << 0x10) >> 0x18) + 0x200f1144) << 8;
  uVar4 = uVar6 ^ uVar2 ^ (uVar1 >> 0x1e | uVar2 << 2) ^ (uVar4 >> 0x16 | uVar2 << 10) ^
          (uVar2 >> 0xe | uVar2 << 0x12) ^ (uVar2 >> 8 | uVar3 << 0x18);
  uVar6 = uVar7 ^ param_3[0x14] ^ uVar5 ^ uVar4;
  uVar2 = (uint)*(byte *)((uVar6 & 0xff) + 0x200f1144);
  uVar1 = (uint)*(byte *)((uVar6 >> 0x18) + 0x200f1144) << 0x18;
  uVar3 = uVar2 | uVar1 | (uint)*(byte *)(((uVar6 << 8) >> 0x18) + 0x200f1144) << 0x10;
  uVar6 = uVar3 | (uint)*(byte *)(((uVar6 << 0x10) >> 0x18) + 0x200f1144) << 8;
  uVar2 = uVar9 ^ uVar6 ^ (uVar1 >> 0x1e | uVar6 << 2) ^ (uVar3 >> 0x16 | uVar6 << 10) ^
          (uVar6 >> 0xe | uVar6 << 0x12) ^ (uVar6 >> 8 | uVar2 << 0x18);
  uVar3 = param_3[0x15] ^ uVar5 ^ uVar4 ^ uVar2;
  uVar9 = (uint)*(byte *)((uVar3 & 0xff) + 0x200f1144);
  uVar1 = (uint)*(byte *)((uVar3 >> 0x18) + 0x200f1144) << 0x18;
  uVar6 = uVar9 | uVar1 | (uint)*(byte *)(((uVar3 << 8) >> 0x18) + 0x200f1144) << 0x10;
  uVar3 = uVar6 | (uint)*(byte *)(((uVar3 << 0x10) >> 0x18) + 0x200f1144) << 8;
  uVar7 = uVar7 ^ uVar3 ^ (uVar1 >> 0x1e | uVar3 << 2) ^ (uVar6 >> 0x16 | uVar3 << 10) ^
          (uVar3 >> 0xe | uVar3 << 0x12) ^ (uVar3 >> 8 | uVar9 << 0x18);
  uVar3 = param_3[0x16] ^ uVar4 ^ uVar2 ^ uVar7;
  uVar9 = (uint)*(byte *)((uVar3 & 0xff) + 0x200f1144);
  uVar1 = (uint)*(byte *)((uVar3 >> 0x18) + 0x200f1144) << 0x18;
  uVar6 = uVar9 | uVar1 | (uint)*(byte *)(((uVar3 << 8) >> 0x18) + 0x200f1144) << 0x10;
  uVar3 = uVar6 | (uint)*(byte *)(((uVar3 << 0x10) >> 0x18) + 0x200f1144) << 8;
  uVar6 = uVar5 ^ uVar3 ^ (uVar1 >> 0x1e | uVar3 << 2) ^ (uVar6 >> 0x16 | uVar3 << 10) ^
          (uVar3 >> 0xe | uVar3 << 0x12) ^ (uVar3 >> 8 | uVar9 << 0x18);
  uVar3 = param_3[0x17] ^ uVar2 ^ uVar7 ^ uVar6;
  uVar9 = (uint)*(byte *)((uVar3 & 0xff) + 0x200f1144);
  uVar1 = (uint)*(byte *)((uVar3 >> 0x18) + 0x200f1144) << 0x18;
  uVar5 = uVar9 | uVar1 | (uint)*(byte *)(((uVar3 << 8) >> 0x18) + 0x200f1144) << 0x10;
  uVar3 = uVar5 | (uint)*(byte *)(((uVar3 << 0x10) >> 0x18) + 0x200f1144) << 8;
  uVar5 = uVar4 ^ uVar3 ^ (uVar1 >> 0x1e | uVar3 << 2) ^ (uVar5 >> 0x16 | uVar3 << 10) ^
          (uVar3 >> 0xe | uVar3 << 0x12) ^ (uVar3 >> 8 | uVar9 << 0x18);
  uVar4 = uVar7 ^ param_3[0x18] ^ uVar6 ^ uVar5;
  uVar3 = (uint)*(byte *)((uVar4 & 0xff) + 0x200f1144);
  uVar1 = (uint)*(byte *)((uVar4 >> 0x18) + 0x200f1144) << 0x18;
  uVar9 = uVar3 | uVar1 | (uint)*(byte *)(((uVar4 << 8) >> 0x18) + 0x200f1144) << 0x10;
  uVar4 = uVar9 | (uint)*(byte *)(((uVar4 << 0x10) >> 0x18) + 0x200f1144) << 8;
  uVar9 = uVar2 ^ uVar4 ^ (uVar1 >> 0x1e | uVar4 << 2) ^ (uVar9 >> 0x16 | uVar4 << 10) ^
          (uVar4 >> 0xe | uVar4 << 0x12) ^ (uVar4 >> 8 | uVar3 << 0x18);
  uVar2 = param_3[0x19] ^ uVar6 ^ uVar5 ^ uVar9;
  uVar3 = (uint)*(byte *)((uVar2 & 0xff) + 0x200f1144);
  uVar1 = (uint)*(byte *)((uVar2 >> 0x18) + 0x200f1144) << 0x18;
  uVar4 = uVar3 | uVar1 | (uint)*(byte *)(((uVar2 << 8) >> 0x18) + 0x200f1144) << 0x10;
  uVar2 = uVar4 | (uint)*(byte *)(((uVar2 << 0x10) >> 0x18) + 0x200f1144) << 8;
  uVar8 = uVar7 ^ uVar2 ^ (uVar1 >> 0x1e | uVar2 << 2) ^ (uVar4 >> 0x16 | uVar2 << 10) ^
          (uVar2 >> 0xe | uVar2 << 0x12) ^ (uVar2 >> 8 | uVar3 << 0x18);
  uVar2 = param_3[0x1a] ^ uVar5 ^ uVar9 ^ uVar8;
  uVar3 = (uint)*(byte *)((uVar2 & 0xff) + 0x200f1144);
  uVar1 = (uint)*(byte *)((uVar2 >> 0x18) + 0x200f1144) << 0x18;
  uVar4 = uVar3 | uVar1 | (uint)*(byte *)(((uVar2 << 8) >> 0x18) + 0x200f1144) << 0x10;
  uVar2 = uVar4 | (uint)*(byte *)(((uVar2 << 0x10) >> 0x18) + 0x200f1144) << 8;
  uVar4 = uVar6 ^ uVar2 ^ (uVar1 >> 0x1e | uVar2 << 2) ^ (uVar4 >> 0x16 | uVar2 << 10) ^
          (uVar2 >> 0xe | uVar2 << 0x12) ^ (uVar2 >> 8 | uVar3 << 0x18);
  uVar2 = param_3[0x1b] ^ uVar9 ^ uVar8 ^ uVar4;
  uVar3 = (uint)*(byte *)((uVar2 & 0xff) + 0x200f1144);
  uVar1 = (uint)*(byte *)((uVar2 >> 0x18) + 0x200f1144) << 0x18;
  uVar6 = uVar3 | uVar1 | (uint)*(byte *)(((uVar2 << 8) >> 0x18) + 0x200f1144) << 0x10;
  uVar2 = uVar6 | (uint)*(byte *)(((uVar2 << 0x10) >> 0x18) + 0x200f1144) << 8;
  uVar7 = uVar5 ^ uVar2 ^ (uVar1 >> 0x1e | uVar2 << 2) ^ (uVar6 >> 0x16 | uVar2 << 10) ^
          (uVar2 >> 0xe | uVar2 << 0x12) ^ (uVar2 >> 8 | uVar3 << 0x18);
  uVar5 = uVar8 ^ param_3[0x1c] ^ uVar4 ^ uVar7;
  uVar2 = (uint)*(byte *)((uVar5 & 0xff) + 0x200f1144);
  uVar1 = (uint)*(byte *)((uVar5 >> 0x18) + 0x200f1144) << 0x18;
  uVar3 = uVar2 | uVar1 | (uint)*(byte *)(((uVar5 << 8) >> 0x18) + 0x200f1144) << 0x10;
  uVar5 = uVar3 | (uint)*(byte *)(((uVar5 << 0x10) >> 0x18) + 0x200f1144) << 8;
  uVar2 = uVar9 ^ uVar5 ^ (uVar1 >> 0x1e | uVar5 << 2) ^ (uVar3 >> 0x16 | uVar5 << 10) ^
          (uVar5 >> 0xe | uVar5 << 0x12) ^ (uVar5 >> 8 | uVar2 << 0x18);
  uVar3 = param_3[0x1d] ^ uVar4 ^ uVar7 ^ uVar2;
  uVar9 = (uint)*(byte *)((uVar3 & 0xff) + 0x200f1144);
  uVar1 = (uint)*(byte *)((uVar3 >> 0x18) + 0x200f1144) << 0x18;
  uVar5 = uVar9 | uVar1 | (uint)*(byte *)(((uVar3 << 8) >> 0x18) + 0x200f1144) << 0x10;
  uVar3 = uVar5 | (uint)*(byte *)(((uVar3 << 0x10) >> 0x18) + 0x200f1144) << 8;
  uVar6 = uVar8 ^ uVar3 ^ (uVar1 >> 0x1e | uVar3 << 2) ^ (uVar5 >> 0x16 | uVar3 << 10) ^
          (uVar3 >> 0xe | uVar3 << 0x12) ^ (uVar3 >> 8 | uVar9 << 0x18);
  uVar5 = uVar7 ^ param_3[0x1e] ^ uVar2 ^ uVar6;
  uVar3 = (uint)*(byte *)((uVar5 & 0xff) + 0x200f1144);
  uVar1 = (uint)*(byte *)((uVar5 >> 0x18) + 0x200f1144) << 0x18;
  uVar9 = uVar3 | uVar1 | (uint)*(byte *)(((uVar5 << 8) >> 0x18) + 0x200f1144) << 0x10;
  uVar5 = uVar9 | (uint)*(byte *)(((uVar5 << 0x10) >> 0x18) + 0x200f1144) << 8;
  uVar9 = uVar4 ^ uVar5 ^ (uVar1 >> 0x1e | uVar5 << 2) ^ (uVar9 >> 0x16 | uVar5 << 10) ^
          (uVar5 >> 0xe | uVar5 << 0x12) ^ (uVar5 >> 8 | uVar3 << 0x18);
  uVar3 = param_3[0x1f] ^ uVar2 ^ uVar6 ^ uVar9;
  uVar4 = (uint)*(byte *)((uVar3 & 0xff) + 0x200f1144);
  uVar1 = (uint)*(byte *)((uVar3 >> 0x18) + 0x200f1144) << 0x18;
  uVar5 = uVar4 | uVar1 | (uint)*(byte *)(((uVar3 << 8) >> 0x18) + 0x200f1144) << 0x10;
  uVar3 = uVar5 | (uint)*(byte *)(((uVar3 << 0x10) >> 0x18) + 0x200f1144) << 8;
  uVar1 = uVar7 ^ uVar3 ^ (uVar1 >> 0x1e | uVar3 << 2) ^ (uVar5 >> 0x16 | uVar3 << 10) ^
          (uVar3 >> 0xe | uVar3 << 0x12) ^ (uVar3 >> 8 | uVar4 << 0x18);
  *param_2 = (char)(uVar1 >> 0x18);
  param_2[1] = (char)(uVar1 >> 0x10);
  param_2[3] = (char)uVar1;
  param_2[4] = (char)(uVar9 >> 0x18);
  param_2[5] = (char)(uVar9 >> 0x10);
  param_2[6] = (char)(uVar9 >> 8);
  param_2[8] = (char)(uVar6 >> 0x18);
  param_2[9] = (char)(uVar6 >> 0x10);
  param_2[10] = (char)(uVar6 >> 8);
  param_2[0xc] = (char)(uVar2 >> 0x18);
  param_2[0xd] = (char)(uVar2 >> 0x10);
  param_2[2] = (char)(uVar1 >> 8);
  param_2[7] = (char)uVar9;
  param_2[0xb] = (char)uVar6;
  param_2[0xe] = (char)(uVar2 >> 8);
  param_2[0xf] = (char)uVar2;
  return;
}


