// FUN_0c0cc2cc @ 0xc0cc2cc  (thumb)

void FUN_0c0cc2cc(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  
  iVar8 = param_1[0xd];
  if (iVar8 != 0) {
    if (param_1[3] != 0) {
      iVar3 = *param_1;
      iVar2 = param_1[1];
      iVar7 = param_1[0xc];
      for (uVar6 = 0; uVar6 < iVar3 + iVar2 + 1U; uVar6 = uVar6 + 1) {
        iVar5 = *(int *)(param_1[3] + uVar6 * 4);
        while (iVar5 != 0) {
          iVar4 = *(int *)(iVar5 + 8);
          *(undefined4 *)(iVar5 + 8) = 0;
          FUN_0c0cc2ae(iVar7 + 8,iVar5);
          *(int *)(iVar7 + 0x14) = *(int *)(iVar7 + 0x14) + -1;
          iVar1 = (*(code *)param_1[5])(iVar5,param_1);
          *(int *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) - iVar1;
          (*(code *)param_1[8])(iVar5,param_1);
          iVar5 = iVar4;
        }
        *(undefined4 *)(param_1[3] + uVar6 * 4) = 0;
      }
      FUN_0c0cc1a6(param_1);
    }
    FUN_0c0b66ba(iVar8,param_1[3]);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[3] = 0;
    param_1[2] = 0;
    param_1[0xd] = 0;
  }
  return;
}


