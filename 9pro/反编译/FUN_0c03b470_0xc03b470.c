// FUN_0c03b470 @ 0xc03b470  (thumb)

void FUN_0c03b470(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = *(int **)(param_1 + 0x1c);
  piVar3 = (int *)(*(int **)(param_1 + 0x1c))[1];
  while (piVar1 != (int *)(param_1 + 0x18)) {
    iVar2 = *piVar1;
    *(int *)piVar1[1] = iVar2;
    *(int *)(iVar2 + 4) = piVar1[1];
    *piVar1 = 0;
    piVar1[1] = 0;
    FUN_0c03b42c();
    piVar1 = piVar3;
    piVar3 = (int *)piVar3[1];
  }
  FUN_0c0707a4(param_1);
  return;
}


