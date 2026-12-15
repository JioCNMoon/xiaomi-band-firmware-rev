// FUN_0ca78ab0 @ 0xca78ab0  (thumb)

undefined4 FUN_0ca78ab0(uint *param_1,undefined4 param_2,uint *param_3,uint *param_4)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint *puVar19;
  uint uVar20;
  int iStack_2c;
  
  uVar20 = *param_3;
  uVar11 = param_3[1];
  uVar2 = param_3[2];
  iStack_2c = 0;
  uVar3 = param_3[3];
  uVar10 = (uint)(byte)*param_1;
  puVar19 = param_1;
  while( true ) {
    iStack_2c = iStack_2c + 2;
    uVar11 = uVar11 ^ puVar19[2];
    uVar3 = uVar3 ^ puVar19[4];
    uVar2 = uVar2 ^ puVar19[3];
    uVar20 = uVar20 ^ puVar19[1];
    uVar16 = (uint)*(byte *)((uVar11 & 0xff) + 0x2ce344e8);
    uVar4 = (uint)*(byte *)((uVar11 >> 0x18) + 0x2ce341e8);
    uVar12 = (uint)*(byte *)((uVar3 & 0xff) + 0x2ce344e8);
    uVar5 = (uint)*(byte *)((uVar3 >> 0x18) + 0x2ce341e8);
    uVar15 = (uint)*(byte *)(((uVar11 << 8) >> 0x18) + 0x2ce342e8);
    uVar11 = uVar16 | uVar4 << 0x18 | (uint)*(byte *)(((uVar11 << 0x10) >> 0x18) + 0x2ce343e8) << 8;
    uVar6 = uVar11 | uVar15 << 0x10;
    uVar8 = (uint)*(byte *)(((uVar3 << 8) >> 0x18) + 0x2ce342e8);
    uVar17 = uVar12 | uVar5 << 0x18 | (uint)*(byte *)(((uVar3 << 0x10) >> 0x18) + 0x2ce343e8) << 8;
    uVar13 = (uint)*(byte *)((uVar20 & 0xff) + 0x2ce344e8) |
             (uint)*(byte *)((uVar20 >> 0x18) + 0x2ce341e8) << 0x18 |
             (uint)*(byte *)(((uVar20 << 0x10) >> 0x18) + 0x2ce343e8) << 8;
    uVar14 = uVar13 | (uint)*(byte *)(((uVar20 << 8) >> 0x18) + 0x2ce342e8) << 0x10;
    uVar3 = (uint)*(byte *)(((uVar2 << 8) >> 0x18) + 0x2ce342e8) << 0x18 |
            (uint)*(byte *)((uVar2 >> 0x18) + 0x2ce341e8) << 0x10;
    uVar9 = uVar3 | (uint)*(byte *)((uVar2 & 0xff) + 0x2ce344e8) << 8 |
            (uint)*(byte *)(((uVar2 << 0x10) >> 0x18) + 0x2ce343e8);
    uVar2 = uVar17 << 0x10;
    uVar20 = uVar9 ^ uVar6;
    uVar5 = uVar12 << 0x18 | (uVar2 >> 0x18) << 0x10 | uVar8 << 8 | uVar5;
    uVar20 = uVar5 ^ ((uVar20 >> 0x10) << 0x18 | (uVar20 >> 0x18) << 0x10 | (uVar20 & 0xff) << 8 |
                     uVar20 >> 8 & 0xff) ^ (uVar14 >> 0x10 | uVar13 << 0x10);
    uVar2 = ((uVar17 | uVar8 << 0x10) >> 0x10 | uVar2) ^ (uVar3 >> 0x10 | uVar9 << 0x10);
    uVar8 = uVar14 ^ puVar19[6] ^ uVar20 ^ uVar2;
    uVar11 = uVar11 << 0x10;
    uVar2 = uVar20 ^ (uVar2 >> 0x10 | uVar2 << 0x10);
    uVar3 = ((uVar2 >> 0x10) << 0x18 | (uVar2 >> 0x18) << 0x10 | (uVar2 & 0xff) << 8 |
            uVar2 >> 8 & 0xff) ^ puVar19[5] ^ (uVar6 >> 0x10 | uVar11);
    puVar1 = puVar19 + 7;
    uVar6 = (uVar16 << 0x18 | (uVar11 >> 0x18) << 0x10 | uVar15 << 8 | uVar4) ^
            (uVar14 >> 0x10 | uVar13 << 0x10);
    puVar19 = puVar19 + 8;
    uVar2 = uVar20 << 0x10;
    uVar5 = uVar5 ^ (((uVar6 << 0x10 & 0xff0000) >> 0x10) << 0x18 |
                     ((uVar6 << 0x10) >> 0x18) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18
                    ) ^ *puVar1 ^ (uVar20 >> 0x10 | uVar2);
    uVar6 = uVar6 ^ uVar9 ^ (((uVar2 & 0xff0000) >> 0x10) << 0x18 | (uVar2 >> 0x18) << 0x10 |
                             (uVar20 >> 0x10 & 0xff) << 8 | uVar20 >> 0x18) ^ *puVar19;
    uVar16 = (uint)*(byte *)((uVar3 & 0xff) + 0x2ce342e8) |
             (uint)*(byte *)((uVar3 >> 0x18) + 0x2ce343e8) << 0x18 |
             (uint)*(byte *)(((uVar3 << 0x10) >> 0x18) + 0x2ce341e8) << 8;
    uVar11 = uVar16 | (uint)*(byte *)(((uVar3 << 8) >> 0x18) + 0x2ce344e8) << 0x10;
    uVar3 = (uint)*(byte *)((uVar8 >> 0x18) + 0x2ce343e8);
    uVar12 = (uint)*(byte *)((uVar8 & 0xff) + 0x2ce342e8);
    uVar20 = uVar12 | uVar3 << 0x18 | (uint)*(byte *)(((uVar8 << 0x10) >> 0x18) + 0x2ce341e8) << 8;
    uVar4 = (uint)*(byte *)((uVar5 & 0xff) + 0x2ce342e8);
    uVar13 = (uint)*(byte *)(((uVar8 << 8) >> 0x18) + 0x2ce344e8);
    uVar17 = uVar20 | uVar13 << 0x10;
    uVar14 = (uint)*(byte *)((uVar5 >> 0x18) + 0x2ce343e8);
    uVar18 = (uint)*(byte *)((uVar6 & 0xff) + 0x2ce342e8);
    uVar15 = (uint)*(byte *)((uVar6 >> 0x18) + 0x2ce343e8);
    uVar9 = (uint)*(byte *)(((uVar5 << 0x10) >> 0x18) + 0x2ce341e8);
    uVar5 = (uint)*(byte *)(((uVar5 << 8) >> 0x18) + 0x2ce344e8);
    uVar8 = (uint)*(byte *)(((uVar6 << 8) >> 0x18) + 0x2ce344e8);
    uVar2 = uVar18 | uVar15 << 0x18 | (uint)*(byte *)(((uVar6 << 0x10) >> 0x18) + 0x2ce341e8) << 8;
    uVar6 = uVar2 | uVar8 << 0x10;
    if ((int)uVar10 <= iStack_2c) break;
    uVar5 = uVar5 << 0x18 | uVar14 << 0x10;
    uVar9 = uVar5 | uVar4 << 8 | uVar9;
    uVar2 = uVar2 << 0x10;
    uVar4 = uVar17 ^ uVar9;
    uVar15 = uVar18 << 0x18 | (uVar2 >> 0x18) << 0x10 | uVar8 << 8 | uVar15;
    uVar8 = uVar15 ^ ((uVar4 >> 0x10) << 0x18 | (uVar4 >> 0x18) << 0x10 | (uVar4 & 0xff) << 8 |
                     uVar4 >> 8 & 0xff) ^ (uVar11 >> 0x10 | uVar16 << 0x10);
    uVar5 = (uVar6 >> 0x10 | uVar2) ^ (uVar5 >> 0x10 | uVar9 << 0x10);
    uVar20 = uVar20 << 0x10;
    uVar3 = (uVar12 << 0x18 | (uVar20 >> 0x18) << 0x10 | uVar13 << 8 | uVar3) ^
            (uVar11 >> 0x10 | uVar16 << 0x10);
    uVar4 = uVar8 << 0x10;
    uVar2 = uVar8 ^ (uVar5 >> 0x10 | uVar5 << 0x10);
    uVar20 = (uVar17 >> 0x10 | uVar20) ^
             ((uVar2 >> 0x10) << 0x18 | (uVar2 >> 0x18) << 0x10 | (uVar2 & 0xff) << 8 |
             uVar2 >> 8 & 0xff);
    uVar2 = uVar15 ^ (((uVar3 << 0x10 & 0xff0000) >> 0x10) << 0x18 |
                      ((uVar3 << 0x10) >> 0x18) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                     uVar3 >> 0x18) ^ (uVar8 >> 0x10 | uVar4);
    uVar11 = uVar8 ^ uVar5 ^ uVar11;
    uVar3 = uVar9 ^ (((uVar4 & 0xff0000) >> 0x10) << 0x18 | (uVar4 >> 0x18) << 0x10 |
                     (uVar8 >> 0x10 & 0xff) << 8 | uVar8 >> 0x18) ^ uVar3;
  }
  iVar7 = (uVar10 - 1 & 0xfffffffe) + 2;
  if (uVar10 == 0) {
    iVar7 = 2;
  }
  uVar2 = param_1[iVar7 * 4 + 2];
  uVar3 = param_1[iVar7 * 4 + 3];
  uVar10 = param_1[iVar7 * 4 + 1];
  param_4[3] = uVar6 ^ param_1[iVar7 * 4 + 4];
  param_4[1] = uVar17 ^ uVar2;
  *param_4 = uVar11 ^ uVar10;
  param_4[2] = (uVar4 | uVar14 << 0x18 | uVar9 << 8 | uVar5 << 0x10) ^ uVar3;
  return 0;
}


