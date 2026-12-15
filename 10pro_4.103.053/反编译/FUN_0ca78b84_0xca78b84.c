// FUN_0ca78b84 @ 0xca78b84  (thumb)

int FUN_0ca78b84(int *param_1,uint *param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  
  uVar6 = param_3 >> 1;
  if ((param_3 != 0x100) && (param_3 != 0x200)) {
    return -0x20;
  }
  iVar1 = FUN_0ca6df14(param_1 + 0x46,(param_3 >> 4) + (int)param_2,uVar6,param_4,param_4);
  if (iVar1 != 0) {
    return iVar1;
  }
  if (uVar6 == 0xc0) {
    *param_1 = 0xc;
  }
  else if (uVar6 == 0x100) {
    *param_1 = 0xe;
  }
  else {
    if (uVar6 != 0x80) {
      return -0x20;
    }
    *param_1 = 10;
  }
  if (iRam20138abc == 0) {
    FUN_0ca6dbfc();
    iRam20138abc = 1;
  }
  puVar3 = (uint *)(param_1 + 2);
  param_1[1] = 0;
  *puVar3 = *param_2;
  param_1[3] = param_2[1];
  param_1[4] = param_2[2];
  param_1[5] = param_2[3];
  if (param_3 >> 6 != 4) {
    param_1[6] = param_2[4];
    param_1[7] = param_2[5];
    if (param_3 >> 6 != 6) {
      param_1[8] = param_2[6];
      param_1[9] = param_2[7];
    }
  }
  iVar1 = *param_1;
  if (iVar1 == 0xc) {
    uVar12 = param_1[7];
    uVar10 = param_1[6];
    uVar5 = uRam20138ac0 ^ *puVar3 ^ (uint)*(byte *)(((uVar12 << 0x10) >> 0x18) + 0x2013abe8) ^
            (uint)*(byte *)((uVar12 >> 0x18) + 0x2013abe8) << 0x10 ^
            (uint)*(byte *)((uVar12 & 0xff) + 0x2013abe8) << 0x18 ^
            (uint)*(byte *)(((uVar12 << 8) >> 0x18) + 0x2013abe8) << 8;
    uVar2 = param_1[3] ^ uVar5;
    uVar6 = param_1[4] ^ uVar2;
    uVar9 = param_1[5] ^ uVar6;
    param_1[10] = uVar6;
    param_1[0xb] = uVar9;
    uVar12 = uVar12 ^ uVar10 ^ uVar9;
    param_1[8] = uVar5;
    param_1[9] = uVar2;
    param_1[0xc] = uVar10 ^ uVar9;
    param_1[0xd] = uVar12;
    uVar6 = (uint)*(byte *)(((uVar12 << 0x10) >> 0x18) + 0x2013abe8) ^ uRam20138ac4 ^ uVar5 ^
            (uint)*(byte *)((uVar12 >> 0x18) + 0x2013abe8) << 0x10 ^
            (uint)*(byte *)((uVar12 & 0xff) + 0x2013abe8) << 0x18 ^
            (uint)*(byte *)(((uVar12 << 8) >> 0x18) + 0x2013abe8) << 8;
    uVar11 = param_1[4] ^ uVar6;
    param_1[0xe] = uVar6;
    param_1[0xf] = uVar2 ^ uVar6;
    uVar4 = uVar10 ^ uVar11;
    uVar5 = uVar12 ^ uVar4;
    param_1[0x10] = uVar11;
    param_1[0x12] = uVar4;
    param_1[0x13] = uVar5;
    param_1[0x11] = uVar9 ^ uVar11;
    uVar13 = (uint)*(byte *)(((uVar5 << 0x10) >> 0x18) + 0x2013abe8) ^ uVar6 ^ uRam20138ac8 ^
             (uint)*(byte *)((uVar5 >> 0x18) + 0x2013abe8) << 0x10 ^
             (uint)*(byte *)((uVar5 & 0xff) + 0x2013abe8) << 0x18 ^
             (uint)*(byte *)(((uVar5 << 8) >> 0x18) + 0x2013abe8) << 8;
    uVar5 = uVar2 ^ uVar6 ^ uVar13;
    uVar9 = uVar9 ^ uVar5;
    param_1[0x18] = uVar4 ^ uVar9;
    param_1[0x14] = uVar13;
    param_1[0x15] = uVar5;
    param_1[0x16] = uVar11 ^ uVar5;
    uVar6 = uRam20138acc;
    uVar4 = uVar12 ^ uVar9;
    param_1[0x17] = uVar9;
    param_1[0x19] = uVar4;
    uVar2 = (uint)*(byte *)(((uVar4 << 0x10) >> 0x18) + 0x2013abe8) ^ uVar13 ^ uVar6 ^
            (uint)*(byte *)((uVar4 >> 0x18) + 0x2013abe8) << 0x10 ^
            (uint)*(byte *)((uVar4 & 0xff) + 0x2013abe8) << 0x18 ^
            (uint)*(byte *)(((uVar4 << 8) >> 0x18) + 0x2013abe8) << 8;
    uVar10 = uVar10 ^ uVar2;
    uVar4 = uVar4 ^ uVar10;
    param_1[0x1a] = uVar2;
    param_1[0x1b] = uVar5 ^ uVar2;
    param_1[0x1e] = uVar10;
    param_1[0x1f] = uVar4;
    uVar6 = uRam20138ad0;
    uVar11 = uVar11 ^ uVar2;
    param_1[0x1c] = uVar11;
    param_1[0x1d] = uVar9 ^ uVar11;
    uVar4 = (uint)*(byte *)(((uVar4 << 0x10) >> 0x18) + 0x2013abe8) ^ uVar2 ^ uVar6 ^
            (uint)*(byte *)((uVar4 >> 0x18) + 0x2013abe8) << 0x10 ^
            (uint)*(byte *)((uVar4 & 0xff) + 0x2013abe8) << 0x18 ^
            (uint)*(byte *)(((uVar4 << 8) >> 0x18) + 0x2013abe8) << 8;
    uVar2 = uVar5 ^ uVar2 ^ uVar4;
    uVar9 = uVar9 ^ uVar2;
    param_1[0x20] = uVar4;
    param_1[0x21] = uVar2;
    uVar12 = uVar12 ^ uVar2;
    param_1[0x22] = uVar11 ^ uVar2;
    uVar6 = uRam20138ad4;
    param_1[0x25] = uVar12;
    param_1[0x24] = uVar10 ^ uVar9;
    param_1[0x23] = uVar9;
    uVar13 = (uint)*(byte *)(((uVar12 << 0x10) >> 0x18) + 0x2013abe8) ^ uVar4 ^ uVar6 ^
             (uint)*(byte *)((uVar12 >> 0x18) + 0x2013abe8) << 0x10 ^
             (uint)*(byte *)((uVar12 & 0xff) + 0x2013abe8) << 0x18 ^
             (uint)*(byte *)(((uVar12 << 8) >> 0x18) + 0x2013abe8) << 8;
    uVar11 = uVar11 ^ uVar13;
    param_1[0x26] = uVar13;
    param_1[0x27] = uVar2 ^ uVar13;
    param_1[0x29] = uVar9 ^ uVar11;
    uVar6 = uRam20138ad8;
    uVar7 = uVar10 ^ uVar11;
    uVar4 = uVar12 ^ uVar7;
    param_1[0x2a] = uVar7;
    param_1[0x2b] = uVar4;
    param_1[0x28] = uVar11;
    uVar5 = uRam20138adc;
    uVar4 = (uint)*(byte *)(((uVar4 << 0x10) >> 0x18) + 0x2013abe8) ^ uVar13 ^ uVar6 ^
            (uint)*(byte *)((uVar4 >> 0x18) + 0x2013abe8) << 0x10 ^
            (uint)*(byte *)((uVar4 & 0xff) + 0x2013abe8) << 0x18 ^
            (uint)*(byte *)(((uVar4 << 8) >> 0x18) + 0x2013abe8) << 8;
    uVar6 = uVar2 ^ uVar13 ^ uVar4;
    uVar9 = uVar9 ^ uVar6;
    uVar12 = uVar12 ^ uVar9;
    param_1[0x2c] = uVar4;
    param_1[0x2d] = uVar6;
    param_1[0x2f] = uVar9;
    param_1[0x31] = uVar12;
    param_1[0x2e] = uVar11 ^ uVar6;
    param_1[0x30] = uVar7 ^ uVar9;
    uVar5 = (uint)*(byte *)(((uVar12 << 0x10) >> 0x18) + 0x2013abe8) ^ uVar4 ^ uVar5 ^
            (uint)*(byte *)((uVar12 >> 0x18) + 0x2013abe8) << 0x10 ^
            (uint)*(byte *)((uVar12 & 0xff) + 0x2013abe8) << 0x18 ^
            (uint)*(byte *)(((uVar12 << 8) >> 0x18) + 0x2013abe8) << 8;
    param_1[0x33] = uVar6 ^ uVar5;
    param_1[0x34] = uVar5 ^ uVar11;
    param_1[0x35] = uVar9 ^ uVar5 ^ uVar11;
    param_1[0x36] = uVar10 ^ uVar5;
    param_1[0x32] = uVar5;
    param_1[0x37] = uVar12 ^ uVar10 ^ uVar5;
  }
  else if (iVar1 == 0xe) {
    uVar10 = param_1[4];
    puVar8 = (uint *)0x20138abc;
    uVar9 = param_1[3];
    uVar6 = param_1[9];
    uVar2 = *puVar3;
    uVar4 = param_1[7];
    uVar12 = param_1[8];
    uVar5 = param_1[5];
    uVar13 = param_1[6];
    do {
      puVar8 = puVar8 + 1;
      uVar2 = uVar2 ^ ((uint)*(byte *)(((uVar6 << 0x10) >> 0x18) + 0x2013abe8) |
                      (uint)*(byte *)((uVar6 >> 0x18) + 0x2013abe8) << 0x10) ^ *puVar8 ^
                      (uint)*(byte *)((uVar6 & 0xff) + 0x2013abe8) << 0x18 ^
                      (uint)*(byte *)(((uVar6 << 8) >> 0x18) + 0x2013abe8) << 8;
      uVar9 = uVar9 ^ uVar2;
      uVar10 = uVar10 ^ uVar9;
      uVar5 = uVar5 ^ uVar10;
      puVar3[8] = uVar2;
      puVar3[9] = uVar9;
      puVar3[10] = uVar10;
      puVar3[0xb] = uVar5;
      uVar13 = uVar13 ^ ((uint)*(byte *)((uVar5 & 0xff) + 0x2013abe8) |
                         (uint)*(byte *)((uVar5 >> 0x18) + 0x2013abe8) << 0x18 |
                         (uint)*(byte *)(((uVar5 << 0x10) >> 0x18) + 0x2013abe8) << 8 |
                        (uint)*(byte *)(((uVar5 << 8) >> 0x18) + 0x2013abe8) << 0x10);
      uVar4 = uVar4 ^ uVar13;
      uVar12 = uVar12 ^ uVar4;
      uVar6 = uVar6 ^ uVar12;
      puVar3[0xc] = uVar13;
      puVar3[0xd] = uVar4;
      puVar3[0xe] = uVar12;
      puVar3[0xf] = uVar6;
      puVar3 = puVar3 + 8;
    } while (puVar8 != (uint *)0x20138ad8);
  }
  else if (iVar1 == 10) {
    uVar2 = param_1[5];
    uVar5 = (uint)*(byte *)(((uVar2 << 0x10) >> 0x18) + 0x2013abe8) ^ *puVar3 ^ uRam20138ac0 ^
            (uint)*(byte *)((uVar2 >> 0x18) + 0x2013abe8) << 0x10 ^
            (uint)*(byte *)((uVar2 & 0xff) + 0x2013abe8) << 0x18 ^
            (uint)*(byte *)(((uVar2 << 8) >> 0x18) + 0x2013abe8) << 8;
    uVar6 = param_1[3] ^ uVar5;
    uVar9 = uVar6 ^ param_1[4];
    uVar2 = uVar9 ^ uVar2;
    param_1[6] = uVar5;
    param_1[7] = uVar6;
    param_1[8] = uVar9;
    param_1[9] = uVar2;
    uVar5 = (uint)*(byte *)(((uVar2 << 0x10) >> 0x18) + 0x2013abe8) ^ uVar5 ^ uRam20138ac4 ^
            (uint)*(byte *)((uVar2 >> 0x18) + 0x2013abe8) << 0x10 ^
            (uint)*(byte *)((uVar2 & 0xff) + 0x2013abe8) << 0x18 ^
            (uint)*(byte *)(((uVar2 << 8) >> 0x18) + 0x2013abe8) << 8;
    param_1[10] = uVar5;
    param_1[0xb] = uVar6 ^ uVar5;
    uVar4 = param_1[4] ^ uVar5;
    uVar9 = uVar4 ^ uVar2;
    param_1[0xc] = uVar4;
    param_1[0xd] = uVar9;
    uVar9 = (uint)*(byte *)(((uVar9 << 0x10) >> 0x18) + 0x2013abe8) ^ uVar5 ^ uRam20138ac8 ^
            (uint)*(byte *)((uVar9 >> 0x18) + 0x2013abe8) << 0x10 ^
            (uint)*(byte *)((uVar9 & 0xff) + 0x2013abe8) << 0x18 ^
            (uint)*(byte *)(((uVar9 << 8) >> 0x18) + 0x2013abe8) << 8;
    uVar5 = uVar9 ^ uVar6 ^ uVar5;
    param_1[0xe] = uVar9;
    param_1[0xf] = uVar5;
    uVar2 = uVar2 ^ uVar5;
    param_1[0x11] = uVar2;
    param_1[0x10] = uVar5 ^ uVar4;
    uVar9 = (uint)*(byte *)(((uVar2 << 0x10) >> 0x18) + 0x2013abe8) ^ uVar9 ^ uRam20138acc ^
            (uint)*(byte *)((uVar2 >> 0x18) + 0x2013abe8) << 0x10 ^
            (uint)*(byte *)((uVar2 & 0xff) + 0x2013abe8) << 0x18 ^
            (uint)*(byte *)(((uVar2 << 8) >> 0x18) + 0x2013abe8) << 8;
    param_1[0x12] = uVar9;
    param_1[0x13] = uVar5 ^ uVar9;
    uVar6 = uRam20138ad0;
    uVar4 = uVar4 ^ uVar9;
    uVar12 = uVar2 ^ uVar4;
    param_1[0x14] = uVar4;
    param_1[0x15] = uVar12;
    uVar12 = (uint)*(byte *)(((uVar12 << 0x10) >> 0x18) + 0x2013abe8) ^ uVar9 ^ uVar6 ^
             (uint)*(byte *)((uVar12 >> 0x18) + 0x2013abe8) << 0x10 ^
             (uint)*(byte *)((uVar12 & 0xff) + 0x2013abe8) << 0x18 ^
             (uint)*(byte *)(((uVar12 << 8) >> 0x18) + 0x2013abe8) << 8;
    uVar5 = uVar5 ^ uVar9 ^ uVar12;
    param_1[0x16] = uVar12;
    param_1[0x17] = uVar5;
    param_1[0x18] = uVar4 ^ uVar5;
    uVar6 = uRam20138ad4;
    uVar2 = uVar2 ^ uVar5;
    param_1[0x19] = uVar2;
    uVar9 = (uint)*(byte *)(((uVar2 << 0x10) >> 0x18) + 0x2013abe8) ^ uVar12 ^ uVar6 ^
            (uint)*(byte *)((uVar2 >> 0x18) + 0x2013abe8) << 0x10 ^
            (uint)*(byte *)((uVar2 & 0xff) + 0x2013abe8) << 0x18 ^
            (uint)*(byte *)(((uVar2 << 8) >> 0x18) + 0x2013abe8) << 8;
    param_1[0x1a] = uVar9;
    param_1[0x1b] = uVar5 ^ uVar9;
    uVar6 = uRam20138ad8;
    uVar4 = uVar4 ^ uVar9;
    uVar12 = uVar2 ^ uVar4;
    param_1[0x1c] = uVar4;
    param_1[0x1d] = uVar12;
    uVar12 = (uint)*(byte *)(((uVar12 << 0x10) >> 0x18) + 0x2013abe8) ^ uVar9 ^ uVar6 ^
             (uint)*(byte *)((uVar12 >> 0x18) + 0x2013abe8) << 0x10 ^
             (uint)*(byte *)((uVar12 & 0xff) + 0x2013abe8) << 0x18 ^
             (uint)*(byte *)(((uVar12 << 8) >> 0x18) + 0x2013abe8) << 8;
    uVar9 = uVar5 ^ uVar9 ^ uVar12;
    param_1[0x1e] = uVar12;
    param_1[0x1f] = uVar9;
    param_1[0x20] = uVar4 ^ uVar9;
    uVar6 = uRam20138adc;
    uVar2 = uVar2 ^ uVar9;
    param_1[0x21] = uVar2;
    uVar5 = uRam20138ae4;
    uVar6 = (uint)*(byte *)(((uVar2 << 0x10) >> 0x18) + 0x2013abe8) ^ uVar12 ^ uVar6 ^
            (uint)*(byte *)((uVar2 >> 0x18) + 0x2013abe8) << 0x10 ^
            (uint)*(byte *)((uVar2 & 0xff) + 0x2013abe8) << 0x18 ^
            (uint)*(byte *)(((uVar2 << 8) >> 0x18) + 0x2013abe8) << 8;
    param_1[0x22] = uVar6;
    param_1[0x23] = uVar9 ^ uVar6;
    uVar4 = uVar4 ^ uVar6;
    uVar12 = uVar2 ^ uVar4;
    param_1[0x24] = uVar4;
    param_1[0x25] = uVar12;
    uVar12 = uVar6 ^ uRam20138ae0 ^ (uint)*(byte *)(((uVar12 << 0x10) >> 0x18) + 0x2013abe8) ^
             (uint)*(byte *)((uVar12 >> 0x18) + 0x2013abe8) << 0x10 ^
             (uint)*(byte *)((uVar12 & 0xff) + 0x2013abe8) << 0x18 ^
             (uint)*(byte *)(((uVar12 << 8) >> 0x18) + 0x2013abe8) << 8;
    uVar9 = uVar9 ^ uVar6 ^ uVar12;
    uVar2 = uVar2 ^ uVar9;
    param_1[0x26] = uVar12;
    param_1[0x27] = uVar9;
    param_1[0x29] = uVar2;
    param_1[0x28] = uVar4 ^ uVar9;
    uVar6 = uVar12 ^ uVar5 ^ (uint)*(byte *)(((uVar2 << 0x10) >> 0x18) + 0x2013abe8) ^
            (uint)*(byte *)((uVar2 >> 0x18) + 0x2013abe8) << 0x10 ^
            (uint)*(byte *)((uVar2 & 0xff) + 0x2013abe8) << 0x18 ^
            (uint)*(byte *)(((uVar2 << 8) >> 0x18) + 0x2013abe8) << 8;
    param_1[0x2a] = uVar6;
    param_1[0x2b] = uVar9 ^ uVar6;
    param_1[0x2c] = uVar4 ^ uVar6;
    param_1[0x2d] = uVar2 ^ uVar4 ^ uVar6;
  }
  return 0;
}


