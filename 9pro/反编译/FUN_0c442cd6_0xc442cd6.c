// FUN_0c442cd6 @ 0xc442cd6  (thumb)

int FUN_0c442cd6(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_1[1] == 0) {
    iVar1 = -1;
  }
  else {
    for (iVar1 = *(int *)(param_1[3] + (param_1[4] - 1U & param_2 * 0xc5b) * 4);
        (iVar1 != -1 && (param_2 != *(int *)(*param_1 + iVar1 * 8)));
        iVar1 = *(int *)(*param_1 + iVar1 * 8 + 4)) {
    }
  }
  return iVar1;
}


