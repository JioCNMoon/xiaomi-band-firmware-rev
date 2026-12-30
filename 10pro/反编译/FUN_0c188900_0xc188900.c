// FUN_0c188900 @ 0xc188900  (thumb)

undefined4 FUN_0c188900(int *param_1,uint param_2,uint *param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  if (1 < param_2) {
    return 0xffffffdc;
  }
  uVar5 = *param_3;
  uVar1 = param_3[2];
  uVar3 = param_3[3];
  uVar2 = param_3[1];
  iVar7 = *param_1;
  uStack_30 = (uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
              uVar5 >> 0x18) ^ param_1[1];
  uStack_2c = (uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
              uVar2 >> 0x18) ^ param_1[2];
  uStack_28 = (uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
              uVar1 >> 0x18) ^ param_1[3];
  uStack_24 = (uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
              uVar3 >> 0x18) ^ param_1[4];
  puVar8 = (uint *)(param_1 + 5);
  puVar4 = puVar8;
  iVar6 = iVar7;
  if (iVar7 != 0) {
    while( true ) {
      FUN_0c188060(&uStack_30,puVar4,&uStack_28);
      FUN_0c188060(&uStack_28,puVar4 + 2,&uStack_30);
      FUN_0c188060(&uStack_30,puVar4 + 4,&uStack_28);
      FUN_0c188060(&uStack_28,puVar4 + 6,&uStack_30);
      FUN_0c188060(&uStack_30,puVar4 + 8,&uStack_28);
      FUN_0c188060(&uStack_28,puVar4 + 10,&uStack_30);
      if (iVar6 + -1 == 0) break;
      uStack_2c = uStack_2c ^ ((uStack_30 & puVar4[0xc]) >> 0x1f | (uStack_30 & puVar4[0xc]) << 1);
      uStack_28 = (uStack_24 | puVar4[0xf]) ^ uStack_28;
      uStack_30 = (puVar4[0xd] | uStack_2c) ^ uStack_30;
      uStack_24 = uStack_24 ^ ((puVar4[0xe] & uStack_28) >> 0x1f | (puVar4[0xe] & uStack_28) << 1);
      puVar4 = puVar4 + 0x10;
      iVar6 = iVar6 + -1;
    }
    puVar8 = puVar8 + iVar7 * 0x10 + -4;
  }
  uStack_24 = uStack_24 ^ puVar8[1];
  uStack_30 = uStack_30 ^ puVar8[2];
  uStack_2c = uStack_2c ^ puVar8[3];
  uStack_28 = uStack_28 ^ *puVar8;
  *param_4 = uStack_28 << 0x18 | (uStack_28 >> 8 & 0xff) << 0x10 | (uStack_28 >> 0x10 & 0xff) << 8 |
             uStack_28 >> 0x18;
  param_4[1] = uStack_24 << 0x18 | (uStack_24 >> 8 & 0xff) << 0x10 | (uStack_24 >> 0x10 & 0xff) << 8
               | uStack_24 >> 0x18;
  param_4[2] = uStack_30 << 0x18 | (uStack_30 >> 8 & 0xff) << 0x10 | (uStack_30 >> 0x10 & 0xff) << 8
               | uStack_30 >> 0x18;
  param_4[3] = uStack_2c << 0x18 | (uStack_2c >> 8 & 0xff) << 0x10 | (uStack_2c >> 0x10 & 0xff) << 8
               | uStack_2c >> 0x18;
  return 0;
}


