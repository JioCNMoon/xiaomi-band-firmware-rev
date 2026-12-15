// FUN_0c277760 @ 0xc277760  (thumb)

undefined4 FUN_0c277760(int *param_1,int *param_2)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = *param_1;
  if (*param_2 < iVar5) {
    return 1;
  }
  if (iVar5 < *param_2) {
    return 0xffffffff;
  }
  if (0 < iVar5) {
    iVar4 = (iVar5 + 0x3fffffff) * 4 + 4;
    iVar3 = 0;
    puVar1 = (uint *)(param_1[3] + iVar4);
    puVar2 = (uint *)(param_2[3] + iVar4);
    do {
      puVar1 = puVar1 + -1;
      puVar2 = puVar2 + -1;
      iVar3 = iVar3 + 1;
      if (*puVar2 < *puVar1) {
        return 1;
      }
      if (*puVar1 < *puVar2) {
        return 0xffffffff;
      }
    } while (iVar5 != iVar3);
  }
  return 0;
}


