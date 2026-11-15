// battle_rope @ 0xc0d897c  (thumb)

void battle_rope(undefined4 param_1,int *param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int unaff_r5;
  int *piVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  
  piVar8 = (int *)(param_4 * 0x2000);
  puVar5 = (undefined4 *)(param_4 << 0x18);
  do {
    iVar3 = *piVar8;
    pbVar11 = *(byte **)((int)puVar5 + *param_2 + iVar3);
    pbVar9 = (byte *)(*(int *)((int)puVar5 + param_2[1] + iVar3) + -1);
    pbVar12 = (byte *)(*(int *)((int)puVar5 + param_2[2] + iVar3) + -1);
    pbVar10 = pbVar11 + piVar8[1];
    puVar4 = (undefined1 *)*puVar5;
    for (; pbVar10 != pbVar11; pbVar11 = pbVar11 + 1) {
      pbVar12 = pbVar12 + 1;
      bVar1 = *pbVar12;
      iVar3 = (uint)*pbVar11 + piVar8[5];
      iVar6 = piVar8[3];
      pbVar9 = pbVar9 + 1;
      bVar2 = *pbVar9;
      *puVar4 = *(undefined1 *)(iVar3 + *(int *)(unaff_r5 + (uint)bVar1 * 4));
      iVar7 = piVar8[2];
      puVar4[1] = *(undefined1 *)
                   (iVar3 + (*(int *)(iVar6 + (uint)bVar1 * 4) +
                             *(int *)(piVar8[4] + (short)(ushort)bVar2 * 4) >> 0x10));
      puVar4[2] = *(undefined1 *)(iVar3 + *(int *)(iVar7 + (short)(ushort)bVar2 * 4));
      puVar4 = puVar4 + 3;
    }
    iVar3 = piVar8[0x10];
    piVar8[0x10] = iVar3 + -1;
    puVar5 = puVar5 + 1;
  } while (-1 < iVar3 + -1);
  return;
}


