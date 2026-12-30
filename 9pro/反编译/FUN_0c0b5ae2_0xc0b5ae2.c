// FUN_0c0b5ae2 @ 0xc0b5ae2  (thumb)

int FUN_0c0b5ae2(int *param_1)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 == (int *)0x0) || (iVar1 = *param_1, iVar1 == 0)) {
    iVar2 = -1;
  }
  else {
    for (iVar2 = 0;
        (iVar2 < *(int *)(iVar1 + 0x24) &&
        (*(int **)(*(int *)(iVar1 + 0x28) + iVar2 * 4) != param_1)); iVar2 = iVar2 + 1) {
    }
  }
  return iVar2;
}


