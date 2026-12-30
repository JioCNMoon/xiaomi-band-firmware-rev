// FUN_0c0d8cf8 @ 0xc0d8cf8  (thumb)

void FUN_0c0d8cf8(int param_1,int *param_2,int param_3,int *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  iVar4 = *(int *)(*(int *)(param_1 + 0x1c8) + 0x18);
  iVar8 = *(int *)(param_1 + 0x70);
  iVar2 = param_3 * 4 - (int)param_4;
  while (param_5 = param_5 + -1, -1 < param_5) {
    iVar9 = *(int *)((int)param_4 + *param_2 + iVar2);
    piVar3 = param_4 + 1;
    iVar7 = *param_4;
    iVar5 = *(int *)((int)param_4 + param_2[1] + iVar2);
    iVar6 = *(int *)((int)param_4 + param_2[2] + iVar2);
    for (iVar1 = 0; param_4 = piVar3, iVar1 != iVar8; iVar1 = iVar1 + 1) {
      *(char *)(iVar7 + iVar1) =
           (char)((uint)(*(int *)(iVar4 + (*(byte *)(iVar5 + iVar1) + 0x100) * 4) +
                         *(int *)(iVar4 + (uint)*(byte *)(iVar9 + iVar1) * 4) +
                        *(int *)(iVar4 + (*(byte *)(iVar6 + iVar1) + 0x200) * 4)) >> 0x10);
    }
  }
  return;
}


