// FUN_0ca71f14 @ 0xca71f14  (thumb)

int FUN_0ca71f14(int *param_1,uint param_2)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  iVar3 = param_1[1];
  if ((int)param_2 < 0) {
    iVar1 = 1;
    param_2 = -param_2;
    if (iVar3 == 0) {
      return 1;
    }
    iVar5 = -1;
  }
  else {
    if (iVar3 == 0) {
      if (param_2 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = -1;
      }
      return iVar3;
    }
    iVar1 = -1;
    iVar5 = 1;
  }
  puVar2 = (uint *)param_1[2] + iVar3;
  while (puVar2 = puVar2 + -1, *puVar2 == 0) {
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) {
      if (param_2 == 0) {
        iVar1 = 0;
      }
      return iVar1;
    }
  }
  if (param_2 == 0) {
    iVar1 = *param_1;
  }
  else {
    iVar1 = *param_1;
    if (iVar3 == 1) {
      if (iVar1 < 1) {
        if ((iVar5 == 1) && (iVar1 != 0)) {
          return -1;
        }
      }
      else if (iVar5 == -1) {
        return 1;
      }
      uVar4 = *(uint *)param_1[2];
      if (uVar4 <= param_2) {
        if (uVar4 < param_2) {
          return -iVar1;
        }
        return 0;
      }
    }
  }
  return iVar1;
}


