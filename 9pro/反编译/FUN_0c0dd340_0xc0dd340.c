// FUN_0c0dd340 @ 0xc0dd340  (thumb)

void FUN_0c0dd340(int *param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar3 = param_1[1];
  if (param_2 < 2) {
    if (param_2 == 1) {
      for (iVar2 = *(int *)(iVar3 + 0x44); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x2c)) {
        if (*(int *)(iVar2 + 0x28) != 0) {
          *(undefined4 *)(iVar2 + 0x28) = 0;
          (**(code **)(iVar2 + 0x38))(param_1,iVar2 + 0x30);
        }
      }
      iVar2 = *(int *)(iVar3 + 0x48);
      *(undefined4 *)(iVar3 + 0x44) = 0;
      for (; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x2c)) {
        if (*(int *)(iVar2 + 0x28) != 0) {
          *(undefined4 *)(iVar2 + 0x28) = 0;
          (**(code **)(iVar2 + 0x38))(param_1,iVar2 + 0x30);
        }
      }
      *(undefined4 *)(iVar3 + 0x48) = 0;
    }
  }
  else {
    *(undefined4 *)(*param_1 + 0x14) = 0xe;
    *(uint *)(*param_1 + 0x18) = param_2;
    (**(code **)*param_1)();
  }
  iVar2 = iVar3 + param_2 * 4;
  piVar1 = *(int **)(iVar2 + 0x3c);
  *(undefined4 *)(iVar2 + 0x3c) = 0;
  while (piVar1 != (int *)0x0) {
    iVar4 = *piVar1;
    iVar6 = piVar1[1];
    iVar5 = piVar1[2];
    FUN_0c070790(piVar1);
    *(int *)(iVar3 + 0x4c) = ((*(int *)(iVar3 + 0x4c) + -0x13) - iVar6) - iVar5;
    piVar1 = (int *)iVar4;
  }
  piVar1 = *(int **)(iVar2 + 0x34);
  *(undefined4 *)(iVar2 + 0x34) = 0;
  while (piVar1 != (int *)0x0) {
    iVar4 = piVar1[2];
    iVar2 = *piVar1;
    iVar5 = piVar1[1];
    FUN_0c070790();
    *(int *)(iVar3 + 0x4c) = ((*(int *)(iVar3 + 0x4c) + -0x13) - iVar5) - iVar4;
    piVar1 = (int *)iVar2;
  }
  return;
}


