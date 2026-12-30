// FUN_0c4727de @ 0xc4727de  (thumb)

void FUN_0c4727de(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  bool bVar5;
  int *piStack_3c;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  piVar2 = *(int **)(param_1 + 0x20);
  piVar4 = (int *)(param_1 + 0x24);
  while (piVar2 != piVar4) {
    if ((int *)piVar2[6] != (int *)0x0) {
      (**(code **)(*(int *)piVar2[6] + 4))();
    }
    piVar2[6] = 0;
    piVar1 = (int *)piVar2[1];
    piVar3 = piVar2;
    if ((int *)piVar2[1] == (int *)0x0) {
      do {
        piVar2 = (int *)piVar3[2];
        bVar5 = piVar3 != (int *)*piVar2;
        piVar3 = piVar2;
      } while (bVar5);
    }
    else {
      do {
        piVar2 = piVar1;
        piVar1 = (int *)*piVar2;
      } while ((int *)*piVar2 != (int *)0x0);
    }
  }
  centerX(param_1 + 0x20);
  if (*(code **)(param_1 + 0xc) != (code *)0x0) {
    (**(code **)(param_1 + 0xc))(param_1);
  }
  piVar2 = *(int **)(param_1 + 0x20);
  iStack_38 = *(int *)(param_1 + 0x24);
  iStack_34 = *(int *)(param_1 + 0x28);
  piStack_3c = &iStack_38;
  *(int **)(param_1 + 0x20) = piStack_3c;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  if ((iStack_34 == 0) ||
     (*(int **)(iStack_38 + 8) = piStack_3c, piStack_3c = piVar2, *(int *)(param_1 + 0x28) == 0)) {
    *(int **)(param_1 + 0x20) = piVar4;
  }
  else {
    *(int **)(*(int *)(param_1 + 0x24) + 8) = piVar4;
  }
  FUN_0c469f28(&piStack_3c);
  piStack_3c = (int *)0x0;
  iStack_38 = 0;
  iStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0x3f800000;
  FUN_0c426190(&piStack_3c,param_1 + 0x38);
  FUN_0c469f34(&piStack_3c);
  piStack_3c = (int *)0x0;
  iStack_38 = 0;
  iStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0x3f800000;
  FUN_0c426190(&piStack_3c,param_1 + 0x4c);
  FUN_0c34d2f4(&piStack_3c);
  piStack_3c = (int *)0x0;
  iStack_38 = 0;
  iStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0x3f800000;
  FUN_0c426296(&piStack_3c,param_1 + 0x60);
  FUN_0c469f34(&piStack_3c);
  piStack_3c = (int *)0x0;
  iStack_38 = 0;
  iStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0x3f800000;
  FUN_0c426296(&piStack_3c,param_1 + 0x74);
  FUN_0c46604e(&piStack_3c);
  FUN_0c46604e(param_1 + 0x74);
  FUN_0c469f34(param_1 + 0x60);
  FUN_0c34d2f4(param_1 + 0x4c);
  FUN_0c469f34(param_1 + 0x38);
  FUN_0c187518(param_1 + 0x2c);
  FUN_0c469f28(param_1 + 0x20);
  return;
}


