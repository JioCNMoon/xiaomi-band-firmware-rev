/* miwear_start_alarm @ 0xc41b0fc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void miwear_start_alarm(void)

{
  int *piVar1;
  int *in_r3;
  
  if (*in_r3 != 0) {
    func_0x0c41ad14();
  }
  if (*_DAT_0c41b134 != 0) {
    func_0x0c41aadc();
  }
  piVar1 = piRam0c41b138;
  if (*piRam0c41b138 != 0) {
    func_0x0c4c8c5c();
    *piVar1 = 0;
  }
  return;
}

