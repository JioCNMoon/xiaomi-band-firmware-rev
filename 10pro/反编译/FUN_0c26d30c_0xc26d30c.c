// FUN_0c26d30c @ 0xc26d30c  (thumb)

int * FUN_0c26d30c(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0c25fd30(0);
  if (iVar1 != 0) {
    if (param_1 != (int *)0x0) {
      *(int *)(param_1[1] + 4) = iVar1;
      param_1[1] = *(int *)(param_1[1] + 4);
      return param_1;
    }
    piVar2 = (int *)report_screen_on_count_power_event(8);
    if (piVar2 != (int *)0x0) {
      *piVar2 = iVar1;
      piVar2[1] = iVar1;
      return piVar2;
    }
    FUN_0c25fd7c(iVar1);
  }
  return (int *)0x0;
}


