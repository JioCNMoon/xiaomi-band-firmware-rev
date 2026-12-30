// FUN_0c0d893c @ 0xc0d893c  (thumb)

void FUN_0c0d893c(int param_1,int *param_2,int param_3,undefined4 *param_4,int param_5)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte *pbVar15;
  byte *pbVar16;
  
  iVar8 = *(int *)(param_1 + 0x70);
  iVar6 = *(int *)(param_1 + 0x1c8);
  iVar9 = *(int *)(param_1 + 0x144);
  iVar10 = *(int *)(iVar6 + 8);
  iVar11 = *(int *)(iVar6 + 0xc);
  iVar12 = *(int *)(iVar6 + 0x10);
  iVar7 = *(int *)(iVar6 + 0x14);
  iVar6 = param_3 * 4 - (int)param_4;
  switch(*(undefined1 *)(param_1 + 0x29)) {
  case 6:
    while (param_5 = param_5 + -1, -1 < param_5) {
      pbVar15 = *(byte **)((int)param_4 + *param_2 + iVar6);
      puVar5 = param_4 + 1;
      pbVar13 = (byte *)(*(int *)((int)param_4 + param_2[1] + iVar6) + -1);
      pbVar16 = (byte *)(*(int *)((int)param_4 + param_2[2] + iVar6) + -1);
      pbVar14 = pbVar15 + iVar8;
      puVar4 = (undefined1 *)*param_4;
      for (; param_4 = puVar5, pbVar14 != pbVar15; pbVar15 = pbVar15 + 1) {
        pbVar16 = pbVar16 + 1;
        bVar1 = *pbVar16;
        iVar3 = (uint)*pbVar15 + iVar9;
        pbVar13 = pbVar13 + 1;
        bVar2 = *pbVar13;
        *puVar4 = *(undefined1 *)(iVar3 + *(int *)(iVar10 + (uint)bVar1 * 4));
        puVar4[1] = *(undefined1 *)
                     (iVar3 + (*(int *)(iVar12 + (uint)bVar1 * 4) +
                               *(int *)(iVar7 + (short)(ushort)bVar2 * 4) >> 0x10));
        puVar4[2] = *(undefined1 *)(iVar3 + *(int *)(iVar11 + (short)(ushort)bVar2 * 4));
        puVar4 = puVar4 + 3;
      }
    }
    break;
  case 7:
  case 0xc:
    while (param_5 = param_5 + -1, -1 < param_5) {
      pbVar15 = *(byte **)((int)param_4 + *param_2 + iVar6);
      puVar5 = param_4 + 1;
      pbVar13 = (byte *)(*(int *)((int)param_4 + param_2[1] + iVar6) + -1);
      pbVar16 = (byte *)(*(int *)((int)param_4 + param_2[2] + iVar6) + -1);
      pbVar14 = pbVar15 + iVar8;
      puVar4 = (undefined1 *)*param_4;
      for (; param_4 = puVar5, pbVar14 != pbVar15; pbVar15 = pbVar15 + 1) {
        pbVar16 = pbVar16 + 1;
        bVar1 = *pbVar16;
        iVar3 = (uint)*pbVar15 + iVar9;
        pbVar13 = pbVar13 + 1;
        bVar2 = *pbVar13;
        *puVar4 = *(undefined1 *)(iVar3 + *(int *)(iVar10 + (uint)bVar1 * 4));
        puVar4[1] = *(undefined1 *)
                     (iVar3 + (*(int *)(iVar12 + (uint)bVar1 * 4) +
                               *(int *)(iVar7 + (short)(ushort)bVar2 * 4) >> 0x10));
        puVar4[2] = *(undefined1 *)(iVar3 + *(int *)(iVar11 + (short)(ushort)bVar2 * 4));
        puVar4[3] = 0xff;
        puVar4 = puVar4 + 4;
      }
    }
    break;
  case 8:
    while (param_5 = param_5 + -1, -1 < param_5) {
      pbVar15 = *(byte **)((int)param_4 + *param_2 + iVar6);
      puVar5 = param_4 + 1;
      pbVar13 = (byte *)(*(int *)((int)param_4 + param_2[1] + iVar6) + -1);
      pbVar16 = (byte *)(*(int *)((int)param_4 + param_2[2] + iVar6) + -1);
      pbVar14 = pbVar15 + iVar8;
      puVar4 = (undefined1 *)*param_4;
      for (; param_4 = puVar5, pbVar15 != pbVar14; pbVar15 = pbVar15 + 1) {
        pbVar16 = pbVar16 + 1;
        bVar1 = *pbVar16;
        iVar3 = (uint)*pbVar15 + iVar9;
        pbVar13 = pbVar13 + 1;
        bVar2 = *pbVar13;
        puVar4[2] = *(undefined1 *)(iVar3 + *(int *)(iVar10 + (uint)bVar1 * 4));
        puVar4[1] = *(undefined1 *)
                     (iVar3 + (*(int *)(iVar12 + (uint)bVar1 * 4) +
                               *(int *)(iVar7 + (short)(ushort)bVar2 * 4) >> 0x10));
        *puVar4 = *(undefined1 *)(iVar3 + *(int *)(iVar11 + (short)(ushort)bVar2 * 4));
        puVar4 = puVar4 + 3;
      }
    }
    break;
  case 9:
  case 0xd:
    while (param_5 = param_5 + -1, -1 < param_5) {
      pbVar15 = *(byte **)((int)param_4 + *param_2 + iVar6);
      puVar5 = param_4 + 1;
      pbVar13 = (byte *)(*(int *)((int)param_4 + param_2[1] + iVar6) + -1);
      pbVar16 = (byte *)(*(int *)((int)param_4 + param_2[2] + iVar6) + -1);
      pbVar14 = pbVar15 + iVar8;
      puVar4 = (undefined1 *)*param_4;
      for (; param_4 = puVar5, pbVar15 != pbVar14; pbVar15 = pbVar15 + 1) {
        pbVar16 = pbVar16 + 1;
        bVar1 = *pbVar16;
        iVar3 = (uint)*pbVar15 + iVar9;
        pbVar13 = pbVar13 + 1;
        bVar2 = *pbVar13;
        puVar4[2] = *(undefined1 *)(iVar3 + *(int *)(iVar10 + (uint)bVar1 * 4));
        puVar4[1] = *(undefined1 *)
                     (iVar3 + (*(int *)(iVar12 + (uint)bVar1 * 4) +
                               *(int *)(iVar7 + (short)(ushort)bVar2 * 4) >> 0x10));
        *puVar4 = *(undefined1 *)(iVar3 + *(int *)(iVar11 + (short)(ushort)bVar2 * 4));
        puVar4[3] = 0xff;
        puVar4 = puVar4 + 4;
      }
    }
    break;
  case 10:
  case 0xe:
    while (param_5 = param_5 + -1, -1 < param_5) {
      pbVar15 = *(byte **)((int)param_4 + *param_2 + iVar6);
      puVar5 = param_4 + 1;
      pbVar13 = (byte *)(*(int *)((int)param_4 + param_2[1] + iVar6) + -1);
      pbVar16 = (byte *)(*(int *)((int)param_4 + param_2[2] + iVar6) + -1);
      pbVar14 = pbVar15 + iVar8;
      puVar4 = (undefined1 *)*param_4;
      for (; param_4 = puVar5, pbVar15 != pbVar14; pbVar15 = pbVar15 + 1) {
        pbVar16 = pbVar16 + 1;
        bVar1 = *pbVar16;
        iVar3 = (uint)*pbVar15 + iVar9;
        pbVar13 = pbVar13 + 1;
        bVar2 = *pbVar13;
        puVar4[3] = *(undefined1 *)(iVar3 + *(int *)(iVar10 + (uint)bVar1 * 4));
        puVar4[2] = *(undefined1 *)
                     (iVar3 + (*(int *)(iVar12 + (uint)bVar1 * 4) +
                               *(int *)(iVar7 + (short)(ushort)bVar2 * 4) >> 0x10));
        puVar4[1] = *(undefined1 *)(iVar3 + *(int *)(iVar11 + (short)(ushort)bVar2 * 4));
        *puVar4 = 0xff;
        puVar4 = puVar4 + 4;
      }
    }
    break;
  case 0xb:
  case 0xf:
    while (param_5 = param_5 + -1, -1 < param_5) {
      pbVar15 = *(byte **)((int)param_4 + *param_2 + iVar6);
      puVar5 = param_4 + 1;
      pbVar13 = (byte *)(*(int *)((int)param_4 + param_2[1] + iVar6) + -1);
      pbVar16 = (byte *)(*(int *)((int)param_4 + param_2[2] + iVar6) + -1);
      pbVar14 = pbVar15 + iVar8;
      puVar4 = (undefined1 *)*param_4;
      for (; param_4 = puVar5, pbVar15 != pbVar14; pbVar15 = pbVar15 + 1) {
        pbVar16 = pbVar16 + 1;
        bVar1 = *pbVar16;
        iVar3 = (uint)*pbVar15 + iVar9;
        pbVar13 = pbVar13 + 1;
        bVar2 = *pbVar13;
        puVar4[1] = *(undefined1 *)(iVar3 + *(int *)(iVar10 + (uint)bVar1 * 4));
        puVar4[2] = *(undefined1 *)
                     (iVar3 + (*(int *)(iVar12 + (uint)bVar1 * 4) +
                               *(int *)(iVar7 + (short)(ushort)bVar2 * 4) >> 0x10));
        puVar4[3] = *(undefined1 *)(iVar3 + *(int *)(iVar11 + (short)(ushort)bVar2 * 4));
        *puVar4 = 0xff;
        puVar4 = puVar4 + 4;
      }
    }
    break;
  default:
    while (param_5 = param_5 + -1, -1 < param_5) {
      pbVar15 = *(byte **)((int)param_4 + *param_2 + iVar6);
      puVar5 = param_4 + 1;
      pbVar13 = (byte *)(*(int *)((int)param_4 + param_2[1] + iVar6) + -1);
      pbVar16 = (byte *)(*(int *)((int)param_4 + param_2[2] + iVar6) + -1);
      pbVar14 = pbVar15 + iVar8;
      puVar4 = (undefined1 *)*param_4;
      for (; param_4 = puVar5, pbVar14 != pbVar15; pbVar15 = pbVar15 + 1) {
        pbVar16 = pbVar16 + 1;
        bVar1 = *pbVar16;
        iVar3 = (uint)*pbVar15 + iVar9;
        pbVar13 = pbVar13 + 1;
        bVar2 = *pbVar13;
        *puVar4 = *(undefined1 *)(iVar3 + *(int *)(iVar10 + (uint)bVar1 * 4));
        puVar4[1] = *(undefined1 *)
                     (iVar3 + (*(int *)(iVar12 + (uint)bVar1 * 4) +
                               *(int *)(iVar7 + (short)(ushort)bVar2 * 4) >> 0x10));
        puVar4[2] = *(undefined1 *)(iVar3 + *(int *)(iVar11 + (short)(ushort)bVar2 * 4));
        puVar4 = puVar4 + 3;
      }
    }
  }
  return;
}


