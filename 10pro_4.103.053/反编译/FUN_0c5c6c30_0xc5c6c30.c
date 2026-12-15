// FUN_0c5c6c30 @ 0xc5c6c30  (thumb)

void FUN_0c5c6c30(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (*(int *)(param_1 + 0x88) != 0) {
    FUN_0c5c5cc0();
  }
  if (param_2 == 5) {
    if (*(int *)(param_1 + 0x8c) != 0) {
      FUN_0c5613e4();
    }
    iVar1 = FUN_0c5c6778(param_1);
    if (iVar1 != 0) {
      return;
    }
    uStack_20 = 1;
    FUN_0c54f0a8(param_1,0x2cdbc224,0,0);
    return;
  }
  if (param_2 != 6) {
    return;
  }
  if (*(int *)(param_1 + 0x8c) != 0) {
    FUN_0c561320();
  }
  if (*(int *)(param_1 + 0xac) != 0) {
    FUN_0c54f3e8(param_1);
    *(undefined4 *)(param_1 + 0xac) = 0;
  }
  piVar2 = *(int **)(param_1 + 0xa8);
  if (piVar2 == (int *)0x0) goto FUN_0c54f0fc;
  if (*piVar2 == 0) {
LAB_0c5c6cd6:
    FUN_0c9c1eac(piVar2,4);
  }
  else {
    FUN_0caf4680();
    *piVar2 = 0;
    FUN_0ca4ef40(6,0,0x2cc3a7b8,0x2cc3a758);
    piVar2 = *(int **)(param_1 + 0xa8);
    if (piVar2 != (int *)0x0) goto LAB_0c5c6cd6;
  }
  *(undefined4 *)(param_1 + 0xa8) = 0;
FUN_0c54f0fc:
  uStack_20 = 0x2cdbc224;
  uStack_1c = 1;
  (**(code **)(**(int **)(param_1 + 4) + 0x18))(*(int **)(param_1 + 4),param_1,&uStack_20,0,0);
  return;
}


