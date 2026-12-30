// FUN_0c332558 @ 0xc332558  (thumb)

void FUN_0c332558(int param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_0c46a6f2(*piRam200d5350,param_1);
  iVar2 = *(int *)(*piRam200d5350 + 8);
  while (iVar1 = iVar2, iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + -8);
    if (*(int *)(iVar1 + 8) == param_1) {
      FUN_0c332270(iVar1,0xf0);
    }
  }
  FUN_0c331f70(param_1);
  if (param_1 != 0) {
    FUN_0c070790(param_1 + -8);
  }
  return;
}


