// FUN_0c097464 @ 0xc097464  (thumb)

uint FUN_0c097464(uint param_1,uint *param_2,uint param_3)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uStack_48;
  uint uStack_30;
  uint uStack_2c;
  
  if (param_2 == (uint *)0x0) {
    param_1 = 0;
  }
  else {
    param_1 = ~param_1;
    uVar4 = param_3;
    puVar8 = param_2;
    if (0x16 < param_3) {
      do {
        puVar8 = param_2;
        if (((uint)param_2 & 3) == 0) break;
        puVar8 = (uint *)((int)param_2 + 1);
        param_3 = param_3 - 1;
        param_1 = *(uint *)((((byte)*param_2 ^ param_1) & 0xff) * 4 + 0x2c5e4b7c) ^ param_1 >> 8;
        param_2 = puVar8;
      } while (param_3 != 0);
      uVar4 = param_3 / 0x14;
      param_3 = param_3 % 0x14;
      uVar5 = 0;
      uVar14 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      puVar1 = puVar8;
      uStack_48 = uVar4;
      while( true ) {
        puVar3 = puVar1 + 5;
        uVar15 = param_1 ^ *puVar1;
        uVar9 = uStack_2c ^ puVar1[1];
        uVar10 = uStack_30 ^ puVar1[2];
        uVar2 = uVar14 ^ puVar1[3];
        uVar6 = uVar5 ^ puVar1[4];
        uStack_48 = uStack_48 - 1;
        if (uStack_48 == 0) break;
        iVar12 = 1;
        param_1 = *(uint *)((uVar15 & 0xff) * 4 + 0x2c626a98);
        uStack_2c = *(uint *)((uVar9 & 0xff) * 4 + 0x2c626a98);
        uStack_30 = *(uint *)((uVar10 & 0xff) * 4 + 0x2c626a98);
        uVar14 = *(uint *)((uVar2 & 0xff) * 4 + 0x2c626a98);
        uVar5 = *(uint *)((uVar6 & 0xff) * 4 + 0x2c626a98);
        do {
          uVar11 = iVar12 << 3;
          iVar13 = iVar12 * 0x100;
          param_1 = param_1 ^ *(uint *)((iVar13 + (uVar15 >> (uVar11 & 0xff) & 0xff)) * 4 +
                                       0x2c626a98);
          iVar12 = iVar12 + 1;
          uStack_2c = uStack_2c ^
                      *(uint *)((iVar13 + (uVar9 >> (uVar11 & 0xff) & 0xff)) * 4 + 0x2c626a98);
          uStack_30 = uStack_30 ^
                      *(uint *)((iVar13 + (uVar10 >> (uVar11 & 0xff) & 0xff)) * 4 + 0x2c626a98);
          uVar14 = uVar14 ^ *(uint *)((iVar13 + (uVar2 >> (uVar11 & 0xff) & 0xff)) * 4 + 0x2c626a98)
          ;
          uVar5 = uVar5 ^ *(uint *)((iVar13 + (uVar6 >> (uVar11 & 0xff) & 0xff)) * 4 + 0x2c626a98);
          puVar1 = puVar3;
        } while (iVar12 != 4);
      }
      param_2 = puVar8 + uVar4 * 5;
      uVar4 = FUN_0c097448(uVar15);
      uVar4 = FUN_0c097448(uVar4 ^ uVar9);
      uVar4 = FUN_0c097448(uVar4 ^ uVar10);
      uVar4 = FUN_0c097448(uVar4 ^ uVar2);
      param_1 = FUN_0c097448(uVar4 ^ uVar6);
      uVar4 = param_3;
      puVar8 = param_2;
    }
    for (; 7 < param_3; param_3 = param_3 - 8) {
      uVar5 = *(uint *)((((byte)*param_2 ^ param_1) & 0xff) * 4 + 0x2c5e4b7c) ^ param_1 >> 8;
      uVar5 = *(uint *)(((*(byte *)((int)param_2 + 1) ^ uVar5) & 0xff) * 4 + 0x2c5e4b7c) ^
              uVar5 >> 8;
      uVar5 = *(uint *)(((*(byte *)((int)param_2 + 2) ^ uVar5) & 0xff) * 4 + 0x2c5e4b7c) ^
              uVar5 >> 8;
      uVar5 = *(uint *)(((*(byte *)((int)param_2 + 3) ^ uVar5) & 0xff) * 4 + 0x2c5e4b7c) ^
              uVar5 >> 8;
      uVar5 = *(uint *)((((byte)param_2[1] ^ uVar5) & 0xff) * 4 + 0x2c5e4b7c) ^ uVar5 >> 8;
      uVar5 = *(uint *)(((*(byte *)((int)param_2 + 5) ^ uVar5) & 0xff) * 4 + 0x2c5e4b7c) ^
              uVar5 >> 8;
      uVar5 = *(uint *)(((*(byte *)((int)param_2 + 6) ^ uVar5) & 0xff) * 4 + 0x2c5e4b7c) ^
              uVar5 >> 8;
      param_1 = *(uint *)(((*(byte *)((int)param_2 + 7) ^ uVar5) & 0xff) * 4 + 0x2c5e4b7c) ^
                uVar5 >> 8;
      param_2 = param_2 + 2;
    }
    for (pbVar7 = (byte *)((uVar4 & 0xfffffff8) + (int)puVar8);
        pbVar7 != (byte *)(uVar4 + (int)puVar8); pbVar7 = pbVar7 + 1) {
      param_1 = *(uint *)(((*pbVar7 ^ param_1) & 0xff) * 4 + 0x2c5e4b7c) ^ param_1 >> 8;
    }
    param_1 = ~param_1;
  }
  return param_1;
}


