// FUN_0c18276c @ 0xc18276c  (thumb)

void FUN_0c18276c(uint *param_1,uint *param_2,uint *param_3,uint *param_4)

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
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  
  uVar8 = param_2[1] ^ param_3[1];
  uVar11 = param_2[3] ^ param_3[3];
  uVar6 = *param_2 ^ *param_3;
  uVar13 = param_2[2] ^ param_3[2];
  uVar2 = (uint)*(byte *)((uVar8 >> 0x18) + 0x2ccdb928);
  uVar14 = (uint)*(byte *)((uVar8 & 0xff) + 0x2ccdbc28);
  uVar1 = (uint)*(byte *)((uVar11 >> 0x18) + 0x2ccdb928);
  uVar3 = (uint)*(byte *)((uVar11 & 0xff) + 0x2ccdbc28);
  uVar9 = (uint)*(byte *)(((uVar8 << 8) >> 0x18) + 0x2ccdba28);
  uVar4 = uVar14 | uVar2 << 0x18 | (uint)*(byte *)(((uVar8 << 0x10) >> 0x18) + 0x2ccdbb28) << 8;
  uVar5 = uVar4 | uVar9 << 0x10;
  uVar10 = uVar3 | uVar1 << 0x18 | (uint)*(byte *)(((uVar11 << 0x10) >> 0x18) + 0x2ccdbb28) << 8;
  uVar12 = (uint)*(byte *)(((uVar11 << 8) >> 0x18) + 0x2ccdba28);
  uVar8 = uVar10 << 0x10;
  uVar11 = (uint)*(byte *)((uVar6 & 0xff) + 0x2ccdbc28) |
           (uint)*(byte *)((uVar6 >> 0x18) + 0x2ccdb928) << 0x18 |
           (uint)*(byte *)(((uVar6 << 0x10) >> 0x18) + 0x2ccdbb28) << 8;
  uVar6 = uVar11 | (uint)*(byte *)(((uVar6 << 8) >> 0x18) + 0x2ccdba28) << 0x10;
  uVar1 = uVar3 << 0x18 | (uVar8 >> 0x18) << 0x10 | uVar12 << 8 | uVar1;
  uVar4 = uVar4 << 0x10;
  uVar3 = (uint)*(byte *)(((uVar13 << 8) >> 0x18) + 0x2ccdba28) << 0x18 |
          (uint)*(byte *)((uVar13 >> 0x18) + 0x2ccdb928) << 0x10;
  uVar7 = uVar3 | (uint)*(byte *)((uVar13 & 0xff) + 0x2ccdbc28) << 8 |
          (uint)*(byte *)(((uVar13 << 0x10) >> 0x18) + 0x2ccdbb28);
  uVar13 = uVar5 ^ uVar7;
  uVar13 = uVar1 ^ ((uVar13 >> 0x10) << 0x18 | (uVar13 >> 0x18) << 0x10 | (uVar13 & 0xff) << 8 |
                   uVar13 >> 8 & 0xff) ^ (uVar6 >> 0x10 | uVar11 << 0x10);
  uVar8 = ((uVar10 | uVar12 << 0x10) >> 0x10 | uVar8) ^ (uVar3 >> 0x10 | uVar7 << 0x10);
  uVar3 = uVar13 ^ (uVar8 >> 0x10 | uVar8 << 0x10);
  *param_1 = *param_4 ^ (uVar5 >> 0x10 | uVar4) ^
             ((uVar3 >> 0x10) << 0x18 | (uVar3 >> 0x18) << 0x10 | (uVar3 & 0xff) << 8 |
             uVar3 >> 8 & 0xff);
  uVar4 = (uVar14 << 0x18 | (uVar4 >> 0x18) << 0x10 | uVar9 << 8 | uVar2) ^
          (uVar6 >> 0x10 | uVar11 << 0x10);
  param_1[1] = uVar6 ^ param_4[1] ^ uVar13 ^ uVar8;
  uVar8 = uVar13 << 0x10;
  param_1[2] = uVar1 ^ (((uVar4 << 0x10 & 0xff0000) >> 0x10) << 0x18 |
                        ((uVar4 << 0x10) >> 0x18) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                       uVar4 >> 0x18) ^ param_4[2] ^ (uVar13 >> 0x10 | uVar8);
  param_1[3] = uVar7 ^ (((uVar8 & 0xff0000) >> 0x10) << 0x18 | (uVar8 >> 0x18) << 0x10 |
                        (uVar13 >> 0x10 & 0xff) << 8 | uVar13 >> 0x18) ^ param_4[3] ^ uVar4;
  return;
}


