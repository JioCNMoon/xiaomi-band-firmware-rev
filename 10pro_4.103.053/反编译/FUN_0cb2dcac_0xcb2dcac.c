// FUN_0cb2dcac @ 0xcb2dcac  (thumb)

void FUN_0cb2dcac(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint auStack_128 [65];
  
  iVar2 = 0;
  for (uVar7 = 0; uVar7 < 0x10; uVar7 = uVar7 + 1) {
    iVar9 = param_2 + iVar2;
    auStack_128[uVar7] =
         (uint)*(byte *)(iVar9 + 1) << 0x10 | (uint)*(byte *)(param_2 + iVar2) << 0x18 |
         (uint)*(byte *)(iVar9 + 2) << 8 | (uint)*(byte *)(iVar9 + 3);
    iVar2 = iVar2 + 4;
  }
  for (; uVar7 < 0x40; uVar7 = uVar7 + 1) {
    uVar5 = auStack_128[uVar7 - 2];
    uVar3 = auStack_128[uVar7 - 0xf];
    auStack_128[uVar7] =
         ((uVar5 >> 0x13 | uVar5 << 0xd) ^ (uVar5 >> 0x11 | uVar5 << 0xf) ^ uVar5 >> 10) +
         auStack_128[uVar7 - 7] +
         ((uVar3 >> 0x12 | uVar3 << 0xe) ^ (uVar3 >> 7 | uVar3 << 0x19) ^ uVar3 >> 3) +
         auStack_128[uVar7 - 0x10];
  }
  uVar7 = *(uint *)(param_1 + 0x60);
  uVar3 = *(uint *)(param_1 + 0x58);
  uVar5 = *(uint *)(param_1 + 0x54);
  uVar1 = *(uint *)(param_1 + 0x68);
  uVar12 = *(uint *)(param_1 + 100);
  uVar13 = *(uint *)(param_1 + 0x5c);
  uVar15 = *(uint *)(param_1 + 0x50);
  uVar6 = *(uint *)(param_1 + 0x6c);
  for (uVar4 = 0; uVar11 = uVar1, uVar10 = uVar3, uVar8 = uVar7, uVar4 < 0x40; uVar4 = uVar4 + 1) {
    iVar2 = (uVar8 & uVar12 ^ uVar11 & ~uVar8) +
            ((uVar8 >> 0xb | uVar8 << 0x15) ^ (uVar8 >> 6 | uVar8 << 0x1a) ^
            (uVar8 >> 0x19 | uVar8 << 7)) + uVar6 + *(int *)(uVar4 * 4 + 0x2ce96000) +
            auStack_128[uVar4];
    uVar6 = uVar5 ^ uVar10;
    uVar14 = uVar5 & uVar10;
    uVar7 = uVar13 + iVar2;
    uVar3 = uVar5;
    uVar5 = uVar15;
    uVar1 = uVar12;
    uVar12 = uVar8;
    uVar13 = uVar10;
    uVar15 = iVar2 + (uVar6 & uVar15 ^ uVar14) +
                     ((uVar15 >> 0xd | uVar15 << 0x13) ^ (uVar15 >> 2 | uVar15 << 0x1e) ^
                     (uVar15 >> 0x16 | uVar15 << 10));
    uVar6 = uVar11;
  }
  *(uint *)(param_1 + 0x50) = uVar15 + *(uint *)(param_1 + 0x50);
  *(uint *)(param_1 + 0x54) = uVar5 + *(uint *)(param_1 + 0x54);
  *(uint *)(param_1 + 0x58) = uVar10 + *(uint *)(param_1 + 0x58);
  *(uint *)(param_1 + 0x5c) = *(uint *)(param_1 + 0x5c) + uVar13;
  *(uint *)(param_1 + 0x60) = uVar8 + *(uint *)(param_1 + 0x60);
  *(uint *)(param_1 + 100) = uVar12 + *(uint *)(param_1 + 100);
  *(uint *)(param_1 + 0x68) = uVar11 + *(uint *)(param_1 + 0x68);
  *(uint *)(param_1 + 0x6c) = *(uint *)(param_1 + 0x6c) + uVar6;
  return;
}


