// FUN_0c30894c @ 0xc30894c  (thumb)

void FUN_0c30894c(int param_1,int *param_2,int param_3,undefined4 *param_4,int param_5)

{
  byte bVar1;
  byte bVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  byte *pbVar12;
  int iVar13;
  byte *pbVar14;
  byte *pbVar15;
  undefined4 *puStack_3c;
  int iStack_38;
  undefined1 *puStack_2c;
  
  iStack_38 = param_5 + -1;
  iVar8 = *(int *)(param_1 + 0x70);
  if ((-1 < iStack_38) && (iVar8 != 0)) {
    iVar9 = *(int *)(param_1 + 0x1c8);
    iVar4 = param_3 * 4 - (int)param_4;
    iVar13 = *(int *)(iVar9 + 8);
    iVar5 = *(int *)(iVar9 + 0xc);
    iVar6 = *(int *)(iVar9 + 0x10);
    iVar11 = *(int *)(param_1 + 0x144);
    iVar9 = *(int *)(iVar9 + 0x14);
    puStack_3c = param_4;
    do {
      iVar7 = *(int *)((int)puStack_3c + *param_2 + iVar4);
      pbVar12 = (byte *)(iVar7 + -1);
      pbVar15 = (byte *)(*(int *)((int)puStack_3c + param_2[1] + iVar4) + -1);
      pbVar14 = (byte *)(*(int *)((int)puStack_3c + param_2[2] + iVar4) + -1);
      puStack_2c = (undefined1 *)(*(int *)((int)puStack_3c + param_2[3] + iVar4) + -1);
      puVar3 = (undefined1 *)*puStack_3c;
      do {
        pbVar14 = pbVar14 + 1;
        bVar1 = *pbVar14;
        pbVar12 = pbVar12 + 1;
        uVar10 = (uint)*pbVar12;
        pbVar15 = pbVar15 + 1;
        bVar2 = *pbVar15;
        *puVar3 = *(undefined1 *)(iVar11 + (0xff - (*(int *)(iVar13 + (uint)bVar1 * 4) + uVar10)));
        puVar3[1] = *(undefined1 *)
                     (iVar11 + (0xff - (uVar10 + (*(int *)(iVar6 + (uint)bVar1 * 4) +
                                                  *(int *)(iVar9 + (short)(ushort)bVar2 * 4) >> 0x10
                                                 ))));
        puVar3[2] = *(undefined1 *)
                     (iVar11 + (0xff - (uVar10 + *(int *)(iVar5 + (short)(ushort)bVar2 * 4))));
        puStack_2c = puStack_2c + 1;
        puVar3[3] = *puStack_2c;
        puVar3 = puVar3 + 4;
      } while ((byte *)(iVar7 + iVar8 + -1) != pbVar12);
      iStack_38 = iStack_38 + -1;
      puStack_3c = puStack_3c + 1;
    } while (iStack_38 != -1);
  }
  return;
}


