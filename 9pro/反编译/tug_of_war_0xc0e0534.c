// tug_of_war @ 0xc0e0534  (thumb)

void tug_of_war(int param_1,int *param_2,int param_3,undefined4 *param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  ushort *puVar8;
  int iVar9;
  uint uVar10;
  ushort *puVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  byte *pbStack_68;
  ushort *puStack_40;
  byte *pbStack_3c;
  byte *pbStack_38;
  ushort *puStack_34;
  byte *pbStack_2c;
  
  iVar15 = *(int *)(param_1 + 0x1c4);
  iVar18 = *(int *)(iVar15 + 0x10);
  iVar19 = *(int *)(iVar15 + 0x14);
  iVar20 = *(int *)(iVar15 + 0x18);
  iVar16 = *(int *)(iVar15 + 0x1c);
  iVar15 = *(int *)(param_1 + 0x144);
  uVar21 = *(uint *)((*(uint *)(param_1 + 0x8c) & 3) * 4 + 0x2c63efa8);
  uVar17 = *(uint *)((*(uint *)(param_1 + 0x8c) + 1 & 3) * 4 + 0x2c63efa8);
  pbVar4 = *(byte **)(*param_2 + param_3 * 8);
  pbVar5 = *(byte **)(*param_2 + param_3 * 8 + 4);
  pbVar6 = *(byte **)(param_2[1] + param_3 * 4);
  pbVar7 = *(byte **)(param_2[2] + param_3 * 4);
  puVar8 = (ushort *)*param_4;
  puVar11 = (ushort *)param_4[1];
  uVar12 = *(uint *)(param_1 + 0x70);
  uVar27 = uVar12 >> 1;
  pbStack_68 = pbVar7;
  puStack_40 = puVar11;
  pbStack_3c = pbVar5;
  pbStack_38 = pbVar4;
  puStack_34 = puVar8;
  pbStack_2c = pbVar6;
  while( true ) {
    if (pbStack_2c == pbVar6 + (uVar12 >> 1)) break;
    uVar13 = uVar21 >> 8;
    iVar22 = *(int *)(iVar18 + (uint)*pbStack_68 * 4) + iVar15;
    iVar14 = iVar15 + (*(int *)(iVar16 + (uint)*pbStack_2c * 4) +
                       *(int *)(iVar20 + (uint)*pbStack_68 * 4) >> 0x10);
    iVar9 = *(int *)(iVar19 + (uint)*pbStack_2c * 4) + iVar15;
    uVar23 = (uint)*pbStack_38;
    uVar10 = uVar21 & 0xff;
    uVar25 = uVar21 << 0x18;
    uVar26 = (uVar21 << 0x10) >> 0x18;
    uVar24 = (uint)pbStack_38[1];
    uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
    bVar1 = *(byte *)(iVar22 + uVar24 + uVar26);
    bVar2 = *(byte *)(uVar24 + iVar14 + ((uVar13 << 0x18) >> 0x19));
    bVar3 = *(byte *)(iVar9 + uVar24 + uVar26);
    *puStack_34 = (ushort)((*(byte *)(iVar22 + uVar23 + uVar10) & 0xf8) << 8) |
                  (ushort)(*(byte *)(iVar9 + uVar23 + uVar10) >> 3) |
                  (ushort)((*(byte *)(uVar23 + iVar14 + (uVar25 >> 0x19)) & 0xfc) << 3);
    puStack_34[1] =
         (ushort)((bVar1 & 0xf8) << 8) | (ushort)(bVar3 >> 3) | (ushort)((bVar2 & 0xfc) << 3);
    uVar23 = (uint)*pbStack_3c;
    uVar13 = (uint)pbStack_3c[1];
    uVar10 = (uVar17 << 0x10) >> 0x18;
    bVar2 = *(byte *)(iVar22 + uVar13 + uVar10);
    bVar1 = *(byte *)(iVar14 + uVar13 + (((uVar17 >> 8) << 0x18) >> 0x19));
    bVar3 = *(byte *)(iVar9 + uVar13 + uVar10);
    *puStack_40 = (ushort)((*(byte *)(iVar22 + uVar23 + (uVar17 & 0xff)) & 0xf8) << 8) |
                  (ushort)(*(byte *)(iVar9 + uVar23 + (uVar17 & 0xff)) >> 3) |
                  (ushort)((*(byte *)(uVar23 + iVar14 + ((uVar17 << 0x18) >> 0x19)) & 0xfc) << 3);
    uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
    puStack_40[1] =
         (ushort)((bVar2 & 0xf8) << 8) | (ushort)(bVar3 >> 3) | (ushort)((bVar1 & 0xfc) << 3);
    pbStack_68 = pbStack_68 + 1;
    puStack_40 = puStack_40 + 2;
    pbStack_3c = pbStack_3c + 2;
    pbStack_38 = pbStack_38 + 2;
    puStack_34 = puStack_34 + 2;
    pbStack_2c = pbStack_2c + 1;
  }
  if (*(int *)(param_1 + 0x70) << 0x1f < 0) {
    uVar13 = (uint)pbVar7[uVar27];
    iVar9 = *(int *)(iVar18 + uVar13 * 4) + iVar15;
    iVar18 = *(int *)(iVar19 + (uint)*pbStack_2c * 4) + iVar15;
    uVar12 = (uint)pbVar4[uVar27 * 2];
    iVar15 = iVar15 + (*(int *)(iVar20 + uVar13 * 4) + *(int *)(iVar16 + (uint)*pbStack_2c * 4) >>
                      0x10);
    puVar8[uVar27 * 2] =
         (*(byte *)(iVar9 + uVar12 + (uVar21 & 0xff)) & 0xf8) << 8 |
         (ushort)(*(byte *)(iVar18 + uVar12 + (uVar21 & 0xff)) >> 3) |
         (*(byte *)(uVar12 + iVar15 + ((uVar21 << 0x18) >> 0x19)) & 0xfc) << 3;
    uVar21 = (uint)pbVar5[uVar27 * 2];
    puVar11[uVar27 * 2] =
         (*(byte *)(iVar15 + uVar21 + ((uVar17 << 0x18) >> 0x19)) & 0xfc) << 3 |
         (*(byte *)(iVar9 + uVar21 + (uVar17 & 0xff)) & 0xf8) << 8 |
         (ushort)(*(byte *)(iVar18 + uVar21 + (uVar17 & 0xff)) >> 3);
  }
  return;
}


