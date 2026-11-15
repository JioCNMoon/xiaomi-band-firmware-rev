// fs_seek @ 0xc0b115c  (thumb)

undefined4 fs_seek(uint *param_1,int param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  
  if (param_3 == 0xc0) {
    uVar5 = 0xc;
  }
  else if (param_3 == 0x100) {
    uVar5 = 0xe;
  }
  else {
    if (param_3 != 0x80) {
      return 0xffffffe0;
    }
    uVar5 = 10;
  }
  *param_1 = uVar5;
  puVar3 = param_1 + 1;
  *puVar3 = 0;
  iVar7 = param_2 + (param_3 >> 5) * 4;
  for (; iVar7 != param_2; param_2 = param_2 + 4) {
    uVar5 = func_0x0c083a68(param_2);
    puVar3 = puVar3 + 1;
    *puVar3 = uVar5;
  }
  uVar5 = *param_1;
  if (uVar5 == 0xc) {
    puVar3 = param_1;
    puVar8 = (uint *)0x2c62ca58;
    do {
      uVar5 = puVar3[7];
      puVar4 = puVar3 + 6;
      uVar6 = (uint)*(byte *)(((uVar5 << 0x10) >> 0x18) + 0x2c62b6d8) ^ *puVar8 ^ puVar3[2] ^
              (uint)*(byte *)((uVar5 >> 0x18) + 0x2c62b6d8) << 0x10 ^
              (uint)*(byte *)((uVar5 & 0xff) + 0x2c62b6d8) << 0x18 ^
              (uint)*(byte *)(((uVar5 << 8) >> 0x18) + 0x2c62b6d8) << 8;
      puVar3[8] = uVar6;
      uVar6 = uVar6 ^ puVar3[3];
      puVar3[9] = uVar6;
      uVar6 = uVar6 ^ puVar3[4];
      puVar3[10] = uVar6;
      uVar6 = uVar6 ^ puVar3[5];
      puVar3[0xb] = uVar6;
      uVar6 = uVar6 ^ *puVar4;
      puVar3[0xc] = uVar6;
      puVar3[0xd] = uVar5 ^ uVar6;
      puVar3 = puVar4;
      puVar8 = puVar8 + 1;
    } while (param_1 + 0x30 != puVar4);
  }
  else if (uVar5 == 0xe) {
    puVar3 = param_1;
    puVar8 = (uint *)0x2c62ca58;
    do {
      uVar6 = puVar3[9];
      puVar4 = puVar3 + 8;
      uVar5 = (uint)*(byte *)(((uVar6 << 0x10) >> 0x18) + 0x2c62b6d8) ^ *puVar8 ^ puVar3[2] ^
              (uint)*(byte *)((uVar6 >> 0x18) + 0x2c62b6d8) << 0x10 ^
              (uint)*(byte *)((uVar6 & 0xff) + 0x2c62b6d8) << 0x18 ^
              (uint)*(byte *)(((uVar6 << 8) >> 0x18) + 0x2c62b6d8) << 8;
      puVar3[10] = uVar5;
      uVar5 = uVar5 ^ puVar3[3];
      puVar3[0xb] = uVar5;
      uVar5 = uVar5 ^ puVar3[4];
      puVar3[0xc] = uVar5;
      uVar5 = uVar5 ^ puVar3[5];
      bVar1 = *(byte *)((uVar5 & 0xff) + 0x2c62b6d8);
      bVar2 = *(byte *)((uVar5 >> 0x18) + 0x2c62b6d8);
      puVar3[0xd] = uVar5;
      uVar5 = (uint)bVar1 ^ puVar3[6] ^ (uint)bVar2 << 0x18 ^
              (uint)*(byte *)(((uVar5 << 0x10) >> 0x18) + 0x2c62b6d8) << 8 ^
              (uint)*(byte *)(((uVar5 << 8) >> 0x18) + 0x2c62b6d8) << 0x10;
      puVar3[0xe] = uVar5;
      uVar5 = uVar5 ^ puVar3[7];
      puVar3[0xf] = uVar5;
      uVar5 = uVar5 ^ *puVar4;
      puVar3[0x10] = uVar5;
      puVar3[0x11] = uVar6 ^ uVar5;
      puVar3 = puVar4;
      puVar8 = puVar8 + 1;
    } while (param_1 + 0x38 != puVar4);
  }
  else if (uVar5 == 10) {
    puVar3 = param_1;
    puVar8 = (uint *)0x2c62ca58;
    do {
      uVar5 = puVar3[5];
      puVar4 = puVar3 + 4;
      uVar6 = (uint)*(byte *)(((uVar5 << 0x10) >> 0x18) + 0x2c62b6d8) ^ *puVar8 ^ puVar3[2] ^
              (uint)*(byte *)((uVar5 >> 0x18) + 0x2c62b6d8) << 0x10 ^
              (uint)*(byte *)((uVar5 & 0xff) + 0x2c62b6d8) << 0x18 ^
              (uint)*(byte *)(((uVar5 << 8) >> 0x18) + 0x2c62b6d8) << 8;
      puVar3[6] = uVar6;
      uVar6 = uVar6 ^ puVar3[3];
      puVar3[7] = uVar6;
      uVar6 = uVar6 ^ *puVar4;
      puVar3[8] = uVar6;
      puVar3[9] = uVar5 ^ uVar6;
      puVar3 = puVar4;
      puVar8 = puVar8 + 1;
    } while (param_1 + 0x28 != puVar4);
  }
  return 0;
}


