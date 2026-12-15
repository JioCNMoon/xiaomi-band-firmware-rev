// FUN_0c5d7250 @ 0xc5d7250  (thumb)

void FUN_0c5d7250(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  FUN_0c54f0fc(param_1,0x2ce0688c,0,0,param_4);
  piVar1 = *(int **)(param_1 + 0x3c);
  if (piVar1 != (int *)0x0) {
    if (*(code **)(*piVar1 + 0xc) != (code *)0xc5d7121) {
      (**(code **)(*piVar1 + 0xc))();
      piVar1 = *(int **)(param_1 + 0x3c);
    }
    FUN_0c566394(piVar1);
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  puVar4 = (undefined4 *)(param_1 + 0x24);
  iVar2 = 0;
  do {
    iVar3 = iVar2 + 1;
    FUN_0c54f34c(param_1,0x2ce0a750,iVar2);
    puVar4 = puVar4 + 1;
    *puVar4 = 0xffffffff;
    iVar2 = iVar3;
  } while (iVar3 != 3);
  return;
}


