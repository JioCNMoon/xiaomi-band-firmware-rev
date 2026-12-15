// FUN_0c31521c @ 0xc31521c  (thumb)

void FUN_0c31521c(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = param_1[1];
  if (param_2 < 2) {
    if (param_2 == 1) {
      for (iVar5 = *(int *)(iVar2 + 0x44); iVar5 != 0; iVar5 = *(int *)(iVar5 + 0x2c)) {
        while (*(int *)(iVar5 + 0x28) != 0) {
          *(undefined4 *)(iVar5 + 0x28) = 0;
          (**(code **)(iVar5 + 0x38))(param_1,iVar5 + 0x30);
          iVar5 = *(int *)(iVar5 + 0x2c);
          if (iVar5 == 0) goto LAB_0c3152ca;
        }
      }
LAB_0c3152ca:
      iVar5 = *(int *)(iVar2 + 0x48);
      *(undefined4 *)(iVar2 + 0x44) = 0;
      for (; iVar5 != 0; iVar5 = *(int *)(iVar5 + 0x2c)) {
        while (*(int *)(iVar5 + 0x28) == 0) {
          iVar5 = *(int *)(iVar5 + 0x2c);
          if (iVar5 == 0) {
            *(undefined4 *)(iVar2 + 0x48) = 0;
            goto LAB_0c31523c;
          }
        }
        *(undefined4 *)(iVar5 + 0x28) = 0;
        (**(code **)(iVar5 + 0x38))(param_1,iVar5 + 0x30);
      }
      *(undefined4 *)(iVar2 + 0x48) = 0;
    }
  }
  else {
    *(undefined4 *)(*param_1 + 0x14) = 0xe;
    *(uint *)(*param_1 + 0x18) = param_2;
    (**(code **)*param_1)();
  }
LAB_0c31523c:
  iVar5 = iVar2 + param_2 * 4;
  piVar3 = *(int **)(iVar5 + 0x3c);
  *(undefined4 *)(iVar5 + 0x3c) = 0;
  while (piVar3 != (int *)0x0) {
    iVar1 = piVar3[1] + piVar3[2] + 0x13;
    iVar4 = *piVar3;
    FUN_0c315d24(param_1,piVar3,iVar1,piVar3[2],param_4);
    *(int *)(iVar2 + 0x4c) = *(int *)(iVar2 + 0x4c) - iVar1;
    piVar3 = (int *)iVar4;
  }
  piVar3 = *(int **)(iVar5 + 0x34);
  *(undefined4 *)(iVar5 + 0x34) = 0;
  while (piVar3 != (int *)0x0) {
    iVar5 = piVar3[1] + piVar3[2] + 0x13;
    iVar1 = *piVar3;
    FUN_0c315d04(param_1,piVar3,iVar5);
    *(int *)(iVar2 + 0x4c) = *(int *)(iVar2 + 0x4c) - iVar5;
    piVar3 = (int *)iVar1;
  }
  return;
}


