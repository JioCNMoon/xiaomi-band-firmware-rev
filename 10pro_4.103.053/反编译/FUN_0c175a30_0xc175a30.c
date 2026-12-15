// FUN_0c175a30 @ 0xc175a30  (thumb)

void FUN_0c175a30(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  iVar3 = *param_1;
  if (param_2 != param_1[1]) {
    iVar2 = *(int *)(param_2 + iVar3);
    if (param_2 == param_1[2]) {
      param_1[2] = iVar2;
      if (iVar2 != 0) {
        *(undefined4 *)(iVar2 + iVar3 + 4) = 0;
        return;
      }
      param_1[1] = 0;
    }
    else {
      iVar1 = *(int *)(param_2 + iVar3 + 4);
      if (iVar2 != 0) {
        *(int *)(iVar2 + iVar3 + 4) = iVar1;
      }
      if (iVar1 != 0) {
        *(int *)(iVar1 + *param_1) = iVar2;
      }
    }
    return;
  }
  iVar2 = *(int *)(param_2 + iVar3 + 4);
  param_1[1] = iVar2;
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + iVar3) = 0;
    return;
  }
  param_1[2] = 0;
  return;
}


