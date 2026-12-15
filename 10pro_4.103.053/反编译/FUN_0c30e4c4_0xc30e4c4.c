// FUN_0c30e4c4 @ 0xc30e4c4  (thumb)

void FUN_0c30e4c4(int param_1,int *param_2,int param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  byte *pbVar2;
  undefined1 *puVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined1 *puVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  byte *pbStack_58;
  byte *pbStack_54;
  byte *pbStack_50;
  byte *pbStack_48;
  undefined1 *puStack_44;
  byte *pbStack_40;
  undefined1 *puStack_3c;
  byte *pbStack_38;
  byte *pbStack_34;
  
  pbStack_34 = *(byte **)(param_2[2] + param_3 * 4);
  pbStack_54 = *(byte **)(param_2[1] + param_3 * 4);
  pbStack_38 = *(byte **)(*param_2 + param_3 * 8);
  iVar15 = *(int *)(param_1 + 0x1c4);
  pbStack_40 = *(byte **)(*param_2 + param_3 * 8 + 4);
  iVar9 = *(int *)(iVar15 + 0x10);
  uVar16 = *(uint *)(param_1 + 0x70);
  iVar19 = *(int *)(iVar15 + 0x14);
  iVar10 = *(int *)(iVar15 + 0x18);
  puStack_3c = (undefined1 *)*param_4;
  puStack_44 = (undefined1 *)param_4[1];
  uVar12 = uVar16 >> 1;
  iVar4 = *(int *)(param_1 + 0x144);
  iVar15 = *(int *)(iVar15 + 0x1c);
  pbStack_58 = pbStack_54;
  pbStack_48 = pbStack_34;
  switch(*(undefined1 *)(param_1 + 0x29)) {
  case 6:
    uVar18 = uVar16 >> 1;
    if (uVar18 != 0) {
      pbVar8 = pbStack_54;
      pbVar5 = pbStack_34;
      pbVar2 = pbStack_38;
      puVar13 = puStack_44;
      puVar3 = puStack_3c;
      pbVar6 = pbStack_40;
      do {
        pbVar7 = pbVar8 + 1;
        uVar16 = (uint)*pbVar2;
        iVar17 = iVar4 + *(int *)(iVar9 + (uint)*pbVar5 * 4);
        iVar14 = *(int *)(iVar19 + (uint)*pbVar8 * 4);
        iVar11 = iVar4 + (*(int *)(iVar10 + (uint)*pbVar5 * 4) +
                          *(int *)(iVar15 + (uint)*pbVar8 * 4) >> 0x10);
        *puVar3 = *(undefined1 *)(iVar17 + uVar16);
        iVar14 = iVar14 + iVar4;
        puVar3[1] = *(undefined1 *)(iVar11 + uVar16);
        puVar3[2] = *(undefined1 *)(iVar14 + uVar16);
        uVar16 = (uint)pbVar2[1];
        puVar3[3] = *(undefined1 *)(iVar17 + uVar16);
        puVar3[4] = *(undefined1 *)(iVar11 + uVar16);
        puVar3[5] = *(undefined1 *)(iVar14 + uVar16);
        uVar16 = (uint)*pbVar6;
        *puVar13 = *(undefined1 *)(iVar17 + uVar16);
        puVar13[1] = *(undefined1 *)(iVar11 + uVar16);
        puVar13[2] = *(undefined1 *)(iVar14 + uVar16);
        uVar16 = (uint)pbVar6[1];
        puVar13[3] = *(undefined1 *)(iVar17 + uVar16);
        puVar13[4] = *(undefined1 *)(iVar11 + uVar16);
        puVar13[5] = *(undefined1 *)(iVar14 + uVar16);
        pbVar8 = pbVar7;
        pbVar5 = pbVar5 + 1;
        pbVar2 = pbVar2 + 2;
        puVar13 = puVar13 + 6;
        puVar3 = puVar3 + 6;
        pbVar6 = pbVar6 + 2;
      } while (pbVar7 != pbStack_54 + uVar18);
      pbStack_34 = pbStack_34 + uVar12;
      pbStack_38 = pbStack_38 + uVar12 * 2;
      pbStack_40 = pbStack_40 + uVar12 * 2;
      puStack_3c = puStack_3c + uVar12 * 6;
      uVar16 = *(uint *)(param_1 + 0x70);
      puStack_44 = puStack_44 + uVar12 * 6;
      pbStack_54 = pbStack_54 + uVar18;
    }
    if ((int)(uVar16 << 0x1f) < 0) {
      uVar12 = (uint)*pbStack_38;
      iVar11 = iVar4 + *(int *)(iVar9 + (uint)*pbStack_34 * 4);
      iVar9 = iVar4 + (*(int *)(iVar15 + (uint)*pbStack_54 * 4) +
                       *(int *)(iVar10 + (uint)*pbStack_34 * 4) >> 0x10);
      iVar4 = *(int *)(iVar19 + (uint)*pbStack_54 * 4) + iVar4;
      *puStack_3c = *(undefined1 *)(iVar11 + uVar12);
      puStack_3c[1] = *(undefined1 *)(iVar9 + uVar12);
      puStack_3c[2] = *(undefined1 *)(iVar4 + uVar12);
      uVar12 = (uint)*pbStack_40;
      *puStack_44 = *(undefined1 *)(iVar11 + uVar12);
      puStack_44[1] = *(undefined1 *)(iVar9 + uVar12);
      puStack_44[2] = *(undefined1 *)(iVar4 + uVar12);
    }
    break;
  case 7:
  case 0xc:
    if (uVar16 >> 1 != 0) {
      pbVar6 = pbStack_54;
      puVar13 = puStack_3c;
      puVar3 = puStack_44;
      pbVar8 = pbStack_40;
      pbVar2 = pbStack_38;
      do {
        pbVar5 = pbVar6 + 1;
        uVar16 = (uint)*pbVar2;
        iVar17 = *(int *)(iVar9 + (uint)*pbStack_48 * 4) + iVar4;
        iVar11 = iVar4 + (*(int *)(iVar10 + (uint)*pbStack_48 * 4) +
                          *(int *)(iVar15 + (uint)*pbVar6 * 4) >> 0x10);
        iVar14 = *(int *)(iVar19 + (uint)*pbVar6 * 4);
        *puVar13 = *(undefined1 *)(iVar17 + uVar16);
        iVar14 = iVar14 + iVar4;
        puVar13[1] = *(undefined1 *)(iVar11 + uVar16);
        uVar1 = *(undefined1 *)(iVar14 + uVar16);
        puVar13[3] = 0xff;
        puVar13[2] = uVar1;
        uVar16 = (uint)pbVar2[1];
        puVar13[4] = *(undefined1 *)(iVar17 + uVar16);
        puVar13[5] = *(undefined1 *)(iVar11 + uVar16);
        uVar1 = *(undefined1 *)(iVar14 + uVar16);
        puVar13[7] = 0xff;
        puVar13[6] = uVar1;
        uVar16 = (uint)*pbVar8;
        *puVar3 = *(undefined1 *)(iVar17 + uVar16);
        puVar3[1] = *(undefined1 *)(iVar11 + uVar16);
        uVar1 = *(undefined1 *)(iVar14 + uVar16);
        puVar3[3] = 0xff;
        puVar3[2] = uVar1;
        uVar16 = (uint)pbVar8[1];
        puVar3[4] = *(undefined1 *)(iVar17 + uVar16);
        puVar3[5] = *(undefined1 *)(iVar11 + uVar16);
        uVar1 = *(undefined1 *)(iVar14 + uVar16);
        puVar3[7] = 0xff;
        puVar3[6] = uVar1;
        pbVar6 = pbVar5;
        puVar13 = puVar13 + 8;
        puVar3 = puVar3 + 8;
        pbVar8 = pbVar8 + 2;
        pbVar2 = pbVar2 + 2;
        pbStack_48 = pbStack_48 + 1;
      } while (pbVar5 != pbStack_54 + uVar12);
      pbStack_34 = pbStack_34 + uVar12;
      uVar16 = *(uint *)(param_1 + 0x70);
      pbStack_38 = pbStack_38 + uVar12 * 2;
      puStack_3c = puStack_3c + uVar12 * 8;
      pbStack_40 = pbStack_40 + uVar12 * 2;
      puStack_44 = puStack_44 + uVar12 * 8;
      pbStack_58 = pbStack_54 + uVar12;
    }
    if ((int)(uVar16 << 0x1f) < 0) {
      uVar12 = (uint)*pbStack_38;
      iVar11 = iVar4 + *(int *)(iVar9 + (uint)*pbStack_34 * 4);
      iVar9 = iVar4 + (*(int *)(iVar15 + (uint)*pbStack_58 * 4) +
                       *(int *)(iVar10 + (uint)*pbStack_34 * 4) >> 0x10);
      iVar4 = *(int *)(iVar19 + (uint)*pbStack_58 * 4) + iVar4;
      *puStack_3c = *(undefined1 *)(iVar11 + uVar12);
      puStack_3c[1] = *(undefined1 *)(iVar9 + uVar12);
      uVar1 = *(undefined1 *)(iVar4 + uVar12);
      puStack_3c[3] = 0xff;
      puStack_3c[2] = uVar1;
      uVar12 = (uint)*pbStack_40;
      *puStack_44 = *(undefined1 *)(iVar11 + uVar12);
      puStack_44[1] = *(undefined1 *)(iVar9 + uVar12);
      uVar1 = *(undefined1 *)(iVar4 + uVar12);
      puStack_44[3] = 0xff;
      puStack_44[2] = uVar1;
    }
    break;
  case 8:
    uVar18 = uVar16 >> 1;
    if (uVar18 != 0) {
      pbVar8 = pbStack_54;
      pbVar5 = pbStack_34;
      pbVar2 = pbStack_38;
      puVar13 = puStack_44;
      puVar3 = puStack_3c;
      pbVar6 = pbStack_40;
      do {
        pbVar7 = pbVar8 + 1;
        uVar16 = (uint)*pbVar2;
        iVar17 = iVar4 + *(int *)(iVar9 + (uint)*pbVar5 * 4);
        iVar14 = *(int *)(iVar19 + (uint)*pbVar8 * 4);
        iVar11 = iVar4 + (*(int *)(iVar10 + (uint)*pbVar5 * 4) +
                          *(int *)(iVar15 + (uint)*pbVar8 * 4) >> 0x10);
        puVar3[2] = *(undefined1 *)(iVar17 + uVar16);
        iVar14 = iVar14 + iVar4;
        puVar3[1] = *(undefined1 *)(iVar11 + uVar16);
        *puVar3 = *(undefined1 *)(iVar14 + uVar16);
        uVar16 = (uint)pbVar2[1];
        puVar3[5] = *(undefined1 *)(iVar17 + uVar16);
        puVar3[4] = *(undefined1 *)(iVar11 + uVar16);
        puVar3[3] = *(undefined1 *)(iVar14 + uVar16);
        uVar16 = (uint)*pbVar6;
        puVar13[2] = *(undefined1 *)(iVar17 + uVar16);
        puVar13[1] = *(undefined1 *)(iVar11 + uVar16);
        *puVar13 = *(undefined1 *)(iVar14 + uVar16);
        uVar16 = (uint)pbVar6[1];
        puVar13[5] = *(undefined1 *)(iVar17 + uVar16);
        puVar13[4] = *(undefined1 *)(iVar11 + uVar16);
        puVar13[3] = *(undefined1 *)(iVar14 + uVar16);
        pbVar8 = pbVar7;
        pbVar5 = pbVar5 + 1;
        pbVar2 = pbVar2 + 2;
        puVar13 = puVar13 + 6;
        puVar3 = puVar3 + 6;
        pbVar6 = pbVar6 + 2;
      } while (pbStack_54 + uVar18 != pbVar7);
      pbStack_34 = pbStack_34 + uVar12;
      pbStack_38 = pbStack_38 + uVar12 * 2;
      pbStack_40 = pbStack_40 + uVar12 * 2;
      puStack_3c = puStack_3c + uVar12 * 6;
      uVar16 = *(uint *)(param_1 + 0x70);
      puStack_44 = puStack_44 + uVar12 * 6;
      pbStack_54 = pbStack_54 + uVar18;
    }
    if ((int)(uVar16 << 0x1f) < 0) {
      uVar12 = (uint)*pbStack_38;
      iVar11 = iVar4 + *(int *)(iVar9 + (uint)*pbStack_34 * 4);
      iVar9 = iVar4 + (*(int *)(iVar15 + (uint)*pbStack_54 * 4) +
                       *(int *)(iVar10 + (uint)*pbStack_34 * 4) >> 0x10);
      iVar4 = *(int *)(iVar19 + (uint)*pbStack_54 * 4) + iVar4;
      puStack_3c[2] = *(undefined1 *)(iVar11 + uVar12);
      puStack_3c[1] = *(undefined1 *)(iVar9 + uVar12);
      *puStack_3c = *(undefined1 *)(iVar4 + uVar12);
      uVar12 = (uint)*pbStack_40;
      puStack_44[2] = *(undefined1 *)(iVar11 + uVar12);
      puStack_44[1] = *(undefined1 *)(iVar9 + uVar12);
      *puStack_44 = *(undefined1 *)(iVar4 + uVar12);
    }
    break;
  case 9:
  case 0xd:
    uVar18 = uVar16 >> 1;
    if (uVar18 != 0) {
      pbVar8 = pbStack_54;
      pbVar2 = pbStack_38;
      puVar3 = puStack_3c;
      puVar13 = puStack_44;
      pbVar6 = pbStack_40;
      do {
        pbVar5 = pbVar8 + 1;
        uVar16 = (uint)*pbVar2;
        iVar17 = iVar4 + *(int *)(iVar9 + (uint)*pbStack_48 * 4);
        iVar14 = *(int *)(iVar19 + (uint)*pbVar8 * 4);
        iVar11 = iVar4 + (*(int *)(iVar10 + (uint)*pbStack_48 * 4) +
                          *(int *)(iVar15 + (uint)*pbVar8 * 4) >> 0x10);
        puVar3[2] = *(undefined1 *)(iVar17 + uVar16);
        iVar14 = iVar14 + iVar4;
        puVar3[1] = *(undefined1 *)(iVar11 + uVar16);
        uVar1 = *(undefined1 *)(iVar14 + uVar16);
        puVar3[3] = 0xff;
        *puVar3 = uVar1;
        uVar16 = (uint)pbVar2[1];
        puVar3[6] = *(undefined1 *)(iVar17 + uVar16);
        puVar3[5] = *(undefined1 *)(iVar11 + uVar16);
        uVar1 = *(undefined1 *)(iVar14 + uVar16);
        puVar3[7] = 0xff;
        puVar3[4] = uVar1;
        uVar16 = (uint)*pbVar6;
        puVar13[2] = *(undefined1 *)(iVar17 + uVar16);
        puVar13[1] = *(undefined1 *)(iVar11 + uVar16);
        uVar1 = *(undefined1 *)(iVar14 + uVar16);
        puVar13[3] = 0xff;
        *puVar13 = uVar1;
        uVar16 = (uint)pbVar6[1];
        puVar13[6] = *(undefined1 *)(iVar17 + uVar16);
        puVar13[5] = *(undefined1 *)(iVar11 + uVar16);
        uVar1 = *(undefined1 *)(iVar14 + uVar16);
        puVar13[7] = 0xff;
        puVar13[4] = uVar1;
        pbVar8 = pbVar5;
        pbVar2 = pbVar2 + 2;
        puVar3 = puVar3 + 8;
        puVar13 = puVar13 + 8;
        pbVar6 = pbVar6 + 2;
        pbStack_48 = pbStack_48 + 1;
      } while (pbVar5 != pbStack_54 + uVar18);
      pbStack_34 = pbStack_34 + uVar12;
      uVar16 = *(uint *)(param_1 + 0x70);
      pbStack_38 = pbStack_38 + uVar12 * 2;
      puStack_3c = puStack_3c + uVar12 * 8;
      pbStack_40 = pbStack_40 + uVar12 * 2;
      puStack_44 = puStack_44 + uVar12 * 8;
      pbStack_58 = pbStack_54 + uVar18;
    }
    if ((int)(uVar16 << 0x1f) < 0) {
      uVar12 = (uint)*pbStack_38;
      iVar11 = iVar4 + *(int *)(iVar9 + (uint)*pbStack_34 * 4);
      iVar9 = iVar4 + (*(int *)(iVar15 + (uint)*pbStack_58 * 4) +
                       *(int *)(iVar10 + (uint)*pbStack_34 * 4) >> 0x10);
      iVar4 = *(int *)(iVar19 + (uint)*pbStack_58 * 4) + iVar4;
      puStack_3c[2] = *(undefined1 *)(iVar11 + uVar12);
      puStack_3c[1] = *(undefined1 *)(iVar9 + uVar12);
      uVar1 = *(undefined1 *)(iVar4 + uVar12);
      puStack_3c[3] = 0xff;
      *puStack_3c = uVar1;
      uVar12 = (uint)*pbStack_40;
      puStack_44[2] = *(undefined1 *)(iVar11 + uVar12);
      puStack_44[1] = *(undefined1 *)(iVar9 + uVar12);
      uVar1 = *(undefined1 *)(iVar4 + uVar12);
      puStack_44[3] = 0xff;
      *puStack_44 = uVar1;
    }
    break;
  case 10:
  case 0xe:
    uVar18 = uVar16 >> 1;
    if (uVar18 != 0) {
      pbVar8 = pbStack_54;
      pbVar2 = pbStack_38;
      puVar3 = puStack_3c;
      puVar13 = puStack_44;
      pbVar6 = pbStack_40;
      do {
        pbVar5 = pbVar8 + 1;
        uVar16 = (uint)*pbVar2;
        iVar17 = iVar4 + *(int *)(iVar9 + (uint)*pbStack_48 * 4);
        iVar14 = *(int *)(iVar19 + (uint)*pbVar8 * 4);
        iVar11 = iVar4 + (*(int *)(iVar10 + (uint)*pbStack_48 * 4) +
                          *(int *)(iVar15 + (uint)*pbVar8 * 4) >> 0x10);
        puVar3[3] = *(undefined1 *)(iVar17 + uVar16);
        iVar14 = iVar14 + iVar4;
        puVar3[2] = *(undefined1 *)(iVar11 + uVar16);
        uVar1 = *(undefined1 *)(iVar14 + uVar16);
        *puVar3 = 0xff;
        puVar3[1] = uVar1;
        uVar16 = (uint)pbVar2[1];
        puVar3[7] = *(undefined1 *)(iVar17 + uVar16);
        puVar3[6] = *(undefined1 *)(iVar11 + uVar16);
        uVar1 = *(undefined1 *)(iVar14 + uVar16);
        puVar3[4] = 0xff;
        puVar3[5] = uVar1;
        uVar16 = (uint)*pbVar6;
        puVar13[3] = *(undefined1 *)(iVar17 + uVar16);
        puVar13[2] = *(undefined1 *)(iVar11 + uVar16);
        uVar1 = *(undefined1 *)(iVar14 + uVar16);
        *puVar13 = 0xff;
        puVar13[1] = uVar1;
        uVar16 = (uint)pbVar6[1];
        puVar13[7] = *(undefined1 *)(iVar17 + uVar16);
        puVar13[6] = *(undefined1 *)(iVar11 + uVar16);
        uVar1 = *(undefined1 *)(iVar14 + uVar16);
        puVar13[4] = 0xff;
        puVar13[5] = uVar1;
        pbVar8 = pbVar5;
        pbVar2 = pbVar2 + 2;
        puVar3 = puVar3 + 8;
        puVar13 = puVar13 + 8;
        pbVar6 = pbVar6 + 2;
        pbStack_48 = pbStack_48 + 1;
      } while (pbVar5 != pbStack_54 + uVar18);
      pbStack_34 = pbStack_34 + uVar12;
      uVar16 = *(uint *)(param_1 + 0x70);
      pbStack_38 = pbStack_38 + uVar12 * 2;
      puStack_3c = puStack_3c + uVar12 * 8;
      pbStack_40 = pbStack_40 + uVar12 * 2;
      puStack_44 = puStack_44 + uVar12 * 8;
      pbStack_58 = pbStack_54 + uVar18;
    }
    if ((int)(uVar16 << 0x1f) < 0) {
      uVar12 = (uint)*pbStack_38;
      iVar11 = iVar4 + *(int *)(iVar9 + (uint)*pbStack_34 * 4);
      iVar9 = iVar4 + (*(int *)(iVar15 + (uint)*pbStack_58 * 4) +
                       *(int *)(iVar10 + (uint)*pbStack_34 * 4) >> 0x10);
      iVar4 = *(int *)(iVar19 + (uint)*pbStack_58 * 4) + iVar4;
      puStack_3c[3] = *(undefined1 *)(iVar11 + uVar12);
      puStack_3c[2] = *(undefined1 *)(iVar9 + uVar12);
      uVar1 = *(undefined1 *)(iVar4 + uVar12);
      *puStack_3c = 0xff;
      puStack_3c[1] = uVar1;
      uVar12 = (uint)*pbStack_40;
      puStack_44[3] = *(undefined1 *)(iVar11 + uVar12);
      puStack_44[2] = *(undefined1 *)(iVar9 + uVar12);
      uVar1 = *(undefined1 *)(iVar4 + uVar12);
      *puStack_44 = 0xff;
      puStack_44[1] = uVar1;
    }
    break;
  case 0xb:
  case 0xf:
    uVar18 = uVar16 >> 1;
    if (uVar18 != 0) {
      pbVar8 = pbStack_54;
      pbVar2 = pbStack_38;
      puVar3 = puStack_3c;
      puVar13 = puStack_44;
      pbVar6 = pbStack_40;
      do {
        pbVar5 = pbVar8 + 1;
        uVar16 = (uint)*pbVar2;
        iVar17 = iVar4 + *(int *)(iVar9 + (uint)*pbStack_48 * 4);
        iVar14 = *(int *)(iVar19 + (uint)*pbVar8 * 4);
        iVar11 = iVar4 + (*(int *)(iVar10 + (uint)*pbStack_48 * 4) +
                          *(int *)(iVar15 + (uint)*pbVar8 * 4) >> 0x10);
        puVar3[1] = *(undefined1 *)(iVar17 + uVar16);
        iVar14 = iVar14 + iVar4;
        puVar3[2] = *(undefined1 *)(iVar11 + uVar16);
        uVar1 = *(undefined1 *)(iVar14 + uVar16);
        *puVar3 = 0xff;
        puVar3[3] = uVar1;
        uVar16 = (uint)pbVar2[1];
        puVar3[5] = *(undefined1 *)(iVar17 + uVar16);
        puVar3[6] = *(undefined1 *)(iVar11 + uVar16);
        uVar1 = *(undefined1 *)(iVar14 + uVar16);
        puVar3[4] = 0xff;
        puVar3[7] = uVar1;
        uVar16 = (uint)*pbVar6;
        puVar13[1] = *(undefined1 *)(iVar17 + uVar16);
        puVar13[2] = *(undefined1 *)(iVar11 + uVar16);
        uVar1 = *(undefined1 *)(iVar14 + uVar16);
        *puVar13 = 0xff;
        puVar13[3] = uVar1;
        uVar16 = (uint)pbVar6[1];
        puVar13[5] = *(undefined1 *)(iVar17 + uVar16);
        puVar13[6] = *(undefined1 *)(iVar11 + uVar16);
        uVar1 = *(undefined1 *)(iVar14 + uVar16);
        puVar13[4] = 0xff;
        puVar13[7] = uVar1;
        pbVar8 = pbVar5;
        pbVar2 = pbVar2 + 2;
        puVar3 = puVar3 + 8;
        puVar13 = puVar13 + 8;
        pbVar6 = pbVar6 + 2;
        pbStack_48 = pbStack_48 + 1;
      } while (pbVar5 != pbStack_54 + uVar18);
      pbStack_34 = pbStack_34 + uVar12;
      uVar16 = *(uint *)(param_1 + 0x70);
      pbStack_38 = pbStack_38 + uVar12 * 2;
      puStack_3c = puStack_3c + uVar12 * 8;
      pbStack_40 = pbStack_40 + uVar12 * 2;
      puStack_44 = puStack_44 + uVar12 * 8;
      pbStack_58 = pbStack_54 + uVar18;
    }
    if ((int)(uVar16 << 0x1f) < 0) {
      uVar12 = (uint)*pbStack_38;
      iVar11 = iVar4 + *(int *)(iVar9 + (uint)*pbStack_34 * 4);
      iVar9 = iVar4 + (*(int *)(iVar15 + (uint)*pbStack_58 * 4) +
                       *(int *)(iVar10 + (uint)*pbStack_34 * 4) >> 0x10);
      iVar4 = *(int *)(iVar19 + (uint)*pbStack_58 * 4) + iVar4;
      puStack_3c[1] = *(undefined1 *)(iVar11 + uVar12);
      puStack_3c[2] = *(undefined1 *)(iVar9 + uVar12);
      uVar1 = *(undefined1 *)(iVar4 + uVar12);
      *puStack_3c = 0xff;
      puStack_3c[3] = uVar1;
      uVar12 = (uint)*pbStack_40;
      puStack_44[1] = *(undefined1 *)(iVar11 + uVar12);
      puStack_44[2] = *(undefined1 *)(iVar9 + uVar12);
      uVar1 = *(undefined1 *)(iVar4 + uVar12);
      *puStack_44 = 0xff;
      puStack_44[3] = uVar1;
    }
    break;
  default:
    pbStack_48 = pbStack_54;
    if (uVar16 >> 1 != 0) {
      pbStack_48 = pbStack_54 + (uVar16 >> 1);
      puVar3 = puStack_3c;
      puVar13 = puStack_44;
      pbVar2 = pbStack_38;
      pbStack_58 = pbStack_34;
      pbStack_50 = pbStack_54;
      pbVar6 = pbStack_40;
      do {
        pbStack_54 = pbVar6 + 2;
        uVar16 = (uint)*pbVar2;
        pbVar8 = pbStack_50 + 1;
        iVar17 = *(int *)(iVar9 + (uint)*pbStack_58 * 4) + iVar4;
        iVar11 = *(int *)(iVar19 + (uint)*pbStack_50 * 4);
        iVar14 = iVar4 + (*(int *)(iVar10 + (uint)*pbStack_58 * 4) +
                          *(int *)(iVar15 + (uint)*pbStack_50 * 4) >> 0x10);
        *puVar3 = *(undefined1 *)(iVar17 + uVar16);
        iVar11 = iVar11 + iVar4;
        puVar3[1] = *(undefined1 *)(iVar14 + uVar16);
        puVar3[2] = *(undefined1 *)(iVar11 + uVar16);
        uVar16 = (uint)pbVar2[1];
        puVar3[3] = *(undefined1 *)(iVar17 + uVar16);
        puVar3[4] = *(undefined1 *)(iVar14 + uVar16);
        puVar3[5] = *(undefined1 *)(iVar11 + uVar16);
        uVar16 = (uint)*pbVar6;
        *puVar13 = *(undefined1 *)(iVar17 + uVar16);
        puVar13[1] = *(undefined1 *)(iVar14 + uVar16);
        puVar13[2] = *(undefined1 *)(iVar11 + uVar16);
        uVar16 = (uint)pbVar6[1];
        puVar13[3] = *(undefined1 *)(iVar17 + uVar16);
        puVar13[4] = *(undefined1 *)(iVar14 + uVar16);
        puVar13[5] = *(undefined1 *)(iVar11 + uVar16);
        puVar3 = puVar3 + 6;
        puVar13 = puVar13 + 6;
        pbVar2 = pbVar2 + 2;
        pbStack_58 = pbStack_58 + 1;
        pbStack_50 = pbVar8;
        pbVar6 = pbStack_54;
      } while (pbStack_48 != pbVar8);
      pbStack_34 = pbStack_34 + uVar12;
      uVar16 = *(uint *)(param_1 + 0x70);
      pbStack_38 = pbStack_38 + uVar12 * 2;
      pbStack_40 = pbStack_40 + uVar12 * 2;
      puStack_3c = puStack_3c + uVar12 * 6;
      puStack_44 = puStack_44 + uVar12 * 6;
    }
    if ((int)(uVar16 << 0x1f) < 0) {
      iVar9 = *(int *)(iVar9 + (uint)*pbStack_34 * 4) + iVar4;
      uVar12 = (uint)*pbStack_38;
      iVar10 = iVar4 + (*(int *)(iVar15 + (uint)*pbStack_48 * 4) +
                        *(int *)(iVar10 + (uint)*pbStack_34 * 4) >> 0x10);
      iVar4 = iVar4 + *(int *)(iVar19 + (uint)*pbStack_48 * 4);
      *puStack_3c = *(undefined1 *)(iVar9 + uVar12);
      puStack_3c[1] = *(undefined1 *)(iVar10 + uVar12);
      puStack_3c[2] = *(undefined1 *)(iVar4 + uVar12);
      uVar12 = (uint)*pbStack_40;
      *puStack_44 = *(undefined1 *)(iVar9 + uVar12);
      puStack_44[1] = *(undefined1 *)(iVar10 + uVar12);
      puStack_44[2] = *(undefined1 *)(iVar4 + uVar12);
    }
  }
  return;
}


