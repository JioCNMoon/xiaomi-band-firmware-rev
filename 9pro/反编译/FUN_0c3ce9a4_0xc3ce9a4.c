// FUN_0c3ce9a4 @ 0xc3ce9a4  (thumb)

void FUN_0c3ce9a4(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = *(int **)(param_1 + 0x1c);
  piVar3 = (int *)(*(int **)(param_1 + 0x1c))[1];
  while (piVar2 != (int *)(param_1 + 0x18)) {
    FUN_0c09996e(piVar2 + 2);
    iVar1 = *piVar2;
    *(int *)piVar2[1] = iVar1;
    *(int *)(iVar1 + 4) = piVar2[1];
    *piVar2 = 0;
    piVar2[1] = 0;
    FUN_0c0961e8(piVar2 + 2,&UNK_0c447271);
    FUN_0c3ce970(param_1);
    piVar2 = piVar3;
    piVar3 = (int *)piVar3[1];
  }
  while (0 < *(int *)(param_1 + 0x14)) {
    FUN_0c3ce970(param_1);
  }
  return;
}


