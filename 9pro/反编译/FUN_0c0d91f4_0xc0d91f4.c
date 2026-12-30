// FUN_0c0d91f4 @ 0xc0d91f4  (thumb)

void FUN_0c0d91f4(int param_1,int *param_2,int param_3,undefined4 *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  undefined1 *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  undefined4 *puStack_2c;
  
  iVar9 = *(int *)(param_1 + 0x1c8);
  iVar10 = *(int *)(param_1 + 0x70);
  iVar12 = *(int *)(param_1 + 0x144);
  iVar17 = *(int *)(iVar9 + 8);
  iVar1 = *(int *)(iVar9 + 0xc);
  iVar2 = *(int *)(iVar9 + 0x10);
  iVar9 = *(int *)(iVar9 + 0x14);
  iVar13 = param_3 * 4 - (int)param_4;
  puStack_2c = param_4;
  while (param_5 = param_5 + -1, -1 < param_5) {
    iVar4 = *(int *)((int)puStack_2c + *param_2 + iVar13);
    puVar8 = puStack_2c + 1;
    iVar5 = *(int *)((int)puStack_2c + param_2[1] + iVar13);
    iVar6 = *(int *)((int)puStack_2c + param_2[2] + iVar13);
    iVar14 = *(int *)((int)puStack_2c + param_2[3] + iVar13);
    puVar11 = (undefined1 *)*puStack_2c;
    for (iVar7 = 0; puStack_2c = puVar8, iVar7 != iVar10; iVar7 = iVar7 + 1) {
      uVar3 = (uint)*(byte *)(iVar4 + iVar7);
      uVar16 = (uint)*(byte *)(iVar6 + iVar7);
      iVar15 = (int)(short)(ushort)*(byte *)(iVar5 + iVar7);
      *puVar11 = *(undefined1 *)(iVar12 + (0xff - (*(int *)(iVar17 + uVar16 * 4) + uVar3)));
      puVar11[1] = *(undefined1 *)
                    (iVar12 + (0xff - (uVar3 + (*(int *)(iVar2 + uVar16 * 4) +
                                                *(int *)(iVar9 + iVar15 * 4) >> 0x10))));
      puVar11[2] = *(undefined1 *)(iVar12 + (0xff - (uVar3 + *(int *)(iVar1 + iVar15 * 4))));
      puVar11[3] = *(undefined1 *)(iVar14 + iVar7);
      puVar11 = puVar11 + 4;
    }
  }
  return;
}


