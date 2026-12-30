// FUN_0c4cd434 @ 0xc4cd434  (thumb)

int FUN_0c4cd434(int param_1,uint param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  bool bVar15;
  undefined4 *puStack_58;
  uint uStack_54;
  int iStack_44;
  
  uVar13 = param_2 + 1;
  if (param_3 < uVar13) {
    iVar5 = 0;
    iStack_44 = 0;
    iVar14 = iVar5;
  }
  else {
    iVar14 = 0;
    iStack_44 = 0;
    puStack_58 = (undefined4 *)(param_1 + param_2 * 0x14);
    uStack_54 = param_2;
    do {
      iStack_44 = iStack_44 + 1;
      uVar12 = ((uint)*(byte *)((int)puStack_58 + 0x11) << 0x1a) >> 0x1b;
      uVar11 = ((uint)*(byte *)((int)puStack_58 + 0x25) << 0x1a) >> 0x1b;
      uVar4 = *(byte *)((int)puStack_58 + 0x11) & 1;
      uVar7 = *(byte *)((int)puStack_58 + 0x25) & 1;
      if (uVar4 < uVar7 || uVar7 - uVar4 < (uint)(uVar12 <= uVar11)) {
        if (((uVar4 <= uVar7 && (uint)(uVar11 <= uVar12) <= uVar4 - uVar7) ||
            ((uint)puStack_58[3] <= (uint)puStack_58[8] &&
             (uint)(*(byte *)((int)puStack_58 + 2) <= *(byte *)((int)puStack_58 + 0x16)) <=
             (uint)(puStack_58[3] - puStack_58[8]))) && (param_2 <= uStack_54)) {
          iVar5 = iVar14 + uVar13;
          uVar4 = uStack_54;
          puVar1 = puStack_58;
          while( true ) {
            iVar14 = iVar5 - uVar4;
            uVar2 = *puVar1;
            uVar3 = puVar1[1];
            uVar6 = puVar1[2];
            uVar8 = puVar1[3];
            uVar9 = puVar1[4];
            *puVar1 = puVar1[5];
            puVar1[1] = puVar1[6];
            puVar1[2] = puVar1[7];
            puVar1[3] = puVar1[8];
            puVar1[4] = puVar1[9];
            puVar1[5] = uVar2;
            puVar1[6] = uVar3;
            puVar1[7] = uVar6;
            puVar1[8] = uVar8;
            puVar1[9] = uVar9;
            bVar15 = param_2 == uVar4;
            uVar4 = uVar4 - 1;
            if (bVar15) break;
            uVar7 = ((uint)*(byte *)((int)puVar1 + -3) << 0x1a) >> 0x1b;
            uVar11 = ((uint)*(byte *)((int)puVar1 + 0x11) << 0x1a) >> 0x1b;
            iStack_44 = iStack_44 + 1;
            uVar12 = *(byte *)((int)puVar1 + -3) & 1;
            uVar10 = *(byte *)((int)puVar1 + 0x11) & 1;
            if (uVar10 <= uVar12 && (uint)(uVar7 <= uVar11) <= uVar10 - uVar12) break;
            if (((uVar10 < uVar12 || uVar12 - uVar10 < (uint)(uVar11 <= uVar7)) &&
                ((uint)puVar1[3] < (uint)puVar1[-2] ||
                 (uint)(puVar1[-2] - puVar1[3]) <
                 (uint)(*(byte *)((int)puVar1 + -0x12) <= *(byte *)((int)puVar1 + 2)))) ||
               (puVar1 = puVar1 + -5, uVar4 < param_2)) break;
          }
        }
      }
      uVar13 = uVar13 + 1;
      uStack_54 = uStack_54 + 1;
      puStack_58 = puStack_58 + 5;
    } while (uVar13 <= param_3);
    iVar5 = iVar14;
    if (iVar14 != 0) {
      iVar5 = 1;
    }
  }
  FUN_0c130d20(6,0x2cbb548c,0x2cb7aa24,0x2cd28300,iStack_44,iVar14);
  return iVar5;
}


