// FUN_0c4a03e0 @ 0xc4a03e0  (thumb)

undefined4 FUN_0c4a03e0(uint *param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  
  uVar10 = param_1[0x32];
  FUN_0c4a2a80();
  if (param_1[0x10] == 0) {
    param_1[0x11] = 0;
    *param_1 = 0xff000000;
    param_1[0x12] = 0xff;
    param_1[1] = 0xffffffff;
    param_1[0x10] = 2;
  }
  else if (param_1[0x11] != 0) {
    uVar5 = 0;
    do {
      *(uint *)(uVar10 + uVar5 * 4) = *param_1;
      uVar5 = uVar5 + 1;
    } while (uVar5 < param_1[0x11]);
  }
  uVar17 = 0;
  uVar5 = *param_1;
  puVar1 = param_1;
  uVar11 = (uVar5 << 8) >> 0x18;
  uVar12 = (uVar5 << 0x10) >> 0x18;
  uVar2 = uVar5 & 0xff;
  while( true ) {
    uStack_50 = uVar2;
    uStack_54 = uVar12;
    uStack_58 = uVar11;
    puVar4 = puVar1;
    uVar14 = uVar5 >> 0x18;
    if (param_1[0x10] - 1 <= uVar17) break;
    *(uint *)(uVar10 + puVar4[0x11] * 4) = *puVar4;
    iVar3 = puVar4[0x12] - puVar4[0x11];
    uVar5 = puVar4[1];
    uVar17 = uVar17 + 1;
    uVar11 = (uVar5 << 8) >> 0x18;
    uVar12 = (uVar5 << 0x10) >> 0x18;
    iVar6 = (uVar5 >> 0x18) - uVar14;
    iVar7 = uVar11 - uStack_58;
    iVar8 = uVar12 - uStack_54;
    iVar9 = (uVar5 & 0xff) - uStack_50;
    iVar15 = iVar7;
    iVar16 = iVar6;
    iVar18 = iVar9;
    iVar19 = iVar8;
    for (iVar13 = 1; puVar1 = puVar4 + 1, uVar2 = uVar5 & 0xff, iVar13 < iVar3; iVar13 = iVar13 + 1)
    {
      *(uint *)(uVar10 + (iVar13 + puVar4[0x11]) * 4) =
           (iVar15 / iVar3 + uStack_58) * 0x10000 | (iVar16 / iVar3 + uVar14) * 0x1000000 |
           iVar18 / iVar3 + uStack_50 | (iVar19 / iVar3 + uStack_54) * 0x100;
      iVar16 = iVar16 + iVar6;
      iVar15 = iVar15 + iVar7;
      iVar19 = iVar19 + iVar8;
      iVar18 = iVar18 + iVar9;
    }
  }
  for (uVar5 = param_1[param_1[0x10] + 0x10]; uVar5 < 0x400; uVar5 = uVar5 + 1) {
    *(uint *)(uVar10 + uVar5 * 4) = param_1[param_1[0x10] - 1];
  }
  return 0;
}


