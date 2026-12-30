// FUN_0c0df0da @ 0xc0df0da  (thumb)

void FUN_0c0df0da(int param_1,int *param_2,int param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined1 *puVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  byte *pbVar16;
  byte *pbVar17;
  uint uVar18;
  int iVar19;
  byte *pbStack_4c;
  
  iVar7 = *(int *)(param_1 + 0x1c4);
  iVar11 = *(int *)(iVar7 + 0x10);
  puVar5 = (undefined1 *)*param_4;
  iVar12 = *(int *)(iVar7 + 0x14);
  iVar13 = *(int *)(iVar7 + 0x18);
  iVar14 = *(int *)(iVar7 + 0x1c);
  pbVar8 = *(byte **)(*param_2 + param_3 * 4);
  pbVar9 = *(byte **)(param_2[1] + param_3 * 4);
  pbVar3 = *(byte **)(param_2[2] + param_3 * 4);
  iVar7 = *(int *)(param_1 + 0x144);
  pbVar4 = pbVar9 + (*(uint *)(param_1 + 0x70) >> 1);
  uVar6 = *(uint *)(param_1 + 0x70) >> 1;
  puVar2 = puVar5;
  pbVar16 = pbVar3;
  pbVar17 = pbVar8;
  pbStack_4c = pbVar3;
  switch(*(undefined1 *)(param_1 + 0x29)) {
  case 6:
    while( true ) {
      if (pbVar9 == pbVar4) break;
      iVar15 = *(int *)(iVar11 + (uint)*pbVar16 * 4) + iVar7;
      uVar18 = (uint)*pbVar17;
      iVar10 = iVar7 + (*(int *)(iVar13 + (uint)*pbVar16 * 4) + *(int *)(iVar14 + (uint)*pbVar9 * 4)
                       >> 0x10);
      iVar19 = *(int *)(iVar12 + (uint)*pbVar9 * 4);
      *puVar2 = *(undefined1 *)(iVar15 + uVar18);
      iVar19 = iVar19 + iVar7;
      puVar2[1] = *(undefined1 *)(iVar10 + uVar18);
      puVar2[2] = *(undefined1 *)(iVar19 + uVar18);
      uVar18 = (uint)pbVar17[1];
      puVar2[3] = *(undefined1 *)(iVar15 + uVar18);
      puVar2[4] = *(undefined1 *)(iVar10 + uVar18);
      puVar2[5] = *(undefined1 *)(iVar19 + uVar18);
      pbVar9 = pbVar9 + 1;
      puVar2 = puVar2 + 6;
      pbVar16 = pbVar16 + 1;
      pbVar17 = pbVar17 + 2;
    }
    iVar10 = uVar6 * 6;
    if ((*(uint *)(param_1 + 0x70) & 1) != 0) {
      iVar14 = *(int *)(iVar14 + (uint)*pbVar9 * 4);
      iVar13 = *(int *)(iVar13 + (uint)pbVar3[uVar6] * 4);
      iVar12 = *(int *)(iVar12 + (uint)*pbVar9 * 4);
      uVar18 = (uint)pbVar8[uVar6 * 2];
      puVar5[iVar10] = *(undefined1 *)(iVar7 + uVar18 + *(int *)(iVar11 + (uint)pbVar3[uVar6] * 4));
      puVar5[iVar10 + 1] = *(undefined1 *)(iVar7 + (iVar13 + iVar14 >> 0x10) + uVar18);
      puVar5[iVar10 + 2] = *(undefined1 *)(iVar7 + iVar12 + uVar18);
    }
    break;
  case 7:
  case 0xc:
    pbVar16 = pbVar8;
    while( true ) {
      if (pbVar9 == pbVar4) break;
      uVar18 = (uint)*pbVar16;
      iVar15 = *(int *)(iVar11 + (uint)*pbStack_4c * 4) + iVar7;
      iVar10 = iVar7 + (*(int *)(iVar13 + (uint)*pbStack_4c * 4) +
                        *(int *)(iVar14 + (uint)*pbVar9 * 4) >> 0x10);
      iVar19 = *(int *)(iVar12 + (uint)*pbVar9 * 4);
      *puVar2 = *(undefined1 *)(iVar15 + uVar18);
      iVar19 = iVar19 + iVar7;
      puVar2[1] = *(undefined1 *)(iVar10 + uVar18);
      uVar1 = *(undefined1 *)(iVar19 + uVar18);
      puVar2[3] = 0xff;
      puVar2[2] = uVar1;
      uVar18 = (uint)pbVar16[1];
      puVar2[4] = *(undefined1 *)(iVar15 + uVar18);
      puVar2[5] = *(undefined1 *)(iVar10 + uVar18);
      uVar1 = *(undefined1 *)(iVar19 + uVar18);
      puVar2[7] = 0xff;
      puVar2[6] = uVar1;
      puVar2 = puVar2 + 8;
      pbVar9 = pbVar9 + 1;
      pbVar16 = pbVar16 + 2;
      pbStack_4c = pbStack_4c + 1;
    }
    puVar2 = puVar5 + uVar6 * 8;
    if (-1 < *(int *)(param_1 + 0x70) << 0x1f) {
      return;
    }
    iVar14 = *(int *)(iVar14 + (uint)*pbVar9 * 4);
    iVar13 = *(int *)(iVar13 + (uint)pbVar3[uVar6] * 4);
    iVar12 = *(int *)(iVar12 + (uint)*pbVar9 * 4);
    uVar18 = (uint)pbVar8[uVar6 * 2];
    puVar5[uVar6 * 8] = *(undefined1 *)(iVar7 + uVar18 + *(int *)(iVar11 + (uint)pbVar3[uVar6] * 4))
    ;
    puVar2[1] = *(undefined1 *)(iVar7 + (iVar14 + iVar13 >> 0x10) + uVar18);
    puVar2[2] = *(undefined1 *)(iVar7 + iVar12 + uVar18);
    goto code_r0x0c0df370;
  case 8:
    while( true ) {
      if (pbVar4 == pbVar9) break;
      iVar15 = *(int *)(iVar11 + (uint)*pbVar16 * 4) + iVar7;
      uVar18 = (uint)*pbVar17;
      iVar10 = iVar7 + (*(int *)(iVar13 + (uint)*pbVar16 * 4) + *(int *)(iVar14 + (uint)*pbVar9 * 4)
                       >> 0x10);
      iVar19 = *(int *)(iVar12 + (uint)*pbVar9 * 4);
      puVar2[2] = *(undefined1 *)(iVar15 + uVar18);
      iVar19 = iVar19 + iVar7;
      puVar2[1] = *(undefined1 *)(iVar10 + uVar18);
      *puVar2 = *(undefined1 *)(iVar19 + uVar18);
      uVar18 = (uint)pbVar17[1];
      puVar2[5] = *(undefined1 *)(iVar15 + uVar18);
      puVar2[4] = *(undefined1 *)(iVar10 + uVar18);
      puVar2[3] = *(undefined1 *)(iVar19 + uVar18);
      pbVar9 = pbVar9 + 1;
      puVar2 = puVar2 + 6;
      pbVar16 = pbVar16 + 1;
      pbVar17 = pbVar17 + 2;
    }
    iVar10 = uVar6 * 6;
    if (*(int *)(param_1 + 0x70) << 0x1f < 0) {
      iVar14 = *(int *)(iVar14 + (uint)*pbVar4 * 4);
      iVar13 = *(int *)(iVar13 + (uint)pbVar3[uVar6] * 4);
      iVar12 = *(int *)(iVar12 + (uint)*pbVar4 * 4);
      uVar18 = (uint)pbVar8[uVar6 * 2];
      puVar5[iVar10 + 2] =
           *(undefined1 *)(iVar7 + uVar18 + *(int *)(iVar11 + (uint)pbVar3[uVar6] * 4));
      puVar5[iVar10 + 1] = *(undefined1 *)(iVar7 + (iVar13 + iVar14 >> 0x10) + uVar18);
      puVar5[iVar10] = *(undefined1 *)(iVar7 + iVar12 + uVar18);
    }
    break;
  case 9:
  case 0xd:
    pbVar16 = pbVar8;
    while( true ) {
      if (pbVar4 == pbVar9) break;
      uVar18 = (uint)*pbVar16;
      iVar15 = *(int *)(iVar11 + (uint)*pbStack_4c * 4) + iVar7;
      iVar10 = iVar7 + (*(int *)(iVar13 + (uint)*pbStack_4c * 4) +
                        *(int *)(iVar14 + (uint)*pbVar9 * 4) >> 0x10);
      iVar19 = *(int *)(iVar12 + (uint)*pbVar9 * 4);
      puVar2[2] = *(undefined1 *)(iVar15 + uVar18);
      iVar19 = iVar19 + iVar7;
      puVar2[1] = *(undefined1 *)(iVar10 + uVar18);
      uVar1 = *(undefined1 *)(iVar19 + uVar18);
      puVar2[3] = 0xff;
      *puVar2 = uVar1;
      uVar18 = (uint)pbVar16[1];
      puVar2[6] = *(undefined1 *)(iVar15 + uVar18);
      puVar2[5] = *(undefined1 *)(iVar10 + uVar18);
      uVar1 = *(undefined1 *)(iVar19 + uVar18);
      puVar2[7] = 0xff;
      puVar2[4] = uVar1;
      puVar2 = puVar2 + 8;
      pbVar9 = pbVar9 + 1;
      pbVar16 = pbVar16 + 2;
      pbStack_4c = pbStack_4c + 1;
    }
    puVar2 = puVar5 + uVar6 * 8;
    if (-1 < *(int *)(param_1 + 0x70) << 0x1f) {
      return;
    }
    iVar14 = *(int *)(iVar14 + (uint)*pbVar4 * 4);
    iVar13 = *(int *)(iVar13 + (uint)pbVar3[uVar6] * 4);
    iVar12 = *(int *)(iVar12 + (uint)*pbVar4 * 4);
    uVar18 = (uint)pbVar8[uVar6 * 2];
    puVar2[2] = *(undefined1 *)(iVar7 + uVar18 + *(int *)(iVar11 + (uint)pbVar3[uVar6] * 4));
    puVar2[1] = *(undefined1 *)(iVar7 + (iVar14 + iVar13 >> 0x10) + uVar18);
    puVar5[uVar6 * 8] = *(undefined1 *)(iVar7 + iVar12 + uVar18);
code_r0x0c0df370:
    puVar2[3] = 0xff;
    break;
  case 10:
  case 0xe:
    pbVar16 = pbVar8;
    while( true ) {
      if (pbVar9 == pbVar4) break;
      uVar18 = (uint)*pbVar16;
      iVar15 = *(int *)(iVar11 + (uint)*pbStack_4c * 4) + iVar7;
      iVar10 = iVar7 + (*(int *)(iVar13 + (uint)*pbStack_4c * 4) +
                        *(int *)(iVar14 + (uint)*pbVar9 * 4) >> 0x10);
      iVar19 = *(int *)(iVar12 + (uint)*pbVar9 * 4);
      puVar2[3] = *(undefined1 *)(iVar15 + uVar18);
      iVar19 = iVar19 + iVar7;
      puVar2[2] = *(undefined1 *)(iVar10 + uVar18);
      uVar1 = *(undefined1 *)(iVar19 + uVar18);
      *puVar2 = 0xff;
      puVar2[1] = uVar1;
      uVar18 = (uint)pbVar16[1];
      puVar2[7] = *(undefined1 *)(iVar15 + uVar18);
      puVar2[6] = *(undefined1 *)(iVar10 + uVar18);
      uVar1 = *(undefined1 *)(iVar19 + uVar18);
      puVar2[4] = 0xff;
      puVar2[5] = uVar1;
      puVar2 = puVar2 + 8;
      pbVar9 = pbVar9 + 1;
      pbVar16 = pbVar16 + 2;
      pbStack_4c = pbStack_4c + 1;
    }
    if (-1 < *(int *)(param_1 + 0x70) << 0x1f) {
      return;
    }
    iVar14 = *(int *)(iVar14 + (uint)*pbVar9 * 4);
    iVar13 = *(int *)(iVar13 + (uint)pbVar3[uVar6] * 4);
    iVar12 = *(int *)(iVar12 + (uint)*pbVar9 * 4);
    uVar18 = (uint)pbVar8[uVar6 * 2];
    puVar5[uVar6 * 8 + 3] =
         *(undefined1 *)(iVar7 + uVar18 + *(int *)(iVar11 + (uint)pbVar3[uVar6] * 4));
    puVar5[uVar6 * 8 + 2] = *(undefined1 *)(iVar7 + (iVar14 + iVar13 >> 0x10) + uVar18);
    puVar5[uVar6 * 8 + 1] = *(undefined1 *)(iVar7 + iVar12 + uVar18);
    goto LAB_0c0df21c;
  case 0xb:
  case 0xf:
    pbVar16 = pbVar8;
    while( true ) {
      if (pbVar9 == pbVar4) break;
      uVar18 = (uint)*pbVar16;
      iVar15 = *(int *)(iVar11 + (uint)*pbStack_4c * 4) + iVar7;
      iVar10 = iVar7 + (*(int *)(iVar13 + (uint)*pbStack_4c * 4) +
                        *(int *)(iVar14 + (uint)*pbVar9 * 4) >> 0x10);
      iVar19 = *(int *)(iVar12 + (uint)*pbVar9 * 4);
      puVar2[1] = *(undefined1 *)(iVar15 + uVar18);
      iVar19 = iVar19 + iVar7;
      puVar2[2] = *(undefined1 *)(iVar10 + uVar18);
      uVar1 = *(undefined1 *)(iVar19 + uVar18);
      *puVar2 = 0xff;
      puVar2[3] = uVar1;
      uVar18 = (uint)pbVar16[1];
      puVar2[5] = *(undefined1 *)(iVar15 + uVar18);
      puVar2[6] = *(undefined1 *)(iVar10 + uVar18);
      uVar1 = *(undefined1 *)(iVar19 + uVar18);
      puVar2[4] = 0xff;
      puVar2[7] = uVar1;
      puVar2 = puVar2 + 8;
      pbVar9 = pbVar9 + 1;
      pbVar16 = pbVar16 + 2;
      pbStack_4c = pbStack_4c + 1;
    }
    if (-1 < *(int *)(param_1 + 0x70) << 0x1f) {
      return;
    }
    iVar14 = *(int *)(iVar14 + (uint)*pbVar9 * 4);
    iVar13 = *(int *)(iVar13 + (uint)pbVar3[uVar6] * 4);
    iVar12 = *(int *)(iVar12 + (uint)*pbVar9 * 4);
    uVar18 = (uint)pbVar8[uVar6 * 2];
    puVar5[uVar6 * 8 + 1] =
         *(undefined1 *)(iVar7 + uVar18 + *(int *)(iVar11 + (uint)pbVar3[uVar6] * 4));
    puVar5[uVar6 * 8 + 2] = *(undefined1 *)(iVar7 + (iVar14 + iVar13 >> 0x10) + uVar18);
    puVar5[uVar6 * 8 + 3] = *(undefined1 *)(iVar7 + iVar12 + uVar18);
LAB_0c0df21c:
    puVar5[uVar6 * 8] = 0xff;
    break;
  default:
    while( true ) {
      if (pbVar4 == pbVar9) break;
      iVar15 = *(int *)(iVar11 + (uint)*pbVar16 * 4) + iVar7;
      uVar18 = (uint)*pbVar17;
      iVar10 = iVar7 + (*(int *)(iVar13 + (uint)*pbVar16 * 4) + *(int *)(iVar14 + (uint)*pbVar9 * 4)
                       >> 0x10);
      iVar19 = *(int *)(iVar12 + (uint)*pbVar9 * 4);
      *puVar2 = *(undefined1 *)(iVar15 + uVar18);
      iVar19 = iVar19 + iVar7;
      puVar2[1] = *(undefined1 *)(iVar10 + uVar18);
      puVar2[2] = *(undefined1 *)(iVar19 + uVar18);
      uVar18 = (uint)pbVar17[1];
      puVar2[3] = *(undefined1 *)(iVar15 + uVar18);
      puVar2[4] = *(undefined1 *)(iVar10 + uVar18);
      puVar2[5] = *(undefined1 *)(iVar19 + uVar18);
      pbVar9 = pbVar9 + 1;
      puVar2 = puVar2 + 6;
      pbVar16 = pbVar16 + 1;
      pbVar17 = pbVar17 + 2;
    }
    iVar10 = uVar6 * 6;
    if (*(int *)(param_1 + 0x70) << 0x1f < 0) {
      iVar14 = *(int *)(iVar14 + (uint)*pbVar4 * 4);
      iVar13 = *(int *)(iVar13 + (uint)pbVar3[uVar6] * 4);
      iVar12 = *(int *)(iVar12 + (uint)*pbVar4 * 4);
      uVar18 = (uint)pbVar8[uVar6 * 2];
      puVar5[iVar10] = *(undefined1 *)(iVar7 + uVar18 + *(int *)(iVar11 + (uint)pbVar3[uVar6] * 4));
      puVar5[iVar10 + 1] = *(undefined1 *)(iVar7 + (iVar13 + iVar14 >> 0x10) + uVar18);
      puVar5[iVar10 + 2] = *(undefined1 *)(iVar7 + iVar12 + uVar18);
    }
  }
  return;
}


