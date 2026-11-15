/* charger_timer_stop @ 0xc7a22b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int charger_timer_stop(int *param_1)

{
  uint uVar1;
  
  if (param_1 == (int *)0x0) {
    func_0x0c7a19cc(3,uRam0c7a2300,uRam0c7a22f8,300);
  }
  else if (*(char *)((int)param_1 + 0x13) < '\0') {
    func_0x0c7a19cc(3,uRam0c7a22fc,uRam0c7a22f8,300);
  }
  else if ((*(code **)(*param_1 + 0x30) != _DAT_0c7a22f4) &&
          (uVar1 = (**(code **)(*param_1 + 0x30))(), uVar1 < 2)) {
    return (int)(char)uVar1;
  }
  return -1;
}

