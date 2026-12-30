// FUN_0c817e30 @ 0xc817e30  (thumb)

void FUN_0c817e30(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar4 = *(int **)(param_1 + 4);
  if (*(code **)(*piVar4 + 0x18) != (code *)&UNK_0c8d8bc1) {
    (**(code **)(*piVar4 + 0x18))(piVar4);
    return;
  }
  *(undefined1 *)(piVar4 + 0x75) = 0;
  (**(code **)(*(int *)piVar4[0x42] + 0x24))();
  piVar3 = (int *)((int *)piVar4[5])[1];
  piVar2 = (int *)piVar4[5];
  while (piVar1 = piVar3, piVar2 != piVar4 + 4) {
    (**(code **)(piVar2[-1] + 8))(piVar2 + -1,piVar4 + 3,2,0);
    piVar3 = (int *)piVar1[1];
    piVar2 = piVar1;
  }
  return;
}


