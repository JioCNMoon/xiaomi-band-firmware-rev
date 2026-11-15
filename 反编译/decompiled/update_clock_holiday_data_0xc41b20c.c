/* update_clock_holiday_data @ 0xc41b20c */

void update_clock_holiday_data(void)

{
  int *piVar1;
  int iVar2;
  char *unaff_r4;
  
  func_0x0c130d74();
  if (*unaff_r4 == '\0') {
    *unaff_r4 = '\x01';
    func_0x0c5bda9c();
  }
  piVar1 = piRam0c41b258;
  if (*piRam0c41b258 != 0) {
    func_0x0c4c8c5c();
    *piVar1 = 0;
  }
  iVar2 = func_0x0c4c7f24(uRam0c41b25c,8000,0);
  *piVar1 = iVar2;
  return;
}

