// FUN_0c780dc0 @ 0xc780dc0  (thumb)

int FUN_0c780dc0(int param_1,uint param_2,uint param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  bool bVar15;
  undefined4 *puStack_58;
  uint uStack_54;
  int iStack_44;
  
  uStack_54 = param_2 + 1;
  if (param_3 < uStack_54) {
    iVar7 = 0;
    iStack_44 = 0;
    iVar13 = iVar7;
  }
  else {
    iVar13 = 0;
    iStack_44 = 0;
    uVar14 = param_2;
    puStack_58 = (undefined4 *)(param_1 + param_2 * 0x14);
    do {
      uVar11 = ((uint)*(byte *)((int)puStack_58 + 0x11) << 0x1a) >> 0x1b;
      uVar10 = ((uint)*(byte *)((int)puStack_58 + 0x25) << 0x1a) >> 0x1b;
      uVar2 = *(byte *)((int)puStack_58 + 0x11) & 1;
      uVar6 = *(byte *)((int)puStack_58 + 0x25) & 1;
      iStack_44 = iStack_44 + 1;
      if (uVar2 < uVar6 || uVar6 - uVar2 < (uint)(uVar11 <= uVar10)) {
        if (((uVar2 <= uVar6 && (uint)(uVar10 <= uVar11) <= uVar2 - uVar6) ||
            ((uint)puStack_58[3] <= (uint)puStack_58[8] &&
             (uint)((0xffff - *(byte *)((int)puStack_58 + 0x15) |
                    (uint)*(byte *)((int)puStack_58 + 0x16) * -0x10000 - 0x10000) <=
                   (0xffff - *(byte *)((int)puStack_58 + 1) |
                   (uint)*(byte *)((int)puStack_58 + 2) * -0x10000 - 0x10000)) <=
             (uint)(puStack_58[3] - puStack_58[8]))) && (param_2 <= uVar14)) {
          iVar7 = uStack_54 + iVar13;
          uVar2 = uVar14;
          puVar1 = puStack_58;
          while( true ) {
            iVar13 = iVar7 - uVar2;
            uVar3 = *puVar1;
            uVar4 = puVar1[1];
            uVar5 = puVar1[2];
            uVar8 = puVar1[3];
            uVar9 = puVar1[4];
            *puVar1 = puVar1[5];
            puVar1[1] = puVar1[6];
            puVar1[2] = puVar1[7];
            puVar1[3] = puVar1[8];
            puVar1[4] = puVar1[9];
            puVar1[5] = uVar3;
            puVar1[6] = uVar4;
            puVar1[7] = uVar5;
            puVar1[8] = uVar8;
            puVar1[9] = uVar9;
            bVar15 = param_2 == uVar2;
            uVar2 = uVar2 - 1;
            if (bVar15) break;
            uVar12 = ((uint)*(byte *)((int)puVar1 + -3) << 0x1a) >> 0x1b;
            uVar11 = *(byte *)((int)puVar1 + 0x11) & 1;
            uVar6 = ((uint)*(byte *)((int)puVar1 + 0x11) << 0x1a) >> 0x1b;
            iStack_44 = iStack_44 + 1;
            uVar10 = *(byte *)((int)puVar1 + -3) & 1;
            if (uVar11 <= uVar10 && (uint)(uVar12 <= uVar6) <= uVar11 - uVar10) break;
            if (((uVar11 < uVar10 || uVar10 - uVar11 < (uint)(uVar6 <= uVar12)) &&
                ((uint)puVar1[3] < (uint)puVar1[-2] ||
                 (uint)(puVar1[-2] - puVar1[3]) <
                 (uint)((0xffff - *(byte *)((int)puVar1 + 1) |
                        (uint)*(byte *)((int)puVar1 + 2) * -0x10000 - 0x10000) <=
                       (0xffff - *(byte *)((int)puVar1 + -0x13) |
                       (uint)*(byte *)((int)puVar1 + -0x12) * -0x10000 - 0x10000)))) ||
               (puVar1 = puVar1 + -5, uVar2 < param_2)) break;
          }
        }
      }
      uStack_54 = uStack_54 + 1;
      uVar14 = uVar14 + 1;
      puStack_58 = puStack_58 + 5;
    } while (uStack_54 <= param_3);
    iVar7 = iVar13;
    if (iVar13 != 0) {
      iVar7 = 1;
    }
  }
  FUN_0ca4ef40(6,0,0x2cc92fa8,0x2cc92be8,0x2cdde214,iStack_44,iVar13);
  return iVar7;
}


