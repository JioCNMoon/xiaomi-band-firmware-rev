// FUN_0c0d8d62 @ 0xc0d8d62  (thumb)

void FUN_0c0d8d62(int param_1,int *param_2,int param_3,int *param_4,int param_5)

{
  int iVar1;
  int *piVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  iVar7 = *(int *)(param_1 + 0x24);
  iVar4 = *(int *)(param_1 + 0x70);
  iVar1 = param_3 * 4 - (int)param_4;
  if (iVar7 == 3) {
    while (param_5 = param_5 + -1, -1 < param_5) {
      iVar8 = *(int *)((int)param_4 + *param_2 + iVar1);
      iVar9 = *(int *)((int)param_4 + param_2[1] + iVar1);
      iVar5 = *(int *)((int)param_4 + param_2[2] + iVar1);
      piVar2 = param_4 + 1;
      puVar3 = (undefined1 *)*param_4;
      for (iVar7 = 0; param_4 = piVar2, iVar7 != iVar4; iVar7 = iVar7 + 1) {
        *puVar3 = *(undefined1 *)(iVar8 + iVar7);
        puVar3[1] = *(undefined1 *)(iVar9 + iVar7);
        puVar3[2] = *(undefined1 *)(iVar5 + iVar7);
        puVar3 = puVar3 + 3;
      }
    }
  }
  else if (iVar7 == 4) {
    while (param_5 = param_5 + -1, -1 < param_5) {
      iVar9 = *(int *)((int)param_4 + *param_2 + iVar1);
      iVar10 = *(int *)((int)param_4 + param_2[1] + iVar1);
      iVar5 = *(int *)((int)param_4 + param_2[2] + iVar1);
      iVar8 = *(int *)((int)param_4 + param_2[3] + iVar1);
      piVar2 = param_4 + 1;
      puVar3 = (undefined1 *)*param_4;
      for (iVar7 = 0; param_4 = piVar2, iVar7 != iVar4; iVar7 = iVar7 + 1) {
        *puVar3 = *(undefined1 *)(iVar9 + iVar7);
        puVar3[1] = *(undefined1 *)(iVar10 + iVar7);
        puVar3[2] = *(undefined1 *)(iVar5 + iVar7);
        puVar3[3] = *(undefined1 *)(iVar8 + iVar7);
        puVar3 = puVar3 + 4;
      }
    }
  }
  else {
    while (param_5 = param_5 + -1, -1 < param_5) {
      for (iVar5 = 0; iVar5 < iVar7; iVar5 = iVar5 + 1) {
        iVar8 = *param_4;
        puVar3 = *(undefined1 **)((int)param_4 + param_2[iVar5] + iVar1);
        puVar6 = puVar3 + iVar4;
        for (; puVar3 != puVar6; puVar3 = puVar3 + 1) {
          *(undefined1 *)(iVar8 + iVar5) = *puVar3;
          iVar8 = iVar8 + iVar7;
        }
      }
      param_4 = param_4 + 1;
    }
  }
  return;
}


