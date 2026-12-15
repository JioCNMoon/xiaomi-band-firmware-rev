// FUN_0c277730 @ 0xc277730  (thumb)

undefined4 FUN_0c277730(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar6 = param_1[2];
  if (iVar6 != param_2[2]) {
    if (iVar6 == 1) {
      uVar1 = 0xffffffff;
    }
    else {
      uVar1 = 1;
    }
    return uVar1;
  }
  piVar2 = param_1;
  if (iVar6 == 1) {
    piVar2 = param_2;
    param_2 = param_1;
  }
  iVar6 = *piVar2;
  if (*param_2 < iVar6) {
    return 1;
  }
  if (iVar6 < *param_2) {
    return 0xffffffff;
  }
  if (0 < iVar6) {
    iVar7 = (iVar6 + 0x3fffffff) * 4 + 4;
    iVar5 = 0;
    puVar3 = (uint *)(piVar2[3] + iVar7);
    puVar4 = (uint *)(param_2[3] + iVar7);
    do {
      puVar3 = puVar3 + -1;
      puVar4 = puVar4 + -1;
      iVar5 = iVar5 + 1;
      if (*puVar4 < *puVar3) {
        return 1;
      }
      if (*puVar3 < *puVar4) {
        return 0xffffffff;
      }
    } while (iVar6 != iVar5);
  }
  return 0;
}


