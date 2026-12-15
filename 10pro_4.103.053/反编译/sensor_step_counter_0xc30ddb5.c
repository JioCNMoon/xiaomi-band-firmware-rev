// sensor_step_counter @ 0xc30ddb5  (thumb)

void sensor_step_counter(int param_1,int *param_2,int param_3,undefined4 *param_4)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  undefined1 *puVar7;
  int iVar8;
  undefined1 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  byte *pbVar17;
  int iVar18;
  byte *pbStack_44;
  byte *pbStack_40;
  undefined1 *puStack_38;
  byte *pbStack_34;
  
  iVar2 = *(int *)(param_1 + 0x1c4);
  pbStack_34 = *(byte **)(*param_2 + param_3 * 4);
  pbStack_44 = *(byte **)(param_2[1] + param_3 * 4);
  pbVar17 = *(byte **)(param_2[2] + param_3 * 4);
  iVar12 = *(int *)(iVar2 + 0x10);
  uVar6 = *(uint *)(param_1 + 0x70);
  puStack_38 = (undefined1 *)*param_4;
  iVar18 = *(int *)(iVar2 + 0x14);
  iVar13 = *(int *)(iVar2 + 0x18);
  uVar14 = uVar6 >> 1;
  iVar2 = *(int *)(iVar2 + 0x1c);
  iVar10 = *(int *)(param_1 + 0x144);
  switch(*(undefined1 *)(param_1 + 0x29)) {
  case 6:
    uVar15 = uVar6 >> 1;
    if (uVar15 != 0) {
      pbVar4 = pbStack_44;
      pbVar5 = pbVar17;
      pbVar1 = pbStack_34;
      puVar7 = puStack_38;
      do {
        pbVar3 = pbVar4 + 1;
        uVar6 = (uint)*pbVar1;
        iVar16 = *(int *)(iVar12 + (uint)*pbVar5 * 4) + iVar10;
        iVar11 = *(int *)(iVar18 + (uint)*pbVar4 * 4);
        iVar8 = iVar10 + (*(int *)(iVar13 + (uint)*pbVar5 * 4) + *(int *)(iVar2 + (uint)*pbVar4 * 4)
                         >> 0x10);
        *puVar7 = *(undefined1 *)(iVar16 + uVar6);
        iVar11 = iVar11 + iVar10;
        puVar7[1] = *(undefined1 *)(iVar8 + uVar6);
        puVar7[2] = *(undefined1 *)(iVar11 + uVar6);
        uVar6 = (uint)pbVar1[1];
        puVar7[3] = *(undefined1 *)(iVar16 + uVar6);
        puVar7[4] = *(undefined1 *)(iVar8 + uVar6);
        puVar7[5] = *(undefined1 *)(iVar11 + uVar6);
        pbVar4 = pbVar3;
        pbVar5 = pbVar5 + 1;
        pbVar1 = pbVar1 + 2;
        puVar7 = puVar7 + 6;
      } while (pbVar3 != pbStack_44 + uVar15);
      pbVar17 = pbVar17 + uVar14;
      pbStack_34 = pbStack_34 + uVar14 * 2;
      puStack_38 = puStack_38 + uVar14 * 6;
      uVar6 = *(uint *)(param_1 + 0x70);
      pbStack_44 = pbStack_44 + uVar15;
    }
    if (-1 < (int)(uVar6 << 0x1f)) {
      return;
    }
    uVar6 = (uint)*pbStack_34;
    iVar18 = *(int *)(iVar18 + (uint)*pbStack_44 * 4);
    iVar2 = *(int *)(iVar2 + (uint)*pbStack_44 * 4) + *(int *)(iVar13 + (uint)*pbVar17 * 4);
    uVar9 = *(undefined1 *)(iVar10 + uVar6 + *(int *)(iVar12 + (uint)*pbVar17 * 4));
    goto LAB_0c30e3c0;
  case 7:
  case 0xc:
    uVar15 = uVar6 >> 1;
    if (uVar15 != 0) {
      pbVar4 = pbStack_44;
      pbVar5 = pbVar17;
      pbVar1 = pbStack_34;
      puVar7 = puStack_38;
      do {
        pbVar3 = pbVar4 + 1;
        uVar6 = (uint)*pbVar1;
        iVar16 = iVar10 + *(int *)(iVar12 + (uint)*pbVar5 * 4);
        iVar11 = *(int *)(iVar18 + (uint)*pbVar4 * 4);
        iVar8 = iVar10 + (*(int *)(iVar13 + (uint)*pbVar5 * 4) + *(int *)(iVar2 + (uint)*pbVar4 * 4)
                         >> 0x10);
        *puVar7 = *(undefined1 *)(iVar16 + uVar6);
        iVar11 = iVar11 + iVar10;
        puVar7[1] = *(undefined1 *)(iVar8 + uVar6);
        uVar9 = *(undefined1 *)(iVar11 + uVar6);
        puVar7[3] = 0xff;
        puVar7[2] = uVar9;
        uVar6 = (uint)pbVar1[1];
        puVar7[4] = *(undefined1 *)(iVar16 + uVar6);
        puVar7[5] = *(undefined1 *)(iVar8 + uVar6);
        uVar9 = *(undefined1 *)(iVar11 + uVar6);
        puVar7[7] = 0xff;
        puVar7[6] = uVar9;
        pbVar4 = pbVar3;
        pbVar5 = pbVar5 + 1;
        pbVar1 = pbVar1 + 2;
        puVar7 = puVar7 + 8;
      } while (pbVar3 != pbStack_44 + uVar15);
      pbStack_34 = pbStack_34 + uVar14 * 2;
      pbVar17 = pbVar17 + uVar14;
      puStack_38 = puStack_38 + uVar14 * 8;
      uVar6 = *(uint *)(param_1 + 0x70);
      pbStack_44 = pbStack_44 + uVar15;
    }
    if ((int)(uVar6 << 0x1f) < 0) {
      iVar8 = *(int *)(iVar13 + (uint)*pbVar17 * 4);
      iVar13 = *(int *)(iVar2 + (uint)*pbStack_44 * 4);
      uVar6 = (uint)*pbStack_34;
      iVar2 = *(int *)(iVar18 + (uint)*pbStack_44 * 4);
      *puStack_38 = *(undefined1 *)(iVar10 + uVar6 + *(int *)(iVar12 + (uint)*pbVar17 * 4));
      puStack_38[1] = *(undefined1 *)(iVar10 + (iVar13 + iVar8 >> 0x10) + uVar6);
      uVar9 = *(undefined1 *)(iVar2 + iVar10 + uVar6);
      puStack_38[3] = 0xff;
      puStack_38[2] = uVar9;
    }
    break;
  case 8:
    uVar15 = uVar6 >> 1;
    if (uVar15 != 0) {
      pbVar4 = pbStack_44;
      pbVar5 = pbVar17;
      pbVar1 = pbStack_34;
      puVar7 = puStack_38;
      do {
        pbVar3 = pbVar4 + 1;
        uVar6 = (uint)*pbVar1;
        iVar16 = *(int *)(iVar12 + (uint)*pbVar5 * 4) + iVar10;
        iVar11 = *(int *)(iVar18 + (uint)*pbVar4 * 4);
        iVar8 = iVar10 + (*(int *)(iVar13 + (uint)*pbVar5 * 4) + *(int *)(iVar2 + (uint)*pbVar4 * 4)
                         >> 0x10);
        puVar7[2] = *(undefined1 *)(iVar16 + uVar6);
        iVar11 = iVar11 + iVar10;
        puVar7[1] = *(undefined1 *)(iVar8 + uVar6);
        *puVar7 = *(undefined1 *)(iVar11 + uVar6);
        uVar6 = (uint)pbVar1[1];
        puVar7[5] = *(undefined1 *)(iVar16 + uVar6);
        puVar7[4] = *(undefined1 *)(iVar8 + uVar6);
        puVar7[3] = *(undefined1 *)(iVar11 + uVar6);
        pbVar4 = pbVar3;
        pbVar5 = pbVar5 + 1;
        pbVar1 = pbVar1 + 2;
        puVar7 = puVar7 + 6;
      } while (pbVar3 != pbStack_44 + uVar15);
      pbVar17 = pbVar17 + uVar14;
      pbStack_34 = pbStack_34 + uVar14 * 2;
      puStack_38 = puStack_38 + uVar14 * 6;
      uVar6 = *(uint *)(param_1 + 0x70);
      pbStack_44 = pbStack_44 + uVar15;
    }
    if ((int)(uVar6 << 0x1f) < 0) {
      iVar8 = *(int *)(iVar13 + (uint)*pbVar17 * 4);
      iVar13 = *(int *)(iVar2 + (uint)*pbStack_44 * 4);
      uVar6 = (uint)*pbStack_34;
      iVar2 = *(int *)(iVar18 + (uint)*pbStack_44 * 4);
      puStack_38[2] = *(undefined1 *)(iVar10 + uVar6 + *(int *)(iVar12 + (uint)*pbVar17 * 4));
      puStack_38[1] = *(undefined1 *)(iVar10 + (iVar13 + iVar8 >> 0x10) + uVar6);
      *puStack_38 = *(undefined1 *)(iVar2 + iVar10 + uVar6);
    }
    break;
  case 9:
  case 0xd:
    uVar15 = uVar6 >> 1;
    if (uVar15 != 0) {
      pbVar4 = pbStack_44;
      pbVar5 = pbVar17;
      pbVar1 = pbStack_34;
      puVar7 = puStack_38;
      do {
        pbVar3 = pbVar4 + 1;
        uVar6 = (uint)*pbVar1;
        iVar16 = iVar10 + *(int *)(iVar12 + (uint)*pbVar5 * 4);
        iVar11 = *(int *)(iVar18 + (uint)*pbVar4 * 4);
        iVar8 = iVar10 + (*(int *)(iVar13 + (uint)*pbVar5 * 4) + *(int *)(iVar2 + (uint)*pbVar4 * 4)
                         >> 0x10);
        puVar7[2] = *(undefined1 *)(iVar16 + uVar6);
        iVar11 = iVar11 + iVar10;
        puVar7[1] = *(undefined1 *)(iVar8 + uVar6);
        uVar9 = *(undefined1 *)(iVar11 + uVar6);
        puVar7[3] = 0xff;
        *puVar7 = uVar9;
        uVar6 = (uint)pbVar1[1];
        puVar7[6] = *(undefined1 *)(iVar16 + uVar6);
        puVar7[5] = *(undefined1 *)(iVar8 + uVar6);
        uVar9 = *(undefined1 *)(iVar11 + uVar6);
        puVar7[7] = 0xff;
        puVar7[4] = uVar9;
        pbVar4 = pbVar3;
        pbVar5 = pbVar5 + 1;
        pbVar1 = pbVar1 + 2;
        puVar7 = puVar7 + 8;
      } while (pbVar3 != pbStack_44 + uVar15);
      pbStack_34 = pbStack_34 + uVar14 * 2;
      pbVar17 = pbVar17 + uVar14;
      puStack_38 = puStack_38 + uVar14 * 8;
      uVar6 = *(uint *)(param_1 + 0x70);
      pbStack_44 = pbStack_44 + uVar15;
    }
    if ((int)(uVar6 << 0x1f) < 0) {
      iVar8 = *(int *)(iVar13 + (uint)*pbVar17 * 4);
      iVar13 = *(int *)(iVar2 + (uint)*pbStack_44 * 4);
      uVar6 = (uint)*pbStack_34;
      iVar2 = *(int *)(iVar18 + (uint)*pbStack_44 * 4);
      puStack_38[2] = *(undefined1 *)(iVar10 + uVar6 + *(int *)(iVar12 + (uint)*pbVar17 * 4));
      puStack_38[1] = *(undefined1 *)(iVar10 + (iVar13 + iVar8 >> 0x10) + uVar6);
      uVar9 = *(undefined1 *)(iVar2 + iVar10 + uVar6);
      puStack_38[3] = 0xff;
      *puStack_38 = uVar9;
    }
    break;
  case 10:
  case 0xe:
    uVar15 = uVar6 >> 1;
    if (uVar15 != 0) {
      pbVar4 = pbStack_44;
      pbVar5 = pbVar17;
      pbVar1 = pbStack_34;
      puVar7 = puStack_38;
      do {
        pbVar3 = pbVar4 + 1;
        uVar6 = (uint)*pbVar1;
        iVar16 = iVar10 + *(int *)(iVar12 + (uint)*pbVar5 * 4);
        iVar11 = *(int *)(iVar18 + (uint)*pbVar4 * 4);
        iVar8 = iVar10 + (*(int *)(iVar13 + (uint)*pbVar5 * 4) + *(int *)(iVar2 + (uint)*pbVar4 * 4)
                         >> 0x10);
        puVar7[3] = *(undefined1 *)(iVar16 + uVar6);
        iVar11 = iVar11 + iVar10;
        puVar7[2] = *(undefined1 *)(iVar8 + uVar6);
        uVar9 = *(undefined1 *)(iVar11 + uVar6);
        *puVar7 = 0xff;
        puVar7[1] = uVar9;
        uVar6 = (uint)pbVar1[1];
        puVar7[7] = *(undefined1 *)(iVar16 + uVar6);
        puVar7[6] = *(undefined1 *)(iVar8 + uVar6);
        uVar9 = *(undefined1 *)(iVar11 + uVar6);
        puVar7[4] = 0xff;
        puVar7[5] = uVar9;
        pbVar4 = pbVar3;
        pbVar5 = pbVar5 + 1;
        pbVar1 = pbVar1 + 2;
        puVar7 = puVar7 + 8;
      } while (pbStack_44 + uVar15 != pbVar3);
      pbStack_34 = pbStack_34 + uVar14 * 2;
      pbVar17 = pbVar17 + uVar14;
      puStack_38 = puStack_38 + uVar14 * 8;
      uVar6 = *(uint *)(param_1 + 0x70);
      pbStack_44 = pbStack_44 + uVar15;
    }
    if ((int)(uVar6 << 0x1f) < 0) {
      iVar8 = *(int *)(iVar13 + (uint)*pbVar17 * 4);
      iVar13 = *(int *)(iVar2 + (uint)*pbStack_44 * 4);
      uVar6 = (uint)*pbStack_34;
      iVar2 = *(int *)(iVar18 + (uint)*pbStack_44 * 4);
      puStack_38[3] = *(undefined1 *)(iVar10 + uVar6 + *(int *)(iVar12 + (uint)*pbVar17 * 4));
      puStack_38[2] = *(undefined1 *)(iVar10 + (iVar13 + iVar8 >> 0x10) + uVar6);
      uVar9 = *(undefined1 *)(iVar2 + iVar10 + uVar6);
      *puStack_38 = 0xff;
      puStack_38[1] = uVar9;
    }
    break;
  case 0xb:
  case 0xf:
    uVar15 = uVar6 >> 1;
    if (uVar15 != 0) {
      pbVar4 = pbStack_44;
      pbVar5 = pbVar17;
      pbVar1 = pbStack_34;
      puVar7 = puStack_38;
      do {
        pbVar3 = pbVar4 + 1;
        uVar6 = (uint)*pbVar1;
        iVar16 = iVar10 + *(int *)(iVar12 + (uint)*pbVar5 * 4);
        iVar11 = *(int *)(iVar18 + (uint)*pbVar4 * 4);
        iVar8 = iVar10 + (*(int *)(iVar13 + (uint)*pbVar5 * 4) + *(int *)(iVar2 + (uint)*pbVar4 * 4)
                         >> 0x10);
        puVar7[1] = *(undefined1 *)(iVar16 + uVar6);
        iVar11 = iVar11 + iVar10;
        puVar7[2] = *(undefined1 *)(iVar8 + uVar6);
        uVar9 = *(undefined1 *)(iVar11 + uVar6);
        *puVar7 = 0xff;
        puVar7[3] = uVar9;
        uVar6 = (uint)pbVar1[1];
        puVar7[5] = *(undefined1 *)(iVar16 + uVar6);
        puVar7[6] = *(undefined1 *)(iVar8 + uVar6);
        uVar9 = *(undefined1 *)(iVar11 + uVar6);
        puVar7[4] = 0xff;
        puVar7[7] = uVar9;
        pbVar4 = pbVar3;
        pbVar5 = pbVar5 + 1;
        pbVar1 = pbVar1 + 2;
        puVar7 = puVar7 + 8;
      } while (pbStack_44 + uVar15 != pbVar3);
      pbStack_34 = pbStack_34 + uVar14 * 2;
      pbVar17 = pbVar17 + uVar14;
      puStack_38 = puStack_38 + uVar14 * 8;
      uVar6 = *(uint *)(param_1 + 0x70);
      pbStack_44 = pbStack_44 + uVar15;
    }
    if ((int)(uVar6 << 0x1f) < 0) {
      iVar8 = *(int *)(iVar13 + (uint)*pbVar17 * 4);
      iVar13 = *(int *)(iVar2 + (uint)*pbStack_44 * 4);
      uVar6 = (uint)*pbStack_34;
      iVar2 = *(int *)(iVar18 + (uint)*pbStack_44 * 4);
      puStack_38[1] = *(undefined1 *)(iVar10 + uVar6 + *(int *)(iVar12 + (uint)*pbVar17 * 4));
      puStack_38[2] = *(undefined1 *)(iVar10 + (iVar13 + iVar8 >> 0x10) + uVar6);
      uVar9 = *(undefined1 *)(iVar2 + iVar10 + uVar6);
      *puStack_38 = 0xff;
      puStack_38[3] = uVar9;
    }
    break;
  default:
    if (uVar6 >> 1 == 0) {
      pbStack_40 = pbStack_44;
    }
    else {
      pbStack_40 = pbStack_44 + (uVar6 >> 1);
      pbVar4 = pbStack_44;
      puVar7 = puStack_38;
      pbVar1 = pbStack_34;
      pbStack_44 = pbVar17;
      do {
        pbVar5 = pbVar4 + 1;
        uVar6 = (uint)*pbVar1;
        iVar16 = *(int *)(iVar12 + (uint)*pbStack_44 * 4) + iVar10;
        iVar11 = *(int *)(iVar18 + (uint)*pbVar4 * 4);
        iVar8 = iVar10 + (*(int *)(iVar13 + (uint)*pbStack_44 * 4) +
                          *(int *)(iVar2 + (uint)*pbVar4 * 4) >> 0x10);
        *puVar7 = *(undefined1 *)(iVar16 + uVar6);
        iVar11 = iVar11 + iVar10;
        puVar7[1] = *(undefined1 *)(iVar8 + uVar6);
        puVar7[2] = *(undefined1 *)(iVar11 + uVar6);
        uVar6 = (uint)pbVar1[1];
        puVar7[3] = *(undefined1 *)(iVar16 + uVar6);
        puVar7[4] = *(undefined1 *)(iVar8 + uVar6);
        puVar7[5] = *(undefined1 *)(iVar11 + uVar6);
        pbVar4 = pbVar5;
        puVar7 = puVar7 + 6;
        pbVar1 = pbVar1 + 2;
        pbStack_44 = pbStack_44 + 1;
      } while (pbStack_40 != pbVar5);
      pbStack_34 = pbStack_34 + uVar14 * 2;
      pbVar17 = pbVar17 + uVar14;
      puStack_38 = puStack_38 + uVar14 * 6;
      uVar6 = *(uint *)(param_1 + 0x70);
    }
    if (-1 < (int)(uVar6 << 0x1f)) {
      return;
    }
    uVar6 = (uint)*pbStack_34;
    iVar18 = *(int *)(iVar18 + (uint)*pbStack_40 * 4);
    iVar2 = *(int *)(iVar2 + (uint)*pbStack_40 * 4) + *(int *)(iVar13 + (uint)*pbVar17 * 4);
    uVar9 = *(undefined1 *)(iVar10 + uVar6 + *(int *)(iVar12 + (uint)*pbVar17 * 4));
LAB_0c30e3c0:
    *puStack_38 = uVar9;
    puStack_38[1] = *(undefined1 *)(iVar10 + (iVar2 >> 0x10) + uVar6);
    puStack_38[2] = *(undefined1 *)(iVar18 + iVar10 + uVar6);
  }
  return;
}


