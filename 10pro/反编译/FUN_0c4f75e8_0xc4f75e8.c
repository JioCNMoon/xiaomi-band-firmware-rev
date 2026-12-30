// FUN_0c4f75e8 @ 0xc4f75e8  (thumb)

int * FUN_0c4f75e8(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == (int *)0x0) {
    FUN_0c130d20(3,0x2cbbd954,0x2cb7aa24,0x2cd2b99c);
    piVar1 = (int *)0x0;
  }
  else {
    iVar3 = *param_1;
    iVar2 = iVar3 * 0x12 + 5;
    piVar1 = (int *)report_screen_on_count_power_event(iVar2);
    if (piVar1 != (int *)0x0) {
      *piVar1 = iVar3;
      func_0x0c4c8db0(piVar1,param_1,iVar2);
    }
  }
  return piVar1;
}


