/* reminder_state_handler @ 0xc7ef304 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * reminder_state_handler(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)param_1[0x60];
  iVar2 = _DAT_0c7ef354 + 0x68;
  piVar3 = param_1 + -2;
  param_1[-2] = _DAT_0c7ef354;
  *param_1 = iVar2;
  param_1[0x60] = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  piVar1 = (int *)param_1[0x5f];
  param_1[0x5f] = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  func_0x0c7e21d8(piVar3);
  func_0x0c6888b8(piVar3,400);
  return piVar3;
}

