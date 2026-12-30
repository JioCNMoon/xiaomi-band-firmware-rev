// FUN_0c0c4694 @ 0xc0c4694  (thumb)

void FUN_0c0c4694(int *param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  if (((param_2 <= param_3) && (param_4 < (uint)param_1[3])) && (param_5 < (uint)param_1[3])) {
    iVar6 = *(int *)(param_1[2] + param_4 * 8);
    iVar10 = *(int *)(param_1[2] + param_5 * 8);
    uVar2 = param_5;
    iVar3 = iVar6;
    if (iVar10 < iVar6) {
      uVar2 = param_4;
      param_4 = param_5;
      iVar3 = iVar10;
      iVar10 = iVar6;
    }
    iVar8 = *(int *)(*param_1 + param_4 * 8);
    iVar9 = *(int *)(*param_1 + uVar2 * 8);
    iVar7 = *(int *)(param_1[1] + param_4 * 8);
    iVar6 = *(int *)(param_1[1] + uVar2 * 8);
    if ((iVar7 == iVar6) || (iVar3 == iVar10)) {
      do {
        iVar10 = param_2 * 8;
        iVar4 = *(int *)(*param_1 + param_2 * 8);
        iVar3 = iVar7 - iVar8;
        if ((iVar4 <= iVar8) || (iVar3 = iVar6 - iVar9, iVar5 = iVar7, iVar9 <= iVar4)) {
          iVar5 = iVar4 + iVar3;
        }
        param_2 = param_2 + 1;
        *(int *)(param_1[1] + iVar10) = iVar5;
      } while (param_2 <= param_3);
    }
    else {
      bVar1 = false;
      do {
        iVar5 = *(int *)(*param_1 + param_2 * 8);
        iVar4 = iVar7 - iVar8;
        if ((iVar8 < iVar5) && (iVar4 = iVar6 - iVar9, iVar5 < iVar9)) {
          if (!bVar1) {
            FUN_0c0b5594(iVar6 - iVar7,iVar10 - iVar3);
          }
          iVar5 = FUN_0c0b50c8(*(int *)(param_1[2] + param_2 * 8) - iVar3);
          bVar1 = true;
          iVar5 = iVar5 + iVar7;
        }
        else {
          iVar5 = iVar5 + iVar4;
        }
        iVar4 = param_2 * 8;
        param_2 = param_2 + 1;
        *(int *)(param_1[1] + iVar4) = iVar5;
      } while (param_2 <= param_3);
    }
  }
  return;
}


