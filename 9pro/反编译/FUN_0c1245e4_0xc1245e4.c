// FUN_0c1245e4 @ 0xc1245e4  (thumb)

void FUN_0c1245e4(int param_1,int *param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  int iStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  iStack_38 = *(int *)(param_1 + 8);
  uStack_2c = *(uint *)(param_1 + 0xc);
  uStack_30 = *(uint *)(param_1 + 0x10);
  uStack_34 = *(uint *)(param_1 + 0x14);
  piVar1 = param_2;
  do {
    iVar18 = *piVar1;
    *(int *)(param_1 + 0x58) = iVar18;
    piVar2 = piVar1 + 0x10;
    uVar20 = ((uStack_30 ^ uStack_34) & uStack_2c ^ uStack_34) + iVar18 + iStack_38;
    iVar14 = piVar1[1];
    *(int *)(param_1 + 0x5c) = iVar14;
    iVar3 = piVar1[2];
    uVar15 = ((uStack_2c ^ uStack_30) & (uVar20 >> 0x1d | uVar20 * 8) ^ uStack_30) +
             iVar14 + uStack_34;
    *(int *)(param_1 + 0x60) = iVar3;
    iVar4 = piVar1[3];
    uVar21 = ((uStack_2c ^ (uVar20 >> 0x1d | uVar20 * 8)) & (uVar15 >> 0x19 | uVar15 * 0x80) ^
             uStack_2c) + iVar3 + uStack_30;
    uVar20 = uVar20 >> 0x1d | uVar20 * 8;
    uVar22 = uVar15 >> 0x19 | uVar15 * 0x80;
    *(int *)(param_1 + 100) = iVar4;
    iVar19 = piVar1[4];
    *(int *)(param_1 + 0x68) = iVar19;
    uVar16 = ((uVar20 ^ (uVar15 >> 0x19 | uVar15 * 0x80)) & (uVar21 >> 0x15 | uVar21 * 0x800) ^
             uVar20) + iVar4 + uStack_2c;
    uVar15 = uVar21 >> 0x15 | uVar21 * 0x800;
    uVar17 = uVar16 >> 0xd | uVar16 * 0x80000;
    uVar21 = ((uVar22 ^ (uVar21 >> 0x15 | uVar21 * 0x800)) & (uVar16 >> 0xd | uVar16 * 0x80000) ^
             uVar22) + uVar20 + iVar19;
    iVar5 = piVar1[5];
    *(int *)(param_1 + 0x6c) = iVar5;
    uVar20 = uVar21 >> 0x1d | uVar21 * 8;
    uVar16 = ((uVar15 ^ (uVar16 >> 0xd | uVar16 * 0x80000)) & (uVar21 >> 0x1d | uVar21 * 8) ^ uVar15
             ) + uVar22 + iVar5;
    iVar6 = piVar1[6];
    uVar22 = uVar16 >> 0x19 | uVar16 * 0x80;
    uVar21 = ((uVar17 ^ (uVar21 >> 0x1d | uVar21 * 8)) & (uVar16 >> 0x19 | uVar16 * 0x80) ^ uVar17)
             + uVar15 + iVar6;
    *(int *)(param_1 + 0x70) = iVar6;
    iVar7 = piVar1[7];
    *(int *)(param_1 + 0x74) = iVar7;
    uVar15 = uVar21 >> 0x15 | uVar21 * 0x800;
    uVar16 = ((uVar20 ^ (uVar16 >> 0x19 | uVar16 * 0x80)) & (uVar21 >> 0x15 | uVar21 * 0x800) ^
             uVar20) + uVar17 + iVar7;
    iVar8 = piVar1[8];
    *(int *)(param_1 + 0x78) = iVar8;
    uVar17 = uVar16 >> 0xd | uVar16 * 0x80000;
    uVar21 = ((uVar22 ^ (uVar21 >> 0x15 | uVar21 * 0x800)) & (uVar16 >> 0xd | uVar16 * 0x80000) ^
             uVar22) + uVar20 + iVar8;
    iVar9 = piVar1[9];
    *(int *)(param_1 + 0x7c) = iVar9;
    uVar20 = uVar21 >> 0x1d | uVar21 * 8;
    uVar16 = ((uVar15 ^ (uVar16 >> 0xd | uVar16 * 0x80000)) & (uVar21 >> 0x1d | uVar21 * 8) ^ uVar15
             ) + uVar22 + iVar9;
    iVar10 = piVar1[10];
    *(int *)(param_1 + 0x80) = iVar10;
    uVar22 = uVar16 >> 0x19 | uVar16 * 0x80;
    uVar21 = ((uVar17 ^ (uVar21 >> 0x1d | uVar21 * 8)) & (uVar16 >> 0x19 | uVar16 * 0x80) ^ uVar17)
             + uVar15 + iVar10;
    iVar11 = piVar1[0xb];
    *(int *)(param_1 + 0x84) = iVar11;
    uVar15 = uVar21 >> 0x15 | uVar21 * 0x800;
    uVar16 = ((uVar20 ^ (uVar16 >> 0x19 | uVar16 * 0x80)) & (uVar21 >> 0x15 | uVar21 * 0x800) ^
             uVar20) + uVar17 + iVar11;
    iVar24 = piVar1[0xc];
    *(int *)(param_1 + 0x88) = iVar24;
    uVar17 = uVar16 >> 0xd | uVar16 * 0x80000;
    uVar21 = ((uVar22 ^ (uVar21 >> 0x15 | uVar21 * 0x800)) & (uVar16 >> 0xd | uVar16 * 0x80000) ^
             uVar22) + uVar20 + iVar24;
    iVar12 = piVar1[0xd];
    *(int *)(param_1 + 0x8c) = iVar12;
    uVar16 = ((uVar15 ^ (uVar16 >> 0xd | uVar16 * 0x80000)) & (uVar21 >> 0x1d | uVar21 * 8) ^ uVar15
             ) + uVar22 + iVar12;
    iVar23 = piVar1[0xe];
    uVar20 = uVar21 >> 0x1d | uVar21 * 8;
    *(int *)(param_1 + 0x90) = iVar23;
    iVar13 = piVar1[0xf];
    uVar21 = ((uVar17 ^ (uVar21 >> 0x1d | uVar21 * 8)) & (uVar16 >> 0x19 | uVar16 * 0x80) ^ uVar17)
             + uVar15 + iVar23;
    uVar22 = uVar16 >> 0x19 | uVar16 * 0x80;
    *(int *)(param_1 + 0x94) = iVar13;
    uVar17 = ((uVar20 ^ (uVar16 >> 0x19 | uVar16 * 0x80)) & (uVar21 >> 0x15 | uVar21 * 0x800) ^
             uVar20) + uVar17 + iVar13;
    uVar15 = uVar17 >> 0xd | uVar17 * 0x80000;
    uVar16 = ((uVar22 | uVar21 >> 0x15 | uVar21 * 0x800) & (uVar17 >> 0xd | uVar17 * 0x80000) |
             uVar22 & (uVar21 >> 0x15 | uVar21 * 0x800)) + iVar18 + 0x5a827999 + uVar20;
    uVar22 = ((uVar15 | uVar21 >> 0x15 | uVar21 * 0x800) & (uVar16 >> 0x1d | uVar16 * 8) |
             uVar15 & (uVar21 >> 0x15 | uVar21 * 0x800)) + iVar19 + 0x5a827999 + uVar22;
    uVar20 = uVar22 >> 0x1b | uVar22 * 0x20;
    uVar17 = ((uVar15 | uVar16 >> 0x1d | uVar16 * 8) & (uVar22 >> 0x1b | uVar22 * 0x20) |
             uVar15 & (uVar16 >> 0x1d | uVar16 * 8)) +
             iVar8 + 0x5a827999 + (uVar21 >> 0x15 | uVar21 * 0x800);
    uVar15 = ((uVar20 | uVar16 >> 0x1d | uVar16 * 8) & (uVar17 >> 0x17 | uVar17 * 0x200) |
             uVar20 & (uVar16 >> 0x1d | uVar16 * 8)) + iVar24 + 0x5a827999 + uVar15;
    uVar22 = uVar15 >> 0x13 | uVar15 * 0x2000;
    uVar16 = ((uVar20 | uVar17 >> 0x17 | uVar17 * 0x200) & (uVar15 >> 0x13 | uVar15 * 0x2000) |
             uVar20 & (uVar17 >> 0x17 | uVar17 * 0x200)) +
             iVar14 + 0x5a827999 + (uVar16 >> 0x1d | uVar16 * 8);
    uVar15 = ((uVar22 | uVar17 >> 0x17 | uVar17 * 0x200) & (uVar16 >> 0x1d | uVar16 * 8) |
             uVar22 & (uVar17 >> 0x17 | uVar17 * 0x200)) + uVar20 + iVar5 + 0x5a827999;
    uVar20 = uVar15 >> 0x1b | uVar15 * 0x20;
    uVar15 = ((uVar22 | uVar16 >> 0x1d | uVar16 * 8) & (uVar15 >> 0x1b | uVar15 * 0x20) |
             uVar22 & (uVar16 >> 0x1d | uVar16 * 8)) +
             iVar9 + 0x5a827999 + (uVar17 >> 0x17 | uVar17 * 0x200);
    uVar17 = ((uVar20 | uVar16 >> 0x1d | uVar16 * 8) & (uVar15 >> 0x17 | uVar15 * 0x200) |
             uVar20 & (uVar16 >> 0x1d | uVar16 * 8)) + iVar12 + 0x5a827999 + uVar22;
    uVar22 = uVar17 >> 0x13 | uVar17 * 0x2000;
    uVar17 = ((uVar20 | uVar15 >> 0x17 | uVar15 * 0x200) & (uVar17 >> 0x13 | uVar17 * 0x2000) |
             uVar20 & (uVar15 >> 0x17 | uVar15 * 0x200)) +
             iVar3 + 0x5a827999 + (uVar16 >> 0x1d | uVar16 * 8);
    uVar16 = ((uVar22 | uVar15 >> 0x17 | uVar15 * 0x200) & (uVar17 >> 0x1d | uVar17 * 8) |
             uVar22 & (uVar15 >> 0x17 | uVar15 * 0x200)) + uVar20 + iVar6 + 0x5a827999;
    uVar20 = uVar16 >> 0x1b | uVar16 * 0x20;
    uVar15 = ((uVar22 | uVar17 >> 0x1d | uVar17 * 8) & (uVar16 >> 0x1b | uVar16 * 0x20) |
             uVar22 & (uVar17 >> 0x1d | uVar17 * 8)) +
             iVar10 + 0x5a827999 + (uVar15 >> 0x17 | uVar15 * 0x200);
    uVar16 = ((uVar20 | uVar17 >> 0x1d | uVar17 * 8) & (uVar15 >> 0x17 | uVar15 * 0x200) |
             uVar20 & (uVar17 >> 0x1d | uVar17 * 8)) + uVar22 + iVar23 + 0x5a827999;
    uVar22 = uVar16 >> 0x13 | uVar16 * 0x2000;
    uVar21 = ((uVar20 | uVar15 >> 0x17 | uVar15 * 0x200) & (uVar16 >> 0x13 | uVar16 * 0x2000) |
             uVar20 & (uVar15 >> 0x17 | uVar15 * 0x200)) +
             iVar4 + 0x5a827999 + (uVar17 >> 0x1d | uVar17 * 8);
    uVar17 = ((uVar22 | uVar15 >> 0x17 | uVar15 * 0x200) & (uVar21 >> 0x1d | uVar21 * 8) |
             uVar22 & (uVar15 >> 0x17 | uVar15 * 0x200)) + iVar7 + 0x5a827999 + uVar20;
    uVar20 = uVar17 >> 0x1b | uVar17 * 0x20;
    uVar17 = ((uVar22 | uVar21 >> 0x1d | uVar21 * 8) & (uVar17 >> 0x1b | uVar17 * 0x20) |
             uVar22 & (uVar21 >> 0x1d | uVar21 * 8)) +
             iVar11 + 0x5a827999 + (uVar15 >> 0x17 | uVar15 * 0x200);
    uVar15 = uVar17 >> 0x17 | uVar17 * 0x200;
    uVar16 = ((uVar20 | uVar21 >> 0x1d | uVar21 * 8) & (uVar17 >> 0x17 | uVar17 * 0x200) |
             uVar20 & (uVar21 >> 0x1d | uVar21 * 8)) + iVar13 + 0x5a827999 + uVar22;
    uVar21 = (uVar20 ^ (uVar17 >> 0x17 | uVar17 * 0x200) ^ (uVar16 >> 0x13 | uVar16 * 0x2000)) +
             iVar18 + 0x6ed9eba1 + (uVar21 >> 0x1d | uVar21 * 8);
    uVar22 = uVar16 >> 0x13 | uVar16 * 0x2000;
    uVar17 = uVar21 >> 0x1d | uVar21 * 8;
    uVar16 = (uVar15 ^ (uVar16 >> 0x13 | uVar16 * 0x2000) ^ (uVar21 >> 0x1d | uVar21 * 8)) +
             iVar8 + 0x6ed9eba1 + uVar20;
    uVar15 = (uVar22 ^ (uVar21 >> 0x1d | uVar21 * 8) ^ (uVar16 >> 0x17 | uVar16 * 0x200)) +
             iVar19 + 0x6ed9eba1 + uVar15;
    uVar20 = uVar16 >> 0x17 | uVar16 * 0x200;
    uVar16 = (uVar17 ^ (uVar16 >> 0x17 | uVar16 * 0x200) ^ (uVar15 >> 0x15 | uVar15 * 0x800)) +
             iVar24 + 0x6ed9eba1 + uVar22;
    uVar22 = uVar15 >> 0x15 | uVar15 * 0x800;
    uVar17 = (uVar20 ^ (uVar15 >> 0x15 | uVar15 * 0x800) ^ (uVar16 >> 0x11 | uVar16 * 0x8000)) +
             iVar3 + 0x6ed9eba1 + uVar17;
    uVar15 = uVar16 >> 0x11 | uVar16 * 0x8000;
    uVar16 = (uVar22 ^ (uVar16 >> 0x11 | uVar16 * 0x8000) ^ (uVar17 >> 0x1d | uVar17 * 8)) +
             iVar10 + 0x6ed9eba1 + uVar20;
    uVar20 = uVar17 >> 0x1d | uVar17 * 8;
    uVar21 = (uVar15 ^ (uVar17 >> 0x1d | uVar17 * 8) ^ (uVar16 >> 0x17 | uVar16 * 0x200)) +
             iVar6 + 0x6ed9eba1 + uVar22;
    uVar22 = uVar16 >> 0x17 | uVar16 * 0x200;
    uVar17 = uVar21 >> 0x15 | uVar21 * 0x800;
    uVar15 = (uVar20 ^ (uVar16 >> 0x17 | uVar16 * 0x200) ^ (uVar21 >> 0x15 | uVar21 * 0x800)) +
             iVar23 + 0x6ed9eba1 + uVar15;
    uVar21 = (uVar22 ^ (uVar21 >> 0x15 | uVar21 * 0x800) ^ (uVar15 >> 0x11 | uVar15 * 0x8000)) +
             iVar14 + 0x6ed9eba1 + uVar20;
    uVar20 = uVar15 >> 0x11 | uVar15 * 0x8000;
    uVar16 = (uVar17 ^ (uVar15 >> 0x11 | uVar15 * 0x8000) ^ (uVar21 >> 0x1d | uVar21 * 8)) +
             iVar9 + 0x6ed9eba1 + uVar22;
    uVar22 = uVar21 >> 0x1d | uVar21 * 8;
    uVar15 = uVar16 >> 0x17 | uVar16 * 0x200;
    uVar21 = (uVar20 ^ (uVar21 >> 0x1d | uVar21 * 8) ^ (uVar16 >> 0x17 | uVar16 * 0x200)) +
             iVar5 + 0x6ed9eba1 + uVar17;
    uVar16 = (uVar22 ^ (uVar16 >> 0x17 | uVar16 * 0x200) ^ (uVar21 >> 0x15 | uVar21 * 0x800)) +
             iVar12 + 0x6ed9eba1 + uVar20;
    uVar20 = uVar21 >> 0x15 | uVar21 * 0x800;
    uVar17 = uVar16 >> 0x11 | uVar16 * 0x8000;
    uVar21 = (uVar15 ^ (uVar21 >> 0x15 | uVar21 * 0x800) ^ (uVar16 >> 0x11 | uVar16 * 0x8000)) +
             iVar4 + 0x6ed9eba1 + uVar22;
    uVar15 = (uVar20 ^ (uVar16 >> 0x11 | uVar16 * 0x8000) ^ (uVar21 >> 0x1d | uVar21 * 8)) +
             iVar11 + 0x6ed9eba1 + uVar15;
    uVar22 = uVar21 >> 0x1d | uVar21 * 8;
    uVar20 = (uVar17 ^ (uVar21 >> 0x1d | uVar21 * 8) ^ (uVar15 >> 0x17 | uVar15 * 0x200)) +
             iVar7 + 0x6ed9eba1 + uVar20;
    iStack_38 = iStack_38 + uVar22;
    uVar22 = (uVar22 ^ (uVar15 >> 0x17 | uVar15 * 0x200) ^ (uVar20 >> 0x15 | uVar20 * 0x800)) +
             iVar13 + 0x6ed9eba1 + uVar17;
    uStack_2c = uStack_2c + (uVar22 >> 0x11 | uVar22 * 0x8000);
    uStack_30 = uStack_30 + (uVar20 >> 0x15 | uVar20 * 0x800);
    uStack_34 = uStack_34 + (uVar15 >> 0x17 | uVar15 * 0x200);
    piVar1 = piVar2;
  } while (piVar2 != (int *)((int)param_2 + param_3));
  *(int *)(param_1 + 8) = iStack_38;
  *(uint *)(param_1 + 0xc) = uStack_2c;
  *(uint *)(param_1 + 0x10) = uStack_30;
  *(uint *)(param_1 + 0x14) = uStack_34;
  return;
}


