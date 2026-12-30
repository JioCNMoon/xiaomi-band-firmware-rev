// FUN_0c2ae61c @ 0xc2ae61c  (thumb)

void FUN_0c2ae61c(int *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  puVar1 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0x50);
  param_1[0x6a] = (int)puVar1;
  *puVar1 = &UNK_0c36e379;
  if (param_2 != 0) {
    *(undefined4 *)(*param_1 + 0x14) = 4;
    (**(code **)*param_1)(param_1);
  }
  iVar5 = param_1[0x4f];
  if (*(int *)(param_1[0x71] + 8) == 0) {
    iVar9 = param_1[0x36];
    iVar3 = param_1[9];
    iVar2 = iVar5;
  }
  else {
    if (iVar5 < 2) {
      *(undefined4 *)(*param_1 + 0x14) = 0x2f;
      (**(code **)*param_1)(param_1);
      iVar5 = param_1[0x4f];
    }
    iVar9 = param_1[0x6a];
    iVar2 = (**(code **)param_1[1])(param_1,1,param_1[9] << 3);
    *(int *)(iVar9 + 0x38) = iVar2;
    *(int *)(iVar9 + 0x3c) = iVar2 + param_1[9] * 4;
    iVar2 = param_1[0x36];
    if (param_1[9] < 1) {
      return;
    }
    iVar7 = 0;
    do {
      iVar6 = (*(int *)(iVar2 + 0x24) * *(int *)(iVar2 + 0xc)) / param_1[0x4f];
      iVar8 = (iVar5 + 4) * iVar6;
      iVar3 = (**(code **)param_1[1])(param_1,1,iVar8 * 8);
      iVar3 = iVar3 + iVar6 * 4;
      *(int *)(*(int *)(iVar9 + 0x38) + iVar7 * 4) = iVar3;
      *(int *)(*(int *)(iVar9 + 0x3c) + iVar7 * 4) = iVar3 + iVar8 * 4;
      iVar3 = param_1[9];
      iVar7 = iVar7 + 1;
      iVar2 = iVar2 + 0x54;
    } while (iVar7 < iVar3);
    iVar5 = param_1[0x4f];
    iVar9 = param_1[0x36];
    iVar2 = iVar5 + 2;
  }
  if (0 < iVar3) {
    puVar1 = puVar1 + 1;
    iVar3 = 0;
    while( true ) {
      uVar4 = (**(code **)(param_1[1] + 8))
                        (param_1,1,*(int *)(iVar9 + 0x24) * *(int *)(iVar9 + 0x1c),
                         iVar2 * ((*(int *)(iVar9 + 0x24) * *(int *)(iVar9 + 0xc)) / iVar5));
      puVar1 = puVar1 + 1;
      *puVar1 = uVar4;
      iVar3 = iVar3 + 1;
      iVar9 = iVar9 + 0x54;
      if (param_1[9] <= iVar3) break;
      iVar5 = param_1[0x4f];
    }
  }
  return;
}


