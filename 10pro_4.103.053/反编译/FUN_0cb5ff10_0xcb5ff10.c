// FUN_0cb5ff10 @ 0xcb5ff10  (thumb)

void FUN_0cb5ff10(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = *param_1;
  if (param_2 == 0) {
    if (iVar2 == 0) {
      return;
    }
  }
  else if (param_2 != iVar2) {
    do {
      iVar1 = iVar2;
      if (iVar1 == 0) {
        return;
      }
      iVar2 = *(int *)(iVar1 + -4);
    } while (param_2 != iVar2);
    if (iVar2 == param_1[1]) {
      uVar3 = 0;
      param_1[1] = iVar1;
    }
    else {
      uVar3 = *(undefined4 *)(iVar2 + -4);
    }
    *(undefined4 *)(iVar1 + -4) = uVar3;
    *(undefined4 *)(iVar2 + -4) = 0;
    return;
  }
  iVar1 = *(int *)(iVar2 + -4);
  *param_1 = iVar1;
  if (iVar1 != 0) {
    *(undefined4 *)(iVar2 + -4) = 0;
    return;
  }
  param_1[1] = 0;
  *(undefined4 *)(iVar2 + -4) = 0;
  return;
}


