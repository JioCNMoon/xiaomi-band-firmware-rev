// FUN_0c383038 @ 0xc383038  (thumb)

undefined4 FUN_0c383038(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  piVar5 = param_1 + 0xe;
  for (piVar2 = (int *)param_1[0xf]; piVar3 = (int *)param_1[0xf], piVar2 != piVar5;
      piVar2 = (int *)piVar2[1]) {
    if (piVar2[2] == param_2) {
      return 2;
    }
  }
  do {
    if (piVar5 == piVar3) {
      puVar1 = (undefined4 *)FUN_0c4916d8(0xc);
      piVar2 = (int *)param_1[0xf];
      puVar1[2] = param_2;
      *puVar1 = piVar5;
      puVar1[1] = piVar2;
      *piVar2 = (int)puVar1;
      param_1[0xf] = (int)puVar1;
      goto LAB_0c383068;
    }
    piVar4 = (int *)piVar3[1];
    piVar2 = piVar3 + 2;
    piVar3 = piVar4;
  } while (*piVar2 != param_3);
  piVar2 = (int *)FUN_0c4916d8(0xc);
  piVar2[2] = param_2;
  *(int **)(*piVar4 + 4) = piVar2;
  *piVar2 = *piVar4;
  *piVar4 = (int)piVar2;
  piVar2[1] = (int)piVar4;
LAB_0c383068:
  param_1[0x10] = param_1[0x10] + 1;
  *(int **)(param_2 + 0x34) = param_1;
  (**(code **)(*param_1 + 0x134))(param_1,param_2,param_3,*(code **)(*param_1 + 0x134),param_4);
  (**(code **)(*param_1 + 0x13c))(param_1,param_2,param_3);
  return 0;
}


