// FUN_0c48726c @ 0xc48726c  (thumb)

void FUN_0c48726c(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  
  if ((param_1 != 0) &&
     (piVar1 = (int *)report_screen_on_count_power_event(0x10), piVar1 != (int *)0x0)) {
    piVar2 = *(int **)(param_1 + 0xcc);
    piVar1[2] = param_2;
    piVar1[3] = param_3;
    *piVar1 = param_1 + 200;
    piVar1[1] = (int)piVar2;
    *piVar2 = (int)piVar1;
    *(int **)(param_1 + 0xcc) = piVar1;
  }
  return;
}


