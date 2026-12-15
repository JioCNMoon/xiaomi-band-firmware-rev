// FUN_0c2adac0 @ 0xc2adac0  (thumb)

int * FUN_0c2adac0(int param_1,int *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int *piVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int *piStack_3c;
  int iStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  iStack_38 = *(int *)(param_1 + 8);
  uStack_2c = *(uint *)(param_1 + 0xc);
  uStack_30 = *(uint *)(param_1 + 0x10);
  uStack_34 = *(uint *)(param_1 + 0x14);
  piStack_3c = param_2;
  do {
    iVar22 = *piStack_3c;
    *(int *)(param_1 + 0x58) = iVar22;
    uVar4 = ((uStack_30 ^ uStack_34) & uStack_2c ^ uStack_34) + iStack_38 + iVar22;
    iVar8 = piStack_3c[1];
    *(int *)(param_1 + 0x5c) = iVar8;
    iVar16 = piStack_3c[2];
    *(int *)(param_1 + 0x60) = iVar16;
    uVar1 = ((uStack_2c ^ uStack_30) & (uVar4 >> 0x1d | uVar4 * 8) ^ uStack_30) + iVar8 + uStack_34;
    uVar15 = uVar4 >> 0x1d | uVar4 * 8;
    iVar9 = piStack_3c[3];
    uVar5 = ((uStack_2c ^ (uVar4 >> 0x1d | uVar4 * 8)) & (uVar1 >> 0x19 | uVar1 * 0x80) ^ uStack_2c)
            + iVar16 + uStack_30;
    *(int *)(param_1 + 100) = iVar9;
    uVar4 = uVar1 >> 0x19 | uVar1 * 0x80;
    iVar21 = piStack_3c[4];
    uVar7 = ((uVar15 ^ (uVar1 >> 0x19 | uVar1 * 0x80)) & (uVar5 >> 0x15 | uVar5 * 0x800) ^ uVar15) +
            iVar9 + uStack_2c;
    *(int *)(param_1 + 0x68) = iVar21;
    uVar1 = uVar5 >> 0x15 | uVar5 * 0x800;
    iVar18 = piStack_3c[5];
    uVar13 = ((uVar4 ^ (uVar5 >> 0x15 | uVar5 * 0x800)) & (uVar7 >> 0xd | uVar7 * 0x80000) ^ uVar4)
             + uVar15 + iVar21;
    *(int *)(param_1 + 0x6c) = iVar18;
    uVar10 = ((uVar1 ^ (uVar7 >> 0xd | uVar7 * 0x80000)) & (uVar13 >> 0x1d | uVar13 * 8) ^ uVar1) +
             uVar4 + iVar18;
    iVar2 = piStack_3c[6];
    uVar15 = uVar7 >> 0xd | uVar7 * 0x80000;
    *(int *)(param_1 + 0x70) = iVar2;
    uVar5 = ((uVar15 ^ (uVar13 >> 0x1d | uVar13 * 8)) & (uVar10 >> 0x19 | uVar10 * 0x80) ^ uVar15) +
            uVar1 + iVar2;
    iVar6 = piStack_3c[7];
    uVar4 = uVar13 >> 0x1d | uVar13 * 8;
    *(int *)(param_1 + 0x74) = iVar6;
    uVar1 = uVar10 >> 0x19 | uVar10 * 0x80;
    iVar20 = piStack_3c[8];
    uVar7 = ((uVar4 ^ (uVar10 >> 0x19 | uVar10 * 0x80)) & (uVar5 >> 0x15 | uVar5 * 0x800) ^ uVar4) +
            uVar15 + iVar6;
    *(int *)(param_1 + 0x78) = iVar20;
    uVar15 = uVar5 >> 0x15 | uVar5 * 0x800;
    iVar23 = piStack_3c[9];
    uVar5 = ((uVar1 ^ (uVar5 >> 0x15 | uVar5 * 0x800)) & (uVar7 >> 0xd | uVar7 * 0x80000) ^ uVar1) +
            uVar4 + iVar20;
    *(int *)(param_1 + 0x7c) = iVar23;
    uVar10 = ((uVar15 ^ (uVar7 >> 0xd | uVar7 * 0x80000)) & (uVar5 >> 0x1d | uVar5 * 8) ^ uVar15) +
             uVar1 + iVar23;
    iVar11 = piStack_3c[10];
    uVar4 = uVar7 >> 0xd | uVar7 * 0x80000;
    *(int *)(param_1 + 0x80) = iVar11;
    uVar7 = ((uVar4 ^ (uVar5 >> 0x1d | uVar5 * 8)) & (uVar10 >> 0x19 | uVar10 * 0x80) ^ uVar4) +
            uVar15 + iVar11;
    iVar3 = piStack_3c[0xb];
    uVar15 = uVar5 >> 0x1d | uVar5 * 8;
    *(int *)(param_1 + 0x84) = iVar3;
    uVar1 = uVar10 >> 0x19 | uVar10 * 0x80;
    iVar24 = piStack_3c[0xc];
    uVar5 = ((uVar15 ^ (uVar10 >> 0x19 | uVar10 * 0x80)) & (uVar7 >> 0x15 | uVar7 * 0x800) ^ uVar15)
            + uVar4 + iVar3;
    *(int *)(param_1 + 0x88) = iVar24;
    uVar4 = uVar7 >> 0x15 | uVar7 * 0x800;
    iVar19 = piStack_3c[0xd];
    uVar7 = ((uVar1 ^ (uVar7 >> 0x15 | uVar7 * 0x800)) & (uVar5 >> 0xd | uVar5 * 0x80000) ^ uVar1) +
            uVar15 + iVar24;
    *(int *)(param_1 + 0x8c) = iVar19;
    uVar10 = ((uVar4 ^ (uVar5 >> 0xd | uVar5 * 0x80000)) & (uVar7 >> 0x1d | uVar7 * 8) ^ uVar4) +
             uVar1 + iVar19;
    iVar14 = piStack_3c[0xe];
    uVar15 = uVar5 >> 0xd | uVar5 * 0x80000;
    *(int *)(param_1 + 0x90) = iVar14;
    uVar13 = ((uVar15 ^ (uVar7 >> 0x1d | uVar7 * 8)) & (uVar10 >> 0x19 | uVar10 * 0x80) ^ uVar15) +
             uVar4 + iVar14;
    piVar17 = piStack_3c + 0x10;
    iVar12 = piStack_3c[0xf];
    uVar4 = uVar7 >> 0x1d | uVar7 * 8;
    *(int *)(param_1 + 0x94) = iVar12;
    uVar1 = uVar10 >> 0x19 | uVar10 * 0x80;
    uVar5 = ((uVar4 ^ (uVar10 >> 0x19 | uVar10 * 0x80)) & (uVar13 >> 0x15 | uVar13 * 0x800) ^ uVar4)
            + uVar15 + iVar12;
    uVar15 = uVar5 >> 0xd | uVar5 * 0x80000;
    uVar5 = ((uVar1 | uVar13 >> 0x15 | uVar13 * 0x800) & (uVar5 >> 0xd | uVar5 * 0x80000) |
            uVar1 & (uVar13 >> 0x15 | uVar13 * 0x800)) + iVar22 + 0x5a827999 + uVar4;
    uVar1 = ((uVar15 | uVar13 >> 0x15 | uVar13 * 0x800) & (uVar5 >> 0x1d | uVar5 * 8) |
            uVar15 & (uVar13 >> 0x15 | uVar13 * 0x800)) + iVar21 + 0x5a827999 + uVar1;
    uVar4 = uVar1 >> 0x1b | uVar1 * 0x20;
    uVar1 = ((uVar15 | uVar5 >> 0x1d | uVar5 * 8) & (uVar1 >> 0x1b | uVar1 * 0x20) |
            uVar15 & (uVar5 >> 0x1d | uVar5 * 8)) +
            iVar20 + 0x5a827999 + (uVar13 >> 0x15 | uVar13 * 0x800);
    uVar15 = ((uVar4 | uVar5 >> 0x1d | uVar5 * 8) & (uVar1 >> 0x17 | uVar1 * 0x200) |
             uVar4 & (uVar5 >> 0x1d | uVar5 * 8)) + iVar24 + 0x5a827999 + uVar15;
    uVar5 = ((uVar4 | uVar1 >> 0x17 | uVar1 * 0x200) & (uVar15 >> 0x13 | uVar15 * 0x2000) |
            uVar4 & (uVar1 >> 0x17 | uVar1 * 0x200)) +
            iVar8 + 0x5a827999 + (uVar5 >> 0x1d | uVar5 * 8);
    uVar15 = uVar15 >> 0x13 | uVar15 * 0x2000;
    uVar4 = ((uVar15 | uVar1 >> 0x17 | uVar1 * 0x200) & (uVar5 >> 0x1d | uVar5 * 8) |
            uVar15 & (uVar1 >> 0x17 | uVar1 * 0x200)) + iVar18 + 0x5a827999 + uVar4;
    uVar1 = ((uVar15 | uVar5 >> 0x1d | uVar5 * 8) & (uVar4 >> 0x1b | uVar4 * 0x20) |
            uVar15 & (uVar5 >> 0x1d | uVar5 * 8)) +
            iVar23 + 0x5a827999 + (uVar1 >> 0x17 | uVar1 * 0x200);
    uVar4 = uVar4 >> 0x1b | uVar4 * 0x20;
    uVar15 = ((uVar4 | uVar5 >> 0x1d | uVar5 * 8) & (uVar1 >> 0x17 | uVar1 * 0x200) |
             uVar4 & (uVar5 >> 0x1d | uVar5 * 8)) + iVar19 + 0x5a827999 + uVar15;
    uVar5 = ((uVar4 | uVar1 >> 0x17 | uVar1 * 0x200) & (uVar15 >> 0x13 | uVar15 * 0x2000) |
            uVar4 & (uVar1 >> 0x17 | uVar1 * 0x200)) +
            iVar16 + 0x5a827999 + (uVar5 >> 0x1d | uVar5 * 8);
    uVar15 = uVar15 >> 0x13 | uVar15 * 0x2000;
    uVar4 = (uVar15 & (uVar1 >> 0x17 | uVar1 * 0x200) |
            (uVar15 | uVar1 >> 0x17 | uVar1 * 0x200) & (uVar5 >> 0x1d | uVar5 * 8)) +
            iVar2 + 0x5a827999 + uVar4;
    uVar7 = ((uVar15 | uVar5 >> 0x1d | uVar5 * 8) & (uVar4 >> 0x1b | uVar4 * 0x20) |
            uVar15 & (uVar5 >> 0x1d | uVar5 * 8)) +
            iVar11 + 0x5a827999 + (uVar1 >> 0x17 | uVar1 * 0x200);
    uVar4 = uVar4 >> 0x1b | uVar4 * 0x20;
    uVar15 = ((uVar4 | uVar5 >> 0x1d | uVar5 * 8) & (uVar7 >> 0x17 | uVar7 * 0x200) |
             uVar4 & (uVar5 >> 0x1d | uVar5 * 8)) + iVar14 + 0x5a827999 + uVar15;
    uVar10 = ((uVar4 | uVar7 >> 0x17 | uVar7 * 0x200) & (uVar15 >> 0x13 | uVar15 * 0x2000) |
             uVar4 & (uVar7 >> 0x17 | uVar7 * 0x200)) +
             iVar9 + 0x5a827999 + (uVar5 >> 0x1d | uVar5 * 8);
    uVar15 = uVar15 >> 0x13 | uVar15 * 0x2000;
    uVar1 = ((uVar15 | uVar7 >> 0x17 | uVar7 * 0x200) & (uVar10 >> 0x1d | uVar10 * 8) |
            uVar15 & (uVar7 >> 0x17 | uVar7 * 0x200)) + iVar6 + 0x5a827999 + uVar4;
    uVar4 = uVar1 >> 0x1b | uVar1 * 0x20;
    uVar5 = ((uVar15 | uVar10 >> 0x1d | uVar10 * 8) & (uVar1 >> 0x1b | uVar1 * 0x20) |
            uVar15 & (uVar10 >> 0x1d | uVar10 * 8)) +
            iVar3 + 0x5a827999 + (uVar7 >> 0x17 | uVar7 * 0x200);
    uVar1 = uVar5 >> 0x17 | uVar5 * 0x200;
    uVar15 = iVar12 + 0x5a827999 + uVar15 +
             ((uVar4 | uVar10 >> 0x1d | uVar10 * 8) & (uVar5 >> 0x17 | uVar5 * 0x200) |
             uVar4 & (uVar10 >> 0x1d | uVar10 * 8));
    uVar7 = (uVar4 ^ (uVar5 >> 0x17 | uVar5 * 0x200) ^ (uVar15 >> 0x13 | uVar15 * 0x2000)) +
            iVar22 + 0x6ed9eba1 + (uVar10 >> 0x1d | uVar10 * 8);
    uVar5 = (uVar1 ^ (uVar15 >> 0x13 | uVar15 * 0x2000) ^ (uVar7 >> 0x1d | uVar7 * 8)) +
            iVar20 + 0x6ed9eba1 + uVar4;
    uVar15 = uVar15 >> 0x13 | uVar15 * 0x2000;
    uVar4 = uVar7 >> 0x1d | uVar7 * 8;
    uVar10 = (uVar15 ^ (uVar7 >> 0x1d | uVar7 * 8) ^ (uVar5 >> 0x17 | uVar5 * 0x200)) +
             iVar21 + 0x6ed9eba1 + uVar1;
    uVar1 = uVar5 >> 0x17 | uVar5 * 0x200;
    uVar7 = (uVar4 ^ (uVar5 >> 0x17 | uVar5 * 0x200) ^ (uVar10 >> 0x15 | uVar10 * 0x800)) +
            iVar24 + 0x6ed9eba1 + uVar15;
    uVar5 = (uVar1 ^ (uVar10 >> 0x15 | uVar10 * 0x800) ^ (uVar7 >> 0x11 | uVar7 * 0x8000)) +
            iVar16 + 0x6ed9eba1 + uVar4;
    uVar15 = uVar10 >> 0x15 | uVar10 * 0x800;
    uVar4 = uVar7 >> 0x11 | uVar7 * 0x8000;
    uVar10 = (uVar15 ^ (uVar7 >> 0x11 | uVar7 * 0x8000) ^ (uVar5 >> 0x1d | uVar5 * 8)) +
             iVar11 + 0x6ed9eba1 + uVar1;
    uVar7 = (uVar4 ^ (uVar5 >> 0x1d | uVar5 * 8) ^ (uVar10 >> 0x17 | uVar10 * 0x200)) +
            iVar2 + 0x6ed9eba1 + uVar15;
    uVar15 = uVar5 >> 0x1d | uVar5 * 8;
    uVar1 = (uVar15 ^ (uVar10 >> 0x17 | uVar10 * 0x200) ^ (uVar7 >> 0x15 | uVar7 * 0x800)) +
            iVar14 + 0x6ed9eba1 + uVar4;
    uVar4 = uVar10 >> 0x17 | uVar10 * 0x200;
    uVar10 = (uVar4 ^ (uVar7 >> 0x15 | uVar7 * 0x800) ^ (uVar1 >> 0x11 | uVar1 * 0x8000)) +
             iVar8 + 0x6ed9eba1 + uVar15;
    uVar15 = uVar7 >> 0x15 | uVar7 * 0x800;
    uVar7 = (uVar15 ^ (uVar1 >> 0x11 | uVar1 * 0x8000) ^ (uVar10 >> 0x1d | uVar10 * 8)) +
            iVar23 + 0x6ed9eba1 + uVar4;
    uVar4 = uVar1 >> 0x11 | uVar1 * 0x8000;
    uVar5 = (uVar4 ^ (uVar10 >> 0x1d | uVar10 * 8) ^ (uVar7 >> 0x17 | uVar7 * 0x200)) +
            iVar18 + 0x6ed9eba1 + uVar15;
    uVar15 = uVar10 >> 0x1d | uVar10 * 8;
    uVar1 = uVar7 >> 0x17 | uVar7 * 0x200;
    uVar10 = (uVar15 ^ (uVar7 >> 0x17 | uVar7 * 0x200) ^ (uVar5 >> 0x15 | uVar5 * 0x800)) +
             iVar19 + 0x6ed9eba1 + uVar4;
    uVar4 = uVar5 >> 0x15 | uVar5 * 0x800;
    uVar7 = (uVar1 ^ (uVar5 >> 0x15 | uVar5 * 0x800) ^ (uVar10 >> 0x11 | uVar10 * 0x8000)) +
            iVar9 + 0x6ed9eba1 + uVar15;
    uVar15 = uVar10 >> 0x11 | uVar10 * 0x8000;
    uVar5 = (uVar4 ^ (uVar10 >> 0x11 | uVar10 * 0x8000) ^ (uVar7 >> 0x1d | uVar7 * 8)) +
            iVar3 + 0x6ed9eba1 + uVar1;
    uVar1 = uVar7 >> 0x1d | uVar7 * 8;
    uVar4 = (uVar15 ^ (uVar7 >> 0x1d | uVar7 * 8) ^ (uVar5 >> 0x17 | uVar5 * 0x200)) +
            iVar6 + 0x6ed9eba1 + uVar4;
    iStack_38 = iStack_38 + uVar1;
    uVar15 = (uVar1 ^ (uVar5 >> 0x17 | uVar5 * 0x200) ^ (uVar4 >> 0x15 | uVar4 * 0x800)) +
             iVar12 + 0x6ed9eba1 + uVar15;
    uStack_2c = uStack_2c + (uVar15 >> 0x11 | uVar15 * 0x8000);
    uStack_30 = uStack_30 + (uVar4 >> 0x15 | uVar4 * 0x800);
    uStack_34 = uStack_34 + (uVar5 >> 0x17 | uVar5 * 0x200);
    piStack_3c = piVar17;
  } while (piVar17 != (int *)((int)param_2 + param_3));
  *(uint *)(param_1 + 0x14) = uStack_34;
  *(int *)(param_1 + 8) = iStack_38;
  *(uint *)(param_1 + 0xc) = uStack_2c;
  *(uint *)(param_1 + 0x10) = uStack_30;
  return piVar17;
}


