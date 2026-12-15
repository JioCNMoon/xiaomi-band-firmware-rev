// FUN_0c307d2c @ 0xc307d2c  (thumb)

void FUN_0c307d2c(int param_1,int *param_2,int param_3,undefined4 *param_4,int param_5)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 *puVar10;
  int iVar11;
  int iVar12;
  byte *pbVar13;
  byte *pbVar14;
  int iVar15;
  byte *pbVar16;
  bool bVar17;
  int iStack_38;
  byte *pbStack_34;
  
  iStack_38 = param_5 + -1;
  iVar6 = *(int *)(param_1 + 0x144);
  iVar11 = *(int *)(param_1 + 0x1c8);
  iVar9 = *(int *)(param_1 + 0x70);
  iVar7 = *(int *)(iVar11 + 8);
  iVar4 = *(int *)(iVar11 + 0xc);
  iVar5 = *(int *)(iVar11 + 0x10);
  iVar11 = *(int *)(iVar11 + 0x14);
  switch(*(undefined1 *)(param_1 + 0x29)) {
  case 6:
    if ((-1 < iStack_38) && (iVar9 != 0)) {
      iVar15 = param_3 * 4 - (int)param_4;
      pbStack_34 = (byte *)param_4;
      do {
        iVar12 = *(int *)((int)pbStack_34 + *param_2 + iVar15);
        pbVar14 = (byte *)(*(int *)((int)pbStack_34 + param_2[2] + iVar15) + -1);
        pbVar13 = (byte *)(*(int *)((int)pbStack_34 + param_2[1] + iVar15) + -1);
        pbVar16 = (byte *)(iVar12 + -1);
        puVar10 = *(undefined1 **)pbStack_34;
        do {
          pbVar16 = pbVar16 + 1;
          pbVar14 = pbVar14 + 1;
          bVar2 = *pbVar14;
          iVar8 = (uint)*pbVar16 + iVar6;
          pbVar13 = pbVar13 + 1;
          bVar3 = *pbVar13;
          *puVar10 = *(undefined1 *)(iVar8 + *(int *)(iVar7 + (uint)bVar2 * 4));
          puVar10[1] = *(undefined1 *)
                        (iVar8 + (*(int *)(iVar5 + (uint)bVar2 * 4) +
                                  *(int *)(iVar11 + (short)(ushort)bVar3 * 4) >> 0x10));
          puVar10[2] = *(undefined1 *)(iVar8 + *(int *)(iVar4 + (short)(ushort)bVar3 * 4));
          puVar10 = puVar10 + 3;
        } while ((byte *)(iVar12 + iVar9 + -1) != pbVar16);
        bVar17 = iStack_38 != 0;
        iStack_38 = iStack_38 + -1;
        pbStack_34 = (byte *)((int)pbStack_34 + 4);
      } while (bVar17);
      return;
    }
    break;
  case 7:
  case 0xc:
    if ((-1 < iStack_38) && (iVar9 != 0)) {
      iVar15 = param_3 * 4 - (int)param_4;
      do {
        iVar12 = *(int *)((int)param_4 + *param_2 + iVar15);
        pbVar16 = (byte *)(*(int *)((int)param_4 + param_2[2] + iVar15) + -1);
        pbVar13 = (byte *)(*(int *)((int)param_4 + param_2[1] + iVar15) + -1);
        pbVar14 = (byte *)(iVar12 + -1);
        puVar10 = (undefined1 *)*param_4;
        do {
          pbVar16 = pbVar16 + 1;
          bVar2 = *pbVar16;
          pbVar14 = pbVar14 + 1;
          iVar8 = (uint)*pbVar14 + iVar6;
          pbVar13 = pbVar13 + 1;
          bVar3 = *pbVar13;
          *puVar10 = *(undefined1 *)(iVar8 + *(int *)(iVar7 + (uint)bVar2 * 4));
          puVar10[1] = *(undefined1 *)
                        (iVar8 + (*(int *)(iVar5 + (uint)bVar2 * 4) +
                                  *(int *)(iVar11 + (short)(ushort)bVar3 * 4) >> 0x10));
          uVar1 = *(undefined1 *)(iVar8 + *(int *)(iVar4 + (short)(ushort)bVar3 * 4));
          puVar10[3] = 0xff;
          puVar10[2] = uVar1;
          puVar10 = puVar10 + 4;
        } while ((byte *)(iVar12 + iVar9 + -1) != pbVar14);
        iStack_38 = iStack_38 + -1;
        param_4 = param_4 + 1;
      } while (iStack_38 != -1);
      return;
    }
    break;
  case 8:
    if ((-1 < iStack_38) && (iVar9 != 0)) {
      iVar15 = param_3 * 4 - (int)param_4;
      pbStack_34 = (byte *)param_4;
      do {
        iVar12 = *(int *)((int)pbStack_34 + *param_2 + iVar15);
        pbVar14 = (byte *)(*(int *)((int)pbStack_34 + param_2[2] + iVar15) + -1);
        pbVar13 = (byte *)(*(int *)((int)pbStack_34 + param_2[1] + iVar15) + -1);
        pbVar16 = (byte *)(iVar12 + -1);
        puVar10 = *(undefined1 **)pbStack_34;
        do {
          pbVar16 = pbVar16 + 1;
          pbVar14 = pbVar14 + 1;
          bVar2 = *pbVar14;
          iVar8 = (uint)*pbVar16 + iVar6;
          pbVar13 = pbVar13 + 1;
          bVar3 = *pbVar13;
          puVar10[2] = *(undefined1 *)(iVar8 + *(int *)(iVar7 + (uint)bVar2 * 4));
          puVar10[1] = *(undefined1 *)
                        (iVar8 + (*(int *)(iVar5 + (uint)bVar2 * 4) +
                                  *(int *)(iVar11 + (short)(ushort)bVar3 * 4) >> 0x10));
          *puVar10 = *(undefined1 *)(iVar8 + *(int *)(iVar4 + (short)(ushort)bVar3 * 4));
          puVar10 = puVar10 + 3;
        } while ((byte *)(iVar12 + iVar9 + -1) != pbVar16);
        bVar17 = iStack_38 != 0;
        iStack_38 = iStack_38 + -1;
        pbStack_34 = (byte *)((int)pbStack_34 + 4);
      } while (bVar17);
      return;
    }
    break;
  case 9:
  case 0xd:
    if ((-1 < iStack_38) && (iVar9 != 0)) {
      iVar15 = param_3 * 4 - (int)param_4;
      do {
        iVar12 = *(int *)((int)param_4 + *param_2 + iVar15);
        pbVar16 = (byte *)(*(int *)((int)param_4 + param_2[2] + iVar15) + -1);
        pbVar13 = (byte *)(*(int *)((int)param_4 + param_2[1] + iVar15) + -1);
        pbVar14 = (byte *)(iVar12 + -1);
        puVar10 = (undefined1 *)*param_4;
        do {
          pbVar16 = pbVar16 + 1;
          bVar2 = *pbVar16;
          pbVar14 = pbVar14 + 1;
          iVar8 = (uint)*pbVar14 + iVar6;
          pbVar13 = pbVar13 + 1;
          bVar3 = *pbVar13;
          puVar10[2] = *(undefined1 *)(iVar8 + *(int *)(iVar7 + (uint)bVar2 * 4));
          puVar10[1] = *(undefined1 *)
                        (iVar8 + (*(int *)(iVar5 + (uint)bVar2 * 4) +
                                  *(int *)(iVar11 + (short)(ushort)bVar3 * 4) >> 0x10));
          uVar1 = *(undefined1 *)(iVar8 + *(int *)(iVar4 + (short)(ushort)bVar3 * 4));
          puVar10[3] = 0xff;
          *puVar10 = uVar1;
          puVar10 = puVar10 + 4;
        } while ((byte *)(iVar12 + iVar9 + -1) != pbVar14);
        iStack_38 = iStack_38 + -1;
        param_4 = param_4 + 1;
      } while (iStack_38 != -1);
      return;
    }
    break;
  case 10:
  case 0xe:
    if ((-1 < iStack_38) && (iVar9 != 0)) {
      iVar15 = param_3 * 4 - (int)param_4;
      do {
        iVar12 = *(int *)((int)param_4 + *param_2 + iVar15);
        pbVar16 = (byte *)(*(int *)((int)param_4 + param_2[2] + iVar15) + -1);
        pbVar13 = (byte *)(*(int *)((int)param_4 + param_2[1] + iVar15) + -1);
        pbVar14 = (byte *)(iVar12 + -1);
        puVar10 = (undefined1 *)*param_4;
        do {
          pbVar16 = pbVar16 + 1;
          bVar2 = *pbVar16;
          pbVar14 = pbVar14 + 1;
          iVar8 = (uint)*pbVar14 + iVar6;
          pbVar13 = pbVar13 + 1;
          bVar3 = *pbVar13;
          puVar10[3] = *(undefined1 *)(iVar8 + *(int *)(iVar7 + (uint)bVar2 * 4));
          puVar10[2] = *(undefined1 *)
                        (iVar8 + (*(int *)(iVar5 + (uint)bVar2 * 4) +
                                  *(int *)(iVar11 + (short)(ushort)bVar3 * 4) >> 0x10));
          uVar1 = *(undefined1 *)(iVar8 + *(int *)(iVar4 + (short)(ushort)bVar3 * 4));
          *puVar10 = 0xff;
          puVar10[1] = uVar1;
          puVar10 = puVar10 + 4;
        } while ((byte *)(iVar12 + iVar9 + -1) != pbVar14);
        iStack_38 = iStack_38 + -1;
        param_4 = param_4 + 1;
      } while (iStack_38 != -1);
      return;
    }
    break;
  case 0xb:
  case 0xf:
    if ((0 < param_5) && (iVar9 != 0)) {
      iVar15 = param_3 * 4 - (int)param_4;
      do {
        iVar12 = *(int *)((int)param_4 + *param_2 + iVar15);
        pbVar16 = (byte *)(*(int *)((int)param_4 + param_2[2] + iVar15) + -1);
        pbVar13 = (byte *)(*(int *)((int)param_4 + param_2[1] + iVar15) + -1);
        pbVar14 = (byte *)(iVar12 + -1);
        puVar10 = (undefined1 *)*param_4;
        do {
          pbVar16 = pbVar16 + 1;
          bVar2 = *pbVar16;
          pbVar14 = pbVar14 + 1;
          iVar8 = (uint)*pbVar14 + iVar6;
          pbVar13 = pbVar13 + 1;
          bVar3 = *pbVar13;
          puVar10[1] = *(undefined1 *)(iVar8 + *(int *)(iVar7 + (uint)bVar2 * 4));
          puVar10[2] = *(undefined1 *)
                        (iVar8 + (*(int *)(iVar5 + (uint)bVar2 * 4) +
                                  *(int *)(iVar11 + (short)(ushort)bVar3 * 4) >> 0x10));
          uVar1 = *(undefined1 *)(iVar8 + *(int *)(iVar4 + (short)(ushort)bVar3 * 4));
          *puVar10 = 0xff;
          puVar10[3] = uVar1;
          puVar10 = puVar10 + 4;
        } while ((byte *)(iVar12 + iVar9 + -1) != pbVar14);
        iStack_38 = iStack_38 + -1;
        param_4 = param_4 + 1;
      } while (iStack_38 != -1);
    }
    break;
  default:
    if ((-1 < iStack_38) && (iVar9 != 0)) {
      iVar15 = param_3 * 4 - (int)param_4;
      do {
        iVar12 = *(int *)((int)param_4 + *param_2 + iVar15);
        pbVar16 = (byte *)(*(int *)((int)param_4 + param_2[1] + iVar15) + -1);
        pbStack_34 = (byte *)(*(int *)((int)param_4 + param_2[2] + iVar15) + -1);
        pbVar14 = (byte *)(iVar12 + -1);
        puVar10 = (undefined1 *)*param_4;
        do {
          pbStack_34 = pbStack_34 + 1;
          bVar2 = *pbStack_34;
          pbVar16 = pbVar16 + 1;
          bVar3 = *pbVar16;
          pbVar14 = pbVar14 + 1;
          iVar8 = (uint)*pbVar14 + iVar6;
          *puVar10 = *(undefined1 *)(iVar8 + *(int *)(iVar7 + (uint)bVar2 * 4));
          puVar10[1] = *(undefined1 *)
                        (iVar8 + (*(int *)(iVar5 + (uint)bVar2 * 4) +
                                  *(int *)(iVar11 + (short)(ushort)bVar3 * 4) >> 0x10));
          puVar10[2] = *(undefined1 *)(iVar8 + *(int *)(iVar4 + (short)(ushort)bVar3 * 4));
          puVar10 = puVar10 + 3;
        } while ((byte *)(iVar12 + iVar9 + -1) != pbVar14);
        iStack_38 = iStack_38 + -1;
        param_4 = param_4 + 1;
      } while (iStack_38 != -1);
    }
  }
  return;
}


