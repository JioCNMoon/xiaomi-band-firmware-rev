// FUN_0c30827c @ 0xc30827c  (thumb)

void FUN_0c30827c(int param_1,int *param_2,int param_3,int *param_4,int param_5)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  undefined1 *puVar8;
  bool bVar9;
  
  iVar4 = *(int *)(param_1 + 0x70);
  param_5 = param_5 + -1;
  if ((-1 < param_5) && (iVar4 != 0)) {
    iVar2 = param_3 * 4 - (int)param_4;
    iVar3 = *(int *)(*(int *)(param_1 + 0x1c8) + 0x18);
    do {
      iVar7 = *(int *)((int)param_4 + *param_2 + iVar2);
      pbVar1 = (byte *)(iVar7 + -1);
      pbVar6 = (byte *)(*(int *)((int)param_4 + param_2[1] + iVar2) + -1);
      pbVar5 = (byte *)(*(int *)((int)param_4 + param_2[2] + iVar2) + -1);
      puVar8 = (undefined1 *)(*param_4 + -1);
      do {
        pbVar1 = pbVar1 + 1;
        pbVar6 = pbVar6 + 1;
        pbVar5 = pbVar5 + 1;
        puVar8 = puVar8 + 1;
        *puVar8 = (char)((uint)(*(int *)(iVar3 + (*pbVar6 + 0x100) * 4) +
                                *(int *)(iVar3 + (uint)*pbVar1 * 4) +
                               *(int *)(iVar3 + (*pbVar5 + 0x200) * 4)) >> 0x10);
      } while (pbVar1 != (byte *)(iVar7 + iVar4 + -1));
      bVar9 = param_5 != 0;
      param_5 = param_5 + -1;
      param_4 = param_4 + 1;
    } while (bVar9);
  }
  return;
}


