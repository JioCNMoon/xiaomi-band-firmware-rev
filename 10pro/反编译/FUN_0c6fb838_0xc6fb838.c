// FUN_0c6fb838 @ 0xc6fb838  (thumb)

void FUN_0c6fb838(uint *param_1,byte *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar3 = (((uint)param_2[6] << 8 | (uint)param_2[4] << 0x18) ^ (uint)param_2[7] |
          (uint)param_2[5] << 0x10) ^ 0x56aa3350;
  uVar2 = (((uint)param_2[10] << 8 | (uint)param_2[8] << 0x18) ^ (uint)param_2[0xb] |
          (uint)param_2[9] << 0x10) ^ 0x677d9197;
  uVar4 = (((uint)param_2[0xe] << 8 | (uint)param_2[0xc] << 0x18) ^ (uint)param_2[0xf] |
          (uint)param_2[0xd] << 0x10) ^ 0xb27022dc;
  uVar1 = uVar3 ^ uVar4 ^ uVar2;
  uVar5 = uVar1 ^ 0x70e15;
  uVar1 = (uint)*(byte *)((uVar5 & 0xff) + 0x200e1558) |
          (uint)*(byte *)((uVar1 >> 0x18) + 0x200e1558) << 0x18 |
          (uint)*(byte *)(((uVar5 << 8) >> 0x18) + 0x200e1558) << 0x10;
  uVar5 = uVar1 | (uint)*(byte *)(((uVar5 << 0x10) >> 0x18) + 0x200e1558) << 8;
  uVar6 = (uint)param_2[3] ^ (uVar5 >> 9 | uVar5 << 0x17) ^ (uint)*param_2 << 0x18 ^
          (uint)param_2[1] << 0x10 ^ (uint)param_2[2] << 8 ^ uVar5 ^ (uVar1 >> 0x13 | uVar5 << 0xd)
          ^ 0xa3b1bac6;
  uVar1 = uVar2 ^ uVar4 ^ uVar6 ^ 0x1c232a31;
  *param_1 = uVar6;
  uVar5 = (uint)*(byte *)((uVar1 & 0xff) + 0x200e1558) |
          (uint)*(byte *)((uVar1 >> 0x18) + 0x200e1558) << 0x18 |
          (uint)*(byte *)(((uVar1 << 8) >> 0x18) + 0x200e1558) << 0x10;
  uVar1 = uVar5 | (uint)*(byte *)(((uVar1 << 0x10) >> 0x18) + 0x200e1558) << 8;
  uVar3 = uVar3 ^ uVar1 ^ (uVar5 >> 0x13 | uVar1 << 0xd) ^ (uVar1 >> 9 | uVar1 << 0x17);
  uVar1 = uVar4 ^ uVar3 ^ uVar6 ^ 0x383f464d;
  param_1[1] = uVar3;
  uVar5 = (uint)*(byte *)((uVar1 & 0xff) + 0x200e1558) |
          (uint)*(byte *)((uVar1 >> 0x18) + 0x200e1558) << 0x18 |
          (uint)*(byte *)(((uVar1 << 8) >> 0x18) + 0x200e1558) << 0x10;
  uVar1 = uVar5 | (uint)*(byte *)(((uVar1 << 0x10) >> 0x18) + 0x200e1558) << 8;
  uVar2 = uVar2 ^ uVar1 ^ (uVar5 >> 0x13 | uVar1 << 0xd) ^ (uVar1 >> 9 | uVar1 << 0x17);
  uVar1 = uVar6 ^ uVar2 ^ uVar3 ^ 0x545b6269;
  param_1[2] = uVar2;
  uVar5 = (uint)*(byte *)((uVar1 & 0xff) + 0x200e1558) |
          (uint)*(byte *)((uVar1 >> 0x18) + 0x200e1558) << 0x18 |
          (uint)*(byte *)(((uVar1 << 8) >> 0x18) + 0x200e1558) << 0x10;
  uVar1 = uVar5 | (uint)*(byte *)(((uVar1 << 0x10) >> 0x18) + 0x200e1558) << 8;
  uVar7 = uVar4 ^ uVar1 ^ (uVar5 >> 0x13 | uVar1 << 0xd) ^ (uVar1 >> 9 | uVar1 << 0x17);
  uVar1 = uVar3 ^ uVar7 ^ uVar2 ^ 0x70777e85;
  param_1[3] = uVar7;
  uVar5 = (uint)*(byte *)((uVar1 & 0xff) + 0x200e1558) |
          (uint)*(byte *)((uVar1 >> 0x18) + 0x200e1558) << 0x18 |
          (uint)*(byte *)(((uVar1 << 8) >> 0x18) + 0x200e1558) << 0x10;
  uVar1 = uVar5 | (uint)*(byte *)(((uVar1 << 0x10) >> 0x18) + 0x200e1558) << 8;
  uVar5 = uVar6 ^ uVar1 ^ (uVar5 >> 0x13 | uVar1 << 0xd) ^ (uVar1 >> 9 | uVar1 << 0x17);
  uVar4 = uVar2 ^ uVar5 ^ uVar7 ^ 0x8c939aa1;
  param_1[4] = uVar5;
  uVar1 = (uint)*(byte *)((uVar4 & 0xff) + 0x200e1558) |
          (uint)*(byte *)((uVar4 >> 0x18) + 0x200e1558) << 0x18 |
          (uint)*(byte *)(((uVar4 << 8) >> 0x18) + 0x200e1558) << 0x10;
  uVar4 = uVar1 | (uint)*(byte *)(((uVar4 << 0x10) >> 0x18) + 0x200e1558) << 8;
  uVar1 = uVar3 ^ uVar4 ^ (uVar1 >> 0x13 | uVar4 << 0xd) ^ (uVar4 >> 9 | uVar4 << 0x17);
  uVar3 = uVar7 ^ uVar1 ^ uVar5 ^ 0xa8afb6bd;
  param_1[5] = uVar1;
  uVar4 = (uint)*(byte *)((uVar3 & 0xff) + 0x200e1558) |
          (uint)*(byte *)((uVar3 >> 0x18) + 0x200e1558) << 0x18 |
          (uint)*(byte *)(((uVar3 << 8) >> 0x18) + 0x200e1558) << 0x10;
  uVar3 = uVar4 | (uint)*(byte *)(((uVar3 << 0x10) >> 0x18) + 0x200e1558) << 8;
  uVar4 = uVar2 ^ uVar3 ^ (uVar4 >> 0x13 | uVar3 << 0xd) ^ (uVar3 >> 9 | uVar3 << 0x17);
  uVar3 = uVar5 ^ uVar4 ^ uVar1 ^ 0xc4cbd2d9;
  param_1[6] = uVar4;
  uVar2 = (uint)*(byte *)((uVar3 & 0xff) + 0x200e1558) |
          (uint)*(byte *)((uVar3 >> 0x18) + 0x200e1558) << 0x18 |
          (uint)*(byte *)(((uVar3 << 8) >> 0x18) + 0x200e1558) << 0x10;
  uVar3 = uVar2 | (uint)*(byte *)(((uVar3 << 0x10) >> 0x18) + 0x200e1558) << 8;
  uVar2 = uVar7 ^ uVar3 ^ (uVar2 >> 0x13 | uVar3 << 0xd) ^ (uVar3 >> 9 | uVar3 << 0x17);
  uVar3 = uVar1 ^ uVar2 ^ uVar4 ^ 0xe0e7eef5;
  param_1[7] = uVar2;
  uVar6 = (uint)*(byte *)((uVar3 & 0xff) + 0x200e1558) |
          (uint)*(byte *)((uVar3 >> 0x18) + 0x200e1558) << 0x18 |
          (uint)*(byte *)(((uVar3 << 8) >> 0x18) + 0x200e1558) << 0x10;
  uVar3 = uVar6 | (uint)*(byte *)(((uVar3 << 0x10) >> 0x18) + 0x200e1558) << 8;
  uVar6 = uVar5 ^ uVar3 ^ (uVar6 >> 0x13 | uVar3 << 0xd) ^ (uVar3 >> 9 | uVar3 << 0x17);
  uVar3 = uVar4 ^ uVar6 ^ uVar2 ^ 0xfc030a11;
  param_1[8] = uVar6;
  uVar5 = (uint)*(byte *)((uVar3 & 0xff) + 0x200e1558) |
          (uint)*(byte *)((uVar3 >> 0x18) + 0x200e1558) << 0x18 |
          (uint)*(byte *)(((uVar3 << 8) >> 0x18) + 0x200e1558) << 0x10;
  uVar3 = uVar5 | (uint)*(byte *)(((uVar3 << 0x10) >> 0x18) + 0x200e1558) << 8;
  uVar5 = uVar1 ^ uVar3 ^ (uVar5 >> 0x13 | uVar3 << 0xd) ^ (uVar3 >> 9 | uVar3 << 0x17);
  uVar1 = uVar2 ^ uVar5 ^ uVar6 ^ 0x181f262d;
  param_1[9] = uVar5;
  uVar3 = (uint)*(byte *)((uVar1 & 0xff) + 0x200e1558) |
          (uint)*(byte *)((uVar1 >> 0x18) + 0x200e1558) << 0x18 |
          (uint)*(byte *)(((uVar1 << 8) >> 0x18) + 0x200e1558) << 0x10;
  uVar1 = uVar3 | (uint)*(byte *)(((uVar1 << 0x10) >> 0x18) + 0x200e1558) << 8;
  uVar3 = uVar4 ^ uVar1 ^ (uVar3 >> 0x13 | uVar1 << 0xd) ^ (uVar1 >> 9 | uVar1 << 0x17);
  uVar1 = uVar6 ^ uVar3 ^ uVar5 ^ 0x343b4249;
  param_1[10] = uVar3;
  uVar4 = (uint)*(byte *)((uVar1 & 0xff) + 0x200e1558) |
          (uint)*(byte *)((uVar1 >> 0x18) + 0x200e1558) << 0x18 |
          (uint)*(byte *)(((uVar1 << 8) >> 0x18) + 0x200e1558) << 0x10;
  uVar1 = uVar4 | (uint)*(byte *)(((uVar1 << 0x10) >> 0x18) + 0x200e1558) << 8;
  uVar7 = uVar2 ^ uVar1 ^ (uVar4 >> 0x13 | uVar1 << 0xd) ^ (uVar1 >> 9 | uVar1 << 0x17);
  uVar1 = uVar5 ^ uVar7 ^ uVar3 ^ 0x50575e65;
  param_1[0xb] = uVar7;
  uVar2 = (uint)*(byte *)((uVar1 & 0xff) + 0x200e1558) |
          (uint)*(byte *)((uVar1 >> 0x18) + 0x200e1558) << 0x18 |
          (uint)*(byte *)(((uVar1 << 8) >> 0x18) + 0x200e1558) << 0x10;
  uVar1 = uVar2 | (uint)*(byte *)(((uVar1 << 0x10) >> 0x18) + 0x200e1558) << 8;
  uVar4 = uVar6 ^ uVar1 ^ (uVar2 >> 0x13 | uVar1 << 0xd) ^ (uVar1 >> 9 | uVar1 << 0x17);
  uVar1 = uVar3 ^ uVar4 ^ uVar7 ^ 0x6c737a81;
  param_1[0xc] = uVar4;
  uVar2 = (uint)*(byte *)((uVar1 & 0xff) + 0x200e1558) |
          (uint)*(byte *)((uVar1 >> 0x18) + 0x200e1558) << 0x18 |
          (uint)*(byte *)(((uVar1 << 8) >> 0x18) + 0x200e1558) << 0x10;
  uVar1 = uVar2 | (uint)*(byte *)(((uVar1 << 0x10) >> 0x18) + 0x200e1558) << 8;
  uVar2 = uVar5 ^ uVar1 ^ (uVar2 >> 0x13 | uVar1 << 0xd) ^ (uVar1 >> 9 | uVar1 << 0x17);
  uVar5 = uVar7 ^ uVar2 ^ uVar4 ^ 0x888f969d;
  param_1[0xd] = uVar2;
  uVar1 = (uint)*(byte *)((uVar5 & 0xff) + 0x200e1558) |
          (uint)*(byte *)((uVar5 >> 0x18) + 0x200e1558) << 0x18 |
          (uint)*(byte *)(((uVar5 << 8) >> 0x18) + 0x200e1558) << 0x10;
  uVar5 = uVar1 | (uint)*(byte *)(((uVar5 << 0x10) >> 0x18) + 0x200e1558) << 8;
  uVar1 = uVar3 ^ uVar5 ^ (uVar1 >> 0x13 | uVar5 << 0xd) ^ (uVar5 >> 9 | uVar5 << 0x17);
  uVar5 = uVar4 ^ uVar1 ^ uVar2 ^ 0xa4abb2b9;
  param_1[0xe] = uVar1;
  uVar3 = (uint)*(byte *)((uVar5 & 0xff) + 0x200e1558) |
          (uint)*(byte *)((uVar5 >> 0x18) + 0x200e1558) << 0x18 |
          (uint)*(byte *)(((uVar5 << 8) >> 0x18) + 0x200e1558) << 0x10;
  uVar5 = uVar3 | (uint)*(byte *)(((uVar5 << 0x10) >> 0x18) + 0x200e1558) << 8;
  uVar3 = uVar7 ^ uVar5 ^ (uVar3 >> 0x13 | uVar5 << 0xd) ^ (uVar5 >> 9 | uVar5 << 0x17);
  uVar5 = uVar2 ^ uVar3 ^ uVar1 ^ 0xc0c7ced5;
  param_1[0xf] = uVar3;
  uVar6 = (uint)*(byte *)((uVar5 & 0xff) + 0x200e1558) |
          (uint)*(byte *)((uVar5 >> 0x18) + 0x200e1558) << 0x18 |
          (uint)*(byte *)(((uVar5 << 8) >> 0x18) + 0x200e1558) << 0x10;
  uVar5 = uVar6 | (uint)*(byte *)(((uVar5 << 0x10) >> 0x18) + 0x200e1558) << 8;
  uVar6 = uVar4 ^ uVar5 ^ (uVar6 >> 0x13 | uVar5 << 0xd) ^ (uVar5 >> 9 | uVar5 << 0x17);
  uVar5 = uVar1 ^ uVar6 ^ uVar3 ^ 0xdce3eaf1;
  param_1[0x10] = uVar6;
  uVar4 = (uint)*(byte *)((uVar5 & 0xff) + 0x200e1558) |
          (uint)*(byte *)((uVar5 >> 0x18) + 0x200e1558) << 0x18 |
          (uint)*(byte *)(((uVar5 << 8) >> 0x18) + 0x200e1558) << 0x10;
  uVar5 = uVar4 | (uint)*(byte *)(((uVar5 << 0x10) >> 0x18) + 0x200e1558) << 8;
  uVar4 = uVar2 ^ uVar5 ^ (uVar4 >> 0x13 | uVar5 << 0xd) ^ (uVar5 >> 9 | uVar5 << 0x17);
  uVar2 = uVar3 ^ uVar4 ^ uVar6 ^ 0xf8ff060d;
  param_1[0x11] = uVar4;
  uVar5 = (uint)*(byte *)((uVar2 & 0xff) + 0x200e1558) |
          (uint)*(byte *)((uVar2 >> 0x18) + 0x200e1558) << 0x18 |
          (uint)*(byte *)(((uVar2 << 8) >> 0x18) + 0x200e1558) << 0x10;
  uVar2 = uVar5 | (uint)*(byte *)(((uVar2 << 0x10) >> 0x18) + 0x200e1558) << 8;
  uVar5 = uVar1 ^ uVar2 ^ (uVar5 >> 0x13 | uVar2 << 0xd) ^ (uVar2 >> 9 | uVar2 << 0x17);
  uVar1 = uVar6 ^ uVar5 ^ uVar4 ^ 0x141b2229;
  param_1[0x12] = uVar5;
  uVar2 = (uint)*(byte *)((uVar1 & 0xff) + 0x200e1558) |
          (uint)*(byte *)((uVar1 >> 0x18) + 0x200e1558) << 0x18 |
          (uint)*(byte *)(((uVar1 << 8) >> 0x18) + 0x200e1558) << 0x10;
  uVar1 = uVar2 | (uint)*(byte *)(((uVar1 << 0x10) >> 0x18) + 0x200e1558) << 8;
  uVar7 = uVar3 ^ uVar1 ^ (uVar2 >> 0x13 | uVar1 << 0xd) ^ (uVar1 >> 9 | uVar1 << 0x17);
  uVar2 = uVar4 ^ uVar7 ^ uVar5 ^ 0x30373e45;
  param_1[0x13] = uVar7;
  uVar1 = (uint)*(byte *)((uVar2 & 0xff) + 0x200e1558) |
          (uint)*(byte *)((uVar2 >> 0x18) + 0x200e1558) << 0x18 |
          (uint)*(byte *)(((uVar2 << 8) >> 0x18) + 0x200e1558) << 0x10;
  uVar2 = uVar1 | (uint)*(byte *)(((uVar2 << 0x10) >> 0x18) + 0x200e1558) << 8;
  uVar1 = uVar6 ^ uVar2 ^ (uVar1 >> 0x13 | uVar2 << 0xd) ^ (uVar2 >> 9 | uVar2 << 0x17);
  uVar2 = uVar5 ^ uVar1 ^ uVar7 ^ 0x4c535a61;
  param_1[0x14] = uVar1;
  uVar3 = (uint)*(byte *)((uVar2 & 0xff) + 0x200e1558) |
          (uint)*(byte *)((uVar2 >> 0x18) + 0x200e1558) << 0x18 |
          (uint)*(byte *)(((uVar2 << 8) >> 0x18) + 0x200e1558) << 0x10;
  uVar2 = uVar3 | (uint)*(byte *)(((uVar2 << 0x10) >> 0x18) + 0x200e1558) << 8;
  uVar4 = uVar4 ^ uVar2 ^ (uVar3 >> 0x13 | uVar2 << 0xd) ^ (uVar2 >> 9 | uVar2 << 0x17);
  uVar3 = uVar7 ^ uVar4 ^ uVar1 ^ 0x686f767d;
  param_1[0x15] = uVar4;
  uVar2 = (uint)*(byte *)((uVar3 & 0xff) + 0x200e1558) |
          (uint)*(byte *)((uVar3 >> 0x18) + 0x200e1558) << 0x18 |
          (uint)*(byte *)(((uVar3 << 8) >> 0x18) + 0x200e1558) << 0x10;
  uVar3 = uVar2 | (uint)*(byte *)(((uVar3 << 0x10) >> 0x18) + 0x200e1558) << 8;
  uVar3 = uVar5 ^ uVar3 ^ (uVar2 >> 0x13 | uVar3 << 0xd) ^ (uVar3 >> 9 | uVar3 << 0x17);
  uVar5 = uVar1 ^ uVar3 ^ uVar4 ^ 0x848b9299;
  param_1[0x16] = uVar3;
  uVar2 = (uint)*(byte *)((uVar5 & 0xff) + 0x200e1558) |
          (uint)*(byte *)((uVar5 >> 0x18) + 0x200e1558) << 0x18 |
          (uint)*(byte *)(((uVar5 << 8) >> 0x18) + 0x200e1558) << 0x10;
  uVar5 = uVar2 | (uint)*(byte *)(((uVar5 << 0x10) >> 0x18) + 0x200e1558) << 8;
  uVar6 = uVar7 ^ uVar5 ^ (uVar2 >> 0x13 | uVar5 << 0xd) ^ (uVar5 >> 9 | uVar5 << 0x17);
  uVar5 = uVar4 ^ uVar6 ^ uVar3 ^ 0xa0a7aeb5;
  param_1[0x17] = uVar6;
  uVar2 = (uint)*(byte *)((uVar5 & 0xff) + 0x200e1558) |
          (uint)*(byte *)((uVar5 >> 0x18) + 0x200e1558) << 0x18 |
          (uint)*(byte *)(((uVar5 << 8) >> 0x18) + 0x200e1558) << 0x10;
  uVar5 = uVar2 | (uint)*(byte *)(((uVar5 << 0x10) >> 0x18) + 0x200e1558) << 8;
  uVar7 = uVar1 ^ uVar5 ^ (uVar2 >> 0x13 | uVar5 << 0xd) ^ (uVar5 >> 9 | uVar5 << 0x17);
  uVar5 = uVar3 ^ uVar7 ^ uVar6 ^ 0xbcc3cad1;
  param_1[0x18] = uVar7;
  uVar1 = (uint)*(byte *)((uVar5 & 0xff) + 0x200e1558) |
          (uint)*(byte *)((uVar5 >> 0x18) + 0x200e1558) << 0x18 |
          (uint)*(byte *)(((uVar5 << 8) >> 0x18) + 0x200e1558) << 0x10;
  uVar5 = uVar1 | (uint)*(byte *)(((uVar5 << 0x10) >> 0x18) + 0x200e1558) << 8;
  uVar1 = uVar4 ^ uVar5 ^ (uVar1 >> 0x13 | uVar5 << 0xd) ^ (uVar5 >> 9 | uVar5 << 0x17);
  uVar2 = uVar6 ^ uVar1 ^ uVar7 ^ 0xd8dfe6ed;
  param_1[0x19] = uVar1;
  uVar5 = (uint)*(byte *)((uVar2 & 0xff) + 0x200e1558) |
          (uint)*(byte *)((uVar2 >> 0x18) + 0x200e1558) << 0x18 |
          (uint)*(byte *)(((uVar2 << 8) >> 0x18) + 0x200e1558) << 0x10;
  uVar2 = uVar5 | (uint)*(byte *)(((uVar2 << 0x10) >> 0x18) + 0x200e1558) << 8;
  uVar2 = uVar3 ^ uVar2 ^ (uVar5 >> 0x13 | uVar2 << 0xd) ^ (uVar2 >> 9 | uVar2 << 0x17);
  uVar3 = uVar7 ^ uVar2 ^ uVar1 ^ 0xf4fb0209;
  param_1[0x1a] = uVar2;
  uVar5 = (uint)*(byte *)((uVar3 & 0xff) + 0x200e1558) |
          (uint)*(byte *)((uVar3 >> 0x18) + 0x200e1558) << 0x18 |
          (uint)*(byte *)(((uVar3 << 8) >> 0x18) + 0x200e1558) << 0x10;
  uVar3 = uVar5 | (uint)*(byte *)(((uVar3 << 0x10) >> 0x18) + 0x200e1558) << 8;
  uVar5 = uVar6 ^ uVar3 ^ (uVar5 >> 0x13 | uVar3 << 0xd) ^ (uVar3 >> 9 | uVar3 << 0x17);
  uVar3 = uVar1 ^ uVar5 ^ uVar2 ^ 0x10171e25;
  param_1[0x1b] = uVar5;
  uVar4 = (uint)*(byte *)((uVar3 & 0xff) + 0x200e1558) |
          (uint)*(byte *)((uVar3 >> 0x18) + 0x200e1558) << 0x18 |
          (uint)*(byte *)(((uVar3 << 8) >> 0x18) + 0x200e1558) << 0x10;
  uVar3 = uVar4 | (uint)*(byte *)(((uVar3 << 0x10) >> 0x18) + 0x200e1558) << 8;
  uVar6 = uVar7 ^ uVar3 ^ (uVar4 >> 0x13 | uVar3 << 0xd) ^ (uVar3 >> 9 | uVar3 << 0x17);
  uVar4 = uVar2 ^ uVar6 ^ uVar5 ^ 0x2c333a41;
  param_1[0x1c] = uVar6;
  uVar3 = (uint)*(byte *)((uVar4 & 0xff) + 0x200e1558) |
          (uint)*(byte *)((uVar4 >> 0x18) + 0x200e1558) << 0x18 |
          (uint)*(byte *)(((uVar4 << 8) >> 0x18) + 0x200e1558) << 0x10;
  uVar4 = uVar3 | (uint)*(byte *)(((uVar4 << 0x10) >> 0x18) + 0x200e1558) << 8;
  uVar1 = uVar1 ^ uVar4 ^ (uVar3 >> 0x13 | uVar4 << 0xd) ^ (uVar4 >> 9 | uVar4 << 0x17);
  uVar4 = uVar5 ^ uVar1 ^ uVar6 ^ 0x484f565d;
  param_1[0x1d] = uVar1;
  uVar3 = (uint)*(byte *)((uVar4 & 0xff) + 0x200e1558) |
          (uint)*(byte *)((uVar4 >> 0x18) + 0x200e1558) << 0x18 |
          (uint)*(byte *)(((uVar4 << 8) >> 0x18) + 0x200e1558) << 0x10;
  uVar4 = uVar3 | (uint)*(byte *)(((uVar4 << 0x10) >> 0x18) + 0x200e1558) << 8;
  uVar2 = uVar2 ^ uVar4 ^ (uVar3 >> 0x13 | uVar4 << 0xd) ^ (uVar4 >> 9 | uVar4 << 0x17);
  param_1[0x1e] = uVar2;
  uVar2 = uVar1 ^ uVar2 ^ uVar6 ^ 0x646b7279;
  uVar1 = (uint)*(byte *)((uVar2 & 0xff) + 0x200e1558) |
          (uint)*(byte *)((uVar2 >> 0x18) + 0x200e1558) << 0x18 |
          (uint)*(byte *)(((uVar2 << 8) >> 0x18) + 0x200e1558) << 0x10;
  uVar2 = uVar1 | (uint)*(byte *)(((uVar2 << 0x10) >> 0x18) + 0x200e1558) << 8;
  param_1[0x1f] = uVar5 ^ uVar2 ^ (uVar1 >> 0x13 | uVar2 << 0xd) ^ (uVar2 >> 9 | uVar2 << 0x17);
  return;
}


