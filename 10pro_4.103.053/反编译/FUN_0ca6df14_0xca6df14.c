// FUN_0ca6df14 @ 0xca6df14  (thumb)

undefined4 FUN_0ca6df14(int *param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  
  if (param_3 == 0xc0) {
    *param_1 = 0xc;
  }
  else if (param_3 == 0x100) {
    *param_1 = 0xe;
  }
  else {
    if (param_3 != 0x80) {
      return 0xffffffe0;
    }
    *param_1 = 10;
  }
  if (iRam20138abc == 0) {
    FUN_0ca6dbfc();
    iRam20138abc = 1;
  }
  puVar4 = (uint *)(param_1 + 2);
  param_1[1] = 0;
  *puVar4 = *param_2;
  param_1[3] = param_2[1];
  param_1[4] = param_2[2];
  param_1[5] = param_2[3];
  if (param_3 >> 5 != 4) {
    param_1[6] = param_2[4];
    param_1[7] = param_2[5];
    if (param_3 >> 5 != 6) {
      param_1[8] = param_2[6];
      param_1[9] = param_2[7];
    }
  }
  iVar2 = *param_1;
  if (iVar2 == 0xc) {
    uVar12 = param_1[7];
    uVar10 = param_1[6];
    uVar6 = uRam20138ac0 ^ *puVar4 ^ (uint)*(byte *)(((uVar12 << 0x10) >> 0x18) + 0x2013abe8) ^
            (uint)*(byte *)((uVar12 >> 0x18) + 0x2013abe8) << 0x10 ^
            (uint)*(byte *)((uVar12 & 0xff) + 0x2013abe8) << 0x18 ^
            (uint)*(byte *)(((uVar12 << 8) >> 0x18) + 0x2013abe8) << 8;
    uVar1 = param_1[3] ^ uVar6;
    uVar3 = param_1[4] ^ uVar1;
    uVar9 = param_1[5] ^ uVar3;
    param_1[10] = uVar3;
    param_1[0xb] = uVar9;
    uVar12 = uVar12 ^ uVar10 ^ uVar9;
    param_1[8] = uVar6;
    param_1[9] = uVar1;
    param_1[0xc] = uVar10 ^ uVar9;
    param_1[0xd] = uVar12;
    uVar3 = (uint)*(byte *)(((uVar12 << 0x10) >> 0x18) + 0x2013abe8) ^ uRam20138ac4 ^ uVar6 ^
            (uint)*(byte *)((uVar12 >> 0x18) + 0x2013abe8) << 0x10 ^
            (uint)*(byte *)((uVar12 & 0xff) + 0x2013abe8) << 0x18 ^
            (uint)*(byte *)(((uVar12 << 8) >> 0x18) + 0x2013abe8) << 8;
    uVar11 = param_1[4] ^ uVar3;
    param_1[0xe] = uVar3;
    param_1[0xf] = uVar1 ^ uVar3;
    uVar5 = uVar10 ^ uVar11;
    uVar6 = uVar12 ^ uVar5;
    param_1[0x10] = uVar11;
    param_1[0x12] = uVar5;
    param_1[0x13] = uVar6;
    param_1[0x11] = uVar9 ^ uVar11;
    uVar13 = (uint)*(byte *)(((uVar6 << 0x10) >> 0x18) + 0x2013abe8) ^ uVar3 ^ uRam20138ac8 ^
             (uint)*(byte *)((uVar6 >> 0x18) + 0x2013abe8) << 0x10 ^
             (uint)*(byte *)((uVar6 & 0xff) + 0x2013abe8) << 0x18 ^
             (uint)*(byte *)(((uVar6 << 8) >> 0x18) + 0x2013abe8) << 8;
    uVar6 = uVar1 ^ uVar3 ^ uVar13;
    uVar9 = uVar9 ^ uVar6;
    param_1[0x18] = uVar5 ^ uVar9;
    param_1[0x14] = uVar13;
    param_1[0x15] = uVar6;
    param_1[0x16] = uVar11 ^ uVar6;
    uVar3 = uRam20138acc;
    uVar5 = uVar12 ^ uVar9;
    param_1[0x17] = uVar9;
    param_1[0x19] = uVar5;
    uVar1 = (uint)*(byte *)(((uVar5 << 0x10) >> 0x18) + 0x2013abe8) ^ uVar13 ^ uVar3 ^
            (uint)*(byte *)((uVar5 >> 0x18) + 0x2013abe8) << 0x10 ^
            (uint)*(byte *)((uVar5 & 0xff) + 0x2013abe8) << 0x18 ^
            (uint)*(byte *)(((uVar5 << 8) >> 0x18) + 0x2013abe8) << 8;
    uVar10 = uVar10 ^ uVar1;
    uVar5 = uVar5 ^ uVar10;
    param_1[0x1a] = uVar1;
    param_1[0x1b] = uVar6 ^ uVar1;
    param_1[0x1e] = uVar10;
    param_1[0x1f] = uVar5;
    uVar3 = uRam20138ad0;
    uVar11 = uVar11 ^ uVar1;
    param_1[0x1c] = uVar11;
    param_1[0x1d] = uVar9 ^ uVar11;
    uVar5 = (uint)*(byte *)(((uVar5 << 0x10) >> 0x18) + 0x2013abe8) ^ uVar1 ^ uVar3 ^
            (uint)*(byte *)((uVar5 >> 0x18) + 0x2013abe8) << 0x10 ^
            (uint)*(byte *)((uVar5 & 0xff) + 0x2013abe8) << 0x18 ^
            (uint)*(byte *)(((uVar5 << 8) >> 0x18) + 0x2013abe8) << 8;
    uVar1 = uVar6 ^ uVar1 ^ uVar5;
    uVar9 = uVar9 ^ uVar1;
    param_1[0x20] = uVar5;
    param_1[0x21] = uVar1;
    uVar12 = uVar12 ^ uVar1;
    param_1[0x22] = uVar11 ^ uVar1;
    uVar3 = uRam20138ad4;
    param_1[0x25] = uVar12;
    param_1[0x24] = uVar10 ^ uVar9;
    param_1[0x23] = uVar9;
    uVar13 = (uint)*(byte *)(((uVar12 << 0x10) >> 0x18) + 0x2013abe8) ^ uVar5 ^ uVar3 ^
             (uint)*(byte *)((uVar12 >> 0x18) + 0x2013abe8) << 0x10 ^
             (uint)*(byte *)((uVar12 & 0xff) + 0x2013abe8) << 0x18 ^
             (uint)*(byte *)(((uVar12 << 8) >> 0x18) + 0x2013abe8) << 8;
    uVar11 = uVar11 ^ uVar13;
    param_1[0x26] = uVar13;
    param_1[0x27] = uVar1 ^ uVar13;
    param_1[0x29] = uVar9 ^ uVar11;
    uVar3 = uRam20138ad8;
    uVar7 = uVar10 ^ uVar11;
    uVar5 = uVar12 ^ uVar7;
    param_1[0x2a] = uVar7;
    param_1[0x2b] = uVar5;
    param_1[0x28] = uVar11;
    uVar6 = uRam20138adc;
    uVar5 = (uint)*(byte *)(((uVar5 << 0x10) >> 0x18) + 0x2013abe8) ^ uVar13 ^ uVar3 ^
            (uint)*(byte *)((uVar5 >> 0x18) + 0x2013abe8) << 0x10 ^
            (uint)*(byte *)((uVar5 & 0xff) + 0x2013abe8) << 0x18 ^
            (uint)*(byte *)(((uVar5 << 8) >> 0x18) + 0x2013abe8) << 8;
    uVar3 = uVar1 ^ uVar13 ^ uVar5;
    uVar9 = uVar9 ^ uVar3;
    uVar12 = uVar12 ^ uVar9;
    param_1[0x2c] = uVar5;
    param_1[0x2d] = uVar3;
    param_1[0x2f] = uVar9;
    param_1[0x31] = uVar12;
    param_1[0x2e] = uVar11 ^ uVar3;
    param_1[0x30] = uVar7 ^ uVar9;
    uVar6 = (uint)*(byte *)(((uVar12 << 0x10) >> 0x18) + 0x2013abe8) ^ uVar5 ^ uVar6 ^
            (uint)*(byte *)((uVar12 >> 0x18) + 0x2013abe8) << 0x10 ^
            (uint)*(byte *)((uVar12 & 0xff) + 0x2013abe8) << 0x18 ^
            (uint)*(byte *)(((uVar12 << 8) >> 0x18) + 0x2013abe8) << 8;
    param_1[0x33] = uVar3 ^ uVar6;
    param_1[0x34] = uVar6 ^ uVar11;
    param_1[0x35] = uVar9 ^ uVar6 ^ uVar11;
    param_1[0x36] = uVar10 ^ uVar6;
    param_1[0x32] = uVar6;
    param_1[0x37] = uVar12 ^ uVar10 ^ uVar6;
  }
  else if (iVar2 == 0xe) {
    uVar10 = param_1[4];
    puVar8 = (uint *)0x20138abc;
    uVar9 = param_1[3];
    uVar3 = param_1[9];
    uVar1 = *puVar4;
    uVar5 = param_1[7];
    uVar12 = param_1[8];
    uVar6 = param_1[5];
    uVar13 = param_1[6];
    do {
      puVar8 = puVar8 + 1;
      uVar1 = uVar1 ^ ((uint)*(byte *)(((uVar3 << 0x10) >> 0x18) + 0x2013abe8) |
                      (uint)*(byte *)((uVar3 >> 0x18) + 0x2013abe8) << 0x10) ^ *puVar8 ^
                      (uint)*(byte *)((uVar3 & 0xff) + 0x2013abe8) << 0x18 ^
                      (uint)*(byte *)(((uVar3 << 8) >> 0x18) + 0x2013abe8) << 8;
      uVar9 = uVar9 ^ uVar1;
      uVar10 = uVar10 ^ uVar9;
      uVar6 = uVar6 ^ uVar10;
      puVar4[8] = uVar1;
      puVar4[9] = uVar9;
      puVar4[10] = uVar10;
      puVar4[0xb] = uVar6;
      uVar13 = uVar13 ^ ((uint)*(byte *)((uVar6 & 0xff) + 0x2013abe8) |
                         (uint)*(byte *)((uVar6 >> 0x18) + 0x2013abe8) << 0x18 |
                         (uint)*(byte *)(((uVar6 << 0x10) >> 0x18) + 0x2013abe8) << 8 |
                        (uint)*(byte *)(((uVar6 << 8) >> 0x18) + 0x2013abe8) << 0x10);
      uVar5 = uVar5 ^ uVar13;
      uVar12 = uVar12 ^ uVar5;
      uVar3 = uVar3 ^ uVar12;
      puVar4[0xc] = uVar13;
      puVar4[0xd] = uVar5;
      puVar4[0xe] = uVar12;
      puVar4[0xf] = uVar3;
      puVar4 = puVar4 + 8;
    } while (puVar8 != (uint *)0x20138ad8);
  }
  else if (iVar2 == 10) {
    uVar1 = param_1[5];
    uVar6 = (uint)*(byte *)(((uVar1 << 0x10) >> 0x18) + 0x2013abe8) ^ *puVar4 ^ uRam20138ac0 ^
            (uint)*(byte *)((uVar1 >> 0x18) + 0x2013abe8) << 0x10 ^
            (uint)*(byte *)((uVar1 & 0xff) + 0x2013abe8) << 0x18 ^
            (uint)*(byte *)(((uVar1 << 8) >> 0x18) + 0x2013abe8) << 8;
    uVar3 = param_1[3] ^ uVar6;
    uVar9 = uVar3 ^ param_1[4];
    uVar1 = uVar9 ^ uVar1;
    param_1[6] = uVar6;
    param_1[7] = uVar3;
    param_1[8] = uVar9;
    param_1[9] = uVar1;
    uVar6 = (uint)*(byte *)(((uVar1 << 0x10) >> 0x18) + 0x2013abe8) ^ uVar6 ^ uRam20138ac4 ^
            (uint)*(byte *)((uVar1 >> 0x18) + 0x2013abe8) << 0x10 ^
            (uint)*(byte *)((uVar1 & 0xff) + 0x2013abe8) << 0x18 ^
            (uint)*(byte *)(((uVar1 << 8) >> 0x18) + 0x2013abe8) << 8;
    param_1[10] = uVar6;
    param_1[0xb] = uVar3 ^ uVar6;
    uVar5 = param_1[4] ^ uVar6;
    uVar9 = uVar5 ^ uVar1;
    param_1[0xc] = uVar5;
    param_1[0xd] = uVar9;
    uVar9 = (uint)*(byte *)(((uVar9 << 0x10) >> 0x18) + 0x2013abe8) ^ uVar6 ^ uRam20138ac8 ^
            (uint)*(byte *)((uVar9 >> 0x18) + 0x2013abe8) << 0x10 ^
            (uint)*(byte *)((uVar9 & 0xff) + 0x2013abe8) << 0x18 ^
            (uint)*(byte *)(((uVar9 << 8) >> 0x18) + 0x2013abe8) << 8;
    uVar6 = uVar9 ^ uVar3 ^ uVar6;
    param_1[0xe] = uVar9;
    param_1[0xf] = uVar6;
    uVar1 = uVar1 ^ uVar6;
    param_1[0x11] = uVar1;
    param_1[0x10] = uVar6 ^ uVar5;
    uVar9 = (uint)*(byte *)(((uVar1 << 0x10) >> 0x18) + 0x2013abe8) ^ uVar9 ^ uRam20138acc ^
            (uint)*(byte *)((uVar1 >> 0x18) + 0x2013abe8) << 0x10 ^
            (uint)*(byte *)((uVar1 & 0xff) + 0x2013abe8) << 0x18 ^
            (uint)*(byte *)(((uVar1 << 8) >> 0x18) + 0x2013abe8) << 8;
    param_1[0x12] = uVar9;
    param_1[0x13] = uVar6 ^ uVar9;
    uVar3 = uRam20138ad0;
    uVar5 = uVar5 ^ uVar9;
    uVar12 = uVar1 ^ uVar5;
    param_1[0x14] = uVar5;
    param_1[0x15] = uVar12;
    uVar12 = (uint)*(byte *)(((uVar12 << 0x10) >> 0x18) + 0x2013abe8) ^ uVar9 ^ uVar3 ^
             (uint)*(byte *)((uVar12 >> 0x18) + 0x2013abe8) << 0x10 ^
             (uint)*(byte *)((uVar12 & 0xff) + 0x2013abe8) << 0x18 ^
             (uint)*(byte *)(((uVar12 << 8) >> 0x18) + 0x2013abe8) << 8;
    uVar6 = uVar6 ^ uVar9 ^ uVar12;
    param_1[0x16] = uVar12;
    param_1[0x17] = uVar6;
    param_1[0x18] = uVar5 ^ uVar6;
    uVar3 = uRam20138ad4;
    uVar1 = uVar1 ^ uVar6;
    param_1[0x19] = uVar1;
    uVar9 = (uint)*(byte *)(((uVar1 << 0x10) >> 0x18) + 0x2013abe8) ^ uVar12 ^ uVar3 ^
            (uint)*(byte *)((uVar1 >> 0x18) + 0x2013abe8) << 0x10 ^
            (uint)*(byte *)((uVar1 & 0xff) + 0x2013abe8) << 0x18 ^
            (uint)*(byte *)(((uVar1 << 8) >> 0x18) + 0x2013abe8) << 8;
    param_1[0x1a] = uVar9;
    param_1[0x1b] = uVar6 ^ uVar9;
    uVar3 = uRam20138ad8;
    uVar5 = uVar5 ^ uVar9;
    uVar12 = uVar1 ^ uVar5;
    param_1[0x1c] = uVar5;
    param_1[0x1d] = uVar12;
    uVar12 = (uint)*(byte *)(((uVar12 << 0x10) >> 0x18) + 0x2013abe8) ^ uVar9 ^ uVar3 ^
             (uint)*(byte *)((uVar12 >> 0x18) + 0x2013abe8) << 0x10 ^
             (uint)*(byte *)((uVar12 & 0xff) + 0x2013abe8) << 0x18 ^
             (uint)*(byte *)(((uVar12 << 8) >> 0x18) + 0x2013abe8) << 8;
    uVar9 = uVar6 ^ uVar9 ^ uVar12;
    param_1[0x1e] = uVar12;
    param_1[0x1f] = uVar9;
    param_1[0x20] = uVar5 ^ uVar9;
    uVar3 = uRam20138adc;
    uVar1 = uVar1 ^ uVar9;
    param_1[0x21] = uVar1;
    uVar6 = uRam20138ae4;
    uVar3 = (uint)*(byte *)(((uVar1 << 0x10) >> 0x18) + 0x2013abe8) ^ uVar12 ^ uVar3 ^
            (uint)*(byte *)((uVar1 >> 0x18) + 0x2013abe8) << 0x10 ^
            (uint)*(byte *)((uVar1 & 0xff) + 0x2013abe8) << 0x18 ^
            (uint)*(byte *)(((uVar1 << 8) >> 0x18) + 0x2013abe8) << 8;
    param_1[0x22] = uVar3;
    param_1[0x23] = uVar9 ^ uVar3;
    uVar5 = uVar5 ^ uVar3;
    uVar12 = uVar1 ^ uVar5;
    param_1[0x24] = uVar5;
    param_1[0x25] = uVar12;
    uVar12 = uVar3 ^ uRam20138ae0 ^ (uint)*(byte *)(((uVar12 << 0x10) >> 0x18) + 0x2013abe8) ^
             (uint)*(byte *)((uVar12 >> 0x18) + 0x2013abe8) << 0x10 ^
             (uint)*(byte *)((uVar12 & 0xff) + 0x2013abe8) << 0x18 ^
             (uint)*(byte *)(((uVar12 << 8) >> 0x18) + 0x2013abe8) << 8;
    uVar9 = uVar9 ^ uVar3 ^ uVar12;
    uVar1 = uVar1 ^ uVar9;
    param_1[0x26] = uVar12;
    param_1[0x27] = uVar9;
    param_1[0x29] = uVar1;
    param_1[0x28] = uVar5 ^ uVar9;
    uVar3 = uVar12 ^ uVar6 ^ (uint)*(byte *)(((uVar1 << 0x10) >> 0x18) + 0x2013abe8) ^
            (uint)*(byte *)((uVar1 >> 0x18) + 0x2013abe8) << 0x10 ^
            (uint)*(byte *)((uVar1 & 0xff) + 0x2013abe8) << 0x18 ^
            (uint)*(byte *)(((uVar1 << 8) >> 0x18) + 0x2013abe8) << 8;
    param_1[0x2a] = uVar3;
    param_1[0x2b] = uVar9 ^ uVar3;
    param_1[0x2c] = uVar5 ^ uVar3;
    param_1[0x2d] = uVar1 ^ uVar5 ^ uVar3;
  }
  return 0;
}


