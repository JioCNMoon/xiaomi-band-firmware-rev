// FUN_0c36d9f2 @ 0xc36d9f2  (thumb)

int FUN_0c36d9f2(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  if (param_2 != 0) {
    FUN_0c094f54(*(int *)(param_1 + 4) + 200);
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x104);
    do {
      piVar3 = piVar1;
      if (piVar3 == *(int **)(*(int *)(param_1 + 4) + 0x108)) {
        param_2 = 0;
        goto LAB_0c36da38;
      }
      iVar2 = (**(code **)(*(int *)*piVar3 + 0x34))();
      piVar1 = piVar3 + 1;
    } while ((iVar2 == 0) || (iVar2 = func_0x0c434c78(iVar2,param_2), iVar2 != 0));
    param_2 = *piVar3;
LAB_0c36da38:
    FUN_0c094f70(*(int *)(param_1 + 4) + 200);
  }
  return param_2;
}


