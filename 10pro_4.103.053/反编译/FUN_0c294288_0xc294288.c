// FUN_0c294288 @ 0xc294288  (thumb)

int * FUN_0c294288(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = param_1[2];
  if ((int)((uint)*(byte *)(param_1 + 5) << 0x1f) < 0) {
                    /* WARNING: Could not recover jumptable at 0x0c2942e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    piVar1 = (int *)(**(code **)(*(int *)param_1[1] + 0x20))();
    return piVar1;
  }
  if (((param_2 != 0) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) &&
     (0 < *(int *)(*param_1 + 8))) {
    FUN_0c29cf04(param_2,param_1,0x2cbe8060);
  }
  piVar1 = *(int **)(iVar2 + 0x24);
  if ((((piVar1 == (int *)0x0) || (*(char *)(iVar2 + 0x28) != '\0')) ||
      (piVar1 = (int *)(**(code **)(*piVar1 + 0x20))(piVar1,param_2), piVar1 == (int *)0x0)) &&
     (piVar1 = *(int **)(iVar2 + 0x4c), piVar1 != (int *)0x0)) {
    if (*(char *)(iVar2 + 0x50) == '\0') {
                    /* WARNING: Could not recover jumptable at 0x0c2942d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      piVar1 = (int *)(**(code **)(*piVar1 + 0x20))(piVar1,param_2);
      return piVar1;
    }
    return (int *)0x0;
  }
  return piVar1;
}


