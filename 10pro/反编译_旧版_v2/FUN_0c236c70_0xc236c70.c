// FUN_0c236c70 @ 0xc236c70  (FUN_0c3a2658)

int * FUN_0c236c70(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = param_1[2];
  if ((int)((uint)*(byte *)(param_1 + 5) << 0x1f) < 0) {
    piVar1 = (int *)(**(code **)(*(int *)param_1[1] + 0x20))();
    return piVar1;
  }
  if (((param_2 != 0) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) &&
     (0 < *(int *)(*param_1 + 8))) {
    func_0x0c23f8c4(param_2,param_1,0x2cb40a44);
  }
  piVar1 = *(int **)(iVar2 + 0x24);
  if ((((piVar1 == (int *)0x0) || (*(char *)(iVar2 + 0x28) != '\0')) ||
      (piVar1 = (int *)(**(code **)(*piVar1 + 0x20))(piVar1,param_2), piVar1 == (int *)0x0)) &&
     (piVar1 = *(int **)(iVar2 + 0x4c), piVar1 != (int *)0x0)) {
    if (*(char *)(iVar2 + 0x50) == '\0') {
      piVar1 = (int *)(**(code **)(*piVar1 + 0x20))(piVar1,param_2);
      return piVar1;
    }
    return (int *)0x0;
  }
  return piVar1;
}


