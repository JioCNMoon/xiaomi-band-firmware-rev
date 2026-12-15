// FUN_0ca758a8 @ 0xca758a8  (thumb)

undefined4 FUN_0ca758a8(int *param_1,uint param_2,uint *param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  if (1 < param_2) {
    return 0xffffffdc;
  }
  uVar3 = *param_3;
  uVar7 = param_3[1];
  uVar1 = param_3[2];
  uVar2 = param_3[3];
  iVar8 = *param_1;
  uStack_38 = (uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
              uVar3 >> 0x18) ^ param_1[1];
  uStack_34 = (uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
              uVar7 >> 0x18) ^ param_1[2];
  uStack_30 = (uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
              uVar1 >> 0x18) ^ param_1[3];
  uStack_2c = (uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
              uVar2 >> 0x18) ^ param_1[4];
  puVar6 = (uint *)(param_1 + 5);
  puVar4 = puVar6;
  iVar5 = iVar8;
  if (iVar8 != 0) {
    while( true ) {
      FUN_0ca74ffc(&uStack_38,puVar4,&uStack_30);
      FUN_0ca74ffc(&uStack_30,puVar4 + 2,&uStack_38);
      FUN_0ca74ffc(&uStack_38,puVar4 + 4,&uStack_30);
      FUN_0ca74ffc(&uStack_30,puVar4 + 6,&uStack_38);
      FUN_0ca74ffc(&uStack_38,puVar4 + 8,&uStack_30);
      FUN_0ca74ffc(&uStack_30,puVar4 + 10,&uStack_38);
      if (iVar5 + -1 == 0) break;
      uStack_34 = uStack_34 ^ ((uStack_38 & puVar4[0xc]) >> 0x1f | (uStack_38 & puVar4[0xc]) << 1);
      uStack_30 = (puVar4[0xf] | uStack_2c) ^ uStack_30;
      uStack_38 = (puVar4[0xd] | uStack_34) ^ uStack_38;
      uStack_2c = uStack_2c ^ ((puVar4[0xe] & uStack_30) >> 0x1f | (puVar4[0xe] & uStack_30) << 1);
      puVar4 = puVar4 + 0x10;
      iVar5 = iVar5 + -1;
    }
    puVar6 = puVar6 + iVar8 * 0x10 + -4;
  }
  uStack_30 = uStack_30 ^ *puVar6;
  uStack_2c = uStack_2c ^ puVar6[1];
  uStack_38 = uStack_38 ^ puVar6[2];
  uStack_34 = uStack_34 ^ puVar6[3];
  *param_4 = uStack_30 >> 0x18 | (uStack_30 >> 0x10 & 0xff) << 8 | (uStack_30 >> 8 & 0xff) << 0x10 |
             uStack_30 << 0x18;
  param_4[1] = uStack_2c >> 0x18 | (uStack_2c >> 0x10 & 0xff) << 8 | (uStack_2c >> 8 & 0xff) << 0x10
               | uStack_2c << 0x18;
  param_4[2] = uStack_38 >> 0x18 | (uStack_38 >> 0x10 & 0xff) << 8 | (uStack_38 >> 8 & 0xff) << 0x10
               | uStack_38 << 0x18;
  param_4[3] = uStack_34 >> 0x18 | (uStack_34 >> 0x10 & 0xff) << 8 | (uStack_34 >> 8 & 0xff) << 0x10
               | uStack_34 << 0x18;
  return 0;
}


