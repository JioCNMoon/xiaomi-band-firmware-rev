// FUN_0c72af0c @ 0xc72af0c  (thumb)

void FUN_0c72af0c(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  while (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + -4);
    status_init(iVar1 + -4);
    iVar1 = iVar2;
  }
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


