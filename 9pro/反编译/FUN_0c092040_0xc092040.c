// FUN_0c092040 @ 0xc092040  (thumb)

void FUN_0c092040(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 0x2c);
  iVar4 = *(int *)(param_1 + 0x28);
  **(int **)(param_1 + 0x30) = iVar1;
  *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(param_1 + 0x30);
  if (*(int *)(param_1 + 0x40) == 0) {
    if (*(int *)(param_1 + 0x38) != param_1 + 0x44) {
      FUN_0c091e2c();
    }
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  *(int *)(param_1 + 0x2c) = iVar4 + 0x74;
  piVar2 = *(int **)(iVar4 + 0x78);
  *(int **)(param_1 + 0x30) = piVar2;
  *piVar2 = param_1 + 0x2c;
  iVar1 = iVar4 + 0x48;
  *(int *)(iVar4 + 0x78) = param_1 + 0x2c;
  if (iVar1 == *(int *)(iVar4 + 0x48)) {
    iVar3 = *(int *)(iVar4 + 4);
    *(int *)(iVar4 + 0x48) = iVar3 + 0x24;
    piVar2 = *(int **)(iVar3 + 0x28);
    *(int **)(iVar4 + 0x4c) = piVar2;
    *piVar2 = iVar1;
    *(int *)(iVar3 + 0x28) = iVar1;
  }
  return;
}


