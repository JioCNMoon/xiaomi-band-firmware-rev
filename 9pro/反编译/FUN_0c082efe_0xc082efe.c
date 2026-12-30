// FUN_0c082efe @ 0xc082efe  (thumb)

int FUN_0c082efe(uint param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (param_1 != 0) {
    iVar2 = 0;
    while (uVar1 = param_1, 1 < uVar1) {
      iVar3 = iVar2 + (uVar1 >> 1);
      iVar4 = *(int *)(param_2 + iVar3 * 8);
      iVar5 = param_2 + iVar3 * 8;
      param_1 = uVar1 >> 1;
      if (iVar4 <= param_3) {
        iVar6 = *(int *)(iVar5 + 4);
        if (param_3 < (*(int *)(iVar5 + 0xc) - iVar6) + iVar4) {
          return (param_3 - iVar4) + iVar6;
        }
        param_1 = (uVar1 + iVar2) - (iVar3 + 1);
        iVar2 = iVar3 + 1;
      }
    }
    if (uVar1 != 0) {
      iVar3 = param_2 + iVar2 * 8;
      iVar2 = *(int *)(param_2 + iVar2 * 8);
      iVar4 = *(int *)(iVar3 + 4);
      if ((iVar2 <= param_3) && (param_3 < (*(int *)(iVar3 + 0xc) - iVar4) + iVar2)) {
        return (param_3 - iVar2) + iVar4;
      }
    }
  }
  return -1;
}


