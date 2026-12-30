// FUN_0c2d114c @ 0xc2d114c  (thumb)

int * FUN_0c2d114c(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)report_screen_on_count_power_event(param_1 + 4);
  piVar2 = piVar1;
  if (piVar1 != (int *)0x0) {
    piVar2 = piVar1 + 1;
    *piVar1 = param_1;
  }
  return piVar2;
}


