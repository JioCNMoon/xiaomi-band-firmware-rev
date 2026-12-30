// FUN_0c83a6c8 @ 0xc83a6c8  (thumb)

void FUN_0c83a6c8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  
  piVar1 = *(int **)(param_1 + 0x70);
  if (piVar1 == (int *)(param_1 + 0x60)) {
    (**(code **)(*piVar1 + 0x10))();
  }
  else if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x14))();
  }
  iVar2 = *(int *)(param_1 + 0x18);
  **(int **)(param_1 + 0x1c) = iVar2;
  *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(param_1 + 0x1c);
  piVar1 = *(int **)(param_1 + 0x50);
  *(undefined8 *)(param_1 + 0x18) = 0;
  if (piVar1 == (int *)(param_1 + 0x40)) {
    (**(code **)(*piVar1 + 0x10))();
  }
  else if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x14))();
  }
  piVar1 = *(int **)(param_1 + 0x30);
  if (piVar1 == (int *)(param_1 + 0x20)) {
    pcVar3 = *(code **)(*piVar1 + 0x10);
    if (pcVar3 == (code *)&UNK_0c8f9d41) goto LAB_0c83a720;
  }
  else {
    if (piVar1 == (int *)0x0) goto LAB_0c83a720;
    pcVar3 = *(code **)(*piVar1 + 0x14);
    if (pcVar3 == (code *)&UNK_0c8f9d4d) {
      FUN_0c688864(piVar1,8,&UNK_0c8f9d4d,&UNK_0c8f9d4d,param_4);
      goto LAB_0c83a720;
    }
  }
  (*pcVar3)();
LAB_0c83a720:
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_0c15ca60();
  }
  return;
}


