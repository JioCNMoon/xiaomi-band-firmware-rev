// FUN_0cafcdc4 @ 0xcafcdc4  (thumb)

void FUN_0cafcdc4(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  iVar4 = 0;
  iVar2 = 0;
  do {
    iVar5 = 0;
    puVar6 = (undefined4 *)(iVar2 * 0x14 + param_1);
    iVar3 = iVar2 * 5;
    do {
      iVar1 = iVar3 * 4;
      iVar3 = iVar3 + param_3;
      puVar7 = (undefined4 *)(param_2 + iVar1);
      puVar9 = puVar6;
      do {
        puVar8 = puVar7 + 1;
        *puVar7 = *puVar9;
        puVar7 = puVar8;
        puVar9 = puVar9 + 5;
      } while (puVar8 != (undefined4 *)(param_2 + iVar3 * 4));
      iVar5 = iVar5 + 1;
      puVar6 = puVar6 + 1;
    } while (iVar5 != 5);
    iVar4 = iVar4 + 5;
    iVar2 = iVar2 + param_3;
  } while (iVar4 != 0x28);
  return;
}


