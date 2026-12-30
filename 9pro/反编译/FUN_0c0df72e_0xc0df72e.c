// FUN_0c0df72e @ 0xc0df72e  (thumb)

void FUN_0c0df72e(int param_1,int *param_2,int param_3,undefined4 *param_4)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  byte *pbVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  uint uVar9;
  int iVar10;
  byte *pbVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  byte *pbVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  byte *pbVar20;
  byte *pbVar21;
  byte *pbVar22;
  byte *pbVar23;
  byte *pbVar24;
  int iVar25;
  byte *pbStack_58;
  
  iVar10 = *(int *)(param_1 + 0x1c4);
  iVar13 = *(int *)(iVar10 + 0x10);
  iVar14 = *(int *)(iVar10 + 0x14);
  iVar3 = *(int *)(param_1 + 0x144);
  iVar15 = *(int *)(iVar10 + 0x18);
  iVar10 = *(int *)(iVar10 + 0x1c);
  pbVar16 = *(byte **)(*param_2 + param_3 * 8);
  pbVar11 = *(byte **)(*param_2 + param_3 * 8 + 4);
  pbVar21 = *(byte **)(param_2[1] + param_3 * 4);
  pbVar4 = *(byte **)(param_2[2] + param_3 * 4);
  puVar5 = (undefined1 *)*param_4;
  puVar8 = (undefined1 *)param_4[1];
  uVar9 = *(uint *)(param_1 + 0x70) >> 1;
  pbStack_58 = pbVar4;
  switch(*(undefined1 *)(param_1 + 0x29)) {
  case 6:
    puVar6 = puVar5;
    puVar7 = puVar8;
    pbVar20 = pbVar4;
    pbVar22 = pbVar21;
    pbVar23 = pbVar11;
    pbVar24 = pbVar16;
    while( true ) {
      if (pbVar22 == pbVar21 + uVar9) break;
      iVar25 = *(int *)(iVar14 + (uint)*pbVar22 * 4);
      uVar17 = (uint)*pbVar24;
      iVar19 = *(int *)(iVar13 + (uint)*pbVar20 * 4) + iVar3;
      iVar12 = iVar3 + (*(int *)(iVar15 + (uint)*pbVar20 * 4) +
                        *(int *)(iVar10 + (uint)*pbVar22 * 4) >> 0x10);
      *puVar6 = *(undefined1 *)(iVar19 + uVar17);
      iVar25 = iVar25 + iVar3;
      puVar6[1] = *(undefined1 *)(iVar12 + uVar17);
      puVar6[2] = *(undefined1 *)(iVar25 + uVar17);
      uVar17 = (uint)pbVar24[1];
      puVar6[3] = *(undefined1 *)(iVar19 + uVar17);
      puVar6[4] = *(undefined1 *)(iVar12 + uVar17);
      puVar6[5] = *(undefined1 *)(iVar25 + uVar17);
      uVar17 = (uint)*pbVar23;
      *puVar7 = *(undefined1 *)(iVar19 + uVar17);
      puVar7[1] = *(undefined1 *)(iVar12 + uVar17);
      puVar7[2] = *(undefined1 *)(iVar25 + uVar17);
      uVar17 = (uint)pbVar23[1];
      puVar7[3] = *(undefined1 *)(iVar19 + uVar17);
      puVar7[4] = *(undefined1 *)(iVar12 + uVar17);
      puVar7[5] = *(undefined1 *)(iVar25 + uVar17);
      puVar6 = puVar6 + 6;
      puVar7 = puVar7 + 6;
      pbVar20 = pbVar20 + 1;
      pbVar22 = pbVar22 + 1;
      pbVar23 = pbVar23 + 2;
      pbVar24 = pbVar24 + 2;
    }
    if (-1 < *(int *)(param_1 + 0x70) << 0x1f) {
      return;
    }
    bVar1 = *pbVar22;
    uVar17 = (uint)pbVar4[uVar9];
    iVar13 = *(int *)(iVar13 + uVar17 * 4);
    break;
  case 7:
  case 0xc:
    puVar6 = puVar5;
    puVar7 = puVar8;
    pbVar20 = pbVar21;
    pbVar22 = pbVar11;
    pbVar23 = pbVar16;
    while( true ) {
      if (pbVar21 + uVar9 == pbVar20) break;
      iVar25 = *(int *)(iVar10 + (uint)*pbVar20 * 4);
      iVar12 = *(int *)(iVar15 + (uint)*pbStack_58 * 4);
      iVar19 = *(int *)(iVar14 + (uint)*pbVar20 * 4);
      uVar17 = (uint)*pbVar23;
      iVar18 = *(int *)(iVar13 + (uint)*pbStack_58 * 4) + iVar3;
      *puVar6 = *(undefined1 *)(iVar18 + uVar17);
      iVar12 = iVar3 + (iVar12 + iVar25 >> 0x10);
      puVar6[1] = *(undefined1 *)(iVar12 + uVar17);
      iVar19 = iVar19 + iVar3;
      uVar2 = *(undefined1 *)(iVar19 + uVar17);
      puVar6[3] = 0xff;
      puVar6[2] = uVar2;
      uVar17 = (uint)pbVar23[1];
      puVar6[4] = *(undefined1 *)(iVar18 + uVar17);
      puVar6[5] = *(undefined1 *)(iVar12 + uVar17);
      uVar2 = *(undefined1 *)(iVar19 + uVar17);
      puVar6[7] = 0xff;
      puVar6[6] = uVar2;
      uVar17 = (uint)*pbVar22;
      *puVar7 = *(undefined1 *)(iVar18 + uVar17);
      puVar7[1] = *(undefined1 *)(iVar12 + uVar17);
      uVar2 = *(undefined1 *)(iVar19 + uVar17);
      puVar7[3] = 0xff;
      puVar7[2] = uVar2;
      uVar17 = (uint)pbVar22[1];
      puVar7[4] = *(undefined1 *)(iVar18 + uVar17);
      puVar7[5] = *(undefined1 *)(iVar12 + uVar17);
      uVar2 = *(undefined1 *)(iVar19 + uVar17);
      puVar7[7] = 0xff;
      puVar7[6] = uVar2;
      puVar6 = puVar6 + 8;
      puVar7 = puVar7 + 8;
      pbVar20 = pbVar20 + 1;
      pbVar22 = pbVar22 + 2;
      pbVar23 = pbVar23 + 2;
      pbStack_58 = pbStack_58 + 1;
    }
    puVar6 = puVar8 + uVar9 * 8;
    if (-1 < *(int *)(param_1 + 0x70) << 0x1f) {
      return;
    }
    uVar17 = (uint)pbVar21[uVar9];
    iVar12 = *(int *)(iVar10 + uVar17 * 4);
    iVar10 = *(int *)(iVar15 + (uint)pbVar4[uVar9] * 4);
    iVar14 = *(int *)(iVar14 + uVar17 * 4);
    uVar17 = (uint)pbVar16[uVar9 * 2];
    iVar13 = *(int *)(iVar13 + (uint)pbVar4[uVar9] * 4) + iVar3;
    puVar5[uVar9 * 8] = *(undefined1 *)(iVar13 + uVar17);
    iVar10 = iVar3 + (iVar10 + iVar12 >> 0x10);
    iVar14 = iVar14 + iVar3;
    puVar5[uVar9 * 8 + 1] = *(undefined1 *)(iVar10 + uVar17);
    puVar5[uVar9 * 8 + 2] = *(undefined1 *)(iVar14 + uVar17);
    puVar5[uVar9 * 8 + 3] = 0xff;
    uVar17 = (uint)pbVar11[uVar9 * 2];
    puVar8[uVar9 * 8] = *(undefined1 *)(iVar13 + uVar17);
    puVar6[1] = *(undefined1 *)(iVar10 + uVar17);
    puVar6[2] = *(undefined1 *)(iVar14 + uVar17);
    goto code_r0x0c0dfaf8;
  case 8:
    puVar6 = puVar5;
    puVar7 = puVar8;
    pbVar20 = pbVar4;
    pbVar22 = pbVar21;
    pbVar23 = pbVar11;
    pbVar24 = pbVar16;
    while( true ) {
      if (pbVar22 == pbVar21 + uVar9) break;
      iVar25 = *(int *)(iVar14 + (uint)*pbVar22 * 4);
      uVar17 = (uint)*pbVar24;
      iVar19 = *(int *)(iVar13 + (uint)*pbVar20 * 4) + iVar3;
      iVar12 = iVar3 + (*(int *)(iVar15 + (uint)*pbVar20 * 4) +
                        *(int *)(iVar10 + (uint)*pbVar22 * 4) >> 0x10);
      puVar6[2] = *(undefined1 *)(iVar19 + uVar17);
      iVar25 = iVar25 + iVar3;
      puVar6[1] = *(undefined1 *)(iVar12 + uVar17);
      *puVar6 = *(undefined1 *)(iVar25 + uVar17);
      uVar17 = (uint)pbVar24[1];
      puVar6[5] = *(undefined1 *)(iVar19 + uVar17);
      puVar6[4] = *(undefined1 *)(iVar12 + uVar17);
      puVar6[3] = *(undefined1 *)(iVar25 + uVar17);
      uVar17 = (uint)*pbVar23;
      puVar7[2] = *(undefined1 *)(iVar19 + uVar17);
      puVar7[1] = *(undefined1 *)(iVar12 + uVar17);
      *puVar7 = *(undefined1 *)(iVar25 + uVar17);
      uVar17 = (uint)pbVar23[1];
      puVar7[5] = *(undefined1 *)(iVar19 + uVar17);
      puVar7[4] = *(undefined1 *)(iVar12 + uVar17);
      puVar7[3] = *(undefined1 *)(iVar25 + uVar17);
      puVar6 = puVar6 + 6;
      puVar7 = puVar7 + 6;
      pbVar20 = pbVar20 + 1;
      pbVar22 = pbVar22 + 1;
      pbVar23 = pbVar23 + 2;
      pbVar24 = pbVar24 + 2;
    }
    iVar12 = uVar9 * 6;
    if (-1 < *(int *)(param_1 + 0x70) << 0x1f) {
      return;
    }
    iVar14 = *(int *)(iVar14 + (uint)*pbVar22 * 4);
    uVar17 = (uint)pbVar16[uVar9 * 2];
    iVar13 = *(int *)(iVar13 + (uint)pbVar4[uVar9] * 4) + iVar3;
    iVar10 = iVar3 + (*(int *)(iVar15 + (uint)pbVar4[uVar9] * 4) +
                      *(int *)(iVar10 + (uint)*pbVar22 * 4) >> 0x10);
    puVar5[iVar12 + 2] = *(undefined1 *)(iVar13 + uVar17);
    iVar14 = iVar14 + iVar3;
    puVar5[iVar12 + 1] = *(undefined1 *)(iVar10 + uVar17);
    puVar5[iVar12] = *(undefined1 *)(iVar14 + uVar17);
    uVar9 = (uint)pbVar11[uVar9 * 2];
    puVar8[iVar12 + 2] = *(undefined1 *)(iVar13 + uVar9);
    puVar8[iVar12 + 1] = *(undefined1 *)(iVar10 + uVar9);
    puVar8[iVar12] = *(undefined1 *)(iVar14 + uVar9);
    return;
  case 9:
  case 0xd:
    puVar6 = puVar5;
    puVar7 = puVar8;
    pbVar20 = pbVar21;
    pbVar22 = pbVar11;
    pbVar23 = pbVar16;
    while( true ) {
      if (pbVar20 == pbVar21 + uVar9) break;
      iVar25 = *(int *)(iVar14 + (uint)*pbVar20 * 4);
      uVar17 = (uint)*pbVar23;
      iVar19 = *(int *)(iVar13 + (uint)*pbStack_58 * 4) + iVar3;
      iVar12 = iVar3 + (*(int *)(iVar15 + (uint)*pbStack_58 * 4) +
                        *(int *)(iVar10 + (uint)*pbVar20 * 4) >> 0x10);
      puVar6[2] = *(undefined1 *)(iVar19 + uVar17);
      iVar25 = iVar25 + iVar3;
      puVar6[1] = *(undefined1 *)(iVar12 + uVar17);
      uVar2 = *(undefined1 *)(iVar25 + uVar17);
      puVar6[3] = 0xff;
      *puVar6 = uVar2;
      uVar17 = (uint)pbVar23[1];
      puVar6[6] = *(undefined1 *)(iVar19 + uVar17);
      puVar6[5] = *(undefined1 *)(iVar12 + uVar17);
      uVar2 = *(undefined1 *)(iVar25 + uVar17);
      puVar6[7] = 0xff;
      puVar6[4] = uVar2;
      uVar17 = (uint)*pbVar22;
      puVar7[2] = *(undefined1 *)(iVar19 + uVar17);
      puVar7[1] = *(undefined1 *)(iVar12 + uVar17);
      uVar2 = *(undefined1 *)(iVar25 + uVar17);
      puVar7[3] = 0xff;
      *puVar7 = uVar2;
      uVar17 = (uint)pbVar22[1];
      puVar7[6] = *(undefined1 *)(iVar19 + uVar17);
      puVar7[5] = *(undefined1 *)(iVar12 + uVar17);
      uVar2 = *(undefined1 *)(iVar25 + uVar17);
      puVar7[7] = 0xff;
      puVar7[4] = uVar2;
      puVar6 = puVar6 + 8;
      puVar7 = puVar7 + 8;
      pbVar20 = pbVar20 + 1;
      pbVar22 = pbVar22 + 2;
      pbVar23 = pbVar23 + 2;
      pbStack_58 = pbStack_58 + 1;
    }
    puVar6 = puVar8 + uVar9 * 8;
    if (-1 < *(int *)(param_1 + 0x70) << 0x1f) {
      return;
    }
    iVar14 = *(int *)(iVar14 + (uint)*pbVar20 * 4);
    uVar17 = (uint)pbVar16[uVar9 * 2];
    iVar13 = *(int *)(iVar13 + (uint)pbVar4[uVar9] * 4) + iVar3;
    iVar10 = iVar3 + (*(int *)(iVar15 + (uint)pbVar4[uVar9] * 4) +
                      *(int *)(iVar10 + (uint)*pbVar20 * 4) >> 0x10);
    puVar5[uVar9 * 8 + 2] = *(undefined1 *)(iVar13 + uVar17);
    iVar14 = iVar14 + iVar3;
    puVar5[uVar9 * 8 + 1] = *(undefined1 *)(iVar10 + uVar17);
    puVar5[uVar9 * 8] = *(undefined1 *)(iVar14 + uVar17);
    puVar5[uVar9 * 8 + 3] = 0xff;
    uVar17 = (uint)pbVar11[uVar9 * 2];
    puVar6[2] = *(undefined1 *)(iVar13 + uVar17);
    puVar6[1] = *(undefined1 *)(iVar10 + uVar17);
    puVar8[uVar9 * 8] = *(undefined1 *)(iVar14 + uVar17);
code_r0x0c0dfaf8:
    puVar6[3] = 0xff;
    return;
  case 10:
  case 0xe:
    puVar6 = puVar5;
    puVar7 = puVar8;
    pbVar20 = pbVar21;
    pbVar22 = pbVar11;
    pbVar23 = pbVar16;
    while( true ) {
      if (pbVar20 == pbVar21 + uVar9) break;
      iVar25 = *(int *)(iVar14 + (uint)*pbVar20 * 4);
      uVar17 = (uint)*pbVar23;
      iVar19 = *(int *)(iVar13 + (uint)*pbStack_58 * 4) + iVar3;
      iVar12 = iVar3 + (*(int *)(iVar15 + (uint)*pbStack_58 * 4) +
                        *(int *)(iVar10 + (uint)*pbVar20 * 4) >> 0x10);
      puVar6[3] = *(undefined1 *)(iVar19 + uVar17);
      iVar25 = iVar25 + iVar3;
      puVar6[2] = *(undefined1 *)(iVar12 + uVar17);
      uVar2 = *(undefined1 *)(iVar25 + uVar17);
      *puVar6 = 0xff;
      puVar6[1] = uVar2;
      uVar17 = (uint)pbVar23[1];
      puVar6[7] = *(undefined1 *)(iVar19 + uVar17);
      puVar6[6] = *(undefined1 *)(iVar12 + uVar17);
      uVar2 = *(undefined1 *)(iVar25 + uVar17);
      puVar6[4] = 0xff;
      puVar6[5] = uVar2;
      uVar17 = (uint)*pbVar22;
      puVar7[3] = *(undefined1 *)(iVar19 + uVar17);
      puVar7[2] = *(undefined1 *)(iVar12 + uVar17);
      uVar2 = *(undefined1 *)(iVar25 + uVar17);
      *puVar7 = 0xff;
      puVar7[1] = uVar2;
      uVar17 = (uint)pbVar22[1];
      puVar7[7] = *(undefined1 *)(iVar19 + uVar17);
      puVar7[6] = *(undefined1 *)(iVar12 + uVar17);
      uVar2 = *(undefined1 *)(iVar25 + uVar17);
      puVar7[4] = 0xff;
      puVar7[5] = uVar2;
      puVar6 = puVar6 + 8;
      puVar7 = puVar7 + 8;
      pbVar20 = pbVar20 + 1;
      pbVar22 = pbVar22 + 2;
      pbVar23 = pbVar23 + 2;
      pbStack_58 = pbStack_58 + 1;
    }
    if (-1 < *(int *)(param_1 + 0x70) << 0x1f) {
      return;
    }
    iVar14 = *(int *)(iVar14 + (uint)*pbVar20 * 4);
    uVar17 = (uint)pbVar16[uVar9 * 2];
    iVar13 = *(int *)(iVar13 + (uint)pbVar4[uVar9] * 4) + iVar3;
    iVar10 = iVar3 + (*(int *)(iVar15 + (uint)pbVar4[uVar9] * 4) +
                      *(int *)(iVar10 + (uint)*pbVar20 * 4) >> 0x10);
    puVar5[uVar9 * 8 + 3] = *(undefined1 *)(iVar13 + uVar17);
    iVar14 = iVar14 + iVar3;
    puVar5[uVar9 * 8 + 2] = *(undefined1 *)(iVar10 + uVar17);
    puVar5[uVar9 * 8 + 1] = *(undefined1 *)(iVar14 + uVar17);
    puVar5[uVar9 * 8] = 0xff;
    uVar17 = (uint)pbVar11[uVar9 * 2];
    puVar8[uVar9 * 8 + 3] = *(undefined1 *)(iVar13 + uVar17);
    puVar8[uVar9 * 8 + 2] = *(undefined1 *)(iVar10 + uVar17);
    puVar8[uVar9 * 8 + 1] = *(undefined1 *)(iVar14 + uVar17);
    goto LAB_0c0df8f6;
  case 0xb:
  case 0xf:
    puVar6 = puVar5;
    puVar7 = puVar8;
    pbVar20 = pbVar21;
    pbVar22 = pbVar11;
    pbVar23 = pbVar16;
    while( true ) {
      if (pbVar20 == pbVar21 + uVar9) break;
      iVar25 = *(int *)(iVar14 + (uint)*pbVar20 * 4);
      uVar17 = (uint)*pbVar23;
      iVar19 = *(int *)(iVar13 + (uint)*pbStack_58 * 4) + iVar3;
      iVar12 = iVar3 + (*(int *)(iVar15 + (uint)*pbStack_58 * 4) +
                        *(int *)(iVar10 + (uint)*pbVar20 * 4) >> 0x10);
      puVar6[1] = *(undefined1 *)(iVar19 + uVar17);
      iVar25 = iVar25 + iVar3;
      puVar6[2] = *(undefined1 *)(iVar12 + uVar17);
      uVar2 = *(undefined1 *)(iVar25 + uVar17);
      *puVar6 = 0xff;
      puVar6[3] = uVar2;
      uVar17 = (uint)pbVar23[1];
      puVar6[5] = *(undefined1 *)(iVar19 + uVar17);
      puVar6[6] = *(undefined1 *)(iVar12 + uVar17);
      uVar2 = *(undefined1 *)(iVar25 + uVar17);
      puVar6[4] = 0xff;
      puVar6[7] = uVar2;
      uVar17 = (uint)*pbVar22;
      puVar7[1] = *(undefined1 *)(iVar19 + uVar17);
      puVar7[2] = *(undefined1 *)(iVar12 + uVar17);
      uVar2 = *(undefined1 *)(iVar25 + uVar17);
      *puVar7 = 0xff;
      puVar7[3] = uVar2;
      uVar17 = (uint)pbVar22[1];
      puVar7[5] = *(undefined1 *)(iVar19 + uVar17);
      puVar7[6] = *(undefined1 *)(iVar12 + uVar17);
      uVar2 = *(undefined1 *)(iVar25 + uVar17);
      puVar7[4] = 0xff;
      puVar7[7] = uVar2;
      puVar6 = puVar6 + 8;
      puVar7 = puVar7 + 8;
      pbVar20 = pbVar20 + 1;
      pbVar22 = pbVar22 + 2;
      pbVar23 = pbVar23 + 2;
      pbStack_58 = pbStack_58 + 1;
    }
    if (-1 < *(int *)(param_1 + 0x70) << 0x1f) {
      return;
    }
    iVar14 = *(int *)(iVar14 + (uint)*pbVar20 * 4);
    uVar17 = (uint)pbVar16[uVar9 * 2];
    iVar13 = *(int *)(iVar13 + (uint)pbVar4[uVar9] * 4) + iVar3;
    iVar10 = iVar3 + (*(int *)(iVar15 + (uint)pbVar4[uVar9] * 4) +
                      *(int *)(iVar10 + (uint)*pbVar20 * 4) >> 0x10);
    puVar5[uVar9 * 8 + 1] = *(undefined1 *)(iVar13 + uVar17);
    iVar14 = iVar14 + iVar3;
    puVar5[uVar9 * 8 + 2] = *(undefined1 *)(iVar10 + uVar17);
    puVar5[uVar9 * 8 + 3] = *(undefined1 *)(iVar14 + uVar17);
    puVar5[uVar9 * 8] = 0xff;
    uVar17 = (uint)pbVar11[uVar9 * 2];
    puVar8[uVar9 * 8 + 1] = *(undefined1 *)(iVar13 + uVar17);
    puVar8[uVar9 * 8 + 2] = *(undefined1 *)(iVar10 + uVar17);
    puVar8[uVar9 * 8 + 3] = *(undefined1 *)(iVar14 + uVar17);
LAB_0c0df8f6:
    puVar8[uVar9 * 8] = 0xff;
    return;
  default:
    puVar6 = puVar5;
    puVar7 = puVar8;
    pbVar20 = pbVar21;
    pbVar22 = pbVar11;
    pbVar23 = pbVar16;
    while( true ) {
      if (pbVar21 + uVar9 == pbVar20) break;
      iVar25 = *(int *)(iVar14 + (uint)*pbVar20 * 4);
      uVar17 = (uint)*pbVar23;
      iVar19 = *(int *)(iVar13 + (uint)*pbStack_58 * 4) + iVar3;
      iVar12 = iVar3 + (*(int *)(iVar15 + (uint)*pbStack_58 * 4) +
                        *(int *)(iVar10 + (uint)*pbVar20 * 4) >> 0x10);
      *puVar6 = *(undefined1 *)(iVar19 + uVar17);
      iVar25 = iVar25 + iVar3;
      puVar6[1] = *(undefined1 *)(iVar12 + uVar17);
      puVar6[2] = *(undefined1 *)(iVar25 + uVar17);
      uVar17 = (uint)pbVar23[1];
      puVar6[3] = *(undefined1 *)(iVar19 + uVar17);
      puVar6[4] = *(undefined1 *)(iVar12 + uVar17);
      puVar6[5] = *(undefined1 *)(iVar25 + uVar17);
      uVar17 = (uint)*pbVar22;
      *puVar7 = *(undefined1 *)(iVar19 + uVar17);
      puVar7[1] = *(undefined1 *)(iVar12 + uVar17);
      puVar7[2] = *(undefined1 *)(iVar25 + uVar17);
      uVar17 = (uint)pbVar22[1];
      puVar7[3] = *(undefined1 *)(iVar19 + uVar17);
      puVar7[4] = *(undefined1 *)(iVar12 + uVar17);
      puVar7[5] = *(undefined1 *)(iVar25 + uVar17);
      puVar6 = puVar6 + 6;
      puVar7 = puVar7 + 6;
      pbVar20 = pbVar20 + 1;
      pbVar22 = pbVar22 + 2;
      pbVar23 = pbVar23 + 2;
      pbStack_58 = pbStack_58 + 1;
    }
    if (-1 < *(int *)(param_1 + 0x70) << 0x1f) {
      return;
    }
    bVar1 = pbVar21[uVar9];
    uVar17 = (uint)pbVar4[uVar9];
    iVar13 = *(int *)(iVar13 + uVar17 * 4);
  }
  iVar12 = uVar9 * 6;
  iVar25 = *(int *)(iVar10 + (uint)bVar1 * 4);
  iVar10 = *(int *)(iVar15 + uVar17 * 4);
  iVar14 = *(int *)(iVar14 + (uint)bVar1 * 4);
  uVar17 = (uint)pbVar16[uVar9 * 2];
  puVar5[iVar12] = *(undefined1 *)(iVar13 + iVar3 + uVar17);
  iVar10 = iVar3 + (iVar10 + iVar25 >> 0x10);
  iVar14 = iVar14 + iVar3;
  puVar5[iVar12 + 1] = *(undefined1 *)(iVar10 + uVar17);
  puVar5[iVar12 + 2] = *(undefined1 *)(iVar14 + uVar17);
  uVar9 = (uint)pbVar11[uVar9 * 2];
  puVar8[iVar12] = *(undefined1 *)(iVar13 + iVar3 + uVar9);
  puVar8[iVar12 + 1] = *(undefined1 *)(iVar10 + uVar9);
  puVar8[iVar12 + 2] = *(undefined1 *)(iVar14 + uVar9);
  return;
}


