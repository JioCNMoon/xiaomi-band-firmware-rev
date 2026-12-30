// FUN_0c817edc @ 0xc817edc  (thumb)

void FUN_0c817edc(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iStack_28;
  int iStack_24;
  
  piVar4 = *(int **)(param_1 + 4);
  if (*(code **)(*piVar4 + 0x1c) != (code *)&UNK_0c8d8c95) {
    (**(code **)(*piVar4 + 0x1c))(piVar4);
    return;
  }
  (**(code **)(*(int *)piVar4[0x42] + 0x28))();
  piVar3 = (int *)((int *)piVar4[5])[1];
  piVar2 = (int *)piVar4[5];
  while (piVar1 = piVar3, piVar2 != piVar4 + 4) {
    (**(code **)(piVar2[-1] + 8))(piVar2 + -1,piVar4 + 3,3,0);
    piVar3 = (int *)piVar1[1];
    piVar2 = piVar1;
  }
  *(undefined1 *)(piVar4 + 0x75) = 2;
  FUN_0c14b60c(&iStack_28);
  piVar4[0x4e] = iStack_28;
  piVar4[0x4f] = iStack_24;
  return;
}


