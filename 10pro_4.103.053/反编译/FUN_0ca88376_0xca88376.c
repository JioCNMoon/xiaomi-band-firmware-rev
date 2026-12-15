// FUN_0ca88376 @ 0xca88376  (thumb)

undefined4 FUN_0ca88376(undefined4 param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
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
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uStack_90;
  int iStack_8c;
  int iStack_88;
  uint uStack_84;
  uint uStack_80;
  uint uStack_7c;
  int iStack_78;
  uint uStack_74;
  uint uStack_70;
  uint uStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iStack_64 = param_2[1];
  iStack_60 = param_2[2];
  iStack_5c = param_2[3];
  iStack_50 = param_2[6];
  iStack_58 = param_2[4];
  iStack_54 = param_2[5];
  iStack_4c = param_2[7];
  iStack_68 = *param_2;
  iStack_48 = param_2[8];
  iStack_44 = param_2[9];
  iStack_40 = param_2[10];
  iStack_3c = param_2[0xb];
  iStack_38 = param_2[0xc];
  iStack_34 = param_2[0xd];
  iStack_30 = param_2[0xe];
  iStack_2c = param_2[0xf];
  iVar1 = *(int *)(param_3 + 8);
  uVar3 = *(uint *)(param_3 + 0xc);
  uVar5 = *(uint *)(param_3 + 0x10);
  uVar7 = *(uint *)(param_3 + 0x14);
  uVar8 = ((uVar5 | ~uVar7) ^ uVar3) + iVar1 + 0x50a28be6 + iStack_54;
  iVar2 = *(int *)(param_3 + 0x18);
  uVar9 = iVar2 + (uVar8 >> 0x18 | uVar8 * 0x100);
  uVar8 = (uVar3 ^ uVar5 ^ uVar7) + iVar1 + iStack_68;
  uVar4 = iVar2 + (uVar8 >> 0x15 | uVar8 * 0x800);
  uVar13 = ((uVar3 | ~(uVar5 >> 0x16 | uVar5 << 10)) ^ uVar9) + iVar2 + 0x50a28be6 + iStack_30;
  uVar8 = (uVar3 ^ (uVar5 >> 0x16 | uVar5 << 10) ^ uVar4) + iVar2 + iStack_64;
  uVar14 = uVar7 + (uVar13 >> 0x17 | uVar13 * 0x200);
  uVar10 = uVar7 + (uVar8 >> 0x12 | uVar8 * 0x4000);
  uVar13 = ((uVar9 | ~(uVar3 >> 0x16 | uVar3 << 10)) ^ uVar14) + uVar7 + 0x50a28be6 + iStack_4c;
  uVar8 = (uVar4 ^ (uVar3 >> 0x16 | uVar3 << 10) ^ uVar10) + uVar7 + iStack_60;
  uVar16 = (uVar13 >> 0x17 | uVar13 * 0x200) + (uVar5 >> 0x16 | uVar5 << 10);
  uVar6 = (uVar8 >> 0x11 | uVar8 * 0x8000) + (uVar5 >> 0x16 | uVar5 << 10);
  uVar13 = ((uVar14 | ~(uVar9 >> 0x16 | uVar9 * 0x400)) ^ uVar16) +
           iStack_68 + (uVar5 >> 0x16 | uVar5 << 10) + 0x50a28be6;
  uVar8 = (uVar10 ^ (uVar4 >> 0x16 | uVar4 * 0x400) ^ uVar6) +
          iStack_5c + (uVar5 >> 0x16 | uVar5 << 10);
  uVar15 = (uVar13 >> 0x15 | uVar13 * 0x800) + (uVar3 >> 0x16 | uVar3 << 10);
  uVar13 = (uVar8 >> 0x14 | uVar8 * 0x1000) + (uVar3 >> 0x16 | uVar3 << 10);
  uVar8 = ((uVar16 | ~(uVar14 >> 0x16 | uVar14 * 0x400)) ^ uVar15) +
          iStack_44 + (uVar3 >> 0x16 | uVar3 << 10) + 0x50a28be6;
  uVar11 = (uVar8 >> 0x13 | uVar8 * 0x2000) + (uVar9 >> 0x16 | uVar9 * 0x400);
  uVar8 = (uVar6 ^ (uVar10 >> 0x16 | uVar10 * 0x400) ^ uVar13) +
          iStack_58 + (uVar3 >> 0x16 | uVar3 << 10);
  uVar8 = (uVar8 >> 0x1b | uVar8 * 0x20) + (uVar4 >> 0x16 | uVar4 * 0x400);
  uVar4 = iStack_54 + (uVar4 >> 0x16 | uVar4 * 0x400) +
          (uVar13 ^ (uVar6 >> 0x16 | uVar6 * 0x400) ^ uVar8);
  uVar4 = (uVar4 >> 0x18 | uVar4 * 0x100) + (uVar10 >> 0x16 | uVar10 * 0x400);
  uVar10 = (uVar8 ^ (uVar13 >> 0x16 | uVar13 * 0x400) ^ uVar4) +
           iStack_50 + (uVar10 >> 0x16 | uVar10 * 0x400);
  uVar10 = (uVar10 >> 0x19 | uVar10 * 0x80) + (uVar6 >> 0x16 | uVar6 * 0x400);
  uVar9 = ((uVar15 | ~(uVar16 >> 0x16 | uVar16 * 0x400)) ^ uVar11) +
          iStack_60 + 0x50a28be6 + (uVar9 >> 0x16 | uVar9 * 0x400);
  uVar12 = (uVar9 >> 0x11 | uVar9 * 0x8000) + (uVar14 >> 0x16 | uVar14 * 0x400);
  uVar9 = ((uVar11 | ~(uVar15 >> 0x16 | uVar15 * 0x400)) ^ uVar12) +
          iStack_3c + 0x50a28be6 + (uVar14 >> 0x16 | uVar14 * 0x400);
  uVar6 = iStack_4c + (uVar6 >> 0x16 | uVar6 * 0x400) +
          (uVar4 ^ (uVar8 >> 0x16 | uVar8 * 0x400) ^ uVar10);
  uVar14 = (uVar9 >> 0x11 | uVar9 * 0x8000) + (uVar16 >> 0x16 | uVar16 * 0x400);
  uVar6 = (uVar6 >> 0x17 | uVar6 * 0x200) + (uVar13 >> 0x16 | uVar13 * 0x400);
  uVar9 = ((uVar12 | ~(uVar11 >> 0x16 | uVar11 * 0x400)) ^ uVar14) +
          iStack_58 + 0x50a28be6 + (uVar16 >> 0x16 | uVar16 * 0x400);
  uVar9 = (uVar9 >> 0x1b | uVar9 * 0x20) + (uVar15 >> 0x16 | uVar15 * 0x400);
  uVar13 = iStack_48 + (uVar13 >> 0x16 | uVar13 * 0x400) +
           (uVar10 ^ (uVar4 >> 0x16 | uVar4 * 0x400) ^ uVar6);
  uVar13 = (uVar13 >> 0x15 | uVar13 * 0x800) + (uVar8 >> 0x16 | uVar8 * 0x400);
  uVar15 = ((uVar14 | ~(uVar12 >> 0x16 | uVar12 * 0x400)) ^ uVar9) +
           iStack_34 + 0x50a28be6 + (uVar15 >> 0x16 | uVar15 * 0x400);
  uVar17 = (uVar15 >> 0x19 | uVar15 * 0x80) + (uVar11 >> 0x16 | uVar11 * 0x400);
  uVar8 = iStack_44 + (uVar8 >> 0x16 | uVar8 * 0x400) +
          (uVar6 ^ (uVar10 >> 0x16 | uVar10 * 0x400) ^ uVar13);
  uVar8 = (uVar8 >> 0x13 | uVar8 * 0x2000) + (uVar4 >> 0x16 | uVar4 * 0x400);
  uVar11 = ((uVar9 | ~(uVar14 >> 0x16 | uVar14 * 0x400)) ^ uVar17) +
           iStack_50 + 0x50a28be6 + (uVar11 >> 0x16 | uVar11 * 0x400);
  uVar15 = (uVar11 >> 0x19 | uVar11 * 0x80) + (uVar12 >> 0x16 | uVar12 * 0x400);
  uVar4 = iStack_40 + (uVar4 >> 0x16 | uVar4 * 0x400) +
          (uVar13 ^ (uVar6 >> 0x16 | uVar6 * 0x400) ^ uVar8);
  uVar16 = (uVar4 >> 0x12 | uVar4 * 0x4000) + (uVar10 >> 0x16 | uVar10 * 0x400);
  uVar4 = (uVar8 ^ (uVar13 >> 0x16 | uVar13 * 0x400) ^ uVar16) +
          iStack_3c + (uVar10 >> 0x16 | uVar10 * 0x400);
  uVar10 = ((uVar17 | ~(uVar9 >> 0x16 | uVar9 * 0x400)) ^ uVar15) +
           iStack_2c + 0x50a28be6 + (uVar12 >> 0x16 | uVar12 * 0x400);
  uVar12 = (uVar4 >> 0x11 | uVar4 * 0x8000) + (uVar6 >> 0x16 | uVar6 * 0x400);
  uVar10 = (uVar10 >> 0x18 | uVar10 * 0x100) + (uVar14 >> 0x16 | uVar14 * 0x400);
  uVar6 = (uVar16 ^ (uVar8 >> 0x16 | uVar8 * 0x400) ^ uVar12) +
          iStack_38 + (uVar6 >> 0x16 | uVar6 * 0x400);
  uVar4 = ((uVar15 | ~(uVar17 >> 0x16 | uVar17 * 0x400)) ^ uVar10) +
          iStack_48 + 0x50a28be6 + (uVar14 >> 0x16 | uVar14 * 0x400);
  uVar14 = (uVar6 >> 0x1a | uVar6 * 0x40) + (uVar13 >> 0x16 | uVar13 * 0x400);
  uVar6 = (uVar4 >> 0x15 | uVar4 * 0x800) + (uVar9 >> 0x16 | uVar9 * 0x400);
  uVar4 = ((uVar10 | ~(uVar15 >> 0x16 | uVar15 * 0x400)) ^ uVar6) +
          iStack_64 + 0x50a28be6 + (uVar9 >> 0x16 | uVar9 * 0x400);
  uVar11 = (uVar4 >> 0x12 | uVar4 * 0x4000) + (uVar17 >> 0x16 | uVar17 * 0x400);
  uVar4 = iStack_34 + (uVar13 >> 0x16 | uVar13 * 0x400) +
          (uVar12 ^ (uVar16 >> 0x16 | uVar16 * 0x400) ^ uVar14);
  uVar13 = (uVar4 >> 0x19 | uVar4 * 0x80) + (uVar8 >> 0x16 | uVar8 * 0x400);
  uVar4 = ((uVar6 | ~(uVar10 >> 0x16 | uVar10 * 0x400)) ^ uVar11) +
          iStack_40 + 0x50a28be6 + (uVar17 >> 0x16 | uVar17 * 0x400);
  uVar17 = (uVar4 >> 0x12 | uVar4 * 0x4000) + (uVar15 >> 0x16 | uVar15 * 0x400);
  uVar8 = iStack_30 + (uVar8 >> 0x16 | uVar8 * 0x400) +
          (uVar14 ^ (uVar12 >> 0x16 | uVar12 * 0x400) ^ uVar13);
  uVar8 = (uVar8 >> 0x17 | uVar8 * 0x200) + (uVar16 >> 0x16 | uVar16 * 0x400);
  uVar4 = ((uVar11 | ~(uVar6 >> 0x16 | uVar6 * 0x400)) ^ uVar17) +
          iStack_5c + 0x50a28be6 + (uVar15 >> 0x16 | uVar15 * 0x400);
  uVar18 = (uVar4 >> 0x14 | uVar4 * 0x1000) + (uVar10 >> 0x16 | uVar10 * 0x400);
  uVar4 = ((uVar17 | ~(uVar11 >> 0x16 | uVar11 * 0x400)) ^ uVar18) +
          iStack_38 + 0x50a28be6 + (uVar10 >> 0x16 | uVar10 * 0x400);
  uVar10 = (uVar4 >> 0x1a | uVar4 * 0x40) + (uVar6 >> 0x16 | uVar6 * 0x400);
  uVar4 = (uVar13 ^ (uVar14 >> 0x16 | uVar14 * 0x400) ^ uVar8) +
          iStack_2c + (uVar16 >> 0x16 | uVar16 * 0x400);
  uVar16 = (uVar4 >> 0x18 | uVar4 * 0x100) + (uVar12 >> 0x16 | uVar12 * 0x400);
  uVar4 = ((uVar8 ^ (uVar13 >> 0x16 | uVar13 * 0x400)) & uVar16 ^ (uVar13 >> 0x16 | uVar13 * 0x400))
          + iStack_4c + 0x5a827999 + (uVar12 >> 0x16 | uVar12 * 0x400);
  uVar6 = ((uVar18 ^ uVar10) & (uVar17 >> 0x16 | uVar17 * 0x400) ^ uVar18) +
          iStack_50 + 0x5c4dd124 + (uVar6 >> 0x16 | uVar6 * 0x400);
  uVar15 = (uVar6 >> 0x17 | uVar6 * 0x200) + (uVar11 >> 0x16 | uVar11 * 0x400);
  uVar4 = (uVar4 >> 0x19 | uVar4 * 0x80) + (uVar14 >> 0x16 | uVar14 * 0x400);
  uVar6 = ((uVar16 ^ (uVar8 >> 0x16 | uVar8 * 0x400)) & uVar4 ^ (uVar8 >> 0x16 | uVar8 * 0x400)) +
          iStack_58 + 0x5a827999 + (uVar14 >> 0x16 | uVar14 * 0x400);
  uVar9 = (uVar6 >> 0x1a | uVar6 * 0x40) + (uVar13 >> 0x16 | uVar13 * 0x400);
  uVar6 = ((uVar10 ^ uVar15) & (uVar18 >> 0x16 | uVar18 * 0x400) ^ uVar10) +
          iStack_3c + 0x5c4dd124 + (uVar11 >> 0x16 | uVar11 * 0x400);
  uVar12 = (uVar6 >> 0x13 | uVar6 * 0x2000) + (uVar17 >> 0x16 | uVar17 * 0x400);
  uVar13 = ((uVar4 ^ (uVar16 >> 0x16 | uVar16 * 0x400)) & uVar9 ^ (uVar16 >> 0x16 | uVar16 * 0x400))
           + iStack_34 + 0x5a827999 + (uVar13 >> 0x16 | uVar13 * 0x400);
  uVar6 = ((uVar15 ^ uVar12) & (uVar10 >> 0x16 | uVar10 * 0x400) ^ uVar15) +
          iStack_5c + 0x5c4dd124 + (uVar17 >> 0x16 | uVar17 * 0x400);
  uVar11 = (uVar6 >> 0x11 | uVar6 * 0x8000) + (uVar18 >> 0x16 | uVar18 * 0x400);
  uVar13 = (uVar13 >> 0x18 | uVar13 * 0x100) + (uVar8 >> 0x16 | uVar8 * 0x400);
  uVar6 = ((uVar9 ^ (uVar4 >> 0x16 | uVar4 * 0x400)) & uVar13 ^ (uVar4 >> 0x16 | uVar4 * 0x400)) +
          iStack_64 + 0x5a827999 + (uVar8 >> 0x16 | uVar8 * 0x400);
  uVar8 = ((uVar12 ^ uVar11) & (uVar15 >> 0x16 | uVar15 * 0x400) ^ uVar12) +
          iStack_4c + 0x5c4dd124 + (uVar18 >> 0x16 | uVar18 * 0x400);
  uVar17 = (uVar8 >> 0x19 | uVar8 * 0x80) + (uVar10 >> 0x16 | uVar10 * 0x400);
  uVar14 = (uVar6 >> 0x13 | uVar6 * 0x2000) + (uVar16 >> 0x16 | uVar16 * 0x400);
  uVar8 = ((uVar13 ^ (uVar9 >> 0x16 | uVar9 * 0x400)) & uVar14 ^ (uVar9 >> 0x16 | uVar9 * 0x400)) +
          iStack_40 + 0x5a827999 + (uVar16 >> 0x16 | uVar16 * 0x400);
  uVar16 = (uVar8 >> 0x15 | uVar8 * 0x800) + (uVar4 >> 0x16 | uVar4 * 0x400);
  uVar8 = ((uVar14 ^ (uVar13 >> 0x16 | uVar13 * 0x400)) & uVar16 ^ (uVar13 >> 0x16 | uVar13 * 0x400)
          ) + iStack_50 + 0x5a827999 + (uVar4 >> 0x16 | uVar4 * 0x400);
  uVar4 = ((uVar11 ^ uVar17) & (uVar12 >> 0x16 | uVar12 * 0x400) ^ uVar11) +
          iStack_68 + 0x5c4dd124 + (uVar10 >> 0x16 | uVar10 * 0x400);
  uVar6 = (uVar8 >> 0x17 | uVar8 * 0x200) + (uVar9 >> 0x16 | uVar9 * 0x400);
  uVar10 = (uVar4 >> 0x14 | uVar4 * 0x1000) + (uVar15 >> 0x16 | uVar15 * 0x400);
  uVar8 = ((uVar16 ^ (uVar14 >> 0x16 | uVar14 * 0x400)) & uVar6 ^ (uVar14 >> 0x16 | uVar14 * 0x400))
          + iStack_2c + 0x5a827999 + (uVar9 >> 0x16 | uVar9 * 0x400);
  uVar4 = ((uVar17 ^ uVar10) & (uVar11 >> 0x16 | uVar11 * 0x400) ^ uVar17) +
          iStack_34 + 0x5c4dd124 + (uVar15 >> 0x16 | uVar15 * 0x400);
  uVar15 = (uVar4 >> 0x18 | uVar4 * 0x100) + (uVar12 >> 0x16 | uVar12 * 0x400);
  uVar4 = (uVar8 >> 0x19 | uVar8 * 0x80) + (uVar13 >> 0x16 | uVar13 * 0x400);
  uVar13 = ((uVar6 ^ (uVar16 >> 0x16 | uVar16 * 0x400)) & uVar4 ^ (uVar16 >> 0x16 | uVar16 * 0x400))
           + iStack_5c + 0x5a827999 + (uVar13 >> 0x16 | uVar13 * 0x400);
  uVar8 = ((uVar10 ^ uVar15) & (uVar17 >> 0x16 | uVar17 * 0x400) ^ uVar10) +
          iStack_54 + 0x5c4dd124 + (uVar12 >> 0x16 | uVar12 * 0x400);
  uVar9 = (uVar13 >> 0x11 | uVar13 * 0x8000) + (uVar14 >> 0x16 | uVar14 * 0x400);
  uVar18 = (uVar8 >> 0x17 | uVar8 * 0x200) + (uVar11 >> 0x16 | uVar11 * 0x400);
  uVar8 = ((uVar4 ^ (uVar6 >> 0x16 | uVar6 * 0x400)) & uVar9 ^ (uVar6 >> 0x16 | uVar6 * 0x400)) +
          iStack_38 + 0x5a827999 + (uVar14 >> 0x16 | uVar14 * 0x400);
  uVar13 = (uVar8 >> 0x19 | uVar8 * 0x80) + (uVar16 >> 0x16 | uVar16 * 0x400);
  uVar8 = ((uVar15 ^ uVar18) & (uVar10 >> 0x16 | uVar10 * 0x400) ^ uVar15) +
          iStack_40 + 0x5c4dd124 + (uVar11 >> 0x16 | uVar11 * 0x400);
  uVar19 = (uVar8 >> 0x15 | uVar8 * 0x800) + (uVar17 >> 0x16 | uVar17 * 0x400);
  uVar8 = ((uVar9 ^ (uVar4 >> 0x16 | uVar4 * 0x400)) & uVar13 ^ (uVar4 >> 0x16 | uVar4 * 0x400)) +
          iStack_68 + 0x5a827999 + (uVar16 >> 0x16 | uVar16 * 0x400);
  uVar14 = (uVar8 >> 0x14 | uVar8 * 0x1000) + (uVar6 >> 0x16 | uVar6 * 0x400);
  uVar8 = ((uVar19 ^ uVar18) & (uVar15 >> 0x16 | uVar15 * 0x400) ^ uVar18) +
          iStack_30 + 0x5c4dd124 + (uVar17 >> 0x16 | uVar17 * 0x400);
  uVar16 = (uVar8 >> 0x19 | uVar8 * 0x80) + (uVar10 >> 0x16 | uVar10 * 0x400);
  uVar8 = ((uVar13 ^ (uVar9 >> 0x16 | uVar9 * 0x400)) & uVar14 ^ (uVar9 >> 0x16 | uVar9 * 0x400)) +
          iStack_44 + 0x5a827999 + (uVar6 >> 0x16 | uVar6 * 0x400);
  uVar8 = (uVar8 >> 0x11 | uVar8 * 0x8000) + (uVar4 >> 0x16 | uVar4 * 0x400);
  uVar6 = ((uVar19 ^ uVar16) & (uVar18 >> 0x16 | uVar18 * 0x400) ^ uVar19) +
          iStack_2c + 0x5c4dd124 + (uVar10 >> 0x16 | uVar10 * 0x400);
  uVar10 = (uVar6 >> 0x19 | uVar6 * 0x80) + (uVar15 >> 0x16 | uVar15 * 0x400);
  uVar4 = ((uVar14 ^ (uVar13 >> 0x16 | uVar13 * 0x400)) & uVar8 ^ (uVar13 >> 0x16 | uVar13 * 0x400))
          + iStack_54 + 0x5a827999 + (uVar4 >> 0x16 | uVar4 * 0x400);
  uVar12 = (uVar4 >> 0x17 | uVar4 * 0x200) + (uVar9 >> 0x16 | uVar9 * 0x400);
  uVar4 = ((uVar8 ^ (uVar14 >> 0x16 | uVar14 * 0x400)) & uVar12 ^ (uVar14 >> 0x16 | uVar14 * 0x400))
          + iStack_60 + 0x5a827999 + (uVar9 >> 0x16 | uVar9 * 0x400);
  uVar9 = ((uVar16 ^ uVar10) & (uVar19 >> 0x16 | uVar19 * 0x400) ^ uVar16) +
          iStack_48 + 0x5c4dd124 + (uVar15 >> 0x16 | uVar15 * 0x400);
  uVar6 = (uVar4 >> 0x15 | uVar4 * 0x800) + (uVar13 >> 0x16 | uVar13 * 0x400);
  uVar17 = (uVar9 >> 0x14 | uVar9 * 0x1000) + (uVar18 >> 0x16 | uVar18 * 0x400);
  uVar4 = ((uVar12 ^ (uVar8 >> 0x16 | uVar8 * 0x400)) & uVar6 ^ (uVar8 >> 0x16 | uVar8 * 0x400)) +
          iStack_30 + 0x5a827999 + (uVar13 >> 0x16 | uVar13 * 0x400);
  uVar11 = (uVar4 >> 0x19 | uVar4 * 0x80) + (uVar14 >> 0x16 | uVar14 * 0x400);
  uVar4 = ((uVar10 ^ uVar17) & (uVar16 >> 0x16 | uVar16 * 0x400) ^ uVar10) +
          iStack_38 + 0x5c4dd124 + (uVar18 >> 0x16 | uVar18 * 0x400);
  uVar13 = (uVar4 >> 0x19 | uVar4 * 0x80) + (uVar19 >> 0x16 | uVar19 * 0x400);
  uVar4 = ((uVar6 ^ (uVar12 >> 0x16 | uVar12 * 0x400)) & uVar11 ^ (uVar12 >> 0x16 | uVar12 * 0x400))
          + iStack_3c + 0x5a827999 + (uVar14 >> 0x16 | uVar14 * 0x400);
  uVar14 = (uVar4 >> 0x13 | uVar4 * 0x2000) + (uVar8 >> 0x16 | uVar8 * 0x400);
  uVar4 = ((uVar17 ^ uVar13) & (uVar10 >> 0x16 | uVar10 * 0x400) ^ uVar17) +
          iStack_58 + 0x5c4dd124 + (uVar19 >> 0x16 | uVar19 * 0x400);
  uVar4 = (uVar4 >> 0x1a | uVar4 * 0x40) + (uVar16 >> 0x16 | uVar16 * 0x400);
  uVar8 = ((uVar11 ^ (uVar6 >> 0x16 | uVar6 * 0x400)) & uVar14 ^ (uVar6 >> 0x16 | uVar6 * 0x400)) +
          iStack_48 + 0x5a827999 + (uVar8 >> 0x16 | uVar8 * 0x400);
  uVar18 = (uVar8 >> 0x14 | uVar8 * 0x1000) + (uVar12 >> 0x16 | uVar12 * 0x400);
  uVar8 = ((uVar13 ^ uVar4) & (uVar17 >> 0x16 | uVar17 * 0x400) ^ uVar13) +
          iStack_44 + 0x5c4dd124 + (uVar16 >> 0x16 | uVar16 * 0x400);
  uVar8 = (uVar8 >> 0x11 | uVar8 * 0x8000) + (uVar10 >> 0x16 | uVar10 * 0x400);
  uVar9 = ((uVar18 | ~uVar14) ^ (uVar11 >> 0x16 | uVar11 * 0x400)) +
          iStack_5c + 0x6ed9eba1 + (uVar12 >> 0x16 | uVar12 * 0x400);
  uVar10 = ((uVar4 ^ uVar8) & (uVar13 >> 0x16 | uVar13 * 0x400) ^ uVar4) +
           iStack_64 + 0x5c4dd124 + (uVar10 >> 0x16 | uVar10 * 0x400);
  uVar10 = (uVar10 >> 0x13 | uVar10 * 0x2000) + (uVar17 >> 0x16 | uVar17 * 0x400);
  uVar9 = (uVar9 >> 0x15 | uVar9 * 0x800) + (uVar6 >> 0x16 | uVar6 * 0x400);
  uVar6 = ((uVar9 | ~uVar18) ^ (uVar14 >> 0x16 | uVar14 * 0x400)) +
          iStack_40 + 0x6ed9eba1 + (uVar6 >> 0x16 | uVar6 * 0x400);
  uVar15 = (uVar6 >> 0x13 | uVar6 * 0x2000) + (uVar11 >> 0x16 | uVar11 * 0x400);
  uVar6 = ((uVar10 ^ uVar8) & (uVar4 >> 0x16 | uVar4 * 0x400) ^ uVar8) +
          iStack_60 + 0x5c4dd124 + (uVar17 >> 0x16 | uVar17 * 0x400);
  uVar16 = (uVar6 >> 0x15 | uVar6 * 0x800) + (uVar13 >> 0x16 | uVar13 * 0x400);
  uVar6 = ((uVar15 | ~uVar9) ^ (uVar18 >> 0x16 | uVar18 * 0x400)) +
          iStack_30 + 0x6ed9eba1 + (uVar11 >> 0x16 | uVar11 * 0x400);
  uVar12 = (uVar6 >> 0x1a | uVar6 * 0x40) + (uVar14 >> 0x16 | uVar14 * 0x400);
  uVar6 = ((uVar12 | ~uVar15) ^ (uVar9 >> 0x16 | uVar9 * 0x400)) +
          iStack_58 + 0x6ed9eba1 + (uVar14 >> 0x16 | uVar14 * 0x400);
  uVar13 = ((uVar16 | ~uVar10) ^ (uVar8 >> 0x16 | uVar8 * 0x400)) +
           iStack_2c + 0x6d703ef3 + (uVar13 >> 0x16 | uVar13 * 0x400);
  uVar11 = (uVar13 >> 0x17 | uVar13 * 0x200) + (uVar4 >> 0x16 | uVar4 * 0x400);
  uVar14 = (uVar6 >> 0x19 | uVar6 * 0x80) + (uVar18 >> 0x16 | uVar18 * 0x400);
  uVar13 = ((uVar14 | ~uVar12) ^ (uVar15 >> 0x16 | uVar15 * 0x400)) +
           iStack_44 + 0x6ed9eba1 + (uVar18 >> 0x16 | uVar18 * 0x400);
  uVar18 = (uVar13 >> 0x12 | uVar13 * 0x4000) + (uVar9 >> 0x16 | uVar9 * 0x400);
  uVar13 = ((uVar11 | ~uVar16) ^ (uVar10 >> 0x16 | uVar10 * 0x400)) +
           iStack_54 + 0x6d703ef3 + (uVar4 >> 0x16 | uVar4 * 0x400);
  uVar4 = ((uVar18 | ~uVar14) ^ (uVar12 >> 0x16 | uVar12 * 0x400)) +
          iStack_2c + 0x6ed9eba1 + (uVar9 >> 0x16 | uVar9 * 0x400);
  uVar17 = (uVar13 >> 0x19 | uVar13 * 0x80) + (uVar8 >> 0x16 | uVar8 * 0x400);
  uVar8 = ((uVar17 | ~uVar11) ^ (uVar16 >> 0x16 | uVar16 * 0x400)) +
          iStack_64 + 0x6d703ef3 + (uVar8 >> 0x16 | uVar8 * 0x400);
  uVar6 = (uVar8 >> 0x11 | uVar8 * 0x8000) + (uVar10 >> 0x16 | uVar10 * 0x400);
  uVar9 = (uVar4 >> 0x17 | uVar4 * 0x200) + (uVar15 >> 0x16 | uVar15 * 0x400);
  uVar8 = ((uVar9 | ~uVar18) ^ (uVar14 >> 0x16 | uVar14 * 0x400)) +
          iStack_48 + 0x6ed9eba1 + (uVar15 >> 0x16 | uVar15 * 0x400);
  uVar13 = (uVar8 >> 0x13 | uVar8 * 0x2000) + (uVar12 >> 0x16 | uVar12 * 0x400);
  uVar8 = ((uVar6 | ~uVar17) ^ (uVar11 >> 0x16 | uVar11 * 0x400)) +
          iStack_5c + 0x6d703ef3 + (uVar10 >> 0x16 | uVar10 * 0x400);
  uVar8 = (uVar8 >> 0x15 | uVar8 * 0x800) + (uVar16 >> 0x16 | uVar16 * 0x400);
  uVar4 = ((uVar13 | ~uVar9) ^ (uVar18 >> 0x16 | uVar18 * 0x400)) +
          iStack_64 + 0x6ed9eba1 + (uVar12 >> 0x16 | uVar12 * 0x400);
  uVar10 = ((uVar8 | ~uVar6) ^ (uVar17 >> 0x16 | uVar17 * 0x400)) +
           iStack_4c + 0x6d703ef3 + (uVar16 >> 0x16 | uVar16 * 0x400);
  uVar4 = (uVar4 >> 0x11 | uVar4 * 0x8000) + (uVar14 >> 0x16 | uVar14 * 0x400);
  uVar12 = (uVar10 >> 0x18 | uVar10 * 0x100) + (uVar11 >> 0x16 | uVar11 * 0x400);
  uVar10 = ((uVar4 | ~uVar13) ^ (uVar9 >> 0x16 | uVar9 * 0x400)) +
           iStack_60 + 0x6ed9eba1 + (uVar14 >> 0x16 | uVar14 * 0x400);
  uVar15 = (uVar10 >> 0x12 | uVar10 * 0x4000) + (uVar18 >> 0x16 | uVar18 * 0x400);
  uVar10 = ((uVar12 | ~uVar8) ^ (uVar6 >> 0x16 | uVar6 * 0x400)) +
           iStack_30 + 0x6d703ef3 + (uVar11 >> 0x16 | uVar11 * 0x400);
  uVar14 = (uVar10 >> 0x1a | uVar10 * 0x40) + (uVar17 >> 0x16 | uVar17 * 0x400);
  uVar10 = ((uVar15 | ~uVar4) ^ (uVar13 >> 0x16 | uVar13 * 0x400)) +
           iStack_4c + 0x6ed9eba1 + (uVar18 >> 0x16 | uVar18 * 0x400);
  uVar11 = (uVar10 >> 0x18 | uVar10 * 0x100) + (uVar9 >> 0x16 | uVar9 * 0x400);
  uVar10 = ((uVar14 | ~uVar12) ^ (uVar8 >> 0x16 | uVar8 * 0x400)) +
           iStack_50 + 0x6d703ef3 + (uVar17 >> 0x16 | uVar17 * 0x400);
  uVar10 = (uVar10 >> 0x1a | uVar10 * 0x40) + (uVar6 >> 0x16 | uVar6 * 0x400);
  uVar9 = ((uVar11 | ~uVar15) ^ (uVar4 >> 0x16 | uVar4 * 0x400)) +
          iStack_68 + 0x6ed9eba1 + (uVar9 >> 0x16 | uVar9 * 0x400);
  uVar16 = (uVar9 >> 0x13 | uVar9 * 0x2000) + (uVar13 >> 0x16 | uVar13 * 0x400);
  uVar6 = ((uVar10 | ~uVar14) ^ (uVar12 >> 0x16 | uVar12 * 0x400)) +
          iStack_44 + 0x6d703ef3 + (uVar6 >> 0x16 | uVar6 * 0x400);
  uVar13 = ((uVar16 | ~uVar11) ^ (uVar15 >> 0x16 | uVar15 * 0x400)) +
           iStack_50 + 0x6ed9eba1 + (uVar13 >> 0x16 | uVar13 * 0x400);
  uVar17 = (uVar13 >> 0x1a | uVar13 * 0x40) + (uVar4 >> 0x16 | uVar4 * 0x400);
  uVar6 = (uVar6 >> 0x12 | uVar6 * 0x4000) + (uVar8 >> 0x16 | uVar8 * 0x400);
  uVar8 = ((uVar6 | ~uVar10) ^ (uVar14 >> 0x16 | uVar14 * 0x400)) +
          iStack_3c + 0x6d703ef3 + (uVar8 >> 0x16 | uVar8 * 0x400);
  uVar8 = (uVar8 >> 0x14 | uVar8 * 0x1000) + (uVar12 >> 0x16 | uVar12 * 0x400);
  uVar4 = ((uVar17 | ~uVar16) ^ (uVar11 >> 0x16 | uVar11 * 0x400)) +
          iStack_34 + 0x6ed9eba1 + (uVar4 >> 0x16 | uVar4 * 0x400);
  uVar18 = (uVar4 >> 0x1b | uVar4 * 0x20) + (uVar15 >> 0x16 | uVar15 * 0x400);
  uVar13 = ((uVar8 | ~uVar6) ^ (uVar10 >> 0x16 | uVar10 * 0x400)) +
           iStack_48 + 0x6d703ef3 + (uVar12 >> 0x16 | uVar12 * 0x400);
  uVar4 = ((uVar18 | ~uVar17) ^ (uVar16 >> 0x16 | uVar16 * 0x400)) +
          iStack_3c + 0x6ed9eba1 + (uVar15 >> 0x16 | uVar15 * 0x400);
  uVar12 = (uVar4 >> 0x14 | uVar4 * 0x1000) + (uVar11 >> 0x16 | uVar11 * 0x400);
  uVar13 = (uVar13 >> 0x13 | uVar13 * 0x2000) + (uVar14 >> 0x16 | uVar14 * 0x400);
  uVar4 = ((uVar13 | ~uVar8) ^ (uVar6 >> 0x16 | uVar6 * 0x400)) +
          iStack_38 + 0x6d703ef3 + (uVar14 >> 0x16 | uVar14 * 0x400);
  uVar11 = ((uVar12 | ~uVar18) ^ (uVar17 >> 0x16 | uVar17 * 0x400)) +
           iStack_54 + 0x6ed9eba1 + (uVar11 >> 0x16 | uVar11 * 0x400);
  uVar9 = (uVar4 >> 0x1b | uVar4 * 0x20) + (uVar10 >> 0x16 | uVar10 * 0x400);
  uVar19 = (uVar11 >> 0x19 | uVar11 * 0x80) + (uVar16 >> 0x16 | uVar16 * 0x400);
  uVar4 = ((uVar9 | ~uVar13) ^ (uVar8 >> 0x16 | uVar8 * 0x400)) +
          iStack_60 + 0x6d703ef3 + (uVar10 >> 0x16 | uVar10 * 0x400);
  uVar11 = ((uVar19 | ~uVar12) ^ (uVar18 >> 0x16 | uVar18 * 0x400)) +
           iStack_38 + 0x6ed9eba1 + (uVar16 >> 0x16 | uVar16 * 0x400);
  uVar10 = (uVar4 >> 0x12 | uVar4 * 0x4000) + (uVar6 >> 0x16 | uVar6 * 0x400);
  uVar16 = (uVar11 >> 0x1b | uVar11 * 0x20) + (uVar17 >> 0x16 | uVar17 * 0x400);
  uVar4 = ((uVar10 | ~uVar9) ^ (uVar13 >> 0x16 | uVar13 * 0x400)) +
          iStack_40 + 0x6d703ef3 + (uVar6 >> 0x16 | uVar6 * 0x400);
  uVar6 = (uVar4 >> 0x13 | uVar4 * 0x2000) + (uVar8 >> 0x16 | uVar8 * 0x400);
  uVar4 = ((uVar19 ^ uVar16) & (uVar12 >> 0x16 | uVar12 * 0x400) ^ uVar19) +
          iStack_64 + -0x70e44324 + (uVar17 >> 0x16 | uVar17 * 0x400);
  uVar8 = ((uVar6 | ~uVar10) ^ (uVar9 >> 0x16 | uVar9 * 0x400)) +
          iStack_68 + 0x6d703ef3 + (uVar8 >> 0x16 | uVar8 * 0x400);
  uVar4 = (uVar4 >> 0x15 | uVar4 * 0x800) + (uVar18 >> 0x16 | uVar18 * 0x400);
  uVar11 = (uVar8 >> 0x13 | uVar8 * 0x2000) + (uVar13 >> 0x16 | uVar13 * 0x400);
  uVar8 = ((uVar11 | ~uVar6) ^ (uVar10 >> 0x16 | uVar10 * 0x400)) +
          iStack_58 + 0x6d703ef3 + (uVar13 >> 0x16 | uVar13 * 0x400);
  uVar14 = (uVar8 >> 0x19 | uVar8 * 0x80) + (uVar9 >> 0x16 | uVar9 * 0x400);
  uVar8 = ((uVar16 ^ uVar4) & (uVar19 >> 0x16 | uVar19 * 0x400) ^ uVar16) +
          iStack_44 + -0x70e44324 + (uVar18 >> 0x16 | uVar18 * 0x400);
  uVar13 = (uVar8 >> 0x14 | uVar8 * 0x1000) + (uVar12 >> 0x16 | uVar12 * 0x400);
  uVar9 = ((uVar14 | ~uVar11) ^ (uVar6 >> 0x16 | uVar6 * 0x400)) +
          iStack_34 + 0x6d703ef3 + (uVar9 >> 0x16 | uVar9 * 0x400);
  uVar8 = ((uVar4 ^ uVar13) & (uVar16 >> 0x16 | uVar16 * 0x400) ^ uVar4) +
          iStack_3c + -0x70e44324 + (uVar12 >> 0x16 | uVar12 * 0x400);
  uVar15 = (uVar8 >> 0x12 | uVar8 * 0x4000) + (uVar19 >> 0x16 | uVar19 * 0x400);
  uVar9 = (uVar9 >> 0x1b | uVar9 * 0x20) + (uVar10 >> 0x16 | uVar10 * 0x400);
  uVar8 = ((uVar14 ^ (uVar11 >> 0x16 | uVar11 * 0x400)) & uVar9 ^ (uVar11 >> 0x16 | uVar11 * 0x400))
          + iStack_48 + 0x7a6d76e9 + (uVar10 >> 0x16 | uVar10 * 0x400);
  uVar8 = (uVar8 >> 0x11 | uVar8 * 0x8000) + (uVar6 >> 0x16 | uVar6 * 0x400);
  uVar10 = ((uVar13 ^ uVar15) & (uVar4 >> 0x16 | uVar4 * 0x400) ^ uVar13) +
           iStack_40 + -0x70e44324 + (uVar19 >> 0x16 | uVar19 * 0x400);
  uVar17 = (uVar10 >> 0x11 | uVar10 * 0x8000) + (uVar16 >> 0x16 | uVar16 * 0x400);
  uVar6 = ((uVar9 ^ (uVar14 >> 0x16 | uVar14 * 0x400)) & uVar8 ^ (uVar14 >> 0x16 | uVar14 * 0x400))
          + iStack_50 + 0x7a6d76e9 + (uVar6 >> 0x16 | uVar6 * 0x400);
  uVar18 = (uVar6 >> 0x1b | uVar6 * 0x20) + (uVar11 >> 0x16 | uVar11 * 0x400);
  uVar6 = iStack_58 + 0x7a6d76e9 + (uVar11 >> 0x16 | uVar11 * 0x400) +
          ((uVar8 ^ (uVar9 >> 0x16 | uVar9 * 0x400)) & uVar18 ^ (uVar9 >> 0x16 | uVar9 * 0x400));
  uVar10 = (uVar6 >> 0x18 | uVar6 * 0x100) + (uVar14 >> 0x16 | uVar14 * 0x400);
  uVar6 = ((uVar15 ^ uVar17) & (uVar13 >> 0x16 | uVar13 * 0x400) ^ uVar15) +
          iStack_68 + -0x70e44324 + (uVar16 >> 0x16 | uVar16 * 0x400);
  uVar16 = (uVar6 >> 0x12 | uVar6 * 0x4000) + (uVar4 >> 0x16 | uVar4 * 0x400);
  uVar6 = ((uVar18 ^ (uVar8 >> 0x16 | uVar8 * 0x400)) & uVar10 ^ (uVar8 >> 0x16 | uVar8 * 0x400)) +
          iStack_64 + 0x7a6d76e9 + (uVar14 >> 0x16 | uVar14 * 0x400);
  uVar4 = ((uVar17 ^ uVar16) & (uVar15 >> 0x16 | uVar15 * 0x400) ^ uVar17) +
          iStack_48 + -0x70e44324 + (uVar4 >> 0x16 | uVar4 * 0x400);
  uVar12 = (uVar4 >> 0x11 | uVar4 * 0x8000) + (uVar13 >> 0x16 | uVar13 * 0x400);
  uVar6 = (uVar6 >> 0x15 | uVar6 * 0x800) + (uVar9 >> 0x16 | uVar9 * 0x400);
  uVar4 = ((uVar10 ^ (uVar18 >> 0x16 | uVar18 * 0x400)) & uVar6 ^ (uVar18 >> 0x16 | uVar18 * 0x400))
          + iStack_5c + 0x7a6d76e9 + (uVar9 >> 0x16 | uVar9 * 0x400);
  uVar4 = (uVar4 >> 0x12 | uVar4 * 0x4000) + (uVar8 >> 0x16 | uVar8 * 0x400);
  uVar13 = ((uVar16 ^ uVar12) & (uVar17 >> 0x16 | uVar17 * 0x400) ^ uVar16) +
           iStack_38 + -0x70e44324 + (uVar13 >> 0x16 | uVar13 * 0x400);
  uVar11 = (uVar13 >> 0x17 | uVar13 * 0x200) + (uVar15 >> 0x16 | uVar15 * 0x400);
  uVar13 = ((uVar6 ^ (uVar10 >> 0x16 | uVar10 * 0x400)) & uVar4 ^ (uVar10 >> 0x16 | uVar10 * 0x400))
           + iStack_3c + 0x7a6d76e9 + (uVar8 >> 0x16 | uVar8 * 0x400);
  uVar8 = ((uVar12 ^ uVar11) & (uVar16 >> 0x16 | uVar16 * 0x400) ^ uVar12) +
          iStack_58 + -0x70e44324 + (uVar15 >> 0x16 | uVar15 * 0x400);
  uVar14 = (uVar8 >> 0x18 | uVar8 * 0x100) + (uVar17 >> 0x16 | uVar17 * 0x400);
  uVar13 = (uVar13 >> 0x12 | uVar13 * 0x4000) + (uVar18 >> 0x16 | uVar18 * 0x400);
  uVar8 = ((uVar4 ^ (uVar6 >> 0x16 | uVar6 * 0x400)) & uVar13 ^ (uVar6 >> 0x16 | uVar6 * 0x400)) +
          iStack_2c + 0x7a6d76e9 + (uVar18 >> 0x16 | uVar18 * 0x400);
  uVar8 = (uVar8 >> 0x1a | uVar8 * 0x40) + (uVar10 >> 0x16 | uVar10 * 0x400);
  uVar9 = ((uVar11 ^ uVar14) & (uVar12 >> 0x16 | uVar12 * 0x400) ^ uVar11) +
          iStack_34 + -0x70e44324 + (uVar17 >> 0x16 | uVar17 * 0x400);
  uVar15 = (uVar9 >> 0x17 | uVar9 * 0x200) + (uVar16 >> 0x16 | uVar16 * 0x400);
  uVar9 = ((uVar13 ^ (uVar4 >> 0x16 | uVar4 * 0x400)) & uVar8 ^ (uVar4 >> 0x16 | uVar4 * 0x400)) +
          iStack_68 + 0x7a6d76e9 + (uVar10 >> 0x16 | uVar10 * 0x400);
  uVar10 = (uVar9 >> 0x12 | uVar9 * 0x4000) + (uVar6 >> 0x16 | uVar6 * 0x400);
  uVar9 = ((uVar14 ^ uVar15) & (uVar11 >> 0x16 | uVar11 * 0x400) ^ uVar14) +
          iStack_5c + -0x70e44324 + (uVar16 >> 0x16 | uVar16 * 0x400);
  uVar17 = (uVar9 >> 0x12 | uVar9 * 0x4000) + (uVar12 >> 0x16 | uVar12 * 0x400);
  uVar6 = ((uVar8 ^ (uVar13 >> 0x16 | uVar13 * 0x400)) & uVar10 ^ (uVar13 >> 0x16 | uVar13 * 0x400))
          + iStack_54 + 0x7a6d76e9 + (uVar6 >> 0x16 | uVar6 * 0x400);
  uVar16 = (uVar6 >> 0x1a | uVar6 * 0x40) + (uVar4 >> 0x16 | uVar4 * 0x400);
  uVar6 = ((uVar10 ^ (uVar8 >> 0x16 | uVar8 * 0x400)) & uVar16 ^ (uVar8 >> 0x16 | uVar8 * 0x400)) +
          iStack_38 + 0x7a6d76e9 + (uVar4 >> 0x16 | uVar4 * 0x400);
  uVar4 = ((uVar15 ^ uVar17) & (uVar14 >> 0x16 | uVar14 * 0x400) ^ uVar15) +
          iStack_4c + -0x70e44324 + (uVar12 >> 0x16 | uVar12 * 0x400);
  uVar12 = (uVar4 >> 0x1b | uVar4 * 0x20) + (uVar11 >> 0x16 | uVar11 * 0x400);
  uVar18 = (uVar6 >> 0x17 | uVar6 * 0x200) + (uVar13 >> 0x16 | uVar13 * 0x400);
  uVar4 = ((uVar16 ^ (uVar10 >> 0x16 | uVar10 * 0x400)) & uVar18 ^ (uVar10 >> 0x16 | uVar10 * 0x400)
          ) + iStack_60 + 0x7a6d76e9 + (uVar13 >> 0x16 | uVar13 * 0x400);
  uVar13 = ((uVar17 ^ uVar12) & (uVar15 >> 0x16 | uVar15 * 0x400) ^ uVar17) +
           iStack_2c + -0x70e44324 + (uVar11 >> 0x16 | uVar11 * 0x400);
  uVar19 = (uVar13 >> 0x1a | uVar13 * 0x40) + (uVar14 >> 0x16 | uVar14 * 0x400);
  uVar4 = (uVar4 >> 0x14 | uVar4 * 0x1000) + (uVar8 >> 0x16 | uVar8 * 0x400);
  uVar8 = ((uVar18 ^ (uVar16 >> 0x16 | uVar16 * 0x400)) & uVar4 ^ (uVar16 >> 0x16 | uVar16 * 0x400))
          + iStack_34 + 0x7a6d76e9 + (uVar8 >> 0x16 | uVar8 * 0x400);
  uVar13 = ((uVar12 ^ uVar19) & (uVar17 >> 0x16 | uVar17 * 0x400) ^ uVar12) +
           iStack_30 + -0x70e44324 + (uVar14 >> 0x16 | uVar14 * 0x400);
  uVar6 = (uVar8 >> 0x17 | uVar8 * 0x200) + (uVar10 >> 0x16 | uVar10 * 0x400);
  uVar9 = (uVar13 >> 0x18 | uVar13 * 0x100) + (uVar15 >> 0x16 | uVar15 * 0x400);
  uVar8 = ((uVar4 ^ (uVar18 >> 0x16 | uVar18 * 0x400)) & uVar6 ^ (uVar18 >> 0x16 | uVar18 * 0x400))
          + iStack_44 + 0x7a6d76e9 + (uVar10 >> 0x16 | uVar10 * 0x400);
  uVar8 = (uVar8 >> 0x14 | uVar8 * 0x1000) + (uVar16 >> 0x16 | uVar16 * 0x400);
  uVar13 = ((uVar19 ^ uVar9) & (uVar12 >> 0x16 | uVar12 * 0x400) ^ uVar19) +
           iStack_54 + -0x70e44324 + (uVar15 >> 0x16 | uVar15 * 0x400);
  uVar15 = (uVar13 >> 0x1a | uVar13 * 0x40) + (uVar17 >> 0x16 | uVar17 * 0x400);
  uVar13 = ((uVar6 ^ (uVar4 >> 0x16 | uVar4 * 0x400)) & uVar8 ^ (uVar4 >> 0x16 | uVar4 * 0x400)) +
           iStack_4c + 0x7a6d76e9 + (uVar16 >> 0x16 | uVar16 * 0x400);
  uVar10 = (uVar13 >> 0x1b | uVar13 * 0x20) + (uVar18 >> 0x16 | uVar18 * 0x400);
  uVar13 = ((uVar9 ^ uVar15) & (uVar19 >> 0x16 | uVar19 * 0x400) ^ uVar9) +
           iStack_50 + -0x70e44324 + (uVar17 >> 0x16 | uVar17 * 0x400);
  uVar16 = (uVar13 >> 0x1b | uVar13 * 0x20) + (uVar12 >> 0x16 | uVar12 * 0x400);
  uVar13 = ((uVar8 ^ (uVar6 >> 0x16 | uVar6 * 0x400)) & uVar10 ^ (uVar6 >> 0x16 | uVar6 * 0x400)) +
           iStack_40 + 0x7a6d76e9 + (uVar18 >> 0x16 | uVar18 * 0x400);
  uVar17 = (uVar13 >> 0x11 | uVar13 * 0x8000) + (uVar4 >> 0x16 | uVar4 * 0x400);
  uVar13 = ((uVar15 ^ uVar16) & (uVar9 >> 0x16 | uVar9 * 0x400) ^ uVar15) +
           iStack_60 + -0x70e44324 + (uVar12 >> 0x16 | uVar12 * 0x400);
  uVar11 = (uVar13 >> 0x14 | uVar13 * 0x1000) + (uVar19 >> 0x16 | uVar19 * 0x400);
  uVar4 = ((uVar10 ^ (uVar8 >> 0x16 | uVar8 * 0x400)) & uVar17 ^ (uVar8 >> 0x16 | uVar8 * 0x400)) +
          iStack_30 + 0x7a6d76e9 + (uVar4 >> 0x16 | uVar4 * 0x400);
  uVar4 = (uVar4 >> 0x18 | uVar4 * 0x100) + (uVar6 >> 0x16 | uVar6 * 0x400);
  uVar13 = ((uVar16 | ~(uVar15 >> 0x16 | uVar15 * 0x400)) ^ uVar11) +
           iStack_58 + -0x56ac02b2 + (uVar19 >> 0x16 | uVar19 * 0x400);
  uVar12 = (uVar13 >> 0x17 | uVar13 * 0x200) + (uVar9 >> 0x16 | uVar9 * 0x400);
  uVar13 = (uVar17 ^ (uVar10 >> 0x16 | uVar10 * 0x400) ^ uVar4) +
           iStack_38 + (uVar6 >> 0x16 | uVar6 * 0x400);
  uVar14 = (uVar13 >> 0x18 | uVar13 * 0x100) + (uVar8 >> 0x16 | uVar8 * 0x400);
  uVar13 = ((uVar11 | ~(uVar16 >> 0x16 | uVar16 * 0x400)) ^ uVar12) +
           iStack_68 + -0x56ac02b2 + (uVar9 >> 0x16 | uVar9 * 0x400);
  uVar18 = (uVar13 >> 0x11 | uVar13 * 0x8000) + (uVar15 >> 0x16 | uVar15 * 0x400);
  uVar8 = (uVar4 ^ (uVar17 >> 0x16 | uVar17 * 0x400) ^ uVar14) +
          iStack_2c + (uVar8 >> 0x16 | uVar8 * 0x400);
  uVar6 = (uVar8 >> 0x1b | uVar8 * 0x20) + (uVar10 >> 0x16 | uVar10 * 0x400);
  uVar8 = ((uVar12 | ~(uVar11 >> 0x16 | uVar11 * 0x400)) ^ uVar18) +
          iStack_54 + -0x56ac02b2 + (uVar15 >> 0x16 | uVar15 * 0x400);
  uVar19 = (uVar8 >> 0x1b | uVar8 * 0x20) + (uVar16 >> 0x16 | uVar16 * 0x400);
  uVar13 = iStack_40 + (uVar10 >> 0x16 | uVar10 * 0x400) +
           (uVar14 ^ (uVar4 >> 0x16 | uVar4 * 0x400) ^ uVar6);
  uVar8 = ((uVar18 | ~(uVar12 >> 0x16 | uVar12 * 0x400)) ^ uVar19) +
          iStack_44 + -0x56ac02b2 + (uVar16 >> 0x16 | uVar16 * 0x400);
  uVar15 = (uVar8 >> 0x15 | uVar8 * 0x800) + (uVar11 >> 0x16 | uVar11 * 0x400);
  uVar9 = (uVar13 >> 0x14 | uVar13 * 0x1000) + (uVar17 >> 0x16 | uVar17 * 0x400);
  uVar8 = (uVar6 ^ (uVar14 >> 0x16 | uVar14 * 0x400) ^ uVar9) +
          iStack_58 + (uVar17 >> 0x16 | uVar17 * 0x400);
  uVar8 = (uVar8 >> 0x17 | uVar8 * 0x200) + (uVar4 >> 0x16 | uVar4 * 0x400);
  uVar13 = ((uVar19 | ~(uVar18 >> 0x16 | uVar18 * 0x400)) ^ uVar15) +
           iStack_4c + -0x56ac02b2 + (uVar11 >> 0x16 | uVar11 * 0x400);
  uVar13 = (uVar13 >> 0x1a | uVar13 * 0x40) + (uVar12 >> 0x16 | uVar12 * 0x400);
  uVar10 = (uVar9 ^ (uVar6 >> 0x16 | uVar6 * 0x400) ^ uVar8) +
           iStack_64 + (uVar4 >> 0x16 | uVar4 * 0x400);
  uVar4 = ((uVar15 | ~(uVar19 >> 0x16 | uVar19 * 0x400)) ^ uVar13) +
          iStack_38 + -0x56ac02b2 + (uVar12 >> 0x16 | uVar12 * 0x400);
  uVar16 = (uVar10 >> 0x14 | uVar10 * 0x1000) + (uVar14 >> 0x16 | uVar14 * 0x400);
  uVar11 = (uVar4 >> 0x18 | uVar4 * 0x100) + (uVar18 >> 0x16 | uVar18 * 0x400);
  uVar4 = (uVar8 ^ (uVar9 >> 0x16 | uVar9 * 0x400) ^ uVar16) +
          iStack_54 + (uVar14 >> 0x16 | uVar14 * 0x400);
  uVar4 = (uVar4 >> 0x1b | uVar4 * 0x20) + (uVar6 >> 0x16 | uVar6 * 0x400);
  uVar10 = ((uVar13 | ~(uVar15 >> 0x16 | uVar15 * 0x400)) ^ uVar11) +
           iStack_60 + -0x56ac02b2 + (uVar18 >> 0x16 | uVar18 * 0x400);
  uVar12 = (uVar10 >> 0x13 | uVar10 * 0x2000) + (uVar19 >> 0x16 | uVar19 * 0x400);
  uVar6 = (uVar16 ^ (uVar8 >> 0x16 | uVar8 * 0x400) ^ uVar4) +
          iStack_48 + (uVar6 >> 0x16 | uVar6 * 0x400);
  uVar14 = (uVar6 >> 0x12 | uVar6 * 0x4000) + (uVar9 >> 0x16 | uVar9 * 0x400);
  uVar10 = ((uVar11 | ~(uVar13 >> 0x16 | uVar13 * 0x400)) ^ uVar12) +
           iStack_40 + -0x56ac02b2 + (uVar19 >> 0x16 | uVar19 * 0x400);
  uVar6 = (uVar4 ^ (uVar16 >> 0x16 | uVar16 * 0x400) ^ uVar14) +
          iStack_4c + (uVar9 >> 0x16 | uVar9 * 0x400);
  uVar10 = (uVar10 >> 0x14 | uVar10 * 0x1000) + (uVar15 >> 0x16 | uVar15 * 0x400);
  uVar17 = (uVar6 >> 0x1a | uVar6 * 0x40) + (uVar8 >> 0x16 | uVar8 * 0x400);
  uVar6 = ((uVar12 | ~(uVar11 >> 0x16 | uVar11 * 0x400)) ^ uVar10) +
          iStack_30 + -0x56ac02b2 + (uVar15 >> 0x16 | uVar15 * 0x400);
  uVar9 = (uVar6 >> 0x1b | uVar6 * 0x20) + (uVar13 >> 0x16 | uVar13 * 0x400);
  uVar13 = ((uVar10 | ~(uVar12 >> 0x16 | uVar12 * 0x400)) ^ uVar9) +
           iStack_64 + -0x56ac02b2 + (uVar13 >> 0x16 | uVar13 * 0x400);
  uVar18 = (uVar13 >> 0x14 | uVar13 * 0x1000) + (uVar11 >> 0x16 | uVar11 * 0x400);
  uVar8 = (uVar14 ^ (uVar4 >> 0x16 | uVar4 * 0x400) ^ uVar17) +
          iStack_50 + (uVar8 >> 0x16 | uVar8 * 0x400);
  uVar13 = (uVar8 >> 0x18 | uVar8 * 0x100) + (uVar16 >> 0x16 | uVar16 * 0x400);
  uVar8 = (uVar17 ^ (uVar14 >> 0x16 | uVar14 * 0x400) ^ uVar13) +
          iStack_60 + (uVar16 >> 0x16 | uVar16 * 0x400);
  uVar16 = (uVar8 >> 0x13 | uVar8 * 0x2000) + (uVar4 >> 0x16 | uVar4 * 0x400);
  uVar8 = ((uVar9 | ~(uVar10 >> 0x16 | uVar10 * 0x400)) ^ uVar18) +
          iStack_5c + -0x56ac02b2 + (uVar11 >> 0x16 | uVar11 * 0x400);
  uVar8 = (uVar8 >> 0x13 | uVar8 * 0x2000) + (uVar12 >> 0x16 | uVar12 * 0x400);
  uVar4 = (uVar13 ^ (uVar17 >> 0x16 | uVar17 * 0x400) ^ uVar16) +
          iStack_34 + (uVar4 >> 0x16 | uVar4 * 0x400);
  uVar15 = (uVar4 >> 0x1a | uVar4 * 0x40) + (uVar14 >> 0x16 | uVar14 * 0x400);
  uVar4 = ((uVar18 | ~(uVar9 >> 0x16 | uVar9 * 0x400)) ^ uVar8) +
          iStack_48 + -0x56ac02b2 + (uVar12 >> 0x16 | uVar12 * 0x400);
  uVar11 = (uVar4 >> 0x12 | uVar4 * 0x4000) + (uVar10 >> 0x16 | uVar10 * 0x400);
  uVar4 = (uVar16 ^ (uVar13 >> 0x16 | uVar13 * 0x400) ^ uVar15) +
          iStack_30 + (uVar14 >> 0x16 | uVar14 * 0x400);
  uVar4 = (uVar4 >> 0x1b | uVar4 * 0x20) + (uVar17 >> 0x16 | uVar17 * 0x400);
  uVar6 = ((uVar8 | ~(uVar18 >> 0x16 | uVar18 * 0x400)) ^ uVar11) +
          iStack_3c + -0x56ac02b2 + (uVar10 >> 0x16 | uVar10 * 0x400);
  uVar10 = (uVar6 >> 0x15 | uVar6 * 0x800) + (uVar9 >> 0x16 | uVar9 * 0x400);
  uVar6 = (uVar15 ^ (uVar16 >> 0x16 | uVar16 * 0x400) ^ uVar4) +
          iStack_68 + (uVar17 >> 0x16 | uVar17 * 0x400);
  uVar6 = (uVar6 >> 0x11 | uVar6 * 0x8000) + (uVar13 >> 0x16 | uVar13 * 0x400);
  uVar9 = ((uVar11 | ~(uVar8 >> 0x16 | uVar8 * 0x400)) ^ uVar10) +
          iStack_50 + -0x56ac02b2 + (uVar9 >> 0x16 | uVar9 * 0x400);
  uStack_90 = uVar11 >> 0x16 | uVar11 * 0x400;
  uVar11 = (uVar9 >> 0x18 | uVar9 * 0x100) + (uVar18 >> 0x16 | uVar18 * 0x400);
  uVar13 = (uVar4 ^ (uVar15 >> 0x16 | uVar15 * 0x400) ^ uVar6) +
           iStack_5c + (uVar13 >> 0x16 | uVar13 * 0x400);
  uStack_7c = uVar4 >> 0x16 | uVar4 * 0x400;
  uVar9 = (uVar13 >> 0x13 | uVar13 * 0x2000) + (uVar16 >> 0x16 | uVar16 * 0x400);
  uVar4 = ((uVar10 | ~uStack_90) ^ uVar11) +
          iStack_2c + -0x56ac02b2 + (uVar18 >> 0x16 | uVar18 * 0x400);
  uVar13 = (uVar4 >> 0x1b | uVar4 * 0x20) + (uVar8 >> 0x16 | uVar8 * 0x400);
  uStack_80 = uVar10 >> 0x16 | uVar10 * 0x400;
  *(uint *)(param_3 + 0x10) = uVar7 + uStack_7c + uStack_80;
  uVar4 = (uVar6 ^ uStack_7c ^ uVar9) + iStack_44 + (uVar16 >> 0x16 | uVar16 * 0x400);
  uStack_6c = uVar6 >> 0x16 | uVar6 * 0x400;
  uVar8 = ((uVar11 | ~uStack_80) ^ uVar13) +
          iStack_34 + -0x56ac02b2 + (uVar8 >> 0x16 | uVar8 * 0x400);
  iStack_8c = uStack_90 + (uVar8 >> 0x1a | uVar8 * 0x40);
  uStack_84 = uVar11 >> 0x16 | uVar11 * 0x400;
  *(uint *)(param_3 + 0xc) = uStack_84 + uVar5 + uStack_6c;
  uStack_74 = (uVar4 >> 0x15 | uVar4 * 0x800) + (uVar15 >> 0x16 | uVar15 * 0x400);
  *(uint *)(param_3 + 0x18) = iStack_8c + iVar1 + uStack_74;
  uVar8 = (uVar9 ^ uStack_6c ^ uStack_74) + iStack_3c + (uVar15 >> 0x16 | uVar15 * 0x400);
  iStack_78 = uStack_7c + (uVar8 >> 0x15 | uVar8 * 0x800);
  uStack_70 = uVar9 >> 0x16 | uVar9 * 0x400;
  iStack_88 = uVar3 + uStack_70 + uVar13;
  *(uint *)(param_3 + 0x14) = iVar2 + uStack_90 + iStack_78;
  *(int *)(param_3 + 8) = iStack_88;
  FUN_0ca87d4c(&uStack_90,0x68);
  return 0;
}


