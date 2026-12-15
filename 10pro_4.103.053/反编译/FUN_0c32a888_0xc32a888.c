// FUN_0c32a888 @ 0xc32a888  (thumb)

int FUN_0c32a888(int *param_1,int *param_2)

{
  int iVar1;
  
  if (*param_2 == 0) {
    iVar1 = *param_1;
  }
  else {
    iVar1 = *(int *)(*param_2 + 4);
  }
  *param_2 = iVar1;
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  return iVar1;
}


