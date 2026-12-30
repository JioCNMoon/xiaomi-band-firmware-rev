// FUN_0c30e936 @ 0xc30e936  (thumb)

void FUN_0c30e936(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *param_1;
  while (iVar2 != 0) {
    piVar1 = (int *)(iVar2 + -8);
    iVar2 = *piVar1;
    FUN_0c070790(piVar1);
  }
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


