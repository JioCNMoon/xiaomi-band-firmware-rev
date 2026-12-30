// FUN_0c2aad90 @ 0xc2aad90  (thumb)

void FUN_0c2aad90(int param_1,int *param_2,int param_3,int *param_4,int param_5)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined1 *puVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined1 *puVar13;
  bool bVar14;
  
  iVar6 = *(int *)(param_1 + 0x24);
  iVar9 = *(int *)(param_1 + 0x70);
  iVar10 = param_5 + -1;
  if (iVar6 == 3) {
    if ((-1 < iVar10) && (iVar9 != 0)) {
      iVar6 = param_3 * 4 - (int)param_4;
      do {
        iVar11 = *(int *)((int)param_4 + *param_2 + iVar6);
        puVar5 = (undefined1 *)(iVar11 + -1);
        puVar13 = (undefined1 *)(*(int *)((int)param_4 + param_2[1] + iVar6) + -1);
        puVar2 = (undefined1 *)(*(int *)((int)param_4 + param_2[2] + iVar6) + -1);
        puVar4 = (undefined1 *)*param_4;
        do {
          puVar5 = puVar5 + 1;
          *puVar4 = *puVar5;
          puVar13 = puVar13 + 1;
          puVar4[1] = *puVar13;
          puVar2 = puVar2 + 1;
          puVar4[2] = *puVar2;
          puVar4 = puVar4 + 3;
        } while ((undefined1 *)(iVar11 + iVar9 + -1) != puVar5);
        bVar14 = iVar10 != 0;
        iVar10 = iVar10 + -1;
        param_4 = param_4 + 1;
      } while (bVar14);
      return;
    }
  }
  else if (iVar6 == 4) {
    if ((-1 < iVar10) && (iVar9 != 0)) {
      iVar6 = param_3 * 4 - (int)param_4;
      do {
        iVar11 = *(int *)((int)param_4 + *param_2 + iVar6);
        puVar13 = (undefined1 *)(*(int *)((int)param_4 + param_2[1] + iVar6) + -1);
        puVar5 = (undefined1 *)(iVar11 + -1);
        puVar2 = (undefined1 *)(*(int *)((int)param_4 + param_2[2] + iVar6) + -1);
        puVar4 = (undefined1 *)(*(int *)((int)param_4 + param_2[3] + iVar6) + -1);
        puVar7 = (undefined1 *)*param_4;
        do {
          puVar5 = puVar5 + 1;
          *puVar7 = *puVar5;
          puVar13 = puVar13 + 1;
          puVar7[1] = *puVar13;
          puVar2 = puVar2 + 1;
          puVar7[2] = *puVar2;
          puVar4 = puVar4 + 1;
          puVar7[3] = *puVar4;
          puVar7 = puVar7 + 4;
        } while ((undefined1 *)(iVar11 + iVar9 + -1) != puVar5);
        bVar14 = iVar10 != 0;
        iVar10 = iVar10 + -1;
        param_4 = param_4 + 1;
      } while (bVar14);
      return;
    }
  }
  else if (((0 < param_5) && (0 < iVar6)) && (iVar9 != 0)) {
    iVar11 = param_3 * 4 - (int)param_4;
    do {
      iVar12 = 0;
      piVar8 = param_2 + -1;
      do {
        piVar8 = piVar8 + 1;
        iVar3 = *param_4;
        iVar1 = *(int *)((int)param_4 + *piVar8 + iVar11);
        puVar5 = (undefined1 *)(iVar1 + -1);
        do {
          puVar5 = puVar5 + 1;
          *(undefined1 *)(iVar3 + iVar12) = *puVar5;
          iVar3 = iVar3 + iVar6;
        } while ((undefined1 *)(iVar1 + iVar9 + -1) != puVar5);
        iVar12 = iVar12 + 1;
      } while (iVar6 != iVar12);
      iVar10 = iVar10 + -1;
      param_4 = param_4 + 1;
    } while (iVar10 != -1);
  }
  return;
}


